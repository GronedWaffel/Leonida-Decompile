/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_v_loop_filter_luma_intra_8_c(long param_1,long param_2,uint param_3,uint param_4)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  
  lVar9 = param_1 + param_2 * -2;
  lVar1 = param_1 + param_2 * 2;
  lVar14 = param_1 + param_2 * -3;
  lVar10 = param_1 - param_2;
  lVar6 = 0;
  do {
    uVar5 = (uint)*(byte *)(lVar10 + lVar6);
    uVar11 = (uint)*(byte *)(param_1 + lVar6);
    uVar7 = uVar11 - uVar5;
    if (uVar11 < uVar5) {
      uVar7 = uVar5 - uVar11;
    }
    if ((int)(uVar7 & 0xff) < (int)param_3) {
      uVar12 = (uint)*(byte *)(lVar9 + lVar6);
      iVar8 = uVar12 - uVar5;
      if (uVar12 < uVar5) {
        iVar8 = uVar5 - uVar12;
      }
      if (iVar8 < (int)param_4) {
        uVar13 = (uint)*(byte *)(param_1 + param_2 + lVar6);
        uVar4 = uVar13 - uVar11;
        if (uVar13 < uVar11) {
          uVar4 = uVar11 - uVar13;
        }
        if (uVar4 < param_4) {
          if ((uVar7 & 0xff) < (param_3 >> 2) + 2) {
            uVar4 = (uint)*(byte *)(lVar14 + lVar6);
            bVar2 = *(byte *)(lVar1 + lVar6);
            uVar15 = (uint)bVar2;
            uVar7 = uVar4 - uVar5;
            if (uVar4 < uVar5) {
              uVar7 = uVar5 - uVar4;
            }
            if (uVar7 < param_4) {
              bVar3 = *(byte *)(param_1 + param_2 * -4 + lVar6);
              iVar8 = uVar11 + uVar12 + uVar5;
              *(char *)(lVar10 + lVar6) = (char)(uVar13 + uVar4 + 4 + iVar8 * 2 >> 3);
              *(char *)(lVar9 + lVar6) = (char)(uVar4 + 2 + iVar8 >> 2);
              *(char *)(lVar14 + lVar6) =
                   (char)(uVar4 * 3 + uVar12 + uVar5 + uVar11 + 4 + (uint)bVar3 * 2 >> 3);
            }
            else {
              *(char *)(lVar10 + lVar6) = (char)(uVar13 + 2 + uVar5 + uVar12 * 2 >> 2);
            }
            uVar7 = uVar15 - uVar11;
            if (uVar15 < uVar11) {
              uVar7 = uVar11 - bVar2;
            }
            if (uVar7 < param_4) {
              iVar8 = uVar11 + uVar5 + uVar13;
              bVar2 = *(byte *)(param_2 * 3 + param_1 + lVar6);
              *(char *)(param_1 + lVar6) = (char)(uVar12 + uVar15 + 4 + iVar8 * 2 >> 3);
              *(char *)(param_1 + param_2 + lVar6) = (char)(uVar15 + 2 + iVar8 >> 2);
              *(char *)(lVar1 + lVar6) = (char)(uVar15 * 3 + iVar8 + 4 + (uint)bVar2 * 2 >> 3);
              goto code_r0x0023cdf0;
            }
          }
          else {
            *(char *)(lVar10 + lVar6) = (char)(uVar13 + 2 + uVar5 + uVar12 * 2 >> 2);
          }
          *(char *)(param_1 + lVar6) = (char)(uVar11 + uVar12 + 2 + uVar13 * 2 >> 2);
        }
      }
    }
code_r0x0023cdf0:
    lVar6 = lVar6 + 1;
    if ((int)lVar6 == 0x10) {
      return;
    }
  } while( true );
}

