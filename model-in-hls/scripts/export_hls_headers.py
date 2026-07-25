from pathlib import Path
import re
from typing import List, Tuple

ROOT = Path(__file__).resolve().parents[1]
DATA_DIR = ROOT / "data"
OUT_DIR = ROOT / "include"

WEIGHTS_HEADER = OUT_DIR / "cnn_weights.h"
QPARAMS_HEADER = OUT_DIR / "cnn_qparams.h"


def _clean_tokens(text: str) -> List[str]:
    """
    Accept txt files with values separated by newline, space, comma, brackets.
    """
    text = text.replace("[", " ").replace("]", " ")
    text = text.replace("{", " ").replace("}", " ")
    text = text.replace(",", " ")
    return [tok for tok in text.split() if tok.strip()]


def read_ints(path: Path) -> List[int]:
    if not path.exists():
        raise FileNotFoundError(f"Missing file: {path}")

    tokens = _clean_tokens(path.read_text(encoding="utf-8", errors="ignore"))
    values = []

    for tok in tokens:
        # Handles tokens like "12", "-3", or "12.0"
        try:
            values.append(int(tok))
        except ValueError:
            values.append(int(float(tok)))

    return values


def read_floats(path: Path) -> List[float]:
    if not path.exists():
        raise FileNotFoundError(f"Missing file: {path}")

    tokens = _clean_tokens(path.read_text(encoding="utf-8", errors="ignore"))
    return [float(tok) for tok in tokens]


def format_array(c_type: str, name: str, values: List[int], per_line: int = 16) -> str:
    lines = []
    lines.append(f"static const {c_type} {name}[{len(values)}] = {{")

    for i in range(0, len(values), per_line):
        chunk = values[i:i + per_line]
        line = "    " + ", ".join(str(v) for v in chunk)
        if i + per_line < len(values):
            line += ","
        lines.append(line)

    lines.append("};")
    lines.append("")
    return "\n".join(lines)


def assert_len(name: str, values: List[int], expected: int) -> None:
    if len(values) != expected:
        raise ValueError(
            f"{name}: expected {expected} values, got {len(values)}"
        )


def generate_weights_header() -> None:
    arrays: List[Tuple[str, str, str, int]] = [
        # filename, C array name, C type, expected length

        # ===== STEM =====
        ("stem.0_weight_int8.txt",    "stem_w",  "int8_t",   32 * 1 * 5),
        ("stem.0_bias_int32.txt",     "stem_b",  "int32_t",  32),
        ("stem.0_multiplier.txt",     "stem_m",  "int32_t",  32),
        ("stem.0_shift.txt",          "stem_s",  "int32_t",  32),
        ("stem.0_weight_zp.txt",      "stem_zw", "int32_t",  32),

        # ===== RES1 CONV1 =====
        ("res1.block.0_weight_int8.txt", "res1_w1",  "int8_t",   32 * 32 * 3),
        ("res1.block.0_bias_int32.txt",  "res1_b1",  "int32_t",  32),
        ("res1.block.0_multiplier.txt",  "res1_m1",  "int32_t",  32),
        ("res1.block.0_shift.txt",       "res1_s1",  "int32_t",  32),
        ("res1.block.0_weight_zp.txt",   "res1_zw1", "int32_t",  32),

        # ===== RES1 CONV2 =====
        ("res1.block.2_weight_int8.txt", "res1_w2",  "int8_t",   32 * 32 * 3),
        ("res1.block.2_bias_int32.txt",  "res1_b2",  "int32_t",  32),
        ("res1.block.2_multiplier.txt",  "res1_m2",  "int32_t",  32),
        ("res1.block.2_shift.txt",       "res1_s2",  "int32_t",  32),
        ("res1.block.2_weight_zp.txt",   "res1_zw2", "int32_t",  32),

        # ===== DOWN1 =====
        ("down1.0_weight_int8.txt",   "down_w",  "int8_t",   64 * 32 * 3),
        ("down1.0_bias_int32.txt",    "down_b",  "int32_t",  64),
        ("down1.0_multiplier.txt",    "down_m",  "int32_t",  64),
        ("down1.0_shift.txt",         "down_s",  "int32_t",  64),
        ("down1.0_weight_zp.txt",     "down_zw", "int32_t",  64),

        # ===== RES2 CONV1 =====
        ("res2.block.0_weight_int8.txt", "res2_w1",  "int8_t",   64 * 64 * 3),
        ("res2.block.0_bias_int32.txt",  "res2_b1",  "int32_t",  64),
        ("res2.block.0_multiplier.txt",  "res2_m1",  "int32_t",  64),
        ("res2.block.0_shift.txt",       "res2_s1",  "int32_t",  64),
        ("res2.block.0_weight_zp.txt",   "res2_zw1", "int32_t",  64),

        # ===== RES2 CONV2 =====
        ("res2.block.2_weight_int8.txt", "res2_w2",  "int8_t",   64 * 64 * 3),
        ("res2.block.2_bias_int32.txt",  "res2_b2",  "int32_t",  64),
        ("res2.block.2_multiplier.txt",  "res2_m2",  "int32_t",  64),
        ("res2.block.2_shift.txt",       "res2_s2",  "int32_t",  64),
        ("res2.block.2_weight_zp.txt",   "res2_zw2", "int32_t",  64),
    ]

    OUT_DIR.mkdir(parents=True, exist_ok=True)

    body = []
    body.append("#ifndef CNN_WEIGHTS_H")
    body.append("#define CNN_WEIGHTS_H")
    body.append("")
    body.append("#include <stdint.h>")
    body.append("")

    for filename, c_name, c_type, expected_len in arrays:
        path = DATA_DIR / filename
        values = read_ints(path)
        assert_len(c_name, values, expected_len)
        body.append(f"// Source: data/{filename}")
        body.append(format_array(c_type, c_name, values))

    body.append("#endif")
    body.append("")

    WEIGHTS_HEADER.write_text("\n".join(body), encoding="utf-8")
    print(f"Generated: {WEIGHTS_HEADER}")


