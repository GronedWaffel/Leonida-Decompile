/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_vertical_right_10_c(undefined2 *param_1,undefined8 param_2,ulong param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  undefined2 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  param_3 = param_3 >> 1;
  lVar12 = param_3 << 0x20;
  uVar1 = param_1[(int)~(uint)param_3];
  lVar10 = (long)(int)((uint)param_3 * 2);
  uVar2 = *(ushort *)((long)param_1 + (0x100000000 - lVar12 >> 0x1f));
  uVar3 = *(ushort *)((long)param_1 + (lVar12 + -0x100000000 >> 0x1f));
  uVar4 = *(ushort *)((long)param_1 + ((long)(param_3 * -0x100000000) >> 0x1f));
  uVar5 = param_1[lVar10 + -1];
  uVar6 = *(ushort *)((long)param_1 + (0x200000000 - lVar12 >> 0x1f));
  uVar7 = *(ushort *)((long)param_1 + (0x300000000 - lVar12 >> 0x1f));
  uVar8 = param_1[-1];
  uVar9 = (undefined2)(uVar4 + 1 + (uint)uVar1 >> 1);
  param_1[lVar10 + 1] = uVar9;
  *param_1 = uVar9;
  uVar9 = (undefined2)(uVar4 + 1 + (uint)uVar2 >> 1);
  param_1[lVar10 + 2] = uVar9;
  param_1[1] = uVar9;
  uVar9 = (undefined2)(uVar2 + 1 + (uint)uVar6 >> 1);
  param_1[lVar10 + 3] = uVar9;
  param_1[2] = uVar9;
  param_1[3] = (short)(uVar6 + 1 + (uint)uVar7 >> 1);
  lVar11 = lVar12 * 3 >> 0x1f;
  uVar9 = (undefined2)(uVar4 + 2 + (uint)uVar1 * 2 + (uint)uVar8 >> 2);
  *(undefined2 *)((long)param_1 + lVar11 + 2) = uVar9;
  *(undefined2 *)((long)param_1 + (lVar12 >> 0x1f)) = uVar9;
  uVar9 = (undefined2)(uVar1 + 2 + (uint)uVar4 * 2 + (uint)uVar2 >> 2);
  *(undefined2 *)((long)param_1 + lVar11 + 4) = uVar9;
  *(undefined2 *)((long)param_1 + (lVar12 + 0x100000000 >> 0x1f)) = uVar9;
  uVar9 = (undefined2)(uVar4 + 2 + (uint)uVar2 * 2 + (uint)uVar6 >> 2);
  *(undefined2 *)((long)param_1 + lVar11 + 6) = uVar9;
  *(undefined2 *)((long)param_1 + (lVar12 + 0x200000000 >> 0x1f)) = uVar9;
  *(short *)((long)param_1 + (lVar12 + 0x300000000 >> 0x1f)) =
       (short)(uVar7 + 2 + (uint)uVar2 + (uint)uVar6 * 2 >> 2);
  param_1[lVar10] = (short)(uVar1 + 2 + (uint)uVar8 * 2 + (uint)uVar3 >> 2);
  *(short *)((long)param_1 + lVar11) = (short)(uVar5 + 2 + (uint)uVar8 + (uint)uVar3 * 2 >> 2);
  return;
}

