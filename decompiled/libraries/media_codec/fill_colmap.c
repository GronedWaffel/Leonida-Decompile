/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong fill_colmap(long param_1,long param_2,long param_3,uint param_4,uint param_5,int param_6,
                 int param_7)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  long *plVar14;
  bool bVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [32];
  
  lVar2 = *(long *)(param_2 + 0x6370);
  uVar4 = 0;
  uVar7 = *(uint *)(param_2 + 0x58b0);
  if (param_7 == 0) {
    bVar15 = *(int *)(param_1 + 0x795c) != 3;
  }
  else {
    uVar7 = uVar7 * 2 + 0x10;
    bVar15 = true;
  }
  uVar5 = (ulong)param_4;
  lVar9 = (long)param_6;
  auVar16._0_12_ = ZEXT812(0);
  auVar16._12_4_ = 0;
  lVar6 = uVar5 * 0xc0;
  *(undefined1 (*) [32])(param_3 + 0xa0 + lVar6) = ZEXT1632(auVar16);
  *(undefined1 (*) [32])(param_3 + 0x80 + lVar6) = ZEXT1632(auVar16);
  auVar17 = ZEXT1632(auVar16);
  *(undefined1 (*) [32])(param_3 + 0x60 + lVar6) = auVar17;
  *(undefined1 (*) [32])(param_3 + 0x40 + lVar6) = auVar17;
  *(undefined1 (*) [32])(param_3 + 0x20 + lVar6) = auVar17;
  *(undefined1 (*) [32])(param_3 + lVar6) = auVar17;
  if (0 < *(int *)(lVar2 + lVar9 * 8 + 0x2a4 + uVar5 * 4)) {
    uVar3 = (uint)(param_7 != 0) * 0x10;
    uVar4 = (ulong)uVar3;
    if ((int)uVar3 < (int)uVar7) {
      uVar4 = (ulong)uVar3;
      param_3 = param_3 + lVar6;
      lVar8 = 0;
      lVar6 = lVar2 + 0x2a4 + lVar9 * 8;
      lVar9 = uVar5 * 0x80 + 0xa4 + lVar9 * 0x100 + lVar2;
      do {
        uVar12 = *(uint *)(lVar9 + lVar8 * 4);
        if (bVar15) {
          if ((~uVar12 & 3) == 0) {
            uVar12 = uVar12 & 0xfffffffd;
          }
        }
        else {
          uVar12 = uVar12 | 3;
        }
        lVar11 = 0;
        plVar14 = (long *)(uVar4 * 0x38 + 0x58f0 + param_2);
        do {
          if ((*(uint *)((long)plVar14 + -0xc) & 3) + *(int *)(*plVar14 + 0x94) * 4 == uVar12) {
            uVar12 = (uVar3 - 0x10) - (int)lVar11 ^ param_5;
            if (param_7 == 0) {
              uVar12 = uVar3 - (int)lVar11;
            }
            if (*(int *)(lVar2 + 0x2b4) != 0) {
              *(uint *)(param_3 + (long)(int)param_5 * 4 + 0x40 + lVar8 * 8) = uVar12;
            }
            if (!(bool)(param_5 != 0 & bVar15)) {
              *(uint *)(param_3 + lVar8 * 4) = uVar12;
            }
            break;
          }
          lVar11 = lVar11 + -1;
          plVar14 = plVar14 + 7;
        } while (uVar4 - uVar7 != lVar11);
        iVar1 = *(int *)(lVar6 + uVar5 * 4);
        lVar8 = lVar8 + 1;
      } while (lVar8 < iVar1);
      if (0 < iVar1) {
        plVar14 = (long *)(uVar4 * 0x38 + 0x58f0 + param_2);
        lVar8 = 0;
        do {
          uVar3 = *(uint *)(lVar9 + lVar8 * 4);
          plVar10 = plVar14;
          uVar13 = uVar4;
          if (bVar15) {
            if ((~uVar3 & 3) == 0) {
              uVar3 = uVar3 & 0xfffffffe;
            }
          }
          else {
            uVar3 = uVar3 | 3;
          }
          do {
            if ((*(uint *)((long)plVar10 + -0xc) & 3) + *(int *)(*plVar10 + 0x94) * 4 == uVar3) {
              uVar3 = (uint)uVar13 - 0x10 ^ param_5;
              if (param_7 == 0) {
                uVar3 = (uint)uVar13;
              }
              if (*(int *)(lVar2 + 0x2b4) != 0) {
                *(uint *)(param_3 + (long)(int)(param_5 ^ 1) * 4 + 0x40 + lVar8 * 8) = uVar3;
              }
              if (!(bool)((param_5 ^ 1) != 0 & bVar15)) {
                *(uint *)(param_3 + lVar8 * 4) = uVar3;
              }
              break;
            }
            uVar13 = uVar13 + 1;
            plVar10 = plVar10 + 7;
          } while (uVar7 != uVar13);
          lVar8 = lVar8 + 1;
        } while (lVar8 < *(int *)(lVar6 + uVar5 * 4));
      }
    }
  }
  return uVar4;
}

