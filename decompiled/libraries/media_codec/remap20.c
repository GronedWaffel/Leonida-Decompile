/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void remap20(long *param_1,long param_2,int param_3,uint param_4,int param_5)

{
  undefined1 uVar1;
  long lVar2;
  long lVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  if (0x1d < param_3 - 5U) {
code_r0x001afddb:
    *param_1 = param_2;
    return;
  }
  lVar2 = *param_1;
  switch(param_3) {
  case 5:
  case 10:
    if (0 < (int)param_4) {
      lVar3 = 0;
      if (param_5 == 0) {
        do {
          *(undefined1 *)(lVar2 + 10 + lVar3) = 0;
          uVar1 = *(undefined1 *)(param_2 + 4 + lVar3);
          *(undefined1 *)(lVar2 + 8 + lVar3) = uVar1;
          *(undefined1 *)(lVar2 + 9 + lVar3) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 3 + lVar3);
          *(undefined1 *)(lVar2 + 6 + lVar3) = uVar1;
          *(undefined1 *)(lVar2 + 7 + lVar3) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 2 + lVar3);
          *(undefined1 *)(lVar2 + 4 + lVar3) = uVar1;
          *(undefined1 *)(lVar2 + 5 + lVar3) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 1 + lVar3);
          *(undefined1 *)(lVar2 + 2 + lVar3) = uVar1;
          *(undefined1 *)(lVar2 + 3 + lVar3) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + lVar3);
          *(undefined1 *)(lVar2 + lVar3) = uVar1;
          *(undefined1 *)(lVar2 + 1 + lVar3) = uVar1;
          lVar3 = lVar3 + 0x22;
        } while ((ulong)param_4 * 0x22 != lVar3);
      }
      else {
        do {
          uVar1 = *(undefined1 *)(param_2 + 9 + lVar3);
          *(undefined1 *)(lVar2 + 0x12 + lVar3) = uVar1;
          *(undefined1 *)(lVar2 + 0x13 + lVar3) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 8 + lVar3);
          *(undefined1 *)(lVar2 + 0x10 + lVar3) = uVar1;
          *(undefined1 *)(lVar2 + 0x11 + lVar3) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 7 + lVar3);
          *(undefined1 *)(lVar2 + 0xe + lVar3) = uVar1;
          *(undefined1 *)(lVar2 + 0xf + lVar3) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 6 + lVar3);
          *(undefined1 *)(lVar2 + 0xc + lVar3) = uVar1;
          *(undefined1 *)(lVar2 + 0xd + lVar3) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 5 + lVar3);
          *(undefined1 *)(lVar2 + 10 + lVar3) = uVar1;
          *(undefined1 *)(lVar2 + 0xb + lVar3) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 4 + lVar3);
          *(undefined1 *)(lVar2 + 8 + lVar3) = uVar1;
          *(undefined1 *)(lVar2 + 9 + lVar3) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 3 + lVar3);
          *(undefined1 *)(lVar2 + 6 + lVar3) = uVar1;
          *(undefined1 *)(lVar2 + 7 + lVar3) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 2 + lVar3);
          *(undefined1 *)(lVar2 + 4 + lVar3) = uVar1;
          *(undefined1 *)(lVar2 + 5 + lVar3) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + 1 + lVar3);
          *(undefined1 *)(lVar2 + 2 + lVar3) = uVar1;
          *(undefined1 *)(lVar2 + 3 + lVar3) = uVar1;
          uVar1 = *(undefined1 *)(param_2 + lVar3);
          *(undefined1 *)(lVar2 + lVar3) = uVar1;
          *(undefined1 *)(lVar2 + 1 + lVar3) = uVar1;
          lVar3 = lVar3 + 0x22;
        } while ((ulong)param_4 * 0x22 != lVar3);
      }
    }
    break;
  default:
    goto code_r0x001afddb;
  case 0x11:
  case 0x22:
    if (0 < (int)param_4) {
      lVar3 = 0;
      do {
        sVar4 = (short)*(char *)(param_2 + 1 + lVar3) + *(char *)(param_2 + lVar3) * 2;
        *(char *)(lVar2 + lVar3) =
             ((char)((int)sVar4 / 3) + (char)(sVar4 >> 7)) - (char)(sVar4 * 0x5556 >> 0x1f);
        sVar4 = (short)*(char *)(param_2 + 1 + lVar3) + *(char *)(param_2 + 2 + lVar3) * 2;
        *(char *)(lVar2 + 1 + lVar3) =
             ((char)((int)sVar4 / 3) + (char)(sVar4 >> 7)) - (char)(sVar4 * 0x5556 >> 0x1f);
        sVar4 = (short)*(char *)(param_2 + 4 + lVar3) + *(char *)(param_2 + 3 + lVar3) * 2;
        *(char *)(lVar2 + 2 + lVar3) =
             ((char)((int)sVar4 / 3) + (char)(sVar4 >> 7)) - (char)(sVar4 * 0x5556 >> 0x1f);
        sVar4 = (short)*(char *)(param_2 + 4 + lVar3) + *(char *)(param_2 + 5 + lVar3) * 2;
        *(char *)(lVar2 + 3 + lVar3) =
             ((char)((int)sVar4 / 3) + (char)(sVar4 >> 7)) - (char)(sVar4 * 0x5556 >> 0x1f);
        uVar7 = (int)*(char *)(param_2 + 7 + lVar3) + (int)*(char *)(param_2 + 6 + lVar3);
        *(char *)(lVar2 + 4 + lVar3) = (char)(((uVar7 & 0xffff) >> 0xf) + uVar7 >> 1);
        uVar7 = (int)*(char *)(param_2 + 9 + lVar3) + (int)*(char *)(param_2 + 8 + lVar3);
        *(char *)(lVar2 + 5 + lVar3) = (char)(((uVar7 & 0xffff) >> 0xf) + uVar7 >> 1);
        *(undefined1 *)(lVar2 + 6 + lVar3) = *(undefined1 *)(param_2 + 10 + lVar3);
        *(undefined1 *)(lVar2 + 7 + lVar3) = *(undefined1 *)(param_2 + 0xb + lVar3);
        uVar7 = (int)*(char *)(param_2 + 0xd + lVar3) + (int)*(char *)(param_2 + 0xc + lVar3);
        *(char *)(lVar2 + 8 + lVar3) = (char)(((uVar7 & 0xffff) >> 0xf) + uVar7 >> 1);
        uVar7 = (int)*(char *)(param_2 + 0xf + lVar3) + (int)*(char *)(param_2 + 0xe + lVar3);
        *(char *)(lVar2 + 9 + lVar3) = (char)(((uVar7 & 0xffff) >> 0xf) + uVar7 >> 1);
        *(undefined1 *)(lVar2 + 10 + lVar3) = *(undefined1 *)(param_2 + 0x10 + lVar3);
        if (param_5 != 0) {
          *(undefined1 *)(lVar2 + 0xb + lVar3) = *(undefined1 *)(param_2 + 0x11 + lVar3);
          *(undefined1 *)(lVar2 + 0xc + lVar3) = *(undefined1 *)(param_2 + 0x12 + lVar3);
          *(undefined1 *)(lVar2 + 0xd + lVar3) = *(undefined1 *)(param_2 + 0x13 + lVar3);
          uVar7 = (int)*(char *)(param_2 + 0x15 + lVar3) + (int)*(char *)(param_2 + 0x14 + lVar3);
          *(char *)(lVar2 + 0xe + lVar3) = (char)(((uVar7 & 0xffff) >> 0xf) + uVar7 >> 1);
          uVar7 = (int)*(char *)(param_2 + 0x17 + lVar3) + (int)*(char *)(param_2 + 0x16 + lVar3);
          *(char *)(lVar2 + 0xf + lVar3) = (char)(((uVar7 & 0xffff) >> 0xf) + uVar7 >> 1);
          uVar7 = (int)*(char *)(param_2 + 0x19 + lVar3) + (int)*(char *)(param_2 + 0x18 + lVar3);
          *(char *)(lVar2 + 0x10 + lVar3) = (char)(((uVar7 & 0xffff) >> 0xf) + uVar7 >> 1);
          uVar7 = (int)*(char *)(param_2 + 0x1b + lVar3) + (int)*(char *)(param_2 + 0x1a + lVar3);
          *(char *)(lVar2 + 0x11 + lVar3) = (char)(((uVar7 & 0xffff) >> 0xf) + uVar7 >> 1);
          iVar5 = (int)*(char *)(param_2 + 0x1e + lVar3) +
                  (int)*(char *)(param_2 + 0x1d + lVar3) + (int)*(char *)(param_2 + 0x1c + lVar3);
          iVar8 = (int)*(char *)(param_2 + 0x1f + lVar3);
          uVar6 = iVar5 + iVar8;
          uVar7 = iVar8 + 3 + iVar5;
          if (-1 < (short)uVar6) {
            uVar7 = uVar6;
          }
          *(char *)(lVar2 + 0x12 + lVar3) = (char)(uVar7 >> 2);
          uVar7 = (int)*(char *)(param_2 + 0x21 + lVar3) + (int)*(char *)(param_2 + 0x20 + lVar3);
          *(char *)(lVar2 + 0x13 + lVar3) = (char)(((uVar7 & 0xffff) >> 0xf) + uVar7 >> 1);
        }
        lVar3 = lVar3 + 0x22;
      } while ((ulong)param_4 * 0x22 != lVar3);
    }
  }
  return;
}

