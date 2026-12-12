/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8_vertical_8_c(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar3 = (long)(int)param_2;
  lVar4 = (long)((ulong)param_2 << 0x20) >> 0x1e;
  uVar1 = *(undefined4 *)((long)param_1 - lVar3);
  uVar2 = ((undefined4 *)((long)param_1 - lVar3))[1];
  lVar5 = (long)((ulong)param_2 << 0x20) >> 0x1f;
  *param_1 = uVar1;
  param_1[1] = uVar2;
  *(undefined4 *)((long)param_1 + lVar3) = uVar1;
  *(undefined4 *)((long)param_1 + lVar3 + 4) = uVar2;
  *(undefined4 *)((long)param_1 + lVar5) = uVar1;
  *(undefined4 *)((long)param_1 + lVar5 + 4) = uVar2;
  *(undefined4 *)((long)param_1 + lVar3 * 3) = uVar1;
  *(undefined4 *)((long)param_1 + lVar3 * 3 + 4) = uVar2;
  *(undefined4 *)((long)param_1 + lVar4) = uVar1;
  *(undefined4 *)((long)param_1 + lVar4 + 4) = uVar2;
  *(undefined4 *)((long)param_1 + lVar3 * 5) = uVar1;
  *(undefined4 *)((long)param_1 + lVar3 * 5 + 4) = uVar2;
  *(undefined4 *)((long)param_1 + lVar3 * 6) = uVar1;
  *(undefined4 *)((long)param_1 + lVar3 * 6 + 4) = uVar2;
  param_1 = (undefined4 *)((long)param_1 + lVar3 * 7);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return;
}

