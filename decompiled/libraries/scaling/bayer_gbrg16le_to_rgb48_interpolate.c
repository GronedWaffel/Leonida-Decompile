/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void bayer_gbrg16le_to_rgb48_interpolate
               (ushort *param_1,int param_2,undefined2 *param_3,int param_4,int param_5)

{
  ushort *puVar1;
  ushort uVar2;
  long lVar3;
  undefined2 uVar4;
  long lVar5;
  undefined2 *puVar6;
  ushort *puVar7;
  int iVar8;
  long lVar9;
  
  lVar5 = (long)param_2;
  uVar4 = *(undefined2 *)((long)param_1 + lVar5);
  lVar3 = (long)(param_4 / 2);
  param_3[lVar3] = uVar4;
  param_3[lVar3 + 3] = uVar4;
  param_3[3] = uVar4;
  *param_3 = uVar4;
  param_3[1] = *param_1;
  param_3[lVar3 + 4] = *(undefined2 *)((long)param_1 + lVar5 + 2);
  uVar4 = (undefined2)((uint)*(ushort *)((long)param_1 + lVar5 + 2) + (uint)*param_1 >> 1);
  param_3[lVar3 + 1] = uVar4;
  param_3[4] = uVar4;
  uVar2 = param_1[1];
  param_3[lVar3 + 2] = uVar2;
  param_3[5] = uVar2;
  param_3[2] = uVar2;
  param_3[lVar3 + 5] = uVar2;
  puVar6 = param_3 + 6;
  if (param_5 < 5) {
    if (param_5 < 3) {
      return;
    }
  }
  else {
    iVar8 = 2;
    lVar9 = (long)(param_2 * 2);
    do {
      param_3 = puVar6;
      iVar8 = iVar8 + 2;
      *param_3 = (short)((uint)*(ushort *)((long)param_1 + lVar5 + 4) +
                         (uint)*(ushort *)((long)param_1 + (4 - lVar5)) >> 1);
      param_3[1] = param_1[2];
      param_3[2] = (short)((uint)param_1[3] + (uint)param_1[1] >> 1);
      param_3[3] = (short)((uint)*(ushort *)((long)param_1 + lVar5 + 8) +
                           (uint)*(ushort *)((long)param_1 + lVar5 + 4) +
                           (uint)*(ushort *)((long)param_1 + (long)(4 - param_2) + 4) +
                           (uint)*(ushort *)((long)param_1 + (4 - lVar5)) >> 2);
      param_3[4] = (short)((uint)*(ushort *)((long)param_1 + lVar5 + 6) + (uint)param_1[4] +
                           (uint)param_1[2] +
                           (uint)*(ushort *)((long)param_1 + (long)(2 - param_2) + 4) >> 2);
      param_3[5] = param_1[3];
      param_3[lVar3] = *(undefined2 *)((long)param_1 + lVar5 + 4);
      param_3[lVar3 + 1] =
           (short)((uint)*(ushort *)((long)param_1 + lVar9 + 4) +
                   (uint)*(ushort *)((long)param_1 + lVar5 + 6) +
                   (uint)*(ushort *)((long)param_1 + lVar5 + 2) + (uint)param_1[2] >> 2);
      param_3[lVar3 + 2] =
           (short)((uint)*(ushort *)((long)param_1 + lVar9 + 6) +
                   (uint)*(ushort *)((long)param_1 + lVar9 + 2) +
                   (uint)param_1[3] + (uint)param_1[1] >> 2);
      param_3[lVar3 + 3] =
           (short)((uint)*(ushort *)((long)param_1 + lVar5 + 8) +
                   (uint)*(ushort *)((long)param_1 + lVar5 + 4) >> 1);
      param_3[lVar3 + 4] = *(undefined2 *)((long)param_1 + lVar5 + 6);
      puVar7 = param_1 + 3;
      puVar1 = (ushort *)((long)param_1 + lVar9 + 6);
      param_1 = param_1 + 2;
      param_3[lVar3 + 5] = (short)((uint)*puVar1 + (uint)*puVar7 >> 1);
      puVar6 = param_3 + 6;
    } while (iVar8 < param_5 + -2);
  }
  puVar7 = param_1 + 2;
  uVar4 = *(undefined2 *)((long)puVar7 + lVar5);
  puVar6[lVar3] = uVar4;
  puVar6[lVar3 + 3] = uVar4;
  param_3[9] = uVar4;
  *puVar6 = uVar4;
  param_3[7] = *puVar7;
  puVar6[lVar3 + 4] = *(undefined2 *)((long)param_1 + lVar5 + 6);
  uVar4 = (undefined2)((uint)*(ushort *)((long)param_1 + lVar5 + 6) + (uint)*puVar7 >> 1);
  puVar6[lVar3 + 1] = uVar4;
  param_3[10] = uVar4;
  uVar2 = param_1[3];
  puVar6[lVar3 + 2] = uVar2;
  param_3[0xb] = uVar2;
  param_3[8] = uVar2;
  puVar6[lVar3 + 5] = uVar2;
  return;
}

