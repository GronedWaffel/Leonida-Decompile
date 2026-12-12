/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
sbr_x_gen(long param_1,undefined4 *param_2,long param_3,long param_4,long param_5,int param_6,
         int param_7)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ulong uVar10;
  long lVar11;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x15b25 + (long)param_6 * 0x15ac0) - param_7;
  uVar2 = ~((int)uVar2 >> 0x1f) & uVar2;
  uVar1 = uVar2 * 2;
  (*(code *)PTR_memset_0058b470)(param_2,0,0x4c00);
  uVar7 = *(uint *)(param_1 + 0x54);
  uVar3 = (ulong)uVar7;
  if ((uVar3 != 0) && (0 < (int)uVar1)) {
    lVar5 = param_5 + 0x14;
    uVar6 = 0;
    puVar8 = param_2;
    do {
      uVar10 = 0;
      puVar9 = puVar8;
      do {
        *puVar9 = *(undefined4 *)(lVar5 + -4 + uVar10 * 8);
        lVar11 = uVar10 * 8;
        uVar10 = uVar10 + 1;
        puVar9[0x980] = *(undefined4 *)(lVar5 + lVar11);
        puVar9 = puVar9 + 0x40;
      } while (uVar1 != uVar10);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x140;
      puVar8 = puVar8 + 1;
    } while (uVar6 != uVar3);
  }
  param_7 = param_7 * 2;
  uVar4 = *(int *)(param_1 + 0x5c) + uVar7;
  if ((uVar7 < uVar4) && (0 < (int)uVar1)) {
    puVar8 = param_2 + uVar3 + 0x980;
    lVar5 = param_3 + 4 + (long)param_7 * 0x200 + uVar3 * 8;
    do {
      lVar11 = 0;
      uVar6 = (ulong)uVar1;
      do {
        *(undefined4 *)((long)puVar8 + lVar11 + -0x2600) = *(undefined4 *)(lVar5 + -4 + lVar11 * 2);
        *(undefined4 *)((long)puVar8 + lVar11) = *(undefined4 *)(lVar5 + lVar11 * 2);
        lVar11 = lVar11 + 0x100;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      uVar3 = uVar3 + 1;
      lVar5 = lVar5 + 8;
      puVar8 = puVar8 + 1;
    } while (uVar3 != uVar4);
  }
  uVar7 = *(uint *)(param_1 + 0x58);
  uVar3 = (ulong)uVar7;
  if ((uVar3 != 0) && ((int)uVar1 < 0x26)) {
    lVar11 = (long)(int)uVar1;
    param_5 = param_5 + 0x10;
    uVar6 = 0;
    puVar9 = param_2 + lVar11 * 0x40;
    lVar5 = lVar11;
    puVar8 = puVar9;
    do {
      do {
        lVar5 = lVar5 + 1;
        *puVar9 = *(undefined4 *)(param_5 + -8 + lVar5 * 8);
        puVar9[0x980] = *(undefined4 *)(param_5 + -4 + lVar5 * 8);
        puVar9 = puVar9 + 0x40;
      } while ((int)lVar5 != 0x26);
      uVar6 = uVar6 + 1;
      puVar9 = puVar8 + 1;
      param_5 = param_5 + 0x140;
      lVar5 = lVar11;
      puVar8 = puVar9;
    } while (uVar6 != uVar3);
  }
  uVar4 = *(int *)(param_1 + 0x60) + uVar7;
  if ((uVar7 < uVar4) && ((int)uVar1 < param_7)) {
    param_2 = param_2 + uVar3 + (ulong)uVar2 * 0x80 + 0x980;
    lVar5 = param_4 + 4 + (ulong)uVar2 * 0x400 + uVar3 * 8;
    do {
      lVar11 = 0;
      uVar7 = uVar1;
      do {
        uVar7 = uVar7 + 1;
        *(undefined4 *)((long)param_2 + lVar11 + -0x2600) = *(undefined4 *)(lVar5 + -4 + lVar11 * 2)
        ;
        *(undefined4 *)((long)param_2 + lVar11) = *(undefined4 *)(lVar5 + lVar11 * 2);
        lVar11 = lVar11 + 0x100;
      } while ((int)uVar7 < param_7);
      uVar3 = uVar3 + 1;
      lVar5 = lVar5 + 8;
      param_2 = param_2 + 1;
    } while (uVar3 != uVar4);
  }
  return 0;
}

