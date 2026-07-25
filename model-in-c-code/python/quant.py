import math

def quantize_multiplier(real_scale):
    if real_scale == 0.0:
        return 0, 0

    q, s = math.frexp(real_scale)

    m = int(round(q * (1 << 31)))

    if m == (1 << 31):
        m //= 2
        s += 1

    # Export/C convention: real_scale ≈ multiplier / 2^(31 + shift)
    # frexp gives real_scale = q * 2^s, with m ~= q*2^31
    # So multiplier / 2^(31 + shift) = m / 2^(31 + shift) ≈ q * 2^(s - shift)
    # To match real_scale we need shift = -s
    return int(m), int(-s)


def multiply_by_quantized_multiplier(x, multiplier, shift):
    total_shift = 31 + int(shift)

    prod = int(x) * int(multiplier)

    if total_shift > 0:
        rounding = 1 << (total_shift - 1)
        if prod >= 0:
            prod += rounding
        else:
            prod -= rounding

        return int(prod >> total_shift)
    else:
        return int(prod << (-total_shift))


def clamp_u8(x):
    if x < 0:
        return 0
    if x > 255:
        return 255
    return int(x)


def clamp_int8(x):
    if x > 127:
        return 127
    if x < -128:
        return -128
    return int(x)


def quantize_fp32_to_u8(input_f, S, Z):
    out = []
    for v in input_f:
        q = int(round(v / S)) + int(Z)
        out.append(clamp_u8(q))
    return out


def dequantize_u8_to_fp32(input_q, S, Z):
    out = []
    for q in input_q:
        out.append(S * (int(q) - int(Z)))
    return out


def requantize(acc, sx, sy, sz, zy):
    m = sx * sy / sz
    q = int(round(acc * m)) + int(zy)
    return clamp_int8(q)
