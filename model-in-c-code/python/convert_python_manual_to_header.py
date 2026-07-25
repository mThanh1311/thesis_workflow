from pathlib import Path
import re

# Sửa đúng path folder txt của bạn
INPUT_DIR = Path(r"D:\Thesis\workspaces\model-in-c-code\output\python_manual")

# Output header đưa thẳng vào Vitis app/src
OUTPUT_HEADER = Path(r"D:\Thesis\workspaces\model-application\cnn_common_ip_test\src\golden_stage_outputs.h")

FILES = {
    "python_manual_sample_0_stem.txt": "golden_stem_sample0",
    "python_manual_sample_0_res1.txt": "golden_res1_sample0",
    "python_manual_sample_0_down.txt": "golden_down_sample0",
    "python_manual_sample_0_res2.txt": "golden_res2_sample0",
}

EXPECTED_SIZE = 5120


def parse_uint8_txt(path: Path):
    text = path.read_text(encoding="utf-8")

    # Bắt tất cả số nguyên trong file, dù file là mỗi dòng 1 số hay có comma
    nums = [int(x) for x in re.findall(r"-?\d+", text)]

    if len(nums) != EXPECTED_SIZE:
        raise ValueError(f"{path.name}: expected {EXPECTED_SIZE} values, got {len(nums)}")

    for i, v in enumerate(nums):
        if not (0 <= v <= 255):
            raise ValueError(f"{path.name}: value out of uint8 range at index {i}: {v}")

    return nums


def write_array(f, array_name, values):
    f.write(f"static const u8 {array_name}[{len(values)}] = {{\n")

    for i in range(0, len(values), 16):
        row = values[i:i + 16]
        row_text = ", ".join(str(v) for v in row)

        if i + 16 < len(values):
            f.write(f"    {row_text},\n")
        else:
            f.write(f"    {row_text}\n")

    f.write("};\n\n")


def main():
    OUTPUT_HEADER.parent.mkdir(parents=True, exist_ok=True)

    with OUTPUT_HEADER.open("w", encoding="utf-8") as f:
        f.write("#ifndef GOLDEN_STAGE_OUTPUTS_H\n")
        f.write("#define GOLDEN_STAGE_OUTPUTS_H\n\n")
        f.write('#include "xil_types.h"\n\n')
        f.write("#define GOLDEN_STAGE_SIZE 5120\n\n")

        for filename, array_name in FILES.items():
            path = INPUT_DIR / filename
            values = parse_uint8_txt(path)

            checksum_sum = sum(values)
            checksum_xor = 0
            for v in values:
                checksum_xor ^= v

            f.write(f"// Source: {filename}\n")
            f.write(f"// n={len(values)}, sum={checksum_sum}, xor=0x{checksum_xor:02X}\n")
            write_array(f, array_name, values)

        f.write("#endif // GOLDEN_STAGE_OUTPUTS_H\n")

    print(f"Generated: {OUTPUT_HEADER}")


if __name__ == "__main__":
    main()