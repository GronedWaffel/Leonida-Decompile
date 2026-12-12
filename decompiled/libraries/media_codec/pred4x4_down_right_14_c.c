/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_down_right_14_c(undefined2 *param_1,undefined8 param_2,ulong param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  long lVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  
  param_3 = param_3 >> 1;
  lVar5 = param_3 << 0x20;
  uVar10 = (uint)(ushort)param_1[(int)~(uint)param_3];
  lVar12 = lVar5 * 3 >> 0x1f;
  uVar1 = *(ushort *)((long)param_1 + (lVar5 + -0x100000000 >> 0x1f));
  lVar11 = (long)(int)((uint)param_3 * 2);
  uVar8 = (uint)*(ushort *)((long)param_1 + (0x200000000 - lVar5 >> 0x1f));
  uVar2 = *(ushort *)((long)param_1 + (0x300000000 - lVar5 >> 0x1f));
  uVar3 = param_1[lVar11 + -1];
  uVar7 = (uint)*(ushort *)((long)param_1 + ((long)(param_3 * -0x100000000) >> 0x1f));
  uVar9 = (uint)*(ushort *)((long)param_1 + (0x100000000 - lVar5 >> 0x1f));
  uVar4 = param_1[-1];
  *(short *)((long)param_1 + lVar12) =
       (short)((uint)*(ushort *)((long)param_1 + lVar12 + -2) + (uint)uVar1 + 2 + (uint)uVar3 * 2 >>
              2);
  uVar6 = (undefined2)((uint)uVar3 + (uint)uVar4 + 2 + (uint)uVar1 * 2 >> 2);
  *(undefined2 *)((long)param_1 + lVar12 + 2) = uVar6;
  param_1[lVar11] = uVar6;
  uVar6 = (undefined2)(uVar10 + 2 + (uint)uVar1 + (uint)uVar4 * 2 >> 2);
  *(undefined2 *)((long)param_1 + lVar12 + 4) = uVar6;
  param_1[lVar11 + 1] = uVar6;
  *(undefined2 *)((long)param_1 + (lVar5 >> 0x1f)) = uVar6;
  uVar6 = (undefined2)(uVar7 + 2 + uVar10 * 2 + (uint)uVar4 >> 2);
  *(undefined2 *)((long)param_1 + lVar12 + 6) = uVar6;
  param_1[lVar11 + 2] = uVar6;
  *(undefined2 *)((long)param_1 + (lVar5 + 0x100000000 >> 0x1f)) = uVar6;
  *param_1 = uVar6;
  uVar6 = (undefined2)(uVar10 + 2 + uVar7 * 2 + uVar9 >> 2);
  param_1[lVar11 + 3] = uVar6;
  *(undefined2 *)((long)param_1 + (lVar5 + 0x200000000 >> 0x1f)) = uVar6;
  param_1[1] = uVar6;
  uVar6 = (undefined2)(uVar7 + 2 + uVar9 * 2 + uVar8 >> 2);
  *(undefined2 *)((long)param_1 + (lVar5 + 0x300000000 >> 0x1f)) = uVar6;
  param_1[2] = uVar6;
  param_1[3] = (short)(uVar2 + 2 + uVar9 + uVar8 * 2 >> 2);
  return;
}

