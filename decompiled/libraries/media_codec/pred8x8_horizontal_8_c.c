/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8_horizontal_8_c(int *param_1,long param_2)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  
  iVar3 = (uint)*(byte *)((long)param_1 + -1) * 0x1010101;
  *param_1 = iVar3;
  param_1[1] = iVar3;
  iVar3 = (uint)*(byte *)((long)param_1 + param_2 + -1) * 0x1010101;
  *(int *)((long)param_1 + param_2) = iVar3;
  *(int *)((long)param_1 + param_2 + 4) = iVar3;
  iVar3 = (uint)*(byte *)((long)param_1 + param_2 * 2 + -1) * 0x1010101;
  *(int *)((long)param_1 + param_2 * 2) = iVar3;
  *(int *)((long)param_1 + param_2 * 2 + 4) = iVar3;
  lVar2 = param_2 * 3;
  iVar3 = (uint)*(byte *)((long)param_1 + lVar2 + -1) * 0x1010101;
  *(int *)((long)param_1 + lVar2) = iVar3;
  *(int *)((long)param_1 + lVar2 + 4) = iVar3;
  iVar3 = (uint)*(byte *)((long)param_1 + param_2 * 4 + -1) * 0x1010101;
  param_1[param_2] = iVar3;
  param_1[param_2 + 1] = iVar3;
  lVar2 = param_2 * 5;
  iVar3 = (uint)*(byte *)((long)param_1 + lVar2 + -1) * 0x1010101;
  *(int *)((long)param_1 + lVar2) = iVar3;
  *(int *)((long)param_1 + lVar2 + 4) = iVar3;
  piVar1 = (int *)((long)param_1 + param_2 * 7);
  iVar3 = (uint)*(byte *)((long)param_1 + param_2 * 6 + -1) * 0x1010101;
  *(int *)((long)param_1 + param_2 * 6) = iVar3;
  *(int *)((long)param_1 + param_2 * 6 + 4) = iVar3;
  iVar3 = (uint)*(byte *)((long)piVar1 + -1) * 0x1010101;
  *piVar1 = iVar3;
  piVar1[1] = iVar3;
  return;
}

