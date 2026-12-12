/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8_mad_cow_dc_l00_14(long *param_1,ulong param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  
  uVar8 = param_2 & 0xfffffffffffffffe;
  lVar5 = (long)param_2 >> 1;
  uVar9 = param_2 & 0x7ffffffffffffffe;
  uVar1 = *(ushort *)((long)param_1 + lVar5 * 8 + -2);
  uVar2 = *(ushort *)((long)param_1 + lVar5 * 10 + -2);
  lVar7 = lVar5 * 0xe;
  uVar3 = *(ushort *)((long)param_1 + lVar7 + -2);
  uVar4 = *(ushort *)((long)param_1 + lVar5 * 0xc + -2);
  lVar10 = (ulong)(*(ushort *)((long)param_1 + lVar5 * 6 + -2) + 2 +
                   (uint)*(ushort *)((long)param_1 + uVar9 * 2 + -2) +
                   (uint)*(ushort *)((long)param_1 + (uVar8 - 2)) +
                   (uint)*(ushort *)((long)param_1 + -2) >> 2) * 0x1000100010001;
  *param_1 = lVar10;
  param_1[1] = lVar10;
  *(long *)((long)param_1 + uVar8) = lVar10;
  *(long *)((long)param_1 + uVar8 + 8) = lVar10;
  *(long *)((long)param_1 + uVar9 * 2) = lVar10;
  *(long *)((long)param_1 + uVar9 * 2 + 8) = lVar10;
  *(long *)((long)param_1 + lVar5 * 6) = lVar10;
  *(long *)((long)param_1 + lVar5 * 6 + 8) = lVar10;
  lVar10 = (ulong)(uVar3 + 2 + (uint)uVar4 + (uint)uVar2 + (uint)uVar1 >> 2) * 0x1000100010001;
  param_1[lVar5] = lVar10;
  param_1[lVar5 + 1] = lVar10;
  *(long *)((long)param_1 + lVar5 * 10) = lVar10;
  *(long *)((long)param_1 + lVar5 * 10 + 8) = lVar10;
  *(long *)((long)param_1 + lVar5 * 0xc) = lVar10;
  *(long *)((long)param_1 + lVar5 * 0xc + 8) = lVar10;
  *(long *)((long)param_1 + lVar7) = lVar10;
  *(long *)((long)param_1 + lVar7 + 8) = lVar10;
  uVar8 = param_2 >> 1;
  *(undefined8 *)((long)param_1 + param_2 * 4) = 0x2000200020002000;
  iVar6 = (int)uVar8;
  *(undefined8 *)((long)param_1 + (long)iVar6 * 2 + param_2 * 4) = 0x2000200020002000;
  lVar7 = (long)((uVar8 << 0x20) + (uVar8 << 0x21)) >> 0x1f;
  *(undefined8 *)((long)param_1 + (long)(iVar6 * 2) * 2 + param_2 * 4) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + lVar7 + param_2 * 4) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + param_2 * 4 + 8) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + (long)iVar6 * 2 + param_2 * 4 + 8) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + (long)(iVar6 * 2) * 2 + param_2 * 4 + 8) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + lVar7 + 8 + param_2 * 4) = 0x2000200020002000;
  return;
}

