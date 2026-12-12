/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_h_loop_filter_chroma_mbaff_10_c
               (ushort *param_1,long param_2,int param_3,int param_4,char *param_5)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  cVar1 = *param_5;
  param_3 = param_3 * 4;
  uVar5 = param_4 * 4;
  param_2 = param_2 >> 1;
  if ('\0' < cVar1) {
    uVar8 = param_1[-1];
    uVar9 = (uint)uVar8;
    uVar2 = *param_1;
    uVar6 = uVar8 - uVar2;
    iVar10 = uVar2 - uVar9;
    if ((uint)uVar8 <= (uint)uVar2) {
      uVar6 = (ushort)iVar10;
    }
    if ((int)(uint)uVar6 < param_3) {
      uVar4 = (uint)param_1[-2];
      iVar11 = uVar4 - uVar9;
      if (uVar4 < uVar9) {
        iVar11 = uVar9 - uVar4;
      }
      if (iVar11 < (int)uVar5) {
        uVar3 = (uint)uVar2;
        uVar7 = (uint)param_1[1];
        uVar4 = uVar7 - uVar3;
        if (uVar7 < uVar3) {
          uVar4 = uVar3 - uVar7;
        }
        if (uVar4 < uVar5) {
          iVar11 = cVar1 * 4 + -3;
          iVar10 = (int)(((uint)param_1[-2] - (uint)param_1[1]) + 4 + iVar10 * 4) >> 3;
          iVar12 = cVar1 * -4 + 3;
          if (iVar10 < iVar11) {
            iVar11 = iVar10;
          }
          if (iVar10 < iVar12) {
            iVar11 = iVar12;
          }
          uVar9 = ~((int)(uVar9 + iVar11) >> 0x1f) & uVar9 + iVar11;
          uVar8 = (ushort)uVar9;
          if (0x3fe < (int)uVar9) {
            uVar8 = 0x3ff;
          }
          param_1[-1] = uVar8;
          uVar4 = ~((int)(uVar3 - iVar11) >> 0x1f) & uVar3 - iVar11;
          uVar9 = 0x3ff;
          if ((int)uVar4 < 0x3ff) {
            uVar9 = uVar4;
          }
          *param_1 = (ushort)uVar9;
        }
      }
    }
  }
  cVar1 = param_5[1];
  param_1 = param_1 + param_2;
  if ('\0' < cVar1) {
    uVar8 = param_1[-1];
    uVar9 = (uint)uVar8;
    uVar2 = *param_1;
    uVar6 = uVar8 - uVar2;
    iVar10 = uVar2 - uVar9;
    if ((uint)uVar8 <= (uint)uVar2) {
      uVar6 = (ushort)iVar10;
    }
    if ((int)(uint)uVar6 < param_3) {
      uVar4 = (uint)param_1[-2];
      iVar11 = uVar4 - uVar9;
      if (uVar4 < uVar9) {
        iVar11 = uVar9 - uVar4;
      }
      if (iVar11 < (int)uVar5) {
        uVar7 = (uint)uVar2;
        uVar3 = (uint)param_1[1];
        uVar4 = uVar3 - uVar7;
        if (uVar3 < uVar7) {
          uVar4 = uVar7 - uVar3;
        }
        if (uVar4 < uVar5) {
          iVar11 = cVar1 * 4 + -3;
          iVar10 = (int)(((uint)param_1[-2] - (uint)param_1[1]) + 4 + iVar10 * 4) >> 3;
          iVar12 = cVar1 * -4 + 3;
          if (iVar10 < iVar11) {
            iVar11 = iVar10;
          }
          if (iVar10 < iVar12) {
            iVar11 = iVar12;
          }
          uVar9 = ~((int)(uVar9 + iVar11) >> 0x1f) & uVar9 + iVar11;
          uVar8 = (ushort)uVar9;
          if (0x3fe < (int)uVar9) {
            uVar8 = 0x3ff;
          }
          param_1[-1] = uVar8;
          uVar4 = ~((int)(uVar7 - iVar11) >> 0x1f) & uVar7 - iVar11;
          uVar9 = 0x3ff;
          if ((int)uVar4 < 0x3ff) {
            uVar9 = uVar4;
          }
          *param_1 = (ushort)uVar9;
        }
      }
    }
  }
  cVar1 = param_5[2];
  param_1 = param_1 + param_2;
  if ('\0' < cVar1) {
    uVar8 = param_1[-1];
    uVar9 = (uint)uVar8;
    uVar2 = *param_1;
    uVar6 = uVar8 - uVar2;
    iVar10 = uVar2 - uVar9;
    if ((uint)uVar8 <= (uint)uVar2) {
      uVar6 = (ushort)iVar10;
    }
    if ((int)(uint)uVar6 < param_3) {
      uVar4 = (uint)param_1[-2];
      iVar11 = uVar4 - uVar9;
      if (uVar4 < uVar9) {
        iVar11 = uVar9 - uVar4;
      }
      if (iVar11 < (int)uVar5) {
        uVar7 = (uint)uVar2;
        uVar3 = (uint)param_1[1];
        uVar4 = uVar3 - uVar7;
        if (uVar3 < uVar7) {
          uVar4 = uVar7 - uVar3;
        }
        if (uVar4 < uVar5) {
          iVar11 = cVar1 * 4 + -3;
          iVar10 = (int)(((uint)param_1[-2] - (uint)param_1[1]) + 4 + iVar10 * 4) >> 3;
          iVar12 = cVar1 * -4 + 3;
          if (iVar10 < iVar11) {
            iVar11 = iVar10;
          }
          if (iVar10 < iVar12) {
            iVar11 = iVar12;
          }
          uVar9 = ~((int)(uVar9 + iVar11) >> 0x1f) & uVar9 + iVar11;
          uVar8 = (ushort)uVar9;
          if (0x3fe < (int)uVar9) {
            uVar8 = 0x3ff;
          }
          param_1[-1] = uVar8;
          uVar4 = ~((int)(uVar7 - iVar11) >> 0x1f) & uVar7 - iVar11;
          uVar9 = 0x3ff;
          if ((int)uVar4 < 0x3ff) {
            uVar9 = uVar4;
          }
          *param_1 = (ushort)uVar9;
        }
      }
    }
  }
  cVar1 = param_5[3];
  if ('\0' < cVar1) {
    uVar8 = param_1[param_2 + -1];
    uVar2 = param_1[param_2];
    uVar6 = uVar8 - uVar2;
    uVar9 = (uint)uVar8;
    iVar10 = uVar2 - uVar9;
    if ((uint)uVar8 <= (uint)uVar2) {
      uVar6 = (ushort)iVar10;
    }
    if ((int)(uint)uVar6 < param_3) {
      uVar4 = (uint)param_1[param_2 + -2];
      iVar11 = uVar4 - uVar9;
      if (uVar4 < uVar9) {
        iVar11 = uVar9 - uVar4;
      }
      if (iVar11 < (int)uVar5) {
        uVar3 = (uint)param_1[param_2 + 1];
        uVar4 = (uint)uVar2;
        uVar9 = uVar3 - uVar4;
        if (uVar3 < uVar4) {
          uVar9 = (uint)uVar2 - (uint)param_1[param_2 + 1];
        }
        if (uVar9 < uVar5) {
          iVar11 = cVar1 * 4 + -3;
          iVar12 = cVar1 * -4 + 3;
          iVar10 = (int)((param_1[param_2 + -2] - uVar3) + 4 + iVar10 * 4) >> 3;
          if (iVar10 < iVar11) {
            iVar11 = iVar10;
          }
          if (iVar10 < iVar12) {
            iVar11 = iVar12;
          }
          uVar5 = ~((int)((uint)uVar8 + iVar11) >> 0x1f) & (uint)uVar8 + iVar11;
          uVar8 = (ushort)uVar5;
          if (0x3fe < (int)uVar5) {
            uVar8 = 0x3ff;
          }
          param_1[param_2 + -1] = uVar8;
          uVar9 = ~((int)(uVar4 - iVar11) >> 0x1f) & uVar4 - iVar11;
          uVar5 = 0x3ff;
          if ((int)uVar9 < 0x3ff) {
            uVar5 = uVar9;
          }
          param_1[param_2] = (ushort)uVar5;
        }
      }
    }
  }
  return;
}

