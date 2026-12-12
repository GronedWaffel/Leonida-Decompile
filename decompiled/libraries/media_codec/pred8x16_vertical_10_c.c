/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x16_vertical_10_c(undefined8 *param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = (long)(int)(param_2 >> 1);
  lVar4 = (param_2 >> 1) << 0x20;
  uVar1 = *(undefined8 *)((long)param_1 + lVar3 * -2);
  uVar2 = *(undefined8 *)((long)param_1 + lVar3 * -2 + 8);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  *(undefined8 *)((long)param_1 + lVar3 * 2) = uVar1;
  *(undefined8 *)((long)param_1 + lVar3 * 2 + 8) = uVar2;
  *(undefined8 *)((long)param_1 + (lVar4 >> 0x1e)) = uVar1;
  *(undefined8 *)((long)param_1 + (lVar4 >> 0x1e) + 8) = uVar2;
  *(undefined8 *)((long)param_1 + lVar3 * 6) = uVar1;
  *(undefined8 *)((long)param_1 + lVar3 * 6 + 8) = uVar2;
  *(undefined8 *)((long)param_1 + (lVar4 >> 0x1d)) = uVar1;
  *(undefined8 *)((long)param_1 + (lVar4 >> 0x1d) + 8) = uVar2;
  *(undefined8 *)((long)param_1 + lVar3 * 10) = uVar1;
  *(undefined8 *)((long)param_1 + lVar3 * 10 + 8) = uVar2;
  *(undefined8 *)((long)param_1 + lVar3 * 0xc) = uVar1;
  *(undefined8 *)((long)param_1 + lVar3 * 0xc + 8) = uVar2;
  *(undefined8 *)((long)param_1 + lVar3 * 0xe) = uVar1;
  *(undefined8 *)((long)param_1 + lVar3 * 0xe + 8) = uVar2;
  *(undefined8 *)((long)param_1 + (lVar4 >> 0x1c)) = uVar1;
  *(undefined8 *)((long)param_1 + (lVar4 >> 0x1c) + 8) = uVar2;
  *(undefined8 *)((long)param_1 + lVar3 * 0x12) = uVar1;
  *(undefined8 *)((long)param_1 + lVar3 * 0x12 + 8) = uVar2;
  *(undefined8 *)((long)param_1 + lVar3 * 0x14) = uVar1;
  *(undefined8 *)((long)param_1 + lVar3 * 0x14 + 8) = uVar2;
  *(undefined8 *)((long)param_1 + lVar3 * 0x16) = uVar1;
  *(undefined8 *)((long)param_1 + lVar3 * 0x16 + 8) = uVar2;
  param_1[lVar3 * 3] = uVar1;
  param_1[lVar3 * 3 + 1] = uVar2;
  *(undefined8 *)((long)param_1 + lVar3 * 0x1a) = uVar1;
  *(undefined8 *)((long)param_1 + lVar3 * 0x1a + 8) = uVar2;
  *(undefined8 *)((long)param_1 + lVar3 * 0x1c) = uVar1;
  *(undefined8 *)((long)param_1 + lVar3 * 0x1c + 8) = uVar2;
  *(undefined8 *)((long)param_1 + lVar3 * 0x1e) = uVar1;
  *(undefined8 *)((long)param_1 + lVar3 * 0x1e + 8) = uVar2;
  return;
}

