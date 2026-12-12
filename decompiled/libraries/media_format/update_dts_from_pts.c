/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void update_dts_from_pts(long param_1,int param_2,long *param_3)

{
  long *plVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  byte bVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long alStack_b8 [5];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  lVar6 = *(long *)(*(long *)(param_1 + 0x30) + (long)param_2 * 8);
  lVar7 = *(long *)(lVar6 + 0xf8);
  uVar3 = *(uint *)(lVar7 + 0xac);
  alStack_b8[1] = _UNK_005e43e0;
  alStack_b8[2] = _UNK_005e43e0;
  alStack_b8[3] = _UNK_005e43e0;
  alStack_b8[4] = _UNK_005e43e0;
  uStack_90 = _UNK_005e43e0;
  uStack_88 = _UNK_005e43e0;
  uStack_80 = _UNK_005e43e0;
  uStack_78 = _UNK_005e43e0;
  uStack_70 = _UNK_005e43e0;
  uStack_68 = _UNK_005e43e0;
  uStack_60 = _UNK_005e43e0;
  uStack_58 = _UNK_005e43e0;
  uStack_50 = _UNK_005e43e0;
  uStack_48 = _UNK_005e43e0;
  uStack_40 = _UNK_005e43e0;
  uStack_38 = 0x8000000000000000;
  if ((param_3 != (long *)0x0) && ((int)uVar3 < 0x11)) {
    do {
      if ((*(int *)((long)param_3 + 0x2c) == param_2) &&
         (lVar15 = param_3[2], lVar15 != -0x8000000000000000)) {
        alStack_b8[0] = lVar15;
        if (0 < (int)uVar3) {
          uVar11 = 0;
          do {
            lVar12 = alStack_b8[uVar11 + 1];
            if (lVar15 <= lVar12) break;
            alStack_b8[uVar11 + 1] = lVar15;
            alStack_b8[uVar11] = lVar12;
            uVar11 = uVar11 + 1;
          } while (uVar3 != uVar11);
        }
        lVar15 = param_3[3];
        iVar4 = *(int *)(*(long *)(lVar6 + 0x10) + 4);
        if (((iVar4 == 0x1b) || (iVar4 == 0xc3)) || (iVar4 == 0xac)) {
          uVar5 = *(uint *)(lVar7 + 0xac);
          if (lVar15 == -0x8000000000000000) {
            lVar12 = alStack_b8[0];
            if (0 < (int)uVar5) {
              uVar13 = 0;
              lVar15 = -0x8000000000000000;
              uVar11 = 0x7fffffffffffffff;
              do {
                uVar14 = (ulong)*(byte *)(lVar6 + 0x238 + uVar13);
                if (uVar14 != 0) {
                  uVar9 = *(ulong *)(lVar6 + 0x1b0 + uVar13 * 8);
                  if (uVar9 >> 0x20 == 0) {
                    uVar9 = (uVar9 & 0xffffffff) / uVar14;
                  }
                  else {
                    uVar9 = (long)uVar9 / (long)uVar14;
                  }
                  if ((long)uVar9 < (long)uVar11) {
                    lVar15 = alStack_b8[uVar13];
                    uVar11 = uVar9;
                  }
                }
                uVar13 = uVar13 + 1;
              } while (uVar5 != uVar13);
              goto code_r0x001839b0;
            }
          }
          else {
            lVar12 = lVar15;
            if (0 < (int)uVar5) {
              uVar11 = 0;
              do {
                lVar12 = alStack_b8[uVar11];
                if (lVar12 != -0x8000000000000000) {
                  lVar8 = *(long *)(lVar6 + 0x1b0 + uVar11 * 8);
                  uVar13 = lVar15 - lVar12;
                  if (lVar15 < lVar12) {
                    uVar13 = lVar12 - lVar15;
                  }
                  lVar12 = lVar8 + uVar13;
                  if (0x7fffffffffffffffU - lVar8 < uVar13) {
                    lVar12 = 0x7fffffffffffffff;
                  }
                  *(long *)(lVar6 + 0x1b0 + uVar11 * 8) = lVar12;
                  bVar10 = *(char *)(lVar6 + 0x238 + uVar11) + 1;
                  *(byte *)(lVar6 + 0x238 + uVar11) = bVar10;
                  if (0xfa < bVar10) {
                    plVar1 = (long *)(lVar6 + 0x1b0 + uVar11 * 8);
                    *plVar1 = *plVar1 >> 1;
                    pbVar2 = (byte *)(lVar6 + 0x238 + uVar11);
                    *pbVar2 = *pbVar2 >> 1;
                  }
                }
                uVar11 = uVar11 + 1;
              } while (uVar5 != uVar11);
              goto code_r0x001839b0;
            }
          }
        }
        else {
code_r0x001839b0:
          lVar12 = alStack_b8[0];
          if (lVar15 != -0x8000000000000000) {
            lVar12 = lVar15;
          }
        }
        param_3[3] = lVar12;
      }
      plVar1 = (long *)*param_3;
      if ((long *)*param_3 == (long *)0x0) {
        if (param_3 != *(long **)(param_1 + 0x1f8)) {
          return;
        }
        plVar1 = *(long **)(param_1 + 0x250);
      }
      param_3 = plVar1;
    } while (param_3 != (long *)0x0);
  }
  return;
}

