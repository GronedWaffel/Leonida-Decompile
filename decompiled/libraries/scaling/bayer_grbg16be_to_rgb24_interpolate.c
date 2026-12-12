/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void bayer_grbg16be_to_rgb24_interpolate
               (undefined2 *param_1,int param_2,undefined1 *param_3,int param_4,int param_5)

{
  long lVar1;
  ushort uVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  long lVar5;
  undefined2 *puVar6;
  ushort uVar7;
  int iVar8;
  long lVar9;
  ushort uVar10;
  ushort uVar11;
  
  lVar5 = (long)param_2;
  lVar1 = (long)param_4;
  uVar4 = *(undefined1 *)((long)param_1 + lVar5);
  param_3[lVar1 + 2] = uVar4;
  param_3[lVar1 + 5] = uVar4;
  param_3[5] = uVar4;
  param_3[2] = uVar4;
  param_3[1] = *(undefined1 *)param_1;
  param_3[lVar1 + 4] = *(undefined1 *)((long)param_1 + lVar5 + 2);
  uVar2 = swap_bytes(*param_1);
  uVar7 = swap_bytes(*(undefined2 *)((long)param_1 + lVar5 + 2));
  uVar4 = (undefined1)((uint)uVar7 + (uint)uVar2 >> 9);
  param_3[lVar1 + 1] = uVar4;
  param_3[4] = uVar4;
  uVar4 = *(undefined1 *)(param_1 + 1);
  param_3[lVar1] = uVar4;
  param_3[3] = uVar4;
  *param_3 = uVar4;
  param_3[lVar1 + 3] = uVar4;
  if (param_5 < 5) {
    if (param_5 < 3) {
      return;
    }
    puVar6 = param_1 + 2;
    puVar3 = param_3 + 6;
  }
  else {
    iVar8 = 2;
    lVar9 = (long)(param_2 * 2);
    do {
      puVar6 = param_1;
      puVar3 = param_3;
      uVar2 = swap_bytes(*(undefined2 *)((long)puVar6 + (4 - lVar5)));
      uVar7 = swap_bytes(*(undefined2 *)((long)puVar6 + lVar5 + 4));
      iVar8 = iVar8 + 2;
      puVar3[8] = (char)((uint)uVar7 + (uint)uVar2 >> 9);
      puVar3[7] = *(undefined1 *)(puVar6 + 2);
      uVar2 = swap_bytes(puVar6[1]);
      uVar7 = swap_bytes(puVar6[3]);
      puVar3[6] = (char)((uint)uVar7 + (uint)uVar2 >> 9);
      uVar2 = swap_bytes(*(undefined2 *)((long)puVar6 + (4 - lVar5)));
      uVar10 = swap_bytes(*(undefined2 *)((long)puVar6 + (long)(4 - param_2) + 4));
      uVar11 = swap_bytes(*(undefined2 *)((long)puVar6 + lVar5 + 8));
      uVar7 = swap_bytes(*(undefined2 *)((long)puVar6 + lVar5 + 4));
      puVar3[0xb] = (char)((uint)uVar11 + (uint)uVar7 + (uint)uVar10 + (uint)uVar2 >> 10);
      uVar2 = swap_bytes(*(undefined2 *)((long)puVar6 + (long)(2 - param_2) + 4));
      uVar10 = swap_bytes(puVar6[2]);
      uVar11 = swap_bytes(*(undefined2 *)((long)puVar6 + lVar5 + 6));
      uVar7 = swap_bytes(puVar6[4]);
      puVar3[10] = (char)((uint)uVar11 + (uint)uVar7 + (uint)uVar10 + (uint)uVar2 >> 10);
      puVar3[9] = *(undefined1 *)(puVar6 + 3);
      puVar3[lVar1 + 8] = *(undefined1 *)((long)puVar6 + lVar5 + 4);
      uVar2 = swap_bytes(puVar6[2]);
      uVar10 = swap_bytes(*(undefined2 *)((long)puVar6 + lVar5 + 2));
      uVar11 = swap_bytes(*(undefined2 *)((long)puVar6 + lVar9 + 4));
      uVar7 = swap_bytes(*(undefined2 *)((long)puVar6 + lVar5 + 6));
      puVar3[lVar1 + 7] = (char)((uint)uVar11 + (uint)uVar7 + (uint)uVar10 + (uint)uVar2 >> 10);
      uVar2 = swap_bytes(puVar6[1]);
      uVar10 = swap_bytes(puVar6[3]);
      uVar11 = swap_bytes(*(undefined2 *)((long)puVar6 + lVar9 + 6));
      uVar7 = swap_bytes(*(undefined2 *)((long)puVar6 + lVar9 + 2));
      puVar3[lVar1 + 6] = (char)((uint)uVar11 + (uint)uVar7 + (uint)uVar10 + (uint)uVar2 >> 10);
      uVar2 = swap_bytes(*(undefined2 *)((long)puVar6 + lVar5 + 4));
      uVar7 = swap_bytes(*(undefined2 *)((long)puVar6 + lVar5 + 8));
      puVar3[lVar1 + 0xb] = (char)((uint)uVar7 + (uint)uVar2 >> 9);
      puVar3[lVar1 + 10] = *(undefined1 *)((long)puVar6 + lVar5 + 6);
      uVar2 = swap_bytes(puVar6[3]);
      uVar7 = swap_bytes(*(undefined2 *)((long)puVar6 + lVar9 + 6));
      puVar3[lVar1 + 9] = (char)((uint)uVar7 + (uint)uVar2 >> 9);
      param_3 = puVar3 + 6;
      param_1 = puVar6 + 2;
    } while (iVar8 < param_5 + -2);
    puVar3 = puVar3 + 0xc;
    puVar6 = puVar6 + 4;
  }
  uVar4 = *(undefined1 *)((long)puVar6 + lVar5);
  puVar3[lVar1 + 2] = uVar4;
  puVar3[lVar1 + 5] = uVar4;
  param_3[0xb] = uVar4;
  param_3[8] = uVar4;
  param_3[7] = *(undefined1 *)puVar6;
  puVar3[lVar1 + 4] = *(undefined1 *)((long)puVar6 + lVar5 + 2);
  uVar2 = swap_bytes(*(undefined2 *)((long)puVar6 + lVar5 + 2));
  uVar7 = swap_bytes(*puVar6);
  uVar4 = (undefined1)((uint)uVar2 + (uint)uVar7 >> 9);
  puVar3[lVar1 + 1] = uVar4;
  param_3[10] = uVar4;
  uVar4 = *(undefined1 *)(puVar6 + 1);
  puVar3[lVar1] = uVar4;
  param_3[9] = uVar4;
  *puVar3 = uVar4;
  puVar3[lVar1 + 3] = uVar4;
  return;
}

