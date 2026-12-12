/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8_mad_cow_dc_0l0_14(undefined8 *param_1,ulong param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  
  uVar8 = param_2 & 0xfffffffffffffffe;
  lVar5 = (long)param_2 >> 1;
  uVar10 = param_2 & 0x7ffffffffffffffe;
  param_2 = param_2 >> 1;
  uVar1 = *(ushort *)((long)param_1 + lVar5 * 8 + -2);
  uVar2 = *(ushort *)((long)param_1 + lVar5 * 10 + -2);
  lVar7 = lVar5 * 0xe;
  uVar3 = *(ushort *)((long)param_1 + lVar7 + -2);
  uVar4 = *(ushort *)((long)param_1 + lVar5 * 0xc + -2);
  lVar9 = (ulong)(*(ushort *)((long)param_1 + lVar5 * 6 + -2) + 2 +
                  (uint)*(ushort *)((long)param_1 + uVar10 * 2 + -2) +
                  (uint)*(ushort *)((long)param_1 + (uVar8 - 2)) +
                  (uint)*(ushort *)((long)param_1 + -2) >> 2) * 0x1000100010001;
  *(long *)((long)param_1 + uVar8) = lVar9;
  *(long *)((long)param_1 + uVar8 + 8) = lVar9;
  *(long *)((long)param_1 + uVar10 * 2) = lVar9;
  *(long *)((long)param_1 + uVar10 * 2 + 8) = lVar9;
  *(long *)((long)param_1 + lVar5 * 6) = lVar9;
  *(long *)((long)param_1 + lVar5 * 6 + 8) = lVar9;
  lVar9 = (ulong)(uVar3 + 2 + (uint)uVar4 + (uint)uVar2 + (uint)uVar1 >> 2) * 0x1000100010001;
  param_1[lVar5] = lVar9;
  param_1[lVar5 + 1] = lVar9;
  *(long *)((long)param_1 + lVar5 * 10) = lVar9;
  *(long *)((long)param_1 + lVar5 * 10 + 8) = lVar9;
  iVar6 = (int)param_2;
  *(long *)((long)param_1 + lVar5 * 0xc) = lVar9;
  *(long *)((long)param_1 + lVar5 * 0xc + 8) = lVar9;
  *(long *)((long)param_1 + lVar7) = lVar9;
  *(long *)((long)param_1 + lVar7 + 8) = lVar9;
  *param_1 = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + (long)iVar6 * 2) = 0x2000200020002000;
  lVar7 = (long)((param_2 << 0x20) + (param_2 << 0x21)) >> 0x1f;
  *(undefined8 *)((long)param_1 + (long)(iVar6 * 2) * 2) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + lVar7) = 0x2000200020002000;
  param_1[1] = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + (long)iVar6 * 2 + 8) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + (long)(iVar6 * 2) * 2 + 8) = 0x2000200020002000;
  *(undefined8 *)((long)param_1 + lVar7 + 8) = 0x2000200020002000;
  return;
}