def macro_int(name: str, filename: str) -> str:
    values = read_ints(DATA_DIR / filename)
    assert_len(name, values, 1)
    return f"#define {name} ({values[0]})"


def macro_float(name: str, filename: str) -> str:
    values = read_floats(DATA_DIR / filename)
    if len(values) != 1:
        raise ValueError(f"{name}: expected 1 value, got {len(values)}")
    return f"#define {name} ({values[0]:.10g}f)"


def generate_qparams_header() -> None:
    OUT_DIR.mkdir(parents=True, exist_ok=True)

    body = []
    body.append("#ifndef CNN_QPARAMS_H")
    body.append("#define CNN_QPARAMS_H")
    body.append("")
    body.append("#include <stdint.h>")
    body.append("")

    body.append("// ===== STEM =====")
    body.append(macro_int("STEM_ZX",      "l0_stem_conv_Zx.txt"))
    body.append(macro_int("STEM_ZY",      "l0_stem_conv_Zy.txt"))
    body.append(macro_int("STEM_RELU_ZY", "l0b_stem_relu_Zy.txt"))
    body.append("")

    body.append("// ===== RES1 =====")
    body.append(macro_int("RES1_CONV1_ZX",   "l1_res1_conv1_Zx.txt"))
    body.append(macro_int("RES1_CONV1_ZY",   "l1_res1_conv1_Zy.txt"))
    body.append(macro_int("RES1_RELU1_ZY",   "l1b_res1_relu1_Zy.txt"))
    body.append(macro_int("RES1_CONV2_ZX",   "l2_res1_conv2_Zx.txt"))
    body.append(macro_int("RES1_CONV2_ZY",   "l2_res1_conv2_Zy.txt"))
    body.append(macro_float("RES1_S_MAIN",   "l2_res1_conv2_Sy.txt"))
    body.append(macro_float("RES1_S_SKIP",   "l1_res1_conv1_Sx.txt"))
    body.append(macro_float("RES1_S_ADD",    "l3b_res1_relu_out_Sx.txt"))
    body.append(macro_int("RES1_Z_MAIN",     "l2_res1_conv2_Zy.txt"))
    body.append(macro_int("RES1_Z_SKIP",     "l1_res1_conv1_Zx.txt"))
    body.append(macro_int("RES1_Z_ADD",      "l3b_res1_relu_out_Zx.txt"))
    body.append(macro_int("RES1_RELU_ZY",    "l3b_res1_relu_out_Zy.txt"))
    body.append("")

    body.append("// ===== DOWN1 =====")
    body.append(macro_int("DOWN_ZX",      "l4_down1_conv_Zx.txt"))
    body.append(macro_int("DOWN_ZY",      "l4_down1_conv_Zy.txt"))
    body.append(macro_int("DOWN_RELU_ZY", "l4b_down1_relu_Zy.txt"))
    body.append("")

    body.append("// ===== RES2 =====")
    body.append(macro_int("RES2_CONV1_ZX",   "l5_res2_conv1_Zx.txt"))
    body.append(macro_int("RES2_CONV1_ZY",   "l5_res2_conv1_Zy.txt"))
    body.append(macro_int("RES2_RELU1_ZY",   "l5b_res2_relu1_Zy.txt"))
    body.append(macro_int("RES2_CONV2_ZX",   "l6_res2_conv2_Zx.txt"))
    body.append(macro_int("RES2_CONV2_ZY",   "l6_res2_conv2_Zy.txt"))
    body.append(macro_float("RES2_S_MAIN",   "l6_res2_conv2_Sy.txt"))
    body.append(macro_float("RES2_S_SKIP",   "l5_res2_conv1_Sx.txt"))
    body.append(macro_float("RES2_S_ADD",    "l7b_res2_relu_out_Sx.txt"))
    body.append(macro_int("RES2_Z_MAIN",     "l6_res2_conv2_Zy.txt"))
    body.append(macro_int("RES2_Z_SKIP",     "l5_res2_conv1_Zx.txt"))
    body.append(macro_int("RES2_Z_ADD",      "l7b_res2_relu_out_Zx.txt"))
    body.append(macro_int("RES2_RELU_ZY",    "l7b_res2_relu_out_Zy.txt"))
    body.append("")

    body.append("#endif")
    body.append("")

    QPARAMS_HEADER.write_text("\n".join(body), encoding="utf-8")
    print(f"Generated: {QPARAMS_HEADER}")


def main() -> None:
    if not DATA_DIR.exists():
        raise FileNotFoundError(
            f"Data folder not found: {DATA_DIR}\n"
            "Please copy model-in-c-code/data to model-in-hls/data first."
        )

    generate_weights_header()
    generate_qparams_header()
    print("HLS header export DONE")


if __name__ == "__main__":
    main()