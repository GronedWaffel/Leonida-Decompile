/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x16_left_dc_8_c(int *param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  
  bVar1 = *(byte *)((long)param_1 + param_2 * 4 + -1);
  lVar5 = param_2 * 5;
  bVar2 = *(byte *)((long)param_1 + lVar5 + -1);
  lVar7 = param_2 * 7;
  bVar3 = *(byte *)((long)param_1 + lVar7 + -1);
  lVar8 = param_2 * 6;
  bVar4 = *(byte *)((long)param_1 + lVar8 + -1);
  lVar6 = param_2 * 3;
  iVar9 = (*(byte *)((long)param_1 + lVar6 + -1) + 2 +
           (uint)*(byte *)((long)param_1 + param_2 * 2 + -1) +
           (uint)*(byte *)((long)param_1 + param_2 + -1) + (uint)*(byte *)((long)param_1 + -1) >> 2)
          * 0x1010101;
  *param_1 = iVar9;
  param_1[1] = iVar9;
  *(int *)((long)param_1 + param_2) = iVar9;
  *(int *)((long)param_1 + param_2 + 4) = iVar9;
  *(int *)((long)param_1 + param_2 * 2) = iVar9;
  *(int *)((long)param_1 + param_2 * 2 + 4) = iVar9;
  *(int *)((long)param_1 + lVar6) = iVar9;
  *(int *)((long)param_1 + lVar6 + 4) = iVar9;
  iVar9 = (bVar3 + 2 + (uint)bVar4 + (uint)bVar2 + (uint)bVar1 >> 2) * 0x1010101;
  param_1[param_2] = iVar9;
  param_1[param_2 + 1] = iVar9;
  *(int *)((long)param_1 + lVar5) = iVar9;
  *(int *)((long)param_1 + lVar5 + 4) = iVar9;
  *(int *)((long)param_1 + lVar8) = iVar9;
  *(int *)((long)param_1 + lVar8 + 4) = iVar9;
  *(int *)((long)param_1 + lVar7) = iVar9;
  *(int *)((long)param_1 + lVar7 + 4) = iVar9;
  bVar1 = *(byte *)((long)param_1 + param_2 * 0xc + -1);
  bVar2 = *(byte *)((long)param_1 + param_2 * 0xf + -1);
  bVar3 = *(byte *)((long)param_1 + param_2 * 0xd + -1);
  bVar4 = *(byte *)((long)param_1 + param_2 * 0xe + -1);
  iVar9 = (*(byte *)((long)param_1 + param_2 * 0xb + -1) + 2 +
           (uint)*(byte *)((long)param_1 + param_2 * 10 + -1) +
           (uint)*(byte *)((long)param_1 + param_2 * 9 + -1) +
           (uint)*(byte *)((long)param_1 + param_2 * 8 + -1) >> 2) * 0x1010101;
  param_1[param_2 * 2] = iVar9;
  param_1[param_2 * 2 + 1] = iVar9;
  *(int *)((long)param_1 + param_2 * 9) = iVar9;
  *(int *)((long)param_1 + param_2 * 9 + 4) = iVar9;
  *(int *)((long)param_1 + param_2 * 10) = iVar9;
  *(int *)((long)param_1 + param_2 * 10 + 4) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xb) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xb + 4) = iVar9;
  iVar9 = (bVar2 + 2 + (uint)bVar4 + (uint)bVar3 + (uint)bVar1 >> 2) * 0x1010101;
  param_1[param_2 * 3] = iVar9;
  param_1[param_2 * 3 + 1] = iVar9;
  *(int *)((long)param_1 + param_2 * 0xd) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xd + 4) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xe) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xe + 4) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xf) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xf + 4) = iVar9;
  return;
}

