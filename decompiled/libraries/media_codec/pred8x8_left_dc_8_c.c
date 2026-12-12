/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8_left_dc_8_c(int *param_1,long param_2)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  
  bVar2 = *(byte *)((long)param_1 + param_2 * 4 + -1);
  lVar6 = param_2 * 5;
  bVar3 = *(byte *)((long)param_1 + lVar6 + -1);
  piVar1 = (int *)((long)param_1 + param_2 * 7);
  bVar4 = *(byte *)((long)piVar1 + -1);
  lVar7 = param_2 * 3;
  bVar5 = *(byte *)((long)param_1 + param_2 * 6 + -1);
  iVar8 = (*(byte *)((long)param_1 + lVar7 + -1) + 2 +
           (uint)*(byte *)((long)param_1 + param_2 * 2 + -1) +
           (uint)*(byte *)((long)param_1 + param_2 + -1) + (uint)*(byte *)((long)param_1 + -1) >> 2)
          * 0x1010101;
  *param_1 = iVar8;
  param_1[1] = iVar8;
  *(int *)((long)param_1 + param_2) = iVar8;
  *(int *)((long)param_1 + param_2 + 4) = iVar8;
  *(int *)((long)param_1 + param_2 * 2) = iVar8;
  *(int *)((long)param_1 + param_2 * 2 + 4) = iVar8;
  *(int *)((long)param_1 + lVar7) = iVar8;
  *(int *)((long)param_1 + lVar7 + 4) = iVar8;
  iVar8 = (bVar4 + 2 + (uint)bVar5 + (uint)bVar3 + (uint)bVar2 >> 2) * 0x1010101;
  param_1[param_2] = iVar8;
  param_1[param_2 + 1] = iVar8;
  *(int *)((long)param_1 + lVar6) = iVar8;
  *(int *)((long)param_1 + lVar6 + 4) = iVar8;
  *(int *)((long)param_1 + param_2 * 6) = iVar8;
  *(int *)((long)param_1 + param_2 * 6 + 4) = iVar8;
  *piVar1 = iVar8;
  piVar1[1] = iVar8;
  return;
}

