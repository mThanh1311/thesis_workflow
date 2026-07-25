import numpy as np
from quant import quantize_multiplier, multiply_by_quantized_multiplier, clamp_u8


def relu_ref(input_q, Zy):
    a = np.asarray(input_q, dtype=np.uint8)
    out = a.copy()
    mask = a < np.uint8(Zy)
    out[mask] = np.uint8(Zy)
    return out


def conv1d_ref(
    input_q,
    weight_q,
    bias,
    in_ch,
    out_ch,
    in_len,
    kernel,
    stride,
    padding,
    multiplier,
    shift,
    Zx,
    Zw,
    Zy,
):
    input_q = np.asarray(input_q, dtype=np.uint8)
    weight_q = np.asarray(weight_q, dtype=np.int8)
    bias = np.asarray(bias, dtype=np.int32)
    out_len = (in_len + 2 * padding - kernel) // stride + 1

    out = np.zeros((out_ch * out_len,), dtype=np.uint8)

    for oc in range(out_ch):
        for ol in range(out_len):
            acc = int(bias[oc])
            for ic in range(in_ch):
                for k in range(kernel):
                    il = ol * stride + k - padding
                    if il < 0 or il >= in_len:
                        xq = int(Zx)
                    else:
                        xq = int(input_q[ic * in_len + il])

                    x_centered = xq - int(Zx)

                    w_idx = oc * in_ch * kernel + ic * kernel + k
                    wq = int(weight_q[w_idx])
                    w_centered = wq - int(Zw[oc])

                    acc += x_centered * w_centered

            rq = multiply_by_quantized_multiplier(acc, int(multiplier[oc]), int(shift[oc]))
            q = rq + int(Zy)
            if q < 0:
                q = 0
            if q > 255:
                q = 255
            out[oc * out_len + ol] = np.uint8(q)

    return out


def fc_ref(
    input_q,
    weight_q,
    bias,
    in_features,
    out_features,
    multiplier,
    shift,
    Zx,
    Zw,
    Zy,
):
    input_q = np.asarray(input_q, dtype=np.uint8)
    weight_q = np.asarray(weight_q, dtype=np.int8)
    bias = np.asarray(bias, dtype=np.int32)

    out = np.zeros((out_features,), dtype=np.uint8)

    for oc in range(out_features):
        acc = int(bias[oc])
        for i in range(in_features):
            x = int(input_q[i]) - int(Zx)
            w = int(weight_q[oc * in_features + i]) - int(Zw[oc])
            acc += x * w

        scaled = int(acc) * int(multiplier[oc])
        total_shift = 31 + int(shift[oc])

        if total_shift > 0:
            rounding = 1 << (total_shift - 1)
            if scaled >= 0:
                scaled += rounding
            else:
                scaled -= rounding

        q = int(scaled >> total_shift) + int(Zy)
        if q < 0:
            q = 0
        if q > 255:
            q = 255

        out[oc] = np.uint8(q)

    return out


def add_ref(
    x1,
    x2,
    size,
    S1,
    S2,
    Sy,
    Z1,
    Z2,
    Zy,
):
    x1 = np.asarray(x1, dtype=np.uint8)
    x2 = np.asarray(x2, dtype=np.uint8)

    M1, sh1 = quantize_multiplier(S1 / Sy)
    M2, sh2 = quantize_multiplier(S2 / Sy)

    out = np.zeros((size,), dtype=np.uint8)
    for i in range(size):
        a = int(x1[i]) - int(Z1)
        b = int(x2[i]) - int(Z2)

        aq = multiply_by_quantized_multiplier(a, M1, sh1)
        bq = multiply_by_quantized_multiplier(b, M2, sh2)

        q = aq + bq + int(Zy)
        if q < 0:
            q = 0
        if q > 255:
            q = 255
        out[i] = np.uint8(q)

    return out


def fc_fp32_ref(input_f, weight_f, bias_f, in_features, out_features):
    input_f = np.asarray(input_f, dtype=np.float32)
    weight_f = np.asarray(weight_f, dtype=np.float32)
    bias_f = np.asarray(bias_f, dtype=np.float32)

    out = np.zeros((out_features,), dtype=np.float32)
    for oc in range(out_features):
        acc = float(bias_f[oc])
        for i in range(in_features):
            acc += input_f[i] * weight_f[oc * in_features + i]
        out[oc] = acc
    return out
