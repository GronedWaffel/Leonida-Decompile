/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_h_loop_filter_chroma422_8_c
               (byte *param_1,long param_2,int param_3,uint param_4,long param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte bVar14;
  
  lVar9 = 0;
  do {
    while (iVar10 = (int)*(char *)(param_5 + lVar9), *(char *)(param_5 + lVar9) < '\x01') {
      param_1 = param_1 + param_2 * 4;
      lVar9 = lVar9 + 1;
      if (lVar9 == 4) {
        return;
      }
    }
    bVar3 = param_1[-1];
    bVar4 = *param_1;
    iVar11 = -iVar10;
    bVar14 = bVar3 - bVar4;
    uVar13 = (uint)bVar3;
    iVar12 = bVar4 - uVar13;
    if ((uint)bVar3 <= (uint)bVar4) {
      bVar14 = (byte)iVar12;
    }
    if ((int)(uint)bVar14 < param_3) {
      uVar7 = (uint)param_1[-2];
      iVar5 = uVar7 - uVar13;
      if (uVar7 < uVar13) {
        iVar5 = uVar13 - param_1[-2];
      }
      if (iVar5 < (int)param_4) {
        uVar6 = (uint)bVar4;
        uVar8 = (uint)param_1[1];
        uVar13 = uVar8 - uVar6;
        if (uVar8 < uVar6) {
          uVar13 = uVar6 - uVar8;
        }
        if (uVar13 < param_4) {
          iVar5 = (int)((uVar7 - param_1[1]) + 4 + iVar12 * 4) >> 3;
          iVar12 = iVar10;
          if (iVar5 < iVar10) {
            iVar12 = iVar5;
          }
          if (iVar5 < iVar11) {
            iVar12 = iVar11;
          }
          uVar7 = (uint)bVar3 + iVar12;
          uVar13 = (uint)(byte)-(-1 < (int)uVar7);
          if (uVar7 < 0x100) {
            uVar13 = uVar7;
          }
          uVar6 = uVar6 - iVar12;
          param_1[-1] = (byte)uVar13;
          uVar13 = (uint)(byte)-(-1 < (int)uVar6);
          if (uVar6 < 0x100) {
            uVar13 = uVar6;
          }
          *param_1 = (byte)uVar13;
        }
      }
    }
    bVar3 = param_1[param_2 + -1];
    uVar13 = (uint)bVar3;
    bVar4 = param_1[param_2];
    pbVar1 = param_1 + param_2;
    bVar14 = bVar3 - bVar4;
    iVar12 = bVar4 - uVar13;
    if ((uint)bVar3 <= (uint)bVar4) {
      bVar14 = (byte)iVar12;
    }
    if ((int)(uint)bVar14 < param_3) {
      uVar7 = (uint)param_1[param_2 + -2];
      iVar5 = uVar7 - uVar13;
      if (uVar7 < uVar13) {
        iVar5 = uVar13 - uVar7;
      }
      if (iVar5 < (int)param_4) {
        uVar8 = (uint)bVar4;
        uVar6 = (uint)param_1[param_2 + 1];
        uVar7 = uVar6 - uVar8;
        if (uVar6 < uVar8) {
          uVar7 = bVar4 - uVar6;
        }
        if (uVar7 < param_4) {
          iVar5 = (int)(((uint)param_1[param_2 + -2] - (uint)param_1[param_2 + 1]) + 4 + iVar12 * 4)
                  >> 3;
          iVar12 = iVar10;
          if (iVar5 < iVar10) {
            iVar12 = iVar5;
          }
          if (iVar5 < iVar11) {
            iVar12 = iVar11;
          }
          uVar13 = uVar13 + iVar12;
          uVar7 = (uint)(byte)-(-1 < (int)uVar13);
          if (uVar13 < 0x100) {
            uVar7 = uVar13;
          }
          uVar8 = uVar8 - iVar12;
          pbVar1[-1] = (byte)uVar7;
          uVar13 = (uint)(byte)-(-1 < (int)uVar8);
          if (uVar8 < 0x100) {
            uVar13 = uVar8;
          }
          *pbVar1 = (byte)uVar13;
        }
      }
    }
    bVar3 = pbVar1[param_2 + -1];
    uVar13 = (uint)bVar3;
    bVar4 = pbVar1[param_2];
    pbVar2 = pbVar1 + param_2;
    bVar14 = bVar3 - bVar4;
    iVar12 = bVar4 - uVar13;
    if ((uint)bVar3 <= (uint)bVar4) {
      bVar14 = (byte)iVar12;
    }
    if ((int)(uint)bVar14 < param_3) {
      uVar7 = (uint)pbVar1[param_2 + -2];
      iVar5 = uVar7 - uVar13;
      if (uVar7 < uVar13) {
        iVar5 = uVar13 - uVar7;
      }
      if (iVar5 < (int)param_4) {
        uVar6 = (uint)bVar4;
        uVar8 = (uint)pbVar1[param_2 + 1];
        uVar7 = uVar8 - uVar6;
        if (uVar8 < uVar6) {
          uVar7 = bVar4 - uVar8;
        }
        if (uVar7 < param_4) {
          iVar5 = (int)(((uint)pbVar1[param_2 + -2] - (uint)pbVar1[param_2 + 1]) + 4 + iVar12 * 4)
                  >> 3;
          iVar12 = iVar10;
          if (iVar5 < iVar10) {
            iVar12 = iVar5;
          }
          if (iVar5 < iVar11) {
            iVar12 = iVar11;
          }
          uVar13 = uVar13 + iVar12;
          uVar7 = (uint)(byte)-(-1 < (int)uVar13);
          if (uVar13 < 0x100) {
            uVar7 = uVar13;
          }
          uVar6 = uVar6 - iVar12;
          pbVar2[-1] = (byte)uVar7;
          uVar13 = (uint)(byte)-(-1 < (int)uVar6);
          if (uVar6 < 0x100) {
            uVar13 = uVar6;
          }
          *pbVar2 = (byte)uVar13;
        }
      }
    }
    bVar3 = pbVar2[param_2 + -1];
    uVar13 = (uint)bVar3;
    bVar4 = pbVar2[param_2];
    param_1 = pbVar2 + param_2;
    bVar14 = bVar3 - bVar4;
    iVar12 = bVar4 - uVar13;
    if ((uint)bVar3 <= (uint)bVar4) {
      bVar14 = (byte)iVar12;
    }
    if ((int)(uint)bVar14 < param_3) {
      uVar7 = (uint)pbVar2[param_2 + -2];
      iVar5 = uVar7 - uVar13;
      if (uVar7 < uVar13) {
        iVar5 = uVar13 - uVar7;
      }
      if (iVar5 < (int)param_4) {
        uVar6 = (uint)pbVar2[param_2 + 1];
        uVar8 = (uint)bVar4;
        uVar7 = uVar6 - uVar8;
        if (uVar6 < uVar8) {
          uVar7 = (uint)bVar4 - (uint)pbVar2[param_2 + 1];
        }
        if (uVar7 < param_4) {
          iVar12 = (int)((pbVar2[param_2 + -2] - uVar6) + 4 + iVar12 * 4) >> 3;
          if (iVar12 < iVar10) {
            iVar10 = iVar12;
          }
          if (iVar12 < iVar11) {
            iVar10 = iVar11;
          }
          uVar13 = uVar13 + iVar10;
          uVar7 = (uint)(byte)-(-1 < (int)uVar13);
          if (uVar13 < 0x100) {
            uVar7 = uVar13;
          }
          uVar8 = uVar8 - iVar10;
          param_1[-1] = (byte)uVar7;
          uVar13 = (uint)(byte)-(-1 < (int)uVar8);
          if (uVar8 < 0x100) {
            uVar13 = uVar8;
          }
          *param_1 = (byte)uVar13;
        }
      }
    }
    param_1 = param_1 + param_2;
    lVar9 = lVar9 + 1;
  } while (lVar9 != 4);
  return;
}

