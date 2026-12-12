/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void bayer_rggb16le_to_rgb48_interpolate
               (undefined2 *param_1,int param_2,undefined2 *param_3,int param_4,int param_5)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  long lVar5;
  long lVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  int iVar10;
  long lVar11;
  
  lVar6 = (long)param_2;
  uVar9 = *(undefined2 *)((long)param_1 + lVar6 + 2);
  lVar5 = (long)(param_4 / 2);
  param_3[lVar5 + 2] = uVar9;
  param_3[lVar5 + 5] = uVar9;
  param_3[5] = uVar9;
  param_3[2] = uVar9;
  param_3[4] = param_1[1];
  uVar9 = (undefined2)((uint)*(ushort *)((long)param_1 + lVar6) + (uint)(ushort)param_1[1] >> 1);
  param_3[lVar5 + 4] = uVar9;
  param_3[1] = uVar9;
  param_3[lVar5 + 1] = *(undefined2 *)((long)param_1 + lVar6);
  uVar9 = *param_1;
  param_3[lVar5] = uVar9;
  param_3[3] = uVar9;
  *param_3 = uVar9;
  param_3[lVar5 + 3] = uVar9;
  puVar7 = param_3 + 6;
  if (param_5 < 5) {
    if (param_5 < 3) {
      return;
    }
  }
  else {
    iVar10 = 2;
    lVar11 = (long)(param_2 * 2);
    do {
      param_3 = puVar7;
      iVar10 = iVar10 + 2;
      param_3[2] = (short)((uint)*(ushort *)((long)param_1 + lVar6 + 6) +
                           (uint)*(ushort *)((long)param_1 + lVar6 + 2) +
                           (uint)*(ushort *)((long)param_1 + (long)(2 - param_2) + 4) +
                           (uint)*(ushort *)((long)param_1 + (long)(-2 - param_2) + 4) >> 2);
      param_3[1] = (short)((uint)*(ushort *)((long)param_1 + lVar6 + 4) + (uint)(ushort)param_1[3] +
                           (uint)(ushort)param_1[1] + (uint)*(ushort *)((long)param_1 + (4 - lVar6))
                          >> 2);
      *param_3 = param_1[2];
      param_3[5] = (short)((uint)*(ushort *)((long)param_1 + lVar6 + 6) +
                           (uint)*(ushort *)((long)param_1 + (long)(2 - param_2) + 4) >> 1);
      param_3[4] = param_1[3];
      param_3[3] = (short)((uint)(ushort)param_1[4] + (uint)(ushort)param_1[2] >> 1);
      param_3[lVar5 + 2] =
           (short)((uint)*(ushort *)((long)param_1 + lVar6 + 6) +
                   (uint)*(ushort *)((long)param_1 + lVar6 + 2) >> 1);
      param_3[lVar5 + 1] = *(undefined2 *)((long)param_1 + lVar6 + 4);
      param_3[lVar5] =
           (short)((uint)*(ushort *)((long)param_1 + lVar11 + 4) + (uint)(ushort)param_1[2] >> 1);
      param_3[lVar5 + 5] = *(undefined2 *)((long)param_1 + lVar6 + 6);
      param_3[lVar5 + 4] =
           (short)((uint)*(ushort *)((long)param_1 + lVar11 + 6) +
                   (uint)*(ushort *)((long)param_1 + lVar6 + 8) +
                   (uint)*(ushort *)((long)param_1 + lVar6 + 4) + (uint)(ushort)param_1[3] >> 2);
      puVar1 = param_1 + 2;
      puVar2 = param_1 + 4;
      puVar3 = (ushort *)((long)param_1 + lVar11 + 4);
      puVar4 = (ushort *)((long)param_1 + lVar11 + 8);
      param_1 = param_1 + 2;
      param_3[lVar5 + 3] =
           (short)((uint)*puVar4 + (uint)*puVar3 + (uint)*puVar2 + (uint)*puVar1 >> 2);
      puVar7 = param_3 + 6;
    } while (iVar10 < param_5 + -2);
  }
  puVar8 = param_1 + 2;
  uVar9 = *(undefined2 *)((long)param_1 + lVar6 + 6);
  puVar7[lVar5 + 2] = uVar9;
  puVar7[lVar5 + 5] = uVar9;
  param_3[0xb] = uVar9;
  param_3[8] = uVar9;
  param_3[10] = param_1[3];
  uVar9 = (undefined2)((uint)*(ushort *)((long)puVar8 + lVar6) + (uint)(ushort)param_1[3] >> 1);
  puVar7[lVar5 + 4] = uVar9;
  param_3[7] = uVar9;
  puVar7[lVar5 + 1] = *(undefined2 *)((long)puVar8 + lVar6);
  uVar9 = *puVar8;
  puVar7[lVar5] = uVar9;
  param_3[9] = uVar9;
  *puVar7 = uVar9;
  puVar7[lVar5 + 3] = uVar9;
  return;
}

