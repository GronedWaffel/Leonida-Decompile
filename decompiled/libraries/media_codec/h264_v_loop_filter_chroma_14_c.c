/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_v_loop_filter_chroma_14_c(long param_1,ulong param_2,int param_3,int param_4,long param_5)

{
  long lVar1;
  long lVar2;
  char cVar3;
  ushort uVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  ushort uVar16;
  uint uVar17;
  uint uVar18;
  
  uVar10 = param_4 * 0x40;
  lVar15 = param_1 - (param_2 & 0xfffffffffffffffe);
  lVar1 = (param_2 & 0xfffffffffffffffe) + 2 + param_1;
  lVar13 = 0;
  lVar2 = param_1 + 2 + (param_2 >> 1) * -4;
  do {
    cVar3 = *(char *)(param_5 + lVar13);
    if ('\0' < cVar3) {
      uVar4 = *(ushort *)(lVar15 + lVar13 * 4);
      uVar7 = (uint)uVar4;
      uVar16 = *(ushort *)(param_1 + lVar13 * 4);
      uVar8 = (uint)uVar16;
      iVar12 = cVar3 * -0x40 + 0x3f;
      iVar11 = cVar3 * 0x40 + -0x3f;
      uVar16 = uVar4 - uVar16;
      if (uVar4 <= uVar8) {
        uVar16 = (ushort)(uVar8 - uVar7);
      }
      if ((int)(uint)uVar16 < param_3 * 0x40) {
        uVar4 = *(ushort *)(lVar2 + -2 + lVar13 * 4);
        uVar18 = (uint)uVar4;
        iVar9 = uVar18 - uVar7;
        if (uVar18 < uVar7) {
          iVar9 = uVar7 - uVar4;
        }
        if (iVar9 < (int)uVar10) {
          uVar4 = *(ushort *)(lVar1 + -2 + lVar13 * 4);
          uVar14 = (uint)uVar4;
          uVar17 = uVar14 - uVar8;
          if (uVar14 < uVar8) {
            uVar17 = uVar8 - uVar14;
          }
          if (uVar17 < uVar10) {
            iVar6 = (int)((uVar18 - uVar4) + 4 + (uVar8 - uVar7) * 4) >> 3;
            iVar9 = iVar11;
            if (iVar6 < iVar11) {
              iVar9 = iVar6;
            }
            if (iVar6 < iVar12) {
              iVar9 = iVar12;
            }
            uVar7 = ~((int)(uVar7 + iVar9) >> 0x1f) & uVar7 + iVar9;
            uVar5 = (undefined2)uVar7;
            if (0x3ffe < (int)uVar7) {
              uVar5 = 0x3fff;
            }
            *(undefined2 *)(lVar15 + lVar13 * 4) = uVar5;
            uVar8 = ~((int)(uVar8 - iVar9) >> 0x1f) & uVar8 - iVar9;
            uVar5 = (undefined2)uVar8;
            if (0x3ffe < (int)uVar8) {
              uVar5 = 0x3fff;
            }
            *(undefined2 *)(param_1 + lVar13 * 4) = uVar5;
          }
        }
      }
      uVar4 = *(ushort *)(lVar15 + 2 + lVar13 * 4);
      uVar7 = (uint)uVar4;
      uVar16 = *(ushort *)(param_1 + 2 + lVar13 * 4);
      uVar8 = (uint)uVar16;
      uVar16 = uVar4 - uVar16;
      if (uVar4 <= uVar8) {
        uVar16 = (ushort)(uVar8 - uVar7);
      }
      if ((int)(uint)uVar16 < param_3 * 0x40) {
        uVar4 = *(ushort *)(lVar2 + lVar13 * 4);
        uVar18 = (uint)uVar4;
        iVar9 = uVar18 - uVar7;
        if (uVar18 < uVar7) {
          iVar9 = uVar7 - uVar4;
        }
        if (iVar9 < (int)uVar10) {
          uVar4 = *(ushort *)(lVar1 + lVar13 * 4);
          uVar14 = (uint)uVar4;
          uVar17 = uVar14 - uVar8;
          if (uVar14 < uVar8) {
            uVar17 = uVar8 - uVar4;
          }
          if (uVar17 < uVar10) {
            iVar9 = (int)((uVar18 - uVar14) + 4 + (uVar8 - uVar7) * 4) >> 3;
            if (iVar9 < iVar11) {
              iVar11 = iVar9;
            }
            if (iVar9 < iVar12) {
              iVar11 = iVar12;
            }
            uVar7 = ~((int)(uVar7 + iVar11) >> 0x1f) & uVar7 + iVar11;
            uVar5 = (undefined2)uVar7;
            if (0x3ffe < (int)uVar7) {
              uVar5 = 0x3fff;
            }
            *(undefined2 *)(lVar15 + 2 + lVar13 * 4) = uVar5;
            uVar8 = ~((int)(uVar8 - iVar11) >> 0x1f) & uVar8 - iVar11;
            uVar5 = (undefined2)uVar8;
            if (0x3ffe < (int)uVar8) {
              uVar5 = 0x3fff;
            }
            *(undefined2 *)(param_1 + 2 + lVar13 * 4) = uVar5;
          }
        }
      }
    }
    lVar13 = lVar13 + 1;
  } while (lVar13 != 4);
  return;
}

