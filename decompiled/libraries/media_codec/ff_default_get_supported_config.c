/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_default_get_supported_config
          (undefined8 param_1,long param_2,undefined4 param_3,undefined8 param_4,long *param_5,
          int *param_6)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  int *piVar7;
  undefined1 *puVar8;
  ulong uVar6;
  
  uVar5 = 0xffffffea;
  switch(param_3) {
  case 0:
    if (*(int *)(param_2 + 0x10) == 0) {
      piVar7 = *(int **)(param_2 + 0xb0);
      *param_5 = (long)piVar7;
      if (piVar7 == (int *)0x0) {
code_r0x001cb571:
        *param_6 = 0;
        return 0;
      }
      iVar4 = -1;
      do {
        iVar4 = iVar4 + 1;
        iVar1 = *piVar7;
        piVar7 = piVar7 + 1;
      } while (iVar1 != -1);
code_r0x001cb56b:
      *param_6 = iVar4;
      return 0;
    }
    break;
  case 1:
    if (*(int *)(param_2 + 0x10) == 0) {
      piVar7 = *(int **)(param_2 + 0xa8);
      *param_5 = (long)piVar7;
      if (piVar7 == (int *)0x0) goto code_r0x001cb571;
      iVar4 = -1;
      do {
        iVar4 = iVar4 + 1;
        iVar1 = *piVar7;
        piVar7 = piVar7 + 2;
      } while (iVar1 != 0);
      goto code_r0x001cb56b;
    }
    break;
  case 2:
    if (*(int *)(param_2 + 0x10) == 1) {
      piVar7 = *(int **)(param_2 + 0xb0);
      *param_5 = (long)piVar7;
      if (piVar7 == (int *)0x0) goto code_r0x001cb571;
      iVar4 = -1;
      do {
        iVar4 = iVar4 + 1;
        iVar1 = *piVar7;
        piVar7 = piVar7 + 1;
      } while (iVar1 != 0);
      goto code_r0x001cb56b;
    }
    break;
  case 3:
    if (*(int *)(param_2 + 0x10) == 1) {
      piVar7 = *(int **)(param_2 + 0xb8);
      *param_5 = (long)piVar7;
      if (piVar7 == (int *)0x0) goto code_r0x001cb571;
      iVar4 = -1;
      do {
        iVar4 = iVar4 + 1;
        iVar1 = *piVar7;
        piVar7 = piVar7 + 1;
      } while (iVar1 != -1);
      goto code_r0x001cb56b;
    }
    break;
  case 4:
    if (*(int *)(param_2 + 0x10) == 1) {
      lVar2 = *(long *)(param_2 + 0xa8);
      *param_5 = lVar2;
      if (lVar2 == 0) goto code_r0x001cb571;
      piVar7 = (int *)(lVar2 + 4);
      iVar4 = -1;
      do {
        iVar4 = iVar4 + 1;
        iVar1 = *piVar7;
        piVar7 = piVar7 + 6;
      } while (iVar1 != 0);
      goto code_r0x001cb56b;
    }
    break;
  case 5:
    if (*(int *)(param_2 + 0x10) != 0) {
      return uVar5;
    }
    uVar3 = *(uint *)(param_2 + 0x38) >> 0x19 & 3;
    uVar6 = (ulong)uVar3;
    if (uVar3 == 0) {
code_r0x001cb579:
      puVar8 = (undefined1 *)0x0;
      goto code_r0x001cb57b;
    }
    puVar8 = color_range_tab;
    goto code_r0x001cb52e;
  case 6:
    *param_5 = 0;
    *param_6 = 0;
    return 0;
  case 7:
    if (*(int *)(param_2 + 0x10) != 0) {
      return uVar5;
    }
    uVar3 = *(uint *)(param_2 + 0x38) >> 0x1b & 3;
    uVar6 = (ulong)uVar3;
    if (uVar3 == 0) goto code_r0x001cb579;
    puVar8 = alpha_mode_tab;
code_r0x001cb52e:
    puVar8 = puVar8 + (ulong)*(byte *)((long)&offset_tab + uVar6) * 4;
code_r0x001cb57b:
    *param_5 = (long)puVar8;
    *param_6 = POPCOUNT((int)uVar6);
    return 0;
  case 8:
    if (*(int *)(param_2 + 0x10) == 0) {
      piVar7 = *(int **)(param_2 + 0x40);
      *param_5 = (long)piVar7;
      if (piVar7 == (int *)0x0) goto code_r0x001cb571;
      iVar4 = -1;
      do {
        iVar4 = iVar4 + 1;
        iVar1 = *piVar7;
        piVar7 = piVar7 + 1;
      } while (iVar1 != 0);
      goto code_r0x001cb56b;
    }
  }
  return uVar5;
}

