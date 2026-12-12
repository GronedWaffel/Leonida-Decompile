/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int rd8x8_c(long param_1,undefined8 *param_2,undefined8 *param_3,long param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uStack_12c;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  short asStack_a8 [64];
  
  uStack_e8 = *param_2;
  uVar2 = *(uint *)(param_1 + 0x1800);
  uStack_e0 = *(undefined8 *)((long)param_2 + param_4);
  uStack_d8 = *(undefined8 *)((long)param_2 + param_4 * 2);
  uStack_d0 = *(undefined8 *)((long)param_2 + param_4 * 3);
  uStack_c8 = *(undefined8 *)((long)param_2 + param_4 * 4);
  uStack_c0 = *(undefined8 *)((long)param_2 + param_4 * 5);
  uStack_b8 = *(undefined8 *)((long)param_2 + param_4 * 6);
  uStack_b0 = *(undefined8 *)((long)param_2 + param_4 * 7);
  uStack_128 = *param_3;
  uStack_120 = *(undefined8 *)((long)param_3 + param_4);
  uStack_118 = *(undefined8 *)((long)param_3 + param_4 * 2);
  uStack_110 = *(undefined8 *)((long)param_3 + param_4 * 3);
  uStack_108 = *(undefined8 *)((long)param_3 + param_4 * 4);
  uStack_100 = *(undefined8 *)((long)param_3 + param_4 * 5);
  uStack_f8 = *(undefined8 *)((long)param_3 + param_4 * 6);
  uStack_f0 = *(undefined8 *)((long)param_3 + param_4 * 7);
  (**(code **)(param_1 + 0x11f8))(asStack_a8,&uStack_e8,&uStack_128,8);
  uVar10 = 0;
  uVar3 = (**(code **)(param_1 + 0x19b8))
                    (param_1,asStack_a8,0,*(undefined4 *)(param_1 + 0x4f8),&uStack_12c);
  *(uint *)(param_1 + 0x14) = uVar3;
  if (*(int *)(param_1 + 0xc2c) == 0) {
    plVar6 = (long *)(param_1 + 0x1828);
    plVar5 = (long *)(param_1 + 0x1830);
    uVar11 = 0;
    uVar9 = 0;
    if ((int)uVar3 < 0) goto joined_r0x003003b9;
  }
  else {
    plVar6 = (long *)(param_1 + 0x1808);
    plVar5 = (long *)(param_1 + 0x1810);
    uVar11 = (uint)*(byte *)(*(long *)(param_1 + 0x1838) + 0x100 + (long)asStack_a8[0]);
    uVar9 = 1;
    uVar10 = 1;
    if ((int)uVar3 < 1) goto joined_r0x003003b9;
  }
  if (uVar3 < uVar9 || uVar3 == uVar10) {
    iVar4 = 0;
  }
  else {
    uVar8 = (ulong)uVar10;
    iVar7 = 0;
    do {
      while (asStack_a8[*(byte *)(param_1 + 0xd8 + uVar8)] == 0) {
        iVar4 = iVar7 + 1;
        uVar8 = uVar8 + 1;
        iVar7 = iVar4;
        if (uVar3 == uVar8) goto code_r0x0030037f;
      }
      uVar9 = (int)asStack_a8[*(byte *)(param_1 + 0xd8 + uVar8)] + 0x40;
      uVar10 = uVar2;
      if (uVar9 < 0x80) {
        uVar10 = (uint)*(byte *)(*plVar6 + (long)(int)(uVar9 | iVar7 << 7));
      }
      uVar11 = uVar11 + uVar10;
      iVar4 = 0;
      uVar8 = uVar8 + 1;
      iVar7 = 0;
    } while (uVar3 != uVar8);
code_r0x0030037f:
    iVar4 = iVar4 << 7;
  }
  bVar1 = *(byte *)(param_1 + 0xd8 + (ulong)uVar3);
  uStack_12c = (uint)bVar1;
  if ((uint)((long)asStack_a8[bVar1] + 0x40U) < 0x80) {
    uVar11 = uVar11 + *(byte *)(*plVar5 + ((long)asStack_a8[bVar1] + 0x40U | (long)iVar4));
  }
  else {
    uVar11 = uVar11 + uVar2;
  }
joined_r0x003003b9:
  if (-1 < (int)uVar3) {
    (**(code **)(param_1 + 0xf30 + (ulong)(*(int *)(param_1 + 0xc2c) == 0) * 8))
              (param_1,asStack_a8,0,*(undefined4 *)(param_1 + 0x4f8));
  }
  (**(code **)(param_1 + 0x710))(&uStack_128,8,asStack_a8);
  iVar4 = (**(code **)(param_1 + 0x19f8))(0,&uStack_128,&uStack_e8,8,8);
  return iVar4 + ((int)(uVar11 * *(int *)(param_1 + 0x4f8) * *(int *)(param_1 + 0x4f8) * 0x6d + 0x40
                       ) >> 7);
}

