/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_h_loop_filter_chroma_mbaff_14_c
               (ushort *param_1,long param_2,int param_3,int param_4,char *param_5)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  
  cVar1 = *param_5;
  param_3 = param_3 * 0x40;
  uVar5 = param_4 * 0x40;
  param_2 = param_2 >> 1;
  if ('\0' < cVar1) {
    uVar9 = param_1[-1];
    uVar10 = (uint)uVar9;
    uVar2 = *param_1;
    uVar6 = uVar9 - uVar2;
    iVar11 = uVar2 - uVar10;
    if ((uint)uVar9 <= (uint)uVar2) {
      uVar6 = (ushort)iVar11;
    }
    if ((int)(uint)uVar6 < param_3) {
      uVar4 = (uint)param_1[-2];
      iVar3 = uVar4 - uVar10;
      if (uVar4 < uVar10) {
        iVar3 = uVar10 - uVar4;
      }
      if (iVar3 < (int)uVar5) {
        uVar8 = (uint)uVar2;
        uVar7 = (uint)param_1[1];
        uVar4 = uVar7 - uVar8;
        if (uVar7 < uVar8) {
          uVar4 = uVar8 - uVar7;
        }
        if (uVar4 < uVar5) {
          iVar12 = cVar1 * -0x40 + 0x3f;
          iVar3 = cVar1 * 0x40 + -0x3f;
          iVar11 = (int)(((uint)param_1[-2] - (uint)param_1[1]) + 4 + iVar11 * 4) >> 3;
          if (iVar11 < iVar3) {
            iVar3 = iVar11;
          }
          if (iVar11 < iVar12) {
            iVar3 = iVar12;
          }
          uVar10 = ~((int)(uVar10 + iVar3) >> 0x1f) & uVar10 + iVar3;
          uVar9 = (ushort)uVar10;
          if (0x3ffe < (int)uVar10) {
            uVar9 = 0x3fff;
          }
          param_1[-1] = uVar9;
          uVar4 = ~((int)(uVar8 - iVar3) >> 0x1f) & uVar8 - iVar3;
          uVar10 = 0x3fff;
          if ((int)uVar4 < 0x3fff) {
            uVar10 = uVar4;
          }
          *param_1 = (ushort)uVar10;
        }
      }
    }
  }
  param_1 = param_1 + param_2;
  cVar1 = param_5[1];
  if ('\0' < cVar1) {
    uVar9 = param_1[-1];
    uVar10 = (uint)uVar9;
    uVar2 = *param_1;
    uVar6 = uVar9 - uVar2;
    iVar11 = uVar2 - uVar10;
    if ((uint)uVar9 <= (uint)uVar2) {
      uVar6 = (ushort)iVar11;
    }
    if ((int)(uint)uVar6 < param_3) {
      uVar4 = (uint)param_1[-2];
      iVar3 = uVar4 - uVar10;
      if (uVar4 < uVar10) {
        iVar3 = uVar10 - uVar4;
      }
      if (iVar3 < (int)uVar5) {
        uVar8 = (uint)uVar2;
        uVar7 = (uint)param_1[1];
        uVar4 = uVar7 - uVar8;
        if (uVar7 < uVar8) {
          uVar4 = uVar8 - uVar7;
        }
        if (uVar4 < uVar5) {
          iVar12 = cVar1 * -0x40 + 0x3f;
          iVar3 = cVar1 * 0x40 + -0x3f;
          iVar11 = (int)(((uint)param_1[-2] - (uint)param_1[1]) + 4 + iVar11 * 4) >> 3;
          if (iVar11 < iVar3) {
            iVar3 = iVar11;
          }
          if (iVar11 < iVar12) {
            iVar3 = iVar12;
          }
          uVar10 = ~((int)(uVar10 + iVar3) >> 0x1f) & uVar10 + iVar3;
          uVar9 = (ushort)uVar10;
          if (0x3ffe < (int)uVar10) {
            uVar9 = 0x3fff;
          }
          param_1[-1] = uVar9;
          uVar4 = ~((int)(uVar8 - iVar3) >> 0x1f) & uVar8 - iVar3;
          uVar10 = 0x3fff;
          if ((int)uVar4 < 0x3fff) {
            uVar10 = uVar4;
          }
          *param_1 = (ushort)uVar10;
        }
      }
    }
  }
  cVar1 = param_5[2];
  param_1 = param_1 + param_2;
  if ('\0' < cVar1) {
    uVar9 = param_1[-1];
    uVar10 = (uint)uVar9;
    uVar2 = *param_1;
    uVar6 = uVar9 - uVar2;
    iVar11 = uVar2 - uVar10;
    if ((uint)uVar9 <= (uint)uVar2) {
      uVar6 = (ushort)iVar11;
    }
    if ((int)(uint)uVar6 < param_3) {
      uVar4 = (uint)param_1[-2];
      iVar3 = uVar4 - uVar10;
      if (uVar4 < uVar10) {
        iVar3 = uVar10 - uVar4;
      }
      if (iVar3 < (int)uVar5) {
        uVar8 = (uint)uVar2;
        uVar7 = (uint)param_1[1];
        uVar4 = uVar7 - uVar8;
        if (uVar7 < uVar8) {
          uVar4 = uVar8 - uVar7;
        }
        if (uVar4 < uVar5) {
          iVar12 = cVar1 * -0x40 + 0x3f;
          iVar3 = cVar1 * 0x40 + -0x3f;
          iVar11 = (int)(((uint)param_1[-2] - (uint)param_1[1]) + 4 + iVar11 * 4) >> 3;
          if (iVar11 < iVar3) {
            iVar3 = iVar11;
          }
          if (iVar11 < iVar12) {
            iVar3 = iVar12;
          }
          uVar10 = ~((int)(uVar10 + iVar3) >> 0x1f) & uVar10 + iVar3;
          uVar9 = (ushort)uVar10;
          if (0x3ffe < (int)uVar10) {
            uVar9 = 0x3fff;
          }
          param_1[-1] = uVar9;
          uVar4 = ~((int)(uVar8 - iVar3) >> 0x1f) & uVar8 - iVar3;
          uVar10 = 0x3fff;
          if ((int)uVar4 < 0x3fff) {
            uVar10 = uVar4;
          }
          *param_1 = (ushort)uVar10;
        }
      }
    }
  }
  cVar1 = param_5[3];
  if ('\0' < cVar1) {
    uVar9 = param_1[param_2 + -1];
    uVar2 = param_1[param_2];
    uVar6 = uVar9 - uVar2;
    uVar10 = (uint)uVar9;
    iVar11 = uVar2 - uVar10;
    if ((uint)uVar9 <= (uint)uVar2) {
      uVar6 = (ushort)iVar11;
    }
    if ((int)(uint)uVar6 < param_3) {
      uVar4 = (uint)param_1[param_2 + -2];
      iVar3 = uVar4 - uVar10;
      if (uVar4 < uVar10) {
        iVar3 = uVar10 - uVar4;
      }
      if (iVar3 < (int)uVar5) {
        uVar7 = (uint)param_1[param_2 + 1];
        uVar4 = (uint)uVar2;
        uVar10 = uVar7 - uVar4;
        if (uVar7 < uVar4) {
          uVar10 = (uint)uVar2 - (uint)param_1[param_2 + 1];
        }
        if (uVar10 < uVar5) {
          iVar12 = cVar1 * -0x40 + 0x3f;
          iVar3 = cVar1 * 0x40 + -0x3f;
          iVar11 = (int)((param_1[param_2 + -2] - uVar7) + 4 + iVar11 * 4) >> 3;
          if (iVar11 < iVar3) {
            iVar3 = iVar11;
          }
          if (iVar11 < iVar12) {
            iVar3 = iVar12;
          }
          uVar5 = ~((int)((uint)uVar9 + iVar3) >> 0x1f) & (uint)uVar9 + iVar3;
          uVar9 = (ushort)uVar5;
          if (0x3ffe < (int)uVar5) {
            uVar9 = 0x3fff;
          }
          param_1[param_2 + -1] = uVar9;
          uVar10 = ~((int)(uVar4 - iVar3) >> 0x1f) & uVar4 - iVar3;
          uVar5 = 0x3fff;
          if ((int)uVar10 < 0x3fff) {
            uVar5 = uVar10;
          }
          param_1[param_2] = (ushort)uVar5;
        }
      }
    }
  }
  return;
}

