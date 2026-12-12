/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined * mad_stream_errorstr(long param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar1 < 0x201) {
    if (iVar1 < 0x31) {
      if (iVar1 == 0) {
        return &UNK_005a5cea;
      }
      if (iVar1 == 1) {
        return &UNK_005aa449;
      }
      if (iVar1 == 2) {
        return &UNK_0058bf24;
      }
    }
    else {
      switch(iVar1) {
      case 0x101:
        return &UNK_0059d96b;
      case 0x102:
        return &UNK_005aa469;
      case 0x103:
        return &UNK_005938e3;
      case 0x104:
        return &UNK_005ac918;
      case 0x105:
        return &UNK_00592629;
      }
      if (iVar1 == 0x31) {
        return &UNK_0058f62d;
      }
    }
  }
  else {
    switch(iVar1) {
    case 0x201:
      return &UNK_0059a662;
    case 0x211:
      return &UNK_0058bf42;
    case 0x221:
      return &UNK_0059c9ce;
    case 0x222:
      return &UNK_0059061a;
    case 0x231:
      return &UNK_0059a673;
    case 0x232:
      return &UNK_005a813b;
    case 0x233:
      return &UNK_005a937e;
    case 0x234:
      return &UNK_0059b84c;
    case 0x235:
      return &UNK_005a9392;
    case 0x236:
      return &UNK_00594a13;
    case 0x237:
      return &UNK_00592641;
    case 0x238:
      return &UNK_0059ecb6;
    case 0x239:
      return &UNK_005a118d;
    }
  }
  return (undefined *)0x0;
}

