/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_down_left_10_c(undefined2 *param_1,ushort *param_2,ulong param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  
  param_3 = param_3 >> 1;
  uVar1 = *param_2;
  uVar10 = (uint)param_2[1];
  uVar2 = param_2[3];
  lVar6 = param_3 << 0x20;
  uVar11 = (uint)*(ushort *)((long)param_1 + (0x100000000 - lVar6 >> 0x1f));
  uVar3 = *(ushort *)((long)param_1 + (0x200000000 - lVar6 >> 0x1f));
  uVar8 = (uint)*(ushort *)((long)param_1 + (0x300000000 - lVar6 >> 0x1f));
  uVar4 = param_2[2];
  *param_1 = (short)(uVar3 + 2 + (uint)*(ushort *)((long)param_1 + (-lVar6 >> 0x1f)) + uVar11 * 2 >>
                    2);
  uVar5 = (undefined2)(uVar8 + 2 + uVar11 + (uint)uVar3 * 2 >> 2);
  *(undefined2 *)((long)param_1 + (lVar6 >> 0x1f)) = uVar5;
  param_1[1] = uVar5;
  lVar9 = (long)((int)param_3 * 2);
  lVar7 = (long)(lVar6 + (param_3 << 0x21)) >> 0x1f;
  uVar5 = (undefined2)(uVar3 + 2 + (uint)uVar1 + uVar8 * 2 >> 2);
  param_1[lVar9] = uVar5;
  *(undefined2 *)((long)param_1 + (lVar6 + 0x100000000 >> 0x1f)) = uVar5;
  param_1[2] = uVar5;
  uVar5 = (undefined2)(uVar8 + 2 + uVar10 + (uint)uVar1 * 2 >> 2);
  *(undefined2 *)((long)param_1 + lVar7) = uVar5;
  param_1[lVar9 + 1] = uVar5;
  *(undefined2 *)((long)param_1 + (lVar6 + 0x200000000 >> 0x1f)) = uVar5;
  param_1[3] = uVar5;
  uVar5 = (undefined2)((uint)uVar1 + (uint)uVar4 + 2 + uVar10 * 2 >> 2);
  *(undefined2 *)((long)param_1 + lVar7 + 2) = uVar5;
  param_1[lVar9 + 2] = uVar5;
  *(undefined2 *)((long)param_1 + (lVar6 + 0x300000000 >> 0x1f)) = uVar5;
  uVar5 = (undefined2)(uVar10 + uVar2 + 2 + (uint)uVar4 * 2 >> 2);
  *(undefined2 *)((long)param_1 + lVar7 + 4) = uVar5;
  param_1[lVar9 + 3] = uVar5;
  *(short *)((long)param_1 + lVar7 + 6) = (short)(uVar4 + 2 + (uint)uVar2 + (uint)uVar2 * 2 >> 2);
  return;
}

