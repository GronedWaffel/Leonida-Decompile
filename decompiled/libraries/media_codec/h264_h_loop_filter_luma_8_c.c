/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_h_loop_filter_luma_8_c(byte *param_1,long param_2,int param_3,uint param_4,long param_5)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  
  lVar11 = 0;
  do {
    cVar1 = *(char *)(param_5 + lVar11);
    iVar13 = (int)cVar1;
    if (cVar1 < '\0') {
      param_1 = param_1 + param_2 * 4;
    }
    else {
      iVar15 = 4;
      iVar3 = -iVar13;
      do {
        uVar14 = (uint)param_1[-1];
        uVar16 = (uint)*param_1;
        bVar2 = param_1[-1] - *param_1;
        if (uVar14 <= uVar16) {
          bVar2 = (byte)(uVar16 - uVar14);
        }
        if ((int)(uint)bVar2 < param_3) {
          uVar4 = (uint)param_1[-2];
          iVar7 = uVar4 - uVar14;
          if (uVar4 < uVar14) {
            iVar7 = uVar14 - uVar4;
          }
          if (iVar7 < (int)param_4) {
            bVar2 = param_1[1];
            uVar12 = (uint)bVar2;
            uVar9 = bVar2 - uVar16;
            if (bVar2 < uVar16) {
              uVar9 = uVar16 - uVar12;
            }
            if (uVar9 < param_4) {
              uVar6 = (uint)param_1[-3];
              uVar9 = uVar6 - uVar14;
              if (uVar6 < uVar14) {
                uVar9 = uVar14 - uVar6;
              }
              iVar7 = iVar13;
              if ((uVar9 < param_4) && (iVar7 = iVar13 + 1, cVar1 != '\0')) {
                iVar10 = ((uVar14 + 1 + uVar16 >> 1 & 0xff) + (uint)param_1[-3] >> 1) - uVar4;
                iVar8 = iVar13;
                if (iVar10 < iVar13) {
                  iVar8 = iVar10;
                }
                cVar5 = (char)iVar8;
                if (iVar10 < iVar3) {
                  cVar5 = (char)iVar3;
                }
                param_1[-2] = cVar5 + param_1[-2];
              }
              uVar6 = (uint)param_1[2];
              uVar9 = uVar6 - uVar16;
              if (uVar6 < uVar16) {
                uVar9 = uVar16 - param_1[2];
              }
              if (uVar9 < param_4) {
                if (cVar1 != '\0') {
                  iVar10 = ((uVar14 + 1 + uVar16 >> 1 & 0xff) + uVar6 >> 1) - uVar12;
                  iVar8 = iVar13;
                  if (iVar10 < iVar13) {
                    iVar8 = iVar10;
                  }
                  cVar5 = (char)iVar8;
                  if (iVar10 < iVar3) {
                    cVar5 = (char)iVar3;
                  }
                  param_1[1] = cVar5 + bVar2;
                }
                iVar7 = iVar7 + 1;
              }
              iVar10 = (int)((uVar4 - uVar12) + 4 + (uVar16 - uVar14) * 4) >> 3;
              iVar8 = iVar7;
              if (iVar10 < iVar7) {
                iVar8 = iVar10;
              }
              if (iVar10 < -iVar7) {
                iVar8 = -iVar7;
              }
              uVar14 = uVar14 + iVar8;
              uVar4 = (uint)(byte)-(-1 < (int)uVar14);
              if (uVar14 < 0x100) {
                uVar4 = uVar14;
              }
              uVar16 = uVar16 - iVar8;
              param_1[-1] = (byte)uVar4;
              uVar14 = (uint)(byte)-(-1 < (int)uVar16);
              if (uVar16 < 0x100) {
                uVar14 = uVar16;
              }
              *param_1 = (byte)uVar14;
            }
          }
        }
        param_1 = param_1 + param_2;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
    lVar11 = lVar11 + 1;
  } while (lVar11 != 4);
  return;
}

