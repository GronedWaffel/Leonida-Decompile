/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_sfc64_init(ulong *param_1,long param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar2 = param_4 * 9;
  uVar1 = (param_4 >> 0x28 | param_4 << 0x18) + 1 + param_2 + param_3;
  uVar3 = uVar1 * 9;
  uVar1 = (uVar1 >> 0x28 | uVar1 * 0x1000000) + 2 + (param_3 >> 0xb ^ param_3) + uVar2;
  uVar4 = uVar1 * 9;
  uVar1 = (uVar1 >> 0x28 | uVar1 * 0x1000000) + 3 + (uVar2 >> 0xb ^ uVar2) + uVar3;
  uVar2 = uVar1 * 9;
  uVar1 = (uVar1 >> 0x28 | uVar1 * 0x1000000) + 4 + (uVar3 >> 0xb ^ uVar3) + uVar4;
  uVar3 = uVar1 * 9;
  uVar1 = (uVar1 >> 0x28 | uVar1 * 0x1000000) + 5 + (uVar4 >> 0xb ^ uVar4) + uVar2;
  uVar4 = uVar1 * 9;
  uVar1 = (uVar1 >> 0x28 | uVar1 * 0x1000000) + 6 + (uVar2 >> 0xb ^ uVar2) + uVar3;
  uVar2 = uVar1 * 9;
  uVar1 = (uVar1 >> 0x28 | uVar1 * 0x1000000) + 7 + (uVar3 >> 0xb ^ uVar3) + uVar4;
  uVar3 = uVar1 * 9;
  uVar1 = (uVar1 >> 0x28 | uVar1 * 0x1000000) + 8 + (uVar4 >> 0xb ^ uVar4) + uVar2;
  uVar4 = uVar1 * 9;
  uVar1 = (uVar1 >> 0x28 | uVar1 * 0x1000000) + 9 + (uVar2 >> 0xb ^ uVar2) + uVar3;
  uVar2 = uVar1 * 9;
  uVar1 = (uVar1 >> 0x28 | uVar1 * 0x1000000) + 10 + (uVar3 >> 0xb ^ uVar3) + uVar4;
  uVar3 = uVar1 * 9;
  uVar1 = (uVar1 >> 0x28 | uVar1 * 0x1000000) + 0xb + (uVar4 >> 0xb ^ uVar4) + uVar2;
  *param_1 = uVar3 >> 0xb ^ uVar3;
  param_1[1] = uVar1 * 9;
  param_1[3] = 0xd;
  param_1[2] = (uVar1 >> 0x28 | uVar1 * 0x1000000) + 0xc + (uVar2 >> 0xb ^ uVar2) + uVar3;
  return;
}

