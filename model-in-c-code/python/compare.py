import numpy as np
import argparse


def compute_metrics(a, b):
    a = np.asarray(a)
    b = np.asarray(b)
    if a.shape != b.shape:
        raise ValueError(f"Shapes differ: {a.shape} vs {b.shape}")

    a_int = a.astype(np.int64)
    b_int = b.astype(np.int64)

    diff = np.abs(a_int - b_int)
    max_diff = int(np.max(diff))
    min_diff = int(np.min(diff))
    mean_abs = float(np.mean(diff))
    mismatches = int(np.count_nonzero(a_int != b_int))
    p99 = float(np.percentile(diff, 99))
    p999 = float(np.percentile(diff, 99.9))
    p100 = int(np.max(diff))

    stats = {
        'max_diff': max_diff,
        'min_diff': min_diff,
        'mean_abs': mean_abs,
        'mismatches': mismatches,
        'p99': p99,
        'p99.9': p999,
        'p100': p100,
    }
    return stats


def load_text_file(path, dtype=np.int32):
    return np.loadtxt(path, dtype=dtype)


def main():
    p = argparse.ArgumentParser()
    p.add_argument("ref")
    p.add_argument("py")
    p.add_argument("--dtype", default="int32")
    args = p.parse_args()

    dtype = getattr(np, args.dtype)
    ref = load_text_file(args.ref, dtype=dtype)
    py = load_text_file(args.py, dtype=dtype)

    stats = compute_metrics(ref, py)

    for k, v in stats.items():
        print(f"{k}: {v}")


if __name__ == "__main__":
    main()
