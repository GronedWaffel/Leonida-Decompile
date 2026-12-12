/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_h_loop_filter_luma_mbaff_8_c
               (byte *param_1,long param_2,int param_3,uint param_4,long param_5)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  char cVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  char cVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  
  lVar13 = 0;
  do {
    while( true ) {
      cVar16 = *(char *)(param_5 + lVar13);
      iVar17 = (int)cVar16;
      if (-1 < cVar16) break;
      param_1 = param_1 + param_2 * 2;
      lVar13 = lVar13 + 1;
      if (lVar13 == 4) {
        return;
      }
    }
    uVar18 = (uint)*param_1;
    bVar3 = param_1[-1];
    uVar19 = (uint)bVar3;
    iVar8 = iVar17 + 1;
    iVar9 = -iVar17;
    bVar2 = bVar3 - *param_1;
    if (bVar3 <= uVar18) {
      bVar2 = (byte)(uVar18 - uVar19);
    }
    cVar11 = (char)iVar9;
    if ((int)(uint)bVar2 < param_3) {
      bVar3 = param_1[-2];
      uVar15 = (uint)bVar3;
      iVar5 = uVar15 - uVar19;
      if (uVar15 < uVar19) {
        iVar5 = uVar19 - bVar3;
      }
      if (iVar5 < (int)param_4) {
        bVar2 = param_1[1];
        uVar6 = (uint)bVar2;
        uVar14 = uVar6 - uVar18;
        if (uVar6 < uVar18) {
          uVar14 = uVar18 - uVar6;
        }
        if (uVar14 < param_4) {
          uVar6 = (uint)param_1[-3];
          uVar14 = uVar6 - uVar19;
          if (uVar6 < uVar19) {
            uVar14 = uVar19 - uVar6;
          }
          iVar5 = iVar17;
          if ((uVar14 < param_4) && (iVar5 = iVar8, cVar16 != '\0')) {
            iVar4 = ((uVar19 + 1 + uVar18 >> 1 & 0xff) + (uint)param_1[-3] >> 1) - uVar15;
            iVar7 = iVar17;
            if (iVar4 < iVar17) {
              iVar7 = iVar4;
            }
            cVar12 = (char)iVar7;
            if (iVar4 < iVar9) {
              cVar12 = cVar11;
            }
            param_1[-2] = cVar12 + bVar3;
          }
          uVar6 = (uint)param_1[2];
          uVar14 = uVar6 - uVar18;
          if (uVar6 < uVar18) {
            uVar14 = uVar18 - param_1[2];
          }
          if (uVar14 < param_4) {
            if (cVar16 != '\0') {
              iVar4 = ((uVar19 + 1 + uVar18 >> 1 & 0xff) + uVar6 >> 1) - (uint)bVar2;
              iVar7 = iVar17;
              if (iVar4 < iVar17) {
                iVar7 = iVar4;
              }
              cVar12 = (char)iVar7;
              if (iVar4 < iVar9) {
                cVar12 = cVar11;
              }
              param_1[1] = cVar12 + bVar2;
            }
            iVar5 = iVar5 + 1;
          }
          iVar4 = (int)((uVar15 - bVar2) + 4 + (uVar18 - uVar19) * 4) >> 3;
          iVar7 = iVar5;
          if (iVar4 < iVar5) {
            iVar7 = iVar4;
          }
          if (iVar4 < -iVar5) {
            iVar7 = -iVar5;
          }
          uVar19 = uVar19 + iVar7;
          uVar15 = (uint)(byte)-(-1 < (int)uVar19);
          if (uVar19 < 0x100) {
            uVar15 = uVar19;
          }
          uVar18 = uVar18 - iVar7;
          param_1[-1] = (byte)uVar15;
          uVar19 = (uint)(byte)-(-1 < (int)uVar18);
          if (uVar18 < 0x100) {
            uVar19 = uVar18;
          }
          *param_1 = (byte)uVar19;
        }
      }
    }
    uVar18 = (uint)param_1[param_2 + -1];
    uVar19 = (uint)param_1[param_2];
    pbVar1 = param_1 + param_2;
    bVar3 = param_1[param_2 + -1] - param_1[param_2];
    if (uVar18 <= uVar19) {
      bVar3 = (byte)(uVar19 - uVar18);
    }
    if ((int)(uint)bVar3 < param_3) {
      bVar3 = param_1[param_2 + -2];
      uVar15 = (uint)bVar3;
      iVar5 = bVar3 - uVar18;
      if (bVar3 < uVar18) {
        iVar5 = uVar18 - uVar15;
      }
      if (iVar5 < (int)param_4) {
        bVar2 = param_1[param_2 + 1];
        uVar6 = (uint)bVar2;
        uVar14 = uVar6 - uVar19;
        if (uVar6 < uVar19) {
          uVar14 = uVar19 - uVar6;
        }
        if (uVar14 < param_4) {
          uVar10 = (uint)param_1[param_2 + -3];
          uVar14 = uVar10 - uVar18;
          if (uVar10 < uVar18) {
            uVar14 = uVar18 - param_1[param_2 + -3];
          }
          iVar5 = iVar17;
          if ((uVar14 < param_4) && (iVar5 = iVar8, cVar16 != '\0')) {
            iVar7 = ((uVar18 + 1 + uVar19 >> 1 & 0xff) + uVar10 >> 1) - uVar15;
            iVar8 = iVar17;
            if (iVar7 < iVar17) {
              iVar8 = iVar7;
            }
            cVar12 = (char)iVar8;
            if (iVar7 < iVar9) {
              cVar12 = cVar11;
            }
            pbVar1[-2] = cVar12 + bVar3;
          }
          uVar10 = (uint)param_1[param_2 + 2];
          uVar14 = uVar10 - uVar19;
          if (uVar10 < uVar19) {
            uVar14 = uVar19 - uVar10;
          }
          if (uVar14 < param_4) {
            if (cVar16 != '\0') {
              iVar8 = ((uVar18 + 1 + uVar19 >> 1 & 0xff) + (uint)param_1[param_2 + 2] >> 1) - uVar6;
              if (iVar8 < iVar17) {
                iVar17 = iVar8;
              }
              cVar16 = (char)iVar17;
              if (iVar8 < iVar9) {
                cVar16 = cVar11;
              }
              pbVar1[1] = cVar16 + bVar2;
            }
            iVar5 = iVar5 + 1;
          }
          iVar8 = (int)((uVar15 - uVar6) + 4 + (uVar19 - uVar18) * 4) >> 3;
          iVar17 = iVar5;
          if (iVar8 < iVar5) {
            iVar17 = iVar8;
          }
          if (iVar8 < -iVar5) {
            iVar17 = -iVar5;
          }
          uVar18 = uVar18 + iVar17;
          uVar15 = (uint)(byte)-(-1 < (int)uVar18);
          if (uVar18 < 0x100) {
            uVar15 = uVar18;
          }
          uVar19 = uVar19 - iVar17;
          pbVar1[-1] = (byte)uVar15;
          uVar18 = (uint)(byte)-(-1 < (int)uVar19);
          if (uVar19 < 0x100) {
            uVar18 = uVar19;
          }
          *pbVar1 = (byte)uVar18;
        }
      }
    }
    param_1 = pbVar1 + param_2;
    lVar13 = lVar13 + 1;
  } while (lVar13 != 4);
  return;
}

