/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void detect_bdmv_dovi_group(long param_1,long param_2,int param_3)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  if (param_3 == 0x564d4448) {
    uVar3 = (ulong)*(uint *)(param_2 + 0x614);
    if (uVar3 < 0x80) {
      if (uVar3 != 0) {
        lVar5 = 0;
        do {
          if (*(int *)(param_2 + 0x618 + lVar5) == 6) {
            return;
          }
          lVar5 = lVar5 + 0x410;
        } while (uVar3 * 0x410 - lVar5 != 0);
      }
      if ((ulong)*(uint *)(param_2 + 0x210) != 0) {
        uVar7 = 0;
        lVar6 = 0;
        lVar5 = 0;
        do {
          uVar1 = *(uint *)(param_2 + 0x214 + uVar7 * 8);
          lVar4 = lVar5;
          if ((((-1 < (long)(int)uVar1) && (uVar1 < *(uint *)(*(long *)(param_1 + 8) + 0x2c))) &&
              (lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 8) + 0x30) + (long)(int)uVar1 * 8),
              *(int *)(*(long *)(lVar2 + 0x10) + 4) == 0xac)) &&
             ((lVar4 = lVar2, *(int *)(lVar2 + 0xc) != 0x1011 &&
              (lVar4 = lVar5, *(int *)(lVar2 + 0xc) == 0x1015)))) {
            lVar6 = lVar2;
          }
          uVar7 = uVar7 + 1;
          lVar5 = lVar4;
        } while (*(uint *)(param_2 + 0x210) != uVar7);
        if (lVar4 != 0 && lVar6 != 0) {
          lVar5 = uVar3 * 0x410;
          *(uint *)(param_2 + 0x614) = *(uint *)(param_2 + 0x614) + 1;
          *(undefined4 *)(param_2 + 0x618 + lVar5) = 6;
          *(undefined4 *)(param_2 + 0x61c + lVar5) = *(undefined4 *)(lVar6 + 0xc);
          *(long *)(param_2 + 0x628 + lVar5) = lVar4;
          *(long *)(param_2 + 0x630 + lVar5) = lVar6;
          *(undefined4 *)(param_2 + 0x624 + lVar5) = 2;
        }
      }
    }
  }
  return;
}

