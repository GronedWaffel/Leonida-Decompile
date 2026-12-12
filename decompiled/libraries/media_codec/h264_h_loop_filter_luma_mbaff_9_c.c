/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_h_loop_filter_luma_mbaff_9_c
               (ushort *param_1,ulong param_2,int param_3,int param_4,long param_5)

{
  ushort *puVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  long lVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  int iVar18;
  uint uVar19;
  
  lVar17 = 0;
  uVar4 = param_4 * 2;
  lVar5 = (long)param_2 >> 1;
  do {
    while( true ) {
      cVar2 = *(char *)(param_5 + lVar17);
      if (-1 < cVar2) break;
      param_1 = param_1 + (param_2 & 0xfffffffffffffffe);
      lVar17 = lVar17 + 1;
      if (lVar17 == 4) {
        return;
      }
    }
    uVar19 = (uint)*param_1;
    uVar3 = param_1[-1];
    uVar10 = (uint)uVar3;
    uVar11 = cVar2 * 2;
    uVar8 = cVar2 * -2;
    uVar15 = uVar11 | 1;
    uVar6 = uVar3 - *param_1;
    if (uVar3 <= uVar19) {
      uVar6 = (ushort)(uVar19 - uVar10);
    }
    if ((int)(uint)uVar6 < param_3 * 2) {
      uVar3 = param_1[-2];
      uVar16 = (uint)uVar3;
      iVar18 = uVar16 - uVar10;
      if (uVar16 < uVar10) {
        iVar18 = uVar10 - uVar3;
      }
      if (iVar18 < (int)uVar4) {
        uVar6 = param_1[1];
        uVar12 = (uint)uVar6;
        uVar9 = uVar12 - uVar19;
        if (uVar12 < uVar19) {
          uVar9 = uVar19 - uVar12;
        }
        if (uVar9 < uVar4) {
          uVar12 = (uint)param_1[-3];
          uVar9 = uVar12 - uVar10;
          if (uVar12 < uVar10) {
            uVar9 = uVar10 - uVar12;
          }
          uVar12 = uVar15;
          if (uVar4 <= uVar9) {
            uVar12 = uVar11;
          }
          if (uVar4 > uVar9 && cVar2 != '\0') {
            uVar12 = ((uVar10 + 1 + uVar19 >> 1 & 0xffff) + (uint)param_1[-3] >> 1) - uVar16;
            uVar9 = uVar11;
            if ((int)uVar12 < (int)uVar11) {
              uVar9 = uVar12;
            }
            if ((int)uVar12 < (int)uVar8) {
              uVar9 = uVar8;
            }
            param_1[-2] = (short)uVar9 + uVar3;
            uVar12 = uVar15;
          }
          uVar13 = (uint)param_1[2];
          uVar9 = uVar13 - uVar19;
          if (uVar13 < uVar19) {
            uVar9 = uVar19 - uVar13;
          }
          if (uVar9 < uVar4) {
            if (cVar2 != '\0') {
              uVar13 = ((uVar10 + 1 + uVar19 >> 1 & 0xffff) + (uint)param_1[2] >> 1) - (uint)uVar6;
              uVar9 = uVar11;
              if ((int)uVar13 < (int)uVar11) {
                uVar9 = uVar13;
              }
              if ((int)uVar13 < (int)uVar8) {
                uVar9 = uVar8;
              }
              param_1[1] = (short)uVar9 + uVar6;
            }
            uVar12 = uVar12 + 1;
          }
          uVar9 = (int)((uVar16 - uVar6) + 4 + (uVar19 - uVar10) * 4) >> 3;
          uVar16 = uVar12;
          if ((int)uVar9 < (int)uVar12) {
            uVar16 = uVar9;
          }
          if ((int)uVar9 < (int)-uVar12) {
            uVar16 = -uVar12;
          }
          uVar10 = ~((int)(uVar10 + uVar16) >> 0x1f) & uVar10 + uVar16;
          if (0x1fe < (int)uVar10) {
            uVar10 = 0x1ff;
          }
          param_1[-1] = (ushort)uVar10;
          uVar10 = ~((int)(uVar19 - uVar16) >> 0x1f) & uVar19 - uVar16;
          if (0x1fe < (int)uVar10) {
            uVar10 = 0x1ff;
          }
          *param_1 = (ushort)uVar10;
        }
      }
    }
    uVar3 = param_1[lVar5 + -1];
    uVar19 = (uint)uVar3;
    uVar6 = param_1[lVar5];
    uVar10 = (uint)uVar6;
    puVar1 = param_1 + lVar5;
    uVar7 = uVar3 - uVar6;
    iVar18 = uVar6 - uVar19;
    if ((uint)uVar3 <= (uint)uVar6) {
      uVar7 = (ushort)iVar18;
    }
    if ((int)(uint)uVar7 < param_3 * 2) {
      uVar3 = param_1[lVar5 + -2];
      uVar16 = (uint)uVar3;
      iVar14 = uVar16 - uVar19;
      if (uVar16 < uVar19) {
        iVar14 = uVar19 - uVar3;
      }
      if (iVar14 < (int)uVar4) {
        uVar6 = param_1[lVar5 + 1];
        uVar12 = (uint)uVar6;
        uVar9 = uVar12 - uVar10;
        if (uVar12 < uVar10) {
          uVar9 = uVar10 - uVar12;
        }
        if (uVar9 < uVar4) {
          uVar12 = (uint)param_1[lVar5 + -3];
          uVar9 = uVar12 - uVar19;
          if (uVar12 < uVar19) {
            uVar9 = uVar19 - uVar12;
          }
          uVar12 = uVar15;
          if (uVar4 <= uVar9) {
            uVar12 = uVar11;
          }
          if (uVar4 > uVar9 && cVar2 != '\0') {
            uVar12 = ((uVar19 + 1 + uVar10 >> 1 & 0xffff) + (uint)param_1[lVar5 + -3] >> 1) - uVar16
            ;
            uVar9 = uVar11;
            if ((int)uVar12 < (int)uVar11) {
              uVar9 = uVar12;
            }
            if ((int)uVar12 < (int)uVar8) {
              uVar9 = uVar8;
            }
            puVar1[-2] = (short)uVar9 + uVar3;
            uVar12 = uVar15;
          }
          uVar9 = (uint)param_1[lVar5 + 2];
          uVar15 = uVar9 - uVar10;
          if (uVar9 < uVar10) {
            uVar15 = uVar10 - uVar9;
          }
          if (uVar15 < uVar4) {
            if (cVar2 != '\0') {
              uVar15 = ((uVar19 + 1 + uVar10 >> 1 & 0xffff) + (uint)param_1[lVar5 + 2] >> 1) -
                       (uint)uVar6;
              if ((int)uVar15 < (int)uVar11) {
                uVar11 = uVar15;
              }
              if ((int)uVar15 < (int)uVar8) {
                uVar11 = uVar8;
              }
              puVar1[1] = (short)uVar11 + uVar6;
            }
            uVar12 = uVar12 + 1;
          }
          uVar8 = (int)((uVar16 - uVar6) + 4 + iVar18 * 4) >> 3;
          uVar11 = uVar12;
          if ((int)uVar8 < (int)uVar12) {
            uVar11 = uVar8;
          }
          if ((int)uVar8 < (int)-uVar12) {
            uVar11 = -uVar12;
          }
          uVar8 = ~((int)(uVar19 + uVar11) >> 0x1f) & uVar19 + uVar11;
          if (0x1fe < (int)uVar8) {
            uVar8 = 0x1ff;
          }
          puVar1[-1] = (ushort)uVar8;
          uVar11 = ~((int)(uVar10 - uVar11) >> 0x1f) & uVar10 - uVar11;
          if (0x1fe < (int)uVar11) {
            uVar11 = 0x1ff;
          }
          *puVar1 = (ushort)uVar11;
        }
      }
    }
    param_1 = puVar1 + lVar5;
    lVar17 = lVar17 + 1;
  } while (lVar17 != 4);
  return;
}

