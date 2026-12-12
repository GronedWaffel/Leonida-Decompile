"""Cross-check the outer-image evidence in the decompilation index."""
import argparse
import csv
from hashlib import sha256
from pathlib import Path
from struct import unpack_from

ROOT = Path(__file__).resolve().parents[1]
SOURCE = 'c4024da2a8e6e1958fb61c83de31e1427ddce7d9740f81f20db515cd6a8dccf0'


def verify(data):
    if sha256(data).hexdigest() != SOURCE:
        raise ValueError('Different ELF build')
    table = unpack_from('<Q', data, 40)[0]
    size, count = unpack_from('<HH', data, 58)
    sections = [unpack_from('<IIQQQQIIQQ', data, table + size*i) for i in range(count)]
    fingerprints = set()
    for section in sections:
        if section[1] != 2:  # SHT_SYMTAB
            continue
        string_table = sections[section[6]][4]
        for i in range(section[4],section[4]+section[5],section[9]):
            name,info,_,ndx,value,length = unpack_from('<IBBHQQ',data,i)
            if info & 15 != 2 or ndx != 1 or not length:
                continue
            p = string_table + name
            label = data[p:data.index(b'\0',p)].decode('utf-8')
            start = sections[ndx][4] + value - sections[ndx][3]
            fingerprints.add((label, length, sha256(data[start:start+length]).hexdigest()))
    checked = 0
    files = set()
    base = ROOT/'decompiled'
    with (base/'index.csv').open(encoding='utf-8',newline='') as stream:
        for row in csv.DictReader(stream):
            path = base/row['relative_file']
            if path in files or not path.is_file() or path.stem != row['function']:
                raise ValueError('Missing, duplicated, or misnamed output ' + str(path))
            files.add(path)
            if row['image'] == 'outer':
                entry = (row['function'], int(row['symbol_bytes']), row['symbol_sha256'])
                if entry not in fingerprints:
                    raise ValueError('Unmatched symbol ' + row['function'])
                checked += 1
    if files != set(base.rglob('*.c')) or checked != 3881 or len(files) != 3940:
        raise ValueError('Unexpected index coverage')
    print(f'Confirmed {checked} original symbol fingerprints and {len(files)} indexed output paths.')


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('elf',type=Path)
    verify(parser.parse_args().elf.read_bytes())
