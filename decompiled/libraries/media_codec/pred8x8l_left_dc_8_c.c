/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8l_left_dc_8_c(int *param_1,int param_2,undefined8 param_3,long param_4)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar7 = (uint)param_4;
  pbVar5 = (byte *)((long)param_1 + -1);
  if (param_2 != 0) {
    pbVar5 = (byte *)((long)(int)~uVar7 + (long)param_1);
  }
  uVar6 = (uint)*(byte *)((long)param_1 + (long)(int)(uVar7 - 1));
  lVar2 = (long)(int)uVar7;
  uVar9 = (uint)*(byte *)((long)param_1 + lVar2 * 2 + -1);
  uVar10 = (uint)*(byte *)((long)param_1 + (long)((int)(param_4 * 3) + -1));
  uVar8 = (uint)*(byte *)((long)param_1 + lVar2 * 4 + -1);
  uVar4 = (uint)*(byte *)((long)param_1 + ((param_4 * 3 << 0x21) + -0x100000000 >> 0x20));
  uVar7 = (uint)*(byte *)((long)param_1 + (long)(int)(uVar7 * 5 + -1));
  bVar1 = *(byte *)((long)param_1 + (param_4 * 0x700000000 + -0x100000000 >> 0x20));
  iVar3 = ((bVar1 + 2 + uVar7 + uVar4 * 2 >> 2) + 4 +
           (uVar4 + 2 + (uint)bVar1 + (uint)bVar1 * 2 >> 2) +
           (uVar4 + 2 + uVar8 + uVar7 * 2 >> 2) + (uVar7 + 2 + uVar10 + uVar8 * 2 >> 2) +
           (uVar9 + 2 + uVar10 * 2 + uVar8 >> 2) +
           (uVar6 + 2 + uVar9 * 2 + uVar10 >> 2) +
           (uVar9 + 2 + (uint)*(byte *)((long)param_1 + -1) + uVar6 * 2 >> 2) +
           (uVar6 + 2 + (uint)*pbVar5 + (uint)*(byte *)((long)param_1 + -1) * 2 >> 2) >> 3) *
          0x1010101;
  *param_1 = iVar3;
  param_1[1] = iVar3;
  *(int *)((long)param_1 + lVar2) = iVar3;
  *(int *)((long)param_1 + lVar2 + 4) = iVar3;
  *(int *)((long)param_1 + lVar2 * 2) = iVar3;
  *(int *)((long)param_1 + lVar2 * 2 + 4) = iVar3;
  *(int *)((long)param_1 + lVar2 * 3) = iVar3;
  *(int *)((long)param_1 + lVar2 * 3 + 4) = iVar3;
  param_1[lVar2] = iVar3;
  param_1[lVar2 + 1] = iVar3;
  *(int *)((long)param_1 + lVar2 * 5) = iVar3;
  *(int *)((long)param_1 + lVar2 * 5 + 4) = iVar3;
  *(int *)((long)param_1 + lVar2 * 6) = iVar3;
  *(int *)((long)param_1 + lVar2 * 6 + 4) = iVar3;
  *(int *)((long)param_1 + lVar2 * 7) = iVar3;
  *(int *)((long)param_1 + lVar2 * 7 + 4) = iVar3;
  return;
}

