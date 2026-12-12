/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_h_loop_filter_chroma422_mbaff_intra_14_c
               (ushort *param_1,long param_2,int param_3,int param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  uVar3 = param_1[-1];
  param_2 = param_2 >> 1;
  param_3 = param_3 * 0x40;
  uVar8 = param_4 * 0x40;
  uVar6 = (uint)*param_1;
  uVar7 = (uint)uVar3;
  uVar9 = uVar6 - uVar7;
  if (uVar6 < uVar3) {
    uVar9 = uVar3 - uVar6;
  }
  if ((int)(uVar9 & 0xffff) < param_3) {
    uVar4 = param_1[-2];
    uVar9 = (uint)uVar4;
    iVar11 = uVar9 - uVar7;
    if (uVar9 < uVar7) {
      iVar11 = uVar7 - uVar9;
    }
    if (iVar11 < (int)uVar8) {
      uVar7 = (uint)param_1[1];
      uVar6 = (uint)*param_1;
      uVar9 = uVar7 - uVar6;
      if (uVar7 < uVar6) {
        uVar9 = uVar6 - param_1[1];
      }
      if (uVar9 < uVar8) {
        param_1[-1] = (ushort)(uVar7 + 2 + (uint)uVar3 + (uint)uVar4 * 2 >> 2);
        *param_1 = (ushort)(uVar6 + uVar4 + 2 + uVar7 * 2 >> 2);
      }
    }
  }
  uVar3 = param_1[param_2 + -1];
  puVar1 = param_1 + param_2;
  uVar6 = (uint)param_1[param_2];
  uVar7 = (uint)uVar3;
  uVar9 = uVar6 - uVar7;
  if (uVar6 < uVar3) {
    uVar9 = uVar3 - uVar6;
  }
  if ((int)(uVar9 & 0xffff) < param_3) {
    uVar9 = (uint)param_1[param_2 + -2];
    iVar11 = uVar9 - uVar7;
    if (uVar9 < uVar7) {
      iVar11 = uVar7 - param_1[param_2 + -2];
    }
    if (iVar11 < (int)uVar8) {
      uVar7 = (uint)param_1[param_2 + 1];
      uVar10 = (uint)param_1[param_2];
      uVar6 = uVar7 - uVar10;
      if (uVar7 < uVar10) {
        uVar6 = uVar10 - param_1[param_2 + 1];
      }
      if (uVar6 < uVar8) {
        puVar1[-1] = (ushort)(uVar7 + 2 + (uint)uVar3 + uVar9 * 2 >> 2);
        *puVar1 = (ushort)(uVar10 + uVar9 + 2 + uVar7 * 2 >> 2);
      }
    }
  }
  uVar3 = puVar1[param_2 + -1];
  puVar2 = puVar1 + param_2;
  uVar6 = (uint)puVar1[param_2];
  uVar7 = (uint)uVar3;
  uVar9 = uVar6 - uVar7;
  if (uVar6 < uVar3) {
    uVar9 = uVar3 - uVar6;
  }
  if ((int)(uVar9 & 0xffff) < param_3) {
    uVar9 = (uint)puVar1[param_2 + -2];
    iVar11 = uVar9 - uVar7;
    if (uVar9 < uVar7) {
      iVar11 = uVar7 - puVar1[param_2 + -2];
    }
    if (iVar11 < (int)uVar8) {
      uVar4 = puVar1[param_2 + 1];
      uVar10 = (uint)puVar1[param_2];
      uVar7 = (uint)uVar4;
      uVar6 = uVar7 - uVar10;
      if (uVar7 < uVar10) {
        uVar6 = uVar10 - uVar7;
      }
      if (uVar6 < uVar8) {
        puVar2[-1] = (ushort)(uVar4 + 2 + (uint)uVar3 + uVar9 * 2 >> 2);
        *puVar2 = (ushort)(uVar10 + uVar9 + 2 + (uint)uVar4 * 2 >> 2);
      }
    }
  }
  uVar3 = puVar2[param_2 + -1];
  puVar1 = puVar2 + param_2;
  uVar6 = (uint)puVar2[param_2];
  uVar7 = (uint)uVar3;
  uVar9 = uVar6 - uVar7;
  if (uVar6 < uVar3) {
    uVar9 = uVar3 - uVar6;
  }
  if ((int)(uVar9 & 0xffff) < param_3) {
    uVar9 = (uint)puVar2[param_2 + -2];
    iVar11 = uVar9 - uVar7;
    if (uVar9 < uVar7) {
      iVar11 = uVar7 - puVar2[param_2 + -2];
    }
    if (iVar11 < (int)uVar8) {
      uVar7 = (uint)puVar2[param_2 + 1];
      uVar10 = (uint)puVar2[param_2];
      uVar6 = uVar7 - uVar10;
      if (uVar7 < uVar10) {
        uVar6 = uVar10 - puVar2[param_2 + 1];
      }
      if (uVar6 < uVar8) {
        puVar1[-1] = (ushort)(uVar7 + 2 + (uint)uVar3 + uVar9 * 2 >> 2);
        *puVar1 = (ushort)(uVar10 + uVar9 + 2 + uVar7 * 2 >> 2);
      }
    }
  }
  uVar3 = puVar1[param_2 + -1];
  puVar2 = puVar1 + param_2;
  uVar6 = (uint)puVar1[param_2];
  uVar7 = (uint)uVar3;
  uVar9 = uVar6 - uVar7;
  if (uVar6 < uVar3) {
    uVar9 = uVar3 - uVar6;
  }
  if ((int)(uVar9 & 0xffff) < param_3) {
    uVar9 = (uint)puVar1[param_2 + -2];
    iVar11 = uVar9 - uVar7;
    if (uVar9 < uVar7) {
      iVar11 = uVar7 - puVar1[param_2 + -2];
    }
    if (iVar11 < (int)uVar8) {
      uVar4 = puVar1[param_2 + 1];
      uVar10 = (uint)puVar1[param_2];
      uVar7 = (uint)uVar4;
      uVar6 = uVar7 - uVar10;
      if (uVar7 < uVar10) {
        uVar6 = uVar10 - uVar7;
      }
      if (uVar6 < uVar8) {
        puVar2[-1] = (ushort)(uVar4 + 2 + (uint)uVar3 + uVar9 * 2 >> 2);
        *puVar2 = (ushort)(uVar10 + uVar9 + 2 + (uint)uVar4 * 2 >> 2);
      }
    }
  }
  uVar3 = puVar2[param_2 + -1];
  puVar1 = puVar2 + param_2;
  uVar6 = (uint)puVar2[param_2];
  uVar7 = (uint)uVar3;
  uVar9 = uVar6 - uVar7;
  if (uVar6 < uVar3) {
    uVar9 = uVar3 - uVar6;
  }
  if ((int)(uVar9 & 0xffff) < param_3) {
    uVar9 = (uint)puVar2[param_2 + -2];
    iVar11 = uVar9 - uVar7;
    if (uVar9 < uVar7) {
      iVar11 = uVar7 - puVar2[param_2 + -2];
    }
    if (iVar11 < (int)uVar8) {
      uVar10 = (uint)puVar2[param_2 + 1];
      uVar7 = (uint)puVar2[param_2];
      uVar6 = uVar10 - uVar7;
      if (uVar10 < uVar7) {
        uVar6 = uVar7 - puVar2[param_2 + 1];
      }
      if (uVar6 < uVar8) {
        puVar1[-1] = (ushort)(uVar10 + 2 + (uint)uVar3 + uVar9 * 2 >> 2);
        *puVar1 = (ushort)(uVar7 + uVar9 + 2 + uVar10 * 2 >> 2);
      }
    }
  }
  uVar3 = puVar1[param_2 + -1];
  puVar2 = puVar1 + param_2;
  uVar6 = (uint)puVar1[param_2];
  uVar7 = (uint)uVar3;
  uVar9 = uVar6 - uVar7;
  if (uVar6 < uVar3) {
    uVar9 = uVar3 - uVar6;
  }
  if ((int)(uVar9 & 0xffff) < param_3) {
    uVar9 = (uint)puVar1[param_2 + -2];
    iVar11 = uVar9 - uVar7;
    if (uVar9 < uVar7) {
      iVar11 = uVar7 - puVar1[param_2 + -2];
    }
    if (iVar11 < (int)uVar8) {
      uVar10 = (uint)puVar1[param_2 + 1];
      uVar7 = (uint)puVar1[param_2];
      uVar6 = uVar10 - uVar7;
      if (uVar10 < uVar7) {
        uVar6 = uVar7 - puVar1[param_2 + 1];
      }
      if (uVar6 < uVar8) {
        puVar2[-1] = (ushort)(uVar10 + 2 + (uint)uVar3 + uVar9 * 2 >> 2);
        *puVar2 = (ushort)(uVar7 + uVar9 + 2 + uVar10 * 2 >> 2);
      }
    }
  }
  uVar3 = puVar2[param_2 + -1];
  uVar6 = (uint)puVar2[param_2];
  uVar7 = (uint)uVar3;
  uVar9 = uVar6 - uVar7;
  if (uVar6 < uVar3) {
    uVar9 = uVar3 - uVar6;
  }
  if ((int)(uVar9 & 0xffff) < param_3) {
    uVar4 = puVar2[param_2 + -2];
    uVar9 = (uint)uVar4;
    iVar11 = uVar9 - uVar7;
    if (uVar9 < uVar7) {
      iVar11 = uVar7 - uVar9;
    }
    if (iVar11 < (int)uVar8) {
      uVar5 = puVar2[param_2 + 1];
      uVar6 = (uint)puVar2[param_2];
      uVar7 = (uint)uVar5;
      uVar9 = uVar7 - uVar6;
      if (uVar7 < uVar6) {
        uVar9 = uVar6 - uVar7;
      }
      if (uVar9 < uVar8) {
        puVar2[param_2 + -1] = (ushort)(uVar5 + 2 + (uint)uVar3 + (uint)uVar4 * 2 >> 2);
        puVar2[param_2] = (ushort)(uVar6 + uVar4 + 2 + (uint)uVar5 * 2 >> 2);
      }
    }
  }
  return;
}

