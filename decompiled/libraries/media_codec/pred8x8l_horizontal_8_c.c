/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8l_horizontal_8_c(int *param_1,int param_2,undefined8 param_3,long param_4)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  uVar10 = (uint)param_4;
  pbVar6 = (byte *)((long)param_1 + -1);
  if (param_2 != 0) {
    pbVar6 = (byte *)((long)(int)~uVar10 + (long)param_1);
  }
  uVar7 = (uint)*(byte *)((long)param_1 + (long)(int)(uVar10 - 1));
  lVar9 = param_4 * 0x700000000 >> 0x20;
  lVar2 = (long)(int)uVar10;
  uVar10 = (uint)*(byte *)((long)param_1 + lVar2 * 2 + -1);
  lVar3 = (param_4 << 0x20) * 3 >> 0x20;
  uVar14 = (uint)*(byte *)((long)param_1 + lVar2 * 4 + -1);
  uVar12 = (uint)*(byte *)((long)param_1 + lVar3 + -1);
  iVar4 = (uVar7 + 2 + (uint)*pbVar6 + (uint)*(byte *)((long)param_1 + -1) * 2 >> 2) * 0x1010101;
  lVar8 = (param_4 << 0x20) * 5 >> 0x20;
  uVar15 = (uint)*(byte *)((long)param_1 + lVar8 + -1);
  bVar1 = *(byte *)((long)param_1 + lVar9 + -1);
  lVar11 = (param_4 << 0x21) * 3 >> 0x20;
  uVar13 = (uint)*(byte *)((long)param_1 + lVar11 + -1);
  *param_1 = iVar4;
  param_1[1] = iVar4;
  iVar4 = (uVar10 + 2 + (uint)*(byte *)((long)param_1 + -1) + uVar7 * 2 >> 2) * 0x1010101;
  *(int *)((long)param_1 + lVar2) = iVar4;
  *(int *)((long)param_1 + lVar2 + 4) = iVar4;
  iVar4 = (uVar7 + 2 + uVar10 * 2 + uVar12 >> 2) * 0x1010101;
  *(int *)((long)param_1 + lVar2 * 2) = iVar4;
  *(int *)((long)param_1 + lVar2 * 2 + 4) = iVar4;
  iVar4 = (uVar10 + 2 + uVar12 * 2 + uVar14 >> 2) * 0x1010101;
  *(int *)((long)param_1 + lVar3) = iVar4;
  *(int *)((long)param_1 + lVar3 + 4) = iVar4;
  iVar4 = (uVar15 + 2 + uVar12 + uVar14 * 2 >> 2) * 0x1010101;
  iVar5 = (bVar1 + 2 + uVar15 + uVar13 * 2 >> 2) * 0x1010101;
  param_1[lVar2] = iVar4;
  param_1[lVar2 + 1] = iVar4;
  iVar4 = (uVar13 + 2 + uVar14 + uVar15 * 2 >> 2) * 0x1010101;
  *(int *)((long)param_1 + lVar8) = iVar4;
  *(int *)((long)param_1 + lVar8 + 4) = iVar4;
  iVar4 = (uVar13 + 2 + (uint)bVar1 + (uint)bVar1 * 2 >> 2) * 0x1010101;
  *(int *)((long)param_1 + lVar11) = iVar5;
  *(int *)((long)param_1 + lVar11 + 4) = iVar5;
  *(int *)((long)param_1 + lVar9) = iVar4;
  *(int *)((long)param_1 + lVar9 + 4) = iVar4;
  return;
}

