/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void bayer_grbg16le_to_rgb48_interpolate
               (ushort *param_1,int param_2,ushort *param_3,int param_4,int param_5)

{
  long lVar1;
  ushort uVar2;
  long lVar3;
  ushort *puVar4;
  ushort *puVar5;
  int iVar6;
  long lVar7;
  
  lVar3 = (long)param_2;
  uVar2 = *(ushort *)((long)param_1 + lVar3);
  lVar1 = (long)(param_4 / 2);
  param_3[lVar1 + 2] = uVar2;
  param_3[lVar1 + 5] = uVar2;
  param_3[5] = uVar2;
  param_3[2] = uVar2;
  param_3[1] = *param_1;
  param_3[lVar1 + 4] = *(ushort *)((long)param_1 + lVar3 + 2);
  uVar2 = (ushort)((uint)*(ushort *)((long)param_1 + lVar3 + 2) + (uint)*param_1 >> 1);
  param_3[lVar1 + 1] = uVar2;
  param_3[4] = uVar2;
  uVar2 = param_1[1];
  param_3[lVar1] = uVar2;
  param_3[3] = uVar2;
  *param_3 = uVar2;
  param_3[lVar1 + 3] = uVar2;
  puVar4 = param_3 + 6;
  if (param_5 < 5) {
    if (param_5 < 3) {
      return;
    }
  }
  else {
    iVar6 = 2;
    lVar7 = (long)(param_2 * 2);
    do {
      param_3 = puVar4;
      iVar6 = iVar6 + 2;
      param_3[2] = (ushort)((uint)*(ushort *)((long)param_1 + lVar3 + 4) +
                            (uint)*(ushort *)((long)param_1 + (4 - lVar3)) >> 1);
      param_3[1] = param_1[2];
      *param_3 = (ushort)((uint)param_1[3] + (uint)param_1[1] >> 1);
      param_3[5] = (ushort)((uint)*(ushort *)((long)param_1 + lVar3 + 8) +
                            (uint)*(ushort *)((long)param_1 + lVar3 + 4) +
                            (uint)*(ushort *)((long)param_1 + (long)(4 - param_2) + 4) +
                            (uint)*(ushort *)((long)param_1 + (4 - lVar3)) >> 2);
      param_3[4] = (ushort)((uint)*(ushort *)((long)param_1 + lVar3 + 6) + (uint)param_1[4] +
                            (uint)param_1[2] +
                            (uint)*(ushort *)((long)param_1 + (long)(2 - param_2) + 4) >> 2);
      param_3[3] = param_1[3];
      param_3[lVar1 + 2] = *(ushort *)((long)param_1 + lVar3 + 4);
      param_3[lVar1 + 1] =
           (ushort)((uint)*(ushort *)((long)param_1 + lVar7 + 4) +
                    (uint)*(ushort *)((long)param_1 + lVar3 + 6) +
                    (uint)*(ushort *)((long)param_1 + lVar3 + 2) + (uint)param_1[2] >> 2);
      param_3[lVar1] =
           (ushort)((uint)*(ushort *)((long)param_1 + lVar7 + 6) +
                    (uint)*(ushort *)((long)param_1 + lVar7 + 2) +
                    (uint)param_1[3] + (uint)param_1[1] >> 2);
      param_3[lVar1 + 5] =
           (ushort)((uint)*(ushort *)((long)param_1 + lVar3 + 8) +
                    (uint)*(ushort *)((long)param_1 + lVar3 + 4) >> 1);
      param_3[lVar1 + 4] = *(ushort *)((long)param_1 + lVar3 + 6);
      puVar4 = param_1 + 3;
      puVar5 = (ushort *)((long)param_1 + lVar7 + 6);
      param_1 = param_1 + 2;
      param_3[lVar1 + 3] = (ushort)((uint)*puVar5 + (uint)*puVar4 >> 1);
      puVar4 = param_3 + 6;
    } while (iVar6 < param_5 + -2);
  }
  puVar5 = param_1 + 2;
  uVar2 = *(ushort *)((long)puVar5 + lVar3);
  puVar4[lVar1 + 2] = uVar2;
  puVar4[lVar1 + 5] = uVar2;
  param_3[0xb] = uVar2;
  param_3[8] = uVar2;
  param_3[7] = *puVar5;
  puVar4[lVar1 + 4] = *(ushort *)((long)param_1 + lVar3 + 6);
  uVar2 = (ushort)((uint)*(ushort *)((long)param_1 + lVar3 + 6) + (uint)*puVar5 >> 1);
  puVar4[lVar1 + 1] = uVar2;
  param_3[10] = uVar2;
  uVar2 = param_1[3];
  puVar4[lVar1] = uVar2;
  param_3[9] = uVar2;
  *puVar4 = uVar2;
  puVar4[lVar1 + 3] = uVar2;
  return;
}

