"""Recover editable native menu definitions from LeonidaLoader v0.6 alone."""
import argparse
from collections import Counter
from dataclasses import dataclass
from hashlib import sha256
import json
from pathlib import Path
from struct import Struct, unpack_from
import titles
import categories
import sounds

ROOT = Path(__file__).resolve().parents[1]
ROW = Struct('<BBBBiQQiiiIQQQ')
KINDS = ['Action', 'Submenu', 'Toggle', 'Slider', 'List', 'Info', 'Divider']


@dataclass
class Item:
    name: str
    kind: int
    target: int = 0
    action: int = 0
    arg: int = 0
    places: int = 0
    low: int = 0
    high: int = 0
    step: int = 0
    ref: int = 0
    options: tuple = ()
    info: str = ''
    icon: int = 0
    source: str = 'Builder'


def key_part(text, first):
    # Recovered byte-wise word selection, not Unicode title casing.
    out, depth, start = '', 0, True
    for pos, c in enumerate(text):
        if c == '(':
            depth += 1
        elif c == ')' and depth:
            depth -= 1
        if depth or not (c.isascii() and c.isalnum()):
            start = True
            continue
        if start:
            if text[pos:pos+4] == 'Menu' and text[pos+4:pos+5] in ('', ' '):
                # Step past the skipped word using a separate call on the suffix.
                return out + key_part(text[pos+4:], first)
            c = c.lower() if first else c.upper()
        start = first = False
        out += c
    return out


