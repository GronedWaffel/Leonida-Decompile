/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8_top_dc_rv40_c(int *param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)((long)param_1 - param_2);
  iVar2 = (pbVar3[7] + 4 +
           (uint)pbVar3[6] + (uint)pbVar3[5] + (uint)pbVar3[4] +
           (uint)pbVar3[3] + (uint)pbVar3[2] + (uint)pbVar3[1] + (uint)*pbVar3 >> 3) * 0x1010101;
  param_1[1] = iVar2;
  *param_1 = iVar2;
  *(int *)((long)param_1 + param_2 + 4) = iVar2;
  *(int *)((long)param_1 + param_2) = iVar2;
  *(int *)((long)param_1 + param_2 * 2 + 4) = iVar2;
  *(int *)((long)param_1 + param_2 * 2) = iVar2;
  *(int *)((long)param_1 + param_2 * 3 + 4) = iVar2;
  *(int *)((long)param_1 + param_2 * 3) = iVar2;
  param_1[param_2 + 1] = iVar2;
  param_1[param_2] = iVar2;
  *(int *)((long)param_1 + param_2 * 5 + 4) = iVar2;
  *(int *)((long)param_1 + param_2 * 5) = iVar2;
  piVar1 = (int *)((long)param_1 + param_2 * 7);
  *(int *)((long)param_1 + param_2 * 6 + 4) = iVar2;
  *(int *)((long)param_1 + param_2 * 6) = iVar2;
  piVar1[1] = iVar2;
  *piVar1 = iVar2;
  return;
}

