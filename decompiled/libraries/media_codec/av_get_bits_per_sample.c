/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_get_bits_per_sample(int param_1)

{
  ulong uVar1;
  uint uVar2;
  
  uVar1 = (ulong)(param_1 - 0x11000U);
  if (param_1 - 0x11000U < 0x40) {
    if ((0x1000000000a043U >> (uVar1 & 0x3f) & 1) != 0) {
      return 4;
    }
    if ((0x8000000000020000U >> (uVar1 & 0x3f) & 1) != 0) {
      return 2;
    }
    if (uVar1 == 0x10) {
      return 3;
    }
  }
  if (param_1 == 0x15060) {
    return 1;
  }
  if (param_1 == 0x1506b) {
    return 2;
  }
  if (param_1 < 0x11004) {
    switch(param_1) {
    case 0x10000:
    case 0x10001:
    case 0x10002:
    case 0x10003:
    case 0x10012:
    case 0x1001e:
      return 0x10;
    case 0x10004:
    case 0x10005:
    case 0x10006:
    case 0x10007:
    case 0x1001b:
    case 0x10023:
    case 0x10024:
      goto code_r0x00312a6d;
    case 0x10008:
    case 0x10009:
    case 0x1000a:
    case 0x1000b:
    case 0x10014:
    case 0x10015:
    case 0x1001d:
    case 0x10021:
    case 0x10022:
      return 0x20;
    case 0x1000c:
    case 0x1000d:
    case 0x1000e:
    case 0x1000f:
    case 0x10010:
    case 0x1001c:
      return 0x18;
    default:
      return 0;
    case 0x10016:
    case 0x10017:
    case 0x1001f:
    case 0x10020:
      return 0x40;
    }
  }
  if (0x14003 < param_1) {
    if (param_1 < 0x15049) {
      if ((4 < param_1 - 0x14004U) || (param_1 - 0x14004U == 1)) {
        if (param_1 - 0x15036U < 2) {
          return 4;
        }
        return 0;
      }
    }
    else if (3 < param_1 - 0x15049U) {
      if (param_1 == 0x15060) {
        return 1;
      }
      return 0;
    }
code_r0x00312a6d:
    return 8;
  }
  uVar2 = param_1 - 0x11004;
  if (0x3a < uVar2) {
    return 0;
  }
  if ((0x44006c413088501U >> ((ulong)uVar2 & 0x3f) & 1) == 0) {
    if ((ulong)uVar2 != 0x38) {
      return 0;
    }
    return 8;
  }
  return 4;
}

