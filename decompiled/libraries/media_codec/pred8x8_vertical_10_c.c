/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8_vertical_10_c(undefined8 *param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar3 = (long)(int)(param_2 >> 1);
  lVar4 = (param_2 >> 1) << 0x20;
  lVar5 = lVar4 >> 0x1d;
  lVar4 = lVar4 >> 0x1e;
  uVar1 = *(undefined8 *)((long)param_1 + lVar3 * -2);
  uVar2 = *(undefined8 *)((long)param_1 + lVar3 * -2 + 8);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  *(undefined8 *)((long)param_1 + lVar3 * 2) = uVar1;
  *(undefined8 *)((long)param_1 + lVar3 * 2 + 8) = uVar2;
  *(undefined8 *)((long)param_1 + lVar4) = uVar1;
  *(undefined8 *)((long)param_1 + lVar4 + 8) = uVar2;
  *(undefined8 *)((long)param_1 + lVar3 * 6) = uVar1;
  *(undefined8 *)((long)param_1 + lVar3 * 6 + 8) = uVar2;
  *(undefined8 *)((long)param_1 + lVar5) = uVar1;
  *(undefined8 *)((long)param_1 + lVar5 + 8) = uVar2;
  *(undefined8 *)((long)param_1 + lVar3 * 10) = uVar1;
  *(undefined8 *)((long)param_1 + lVar3 * 10 + 8) = uVar2;
  *(undefined8 *)((long)param_1 + lVar3 * 0xc) = uVar1;
  *(undefined8 *)((long)param_1 + lVar3 * 0xc + 8) = uVar2;
  *(undefined8 *)((long)param_1 + lVar3 * 0xe) = uVar1;
  *(undefined8 *)((long)param_1 + lVar3 * 0xe + 8) = uVar2;
  return;
}

