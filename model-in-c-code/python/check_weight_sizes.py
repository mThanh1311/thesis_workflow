import os

DATA_DIR = os.path.join(os.path.dirname(__file__), '..', 'data')

prefixes = [
    'stem.0',
    'res1.block.0',
    'res1.block.2',
    'down1.0',
    'res2.block.0',
    'res2.block.2',
    'fc'
]

def read_shape(p):
    path = os.path.join(DATA_DIR, p + '_weight_shape.txt')
    if not os.path.exists(path):
        return None
    with open(path, 'r') as f:
        nums = [int(x.strip()) for x in f if x.strip()]
    return nums

def count_weights(p):
    path = os.path.join(DATA_DIR, p + '_weight_int8.txt')
    if not os.path.exists(path):
        return None
    with open(path, 'r') as f:
        return sum(1 for _ in f)

def main():
    print('Checking weight sizes in data/')
    for p in prefixes:
        shape = read_shape(p)
        cnt = count_weights(p)
        if shape is None:
            print(f'{p}: no weight_shape file')
            continue
        if cnt is None:
            print(f'{p}: no weight_int8 file')
            continue

        # Interpret shape: common formats are [out_ch,in_ch,kernel] or [in_ch,out_ch,kernel]
        if len(shape) >= 3:
            # try both possibilities
            out_in_kernel = (shape[0], shape[1], shape[2])
            in_out_kernel = (shape[1], shape[0], shape[2])
            expected1 = out_in_kernel[0] * out_in_kernel[1] * out_in_kernel[2]
            expected2 = in_out_kernel[0] * in_out_kernel[1] * in_out_kernel[2]
        else:
            expected1 = None
            expected2 = None

        print(f'{p}: shape={shape} entries={cnt} expected_options=({expected1},{expected2})')

if __name__ == '__main__':
    main()
