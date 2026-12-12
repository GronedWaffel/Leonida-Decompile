/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void h264_v_loop_filter_chroma_intra_8_c(byte *param_1,long param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  
  lVar3 = -param_2;
  bVar1 = param_1[-param_2];
  bVar2 = *param_1;
  uVar9 = (uint)bVar2;
  uVar10 = (uint)bVar1;
  bVar5 = bVar2 - bVar1;
  if (uVar9 < bVar1) {
    bVar5 = bVar1 - bVar2;
  }
  if ((int)(uint)bVar5 < param_3) {
    uVar4 = (uint)param_1[param_2 * -2];
    iVar7 = uVar4 - uVar10;
    if (uVar4 < uVar10) {
      iVar7 = uVar10 - param_1[param_2 * -2];
    }
    if (iVar7 < (int)param_4) {
      bVar2 = param_1[param_2];
      uVar6 = (uint)bVar2;
      uVar10 = uVar6 - uVar9;
      if (uVar6 < uVar9) {
        uVar10 = uVar9 - uVar6;
      }
      if (uVar10 < param_4) {
        param_1[lVar3] = (byte)(bVar2 + 2 + (uint)bVar1 + uVar4 * 2 >> 2);
        *param_1 = (byte)(uVar9 + uVar4 + 2 + (uint)bVar2 * 2 >> 2);
      }
    }
  }
  bVar1 = param_1[lVar3 + 1];
  bVar2 = param_1[1];
  uVar9 = (uint)bVar2;
  lVar8 = param_2 * -2;
  uVar10 = (uint)bVar1;
  bVar5 = bVar2 - bVar1;
  if (uVar9 < bVar1) {
    bVar5 = bVar1 - bVar2;
  }
  if ((int)(uint)bVar5 < param_3) {
    uVar4 = (uint)param_1[lVar8 + 1];
    iVar7 = uVar4 - uVar10;
    if (uVar4 < uVar10) {
      iVar7 = uVar10 - param_1[lVar8 + 1];
    }
    if (iVar7 < (int)param_4) {
      bVar2 = param_1[param_2 + 1];
      uVar6 = (uint)bVar2;
      uVar10 = uVar6 - uVar9;
      if (uVar6 < uVar9) {
        uVar10 = uVar9 - uVar6;
      }
      if (uVar10 < param_4) {
        param_1[lVar3 + 1] = (byte)(bVar2 + 2 + (uint)bVar1 + uVar4 * 2 >> 2);
        param_1[1] = (byte)(uVar9 + uVar4 + 2 + (uint)bVar2 * 2 >> 2);
      }
    }
  }
  bVar1 = param_1[lVar3 + 2];
  bVar2 = param_1[2];
  uVar9 = (uint)bVar2;
  uVar10 = (uint)bVar1;
  bVar5 = bVar2 - bVar1;
  if (uVar9 < bVar1) {
    bVar5 = bVar1 - bVar2;
  }
  if ((int)(uint)bVar5 < param_3) {
    uVar4 = (uint)param_1[lVar8 + 2];
    iVar7 = uVar4 - uVar10;
    if (uVar4 < uVar10) {
      iVar7 = uVar10 - param_1[lVar8 + 2];
    }
    if (iVar7 < (int)param_4) {
      bVar2 = param_1[param_2 + 2];
      uVar6 = (uint)bVar2;
      uVar10 = uVar6 - uVar9;
      if (uVar6 < uVar9) {
        uVar10 = uVar9 - uVar6;
      }
      if (uVar10 < param_4) {
        param_1[lVar3 + 2] = (byte)(bVar2 + 2 + (uint)bVar1 + uVar4 * 2 >> 2);
        param_1[2] = (byte)(uVar9 + uVar4 + 2 + (uint)bVar2 * 2 >> 2);
      }
    }
  }
  bVar1 = param_1[lVar3 + 3];
  bVar2 = param_1[3];
  uVar9 = (uint)bVar2;
  uVar10 = (uint)bVar1;
  bVar5 = bVar2 - bVar1;
  if (uVar9 < bVar1) {
    bVar5 = bVar1 - bVar2;
  }
  if ((int)(uint)bVar5 < param_3) {
    uVar4 = (uint)param_1[lVar8 + 3];
    iVar7 = uVar4 - uVar10;
    if (uVar4 < uVar10) {
      iVar7 = uVar10 - param_1[lVar8 + 3];
    }
    if (iVar7 < (int)param_4) {
      bVar2 = param_1[param_2 + 3];
      uVar6 = (uint)bVar2;
      uVar10 = uVar6 - uVar9;
      if (uVar6 < uVar9) {
        uVar10 = uVar9 - uVar6;
      }
      if (uVar10 < param_4) {
        param_1[lVar3 + 3] = (byte)(bVar2 + 2 + (uint)bVar1 + uVar4 * 2 >> 2);
        param_1[3] = (byte)(uVar9 + uVar4 + 2 + (uint)bVar2 * 2 >> 2);
      }
    }
  }
  bVar1 = param_1[lVar3 + 4];
  bVar2 = param_1[4];
  uVar9 = (uint)bVar2;
  uVar10 = (uint)bVar1;
  bVar5 = bVar2 - bVar1;
  if (uVar9 < bVar1) {
    bVar5 = bVar1 - bVar2;
  }
  if ((int)(uint)bVar5 < param_3) {
    uVar4 = (uint)param_1[lVar8 + 4];
    iVar7 = uVar4 - uVar10;
    if (uVar4 < uVar10) {
      iVar7 = uVar10 - param_1[lVar8 + 4];
    }
    if (iVar7 < (int)param_4) {
      bVar2 = param_1[param_2 + 4];
      uVar6 = (uint)bVar2;
      uVar10 = uVar6 - uVar9;
      if (uVar6 < uVar9) {
        uVar10 = uVar9 - uVar6;
      }
      if (uVar10 < param_4) {
        param_1[lVar3 + 4] = (byte)(bVar2 + 2 + (uint)bVar1 + uVar4 * 2 >> 2);
        param_1[4] = (byte)(uVar9 + uVar4 + 2 + (uint)bVar2 * 2 >> 2);
      }
    }
  }
  bVar1 = param_1[lVar3 + 5];
  bVar2 = param_1[5];
  uVar9 = (uint)bVar2;
  uVar10 = (uint)bVar1;
  bVar5 = bVar2 - bVar1;
  if (uVar9 < bVar1) {
    bVar5 = bVar1 - bVar2;
  }
  if ((int)(uint)bVar5 < param_3) {
    uVar4 = (uint)param_1[lVar8 + 5];
    iVar7 = uVar4 - uVar10;
    if (uVar4 < uVar10) {
      iVar7 = uVar10 - param_1[lVar8 + 5];
    }
    if (iVar7 < (int)param_4) {
      bVar2 = param_1[param_2 + 5];
      uVar6 = (uint)bVar2;
      uVar10 = uVar6 - uVar9;
      if (uVar6 < uVar9) {
        uVar10 = uVar9 - uVar6;
      }
      if (uVar10 < param_4) {
        param_1[lVar3 + 5] = (byte)(bVar2 + 2 + (uint)bVar1 + uVar4 * 2 >> 2);
        param_1[5] = (byte)(uVar9 + uVar4 + 2 + (uint)bVar2 * 2 >> 2);
      }
    }
  }
  bVar1 = param_1[lVar3 + 6];
  bVar2 = param_1[6];
  uVar9 = (uint)bVar2;
  uVar10 = (uint)bVar1;
  bVar5 = bVar2 - bVar1;
  if (uVar9 < bVar1) {
    bVar5 = bVar1 - bVar2;
  }
  if ((int)(uint)bVar5 < param_3) {
    uVar4 = (uint)param_1[lVar8 + 6];
    iVar7 = uVar4 - uVar10;
    if (uVar4 < uVar10) {
      iVar7 = uVar10 - param_1[lVar8 + 6];
    }
    if (iVar7 < (int)param_4) {
      bVar2 = param_1[param_2 + 6];
      uVar6 = (uint)bVar2;
      uVar10 = uVar6 - uVar9;
      if (uVar6 < uVar9) {
        uVar10 = uVar9 - uVar6;
      }
      if (uVar10 < param_4) {
        param_1[lVar3 + 6] = (byte)(bVar2 + 2 + (uint)bVar1 + uVar4 * 2 >> 2);
        param_1[6] = (byte)(uVar9 + uVar4 + 2 + (uint)bVar2 * 2 >> 2);
      }
    }
  }
  bVar1 = param_1[lVar3 + 7];
  bVar2 = param_1[7];
  uVar9 = (uint)bVar2;
  uVar10 = (uint)bVar1;
  bVar5 = bVar2 - bVar1;
  if (uVar9 < bVar1) {
    bVar5 = bVar1 - bVar2;
  }
  if ((int)(uint)bVar5 < param_3) {
    bVar2 = param_1[lVar8 + 7];
    uVar4 = (uint)bVar2;
    iVar7 = uVar4 - uVar10;
    if (uVar4 < uVar10) {
      iVar7 = uVar10 - uVar4;
    }
    if (iVar7 < (int)param_4) {
      bVar5 = param_1[param_2 + 7];
      uVar4 = (uint)bVar5;
      uVar10 = uVar4 - uVar9;
      if (uVar4 < uVar9) {
        uVar10 = uVar9 - uVar4;
      }
      if (uVar10 < param_4) {
        param_1[lVar3 + 7] = (byte)(bVar5 + 2 + (uint)bVar1 + (uint)bVar2 * 2 >> 2);
        param_1[7] = (byte)(uVar9 + bVar2 + 2 + (uint)bVar5 * 2 >> 2);
      }
    }
  }
  return;
}

