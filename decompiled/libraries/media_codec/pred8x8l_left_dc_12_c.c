/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred8x8l_left_dc_12_c(long *param_1,int param_2,undefined8 param_3,ulong param_4)

{
  ushort uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  ushort *puVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  param_4 = param_4 >> 1;
  uVar4 = (uint)param_4;
  uVar7 = (uint)*(ushort *)((long)param_1 + (long)(int)(uVar4 * 2) * 2 + -2);
  puVar5 = (ushort *)((long)param_1 + (long)(int)~uVar4 * 2);
  if (param_2 == 0) {
    puVar5 = (ushort *)((long)param_1 + -2);
  }
  lVar3 = (long)(param_4 << 0x20) >> 0x1f;
  uVar9 = (uint)*(ushort *)((long)param_1 + ((long)((param_4 << 0x20) + -0x100000000) >> 0x1f));
  uVar2 = (uint)*(ushort *)((long)param_1 + ((long)((param_4 * 3 << 0x21) + -0x100000000) >> 0x1f));
  uVar10 = (uint)*(ushort *)((long)param_1 + ((long)((param_4 * 3 << 0x20) + -0x100000000) >> 0x1f))
  ;
  uVar4 = (uint)*(ushort *)((long)param_1 + (long)(int)(uVar4 * 4) * 2 + -2);
  uVar8 = (uint)*(ushort *)((long)param_1 + ((long)((param_4 * 5 << 0x20) + -0x100000000) >> 0x1f));
  uVar1 = *(ushort *)((long)param_1 + ((long)(param_4 * 0x700000000 + -0x100000000) >> 0x1f));
  lVar6 = (ulong)((uVar1 + 2 + uVar8 + uVar2 * 2 >> 2) + 4 +
                  (uVar2 + 2 + (uint)uVar1 + (uint)uVar1 * 2 >> 2) +
                  (uVar2 + 2 + uVar4 + uVar8 * 2 >> 2) +
                  (uVar8 + 2 + uVar10 + uVar4 * 2 >> 2) + (uVar7 + 2 + uVar10 * 2 + uVar4 >> 2) +
                  (uVar9 + 2 + uVar7 * 2 + uVar10 >> 2) +
                  (uVar7 + 2 + (uint)*(ushort *)((long)param_1 + -2) + uVar9 * 2 >> 2) +
                  (uVar9 + 2 + (uint)*puVar5 + (uint)*(ushort *)((long)param_1 + -2) * 2 >> 2) >> 3)
          * 0x1000100010001;
  *param_1 = lVar6;
  param_1[1] = lVar6;
  *(long *)((long)param_1 + lVar3) = lVar6;
  *(long *)((long)param_1 + lVar3 + 8) = lVar6;
  *(long *)((long)param_1 + lVar3 * 2) = lVar6;
  *(long *)((long)param_1 + lVar3 * 2 + 8) = lVar6;
  *(long *)((long)param_1 + lVar3 * 3) = lVar6;
  *(long *)((long)param_1 + lVar3 * 3 + 8) = lVar6;
  *(long *)((long)param_1 + lVar3 * 4) = lVar6;
  *(long *)((long)param_1 + lVar3 * 4 + 8) = lVar6;
  *(long *)((long)param_1 + lVar3 * 5) = lVar6;
  *(long *)((long)param_1 + lVar3 * 5 + 8) = lVar6;
  *(long *)((long)param_1 + lVar3 * 6) = lVar6;
  *(long *)((long)param_1 + lVar3 * 6 + 8) = lVar6;
  *(long *)((long)param_1 + lVar3 * 7) = lVar6;
  *(long *)((long)param_1 + lVar3 * 7 + 8) = lVar6;
  return;
}

