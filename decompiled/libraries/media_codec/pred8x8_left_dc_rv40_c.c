/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8_left_dc_rv40_c(int *param_1,long param_2)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  
  piVar1 = (int *)((long)param_1 + param_2 * 7);
  lVar2 = param_2 * 3;
  lVar3 = param_2 * 5;
  iVar4 = (*(byte *)((long)piVar1 + -1) + 4 +
           (uint)*(byte *)((long)param_1 + param_2 * 6 + -1) +
           (uint)*(byte *)((long)param_1 + lVar3 + -1) +
           (uint)*(byte *)((long)param_1 + param_2 * 4 + -1) +
           (uint)*(byte *)((long)param_1 + lVar2 + -1) +
           (uint)*(byte *)((long)param_1 + param_2 * 2 + -1) +
           (uint)*(byte *)((long)param_1 + param_2 + -1) + (uint)*(byte *)((long)param_1 + -1) >> 3)
          * 0x1010101;
  param_1[1] = iVar4;
  *param_1 = iVar4;
  *(int *)((long)param_1 + param_2 + 4) = iVar4;
  *(int *)((long)param_1 + param_2) = iVar4;
  *(int *)((long)param_1 + param_2 * 2 + 4) = iVar4;
  *(int *)((long)param_1 + param_2 * 2) = iVar4;
  *(int *)((long)param_1 + lVar2 + 4) = iVar4;
  *(int *)((long)param_1 + lVar2) = iVar4;
  param_1[param_2 + 1] = iVar4;
  param_1[param_2] = iVar4;
  *(int *)((long)param_1 + lVar3 + 4) = iVar4;
  *(int *)((long)param_1 + lVar3) = iVar4;
  *(int *)((long)param_1 + param_2 * 6 + 4) = iVar4;
  *(int *)((long)param_1 + param_2 * 6) = iVar4;
  piVar1[1] = iVar4;
  *piVar1 = iVar4;
  return;
}

