import numpy as np
import os
import layers
from compare import compute_metrics

ROOT_DIR = os.path.join(os.path.dirname(__file__), '..')

OUTPUT_DIR = os.path.join(ROOT_DIR, 'output')
C_DEBUG_DIR = os.path.join(OUTPUT_DIR, 'c_debug')
PY_MANUAL_DIR = os.path.join(OUTPUT_DIR, 'python_manual')

TESTDATA_DIR = os.path.join(ROOT_DIR, 'testdata', 'boundary_res2_txt')
DATA_DIR = os.path.join(ROOT_DIR, 'data')


def load_txt(path, dtype=int):
    return np.loadtxt(path, dtype=dtype)


def load_vector(name, dtype=int):
    path = os.path.join(DATA_DIR, name)
    return load_txt(path, dtype=dtype)


def scalar(name, dtype=int):
    return dtype(load_vector(name, dtype=dtype))


def load_shape(prefix):
    arr = load_vector(prefix + '_shape.txt', dtype=int)

    # Current exported shape layout:
    # [in_ch, out_ch, kernel, stride, padding]
    if arr.size >= 5:
        in_ch, out_ch, kernel, stride, padding = arr[:5]
    elif arr.size == 3:
        in_ch, out_ch, kernel = arr[:3]
        stride = 1
        padding = kernel // 2
    else:
        raise ValueError(f'Unsupported shape format for {prefix}: {arr}')

    return int(in_ch), int(out_ch), int(kernel), int(stride), int(padding)


def load_layer_params(prefix):
    w = load_vector(prefix + '_weight_int8.txt', dtype=np.int8)
    b = load_vector(prefix + '_bias_int32.txt', dtype=np.int32)
    mul = load_vector(prefix + '_multiplier.txt', dtype=np.int64)
    sh = load_vector(prefix + '_shift.txt', dtype=np.int32)

    wzp_path = os.path.join(DATA_DIR, prefix + '_weight_zp.txt')
    if os.path.exists(wzp_path):
        wzp = load_vector(prefix + '_weight_zp.txt', dtype=np.int32)
    else:
        _, out_ch, _, _, _ = load_shape(prefix)
        wzp = np.zeros(out_ch, dtype=np.int32)

    return w, b, mul, sh, wzp


def conv_from_prefix(x_q, prefix, Zx, Zy):
    in_ch, out_ch, kernel, stride, padding = load_shape(prefix)
    w, b, mul, sh, wzp = load_layer_params(prefix)

    return layers.conv1d_ref(
        input_q=x_q,
        weight_q=w,
        bias=b,
        in_ch=in_ch,
        out_ch=out_ch,
        in_len=len(x_q) // in_ch,
        kernel=kernel,
        stride=stride,
        padding=padding,
        multiplier=mul,
        shift=sh,
        Zx=Zx,
        Zw=np.asarray(wzp, dtype=np.int32),
        Zy=Zy,
    )


def save_u8(name, arr):
    path = os.path.join(PY_MANUAL_DIR, name)
    os.makedirs(PY_MANUAL_DIR, exist_ok=True)
    np.savetxt(path, np.asarray(arr, dtype=np.uint8).reshape(-1), fmt='%d')
    return path


def print_stats(title, c_arr, py_arr):
    print(f"\n[{title}]")
    stats = compute_metrics(c_arr, py_arr)
    for k, v in stats.items():
        print(f"  {k}: {v}")


