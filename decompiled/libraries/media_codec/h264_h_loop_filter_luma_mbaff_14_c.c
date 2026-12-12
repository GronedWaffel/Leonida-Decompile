/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_h_loop_filter_luma_mbaff_14_c
               (ushort *param_1,ulong param_2,int param_3,int param_4,long param_5)

{
  ushort *puVar1;
  char cVar2;
  ushort uVar3;
  long lVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  
  lVar15 = 0;
  uVar19 = param_4 << 6;
  lVar4 = (long)param_2 >> 1;
  do {
    while( true ) {
      cVar2 = *(char *)(param_5 + lVar15);
      if (-1 < cVar2) break;
      param_1 = param_1 + (param_2 & 0xfffffffffffffffe);
      lVar15 = lVar15 + 1;
      if (lVar15 == 4) {
        return;
      }
    }
    uVar18 = (uint)*param_1;
    uVar3 = param_1[-1];
    uVar9 = (uint)uVar3;
    uVar16 = cVar2 * 0x40;
    uVar7 = cVar2 * -0x40;
    uVar13 = uVar16 | 1;
    uVar5 = uVar3 - *param_1;
    if (uVar3 <= uVar18) {
      uVar5 = (ushort)(uVar18 - uVar9);
    }
    if ((int)(uint)uVar5 < param_3 << 6) {
      uVar3 = param_1[-2];
      uVar14 = (uint)uVar3;
      iVar17 = uVar14 - uVar9;
      if (uVar14 < uVar9) {
        iVar17 = uVar9 - uVar3;
      }
      if (iVar17 < (int)uVar19) {
        uVar5 = param_1[1];
        uVar10 = (uint)uVar5;
        uVar8 = uVar10 - uVar18;
        if (uVar10 < uVar18) {
          uVar8 = uVar18 - uVar10;
        }
        if (uVar8 < uVar19) {
          uVar10 = (uint)param_1[-3];
          uVar8 = uVar10 - uVar9;
          if (uVar10 < uVar9) {
            uVar8 = uVar9 - uVar10;
          }
          uVar10 = uVar13;
          if (uVar19 <= uVar8) {
            uVar10 = uVar16;
          }
          if (uVar19 > uVar8 && cVar2 != '\0') {
            uVar10 = ((uVar9 + 1 + uVar18 >> 1 & 0xffff) + (uint)param_1[-3] >> 1) - uVar14;
            uVar8 = uVar16;
            if ((int)uVar10 < (int)uVar16) {
              uVar8 = uVar10;
            }
            if ((int)uVar10 < (int)uVar7) {
              uVar8 = uVar7;
            }
            param_1[-2] = (short)uVar8 + uVar3;
            uVar10 = uVar13;
          }
          uVar11 = (uint)param_1[2];
          uVar8 = uVar11 - uVar18;
          if (uVar11 < uVar18) {
            uVar8 = uVar18 - uVar11;
          }
          if (uVar8 < uVar19) {
            if (cVar2 != '\0') {
              uVar11 = ((uVar9 + 1 + uVar18 >> 1 & 0xffff) + (uint)param_1[2] >> 1) - (uint)uVar5;
              uVar8 = uVar16;
              if ((int)uVar11 < (int)uVar16) {
                uVar8 = uVar11;
              }
              if ((int)uVar11 < (int)uVar7) {
                uVar8 = uVar7;
              }
              param_1[1] = (short)uVar8 + uVar5;
            }
            uVar10 = uVar10 + 1;
          }
          uVar8 = (int)((uVar14 - uVar5) + 4 + (uVar18 - uVar9) * 4) >> 3;
          uVar14 = uVar10;
          if ((int)uVar8 < (int)uVar10) {
            uVar14 = uVar8;
          }
          if ((int)uVar8 < (int)-uVar10) {
            uVar14 = -uVar10;
          }
          uVar9 = ~((int)(uVar9 + uVar14) >> 0x1f) & uVar9 + uVar14;
          if (0x3ffe < (int)uVar9) {
            uVar9 = 0x3fff;
          }
          param_1[-1] = (ushort)uVar9;
          uVar9 = ~((int)(uVar18 - uVar14) >> 0x1f) & uVar18 - uVar14;
          if (0x3ffe < (int)uVar9) {
            uVar9 = 0x3fff;
          }
          *param_1 = (ushort)uVar9;
        }
      }
    }
    uVar3 = param_1[lVar4 + -1];
    uVar18 = (uint)uVar3;
    uVar5 = param_1[lVar4];
    uVar9 = (uint)uVar5;
    puVar1 = param_1 + lVar4;
    uVar6 = uVar3 - uVar5;
    iVar17 = uVar5 - uVar18;
    if ((uint)uVar3 <= (uint)uVar5) {
      uVar6 = (ushort)iVar17;
    }
    if ((int)(uint)uVar6 < param_3 << 6) {
      uVar3 = param_1[lVar4 + -2];
      uVar14 = (uint)uVar3;
      iVar12 = uVar14 - uVar18;
      if (uVar14 < uVar18) {
        iVar12 = uVar18 - uVar3;
      }
      if (iVar12 < (int)uVar19) {
        uVar5 = param_1[lVar4 + 1];
        uVar10 = (uint)uVar5;
        uVar8 = uVar10 - uVar9;
        if (uVar10 < uVar9) {
          uVar8 = uVar9 - uVar10;
        }
        if (uVar8 < uVar19) {
          uVar10 = (uint)param_1[lVar4 + -3];
          uVar8 = uVar10 - uVar18;
          if (uVar10 < uVar18) {
            uVar8 = uVar18 - uVar10;
          }
          uVar10 = uVar13;
          if (uVar19 <= uVar8) {
            uVar10 = uVar16;
          }
          if (uVar19 > uVar8 && cVar2 != '\0') {
            uVar10 = ((uVar18 + 1 + uVar9 >> 1 & 0xffff) + (uint)param_1[lVar4 + -3] >> 1) - uVar14;
            uVar8 = uVar16;
            if ((int)uVar10 < (int)uVar16) {
              uVar8 = uVar10;
            }
            if ((int)uVar10 < (int)uVar7) {
              uVar8 = uVar7;
            }
            puVar1[-2] = (short)uVar8 + uVar3;
            uVar10 = uVar13;
          }
          uVar8 = (uint)param_1[lVar4 + 2];
          uVar13 = uVar8 - uVar9;
          if (uVar8 < uVar9) {
            uVar13 = uVar9 - uVar8;
          }
          if (uVar13 < uVar19) {
            if (cVar2 != '\0') {
              uVar13 = ((uVar18 + 1 + uVar9 >> 1 & 0xffff) + (uint)param_1[lVar4 + 2] >> 1) -
                       (uint)uVar5;
              if ((int)uVar13 < (int)uVar16) {
                uVar16 = uVar13;
              }
              if ((int)uVar13 < (int)uVar7) {
                uVar16 = uVar7;
              }
              puVar1[1] = (short)uVar16 + uVar5;
            }
            uVar10 = uVar10 + 1;
          }
          uVar7 = (int)((uVar14 - uVar5) + 4 + iVar17 * 4) >> 3;
          uVar16 = uVar10;
          if ((int)uVar7 < (int)uVar10) {
            uVar16 = uVar7;
          }
          if ((int)uVar7 < (int)-uVar10) {
            uVar16 = -uVar10;
          }
          uVar7 = ~((int)(uVar18 + uVar16) >> 0x1f) & uVar18 + uVar16;
          if (0x3ffe < (int)uVar7) {
            uVar7 = 0x3fff;
          }
          puVar1[-1] = (ushort)uVar7;
          uVar16 = ~((int)(uVar9 - uVar16) >> 0x1f) & uVar9 - uVar16;
          if (0x3ffe < (int)uVar16) {
            uVar16 = 0x3fff;
          }
          *puVar1 = (ushort)uVar16;
        }
      }
    }
    param_1 = puVar1 + lVar4;
    lVar15 = lVar15 + 1;
  } while (lVar15 != 4);
  return;
}

