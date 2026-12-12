/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_v_loop_filter_chroma_intra_14_c(ushort *param_1,ulong param_2,int param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  
  param_3 = param_3 * 0x40;
  uVar3 = param_4 * 0x40;
  lVar9 = (long)param_2 >> 1;
  uVar1 = *(ushort *)((long)param_1 - (param_2 & 0xfffffffffffffffe));
  uVar4 = (uint)uVar1;
  uVar10 = (uint)*param_1;
  uVar6 = uVar10 - uVar4;
  if (uVar10 < uVar1) {
    uVar6 = uVar4 - *param_1;
  }
  if ((int)(uVar6 & 0xffff) < param_3) {
    uVar6 = (uint)param_1[lVar9 * -2];
    iVar11 = uVar6 - uVar4;
    if (uVar6 < uVar4) {
      iVar11 = uVar4 - uVar6;
    }
    if (iVar11 < (int)uVar3) {
      uVar1 = *(ushort *)((long)param_1 + (param_2 & 0xfffffffffffffffe));
      uVar8 = (uint)uVar1;
      uVar7 = uVar8 - uVar10;
      if (uVar8 < uVar10) {
        uVar7 = uVar10 - uVar8;
      }
      if (uVar7 < uVar3) {
        param_1[-lVar9] = (ushort)(uVar1 + 2 + uVar4 + uVar6 * 2 >> 2);
        *param_1 = (ushort)(uVar10 + uVar6 + 2 + (uint)uVar1 * 2 >> 2);
      }
    }
  }
  uVar1 = param_1[1 - lVar9];
  uVar2 = param_1[1];
  uVar6 = (uint)uVar2;
  uVar10 = (uint)uVar1;
  uVar5 = uVar2 - uVar1;
  if (uVar6 < uVar1) {
    uVar5 = uVar1 - uVar2;
  }
  if ((int)(uint)uVar5 < param_3) {
    uVar4 = (uint)param_1[lVar9 * -2 + 1];
    iVar11 = uVar4 - uVar10;
    if (uVar4 < uVar10) {
      iVar11 = uVar10 - param_1[lVar9 * -2 + 1];
    }
    if (iVar11 < (int)uVar3) {
      uVar2 = param_1[lVar9 + 1];
      uVar7 = (uint)uVar2;
      uVar10 = uVar7 - uVar6;
      if (uVar7 < uVar6) {
        uVar10 = uVar6 - uVar7;
      }
      if (uVar10 < uVar3) {
        param_1[1 - lVar9] = (ushort)(uVar2 + 2 + (uint)uVar1 + uVar4 * 2 >> 2);
        param_1[1] = (ushort)(uVar6 + uVar4 + 2 + (uint)uVar2 * 2 >> 2);
      }
    }
  }
  uVar1 = param_1[2 - lVar9];
  uVar2 = param_1[2];
  uVar6 = (uint)uVar2;
  uVar10 = (uint)uVar1;
  uVar5 = uVar2 - uVar1;
  if (uVar6 < uVar1) {
    uVar5 = uVar1 - uVar2;
  }
  if ((int)(uint)uVar5 < param_3) {
    uVar4 = (uint)param_1[lVar9 * -2 + 2];
    iVar11 = uVar4 - uVar10;
    if (uVar4 < uVar10) {
      iVar11 = uVar10 - param_1[lVar9 * -2 + 2];
    }
    if (iVar11 < (int)uVar3) {
      uVar2 = param_1[lVar9 + 2];
      uVar7 = (uint)uVar2;
      uVar10 = uVar7 - uVar6;
      if (uVar7 < uVar6) {
        uVar10 = uVar6 - uVar7;
      }
      if (uVar10 < uVar3) {
        param_1[2 - lVar9] = (ushort)(uVar2 + 2 + (uint)uVar1 + uVar4 * 2 >> 2);
        param_1[2] = (ushort)(uVar6 + uVar4 + 2 + (uint)uVar2 * 2 >> 2);
      }
    }
  }
  uVar1 = param_1[3 - lVar9];
  uVar2 = param_1[3];
  uVar6 = (uint)uVar2;
  uVar10 = (uint)uVar1;
  uVar5 = uVar2 - uVar1;
  if (uVar6 < uVar1) {
    uVar5 = uVar1 - uVar2;
  }
  if ((int)(uint)uVar5 < param_3) {
    uVar4 = (uint)param_1[lVar9 * -2 + 3];
    iVar11 = uVar4 - uVar10;
    if (uVar4 < uVar10) {
      iVar11 = uVar10 - param_1[lVar9 * -2 + 3];
    }
    if (iVar11 < (int)uVar3) {
      uVar2 = param_1[lVar9 + 3];
      uVar7 = (uint)uVar2;
      uVar10 = uVar7 - uVar6;
      if (uVar7 < uVar6) {
        uVar10 = uVar6 - uVar7;
      }
      if (uVar10 < uVar3) {
        param_1[3 - lVar9] = (ushort)(uVar2 + 2 + (uint)uVar1 + uVar4 * 2 >> 2);
        param_1[3] = (ushort)(uVar6 + uVar4 + 2 + (uint)uVar2 * 2 >> 2);
      }
    }
  }
  uVar1 = param_1[4 - lVar9];
  uVar2 = param_1[4];
  uVar6 = (uint)uVar2;
  uVar10 = (uint)uVar1;
  uVar5 = uVar2 - uVar1;
  if (uVar6 < uVar1) {
    uVar5 = uVar1 - uVar2;
  }
  if ((int)(uint)uVar5 < param_3) {
    uVar4 = (uint)param_1[lVar9 * -2 + 4];
    iVar11 = uVar4 - uVar10;
    if (uVar4 < uVar10) {
      iVar11 = uVar10 - param_1[lVar9 * -2 + 4];
    }
    if (iVar11 < (int)uVar3) {
      uVar2 = param_1[lVar9 + 4];
      uVar7 = (uint)uVar2;
      uVar10 = uVar7 - uVar6;
      if (uVar7 < uVar6) {
        uVar10 = uVar6 - uVar7;
      }
      if (uVar10 < uVar3) {
        param_1[4 - lVar9] = (ushort)(uVar2 + 2 + (uint)uVar1 + uVar4 * 2 >> 2);
        param_1[4] = (ushort)(uVar6 + uVar4 + 2 + (uint)uVar2 * 2 >> 2);
      }
    }
  }
  uVar1 = param_1[5 - lVar9];
  uVar2 = param_1[5];
  uVar6 = (uint)uVar2;
  uVar10 = (uint)uVar1;
  uVar5 = uVar2 - uVar1;
  if (uVar6 < uVar1) {
    uVar5 = uVar1 - uVar2;
  }
  if ((int)(uint)uVar5 < param_3) {
    uVar4 = (uint)param_1[lVar9 * -2 + 5];
    iVar11 = uVar4 - uVar10;
    if (uVar4 < uVar10) {
      iVar11 = uVar10 - param_1[lVar9 * -2 + 5];
    }
    if (iVar11 < (int)uVar3) {
      uVar2 = param_1[lVar9 + 5];
      uVar7 = (uint)uVar2;
      uVar10 = uVar7 - uVar6;
      if (uVar7 < uVar6) {
        uVar10 = uVar6 - uVar7;
      }
      if (uVar10 < uVar3) {
        param_1[5 - lVar9] = (ushort)(uVar2 + 2 + (uint)uVar1 + uVar4 * 2 >> 2);
        param_1[5] = (ushort)(uVar6 + uVar4 + 2 + (uint)uVar2 * 2 >> 2);
      }
    }
  }
  uVar1 = param_1[6 - lVar9];
  uVar2 = param_1[6];
  uVar6 = (uint)uVar2;
  uVar10 = (uint)uVar1;
  uVar5 = uVar2 - uVar1;
  if (uVar6 < uVar1) {
    uVar5 = uVar1 - uVar2;
  }
  if ((int)(uint)uVar5 < param_3) {
    uVar4 = (uint)param_1[lVar9 * -2 + 6];
    iVar11 = uVar4 - uVar10;
    if (uVar4 < uVar10) {
      iVar11 = uVar10 - param_1[lVar9 * -2 + 6];
    }
    if (iVar11 < (int)uVar3) {
      uVar2 = param_1[lVar9 + 6];
      uVar7 = (uint)uVar2;
      uVar10 = uVar7 - uVar6;
      if (uVar7 < uVar6) {
        uVar10 = uVar6 - uVar7;
      }
      if (uVar10 < uVar3) {
        param_1[6 - lVar9] = (ushort)(uVar2 + 2 + (uint)uVar1 + uVar4 * 2 >> 2);
        param_1[6] = (ushort)(uVar6 + uVar4 + 2 + (uint)uVar2 * 2 >> 2);
      }
    }
  }
  uVar1 = param_1[7 - lVar9];
  uVar2 = param_1[7];
  uVar6 = (uint)uVar2;
  uVar10 = (uint)uVar1;
  uVar5 = uVar2 - uVar1;
  if (uVar6 < uVar1) {
    uVar5 = uVar1 - uVar2;
  }
  if ((int)(uint)uVar5 < param_3) {
    uVar2 = param_1[lVar9 * -2 + 7];
    uVar4 = (uint)uVar2;
    iVar11 = uVar4 - uVar10;
    if (uVar4 < uVar10) {
      iVar11 = uVar10 - uVar4;
    }
    if (iVar11 < (int)uVar3) {
      uVar5 = param_1[lVar9 + 7];
      uVar4 = (uint)uVar5;
      uVar10 = uVar4 - uVar6;
      if (uVar4 < uVar6) {
        uVar10 = uVar6 - uVar4;
      }
      if (uVar10 < uVar3) {
        param_1[7 - lVar9] = (ushort)(uVar5 + 2 + (uint)uVar1 + (uint)uVar2 * 2 >> 2);
        param_1[7] = (ushort)(uVar6 + uVar2 + 2 + (uint)uVar5 * 2 >> 2);
      }
    }
  }
  return;
}

