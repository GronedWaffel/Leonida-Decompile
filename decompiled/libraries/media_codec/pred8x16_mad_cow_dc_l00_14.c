/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x16_mad_cow_dc_l00_14(long *param_1,ulong param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  
  uVar10 = param_2 & 0xfffffffffffffffe;
  lVar7 = (long)param_2 >> 1;
  uVar12 = param_2 * 2 & 0xfffffffffffffffc;
  lVar9 = uVar10 * 5;
  lVar6 = lVar7 * 0xe;
  lVar5 = lVar7 * 0xc;
  lVar11 = uVar10 * 3;
  lVar13 = (ulong)(*(ushort *)((long)param_1 + lVar6 + -2) + 2 +
                   (uint)*(ushort *)((long)param_1 + lVar5 + -2) +
                   (uint)*(ushort *)((long)param_1 + lVar9 + -2) +
                   (uint)*(ushort *)((long)param_1 + lVar7 * 8 + -2) >> 2) * 0x1000100010001;
  lVar14 = (ulong)(*(ushort *)((long)param_1 + lVar11 + -2) + 2 +
                   (uint)*(ushort *)((long)param_1 + (uVar12 - 2)) +
                   (uint)*(ushort *)((long)param_1 + (uVar10 - 2)) +
                   (uint)*(ushort *)((long)param_1 + -2) >> 2) * 0x1000100010001;
  *param_1 = lVar14;
  param_1[1] = lVar14;
  *(long *)((long)param_1 + uVar10) = lVar14;
  *(long *)((long)param_1 + uVar10 + 8) = lVar14;
  *(long *)((long)param_1 + uVar12) = lVar14;
  *(long *)((long)param_1 + uVar12 + 8) = lVar14;
  *(long *)((long)param_1 + lVar11) = lVar14;
  *(long *)((long)param_1 + lVar11 + 8) = lVar14;
  param_1[lVar7] = lVar13;
  param_1[lVar7 + 1] = lVar13;
  *(long *)((long)param_1 + lVar9) = lVar13;
  *(long *)((long)param_1 + lVar9 + 8) = lVar13;
  *(long *)((long)param_1 + lVar5) = lVar13;
  *(long *)((long)param_1 + lVar5 + 8) = lVar13;
  *(long *)((long)param_1 + lVar6) = lVar13;
  *(long *)((long)param_1 + lVar6 + 8) = lVar13;
  uVar1 = *(ushort *)((long)param_1 + lVar7 * 8 + param_2 * 8 + -2);
  uVar2 = *(ushort *)((long)param_1 + lVar9 + param_2 * 8 + -2);
  uVar3 = *(ushort *)((long)param_1 + lVar6 + -2 + param_2 * 8);
  uVar4 = *(ushort *)((long)param_1 + lVar5 + param_2 * 8 + -2);
  lVar13 = (ulong)(*(ushort *)((long)param_1 + lVar11 + param_2 * 8 + -2) + 2 +
                   (uint)*(ushort *)((long)param_1 + (uVar12 - 2) + param_2 * 8) +
                   (uint)*(ushort *)((long)param_1 + (uVar10 - 2) + param_2 * 8) +
                   (uint)*(ushort *)((long)param_1 + param_2 * 8 + -2) >> 2) * 0x1000100010001;
  param_1[param_2] = lVar13;
  param_1[param_2 + 1] = lVar13;
  *(long *)((long)param_1 + uVar10 + param_2 * 8) = lVar13;
  *(long *)((long)param_1 + uVar10 + 8 + param_2 * 8) = lVar13;
  *(long *)((long)param_1 + uVar12 + param_2 * 8) = lVar13;
  *(long *)((long)param_1 + uVar12 + 8 + param_2 * 8) = lVar13;
  *(long *)((long)param_1 + lVar11 + param_2 * 8) = lVar13;
  *(long *)((long)param_1 + lVar11 + param_2 * 8 + 8) = lVar13;
  lVar11 = (ulong)(uVar3 + 2 + (uint)uVar4 + (uint)uVar2 + (uint)uVar1 >> 2) * 0x1000100010001;
  param_1[param_2 + lVar7] = lVar11;
  param_1[param_2 + lVar7 + 1] = lVar11;
  *(long *)((long)param_1 + lVar9 + param_2 * 8) = lVar11;
  *(long *)((long)param_1 + lVar9 + param_2 * 8 + 8) = lVar11;
  *(long *)((long)param_1 + lVar5 + param_2 * 8) = lVar11;
  *(long *)((long)param_1 + lVar5 + param_2 * 8 + 8) = lVar11;
  *(long *)((long)param_1 + lVar6 + param_2 * 8) = lVar11;
  *(long *)((long)param_1 + lVar6 + 8 + param_2 * 8) = lVar11;
  uVar10 = param_2 >> 1;
  *(undefined8 *)((long)param_1 + param_2 * 4) = 0x2000200020002000;
  iVar8 = (int)uVar10;
  *(undefined8 *)((long)param_1 + (long)iVar8 * 2 + param_2 * 4) = 0x2000200020002000;
  lVar9 = (long)((uVar10 << 0x20) + (uVar10 << 0x21)) >> 0x1f;
  *(undefined8 *)((long)param_1 + (long)(iVar8 * 2) * 2 + param_2 * 4) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + lVar9 + param_2 * 4) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + param_2 * 4 + 8) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + (long)iVar8 * 2 + param_2 * 4 + 8) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + (long)(iVar8 * 2) * 2 + param_2 * 4 + 8) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + lVar9 + 8 + param_2 * 4) = 0x2000200020002000;
  return;
}

