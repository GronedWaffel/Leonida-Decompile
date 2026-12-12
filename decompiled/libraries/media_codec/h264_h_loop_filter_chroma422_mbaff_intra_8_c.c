/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_h_loop_filter_chroma422_mbaff_intra_8_c
               (byte *param_1,long param_2,int param_3,uint param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  bVar3 = param_1[-1];
  uVar6 = (uint)*param_1;
  uVar7 = (uint)bVar3;
  uVar8 = uVar6 - uVar7;
  if (uVar6 < bVar3) {
    uVar8 = bVar3 - uVar6;
  }
  if ((int)(uVar8 & 0xff) < param_3) {
    bVar4 = param_1[-2];
    uVar8 = (uint)bVar4;
    iVar10 = uVar8 - uVar7;
    if (uVar8 < uVar7) {
      iVar10 = uVar7 - uVar8;
    }
    if (iVar10 < (int)param_4) {
      uVar7 = (uint)param_1[1];
      uVar6 = (uint)*param_1;
      uVar8 = uVar7 - uVar6;
      if (uVar7 < uVar6) {
        uVar8 = uVar6 - param_1[1];
      }
      if (uVar8 < param_4) {
        param_1[-1] = (byte)(uVar7 + 2 + (uint)bVar3 + (uint)bVar4 * 2 >> 2);
        *param_1 = (byte)(uVar6 + bVar4 + 2 + uVar7 * 2 >> 2);
      }
    }
  }
  bVar3 = param_1[param_2 + -1];
  pbVar1 = param_1 + param_2;
  uVar6 = (uint)param_1[param_2];
  uVar7 = (uint)bVar3;
  uVar8 = uVar6 - uVar7;
  if (uVar6 < bVar3) {
    uVar8 = bVar3 - uVar6;
  }
  if ((int)(uVar8 & 0xff) < param_3) {
    uVar8 = (uint)param_1[param_2 + -2];
    iVar10 = uVar8 - uVar7;
    if (uVar8 < uVar7) {
      iVar10 = uVar7 - param_1[param_2 + -2];
    }
    if (iVar10 < (int)param_4) {
      uVar7 = (uint)param_1[param_2 + 1];
      uVar9 = (uint)param_1[param_2];
      uVar6 = uVar7 - uVar9;
      if (uVar7 < uVar9) {
        uVar6 = uVar9 - param_1[param_2 + 1];
      }
      if (uVar6 < param_4) {
        pbVar1[-1] = (byte)(uVar7 + 2 + (uint)bVar3 + uVar8 * 2 >> 2);
        *pbVar1 = (byte)(uVar9 + uVar8 + 2 + uVar7 * 2 >> 2);
      }
    }
  }
  bVar3 = pbVar1[param_2 + -1];
  pbVar2 = pbVar1 + param_2;
  uVar6 = (uint)pbVar1[param_2];
  uVar7 = (uint)bVar3;
  uVar8 = uVar6 - uVar7;
  if (uVar6 < bVar3) {
    uVar8 = bVar3 - uVar6;
  }
  if ((int)(uVar8 & 0xff) < param_3) {
    uVar8 = (uint)pbVar1[param_2 + -2];
    iVar10 = uVar8 - uVar7;
    if (uVar8 < uVar7) {
      iVar10 = uVar7 - pbVar1[param_2 + -2];
    }
    if (iVar10 < (int)param_4) {
      bVar4 = pbVar1[param_2 + 1];
      uVar9 = (uint)pbVar1[param_2];
      uVar7 = (uint)bVar4;
      uVar6 = uVar7 - uVar9;
      if (uVar7 < uVar9) {
        uVar6 = uVar9 - uVar7;
      }
      if (uVar6 < param_4) {
        pbVar2[-1] = (byte)(bVar4 + 2 + (uint)bVar3 + uVar8 * 2 >> 2);
        *pbVar2 = (byte)(uVar9 + uVar8 + 2 + (uint)bVar4 * 2 >> 2);
      }
    }
  }
  bVar3 = pbVar2[param_2 + -1];
  pbVar1 = pbVar2 + param_2;
  uVar6 = (uint)pbVar2[param_2];
  uVar7 = (uint)bVar3;
  uVar8 = uVar6 - uVar7;
  if (uVar6 < bVar3) {
    uVar8 = bVar3 - uVar6;
  }
  if ((int)(uVar8 & 0xff) < param_3) {
    uVar8 = (uint)pbVar2[param_2 + -2];
    iVar10 = uVar8 - uVar7;
    if (uVar8 < uVar7) {
      iVar10 = uVar7 - pbVar2[param_2 + -2];
    }
    if (iVar10 < (int)param_4) {
      uVar7 = (uint)pbVar2[param_2 + 1];
      uVar9 = (uint)pbVar2[param_2];
      uVar6 = uVar7 - uVar9;
      if (uVar7 < uVar9) {
        uVar6 = uVar9 - pbVar2[param_2 + 1];
      }
      if (uVar6 < param_4) {
        pbVar1[-1] = (byte)(uVar7 + 2 + (uint)bVar3 + uVar8 * 2 >> 2);
        *pbVar1 = (byte)(uVar9 + uVar8 + 2 + uVar7 * 2 >> 2);
      }
    }
  }
  bVar3 = pbVar1[param_2 + -1];
  pbVar2 = pbVar1 + param_2;
  uVar6 = (uint)pbVar1[param_2];
  uVar7 = (uint)bVar3;
  uVar8 = uVar6 - uVar7;
  if (uVar6 < bVar3) {
    uVar8 = bVar3 - uVar6;
  }
  if ((int)(uVar8 & 0xff) < param_3) {
    uVar8 = (uint)pbVar1[param_2 + -2];
    iVar10 = uVar8 - uVar7;
    if (uVar8 < uVar7) {
      iVar10 = uVar7 - pbVar1[param_2 + -2];
    }
    if (iVar10 < (int)param_4) {
      bVar4 = pbVar1[param_2 + 1];
      uVar9 = (uint)pbVar1[param_2];
      uVar7 = (uint)bVar4;
      uVar6 = uVar7 - uVar9;
      if (uVar7 < uVar9) {
        uVar6 = uVar9 - uVar7;
      }
      if (uVar6 < param_4) {
        pbVar2[-1] = (byte)(bVar4 + 2 + (uint)bVar3 + uVar8 * 2 >> 2);
        *pbVar2 = (byte)(uVar9 + uVar8 + 2 + (uint)bVar4 * 2 >> 2);
      }
    }
  }
  bVar3 = pbVar2[param_2 + -1];
  pbVar1 = pbVar2 + param_2;
  uVar6 = (uint)pbVar2[param_2];
  uVar7 = (uint)bVar3;
  uVar8 = uVar6 - uVar7;
  if (uVar6 < bVar3) {
    uVar8 = bVar3 - uVar6;
  }
  if ((int)(uVar8 & 0xff) < param_3) {
    uVar8 = (uint)pbVar2[param_2 + -2];
    iVar10 = uVar8 - uVar7;
    if (uVar8 < uVar7) {
      iVar10 = uVar7 - pbVar2[param_2 + -2];
    }
    if (iVar10 < (int)param_4) {
      uVar9 = (uint)pbVar2[param_2 + 1];
      uVar7 = (uint)pbVar2[param_2];
      uVar6 = uVar9 - uVar7;
      if (uVar9 < uVar7) {
        uVar6 = uVar7 - pbVar2[param_2 + 1];
      }
      if (uVar6 < param_4) {
        pbVar1[-1] = (byte)(uVar9 + 2 + (uint)bVar3 + uVar8 * 2 >> 2);
        *pbVar1 = (byte)(uVar7 + uVar8 + 2 + uVar9 * 2 >> 2);
      }
    }
  }
  bVar3 = pbVar1[param_2 + -1];
  pbVar2 = pbVar1 + param_2;
  uVar6 = (uint)pbVar1[param_2];
  uVar7 = (uint)bVar3;
  uVar8 = uVar6 - uVar7;
  if (uVar6 < bVar3) {
    uVar8 = bVar3 - uVar6;
  }
  if ((int)(uVar8 & 0xff) < param_3) {
    uVar8 = (uint)pbVar1[param_2 + -2];
    iVar10 = uVar8 - uVar7;
    if (uVar8 < uVar7) {
      iVar10 = uVar7 - pbVar1[param_2 + -2];
    }
    if (iVar10 < (int)param_4) {
      uVar9 = (uint)pbVar1[param_2 + 1];
      uVar7 = (uint)pbVar1[param_2];
      uVar6 = uVar9 - uVar7;
      if (uVar9 < uVar7) {
        uVar6 = uVar7 - pbVar1[param_2 + 1];
      }
      if (uVar6 < param_4) {
        pbVar2[-1] = (byte)(uVar9 + 2 + (uint)bVar3 + uVar8 * 2 >> 2);
        *pbVar2 = (byte)(uVar7 + uVar8 + 2 + uVar9 * 2 >> 2);
      }
    }
  }
  bVar3 = pbVar2[param_2 + -1];
  uVar6 = (uint)pbVar2[param_2];
  uVar7 = (uint)bVar3;
  uVar8 = uVar6 - uVar7;
  if (uVar6 < bVar3) {
    uVar8 = bVar3 - uVar6;
  }
  if ((int)(uVar8 & 0xff) < param_3) {
    bVar4 = pbVar2[param_2 + -2];
    uVar8 = (uint)bVar4;
    iVar10 = uVar8 - uVar7;
    if (uVar8 < uVar7) {
      iVar10 = uVar7 - uVar8;
    }
    if (iVar10 < (int)param_4) {
      bVar5 = pbVar2[param_2 + 1];
      uVar6 = (uint)pbVar2[param_2];
      uVar7 = (uint)bVar5;
      uVar8 = uVar7 - uVar6;
      if (uVar7 < uVar6) {
        uVar8 = uVar6 - uVar7;
      }
      if (uVar8 < param_4) {
        pbVar2[param_2 + -1] = (byte)(bVar5 + 2 + (uint)bVar3 + (uint)bVar4 * 2 >> 2);
        pbVar2[param_2] = (byte)(uVar6 + bVar4 + 2 + (uint)bVar5 * 2 >> 2);
      }
    }
  }
  return;
}

