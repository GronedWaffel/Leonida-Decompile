/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pcm_decode(long *param_1,long param_2,long param_3,short param_4,uint param_5,int param_6)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  undefined1 auStack_58 [12];
  undefined4 uStack_4c;
  undefined1 auStack_48 [12];
  
  switch(param_6) {
  case 3:
    uVar2 = 5;
    break;
  case 4:
  case 8:
  case 0xf:
  case 0x10:
  case 0x1a:
  case 0x1f:
    uVar2 = 1;
    break;
  default:
    goto code_r0x001bdabd;
  case 7:
    uVar2 = 6;
    break;
  case 0xb:
    uVar2 = 2;
    break;
  case 0xd:
  case 0x13:
  case 0x33:
    uVar2 = 4;
    break;
  case 0x19:
    uVar2 = 3;
  }
  uVar5 = 1;
  uVar6 = 1;
  auStack_48._8_4_ = 0;
  auStack_48._0_8_ = SUB128(ZEXT812(0),4);
  auStack_58 = ZEXT812(0);
  uStack_4c = 0;
  do {
    uVar5 = uVar5 * param_6;
    iVar11 = 0;
    if (1 < uVar5) {
      iVar7 = uVar5 - 1;
      iVar11 = 0;
      do {
        iVar7 = iVar7 >> 1;
        iVar11 = iVar11 + 1;
      } while (iVar7 != 0);
    }
    *(int *)(auStack_58 + uVar6 * 4) = iVar11;
    uVar6 = uVar6 + 1;
  } while (uVar6 != uVar2 + 1);
  if (0 < (int)param_5) {
    iVar7 = -1;
    iVar11 = 0;
    uVar5 = *(uint *)(param_1 + 2);
    lVar1 = *param_1;
    uVar13 = *(uint *)(param_1 + 1);
    uVar8 = param_5;
    do {
      uVar12 = uVar8;
      if ((int)uVar2 < (int)uVar8) {
        uVar12 = uVar2;
      }
      uVar15 = 1;
      if (1 < (int)uVar12) {
        uVar15 = uVar12;
      }
      uVar9 = param_5 - iVar11;
      uVar4 = uVar9;
      if ((int)uVar2 < (int)uVar9) {
        uVar4 = uVar2;
      }
      uVar6 = (ulong)uVar4;
      iVar3 = swap_bytes(*(undefined4 *)(lVar1 + (ulong)(uVar13 >> 3)));
      uVar14 = uVar13 + *(int *)(auStack_58 + uVar6 * 4);
      uVar4 = (uint)(iVar3 << ((byte)uVar13 & 7)) >>
              (-(char)*(int *)(auStack_58 + uVar6 * 4) & 0x1fU);
      uVar13 = uVar14;
      if (uVar5 < uVar14) {
        uVar13 = uVar5;
      }
      *(uint *)(param_1 + 1) = uVar13;
      if (0 < (int)uVar9) {
        uVar12 = uVar12 + iVar7;
        if (param_3 == 0 || param_2 == 0) {
          if (param_3 == 0) {
            uVar16 = 0;
            do {
              uVar16 = uVar16 + 1;
              *(short *)(param_2 + (long)(int)uVar12 * 2) = (short)((int)uVar4 % param_6) - param_4;
              uVar12 = uVar12 - 1;
              uVar4 = (int)uVar4 / param_6;
            } while (uVar16 < uVar6);
          }
          else if (param_2 == 0) {
            uVar16 = 0;
            do {
              uVar16 = uVar16 + 1;
              *(short *)(param_3 + (long)(int)uVar12 * 2) = (short)((int)uVar4 % param_6) - param_4;
              uVar12 = uVar12 - 1;
              uVar4 = (int)uVar4 / param_6;
            } while (uVar16 < uVar6);
          }
        }
        else {
          do {
            if ((uVar12 & 1) == 0) {
              iVar3 = (int)uVar12 >> 1;
              lVar10 = param_2;
            }
            else {
              iVar3 = (int)uVar12 / 2;
              lVar10 = param_3;
            }
            uVar12 = uVar12 - 1;
            uVar15 = uVar15 - 1;
            *(short *)(lVar10 + (long)iVar3 * 2) = (short)((int)uVar4 % param_6) - param_4;
            uVar4 = (int)uVar4 / param_6;
          } while (uVar15 != 0);
        }
      }
      iVar11 = iVar11 + uVar2;
      uVar8 = uVar8 - uVar2;
      iVar7 = iVar7 + uVar2;
    } while (iVar11 < (int)param_5);
  }
code_r0x001bdabd:
  return;
}

