/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x16_128_dc_14_c(undefined8 *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  lVar5 = (long)param_2 >> 1;
  uVar6 = param_2 & 0xfffffffffffffffe;
  uVar7 = param_2 * 2 & 0xfffffffffffffffc;
  *param_1 = 0x2000200020002000;
  param_1[1] = 0x2000200020002000;
  lVar1 = uVar6 * 3;
  lVar2 = uVar6 * 5;
  *(undefined8 *)((long)param_1 + uVar6) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + uVar6 + 8) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + uVar7) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + uVar7 + 8) = 0x2000200020002000;
  lVar3 = lVar5 * 0xc;
  *(undefined8 *)((long)param_1 + lVar1) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + lVar1 + 8) = 0x2000200020002000;
  param_1[lVar5] = 0x2000200020002000;
  param_1[lVar5 + 1] = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + lVar2) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + lVar2 + 8) = 0x2000200020002000;
  lVar4 = lVar5 * 0xe;
  *(undefined8 *)((long)param_1 + lVar3) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + lVar3 + 8) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + lVar4) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + lVar4 + 8) = 0x2000200020002000;
  param_1[param_2] = 0x2000200020002000;
  param_1[param_2 + 1] = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + uVar6 + param_2 * 8) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + uVar6 + 8 + param_2 * 8) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + uVar7 + param_2 * 8) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + uVar7 + 8 + param_2 * 8) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + lVar1 + param_2 * 8) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + lVar1 + param_2 * 8 + 8) = 0x2000200020002000;
  param_1[param_2 + lVar5] = 0x2000200020002000;
  param_1[param_2 + lVar5 + 1] = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + lVar2 + param_2 * 8) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + lVar2 + param_2 * 8 + 8) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + lVar3 + param_2 * 8) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + lVar3 + param_2 * 8 + 8) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + lVar4 + param_2 * 8) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + lVar4 + 8 + param_2 * 8) = 0x2000200020002000;
  return;
}

