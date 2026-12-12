/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x16_horizontal_8_c(int *param_1,long param_2)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  
  lVar2 = param_2 * 3;
  iVar4 = (uint)*(byte *)((long)param_1 + -1) * 0x1010101;
  *param_1 = iVar4;
  param_1[1] = iVar4;
  iVar4 = (uint)*(byte *)((long)param_1 + param_2 + -1) * 0x1010101;
  *(int *)((long)param_1 + param_2) = iVar4;
  *(int *)((long)param_1 + param_2 + 4) = iVar4;
  iVar4 = (uint)*(byte *)((long)param_1 + param_2 * 2 + -1) * 0x1010101;
  *(int *)((long)param_1 + param_2 * 2) = iVar4;
  *(int *)((long)param_1 + param_2 * 2 + 4) = iVar4;
  iVar4 = (uint)*(byte *)((long)param_1 + lVar2 + -1) * 0x1010101;
  *(int *)((long)param_1 + lVar2) = iVar4;
  *(int *)((long)param_1 + lVar2 + 4) = iVar4;
  iVar4 = (uint)*(byte *)((long)param_1 + param_2 * 4 + -1) * 0x1010101;
  param_1[param_2] = iVar4;
  param_1[param_2 + 1] = iVar4;
  lVar2 = param_2 * 5;
  iVar4 = (uint)*(byte *)((long)param_1 + lVar2 + -1) * 0x1010101;
  *(int *)((long)param_1 + lVar2) = iVar4;
  *(int *)((long)param_1 + lVar2 + 4) = iVar4;
  iVar4 = (uint)*(byte *)((long)param_1 + param_2 * 6 + -1) * 0x1010101;
  *(int *)((long)param_1 + param_2 * 6) = iVar4;
  *(int *)((long)param_1 + param_2 * 6 + 4) = iVar4;
  piVar1 = (int *)((long)param_1 + param_2 * 7);
  iVar4 = (uint)*(byte *)((long)piVar1 + -1) * 0x1010101;
  *piVar1 = iVar4;
  piVar1[1] = iVar4;
  iVar4 = (uint)*(byte *)((long)param_1 + param_2 * 8 + -1) * 0x1010101;
  param_1[param_2 * 2] = iVar4;
  param_1[param_2 * 2 + 1] = iVar4;
  lVar2 = param_2 * 9;
  iVar4 = (uint)*(byte *)((long)param_1 + lVar2 + -1) * 0x1010101;
  *(int *)((long)param_1 + lVar2) = iVar4;
  *(int *)((long)param_1 + lVar2 + 4) = iVar4;
  iVar4 = (uint)*(byte *)((long)param_1 + param_2 * 10 + -1) * 0x1010101;
  *(int *)((long)param_1 + param_2 * 10) = iVar4;
  *(int *)((long)param_1 + param_2 * 10 + 4) = iVar4;
  lVar2 = param_2 * 0xb;
  lVar3 = param_2 * 0xf;
  iVar4 = (uint)*(byte *)((long)param_1 + lVar2 + -1) * 0x1010101;
  *(int *)((long)param_1 + lVar2) = iVar4;
  *(int *)((long)param_1 + lVar2 + 4) = iVar4;
  iVar4 = (uint)*(byte *)((long)param_1 + param_2 * 0xc + -1) * 0x1010101;
  param_1[param_2 * 3] = iVar4;
  param_1[param_2 * 3 + 1] = iVar4;
  lVar2 = param_2 * 0xd;
  iVar4 = (uint)*(byte *)((long)param_1 + lVar2 + -1) * 0x1010101;
  *(int *)((long)param_1 + lVar2) = iVar4;
  *(int *)((long)param_1 + lVar2 + 4) = iVar4;
  param_2 = param_2 * 0xe;
  iVar4 = (uint)*(byte *)((long)param_1 + param_2 + -1) * 0x1010101;
  *(int *)((long)param_1 + param_2) = iVar4;
  *(int *)((long)param_1 + param_2 + 4) = iVar4;
  iVar4 = (uint)*(byte *)((long)param_1 + lVar3 + -1) * 0x1010101;
  *(int *)((long)param_1 + lVar3) = iVar4;
  *(int *)((long)param_1 + lVar3 + 4) = iVar4;
  return;
}

