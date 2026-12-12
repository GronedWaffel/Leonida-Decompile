/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void bayer_rggb16be_to_rgb48_interpolate
               (undefined2 *param_1,int param_2,undefined2 *param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  long lVar2;
  long lVar3;
  ushort uVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  ushort uVar8;
  int iVar9;
  long lVar10;
  ushort uVar11;
  ushort uVar12;
  
  lVar3 = (long)param_2;
  uVar1 = *(undefined2 *)((long)param_1 + lVar3 + 2);
  lVar2 = (long)(param_4 / 2);
  uVar5 = swap_bytes(uVar1);
  param_3[lVar2 + 2] = uVar5;
  uVar5 = swap_bytes(uVar1);
  param_3[lVar2 + 5] = uVar5;
  uVar5 = swap_bytes(uVar1);
  param_3[5] = uVar5;
  uVar5 = swap_bytes(uVar1);
  param_3[2] = uVar5;
  uVar5 = swap_bytes(param_1[1]);
  param_3[4] = uVar5;
  uVar4 = swap_bytes(param_1[1]);
  uVar8 = swap_bytes(*(undefined2 *)((long)param_1 + lVar3));
  uVar5 = (undefined2)((uint)uVar4 + (uint)uVar8 >> 1);
  param_3[lVar2 + 4] = uVar5;
  param_3[1] = uVar5;
  uVar5 = swap_bytes(*(undefined2 *)((long)param_1 + lVar3));
  param_3[lVar2 + 1] = uVar5;
  uVar1 = *param_1;
  uVar5 = swap_bytes(uVar1);
  param_3[lVar2] = uVar5;
  uVar5 = swap_bytes(uVar1);
  param_3[3] = uVar5;
  uVar5 = swap_bytes(uVar1);
  *param_3 = uVar5;
  uVar5 = swap_bytes(uVar1);
  param_3[lVar2 + 3] = uVar5;
  puVar6 = param_3 + 6;
  if (param_5 < 5) {
    if (param_5 < 3) {
      return;
    }
  }
  else {
    iVar9 = 2;
    lVar10 = (long)(param_2 * 2);
    do {
      param_3 = puVar6;
      uVar4 = swap_bytes(*(undefined2 *)((long)param_1 + (long)(-2 - param_2) + 4));
      uVar11 = swap_bytes(*(undefined2 *)((long)param_1 + (long)(2 - param_2) + 4));
      uVar12 = swap_bytes(*(undefined2 *)((long)param_1 + lVar3 + 6));
      iVar9 = iVar9 + 2;
      uVar8 = swap_bytes(*(undefined2 *)((long)param_1 + lVar3 + 2));
      param_3[2] = (short)((uint)uVar12 + (uint)uVar8 + (uint)uVar11 + (uint)uVar4 >> 2);
      uVar4 = swap_bytes(*(undefined2 *)((long)param_1 + (4 - lVar3)));
      uVar11 = swap_bytes(param_1[1]);
      uVar12 = swap_bytes(*(undefined2 *)((long)param_1 + lVar3 + 4));
      uVar8 = swap_bytes(param_1[3]);
      param_3[1] = (short)((uint)uVar12 + (uint)uVar8 + (uint)uVar11 + (uint)uVar4 >> 2);
      uVar5 = swap_bytes(param_1[2]);
      *param_3 = uVar5;
      uVar4 = swap_bytes(*(undefined2 *)((long)param_1 + (long)(2 - param_2) + 4));
      uVar8 = swap_bytes(*(undefined2 *)((long)param_1 + lVar3 + 6));
      param_3[5] = (short)((uint)uVar8 + (uint)uVar4 >> 1);
      uVar5 = swap_bytes(param_1[3]);
      param_3[4] = uVar5;
      uVar4 = swap_bytes(param_1[2]);
      uVar8 = swap_bytes(param_1[4]);
      param_3[3] = (short)((uint)uVar8 + (uint)uVar4 >> 1);
      uVar4 = swap_bytes(*(undefined2 *)((long)param_1 + lVar3 + 2));
      uVar8 = swap_bytes(*(undefined2 *)((long)param_1 + lVar3 + 6));
      param_3[lVar2 + 2] = (short)((uint)uVar8 + (uint)uVar4 >> 1);
      uVar5 = swap_bytes(*(undefined2 *)((long)param_1 + lVar3 + 4));
      param_3[lVar2 + 1] = uVar5;
      uVar4 = swap_bytes(param_1[2]);
      uVar8 = swap_bytes(*(undefined2 *)((long)param_1 + lVar10 + 4));
      param_3[lVar2] = (short)((uint)uVar4 + (uint)uVar8 >> 1);
      uVar5 = swap_bytes(*(undefined2 *)((long)param_1 + lVar3 + 6));
      param_3[lVar2 + 5] = uVar5;
      uVar4 = swap_bytes(param_1[3]);
      uVar11 = swap_bytes(*(undefined2 *)((long)param_1 + lVar3 + 4));
      uVar12 = swap_bytes(*(undefined2 *)((long)param_1 + lVar10 + 6));
      uVar8 = swap_bytes(*(undefined2 *)((long)param_1 + lVar3 + 8));
      param_3[lVar2 + 4] = (short)((uint)uVar12 + (uint)uVar8 + (uint)uVar11 + (uint)uVar4 >> 2);
      uVar4 = swap_bytes(param_1[2]);
      uVar11 = swap_bytes(param_1[4]);
      uVar12 = swap_bytes(*(undefined2 *)((long)param_1 + lVar10 + 4));
      uVar8 = swap_bytes(*(undefined2 *)((long)param_1 + lVar10 + 8));
      param_1 = param_1 + 2;
      param_3[lVar2 + 3] = (short)((uint)uVar8 + (uint)uVar12 + (uint)uVar11 + (uint)uVar4 >> 2);
      puVar6 = param_3 + 6;
    } while (iVar9 < param_5 + -2);
  }
  puVar7 = param_1 + 2;
  uVar1 = *(undefined2 *)((long)param_1 + lVar3 + 6);
  uVar5 = swap_bytes(uVar1);
  puVar6[lVar2 + 2] = uVar5;
  uVar5 = swap_bytes(uVar1);
  puVar6[lVar2 + 5] = uVar5;
  uVar5 = swap_bytes(uVar1);
  param_3[0xb] = uVar5;
  uVar5 = swap_bytes(uVar1);
  param_3[8] = uVar5;
  uVar5 = swap_bytes(param_1[3]);
  param_3[10] = uVar5;
  uVar4 = swap_bytes(param_1[3]);
  uVar8 = swap_bytes(*(undefined2 *)((long)puVar7 + lVar3));
  uVar5 = (undefined2)((uint)uVar4 + (uint)uVar8 >> 1);
  puVar6[lVar2 + 4] = uVar5;
  param_3[7] = uVar5;
  uVar5 = swap_bytes(*(undefined2 *)((long)puVar7 + lVar3));
  puVar6[lVar2 + 1] = uVar5;
  uVar1 = *puVar7;
  uVar5 = swap_bytes(uVar1);
  puVar6[lVar2] = uVar5;
  uVar5 = swap_bytes(uVar1);
  param_3[9] = uVar5;
  uVar5 = swap_bytes(uVar1);
  *puVar6 = uVar5;
  uVar5 = swap_bytes(uVar1);
  puVar6[lVar2 + 3] = uVar5;
  return;
}

