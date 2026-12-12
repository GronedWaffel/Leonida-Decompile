/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint png_check_fp_number(long param_1,ulong param_2,uint *param_3,ulong *param_4)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  
  uVar1 = *param_3;
  uVar3 = *param_4;
  uVar4 = uVar3;
  if (uVar3 < param_2) {
    do {
      uVar4 = uVar3;
      switch(*(undefined1 *)(param_1 + uVar3)) {
      case 0x2b:
        uVar5 = 4;
        break;
      default:
        goto code_r0x0015ba4e;
      case 0x2d:
        uVar5 = 0x84;
        break;
      case 0x2e:
        uVar5 = 0x10;
        break;
      case 0x30:
        uVar5 = 8;
        break;
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        uVar5 = 0x108;
        break;
      case 0x45:
      case 0x65:
        uVar5 = 0x20;
      }
      switch(((uVar5 & 0x3c) - 4) + (uVar1 & 3)) {
      case 0:
        if ((uVar1 & 0x3c) != 0) goto code_r0x0015ba4e;
code_r0x0015ba04:
        uVar1 = uVar1 | uVar5;
        break;
      default:
        goto code_r0x0015ba4e;
      case 2:
        if ((uVar1 & 0x3c) != 0) goto code_r0x0015ba4e;
        uVar1 = uVar1 | 4;
        break;
      case 4:
        uVar2 = uVar1 & 0x180 | 0x11;
        if ((uVar1 & 0x10) == 0) {
          uVar2 = uVar1;
        }
        uVar1 = uVar2 | uVar5 | 0x40;
        break;
      case 5:
        uVar1 = uVar1 | uVar5 | 0x40;
        break;
      case 6:
        uVar1 = uVar1 | 0x48;
        break;
      case 0xc:
        if ((uVar1 & 0x10) != 0) goto code_r0x0015ba4e;
        if ((uVar1 & 8) != 0) goto code_r0x0015ba04;
        uVar1 = uVar1 & 0x1c0 | uVar5 | 1;
        break;
      case 0x1c:
      case 0x1d:
        if ((uVar1 & 8) == 0) goto code_r0x0015ba4e;
        uVar1 = uVar1 & 0x1c0 | 2;
      }
      uVar3 = uVar3 + 1;
      uVar4 = param_2;
    } while (param_2 != uVar3);
code_r0x0015ba4e:
  }
  *param_3 = uVar1;
  *param_4 = uVar4;
  return uVar1 >> 3 & 1;
}

