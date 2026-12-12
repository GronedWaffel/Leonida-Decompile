/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_vertical_left_14_c(undefined2 *param_1,ushort *param_2,ulong param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  long lVar8;
  uint uVar9;
  undefined2 uVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  
  param_3 = param_3 >> 1;
  uVar1 = *param_2;
  uVar11 = (uint)uVar1;
  uVar2 = param_2[1];
  lVar8 = param_3 << 0x20;
  lVar12 = (long)((int)param_3 * 2);
  uVar3 = *(ushort *)((long)param_1 + (-lVar8 >> 0x1f));
  uVar4 = *(ushort *)((long)param_1 + (0x100000000 - lVar8 >> 0x1f));
  uVar5 = *(ushort *)((long)param_1 + (0x200000000 - lVar8 >> 0x1f));
  uVar13 = (uint)uVar5;
  uVar6 = *(ushort *)((long)param_1 + (0x300000000 - lVar8 >> 0x1f));
  uVar9 = (uint)uVar6;
  uVar7 = param_2[2];
  *param_1 = (short)(uVar4 + 1 + (uint)uVar3 >> 1);
  uVar10 = (undefined2)(uVar4 + 1 + (uint)uVar5 >> 1);
  param_1[lVar12] = uVar10;
  param_1[1] = uVar10;
  uVar10 = (undefined2)(uVar5 + 1 + (uint)uVar6 >> 1);
  param_1[lVar12 + 1] = uVar10;
  param_1[2] = uVar10;
  uVar10 = (undefined2)(uVar6 + 1 + (uint)uVar1 >> 1);
  param_1[lVar12 + 2] = uVar10;
  param_1[3] = uVar10;
  param_1[lVar12 + 3] = (short)(uVar1 + 1 + (uint)uVar2 >> 1);
  *(short *)((long)param_1 + (lVar8 >> 0x1f)) =
       (short)(uVar13 + 2 + (uint)uVar3 + (uint)uVar4 * 2 >> 2);
  lVar12 = (long)(lVar8 + (param_3 << 0x21)) >> 0x1f;
  uVar10 = (undefined2)(uVar9 + 2 + (uint)uVar4 + uVar13 * 2 >> 2);
  *(undefined2 *)((long)param_1 + lVar12) = uVar10;
  *(undefined2 *)((long)param_1 + (lVar8 + 0x100000000 >> 0x1f)) = uVar10;
  uVar10 = (undefined2)(uVar13 + 2 + uVar9 * 2 + uVar11 >> 2);
  *(undefined2 *)((long)param_1 + lVar12 + 2) = uVar10;
  *(undefined2 *)((long)param_1 + (lVar8 + 0x200000000 >> 0x1f)) = uVar10;
  uVar10 = (undefined2)(uVar9 + 2 + uVar11 * 2 + (uint)uVar2 >> 2);
  *(undefined2 *)((long)param_1 + lVar12 + 4) = uVar10;
  *(undefined2 *)((long)param_1 + (lVar8 + 0x300000000 >> 0x1f)) = uVar10;
  *(short *)((long)param_1 + lVar12 + 6) = (short)(uVar7 + 2 + uVar11 + (uint)uVar2 * 2 >> 2);
  return;
}

