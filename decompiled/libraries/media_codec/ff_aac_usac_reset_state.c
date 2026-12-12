/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_aac_usac_reset_state(undefined8 param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  int unaff_R15D;
  uint uStack_64;
  
  puVar4 = PTR_memset_0058b470;
  if (0 < *(int *)(param_2 + 0x1560)) {
    lVar10 = 0;
    iVar1 = 0;
    iVar2 = 0;
    iVar3 = 0;
    uVar8 = param_2;
    do {
      iVar5 = iVar1;
      switch(*(undefined4 *)(param_2 + 0x360 + lVar10 * 0x48)) {
      case 0:
        uVar8 = 0;
        uStack_64 = 1;
        iVar5 = iVar1 + 1;
        unaff_R15D = iVar1;
        break;
      case 1:
        uVar8 = 1;
        uStack_64 = 2;
        unaff_R15D = iVar2;
        iVar2 = iVar2 + 1;
        break;
      case 2:
        uVar8 = 3;
        uStack_64 = 1;
        unaff_R15D = iVar3;
        iVar3 = iVar3 + 1;
        break;
      case 3:
        goto code_r0x001b1284;
      }
      lVar6 = ff_aac_get_che(param_1,uVar8,unaff_R15D);
      if (lVar6 != 0) {
        lVar9 = param_2 + 0x360 + lVar10 * 0x48;
        (*(code *)puVar4)(lVar6 + 0x15aa0,0,0x8680);
        if (*(int *)(lVar9 + 8) != 0) {
          ff_aac_sbr_config_usac(param_1,lVar6,lVar9);
        }
        uVar7 = (ulong)uStack_64;
        lVar9 = lVar6 + 0x148;
        do {
          (*(code *)puVar4)(lVar9,0,0x338);
          lVar9 = lVar9 + 0x9dc0;
          uVar7 = uVar7 - 1;
          *(undefined4 *)(lVar6 + 0x9f24) = 0x10932;
        } while (uVar7 != 0);
      }
      uVar8 = uVar8 & 0xffffffff;
      iVar1 = iVar5;
code_r0x001b1284:
      lVar10 = lVar10 + 1;
    } while (lVar10 < *(int *)(param_2 + 0x1560));
  }
  return 0;
}

