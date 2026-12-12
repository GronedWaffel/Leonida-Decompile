/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_h_loop_filter_chroma422_9_c
               (ushort *param_1,long param_2,int param_3,int param_4,long param_5)

{
  ushort *puVar1;
  ushort *puVar2;
  char cVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  
  param_3 = param_3 * 2;
  uVar5 = param_4 * 2;
  param_2 = param_2 >> 1;
  lVar12 = 0;
  do {
    while (cVar3 = *(char *)(param_5 + lVar12), cVar3 < '\x01') {
      param_1 = param_1 + param_2 * 4;
      lVar12 = lVar12 + 1;
      if (lVar12 == 4) {
        return;
      }
    }
    uVar6 = param_1[-1];
    uVar8 = (uint)uVar6;
    iVar13 = cVar3 * 2 + -1;
    iVar9 = cVar3 * -2 + 1;
    uVar4 = *param_1;
    uVar14 = uVar6 - uVar4;
    iVar17 = uVar4 - uVar8;
    if ((uint)uVar6 <= (uint)uVar4) {
      uVar14 = (ushort)iVar17;
    }
    if ((int)(uint)uVar14 < param_3) {
      uVar15 = (uint)param_1[-2];
      iVar7 = uVar15 - uVar8;
      if (uVar15 < uVar8) {
        iVar7 = uVar8 - param_1[-2];
      }
      if (iVar7 < (int)uVar5) {
        uVar10 = (uint)uVar4;
        uVar11 = (uint)param_1[1];
        uVar16 = uVar11 - uVar10;
        if (uVar11 < uVar10) {
          uVar16 = uVar4 - uVar11;
        }
        if (uVar16 < uVar5) {
          iVar7 = (int)((uVar15 - param_1[1]) + 4 + iVar17 * 4) >> 3;
          iVar17 = iVar13;
          if (iVar7 < iVar13) {
            iVar17 = iVar7;
          }
          if (iVar7 < iVar9) {
            iVar17 = iVar9;
          }
          uVar8 = ~((int)(uVar8 + iVar17) >> 0x1f) & uVar8 + iVar17;
          uVar6 = (ushort)uVar8;
          if (0x1fe < (int)uVar8) {
            uVar6 = 0x1ff;
          }
          param_1[-1] = uVar6;
          uVar8 = ~((int)(uVar10 - iVar17) >> 0x1f) & uVar10 - iVar17;
          uVar6 = (ushort)uVar8;
          if (0x1fe < (int)uVar8) {
            uVar6 = 0x1ff;
          }
          *param_1 = uVar6;
        }
      }
    }
    uVar6 = param_1[param_2 + -1];
    uVar8 = (uint)uVar6;
    uVar4 = param_1[param_2];
    puVar1 = param_1 + param_2;
    uVar14 = uVar6 - uVar4;
    iVar17 = uVar4 - uVar8;
    if ((uint)uVar6 <= (uint)uVar4) {
      uVar14 = (ushort)iVar17;
    }
    if ((int)(uint)uVar14 < param_3) {
      uVar15 = (uint)param_1[param_2 + -2];
      iVar7 = uVar15 - uVar8;
      if (uVar15 < uVar8) {
        iVar7 = uVar8 - param_1[param_2 + -2];
      }
      if (iVar7 < (int)uVar5) {
        uVar10 = (uint)uVar4;
        uVar11 = (uint)param_1[param_2 + 1];
        uVar16 = uVar11 - uVar10;
        if (uVar11 < uVar10) {
          uVar16 = uVar4 - uVar11;
        }
        if (uVar16 < uVar5) {
          iVar7 = (int)((uVar15 - param_1[param_2 + 1]) + 4 + iVar17 * 4) >> 3;
          iVar17 = iVar13;
          if (iVar7 < iVar13) {
            iVar17 = iVar7;
          }
          if (iVar7 < iVar9) {
            iVar17 = iVar9;
          }
          uVar8 = ~((int)(uVar8 + iVar17) >> 0x1f) & uVar8 + iVar17;
          uVar6 = (ushort)uVar8;
          if (0x1fe < (int)uVar8) {
            uVar6 = 0x1ff;
          }
          puVar1[-1] = uVar6;
          uVar8 = ~((int)(uVar10 - iVar17) >> 0x1f) & uVar10 - iVar17;
          uVar6 = (ushort)uVar8;
          if (0x1fe < (int)uVar8) {
            uVar6 = 0x1ff;
          }
          *puVar1 = uVar6;
        }
      }
    }
    uVar6 = puVar1[param_2 + -1];
    uVar8 = (uint)uVar6;
    uVar4 = puVar1[param_2];
    puVar2 = puVar1 + param_2;
    uVar14 = uVar6 - uVar4;
    iVar17 = uVar4 - uVar8;
    if ((uint)uVar6 <= (uint)uVar4) {
      uVar14 = (ushort)iVar17;
    }
    if ((int)(uint)uVar14 < param_3) {
      uVar15 = (uint)puVar1[param_2 + -2];
      iVar7 = uVar15 - uVar8;
      if (uVar15 < uVar8) {
        iVar7 = uVar8 - puVar1[param_2 + -2];
      }
      if (iVar7 < (int)uVar5) {
        uVar11 = (uint)puVar1[param_2 + 1];
        uVar10 = (uint)uVar4;
        uVar16 = uVar11 - uVar10;
        if (uVar11 < uVar10) {
          uVar16 = (uint)uVar4 - (uint)puVar1[param_2 + 1];
        }
        if (uVar16 < uVar5) {
          iVar7 = (int)((uVar15 - uVar11) + 4 + iVar17 * 4) >> 3;
          iVar17 = iVar13;
          if (iVar7 < iVar13) {
            iVar17 = iVar7;
          }
          if (iVar7 < iVar9) {
            iVar17 = iVar9;
          }
          uVar8 = ~((int)(uVar8 + iVar17) >> 0x1f) & uVar8 + iVar17;
          uVar6 = (ushort)uVar8;
          if (0x1fe < (int)uVar8) {
            uVar6 = 0x1ff;
          }
          puVar2[-1] = uVar6;
          uVar8 = ~((int)(uVar10 - iVar17) >> 0x1f) & uVar10 - iVar17;
          uVar6 = (ushort)uVar8;
          if (0x1fe < (int)uVar8) {
            uVar6 = 0x1ff;
          }
          *puVar2 = uVar6;
        }
      }
    }
    uVar6 = puVar2[param_2 + -1];
    uVar8 = (uint)uVar6;
    uVar4 = puVar2[param_2];
    param_1 = puVar2 + param_2;
    uVar14 = uVar6 - uVar4;
    iVar17 = uVar4 - uVar8;
    if ((uint)uVar6 <= (uint)uVar4) {
      uVar14 = (ushort)iVar17;
    }
    if ((int)(uint)uVar14 < param_3) {
      uVar15 = (uint)puVar2[param_2 + -2];
      iVar7 = uVar15 - uVar8;
      if (uVar15 < uVar8) {
        iVar7 = uVar8 - puVar2[param_2 + -2];
      }
      if (iVar7 < (int)uVar5) {
        uVar10 = (uint)uVar4;
        uVar11 = (uint)puVar2[param_2 + 1];
        uVar16 = uVar11 - uVar10;
        if (uVar11 < uVar10) {
          uVar16 = uVar4 - uVar11;
        }
        if (uVar16 < uVar5) {
          iVar17 = (int)((uVar15 - puVar2[param_2 + 1]) + 4 + iVar17 * 4) >> 3;
          if (iVar17 < iVar13) {
            iVar13 = iVar17;
          }
          if (iVar17 < iVar9) {
            iVar13 = iVar9;
          }
          uVar8 = ~((int)(uVar8 + iVar13) >> 0x1f) & uVar8 + iVar13;
          uVar6 = (ushort)uVar8;
          if (0x1fe < (int)uVar8) {
            uVar6 = 0x1ff;
          }
          param_1[-1] = uVar6;
          uVar8 = ~((int)(uVar10 - iVar13) >> 0x1f) & uVar10 - iVar13;
          uVar6 = (ushort)uVar8;
          if (0x1fe < (int)uVar8) {
            uVar6 = 0x1ff;
          }
          *param_1 = uVar6;
        }
      }
    }
    param_1 = param_1 + param_2;
    lVar12 = lVar12 + 1;
  } while (lVar12 != 4);
  return;
}

