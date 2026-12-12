/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8_mad_cow_dc_l00_8(int *param_1,long param_2)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)((long)param_1 + param_2 * 7);
  lVar2 = param_2 * 5;
  lVar3 = param_2 * 3;
  iVar4 = (*(byte *)((long)piVar1 + -1) + 2 +
           (uint)*(byte *)((long)param_1 + param_2 * 6 + -1) +
           (uint)*(byte *)((long)param_1 + lVar2 + -1) +
           (uint)*(byte *)((long)param_1 + param_2 * 4 + -1) >> 2) * 0x1010101;
  iVar5 = (*(byte *)((long)param_1 + lVar3 + -1) + 2 +
           (uint)*(byte *)((long)param_1 + param_2 * 2 + -1) +
           (uint)*(byte *)((long)param_1 + param_2 + -1) + (uint)*(byte *)((long)param_1 + -1) >> 2)
          * 0x1010101;
  *param_1 = iVar5;
  param_1[1] = iVar5;
  *(int *)((long)param_1 + param_2) = iVar5;
  *(int *)((long)param_1 + param_2 + 4) = iVar5;
  *(int *)((long)param_1 + param_2 * 2) = iVar5;
  *(int *)((long)param_1 + param_2 * 2 + 4) = iVar5;
  *(int *)((long)param_1 + lVar3) = iVar5;
  *(int *)((long)param_1 + lVar3 + 4) = iVar5;
  *(int *)((long)param_1 + lVar2) = iVar4;
  *(int *)((long)param_1 + lVar2 + 4) = iVar4;
  *(int *)((long)param_1 + param_2 * 6) = iVar4;
  *(int *)((long)param_1 + param_2 * 6 + 4) = iVar4;
  lVar2 = (long)(int)param_2;
  *piVar1 = iVar4;
  piVar1[1] = iVar4;
  param_1[param_2] = -0x7f7f7f80;
  *(undefined4 *)((long)param_1 + lVar2 + param_2 * 4) = 0x80808080;
  *(undefined4 *)((long)param_1 + lVar2 * 2 + param_2 * 4) = 0x80808080;
  lVar3 = (param_2 << 0x20) * 3 >> 0x20;
  *(undefined4 *)((long)param_1 + lVar3 + param_2 * 4) = 0x80808080;
  param_1[param_2 + 1] = -0x7f7f7f80;
  *(undefined4 *)((long)param_1 + lVar2 + 4 + param_2 * 4) = 0x80808080;
  *(undefined4 *)((long)param_1 + lVar2 * 2 + param_2 * 4 + 4) = 0x80808080;
  *(undefined4 *)((long)param_1 + lVar3 + 4 + param_2 * 4) = 0x80808080;
  return;
}

