/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_v_loop_filter_chroma_9_c(long param_1,ulong param_2,int param_3,int param_4,long param_5)

{
  long lVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  undefined2 uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  ushort uVar16;
  uint uVar17;
  uint uVar18;
  
  uVar4 = param_4 * 2;
  lVar15 = param_1 - (param_2 & 0xfffffffffffffffe);
  lVar1 = (param_2 & 0xfffffffffffffffe) + 2 + param_1;
  lVar13 = 0;
  lVar2 = param_1 + 2 + (param_2 >> 1) * -4;
  do {
    cVar3 = *(char *)(param_5 + lVar13);
    if ('\0' < cVar3) {
      uVar16 = *(ushort *)(param_1 + lVar13 * 4);
      uVar9 = (uint)uVar16;
      uVar6 = *(ushort *)(lVar15 + lVar13 * 4);
      uVar8 = (uint)uVar6;
      iVar12 = cVar3 * -2 + 1;
      iVar11 = cVar3 * 2 + -1;
      uVar16 = uVar6 - uVar16;
      if (uVar6 <= uVar9) {
        uVar16 = (ushort)(uVar9 - uVar8);
      }
      if ((int)(uint)uVar16 < param_3 * 2) {
        uVar16 = *(ushort *)(lVar2 + -2 + lVar13 * 4);
        uVar18 = (uint)uVar16;
        iVar10 = uVar18 - uVar8;
        if (uVar18 < uVar8) {
          iVar10 = uVar8 - uVar16;
        }
        if (iVar10 < (int)uVar4) {
          uVar16 = *(ushort *)(lVar1 + -2 + lVar13 * 4);
          uVar14 = (uint)uVar16;
          uVar17 = uVar14 - uVar9;
          if (uVar14 < uVar9) {
            uVar17 = uVar9 - uVar14;
          }
          if (uVar17 < uVar4) {
            iVar7 = (int)((uVar18 - uVar16) + 4 + (uVar9 - uVar8) * 4) >> 3;
            iVar10 = iVar11;
            if (iVar7 < iVar11) {
              iVar10 = iVar7;
            }
            if (iVar7 < iVar12) {
              iVar10 = iVar12;
            }
            uVar8 = ~((int)(uVar8 + iVar10) >> 0x1f) & uVar8 + iVar10;
            uVar5 = (undefined2)uVar8;
            if (0x1fe < (int)uVar8) {
              uVar5 = 0x1ff;
            }
            *(undefined2 *)(lVar15 + lVar13 * 4) = uVar5;
            uVar9 = ~((int)(uVar9 - iVar10) >> 0x1f) & uVar9 - iVar10;
            uVar5 = (undefined2)uVar9;
            if (0x1fe < (int)uVar9) {
              uVar5 = 0x1ff;
            }
            *(undefined2 *)(param_1 + lVar13 * 4) = uVar5;
          }
        }
      }
      uVar16 = *(ushort *)(lVar15 + 2 + lVar13 * 4);
      uVar8 = (uint)uVar16;
      uVar6 = *(ushort *)(param_1 + 2 + lVar13 * 4);
      uVar9 = (uint)uVar6;
      uVar6 = uVar16 - uVar6;
      if (uVar16 <= uVar9) {
        uVar6 = (ushort)(uVar9 - uVar8);
      }
      if ((int)(uint)uVar6 < param_3 * 2) {
        uVar16 = *(ushort *)(lVar2 + lVar13 * 4);
        uVar18 = (uint)uVar16;
        iVar10 = uVar18 - uVar8;
        if (uVar18 < uVar8) {
          iVar10 = uVar8 - uVar16;
        }
        if (iVar10 < (int)uVar4) {
          uVar16 = *(ushort *)(lVar1 + lVar13 * 4);
          uVar14 = (uint)uVar16;
          uVar17 = uVar14 - uVar9;
          if (uVar14 < uVar9) {
            uVar17 = uVar9 - uVar16;
          }
          if (uVar17 < uVar4) {
            iVar10 = (int)((uVar18 - uVar14) + 4 + (uVar9 - uVar8) * 4) >> 3;
            if (iVar10 < iVar11) {
              iVar11 = iVar10;
            }
            if (iVar10 < iVar12) {
              iVar11 = iVar12;
            }
            uVar8 = ~((int)(uVar8 + iVar11) >> 0x1f) & uVar8 + iVar11;
            uVar5 = (undefined2)uVar8;
            if (0x1fe < (int)uVar8) {
              uVar5 = 0x1ff;
            }
            *(undefined2 *)(lVar15 + 2 + lVar13 * 4) = uVar5;
            uVar9 = ~((int)(uVar9 - iVar11) >> 0x1f) & uVar9 - iVar11;
            uVar5 = (undefined2)uVar9;
            if (0x1fe < (int)uVar9) {
              uVar5 = 0x1ff;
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

