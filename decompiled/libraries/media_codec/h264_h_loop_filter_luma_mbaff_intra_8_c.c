/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_h_loop_filter_luma_mbaff_intra_8_c(byte *param_1,long param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  iVar5 = 8;
  do {
    bVar4 = param_1[-1];
    uVar8 = (uint)bVar4;
    bVar1 = *param_1;
    uVar6 = (uint)bVar1;
    bVar2 = bVar1 - bVar4;
    if (uVar6 < uVar8) {
      bVar2 = bVar4 - bVar1;
    }
    if ((int)(uint)bVar2 < (int)param_3) {
      uVar7 = (uint)param_1[-2];
      iVar9 = uVar7 - uVar8;
      if (uVar7 < uVar8) {
        iVar9 = uVar8 - uVar7;
      }
      if (iVar9 < (int)param_4) {
        uVar3 = (uint)param_1[1];
        uVar12 = uVar3 - uVar6;
        if (uVar3 < uVar6) {
          uVar12 = uVar6 - uVar3;
        }
        if (uVar12 < param_4) {
          if ((uint)bVar2 < (param_3 >> 2) + 2) {
            uVar10 = (uint)param_1[-3];
            uVar12 = uVar10 - uVar8;
            if (uVar10 < uVar8) {
              uVar12 = uVar8 - uVar10;
            }
            if (uVar12 < param_4) {
              iVar9 = uVar6 + uVar7 + uVar8;
              bVar4 = (byte)(uVar3 + uVar10 + 4 + iVar9 * 2 >> 3);
              param_1[-2] = (byte)(uVar10 + 2 + iVar9 >> 2);
              param_1[-3] = (byte)(uVar10 * 3 + uVar7 + uVar8 + uVar6 + 4 + (uint)param_1[-4] * 2 >>
                                  3);
            }
            else {
              bVar4 = (byte)(uVar3 + 2 + uVar8 + uVar7 * 2 >> 2);
            }
            uVar10 = (uint)param_1[2];
            param_1[-1] = bVar4;
            uVar11 = (uint)param_1[2];
            uVar12 = uVar11 - uVar6;
            if (uVar11 < uVar6) {
              uVar12 = uVar6 - uVar11;
            }
            if (uVar12 < param_4) {
              iVar9 = uVar6 + uVar8 + uVar3;
              *param_1 = (byte)(uVar7 + uVar10 + 4 + iVar9 * 2 >> 3);
              param_1[1] = (byte)(uVar10 + 2 + iVar9 >> 2);
              param_1[2] = (byte)(uVar10 * 3 + iVar9 + 4 + (uint)param_1[3] * 2 >> 3);
              goto code_r0x0023d130;
            }
          }
          else {
            param_1[-1] = (byte)(uVar3 + 2 + uVar8 + uVar7 * 2 >> 2);
          }
          *param_1 = (byte)(uVar6 + uVar7 + 2 + uVar3 * 2 >> 2);
        }
      }
    }
code_r0x0023d130:
    param_1 = param_1 + param_2;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      return;
    }
  } while( true );
}

