/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_v_loop_filter_luma_8_c(byte *param_1,long param_2,int param_3,uint param_4,long param_5)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  
  lVar10 = 0;
  do {
    cVar1 = *(char *)(param_5 + lVar10);
    iVar16 = (int)cVar1;
    if (cVar1 < '\0') {
      param_1 = param_1 + 4;
    }
    else {
      iVar15 = 4;
      iVar6 = -iVar16;
      do {
        uVar3 = (uint)param_1[-param_2];
        uVar9 = (uint)*param_1;
        bVar11 = param_1[-param_2] - *param_1;
        if (uVar3 <= uVar9) {
          bVar11 = (byte)(uVar9 - uVar3);
        }
        if ((int)(uint)bVar11 < param_3) {
          uVar13 = (uint)param_1[param_2 * -2];
          iVar4 = uVar13 - uVar3;
          if (uVar13 < uVar3) {
            iVar4 = uVar3 - uVar13;
          }
          if (iVar4 < (int)param_4) {
            bVar11 = param_1[param_2];
            uVar17 = (uint)bVar11;
            uVar14 = bVar11 - uVar9;
            if (bVar11 < uVar9) {
              uVar14 = uVar9 - uVar17;
            }
            if (uVar14 < param_4) {
              uVar7 = (uint)param_1[param_2 * -3];
              uVar14 = uVar7 - uVar3;
              if (uVar7 < uVar3) {
                uVar14 = uVar3 - uVar7;
              }
              iVar4 = iVar16;
              if (uVar14 < param_4) {
                iVar4 = iVar16 + 1;
              }
              bVar2 = param_1[param_2 * 2];
              uVar7 = (uint)bVar2;
              if ((uVar14 < param_4) && (cVar1 != '\0')) {
                iVar12 = ((uVar3 + 1 + uVar9 >> 1 & 0xff) + (uint)param_1[param_2 * -3] >> 1) -
                         uVar13;
                iVar4 = iVar16;
                if (iVar12 < iVar16) {
                  iVar4 = iVar12;
                }
                cVar5 = (char)iVar4;
                if (iVar12 < iVar6) {
                  cVar5 = (char)iVar6;
                }
                param_1[param_2 * -2] = cVar5 + param_1[param_2 * -2];
                iVar4 = iVar16 + 1;
              }
              uVar14 = uVar7 - uVar9;
              if (uVar7 < uVar9) {
                uVar14 = uVar9 - bVar2;
              }
              if (uVar14 < param_4) {
                if (cVar1 != '\0') {
                  iVar8 = ((uVar3 + 1 + uVar9 >> 1 & 0xff) + uVar7 >> 1) - uVar17;
                  iVar12 = iVar16;
                  if (iVar8 < iVar16) {
                    iVar12 = iVar8;
                  }
                  cVar5 = (char)iVar12;
                  if (iVar8 < iVar6) {
                    cVar5 = (char)iVar6;
                  }
                  param_1[param_2] = cVar5 + bVar11;
                }
                iVar4 = iVar4 + 1;
              }
              iVar8 = (int)((uVar13 - uVar17) + 4 + (uVar9 - uVar3) * 4) >> 3;
              iVar12 = iVar4;
              if (iVar8 < iVar4) {
                iVar12 = iVar8;
              }
              if (iVar8 < -iVar4) {
                iVar12 = -iVar4;
              }
              uVar3 = uVar3 + iVar12;
              uVar13 = (uint)(byte)-(-1 < (int)uVar3);
              if (uVar3 < 0x100) {
                uVar13 = uVar3;
              }
              uVar9 = uVar9 - iVar12;
              param_1[-param_2] = (byte)uVar13;
              uVar3 = (uint)(byte)-(-1 < (int)uVar9);
              if (uVar9 < 0x100) {
                uVar3 = uVar9;
              }
              *param_1 = (byte)uVar3;
            }
          }
        }
        param_1 = param_1 + 1;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
    lVar10 = lVar10 + 1;
  } while (lVar10 != 4);
  return;
}

