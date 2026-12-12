/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_h_loop_filter_luma_mbaff_intra_14_c
               (ushort *param_1,ulong param_2,uint param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar2 = param_4 * 0x40;
  iVar6 = 8;
  do {
    uVar5 = param_1[-1];
    uVar9 = (uint)uVar5;
    uVar1 = *param_1;
    uVar7 = (uint)uVar1;
    uVar3 = uVar1 - uVar5;
    if (uVar7 < uVar9) {
      uVar3 = uVar5 - uVar1;
    }
    if ((int)(uint)uVar3 < (int)(param_3 * 0x40)) {
      uVar8 = (uint)param_1[-2];
      iVar10 = uVar8 - uVar9;
      if (uVar8 < uVar9) {
        iVar10 = uVar9 - uVar8;
      }
      if (iVar10 < (int)uVar2) {
        uVar4 = (uint)param_1[1];
        uVar13 = uVar4 - uVar7;
        if (uVar4 < uVar7) {
          uVar13 = uVar7 - uVar4;
        }
        if (uVar13 < uVar2) {
          if ((uint)uVar3 < ((param_3 & 0x3ffffff) << 4 | 2)) {
            uVar11 = (uint)param_1[-3];
            uVar13 = uVar11 - uVar9;
            if (uVar11 < uVar9) {
              uVar13 = uVar9 - uVar11;
            }
            if (uVar13 < uVar2) {
              iVar10 = uVar7 + uVar8 + uVar9;
              uVar5 = (ushort)(uVar4 + uVar11 + 4 + iVar10 * 2 >> 3);
              param_1[-2] = (ushort)(uVar11 + 2 + iVar10 >> 2);
              param_1[-3] = (ushort)(uVar11 * 3 + uVar8 + uVar9 + uVar7 + 4 + (uint)param_1[-4] * 2
                                    >> 3);
            }
            else {
              uVar5 = (ushort)(uVar4 + 2 + uVar9 + uVar8 * 2 >> 2);
            }
            uVar11 = (uint)param_1[2];
            param_1[-1] = uVar5;
            uVar12 = (uint)param_1[2];
            uVar13 = uVar12 - uVar7;
            if (uVar12 < uVar7) {
              uVar13 = uVar7 - uVar12;
            }
            if (uVar13 < uVar2) {
              iVar10 = uVar7 + uVar9 + uVar4;
              *param_1 = (ushort)(uVar8 + uVar11 + 4 + iVar10 * 2 >> 3);
              param_1[1] = (ushort)(uVar11 + 2 + iVar10 >> 2);
              param_1[2] = (ushort)(uVar11 * 3 + iVar10 + 4 + (uint)param_1[3] * 2 >> 3);
              goto code_r0x00239930;
            }
          }
          else {
            param_1[-1] = (ushort)(uVar4 + 2 + uVar9 + uVar8 * 2 >> 2);
          }
          *param_1 = (ushort)(uVar7 + uVar8 + 2 + uVar4 * 2 >> 2);
        }
      }
    }
code_r0x00239930:
    param_1 = (ushort *)((long)param_1 + (param_2 & 0xfffffffffffffffe));
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      return;
    }
  } while( true );
}

