/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_h_loop_filter_chroma422_mbaff_10_c
               (ushort *param_1,ulong param_2,int param_3,int param_4,long param_5)

{
  ushort *puVar1;
  char cVar2;
  ushort uVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  ushort uVar11;
  int iVar12;
  uint uVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  
  uVar5 = param_4 * 4;
  lVar10 = 0;
  lVar4 = (long)param_2 >> 1;
  do {
    while (cVar2 = *(char *)(param_5 + lVar10), cVar2 < '\x01') {
      param_1 = param_1 + (param_2 & 0xfffffffffffffffe);
      lVar10 = lVar10 + 1;
      if (lVar10 == 4) {
        return;
      }
    }
    uVar11 = param_1[-1];
    uVar13 = (uint)uVar11;
    iVar8 = cVar2 * 4 + -3;
    iVar6 = cVar2 * -4 + 3;
    uVar3 = *param_1;
    uVar14 = uVar11 - uVar3;
    iVar17 = uVar3 - uVar13;
    if ((uint)uVar11 <= (uint)uVar3) {
      uVar14 = (ushort)iVar17;
    }
    if ((int)(uint)uVar14 < param_3 * 4) {
      uVar15 = (uint)param_1[-2];
      iVar12 = uVar15 - uVar13;
      if (uVar15 < uVar13) {
        iVar12 = uVar13 - param_1[-2];
      }
      if (iVar12 < (int)uVar5) {
        uVar7 = (uint)uVar3;
        uVar9 = (uint)param_1[1];
        uVar16 = uVar9 - uVar7;
        if (uVar9 < uVar7) {
          uVar16 = uVar7 - uVar9;
        }
        if (uVar16 < uVar5) {
          iVar12 = (int)((uVar15 - param_1[1]) + 4 + iVar17 * 4) >> 3;
          iVar17 = iVar8;
          if (iVar12 < iVar8) {
            iVar17 = iVar12;
          }
          if (iVar12 < iVar6) {
            iVar17 = iVar6;
          }
          uVar13 = ~((int)(uVar13 + iVar17) >> 0x1f) & uVar13 + iVar17;
          uVar11 = (ushort)uVar13;
          if (0x3fe < (int)uVar13) {
            uVar11 = 0x3ff;
          }
          param_1[-1] = uVar11;
          uVar13 = ~((int)(uVar7 - iVar17) >> 0x1f) & uVar7 - iVar17;
          uVar11 = (ushort)uVar13;
          if (0x3fe < (int)uVar13) {
            uVar11 = 0x3ff;
          }
          *param_1 = uVar11;
        }
      }
    }
    uVar11 = param_1[lVar4 + -1];
    uVar13 = (uint)uVar11;
    uVar3 = param_1[lVar4];
    puVar1 = param_1 + lVar4;
    uVar14 = uVar11 - uVar3;
    iVar17 = uVar3 - uVar13;
    if ((uint)uVar11 <= (uint)uVar3) {
      uVar14 = (ushort)iVar17;
    }
    if ((int)(uint)uVar14 < param_3 * 4) {
      uVar15 = (uint)param_1[lVar4 + -2];
      iVar12 = uVar15 - uVar13;
      if (uVar15 < uVar13) {
        iVar12 = uVar13 - param_1[lVar4 + -2];
      }
      if (iVar12 < (int)uVar5) {
        uVar7 = (uint)uVar3;
        uVar9 = (uint)param_1[lVar4 + 1];
        uVar16 = uVar9 - uVar7;
        if (uVar9 < uVar7) {
          uVar16 = uVar7 - uVar9;
        }
        if (uVar16 < uVar5) {
          iVar17 = (int)((uVar15 - param_1[lVar4 + 1]) + 4 + iVar17 * 4) >> 3;
          if (iVar17 < iVar8) {
            iVar8 = iVar17;
          }
          if (iVar17 < iVar6) {
            iVar8 = iVar6;
          }
          uVar13 = ~((int)(uVar13 + iVar8) >> 0x1f) & uVar13 + iVar8;
          uVar11 = (ushort)uVar13;
          if (0x3fe < (int)uVar13) {
            uVar11 = 0x3ff;
          }
          puVar1[-1] = uVar11;
          uVar13 = ~((int)(uVar7 - iVar8) >> 0x1f) & uVar7 - iVar8;
          uVar11 = (ushort)uVar13;
          if (0x3fe < (int)uVar13) {
            uVar11 = 0x3ff;
          }
          *puVar1 = uVar11;
        }
      }
    }
    param_1 = puVar1 + lVar4;
    lVar10 = lVar10 + 1;
  } while (lVar10 != 4);
  return;
}

