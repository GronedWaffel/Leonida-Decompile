/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void bayer_rggb16be_to_rgb24_interpolate
               (undefined1 *param_1,int param_2,undefined1 *param_3,int param_4,int param_5)

{
  long lVar1;
  ushort uVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  ushort uVar7;
  int iVar8;
  long lVar9;
  ushort uVar10;
  ushort uVar11;
  
  lVar4 = (long)param_2;
  lVar1 = (long)param_4;
  uVar6 = param_1[lVar4 + 2];
  param_3[lVar1 + 2] = uVar6;
  param_3[lVar1 + 5] = uVar6;
  param_3[5] = uVar6;
  param_3[2] = uVar6;
  param_3[4] = param_1[2];
  uVar2 = swap_bytes(*(undefined2 *)(param_1 + 2));
  uVar7 = swap_bytes(*(undefined2 *)(param_1 + lVar4));
  uVar6 = (undefined1)((uint)uVar7 + (uint)uVar2 >> 9);
  param_3[lVar1 + 4] = uVar6;
  param_3[1] = uVar6;
  param_3[lVar1 + 1] = param_1[lVar4];
  uVar6 = *param_1;
  param_3[lVar1] = uVar6;
  param_3[3] = uVar6;
  *param_3 = uVar6;
  param_3[lVar1 + 3] = uVar6;
  if (param_5 < 5) {
    if (param_5 < 3) {
      return;
    }
    puVar5 = param_1 + 4;
    puVar3 = param_3 + 6;
  }
  else {
    iVar8 = 2;
    lVar9 = (long)(param_2 * 2);
    do {
      puVar5 = param_1;
      puVar3 = param_3;
      uVar2 = swap_bytes(*(undefined2 *)(puVar5 + (long)(-2 - param_2) + 4));
      uVar10 = swap_bytes(*(undefined2 *)(puVar5 + (long)(2 - param_2) + 4));
      uVar11 = swap_bytes(*(undefined2 *)(puVar5 + lVar4 + 6));
      iVar8 = iVar8 + 2;
      uVar7 = swap_bytes(*(undefined2 *)(puVar5 + lVar4 + 2));
      puVar3[8] = (char)((uint)uVar11 + (uint)uVar7 + (uint)uVar10 + (uint)uVar2 >> 10);
      uVar2 = swap_bytes(*(undefined2 *)(puVar5 + (4 - lVar4)));
      uVar10 = swap_bytes(*(undefined2 *)(puVar5 + 2));
      uVar11 = swap_bytes(*(undefined2 *)(puVar5 + lVar4 + 4));
      uVar7 = swap_bytes(*(undefined2 *)(puVar5 + 6));
      puVar3[7] = (char)((uint)uVar11 + (uint)uVar7 + (uint)uVar10 + (uint)uVar2 >> 10);
      puVar3[6] = puVar5[4];
      uVar2 = swap_bytes(*(undefined2 *)(puVar5 + (long)(2 - param_2) + 4));
      uVar7 = swap_bytes(*(undefined2 *)(puVar5 + lVar4 + 6));
      puVar3[0xb] = (char)((uint)uVar7 + (uint)uVar2 >> 9);
      puVar3[10] = puVar5[6];
      uVar2 = swap_bytes(*(undefined2 *)(puVar5 + 4));
      uVar7 = swap_bytes(*(undefined2 *)(puVar5 + 8));
      puVar3[9] = (char)((uint)uVar7 + (uint)uVar2 >> 9);
      uVar2 = swap_bytes(*(undefined2 *)(puVar5 + lVar4 + 2));
      uVar7 = swap_bytes(*(undefined2 *)(puVar5 + lVar4 + 6));
      puVar3[lVar1 + 8] = (char)((uint)uVar7 + (uint)uVar2 >> 9);
      puVar3[lVar1 + 7] = puVar5[lVar4 + 4];
      uVar2 = swap_bytes(*(undefined2 *)(puVar5 + 4));
      uVar7 = swap_bytes(*(undefined2 *)(puVar5 + lVar9 + 4));
      puVar3[lVar1 + 6] = (char)((uint)uVar7 + (uint)uVar2 >> 9);
      puVar3[lVar1 + 0xb] = puVar5[lVar4 + 6];
      uVar2 = swap_bytes(*(undefined2 *)(puVar5 + 6));
      uVar10 = swap_bytes(*(undefined2 *)(puVar5 + lVar4 + 4));
      uVar11 = swap_bytes(*(undefined2 *)(puVar5 + lVar9 + 6));
      uVar7 = swap_bytes(*(undefined2 *)(puVar5 + lVar4 + 8));
      puVar3[lVar1 + 10] = (char)((uint)uVar11 + (uint)uVar7 + (uint)uVar10 + (uint)uVar2 >> 10);
      uVar2 = swap_bytes(*(undefined2 *)(puVar5 + 4));
      uVar10 = swap_bytes(*(undefined2 *)(puVar5 + 8));
      uVar11 = swap_bytes(*(undefined2 *)(puVar5 + lVar9 + 8));
      uVar7 = swap_bytes(*(undefined2 *)(puVar5 + lVar9 + 4));
      puVar3[lVar1 + 9] = (char)((uint)uVar11 + (uint)uVar7 + (uint)uVar10 + (uint)uVar2 >> 10);
      param_3 = puVar3 + 6;
      param_1 = puVar5 + 4;
    } while (iVar8 < param_5 + -2);
    puVar3 = puVar3 + 0xc;
    puVar5 = puVar5 + 8;
  }
  uVar6 = puVar5[lVar4 + 2];
  puVar3[lVar1 + 2] = uVar6;
  puVar3[lVar1 + 5] = uVar6;
  param_3[0xb] = uVar6;
  param_3[8] = uVar6;
  param_3[10] = puVar5[2];
  uVar2 = swap_bytes(*(undefined2 *)(puVar5 + 2));
  uVar7 = swap_bytes(*(undefined2 *)(puVar5 + lVar4));
  uVar6 = (undefined1)((uint)uVar7 + (uint)uVar2 >> 9);
  puVar3[lVar1 + 4] = uVar6;
  param_3[7] = uVar6;
  puVar3[lVar1 + 1] = puVar5[lVar4];
  uVar6 = *puVar5;
  puVar3[lVar1] = uVar6;
  param_3[9] = uVar6;
  *puVar3 = uVar6;
  puVar3[lVar1 + 3] = uVar6;
  return;
}

