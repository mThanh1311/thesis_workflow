This folder contains Python reference implementations mirroring the C reference layers.

Files:
- `quant.py`: quantization helpers (`quantize_multiplier`, `multiply_by_quantized_multiplier`, quantize/dequant functions).
- `layers.py`: Python implementations: `conv1d_ref`, `fc_ref`, `relu_ref`, `add_ref`, `fc_fp32_ref`.
- `compare.py`: CLI to compare two text arrays and compute `Max diff`, `Mean abs diff`, `Mismatch count`.

Usage example:

1. Install requirements: `pip install -r requirements.txt`
2. Generate or obtain reference outputs (C model) as plain text files, one number per line.
3. Run comparison: `python compare.py path/to/ref.txt path/to/py.txt --dtype uint8`
