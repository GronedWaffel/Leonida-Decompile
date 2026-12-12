/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8_horizontal_10_c(long *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  uVar1 = param_2 & 0xfffffffffffffffe;
  uVar2 = param_2 & 0x7ffffffffffffffe;
  lVar3 = (long)param_2 >> 1;
  lVar4 = (ulong)*(ushort *)((long)param_1 + -2) * 0x1000100010001;
  *param_1 = lVar4;
  param_1[1] = lVar4;
  lVar4 = (ulong)*(ushort *)((long)param_1 + (uVar1 - 2)) * 0x1000100010001;
  *(long *)((long)param_1 + uVar1) = lVar4;
  *(long *)((long)param_1 + uVar1 + 8) = lVar4;
  lVar4 = (ulong)*(ushort *)((long)param_1 + uVar2 * 2 + -2) * 0x1000100010001;
  *(long *)((long)param_1 + uVar2 * 2) = lVar4;
  *(long *)((long)param_1 + uVar2 * 2 + 8) = lVar4;
  lVar4 = (ulong)*(ushort *)((long)param_1 + lVar3 * 6 + -2) * 0x1000100010001;
  *(long *)((long)param_1 + lVar3 * 6) = lVar4;
  *(long *)((long)param_1 + lVar3 * 6 + 8) = lVar4;
  lVar4 = (ulong)*(ushort *)((long)param_1 + lVar3 * 8 + -2) * 0x1000100010001;
  param_1[lVar3] = lVar4;
  param_1[lVar3 + 1] = lVar4;
  lVar4 = (ulong)*(ushort *)((long)param_1 + lVar3 * 10 + -2) * 0x1000100010001;
  *(long *)((long)param_1 + lVar3 * 10) = lVar4;
  *(long *)((long)param_1 + lVar3 * 10 + 8) = lVar4;
  lVar4 = (ulong)*(ushort *)((long)param_1 + lVar3 * 0xc + -2) * 0x1000100010001;
  *(long *)((long)param_1 + lVar3 * 0xc) = lVar4;
  *(long *)((long)param_1 + lVar3 * 0xc + 8) = lVar4;
  lVar3 = lVar3 * 0xe;
  lVar4 = (ulong)*(ushort *)((long)param_1 + lVar3 + -2) * 0x1000100010001;
  *(long *)((long)param_1 + lVar3) = lVar4;
  *(long *)((long)param_1 + lVar3 + 8) = lVar4;
  return;
}