def recover(elf):
    if sha256(elf).hexdigest() != titles.EXPECTED:
        raise ValueError('This extractor is specific to LeonidaLoader_v0.6.elf')
    base = 0x4FE5D0 + 0x1000
    m = elf[base:base+0x11A31C]
    title_data = titles.extract(elf)
    page_titles = {int(k): s for k,s in title_data['titles'].items()}

    def num(a, fmt='Q'):
        return unpack_from('<'+fmt, m, a)[0]

    def label(a):
        if not 0xD3600 <= a < 0x116BF8:
            raise ValueError('Expected a label in read-only data')
        return m[a:m.index(0, a)].decode('utf-8')

    def words(a, n):
        result = []
        for _ in range(n):
            result.append(label(a))
            a = m.index(0, a) + 1
        return result

    def opts(a, count):
        return tuple(label(num(a + i*8)) for i in range(count))

    def read_rows(a, count, source='Table'):
        for offset in range(a, a + 64*count, 64):
            if not 0xBCCF0 <= offset <= 0xD35F8-64:
                raise ValueError('Row outside read-only records')
            k, dest, act, dec, arg, name, ref, lo, hi, step, pad, choices, info, icon = ROW.unpack_from(m, offset)
            if k > 6 or pad or dec > 2 or icon > 0xffffffff or bool(choices) != (k == 4):
                raise ValueError('Unexpected row layout')
            options = opts(choices, hi+1) if choices else ()
            value = label(info) if 0xD3600 <= info < 0x116BF8 else ''
            if 0x118000 <= info < 0x11A31C:
                value = m[info:m.index(0,info)].decode('utf-8')
            yield Item(label(name), k, dest, act, arg, dec, lo, hi, step, ref, options, value, icon, source)

    slots = [unpack_from('<QI4x', m, 0xBE400 + 16*i) for i in range(255)]
    pages = [list(read_rows(a,n)) if a else [] for a,n in slots]
    if sum(map(len, pages)) != 1077:
        raise ValueError('Unexpected number of base rows')
    incoming = {}
    for group in pages:
        for r in group:
            if r.kind == 1:
                incoming.setdefault(r.target, r.name)

    # Indexed choices. The labeling and order are directly recoverable.
    # The runtime may filter these lists, so these are candidate menus.
    cat = categories.extract(elf)
    for page, group, target in [(12,'map_categories',13), (14,'collectible_categories',15),
                                (17,'model_categories',18)]:
        pages[page] = [Item(s,1,target,arg=i,source='Variant') for i,s in enumerate(cat[group])]
    pages[3] = [Item(s,0,arg=i,source='Variant') for i,s in enumerate(sounds.extract(elf)['sounds'])]
    for i in range(8):
        lo,hi,step,prec = unpack_from('<4i',m,0x107830+16*i)
        pages[45].append(Item(label(num(0xBD840+32*i)),3,places=prec,low=lo,high=hi,
                              step=step,ref=0x119380+4*i))
    lo,hi,step = unpack_from('<3i',m,0xD4600)
    pages[45].append(Item(label(0xE5510),3,action=5,low=lo,high=hi,step=step,ref=0x156F24))
    pages[45].append(Item(label(0xE6C09),0,action=30))
    # Community page headers precede file-dependent entries. Their page
    # assignments are inferred from the menu links and the five record groups.
    for i, page in enumerate((245,246,247,186,187)):
        a, n = unpack_from('<QI', m, 0xD1300+16*i)
        pages[page] = list(read_rows(a,n,'Header'))
    pages[194] = list(read_rows(0xD1CB0,3,'Header'))

    # Display labels and parameters selected by populate_settings_row.
    headings = words(0x105284,5)
    actions = words(0x1052CB,3)
    sections = words(0x10532C,7)

    def section(i):
        return Item(sections[i],1,m[0x105303+i],icon=num(0x105310+4*i,'I'))

    controls = {
        0: section(0), 1: section(1), 2: section(2),
        3: Item(label(0xDB1B7),0,action=49),
        4: Item(label(0xEA344),2,ref=0x184FF8),
        8: Item(label(0xE600A),5),
        9: Item(label(0xD797A),2,ref=0x1186F4),
        10: Item(label(0xEA352),5),
        12: Item(label(0xD7988),4,high=6,ref=0x13EE74,options=opts(0xBCD20,7)),
        13: Item(label(0xEA35B),4,high=4,ref=0x13EE78,options=opts(0xBCCF0,5)),
        14: Item(label(0xD9777),0,action=64,icon=0xec2090b1),
        16: Item(label(0xD8085),1,169,icon=0x7c030a11),
    }
    for i,text in enumerate(actions):
        controls[i+5] = Item(text,0,action=47,arg=m[0x1052C8+i]<<8)
    for i, code in enumerate(m[0x105270:0x105284]):
        if (1<<i) & 0xfad9f:
            r = controls[code]
        elif i == 5:
            r = Item(headings[code&63],1,224,icon=0x86c04821)
        else:
            r = Item(headings[code&63],6)
        pages[52 if i<12 else 224].append(r)
    pages[53] = [section(j) for j in (4,5,6)] + [
        Item(label(0xD63D1),6), Item(label(0xDC697),0,action=47,arg=0x600), Item(label(0xDDB5B),5)]
    for i,text in enumerate(words(0x105360,14)):
        if i != 3:
            pages[193].append(Item(text,0,action=47,arg=0xa00+i))
    for i,text in enumerate(words(0x105410,37)):
        divider = bool((1<<i) & 0x100400841)
        pages[54].append(Item(text,6) if divider else Item(text,1,55,icon=0x850dc90e))
        pages[57].append(Item(text,6) if divider else Item(text,0,action=47,arg=0x300+i))
    for i,text in enumerate(words(0x105710,5)):
        pages[58].append(Item(text,1,2,icon=0xd8168ea8))
    for p,a,n,arg in ((56,0x105670,24,0x200),(59,0x105760,10,0x100)):
        pages[p] = [Item(text,0,action=47,arg=arg+i) for i,text in enumerate(words(a,n))]
    # These are the union of color controls. Selection and acceleration
    # depend on the current color descriptor and time held.
    for i,text in enumerate(words(0x1055FD,11)):
        if i == 0:
            r = Item(text,5)
        elif i in (1,6):
            r = Item(text,4,high=1,options=opts(0xD2140 if i==1 else 0xD2150,2))
        elif i < 6:
            r = Item(text,3,high=100 if i==5 else 255,step=1)
        elif i in (8,9):
            r = Item(text,1,48+i,icon=0x850dc90e)
        else:
            r = Item(text,0,action=47,arg=0x400 if i==7 else 0x500)
        r.source = 'Variant'
        pages[55].append(r)

    # 32 signed bytes select the radio row variants across six pages.
    radio = {-1: Item('Now playing',6), -2: Item('Menus',6)}
    for i,text in enumerate(opts(0xD20F0,4)):
        radio[i] = Item(text,5)
    for i,text in enumerate(opts(0xD2110,5)):
        radio[24+i] = Item(text,1,200+i,icon=num(0x1051D0+4*i,'I'))
    for i,lit,ref in [(11,0xD8CAC,0x159F80),(13,0xE3FB2,0x159F84),(16,0xE78D5,0x119450),
                      (17,0xDBAC8,0x159F88),(21,0xE9876,0x15B238)]:
        radio[i] = Item(label(lit),2,ref=ref)
    for i,text,arg in [(4,'Skip track',1),(5,'Forward 30 seconds',5),(6,'Next station',2),
                       (7,'Previous station',3),(12,'Radio on',4),(15,'AirPlay: play / pause',6),
                       (18,'Next song',7),(19,'Previous song',8),(20,'Play / pause',9)]:
        if text.encode()+b'\0' not in m:
            raise ValueError(text)
        radio[i] = Item(text,0,action=63,arg=arg,source='Variant' if i==12 else 'Builder')
    for i,text,arg in [(8,'Stations',0),(9,'Songs of this station',-1),(10,'Songs of all stations',1)]:
        radio[i] = Item(text,1,108,arg=arg,icon=0x4ed1c639)
    radio[22] = Item('Leonida Player',5,source='Variant')
    lo,hi,step = unpack_from('<iii',m,0xD43F0)
    radio[23] = Item(label(0xE6C58),3,low=lo,high=hi,step=step,ref=0x11A234)
    cursor = 0x1028a8
    for page,n in [(105,11),(200,5),(201,3),(202,2),(203,4),(204,7)]:
        pages[page] = [radio[k] for k in unpack_from(f'<{n}b',m,cursor)]
        cursor += n

    # Build candidate setting names from the native visitor's inclusion and
    # exclusion tables. Runtime page overrides can change this candidate set.
    blocked = set(m[0xd3fe0:0xd4000])
    omit = set(unpack_from('<28Q',m,0xd0d10))
    special = dict(zip(unpack_from('<21Q',m,0xd29b0),words(0x1078b0,21)))
    states, keys, output, index = {}, set(), [], []
    dynamic = set(map(int,title_data['dynamic']))
    display_incoming = incoming.copy()
    for group in pages:
        for r in group:
            if r.kind == 1:
                display_incoming.setdefault(r.target, r.name)
    counts = Counter()
    for pid,group in enumerate(pages):
        title = page_titles.get(pid, display_incoming.get(pid,'') if pid in dynamic else page_titles[0])
        first = len(output)
        for pos,r in enumerate(group):
            key = ''
            state = 0
            init = 0
            has_init = False
            if r.kind in (2,3,4):
                state = states.setdefault(r.ref or (pid,pos),len(states)+1)
                if 0x118000 <= r.ref <= 0x11A318:
                    init = num(r.ref,'i')
                    has_init = True
                elif 0x11A340 <= r.ref <= 0x11A340+487832-4:
                    has_init = True
                if r.ref and not r.action and pid not in blocked and r.ref not in omit and (
                        slots[pid][0] or 200<=pid<=204 or pid==198):
                    key = special.get(r.ref) or ((key_part(incoming[pid],True) if pid in incoming else 'radio')
                                                 + key_part(r.name,False))[:56]
                if r.ref == 0x184FF8:
                    key = 'loadOnStart'
                if key:
                    keys.add(key)
            counts[r.source] += 1
            args = [f'Kind::{KINDS[r.kind]}', quote(r.name), str(r.target), str(r.action), str(r.arg),
                    str(r.places), str(r.low), str(r.high), str(r.step), str(state), str(init),
                    'true' if has_init else 'false', quote('\0'.join(r.options)), quote(r.info),
                    f'0x{r.icon:08x}u',quote(key),'Evidence::'+r.source]
            output.append('    {'+', '.join(args)+'},')
        kind = 'Context' if pid in dynamic else ('Fixed' if pid in page_titles else 'Fallback')
        index.append(f'    {{{quote(title)}, {first}, {len(group)}, {slots[pid][1]}, Title::{kind}}}, // {pid}')
        if len(group):
            output[first] = f'    // Page {pid}   {title}\n' + output[first]
    if counts['Table'] != 1077:
        raise ValueError('A generated page replaced original table rows')
    color_flags = ', '.join(str(m[0x103550+3*i+1]) for i in range(37))
    print(f'{len(output)} rows, {len(states)} local state slots, {len(keys)} candidate keys, {dict(counts)}')
    return '\n'.join(['// Generated by tools/menu.py from the SHA-256 checked v0.6 ELF.',
                      'static constexpr Row rows[] = {',*output,'};','static constexpr Page pages[] = {',
                      *index,'};',f'static constexpr int state_count = {len(states)};',
                      f'static constexpr unsigned color_flags[] = {{{color_flags}}};',''])


def quote(s):
    return json.dumps(s,ensure_ascii=False).replace(r'\u0000',r'\0" "')


if __name__ == '__main__':
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument('elf', type=Path)
    ap.add_argument('--check', action='store_true')
    args = ap.parse_args()
    data = recover(args.elf.read_bytes()).encode('utf-8')
    target = ROOT/'src/menu_data.inc'
    if args.check:
        if data != target.read_bytes():
            raise SystemExit('Generated menu differs from src/menu_data.inc')
    else:
        target.write_bytes(data)
