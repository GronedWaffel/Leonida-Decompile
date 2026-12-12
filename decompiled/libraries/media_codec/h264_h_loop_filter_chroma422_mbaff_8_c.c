/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_h_loop_filter_chroma422_mbaff_8_c
               (byte *param_1,long param_2,int param_3,uint param_4,long param_5)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  byte bVar13;
  
  lVar8 = 0;
  do {
    while (iVar9 = (int)*(char *)(param_5 + lVar8), *(char *)(param_5 + lVar8) < '\x01') {
      param_1 = param_1 + param_2 * 2;
      lVar8 = lVar8 + 1;
      if (lVar8 == 4) {
        return;
      }
    }
    bVar2 = param_1[-1];
    bVar3 = *param_1;
    iVar10 = -iVar9;
    bVar13 = bVar2 - bVar3;
    uVar12 = (uint)bVar2;
    iVar11 = bVar3 - uVar12;
    if ((uint)bVar2 <= (uint)bVar3) {
      bVar13 = (byte)iVar11;
    }
    if ((int)(uint)bVar13 < param_3) {
      uVar6 = (uint)param_1[-2];
      iVar4 = uVar6 - uVar12;
      if (uVar6 < uVar12) {
        iVar4 = uVar12 - param_1[-2];
      }
      if (iVar4 < (int)param_4) {
        uVar5 = (uint)bVar3;
        uVar7 = (uint)param_1[1];
        uVar12 = uVar7 - uVar5;
        if (uVar7 < uVar5) {
          uVar12 = uVar5 - uVar7;
        }
        if (uVar12 < param_4) {
          iVar4 = (int)((uVar6 - param_1[1]) + 4 + iVar11 * 4) >> 3;
          iVar11 = iVar9;
          if (iVar4 < iVar9) {
            iVar11 = iVar4;
          }
          if (iVar4 < iVar10) {
            iVar11 = iVar10;
          }
          uVar6 = (uint)bVar2 + iVar11;
          uVar12 = (uint)(byte)-(-1 < (int)uVar6);
          if (uVar6 < 0x100) {
            uVar12 = uVar6;
          }
          uVar5 = uVar5 - iVar11;
          param_1[-1] = (byte)uVar12;
          uVar12 = (uint)(byte)-(-1 < (int)uVar5);
          if (uVar5 < 0x100) {
            uVar12 = uVar5;
          }
          *param_1 = (byte)uVar12;
        }
      }
    }
    bVar2 = param_1[param_2 + -1];
    uVar12 = (uint)bVar2;
    bVar3 = param_1[param_2];
    pbVar1 = param_1 + param_2;
    bVar13 = bVar2 - bVar3;
    iVar11 = bVar3 - uVar12;
    if ((uint)bVar2 <= (uint)bVar3) {
      bVar13 = (byte)iVar11;
    }
    if ((int)(uint)bVar13 < param_3) {
      uVar6 = (uint)param_1[param_2 + -2];
      iVar4 = uVar6 - uVar12;
      if (uVar6 < uVar12) {
        iVar4 = uVar12 - uVar6;
      }
      if (iVar4 < (int)param_4) {
        uVar7 = (uint)bVar3;
        uVar5 = (uint)param_1[param_2 + 1];
        uVar6 = uVar5 - uVar7;
        if (uVar5 < uVar7) {
          uVar6 = bVar3 - uVar5;
        }
        if (uVar6 < param_4) {
          iVar11 = (int)(((uint)param_1[param_2 + -2] - (uint)param_1[param_2 + 1]) + 4 + iVar11 * 4
                        ) >> 3;
          if (iVar11 < iVar9) {
            iVar9 = iVar11;
          }
          if (iVar11 < iVar10) {
            iVar9 = iVar10;
          }
          uVar12 = uVar12 + iVar9;
          uVar6 = (uint)(byte)-(-1 < (int)uVar12);
          if (uVar12 < 0x100) {
            uVar6 = uVar12;
          }
          uVar7 = uVar7 - iVar9;
          pbVar1[-1] = (byte)uVar6;
          uVar12 = (uint)(byte)-(-1 < (int)uVar7);
          if (uVar7 < 0x100) {
            uVar12 = uVar7;
          }
          *pbVar1 = (byte)uVar12;
        }
      }
    }
    param_1 = pbVar1 + param_2;
    lVar8 = lVar8 + 1;
  } while (lVar8 != 4);
  return;
}

