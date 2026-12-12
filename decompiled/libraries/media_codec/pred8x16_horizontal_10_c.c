/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x16_horizontal_10_c(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  uVar2 = param_2 & 0xfffffffffffffffe;
  uVar4 = param_2 & 0x7ffffffffffffffe;
  lVar3 = (long)param_2 >> 1;
  lVar1 = (ulong)*(ushort *)((long)param_1 + -2) * 0x1000100010001;
  *param_1 = lVar1;
  param_1[1] = lVar1;
  lVar1 = (ulong)*(ushort *)((long)param_1 + (uVar2 - 2)) * 0x1000100010001;
  *(long *)((long)param_1 + uVar2) = lVar1;
  *(long *)((long)param_1 + uVar2 + 8) = lVar1;
  lVar1 = (ulong)*(ushort *)((long)param_1 + uVar4 * 2 + -2) * 0x1000100010001;
  *(long *)((long)param_1 + uVar4 * 2) = lVar1;
  *(long *)((long)param_1 + uVar4 * 2 + 8) = lVar1;
  lVar1 = (ulong)*(ushort *)((long)param_1 + lVar3 * 6 + -2) * 0x1000100010001;
  *(long *)((long)param_1 + lVar3 * 6) = lVar1;
  *(long *)((long)param_1 + lVar3 * 6 + 8) = lVar1;
  lVar1 = (ulong)*(ushort *)((long)param_1 + lVar3 * 8 + -2) * 0x1000100010001;
  param_1[lVar3] = lVar1;
  param_1[lVar3 + 1] = lVar1;
  lVar1 = (ulong)*(ushort *)((long)param_1 + lVar3 * 10 + -2) * 0x1000100010001;
  *(long *)((long)param_1 + lVar3 * 10) = lVar1;
  *(long *)((long)param_1 + lVar3 * 10 + 8) = lVar1;
  lVar1 = (ulong)*(ushort *)((long)param_1 + lVar3 * 0xc + -2) * 0x1000100010001;
  *(long *)((long)param_1 + lVar3 * 0xc) = lVar1;
  *(long *)((long)param_1 + lVar3 * 0xc + 8) = lVar1;
  lVar1 = lVar3 * 0xe;
  lVar5 = (ulong)*(ushort *)((long)param_1 + lVar1 + -2) * 0x1000100010001;
  *(long *)((long)param_1 + lVar1) = lVar5;
  *(long *)((long)param_1 + lVar1 + 8) = lVar5;
  lVar1 = (ulong)*(ushort *)((long)param_1 + lVar3 * 0x10 + -2) * 0x1000100010001;
  param_1[lVar3 * 2] = lVar1;
  param_1[lVar3 * 2 + 1] = lVar1;
  lVar1 = (ulong)*(ushort *)((long)param_1 + lVar3 * 0x12 + -2) * 0x1000100010001;
  *(long *)((long)param_1 + lVar3 * 0x12) = lVar1;
  *(long *)((long)param_1 + lVar3 * 0x12 + 8) = lVar1;
  lVar1 = (ulong)*(ushort *)((long)param_1 + lVar3 * 0x14 + -2) * 0x1000100010001;
  *(long *)((long)param_1 + lVar3 * 0x14) = lVar1;
  *(long *)((long)param_1 + lVar3 * 0x14 + 8) = lVar1;
  lVar1 = lVar3 * 0x16;
  lVar5 = (ulong)*(ushort *)((long)param_1 + lVar1 + -2) * 0x1000100010001;
  *(long *)((long)param_1 + lVar1) = lVar5;
  *(long *)((long)param_1 + lVar1 + 8) = lVar5;
  lVar1 = (ulong)*(ushort *)((long)param_1 + lVar3 * 0x18 + -2) * 0x1000100010001;
  param_1[lVar3 * 3] = lVar1;
  param_1[lVar3 * 3 + 1] = lVar1;
  lVar1 = lVar3 * 0x1a;
  lVar5 = (ulong)*(ushort *)((long)param_1 + lVar1 + -2) * 0x1000100010001;
  *(long *)((long)param_1 + lVar1) = lVar5;
  *(long *)((long)param_1 + lVar1 + 8) = lVar5;
  lVar1 = lVar3 * 0x1c;
  lVar3 = lVar3 * 0x1e;
  lVar5 = (ulong)*(ushort *)((long)param_1 + lVar1 + -2) * 0x1000100010001;
  *(long *)((long)param_1 + lVar1) = lVar5;
  *(long *)((long)param_1 + lVar1 + 8) = lVar5;
  lVar1 = (ulong)*(ushort *)((long)param_1 + lVar3 + -2) * 0x1000100010001;
  *(long *)((long)param_1 + lVar3) = lVar1;
  *(long *)((long)param_1 + lVar3 + 8) = lVar1;
  return;
}

