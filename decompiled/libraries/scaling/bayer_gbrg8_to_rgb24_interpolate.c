/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void bayer_gbrg8_to_rgb24_interpolate
               (byte *param_1,int param_2,byte *param_3,int param_4,int param_5)

{
  long lVar1;
  long lVar2;
  byte *pbVar3;
  long lVar4;
  byte bVar5;
  long lVar6;
  long lVar7;
  
  lVar4 = (long)param_2;
  lVar2 = (long)param_4;
  bVar5 = param_1[lVar4];
  param_3[lVar2] = bVar5;
  param_3[lVar2 + 3] = bVar5;
  param_3[3] = bVar5;
  *param_3 = bVar5;
  param_3[1] = *param_1;
  bVar5 = param_1[lVar4 + 1];
  param_3[lVar2 + 4] = bVar5;
  bVar5 = (byte)((uint)*param_1 + (uint)bVar5 >> 1);
  param_3[lVar2 + 1] = bVar5;
  param_3[4] = bVar5;
  bVar5 = param_1[1];
  param_3[lVar2 + 2] = bVar5;
  param_3[5] = bVar5;
  param_3[2] = bVar5;
  param_3[lVar2 + 5] = bVar5;
  pbVar3 = param_3 + 6;
  if (param_5 < 5) {
    if (param_5 < 3) {
      return;
    }
    param_1 = param_1 + 2;
  }
  else {
    lVar7 = (long)(param_2 * 2);
    lVar1 = 0;
    do {
      lVar6 = lVar1;
      param_3 = pbVar3;
      *param_3 = (byte)((uint)param_1[lVar6 + lVar4 + 2] + (uint)param_1[lVar6 + (2 - lVar4)] >> 1);
      param_3[1] = param_1[lVar6 + 2];
      param_3[2] = (byte)((uint)param_1[lVar6 + 3] + (uint)param_1[lVar6 + 1] >> 1);
      param_3[3] = (byte)((uint)param_1[lVar6 + lVar4 + 4] + (uint)param_1[lVar6 + lVar4 + 2] +
                          (uint)param_1[lVar6 + (long)(2 - param_2) + 2] +
                          (uint)param_1[lVar6 + (2 - lVar4)] >> 2);
      param_3[4] = (byte)((uint)param_1[lVar6 + lVar4 + 3] + (uint)param_1[lVar6 + 4] +
                          (uint)param_1[lVar6 + 2] + (uint)param_1[lVar6 + (long)(1 - param_2) + 2]
                         >> 2);
      param_3[5] = param_1[lVar6 + 3];
      param_3[lVar2] = param_1[lVar6 + lVar4 + 2];
      param_3[lVar2 + 1] =
           (byte)((uint)param_1[lVar6 + lVar7 + 2] + (uint)param_1[lVar6 + lVar4 + 3] +
                  (uint)param_1[lVar6 + lVar4 + 1] + (uint)param_1[lVar6 + 2] >> 2);
      param_3[lVar2 + 2] =
           (byte)((uint)param_1[lVar6 + lVar7 + 3] + (uint)param_1[lVar6 + lVar7 + 1] +
                  (uint)param_1[lVar6 + 3] + (uint)param_1[lVar6 + 1] >> 2);
      param_3[lVar2 + 3] =
           (byte)((uint)param_1[lVar6 + lVar4 + 4] + (uint)param_1[lVar6 + lVar4 + 2] >> 1);
      param_3[lVar2 + 4] = param_1[lVar6 + lVar4 + 3];
      param_3[lVar2 + 5] = (byte)((uint)param_1[lVar6 + lVar7 + 3] + (uint)param_1[lVar6 + 3] >> 1);
      pbVar3 = param_3 + 6;
      lVar1 = lVar6 + 2;
    } while ((int)lVar6 + 4 < param_5 + -2);
    param_1 = param_1 + lVar6 + 4;
  }
  bVar5 = param_1[lVar4];
  pbVar3[lVar2] = bVar5;
  pbVar3[lVar2 + 3] = bVar5;
  param_3[9] = bVar5;
  *pbVar3 = bVar5;
  param_3[7] = *param_1;
  bVar5 = param_1[lVar4 + 1];
  pbVar3[lVar2 + 4] = bVar5;
  bVar5 = (byte)((uint)*param_1 + (uint)bVar5 >> 1);
  pbVar3[lVar2 + 1] = bVar5;
  param_3[10] = bVar5;
  bVar5 = param_1[1];
  pbVar3[lVar2 + 2] = bVar5;
  param_3[0xb] = bVar5;
  param_3[8] = bVar5;
  pbVar3[lVar2 + 5] = bVar5;
  return;
}

