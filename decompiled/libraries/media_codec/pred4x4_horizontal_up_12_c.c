/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred4x4_horizontal_up_12_c(undefined2 *param_1,undefined8 param_2,ulong param_3)

{
  ushort uVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  undefined2 uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  
  lVar8 = (param_3 >> 1) << 0x20;
  lVar3 = (long)((int)(param_3 >> 1) * 2);
  uVar7 = (uint)(ushort)param_1[lVar3 + -1];
  uVar1 = *(ushort *)((long)param_1 + (lVar8 + -0x100000000 >> 0x1f));
  uVar9 = (uint)uVar1;
  lVar4 = lVar8 * 3 >> 0x1f;
  uVar2 = *(ushort *)((long)param_1 + lVar4 + -2);
  uVar5 = (uint)uVar2;
  *param_1 = (short)(uVar1 + 1 + (uint)(ushort)param_1[-1] >> 1);
  param_1[1] = (short)(uVar7 + 2 + (uint)(ushort)param_1[-1] + uVar9 * 2 >> 2);
  uVar6 = (undefined2)(uVar9 + 1 + uVar7 >> 1);
  *(undefined2 *)((long)param_1 + (lVar8 >> 0x1f)) = uVar6;
  param_1[2] = uVar6;
  uVar6 = (undefined2)(uVar9 + uVar5 + 2 + uVar7 * 2 >> 2);
  *(undefined2 *)((long)param_1 + (lVar8 + 0x100000000 >> 0x1f)) = uVar6;
  param_1[3] = uVar6;
  uVar6 = (undefined2)(uVar7 + 1 + uVar5 >> 1);
  param_1[lVar3] = uVar6;
  *(undefined2 *)((long)param_1 + (lVar8 + 0x200000000 >> 0x1f)) = uVar6;
  uVar6 = (undefined2)(uVar7 + 2 + uVar5 * 3 >> 2);
  param_1[lVar3 + 1] = uVar6;
  *(undefined2 *)((long)param_1 + (lVar8 + 0x300000000 >> 0x1f)) = uVar6;
  *(ushort *)((long)param_1 + lVar4 + 6) = uVar2;
  *(ushort *)((long)param_1 + lVar4 + 4) = uVar2;
  param_1[lVar3 + 2] = uVar2;
  *(ushort *)((long)param_1 + lVar4) = uVar2;
  *(ushort *)((long)param_1 + lVar4 + 2) = uVar2;
  param_1[lVar3 + 3] = uVar2;
  return;
}

