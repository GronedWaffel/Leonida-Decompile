/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void bayer_bggr8_to_rgb48_interpolate
               (byte *param_1,uint param_2,ushort *param_3,int param_4,int param_5)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ushort uVar6;
  long lVar7;
  long lVar8;
  ushort *puVar9;
  
  lVar5 = (long)(int)param_2;
  bVar2 = param_1[lVar5 + 1];
  lVar4 = (long)(param_4 / 2);
  param_3[lVar4] = (ushort)bVar2;
  param_3[lVar4 + 3] = (ushort)bVar2;
  param_3[3] = (ushort)bVar2;
  *param_3 = (ushort)bVar2;
  param_3[4] = (ushort)param_1[1];
  uVar6 = (ushort)((uint)param_1[lVar5] + (uint)param_1[1] >> 1);
  param_3[lVar4 + 4] = uVar6;
  param_3[1] = uVar6;
  param_3[lVar4 + 1] = (ushort)param_1[lVar5];
  bVar2 = *param_1;
  param_3[lVar4 + 2] = (ushort)bVar2;
  param_3[5] = (ushort)bVar2;
  param_3[2] = (ushort)bVar2;
  param_3[lVar4 + 5] = (ushort)bVar2;
  puVar9 = param_3 + 6;
  if (param_5 < 5) {
    if (param_5 < 3) {
      return;
    }
    param_1 = param_1 + 2;
  }
  else {
    lVar7 = (long)(int)(param_2 * 2);
    lVar1 = (long)(int)(1 - param_2) + 2;
    lVar3 = 0;
    do {
      param_3 = puVar9;
      lVar8 = lVar3;
      *param_3 = (ushort)((uint)param_1[lVar8 + lVar5 + 3] + (uint)param_1[lVar8 + lVar5 + 1] +
                          (uint)param_1[lVar8 + lVar1] +
                          (uint)param_1[lVar8 + (long)(int)~param_2 + 2] >> 2);
      param_3[1] = (ushort)((uint)param_1[lVar8 + lVar5 + 2] + (uint)param_1[lVar8 + 3] +
                            (uint)param_1[lVar8 + 1] + (uint)param_1[lVar8 + (2 - lVar5)] >> 2);
      param_3[2] = (ushort)param_1[lVar8 + 2];
      param_3[3] = (ushort)((uint)param_1[lVar8 + lVar5 + 3] + (uint)param_1[lVar8 + lVar1] >> 1);
      param_3[4] = (ushort)param_1[lVar8 + 3];
      param_3[5] = (ushort)((uint)param_1[lVar8 + 4] + (uint)param_1[lVar8 + 2] >> 1);
      param_3[lVar4] =
           (ushort)((uint)param_1[lVar8 + lVar5 + 3] + (uint)param_1[lVar8 + lVar5 + 1] >> 1);
      param_3[lVar4 + 1] = (ushort)param_1[lVar8 + lVar5 + 2];
      param_3[lVar4 + 2] =
           (ushort)((uint)param_1[lVar8 + lVar7 + 2] + (uint)param_1[lVar8 + 2] >> 1);
      param_3[lVar4 + 3] = (ushort)param_1[lVar8 + lVar5 + 3];
      param_3[lVar4 + 4] =
           (ushort)((uint)param_1[lVar8 + lVar7 + 3] + (uint)param_1[lVar8 + lVar5 + 4] +
                    (uint)param_1[lVar8 + lVar5 + 2] + (uint)param_1[lVar8 + 3] >> 2);
      param_3[lVar4 + 5] =
           (ushort)((uint)param_1[lVar8 + lVar7 + 4] + (uint)param_1[lVar8 + lVar7 + 2] +
                    (uint)param_1[lVar8 + 4] + (uint)param_1[lVar8 + 2] >> 2);
      puVar9 = param_3 + 6;
      lVar3 = lVar8 + 2;
    } while ((int)lVar8 + 4 < param_5 + -2);
    param_1 = param_1 + lVar8 + 4;
  }
  bVar2 = param_1[lVar5 + 1];
  puVar9[lVar4] = (ushort)bVar2;
  puVar9[lVar4 + 3] = (ushort)bVar2;
  param_3[9] = (ushort)bVar2;
  *puVar9 = (ushort)bVar2;
  param_3[10] = (ushort)param_1[1];
  uVar6 = (ushort)((uint)param_1[lVar5] + (uint)param_1[1] >> 1);
  puVar9[lVar4 + 4] = uVar6;
  param_3[7] = uVar6;
  puVar9[lVar4 + 1] = (ushort)param_1[lVar5];
  bVar2 = *param_1;
  puVar9[lVar4 + 2] = (ushort)bVar2;
  param_3[0xb] = (ushort)bVar2;
  param_3[8] = (ushort)bVar2;
  puVar9[lVar4 + 5] = (ushort)bVar2;
  return;
}

