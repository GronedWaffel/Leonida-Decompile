/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_h_loop_filter_chroma422_mbaff_14_c
               (ushort *param_1,ulong param_2,int param_3,int param_4,long param_5)

{
  ushort *puVar1;
  char cVar2;
  ushort uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  ushort uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  
  uVar5 = param_4 * 0x40;
  lVar9 = 0;
  lVar4 = (long)param_2 >> 1;
  do {
    while (cVar2 = *(char *)(param_5 + lVar9), cVar2 < '\x01') {
      param_1 = param_1 + (param_2 & 0xfffffffffffffffe);
      lVar9 = lVar9 + 1;
      if (lVar9 == 4) {
        return;
      }
    }
    uVar10 = param_1[-1];
    uVar12 = (uint)uVar10;
    uVar3 = *param_1;
    iVar8 = cVar2 * -0x40 + 0x3f;
    iVar13 = cVar2 * 0x40 + -0x3f;
    uVar14 = uVar10 - uVar3;
    iVar17 = uVar3 - uVar12;
    if ((uint)uVar10 <= (uint)uVar3) {
      uVar14 = (ushort)iVar17;
    }
    if ((int)(uint)uVar14 < param_3 * 0x40) {
      uVar15 = (uint)param_1[-2];
      iVar11 = uVar15 - uVar12;
      if (uVar15 < uVar12) {
        iVar11 = uVar12 - param_1[-2];
      }
      if (iVar11 < (int)uVar5) {
        uVar7 = (uint)uVar3;
        uVar6 = (uint)param_1[1];
        uVar16 = uVar6 - uVar7;
        if (uVar6 < uVar7) {
          uVar16 = uVar7 - uVar6;
        }
        if (uVar16 < uVar5) {
          iVar11 = (int)((uVar15 - param_1[1]) + 4 + iVar17 * 4) >> 3;
          iVar17 = iVar13;
          if (iVar11 < iVar13) {
            iVar17 = iVar11;
          }
          if (iVar11 < iVar8) {
            iVar17 = iVar8;
          }
          uVar12 = ~((int)(uVar12 + iVar17) >> 0x1f) & uVar12 + iVar17;
          uVar10 = (ushort)uVar12;
          if (0x3ffe < (int)uVar12) {
            uVar10 = 0x3fff;
          }
          param_1[-1] = uVar10;
          uVar12 = ~((int)(uVar7 - iVar17) >> 0x1f) & uVar7 - iVar17;
          uVar10 = (ushort)uVar12;
          if (0x3ffe < (int)uVar12) {
            uVar10 = 0x3fff;
          }
          *param_1 = uVar10;
        }
      }
    }
    uVar10 = param_1[lVar4 + -1];
    uVar12 = (uint)uVar10;
    uVar3 = param_1[lVar4];
    puVar1 = param_1 + lVar4;
    uVar14 = uVar10 - uVar3;
    iVar17 = uVar3 - uVar12;
    if ((uint)uVar10 <= (uint)uVar3) {
      uVar14 = (ushort)iVar17;
    }
    if ((int)(uint)uVar14 < param_3 * 0x40) {
      uVar15 = (uint)param_1[lVar4 + -2];
      iVar11 = uVar15 - uVar12;
      if (uVar15 < uVar12) {
        iVar11 = uVar12 - param_1[lVar4 + -2];
      }
      if (iVar11 < (int)uVar5) {
        uVar7 = (uint)param_1[lVar4 + 1];
        uVar6 = (uint)uVar3;
        uVar16 = uVar7 - uVar6;
        if (uVar7 < uVar6) {
          uVar16 = uVar6 - param_1[lVar4 + 1];
        }
        if (uVar16 < uVar5) {
          iVar17 = (int)((uVar15 - uVar7) + 4 + iVar17 * 4) >> 3;
          if (iVar17 < iVar13) {
            iVar13 = iVar17;
          }
          if (iVar17 < iVar8) {
            iVar13 = iVar8;
          }
          uVar12 = ~((int)(uVar12 + iVar13) >> 0x1f) & uVar12 + iVar13;
          uVar10 = (ushort)uVar12;
          if (0x3ffe < (int)uVar12) {
            uVar10 = 0x3fff;
          }
          puVar1[-1] = uVar10;
          uVar12 = ~((int)(uVar6 - iVar13) >> 0x1f) & uVar6 - iVar13;
          uVar10 = (ushort)uVar12;
          if (0x3ffe < (int)uVar12) {
            uVar10 = 0x3fff;
          }
          *puVar1 = uVar10;
        }
      }
    }
    param_1 = puVar1 + lVar4;
    lVar9 = lVar9 + 1;
  } while (lVar9 != 4);
  return;
}

