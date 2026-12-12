/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_h_loop_filter_chroma_mbaff_8_c
               (byte *param_1,long param_2,int param_3,uint param_4,char *param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  iVar7 = (int)*param_5;
  if ('\0' < *param_5) {
    bVar1 = param_1[-1];
    uVar8 = (uint)bVar1;
    bVar2 = *param_1;
    bVar5 = bVar1 - bVar2;
    iVar9 = bVar2 - uVar8;
    if ((uint)bVar1 <= (uint)bVar2) {
      bVar5 = (byte)iVar9;
    }
    if ((int)(uint)bVar5 < param_3) {
      uVar4 = (uint)param_1[-2];
      iVar10 = uVar4 - uVar8;
      if (uVar4 < uVar8) {
        iVar10 = uVar8 - uVar4;
      }
      if (iVar10 < (int)param_4) {
        uVar3 = (uint)bVar2;
        uVar6 = (uint)param_1[1];
        uVar4 = uVar6 - uVar3;
        if (uVar6 < uVar3) {
          uVar4 = uVar3 - uVar6;
        }
        if (uVar4 < param_4) {
          iVar10 = (int)(((uint)param_1[-2] - (uint)param_1[1]) + 4 + iVar9 * 4) >> 3;
          iVar9 = iVar7;
          if (iVar10 < iVar7) {
            iVar9 = iVar10;
          }
          if (iVar10 < -iVar7) {
            iVar9 = -iVar7;
          }
          uVar8 = uVar8 + iVar9;
          uVar4 = (uint)(byte)-(-1 < (int)uVar8);
          if (uVar8 < 0x100) {
            uVar4 = uVar8;
          }
          uVar3 = uVar3 - iVar9;
          param_1[-1] = (byte)uVar4;
          uVar8 = (uint)(byte)-(-1 < (int)uVar3);
          if (uVar3 < 0x100) {
            uVar8 = uVar3;
          }
          *param_1 = (byte)uVar8;
        }
      }
    }
  }
  iVar7 = (int)param_5[1];
  param_1 = param_1 + param_2;
  if ('\0' < param_5[1]) {
    bVar1 = param_1[-1];
    uVar8 = (uint)bVar1;
    bVar2 = *param_1;
    bVar5 = bVar1 - bVar2;
    iVar9 = bVar2 - uVar8;
    if ((uint)bVar1 <= (uint)bVar2) {
      bVar5 = (byte)iVar9;
    }
    if ((int)(uint)bVar5 < param_3) {
      uVar4 = (uint)param_1[-2];
      iVar10 = uVar4 - uVar8;
      if (uVar4 < uVar8) {
        iVar10 = uVar8 - uVar4;
      }
      if (iVar10 < (int)param_4) {
        uVar3 = (uint)bVar2;
        uVar6 = (uint)param_1[1];
        uVar4 = uVar6 - uVar3;
        if (uVar6 < uVar3) {
          uVar4 = uVar3 - uVar6;
        }
        if (uVar4 < param_4) {
          iVar10 = (int)(((uint)param_1[-2] - (uint)param_1[1]) + 4 + iVar9 * 4) >> 3;
          iVar9 = iVar7;
          if (iVar10 < iVar7) {
            iVar9 = iVar10;
          }
          if (iVar10 < -iVar7) {
            iVar9 = -iVar7;
          }
          uVar8 = uVar8 + iVar9;
          uVar4 = (uint)(byte)-(-1 < (int)uVar8);
          if (uVar8 < 0x100) {
            uVar4 = uVar8;
          }
          uVar3 = uVar3 - iVar9;
          param_1[-1] = (byte)uVar4;
          uVar8 = (uint)(byte)-(-1 < (int)uVar3);
          if (uVar3 < 0x100) {
            uVar8 = uVar3;
          }
          *param_1 = (byte)uVar8;
        }
      }
    }
  }
  iVar7 = (int)param_5[2];
  param_1 = param_1 + param_2;
  if ('\0' < param_5[2]) {
    bVar1 = param_1[-1];
    uVar8 = (uint)bVar1;
    bVar2 = *param_1;
    bVar5 = bVar1 - bVar2;
    iVar9 = bVar2 - uVar8;
    if ((uint)bVar1 <= (uint)bVar2) {
      bVar5 = (byte)iVar9;
    }
    if ((int)(uint)bVar5 < param_3) {
      uVar4 = (uint)param_1[-2];
      iVar10 = uVar4 - uVar8;
      if (uVar4 < uVar8) {
        iVar10 = uVar8 - uVar4;
      }
      if (iVar10 < (int)param_4) {
        uVar3 = (uint)bVar2;
        uVar6 = (uint)param_1[1];
        uVar4 = uVar6 - uVar3;
        if (uVar6 < uVar3) {
          uVar4 = uVar3 - uVar6;
        }
        if (uVar4 < param_4) {
          iVar10 = (int)(((uint)param_1[-2] - (uint)param_1[1]) + 4 + iVar9 * 4) >> 3;
          iVar9 = iVar7;
          if (iVar10 < iVar7) {
            iVar9 = iVar10;
          }
          if (iVar10 < -iVar7) {
            iVar9 = -iVar7;
          }
          uVar8 = uVar8 + iVar9;
          uVar4 = (uint)(byte)-(-1 < (int)uVar8);
          if (uVar8 < 0x100) {
            uVar4 = uVar8;
          }
          uVar3 = uVar3 - iVar9;
          param_1[-1] = (byte)uVar4;
          uVar8 = (uint)(byte)-(-1 < (int)uVar3);
          if (uVar3 < 0x100) {
            uVar8 = uVar3;
          }
          *param_1 = (byte)uVar8;
        }
      }
    }
  }
  iVar7 = (int)param_5[3];
  if ('\0' < param_5[3]) {
    bVar1 = param_1[param_2 + -1];
    bVar2 = param_1[param_2];
    bVar5 = bVar1 - bVar2;
    uVar8 = (uint)bVar1;
    iVar9 = bVar2 - uVar8;
    if ((uint)bVar1 <= (uint)bVar2) {
      bVar5 = (byte)iVar9;
    }
    if ((int)(uint)bVar5 < param_3) {
      uVar4 = (uint)param_1[param_2 + -2];
      iVar10 = uVar4 - uVar8;
      if (uVar4 < uVar8) {
        iVar10 = uVar8 - uVar4;
      }
      if (iVar10 < (int)param_4) {
        uVar3 = (uint)param_1[param_2 + 1];
        uVar4 = (uint)bVar2;
        uVar8 = uVar3 - uVar4;
        if (uVar3 < uVar4) {
          uVar8 = uVar4 - param_1[param_2 + 1];
        }
        if (uVar8 < param_4) {
          iVar10 = (int)((param_1[param_2 + -2] - uVar3) + 4 + iVar9 * 4) >> 3;
          iVar9 = iVar7;
          if (iVar10 < iVar7) {
            iVar9 = iVar10;
          }
          if (iVar10 < -iVar7) {
            iVar9 = -iVar7;
          }
          uVar3 = (uint)bVar1 + iVar9;
          uVar8 = (uint)(byte)-(-1 < (int)uVar3);
          if (uVar3 < 0x100) {
            uVar8 = uVar3;
          }
          uVar4 = uVar4 - iVar9;
          param_1[param_2 + -1] = (byte)uVar8;
          uVar8 = (uint)(byte)-(-1 < (int)uVar4);
          if (uVar4 < 0x100) {
            uVar8 = uVar4;
          }
          param_1[param_2] = (byte)uVar8;
        }
      }
    }
  }
  return;
}

