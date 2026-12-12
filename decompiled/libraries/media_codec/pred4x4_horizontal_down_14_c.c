/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_horizontal_down_14_c(undefined2 *param_1,undefined8 param_2,ulong param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  undefined2 uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  
  param_3 = param_3 >> 1;
  uVar1 = param_1[-1];
  lVar9 = param_3 << 0x20;
  lVar13 = (long)(int)((uint)param_3 * 2);
  uVar2 = param_1[(int)~(uint)param_3];
  uVar3 = param_1[lVar13 + -1];
  uVar11 = (uint)uVar3;
  uVar4 = *(ushort *)((long)param_1 + (lVar9 + -0x100000000 >> 0x1f));
  uVar5 = *(ushort *)((long)param_1 + ((long)(param_3 * -0x100000000) >> 0x1f));
  uVar6 = *(ushort *)((long)param_1 + (0x100000000 - lVar9 >> 0x1f));
  uVar7 = *(ushort *)((long)param_1 + (0x200000000 - lVar9 >> 0x1f));
  lVar10 = lVar9 * 3 >> 0x1f;
  uVar12 = (uint)*(ushort *)((long)param_1 + lVar10 + -2);
  uVar8 = (undefined2)(uVar1 + 1 + (uint)uVar2 >> 1);
  *(undefined2 *)((long)param_1 + (lVar9 + 0x200000000 >> 0x1f)) = uVar8;
  *param_1 = uVar8;
  uVar8 = (undefined2)(uVar5 + 2 + (uint)uVar2 * 2 + (uint)uVar1 >> 2);
  *(undefined2 *)((long)param_1 + (lVar9 + 0x300000000 >> 0x1f)) = uVar8;
  param_1[1] = uVar8;
  param_1[2] = (short)(uVar2 + 2 + (uint)uVar5 * 2 + (uint)uVar6 >> 2);
  param_1[3] = (short)(uVar5 + 2 + (uint)uVar6 * 2 + (uint)uVar7 >> 2);
  uVar8 = (undefined2)(uVar1 + 1 + (uint)uVar4 >> 1);
  param_1[lVar13 + 2] = uVar8;
  *(undefined2 *)((long)param_1 + (lVar9 >> 0x1f)) = uVar8;
  uVar8 = (undefined2)(uVar2 + 2 + (uint)uVar1 * 2 + (uint)uVar4 >> 2);
  param_1[lVar13 + 3] = uVar8;
  *(undefined2 *)((long)param_1 + (lVar9 + 0x100000000 >> 0x1f)) = uVar8;
  uVar8 = (undefined2)(uVar4 + 1 + (uint)uVar3 >> 1);
  *(undefined2 *)((long)param_1 + lVar10 + 4) = uVar8;
  param_1[lVar13] = uVar8;
  uVar8 = (undefined2)(uVar11 + 2 + (uint)uVar1 + (uint)uVar4 * 2 >> 2);
  *(undefined2 *)((long)param_1 + lVar10 + 6) = uVar8;
  param_1[lVar13 + 1] = uVar8;
  *(short *)((long)param_1 + lVar10) = (short)(uVar11 + 1 + uVar12 >> 1);
  *(short *)((long)param_1 + lVar10 + 2) = (short)(uVar12 + 2 + (uint)uVar4 + uVar11 * 2 >> 2);
  return;
}

