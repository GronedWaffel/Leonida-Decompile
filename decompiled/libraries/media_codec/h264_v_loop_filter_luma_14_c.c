/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_v_loop_filter_luma_14_c(long param_1,ulong param_2,int param_3,int param_4,long param_5)

{
  long lVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  
  uVar15 = param_2 & 0xfffffffffffffffe;
  uVar12 = param_4 * 0x40;
  lVar16 = 0;
  do {
    while( true ) {
      cVar2 = *(char *)(param_5 + lVar16);
      if (-1 < cVar2) break;
      param_1 = param_1 + 8;
      lVar16 = lVar16 + 1;
      if (lVar16 == 4) {
        return;
      }
    }
    uVar20 = cVar2 * 0x40;
    lVar17 = 0;
    uVar7 = cVar2 * -0x40;
    lVar1 = param_1 + (param_2 >> 1) * -4;
    do {
      uVar3 = *(ushort *)((param_1 - uVar15) + lVar17);
      uVar10 = (uint)uVar3;
      uVar4 = *(ushort *)(param_1 + lVar17);
      uVar11 = (uint)uVar4;
      uVar6 = uVar3 - uVar4;
      iVar18 = uVar4 - uVar10;
      if ((uint)uVar3 <= (uint)uVar4) {
        uVar6 = (ushort)iVar18;
      }
      if ((int)(uint)uVar6 < param_3 * 0x40) {
        uVar3 = *(ushort *)(lVar1 + lVar17);
        uVar8 = (uint)uVar3;
        iVar13 = uVar8 - uVar10;
        if (uVar8 < uVar10) {
          iVar13 = uVar10 - uVar8;
        }
        if (iVar13 < (int)uVar12) {
          uVar4 = *(ushort *)(uVar15 + param_1 + lVar17);
          uVar9 = (uint)uVar4;
          uVar8 = uVar9 - uVar11;
          if (uVar9 < uVar11) {
            uVar8 = uVar11 - uVar4;
          }
          if (uVar8 < uVar12) {
            uVar6 = *(ushort *)(uVar15 * -3 + param_1 + lVar17);
            uVar14 = (uint)uVar6;
            uVar8 = uVar14 - uVar10;
            if (uVar14 < uVar10) {
              uVar8 = uVar10 - uVar14;
            }
            uVar14 = uVar20;
            if (uVar8 < uVar12) {
              uVar14 = uVar20 | 1;
            }
            uVar5 = *(ushort *)((param_2 >> 1) * 4 + param_1 + lVar17);
            uVar19 = (uint)uVar5;
            if (uVar8 < uVar12 && cVar2 != '\0') {
              uVar14 = ((uVar10 + 1 + uVar11 >> 1 & 0xffff) + (uint)uVar6 >> 1) - (uint)uVar3;
              uVar8 = uVar20;
              if ((int)uVar14 < (int)uVar20) {
                uVar8 = uVar14;
              }
              if ((int)uVar14 < (int)uVar7) {
                uVar8 = uVar7;
              }
              *(ushort *)(lVar1 + lVar17) = (short)uVar8 + uVar3;
              uVar14 = uVar20 | 1;
            }
            uVar8 = uVar19 - uVar11;
            if (uVar19 < uVar11) {
              uVar8 = uVar11 - uVar5;
            }
            if (uVar8 < uVar12) {
              if (cVar2 != '\0') {
                uVar19 = ((uVar10 + 1 + uVar11 >> 1 & 0xffff) + uVar19 >> 1) - uVar9;
                uVar8 = uVar20;
                if ((int)uVar19 < (int)uVar20) {
                  uVar8 = uVar19;
                }
                if ((int)uVar19 < (int)uVar7) {
                  uVar8 = uVar7;
                }
                *(ushort *)(uVar15 + param_1 + lVar17) = (short)uVar8 + uVar4;
              }
              uVar14 = uVar14 + 1;
            }
            uVar9 = (int)((uVar3 - uVar9) + 4 + iVar18 * 4) >> 3;
            uVar8 = uVar14;
            if ((int)uVar9 < (int)uVar14) {
              uVar8 = uVar9;
            }
            if ((int)uVar9 < (int)-uVar14) {
              uVar8 = -uVar14;
            }
            uVar10 = ~((int)(uVar10 + uVar8) >> 0x1f) & uVar10 + uVar8;
            if (0x3ffe < (int)uVar10) {
              uVar10 = 0x3fff;
            }
            *(short *)((param_1 - uVar15) + lVar17) = (short)uVar10;
            uVar11 = ~((int)(uVar11 - uVar8) >> 0x1f) & uVar11 - uVar8;
            if (0x3ffe < (int)uVar11) {
              uVar11 = 0x3fff;
            }
            *(short *)(param_1 + lVar17) = (short)uVar11;
          }
        }
      }
      lVar17 = lVar17 + 2;
    } while ((int)lVar17 != 8);
    param_1 = param_1 + lVar17;
    lVar16 = lVar16 + 1;
  } while (lVar16 != 4);
  return;
}

