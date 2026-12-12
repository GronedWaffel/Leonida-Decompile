/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8_mad_cow_dc_0lt_8(int *param_1,long param_2)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  pbVar7 = (byte *)((long)param_1 - param_2);
  lVar6 = param_2 * 5;
  lVar4 = param_2 * 3;
  iVar5 = (uint)pbVar7[6] + (uint)pbVar7[5] + (uint)pbVar7[4];
  iVar8 = (uint)*(byte *)((long)param_1 + param_2 * 6 + -1) +
          (uint)*(byte *)((long)param_1 + lVar6 + -1) +
          (uint)*(byte *)((long)param_1 + param_2 * 4 + -1);
  bVar2 = pbVar7[7];
  piVar1 = (int *)((long)param_1 + param_2 * 7);
  bVar3 = *(byte *)((long)piVar1 + -1);
  iVar9 = (pbVar7[3] + 4 +
           (uint)*(byte *)((long)param_1 + lVar4 + -1) + (uint)pbVar7[2] +
           (uint)*(byte *)((long)param_1 + param_2 * 2 + -1) + (uint)pbVar7[1] +
           (uint)*(byte *)((long)param_1 + param_2 + -1) + (uint)*(byte *)((long)param_1 + -1) +
           (uint)*pbVar7 >> 3) * 0x1010101;
  iVar10 = (bVar2 + 2 + iVar5 >> 2) * 0x1010101;
  *param_1 = iVar9;
  param_1[1] = iVar10;
  *(int *)((long)param_1 + param_2) = iVar9;
  *(int *)((long)param_1 + param_2 + 4) = iVar10;
  *(int *)((long)param_1 + param_2 * 2) = iVar9;
  *(int *)((long)param_1 + param_2 * 2 + 4) = iVar10;
  *(int *)((long)param_1 + lVar4) = iVar9;
  *(int *)((long)param_1 + lVar4 + 4) = iVar10;
  iVar9 = (bVar3 + 2 + iVar8 >> 2) * 0x1010101;
  iVar5 = (iVar5 + (uint)bVar2 + 4 + iVar8 + (uint)bVar3 >> 3) * 0x1010101;
  param_1[param_2] = iVar9;
  param_1[param_2 + 1] = iVar5;
  *(int *)((long)param_1 + lVar6) = iVar9;
  *(int *)((long)param_1 + lVar6 + 4) = iVar5;
  *(int *)((long)param_1 + param_2 * 6) = iVar9;
  *(int *)((long)param_1 + param_2 * 6 + 4) = iVar5;
  *piVar1 = iVar9;
  piVar1[1] = iVar5;
  lVar6 = param_2 << 0x20;
  iVar5 = (*(byte *)((long)param_1 + (0x300000000 - lVar6 >> 0x20)) + 2 +
           (uint)*(byte *)((long)param_1 + (0x200000000 - lVar6 >> 0x20)) +
           (uint)*(byte *)((long)param_1 + (0x100000000 - lVar6 >> 0x20)) +
           (uint)*(byte *)((long)param_1 + (-lVar6 >> 0x20)) >> 2) * 0x1010101;
  *param_1 = iVar5;
  *(int *)((long)param_1 + (long)(int)param_2) = iVar5;
  *(int *)((long)param_1 + (long)(int)param_2 * 2) = iVar5;
  *(int *)((long)param_1 + (lVar6 + (param_2 << 0x21) >> 0x20)) = iVar5;
  return;
}

