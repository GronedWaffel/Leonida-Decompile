/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_v_loop_filter_luma_9_c(long param_1,ulong param_2,int param_3,int param_4,long param_5)

{
  long lVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  uint uVar20;
  
  uVar16 = param_2 & 0xfffffffffffffffe;
  uVar6 = param_4 * 2;
  lVar17 = 0;
  do {
    while( true ) {
      cVar2 = *(char *)(param_5 + lVar17);
      if (-1 < cVar2) break;
      param_1 = param_1 + 8;
      lVar17 = lVar17 + 1;
      if (lVar17 == 4) {
        return;
      }
    }
    uVar7 = cVar2 * 2;
    lVar18 = 0;
    uVar9 = cVar2 * -2;
    lVar1 = param_1 + (param_2 >> 1) * -4;
    do {
      uVar3 = *(ushort *)((param_1 - uVar16) + lVar18);
      uVar12 = (uint)uVar3;
      uVar4 = *(ushort *)(param_1 + lVar18);
      uVar13 = (uint)uVar4;
      uVar8 = uVar3 - uVar4;
      iVar19 = uVar4 - uVar12;
      if ((uint)uVar3 <= (uint)uVar4) {
        uVar8 = (ushort)iVar19;
      }
      if ((int)(uint)uVar8 < param_3 * 2) {
        uVar3 = *(ushort *)(lVar1 + lVar18);
        uVar10 = (uint)uVar3;
        iVar14 = uVar10 - uVar12;
        if (uVar10 < uVar12) {
          iVar14 = uVar12 - uVar10;
        }
        if (iVar14 < (int)uVar6) {
          uVar4 = *(ushort *)(uVar16 + param_1 + lVar18);
          uVar11 = (uint)uVar4;
          uVar10 = uVar11 - uVar13;
          if (uVar11 < uVar13) {
            uVar10 = uVar13 - uVar4;
          }
          if (uVar10 < uVar6) {
            uVar8 = *(ushort *)(uVar16 * -3 + param_1 + lVar18);
            uVar15 = (uint)uVar8;
            uVar10 = uVar15 - uVar12;
            if (uVar15 < uVar12) {
              uVar10 = uVar12 - uVar15;
            }
            uVar15 = uVar7;
            if (uVar10 < uVar6) {
              uVar15 = uVar7 | 1;
            }
            uVar5 = *(ushort *)((param_2 >> 1) * 4 + param_1 + lVar18);
            uVar20 = (uint)uVar5;
            if (uVar10 < uVar6 && cVar2 != '\0') {
              uVar15 = ((uVar12 + 1 + uVar13 >> 1 & 0xffff) + (uint)uVar8 >> 1) - (uint)uVar3;
              uVar10 = uVar7;
              if ((int)uVar15 < (int)uVar7) {
                uVar10 = uVar15;
              }
              if ((int)uVar15 < (int)uVar9) {
                uVar10 = uVar9;
              }
              *(ushort *)(lVar1 + lVar18) = (short)uVar10 + uVar3;
              uVar15 = uVar7 | 1;
            }
            uVar10 = uVar20 - uVar13;
            if (uVar20 < uVar13) {
              uVar10 = uVar13 - uVar5;
            }
            if (uVar10 < uVar6) {
              if (cVar2 != '\0') {
                uVar20 = ((uVar12 + 1 + uVar13 >> 1 & 0xffff) + uVar20 >> 1) - uVar11;
                uVar10 = uVar7;
                if ((int)uVar20 < (int)uVar7) {
                  uVar10 = uVar20;
                }
                if ((int)uVar20 < (int)uVar9) {
                  uVar10 = uVar9;
                }
                *(ushort *)(uVar16 + param_1 + lVar18) = (short)uVar10 + uVar4;
              }
              uVar15 = uVar15 + 1;
            }
            uVar11 = (int)((uVar3 - uVar11) + 4 + iVar19 * 4) >> 3;
            uVar10 = uVar15;
            if ((int)uVar11 < (int)uVar15) {
              uVar10 = uVar11;
            }
            if ((int)uVar11 < (int)-uVar15) {
              uVar10 = -uVar15;
            }
            uVar12 = ~((int)(uVar12 + uVar10) >> 0x1f) & uVar12 + uVar10;
            if (0x1fe < (int)uVar12) {
              uVar12 = 0x1ff;
            }
            *(short *)((param_1 - uVar16) + lVar18) = (short)uVar12;
            uVar13 = ~((int)(uVar13 - uVar10) >> 0x1f) & uVar13 - uVar10;
            if (0x1fe < (int)uVar13) {
              uVar13 = 0x1ff;
            }
            *(short *)(param_1 + lVar18) = (short)uVar13;
          }
        }
      }
      lVar18 = lVar18 + 2;
    } while ((int)lVar18 != 8);
    param_1 = param_1 + lVar18;
    lVar17 = lVar17 + 1;
  } while (lVar17 != 4);
  return;
}

