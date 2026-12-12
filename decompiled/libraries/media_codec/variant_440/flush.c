/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 flush(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  int unaff_R15D;
  long lVar13;
  bool bVar14;
  uint uStack_64;
  
  puVar6 = PTR_memset_0058b470;
  lVar1 = *(long *)(param_1 + 0x20);
  lVar12 = 3;
  lVar13 = lVar1 + 0x8a0;
  do {
    lVar9 = 0;
    do {
      lVar2 = *(long *)(lVar13 + lVar9 * 8);
      if (lVar2 != 0) {
        (*(code *)puVar6)(lVar2 + 0x3640,0,0x1800);
        (*(code *)puVar6)(lVar2 + 0xd400,0,0x1800);
      }
      puVar7 = PTR_memset_0058b470;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x40);
    lVar13 = lVar13 + -0x200;
    bVar14 = lVar12 != 0;
    lVar12 = lVar12 + -1;
  } while (bVar14);
  uVar11 = lVar1 + 0x5ae8;
  if (0 < *(int *)(lVar1 + 0x7048)) {
    lVar13 = 0;
    iVar3 = 0;
    iVar4 = 0;
    iVar5 = 0;
    do {
      iVar8 = iVar3;
      switch(*(undefined4 *)(lVar1 + 0x5e48 + lVar13 * 0x48)) {
      case 0:
        uVar11 = 0;
        uStack_64 = 1;
        iVar8 = iVar3 + 1;
        unaff_R15D = iVar3;
        break;
      case 1:
        uVar11 = 1;
        uStack_64 = 2;
        unaff_R15D = iVar4;
        iVar4 = iVar4 + 1;
        break;
      case 2:
        uVar11 = 3;
        uStack_64 = 1;
        unaff_R15D = iVar5;
        iVar5 = iVar5 + 1;
        break;
      case 3:
        goto code_r0x001b1284;
      }
      lVar12 = ff_aac_get_che(lVar1,uVar11,unaff_R15D);
      if (lVar12 != 0) {
        lVar9 = lVar1 + 0x5e48 + lVar13 * 0x48;
        (*(code *)puVar7)(lVar12 + 0x15aa0,0,0x8680);
        if (*(int *)(lVar9 + 8) != 0) {
          ff_aac_sbr_config_usac(lVar1,lVar12,lVar9);
        }
        uVar10 = (ulong)uStack_64;
        lVar9 = lVar12 + 0x148;
        do {
          (*(code *)puVar7)(lVar9,0,0x338);
          lVar9 = lVar9 + 0x9dc0;
          uVar10 = uVar10 - 1;
          *(undefined4 *)(lVar12 + 0x9f24) = 0x10932;
        } while (uVar10 != 0);
      }
      uVar11 = uVar11 & 0xffffffff;
      iVar3 = iVar8;
code_r0x001b1284:
      lVar13 = lVar13 + 1;
    } while (lVar13 < *(int *)(lVar1 + 0x7048));
  }
  return 0;
}

