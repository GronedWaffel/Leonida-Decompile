/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void bayer_rggb8_to_rgb48_interpolate
               (byte *param_1,uint param_2,ushort *param_3,int param_4,int param_5)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ushort *puVar8;
  ushort uVar9;
  
  lVar5 = (long)(int)param_2;
  bVar2 = param_1[lVar5 + 1];
  lVar4 = (long)(param_4 / 2);
  param_3[lVar4 + 2] = (ushort)bVar2;
  param_3[lVar4 + 5] = (ushort)bVar2;
  param_3[5] = (ushort)bVar2;
  param_3[2] = (ushort)bVar2;
  param_3[4] = (ushort)param_1[1];
  uVar9 = (ushort)((uint)param_1[lVar5] + (uint)param_1[1] >> 1);
  param_3[lVar4 + 4] = uVar9;
  param_3[1] = uVar9;
  param_3[lVar4 + 1] = (ushort)param_1[lVar5];
  bVar2 = *param_1;
  param_3[lVar4] = (ushort)bVar2;
  param_3[3] = (ushort)bVar2;
  *param_3 = (ushort)bVar2;
  param_3[lVar4 + 3] = (ushort)bVar2;
  puVar8 = param_3 + 6;
  if (param_5 < 5) {
    if (param_5 < 3) {
      return;
    }
    param_1 = param_1 + 2;
  }
  else {
    lVar6 = (long)(int)(param_2 * 2);
    lVar1 = (long)(int)(1 - param_2) + 2;
    lVar3 = 0;
    do {
      param_3 = puVar8;
      lVar7 = lVar3;
      param_3[2] = (ushort)((uint)param_1[lVar7 + lVar5 + 3] + (uint)param_1[lVar7 + lVar5 + 1] +
                            (uint)param_1[lVar7 + lVar1] +
                            (uint)param_1[lVar7 + (long)(int)~param_2 + 2] >> 2);
      param_3[1] = (ushort)((uint)param_1[lVar7 + lVar5 + 2] + (uint)param_1[lVar7 + 3] +
                            (uint)param_1[lVar7 + 1] + (uint)param_1[lVar7 + (2 - lVar5)] >> 2);
      *param_3 = (ushort)param_1[lVar7 + 2];
      param_3[5] = (ushort)((uint)param_1[lVar7 + lVar5 + 3] + (uint)param_1[lVar7 + lVar1] >> 1);
      param_3[4] = (ushort)param_1[lVar7 + 3];
      param_3[3] = (ushort)((uint)param_1[lVar7 + 4] + (uint)param_1[lVar7 + 2] >> 1);
      param_3[lVar4 + 2] =
           (ushort)((uint)param_1[lVar7 + lVar5 + 3] + (uint)param_1[lVar7 + lVar5 + 1] >> 1);
      param_3[lVar4 + 1] = (ushort)param_1[lVar7 + lVar5 + 2];
      param_3[lVar4] = (ushort)((uint)param_1[lVar7 + lVar6 + 2] + (uint)param_1[lVar7 + 2] >> 1);
      param_3[lVar4 + 5] = (ushort)param_1[lVar7 + lVar5 + 3];
      param_3[lVar4 + 4] =
           (ushort)((uint)param_1[lVar7 + lVar6 + 3] + (uint)param_1[lVar7 + lVar5 + 4] +
                    (uint)param_1[lVar7 + lVar5 + 2] + (uint)param_1[lVar7 + 3] >> 2);
      param_3[lVar4 + 3] =
           (ushort)((uint)param_1[lVar7 + lVar6 + 4] + (uint)param_1[lVar7 + lVar6 + 2] +
                    (uint)param_1[lVar7 + 4] + (uint)param_1[lVar7 + 2] >> 2);
      puVar8 = param_3 + 6;
      lVar3 = lVar7 + 2;
    } while ((int)lVar7 + 4 < param_5 + -2);
    param_1 = param_1 + lVar7 + 4;
  }
  bVar2 = param_1[lVar5 + 1];
  puVar8[lVar4 + 2] = (ushort)bVar2;
  puVar8[lVar4 + 5] = (ushort)bVar2;
  param_3[0xb] = (ushort)bVar2;
  param_3[8] = (ushort)bVar2;
  param_3[10] = (ushort)param_1[1];
  uVar9 = (ushort)((uint)param_1[lVar5] + (uint)param_1[1] >> 1);
  puVar8[lVar4 + 4] = uVar9;
  param_3[7] = uVar9;
  puVar8[lVar4 + 1] = (ushort)param_1[lVar5];
  bVar2 = *param_1;
  puVar8[lVar4] = (ushort)bVar2;
  param_3[9] = (ushort)bVar2;
  *puVar8 = (ushort)bVar2;
  puVar8[lVar4 + 3] = (ushort)bVar2;
  return;
}

