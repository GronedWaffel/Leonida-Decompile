/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred16x16_left_dc_10_c(long *param_1,ulong param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  
  uVar2 = param_2 & 0xfffffffffffffffe;
  lVar3 = (long)param_2 >> 1;
  lVar3 = ((ulong)*(ushort *)((long)param_1 + lVar3 * 0x1e + -2) + 8 +
           (ulong)*(ushort *)((long)param_1 + lVar3 * 0x1c + -2) +
           (ulong)*(ushort *)((long)param_1 + lVar3 * 0x1a + -2) +
           (ulong)*(ushort *)((long)param_1 + lVar3 * 0x18 + -2) +
           (ulong)*(ushort *)((long)param_1 + lVar3 * 0x16 + -2) +
           (ulong)*(ushort *)((long)param_1 + lVar3 * 0x14 + -2) +
           (ulong)*(ushort *)((long)param_1 + lVar3 * 0x12 + -2) +
           (ulong)*(ushort *)((long)param_1 + lVar3 * 0x10 + -2) +
           (ulong)*(ushort *)((long)param_1 + lVar3 * 0xe + -2) +
           (ulong)*(ushort *)((long)param_1 + lVar3 * 0xc + -2) +
           (ulong)*(ushort *)((long)param_1 + lVar3 * 10 + -2) +
           (ulong)*(ushort *)((long)param_1 + lVar3 * 8 + -2) +
           (ulong)*(ushort *)((long)param_1 + lVar3 * 6 + -2) +
           (ulong)*(ushort *)((long)param_1 + (param_2 & 0x7ffffffffffffffe) * 2 + -2) +
           (ulong)*(ushort *)((long)param_1 + (uVar2 - 2)) + (ulong)*(ushort *)((long)param_1 + -2)
          >> 4) * 0x1000100010001;
  *param_1 = lVar3;
  param_1[1] = lVar3;
  param_1[2] = lVar3;
  param_1[3] = lVar3;
  plVar1 = (long *)((long)param_1 + uVar2);
  *plVar1 = lVar3;
  plVar1[1] = lVar3;
  plVar1[2] = lVar3;
  plVar1[3] = lVar3;
  plVar1 = (long *)((long)param_1 + uVar2 * 2);
  *plVar1 = lVar3;
  plVar1[1] = lVar3;
  plVar1[2] = lVar3;
  plVar1[3] = lVar3;
  plVar1 = (long *)((long)param_1 + uVar2 * 3);
  *plVar1 = lVar3;
  plVar1[1] = lVar3;
  plVar1[2] = lVar3;
  plVar1[3] = lVar3;
  plVar1 = (long *)((long)param_1 + uVar2 * 4);
  *plVar1 = lVar3;
  plVar1[1] = lVar3;
  plVar1[2] = lVar3;
  plVar1[3] = lVar3;
  plVar1 = (long *)((long)param_1 + uVar2 * 5);
  *plVar1 = lVar3;
  plVar1[1] = lVar3;
  plVar1[2] = lVar3;
  plVar1[3] = lVar3;
  plVar1 = (long *)((long)param_1 + uVar2 * 6);
  *plVar1 = lVar3;
  plVar1[1] = lVar3;
  plVar1[2] = lVar3;
  plVar1[3] = lVar3;
  plVar1 = (long *)((long)param_1 + uVar2 * 7);
  *plVar1 = lVar3;
  plVar1[1] = lVar3;
  plVar1[2] = lVar3;
  plVar1[3] = lVar3;
  plVar1 = param_1 + uVar2;
  *plVar1 = lVar3;
  plVar1[1] = lVar3;
  plVar1[2] = lVar3;
  plVar1[3] = lVar3;
  plVar1 = (long *)((long)param_1 + uVar2 * 9);
  *plVar1 = lVar3;
  plVar1[1] = lVar3;
  plVar1[2] = lVar3;
  plVar1[3] = lVar3;
  *(long *)((long)param_1 + uVar2 * 10) = lVar3;
  *(long *)((long)param_1 + uVar2 * 10 + 8) = lVar3;
  *(long *)((long)param_1 + uVar2 * 10 + 0x10) = lVar3;
  *(long *)((long)param_1 + uVar2 * 10 + 0x18) = lVar3;
  *(long *)((long)param_1 + uVar2 * 0xb) = lVar3;
  *(long *)((long)param_1 + uVar2 * 0xb + 8) = lVar3;
  *(long *)((long)param_1 + uVar2 * 0xb + 0x10) = lVar3;
  *(long *)((long)param_1 + uVar2 * 0xb + 0x18) = lVar3;
  *(long *)((long)param_1 + uVar2 * 0xc) = lVar3;
  *(long *)((long)param_1 + uVar2 * 0xc + 8) = lVar3;
  *(long *)((long)param_1 + uVar2 * 0xc + 0x10) = lVar3;
  *(long *)((long)param_1 + uVar2 * 0xc + 0x18) = lVar3;
  *(long *)((long)param_1 + uVar2 * 0xd) = lVar3;
  *(long *)((long)param_1 + uVar2 * 0xd + 8) = lVar3;
  *(long *)((long)param_1 + uVar2 * 0xd + 0x10) = lVar3;
  *(long *)((long)param_1 + uVar2 * 0xd + 0x18) = lVar3;
  *(long *)((long)param_1 + uVar2 * 0xe) = lVar3;
  *(long *)((long)param_1 + uVar2 * 0xe + 8) = lVar3;
  *(long *)((long)param_1 + uVar2 * 0xe + 0x10) = lVar3;
  *(long *)((long)param_1 + uVar2 * 0xe + 0x18) = lVar3;
  *(long *)((long)param_1 + uVar2 * 0xf) = lVar3;
  *(long *)((long)param_1 + uVar2 * 0xf + 8) = lVar3;
  *(long *)((long)param_1 + uVar2 * 0xf + 0x10) = lVar3;
  *(long *)((long)param_1 + uVar2 * 0xf + 0x18) = lVar3;
  return;
}

