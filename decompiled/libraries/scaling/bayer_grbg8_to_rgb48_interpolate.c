/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void bayer_grbg8_to_rgb48_interpolate
               (byte *param_1,int param_2,ushort *param_3,int param_4,int param_5)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  ushort uVar4;
  long lVar5;
  ushort *puVar6;
  long lVar7;
  long lVar8;
  
  lVar5 = (long)param_2;
  bVar1 = param_1[lVar5];
  lVar3 = (long)(param_4 / 2);
  param_3[lVar3 + 2] = (ushort)bVar1;
  param_3[lVar3 + 5] = (ushort)bVar1;
  param_3[5] = (ushort)bVar1;
  param_3[2] = (ushort)bVar1;
  param_3[1] = (ushort)*param_1;
  param_3[lVar3 + 4] = (ushort)param_1[lVar5 + 1];
  uVar4 = (ushort)((uint)param_1[lVar5 + 1] + (uint)*param_1 >> 1);
  param_3[lVar3 + 1] = uVar4;
  param_3[4] = uVar4;
  bVar1 = param_1[1];
  param_3[lVar3] = (ushort)bVar1;
  param_3[3] = (ushort)bVar1;
  *param_3 = (ushort)bVar1;
  param_3[lVar3 + 3] = (ushort)bVar1;
  puVar6 = param_3 + 6;
  if (param_5 < 5) {
    if (param_5 < 3) {
      return;
    }
    param_1 = param_1 + 2;
  }
  else {
    lVar8 = (long)(param_2 * 2);
    lVar2 = 0;
    do {
      lVar7 = lVar2;
      param_3 = puVar6;
      param_3[2] = (ushort)((uint)param_1[lVar7 + lVar5 + 2] + (uint)param_1[lVar7 + (2 - lVar5)] >>
                           1);
      param_3[1] = (ushort)param_1[lVar7 + 2];
      *param_3 = (ushort)((uint)param_1[lVar7 + 3] + (uint)param_1[lVar7 + 1] >> 1);
      param_3[5] = (ushort)((uint)param_1[lVar7 + lVar5 + 4] + (uint)param_1[lVar7 + lVar5 + 2] +
                            (uint)param_1[lVar7 + (long)(2 - param_2) + 2] +
                            (uint)param_1[lVar7 + (2 - lVar5)] >> 2);
      param_3[4] = (ushort)((uint)param_1[lVar7 + lVar5 + 3] + (uint)param_1[lVar7 + 4] +
                            (uint)param_1[lVar7 + 2] +
                            (uint)param_1[lVar7 + (long)(1 - param_2) + 2] >> 2);
      param_3[3] = (ushort)param_1[lVar7 + 3];
      param_3[lVar3 + 2] = (ushort)param_1[lVar7 + lVar5 + 2];
      param_3[lVar3 + 1] =
           (ushort)((uint)param_1[lVar7 + lVar8 + 2] + (uint)param_1[lVar7 + lVar5 + 3] +
                    (uint)param_1[lVar7 + lVar5 + 1] + (uint)param_1[lVar7 + 2] >> 2);
      param_3[lVar3] =
           (ushort)((uint)param_1[lVar7 + lVar8 + 3] + (uint)param_1[lVar7 + lVar8 + 1] +
                    (uint)param_1[lVar7 + 3] + (uint)param_1[lVar7 + 1] >> 2);
      param_3[lVar3 + 5] =
           (ushort)((uint)param_1[lVar7 + lVar5 + 4] + (uint)param_1[lVar7 + lVar5 + 2] >> 1);
      param_3[lVar3 + 4] = (ushort)param_1[lVar7 + lVar5 + 3];
      param_3[lVar3 + 3] =
           (ushort)((uint)param_1[lVar7 + lVar8 + 3] + (uint)param_1[lVar7 + 3] >> 1);
      puVar6 = param_3 + 6;
      lVar2 = lVar7 + 2;
    } while ((int)lVar7 + 4 < param_5 + -2);
    param_1 = param_1 + lVar7 + 4;
  }
  bVar1 = param_1[lVar5];
  puVar6[lVar3 + 2] = (ushort)bVar1;
  puVar6[lVar3 + 5] = (ushort)bVar1;
  param_3[0xb] = (ushort)bVar1;
  param_3[8] = (ushort)bVar1;
  param_3[7] = (ushort)*param_1;
  puVar6[lVar3 + 4] = (ushort)param_1[lVar5 + 1];
  uVar4 = (ushort)((uint)param_1[lVar5 + 1] + (uint)*param_1 >> 1);
  puVar6[lVar3 + 1] = uVar4;
  param_3[10] = uVar4;
  bVar1 = param_1[1];
  puVar6[lVar3] = (ushort)bVar1;
  param_3[9] = (ushort)bVar1;
  *puVar6 = (ushort)bVar1;
  puVar6[lVar3 + 3] = (ushort)bVar1;
  return;
}