def run_flow(input_q):
    # =========================================================
    # Input
    # =========================================================
    x = np.asarray(input_q, dtype=np.uint8).reshape(-1)

    # =========================================================
    # Stem: stem.0 Conv + ReLU
    # =========================================================
    out0 = conv_from_prefix(
        x_q=x,
        prefix='stem.0',
        Zx=scalar('l0_stem_conv_Zx.txt', int),
        Zy=scalar('l0_stem_conv_Zy.txt', int),
    )

    out0 = layers.relu_ref(
        out0,
        scalar('l0b_stem_relu_Zy.txt', int),
    )

    stem_out = out0.copy()

    # =========================================================
    # Res1 Conv1 + ReLU
    # =========================================================
    res1_conv1 = conv_from_prefix(
        x_q=stem_out,
        prefix='res1.block.0',
        Zx=scalar('l1_res1_conv1_Zx.txt', int),
        Zy=scalar('l1_res1_conv1_Zy.txt', int),
    )

    res1_relu1 = layers.relu_ref(
        res1_conv1,
        scalar('l1b_res1_relu1_Zy.txt', int),
    )

    # =========================================================
    # Res1 Conv2
    # =========================================================
    res1_conv2 = conv_from_prefix(
        x_q=res1_relu1,
        prefix='res1.block.2',
        Zx=scalar('l2_res1_conv2_Zx.txt', int),
        Zy=scalar('l2_res1_conv2_Zy.txt', int),
    )

    # =========================================================
    # Res1 Add + ReLU
    # =========================================================
    res1_S_main = scalar('l2_res1_conv2_Sy.txt', float)
    res1_Z_main = scalar('l2_res1_conv2_Zy.txt', int)

    res1_S_skip = scalar('l1_res1_conv1_Sx.txt', float)
    res1_Z_skip = scalar('l1_res1_conv1_Zx.txt', int)

    res1_S_add = scalar('l3b_res1_relu_out_Sx.txt', float)
    res1_Z_add = scalar('l3b_res1_relu_out_Zx.txt', int)

    res1_Z_relu = scalar('l3b_res1_relu_out_Zy.txt', int)

    res1_add = layers.add_ref(
        x1=res1_conv2,
        x2=stem_out,
        size=res1_conv2.size,
        S1=res1_S_main,
        S2=res1_S_skip,
        Sy=res1_S_add,
        Z1=res1_Z_main,
        Z2=res1_Z_skip,
        Zy=res1_Z_add,
    )

    res1_final_relu = layers.relu_ref(res1_add, res1_Z_relu)
    res1_out = res1_final_relu.copy()

    # =========================================================
    # Down1: down1.0 Conv + ReLU
    # =========================================================
    out3 = conv_from_prefix(
        x_q=res1_out,
        prefix='down1.0',
        Zx=scalar('l4_down1_conv_Zx.txt', int),
        Zy=scalar('l4_down1_conv_Zy.txt', int),
    )

    out3 = layers.relu_ref(
        out3,
        scalar('l4b_down1_relu_Zy.txt', int),
    )

    down_out = out3.copy()

    # =========================================================
    # Res2 Conv1 + ReLU
    # =========================================================
    out4 = conv_from_prefix(
        x_q=down_out,
        prefix='res2.block.0',
        Zx=scalar('l5_res2_conv1_Zx.txt', int),
        Zy=scalar('l5_res2_conv1_Zy.txt', int),
    )

    out4 = layers.relu_ref(
        out4,
        scalar('l5b_res2_relu1_Zy.txt', int),
    )

    # =========================================================
    # Res2 Conv2
    # =========================================================
    out5 = conv_from_prefix(
        x_q=out4,
        prefix='res2.block.2',
        Zx=scalar('l6_res2_conv2_Zx.txt', int),
        Zy=scalar('l6_res2_conv2_Zy.txt', int),
    )

    # =========================================================
    # Res2 Add + ReLU
    # main branch = out5 = output of res2.block.2 conv
    # skip branch = down_out = input of Res2 block
    # =========================================================

    # Main branch qparams: output of Res2 Conv2
    res2_S_main = scalar('l6_res2_conv2_Sy.txt', float)
    res2_Z_main = scalar('l6_res2_conv2_Zy.txt', int)

    # Skip branch qparams: input of Res2 Conv1 = output of Down1 ReLU
    res2_S_skip = scalar('l5_res2_conv1_Sx.txt', float)
    res2_Z_skip = scalar('l5_res2_conv1_Zx.txt', int)

    # Add output qparams: same output domain before final ReLU.
    # This is the key change: Add uses Sx/Zx, ReLU uses Zy.
    res2_S_add = scalar('l7b_res2_relu_out_Sx.txt', float)
    res2_Z_add = scalar('l7b_res2_relu_out_Zx.txt', int)

    # Final ReLU zero-point
    res2_Z_relu = scalar('l7b_res2_relu_out_Zy.txt', int)

    out_add2 = layers.add_ref(
        x1=out5,
        x2=down_out,
        size=out5.size,
        S1=res2_S_main,
        S2=res2_S_skip,
        Sy=res2_S_add,
        Z1=res2_Z_main,
        Z2=res2_Z_skip,
        Zy=res2_Z_add,
    )

    out_add2 = layers.relu_ref(out_add2, res2_Z_relu)
    res2_out = out_add2.copy()

    return {
        'stem': stem_out.astype(np.uint8),

        'res1_conv1': res1_conv1.astype(np.uint8),
        'res1_relu1': res1_relu1.astype(np.uint8),
        'res1_conv2': res1_conv2.astype(np.uint8),
        'res1_add': res1_add.astype(np.uint8),
        'res1_final_relu': res1_final_relu.astype(np.uint8),

        'res1': res1_out.astype(np.uint8),
        'down': down_out.astype(np.uint8),
        'res2': res2_out.astype(np.uint8),
    }


