/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8l_horizontal_12_c(long *param_1,int param_2,undefined8 param_3,ulong param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ushort *puVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  
  param_4 = param_4 >> 1;
  uVar12 = (uint)param_4;
  lVar15 = (long)(int)(uVar12 * 2);
  uVar1 = *(ushort *)((long)param_1 + lVar15 * 2 + -2);
  puVar10 = (ushort *)((long)param_1 + (long)(int)~uVar12 * 2);
  if (param_2 == 0) {
    puVar10 = (ushort *)((long)param_1 + -2);
  }
  lVar16 = param_4 << 0x20;
  lVar8 = (long)(int)(uVar12 * 4);
  lVar14 = lVar16 * 3 >> 0x1f;
  uVar2 = *(ushort *)((long)param_1 + (lVar16 + -0x100000000 >> 0x1f));
  uVar3 = *(ushort *)((long)param_1 + lVar8 * 2 + -2);
  uVar4 = *(ushort *)((long)param_1 + lVar14 + -2);
  lVar11 = (long)(param_4 * 0x700000000) >> 0x1f;
  uVar5 = *(ushort *)((long)param_1 + lVar11 + -2);
  lVar13 = lVar16 * 5 >> 0x1f;
  lVar9 = (long)((param_4 << 0x21) * 3) >> 0x1f;
  uVar6 = *(ushort *)((long)param_1 + lVar13 + -2);
  uVar12 = (uint)*(ushort *)((long)param_1 + lVar9 + -2);
  lVar7 = (ulong)(uVar2 + 2 + (uint)*puVar10 + (uint)*(ushort *)((long)param_1 + -2) * 2 >> 2) *
          0x1000100010001;
  *param_1 = lVar7;
  param_1[1] = lVar7;
  lVar7 = (ulong)(uVar1 + 2 + (uint)*(ushort *)((long)param_1 + -2) + (uint)uVar2 * 2 >> 2) *
          0x1000100010001;
  *(long *)((long)param_1 + (lVar16 >> 0x1f)) = lVar7;
  *(long *)((long)param_1 + (lVar16 >> 0x1f) + 8) = lVar7;
  lVar7 = (ulong)(uVar2 + 2 + (uint)uVar1 * 2 + (uint)uVar4 >> 2) * 0x1000100010001;
  *(long *)((long)param_1 + lVar15 * 2) = lVar7;
  *(long *)((long)param_1 + lVar15 * 2 + 8) = lVar7;
  lVar7 = (ulong)(uVar6 + 2 + (uint)uVar4 + (uint)uVar3 * 2 >> 2) * 0x1000100010001;
  lVar15 = (ulong)(uVar1 + 2 + (uint)uVar4 * 2 + (uint)uVar3 >> 2) * 0x1000100010001;
  *(long *)((long)param_1 + lVar14) = lVar15;
  *(long *)((long)param_1 + lVar14 + 8) = lVar15;
  *(long *)((long)param_1 + lVar8 * 2) = lVar7;
  *(long *)((long)param_1 + lVar8 * 2 + 8) = lVar7;
  lVar15 = (ulong)(uVar12 + 2 + (uint)uVar3 + (uint)uVar6 * 2 >> 2) * 0x1000100010001;
  *(long *)((long)param_1 + lVar13) = lVar15;
  *(long *)((long)param_1 + lVar13 + 8) = lVar15;
  lVar15 = (ulong)(uVar5 + 2 + (uint)uVar6 + uVar12 * 2 >> 2) * 0x1000100010001;
  *(long *)((long)param_1 + lVar9) = lVar15;
  *(long *)((long)param_1 + lVar9 + 8) = lVar15;
  lVar15 = (ulong)(uVar12 + 2 + (uint)uVar5 + (uint)uVar5 * 2 >> 2) * 0x1000100010001;
  *(long *)((long)param_1 + lVar11) = lVar15;
  *(long *)((long)param_1 + lVar11 + 8) = lVar15;
  return;
}

