/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x16_vertical_8_c(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = (long)(int)param_2;
  lVar5 = (ulong)param_2 << 0x20;
  puVar1 = (undefined4 *)((long)param_1 + lVar4 * 7);
  uVar2 = *(undefined4 *)((long)param_1 - lVar4);
  uVar3 = ((undefined4 *)((long)param_1 - lVar4))[1];
  *param_1 = uVar2;
  param_1[1] = uVar3;
  *(undefined4 *)((long)param_1 + lVar4) = uVar2;
  *(undefined4 *)((long)param_1 + lVar4 + 4) = uVar3;
  *(undefined4 *)((long)param_1 + (lVar5 >> 0x1f)) = uVar2;
  *(undefined4 *)((long)param_1 + (lVar5 >> 0x1f) + 4) = uVar3;
  *(undefined4 *)((long)param_1 + lVar4 * 3) = uVar2;
  *(undefined4 *)((long)param_1 + lVar4 * 3 + 4) = uVar3;
  *(undefined4 *)((long)param_1 + (lVar5 >> 0x1e)) = uVar2;
  *(undefined4 *)((long)param_1 + (lVar5 >> 0x1e) + 4) = uVar3;
  *(undefined4 *)((long)param_1 + lVar4 * 5) = uVar2;
  *(undefined4 *)((long)param_1 + lVar4 * 5 + 4) = uVar3;
  *(undefined4 *)((long)param_1 + lVar4 * 6) = uVar2;
  *(undefined4 *)((long)param_1 + lVar4 * 6 + 4) = uVar3;
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  *(undefined4 *)((long)param_1 + (lVar5 >> 0x1d)) = uVar2;
  *(undefined4 *)((long)param_1 + (lVar5 >> 0x1d) + 4) = uVar3;
  *(undefined4 *)((long)param_1 + lVar4 * 9) = uVar2;
  *(undefined4 *)((long)param_1 + lVar4 * 9 + 4) = uVar3;
  *(undefined4 *)((long)param_1 + lVar4 * 10) = uVar2;
  *(undefined4 *)((long)param_1 + lVar4 * 10 + 4) = uVar3;
  *(undefined4 *)((long)param_1 + lVar4 * 0xb) = uVar2;
  *(undefined4 *)((long)param_1 + lVar4 * 0xb + 4) = uVar3;
  param_1[lVar4 * 3] = uVar2;
  param_1[lVar4 * 3 + 1] = uVar3;
  *(undefined4 *)((long)param_1 + lVar4 * 0xd) = uVar2;
  *(undefined4 *)((long)param_1 + lVar4 * 0xd + 4) = uVar3;
  *(undefined4 *)((long)param_1 + lVar4 * 0xe) = uVar2;
  *(undefined4 *)((long)param_1 + lVar4 * 0xe + 4) = uVar3;
  *(undefined4 *)((long)param_1 + lVar4 * 0xf) = uVar2;
  *(undefined4 *)((long)param_1 + lVar4 * 0xf + 4) = uVar3;
  return;
}