def main():
    # =========================================================
    # Load sample 0 input
    # =========================================================
    input_path = os.path.join(TESTDATA_DIR, 'test_inputs_uint8.txt')
    inp = np.loadtxt(input_path, dtype=np.uint8)

    # sample 0 = first 320 values
    input_q = inp.reshape(-1)[:320]

    outputs = run_flow(input_q)

    # =========================================================
    # Save Python manual outputs
    # =========================================================
    os.makedirs(C_DEBUG_DIR, exist_ok=True)
    os.makedirs(PY_MANUAL_DIR, exist_ok=True)

    saved_files = {
        'stem': save_u8('python_manual_sample_0_stem.txt', outputs['stem']),

        'res1_conv1': save_u8('python_manual_sample_0_res1_conv1.txt', outputs['res1_conv1']),
        'res1_relu1': save_u8('python_manual_sample_0_res1_relu1.txt', outputs['res1_relu1']),
        'res1_conv2': save_u8('python_manual_sample_0_res1_conv2.txt', outputs['res1_conv2']),
        'res1_add': save_u8('python_manual_sample_0_res1_add.txt', outputs['res1_add']),
        'res1_final_relu': save_u8('python_manual_sample_0_res1_final_relu.txt', outputs['res1_final_relu']),

        'res1': save_u8('python_manual_sample_0_res1.txt', outputs['res1']),
        'down': save_u8('python_manual_sample_0_down.txt', outputs['down']),
        'res2': save_u8('python_manual_sample_0_res2.txt', outputs['res2']),
    }

    print("Saved Python manual outputs:")
    for k, path in saved_files.items():
        print(f"  {k}: {path}")

    # =========================================================
    # Load C-model debug outputs
    # =========================================================
    c_paths = {
        'stem': os.path.join(C_DEBUG_DIR, 'debug_sample_0_stem.txt'),
        'res1': os.path.join(C_DEBUG_DIR, 'debug_sample_0_res1.txt'),
        'down': os.path.join(C_DEBUG_DIR, 'debug_sample_0_down.txt'),
        'res2': os.path.join(C_DEBUG_DIR, 'debug_sample_0_res2.txt'),
    }

    c_outputs = {}
    for name, path in c_paths.items():
        if not os.path.exists(path):
            raise FileNotFoundError(
                f"Missing C debug output: {path}\n"
                f"Please regenerate C debug files before running Validation 1."
            )
        c_outputs[name] = np.loadtxt(path, dtype=np.uint8).reshape(-1)

    # =========================================================
    # Compare C-model vs Python manual reference
    # =========================================================
    print("=" * 60)
    print("Validation 1: C-model vs Python manual INT reference")
    print("=" * 60)

    print_stats("STEM", c_outputs['stem'], outputs['stem'])
    print_stats("RES1", c_outputs['res1'], outputs['res1'])
    print_stats("DOWN", c_outputs['down'], outputs['down'])
    print_stats("RES2 (Final)", c_outputs['res2'], outputs['res2'])

    print("\n" + "=" * 60)
    print("DONE Validation 1 sample 0")
    print("=" * 60)


if __name__ == '__main__':
    main()