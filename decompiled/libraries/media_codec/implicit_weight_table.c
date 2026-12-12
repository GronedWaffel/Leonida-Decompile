/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void implicit_weight_table(long param_1,long param_2,uint param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  long *plVar15;
  undefined1 auVar16 [16];
  int iStack_3c;
  
  auVar16._0_12_ = ZEXT812(0);
  auVar16._12_4_ = 0;
  *(undefined1 (*) [16])(param_2 + 0xa8) = auVar16;
  uVar3 = _UNK_005b0bf8;
  if ((int)param_3 < 0) {
    piVar5 = (int *)(*(long *)(param_1 + 0x6f50) + 0x84 + (long)*(int *)(param_1 + 0x795c) * 4);
    if ((long)*(int *)(param_1 + 0x795c) == 3) {
      piVar5 = (int *)(*(long *)(param_1 + 0x6f50) + 0x90);
    }
    uVar10 = *(uint *)(param_2 + 0x58b0);
    iStack_3c = *piVar5;
    uVar14 = *(uint *)(param_2 + 0x58b4);
    uVar11 = 0;
    if ((((uVar10 == 1) && (uVar10 = 1, uVar11 = 0, uVar14 == 1)) &&
        (uVar14 = 1, uVar11 = 0, *(int *)(param_1 + 0x7958) == 0)) &&
       (uVar10 = 1,
       (long)*(int *)(param_2 + 0x6368) + (long)*(int *)(param_2 + 0x58e8) == (long)iStack_3c * 2))
    {
      *(undefined8 *)(param_2 + 0x98) = 0;
      return;
    }
  }
  else {
    iStack_3c = *(int *)(*(long *)(param_1 + 0x6f50) + 0x88 + (ulong)param_3 * 4);
    uVar10 = *(int *)(param_2 + 0x58b0) * 2 + 0x10;
    uVar14 = *(int *)(param_2 + 0x58b4) * 2 + 0x10;
    uVar11 = 0x10;
  }
  *(undefined8 *)(param_2 + 0x98) = _UNK_005b0bf0;
  *(undefined8 *)(param_2 + 0xa0) = uVar3;
  if (((int)uVar11 < (int)uVar10) && ((int)uVar11 < (int)uVar14)) {
    uVar9 = (ulong)uVar11;
    if ((int)param_3 < 0) {
      lVar6 = uVar9 * 0x38;
      lVar12 = uVar14 - uVar9;
      lVar13 = uVar9 * 0x188 + 0x9bc + param_2;
      do {
        iVar1 = *(int *)(param_2 + 0x58e8 + uVar9 * 0x38);
        lVar2 = *(long *)(param_2 + 0x58f0 + uVar9 * 0x38);
        uVar14 = iStack_3c - iVar1;
        if ((int)uVar14 < -0x7f) {
          uVar14 = 0xffffff80;
        }
        if (0x7e < (int)uVar14) {
          uVar14 = 0x7f;
        }
        lVar7 = 0;
        plVar15 = (long *)(lVar6 + 0x6370 + param_2);
        do {
          iVar8 = 0x20;
          if (((*(int *)(lVar2 + 0xa0) == 0) && (*(int *)(*plVar15 + 0xa0) == 0)) &&
             (uVar11 = (int)plVar15[-1] - iVar1, uVar11 != 0)) {
            if ((int)uVar11 < -0x7f) {
              uVar11 = 0xffffff80;
            }
            if (0x7e < (int)uVar11) {
              uVar11 = 0x7f;
            }
            uVar4 = -uVar11;
            if ((int)-uVar11 < 0) {
              uVar4 = uVar11;
            }
            iVar8 = (int)((int)(short)((int)((uint)(ushort)((short)(uVar4 >> 1) >> 0xf) << 0x10 |
                                            uVar4 >> 1 & 0xffff | 0x4000) / (int)(short)uVar11) *
                          uVar14 + 0x20) >> 8;
            if (iVar8 + 0x40U < 0xc1) {
              iVar8 = 0x40 - iVar8;
            }
            else {
              iVar8 = 0x20;
            }
          }
          *(int *)(lVar13 + lVar7 * 8) = iVar8;
          *(int *)(lVar13 + -4 + lVar7 * 8) = iVar8;
          lVar7 = lVar7 + 1;
          plVar15 = plVar15 + 7;
        } while (lVar12 != lVar7);
        uVar9 = uVar9 + 1;
        lVar13 = lVar13 + 0x180;
      } while (uVar9 != uVar10);
    }
    else {
      lVar12 = uVar14 - uVar9;
      lVar6 = uVar9 * 0x38;
      lVar13 = param_2 + 0x9b8 + uVar9 * 0x188 + (ulong)param_3 * 4;
      do {
        iVar1 = *(int *)(param_2 + 0x58e8 + uVar9 * 0x38);
        lVar2 = *(long *)(param_2 + 0x58f0 + uVar9 * 0x38);
        uVar14 = iStack_3c - iVar1;
        if ((int)uVar14 < -0x7f) {
          uVar14 = 0xffffff80;
        }
        if (0x7e < (int)uVar14) {
          uVar14 = 0x7f;
        }
        lVar7 = 0;
        plVar15 = (long *)(lVar6 + 0x6370 + param_2);
        do {
          iVar8 = 0x20;
          if (((*(int *)(lVar2 + 0xa0) == 0) && (*(int *)(*plVar15 + 0xa0) == 0)) &&
             (uVar11 = (int)plVar15[-1] - iVar1, uVar11 != 0)) {
            if ((int)uVar11 < -0x7f) {
              uVar11 = 0xffffff80;
            }
            if (0x7e < (int)uVar11) {
              uVar11 = 0x7f;
            }
            uVar4 = -uVar11;
            if ((int)-uVar11 < 0) {
              uVar4 = uVar11;
            }
            iVar8 = (int)((int)(short)((int)((uint)(ushort)((short)(uVar4 >> 1) >> 0xf) << 0x10 |
                                            uVar4 >> 1 & 0xffff | 0x4000) / (int)(short)uVar11) *
                          uVar14 + 0x20) >> 8;
            if (iVar8 + 0x40U < 0xc1) {
              iVar8 = 0x40 - iVar8;
            }
            else {
              iVar8 = 0x20;
            }
          }
          *(int *)(lVar13 + lVar7 * 8) = iVar8;
          lVar7 = lVar7 + 1;
          plVar15 = plVar15 + 7;
        } while (lVar12 != lVar7);
        uVar9 = uVar9 + 1;
        lVar13 = lVar13 + 0x180;
      } while (uVar9 != uVar10);
    }
  }
  return;
}

