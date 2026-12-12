/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft_inplace_double_c(long param_1,undefined8 param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int *piVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  piVar6 = *(int **)(param_1 + 8);
  lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 8);
  iVar8 = *piVar6;
  do {
    lVar7 = (long)iVar8 * 0x10;
    puVar1 = (undefined8 *)(param_3 + lVar7);
    puVar2 = (undefined8 *)(param_3 + lVar7);
    iVar9 = *(int *)(lVar3 + (long)iVar8 * 4);
    uStack_28 = *puVar1;
    uStack_20 = puVar1[1];
    do {
      lVar7 = (long)iVar9 * 0x10;
      puVar1 = (undefined8 *)(param_3 + lVar7);
      uVar4 = *puVar1;
      uVar5 = puVar1[1];
      puVar1 = (undefined8 *)(param_3 + lVar7);
      *puVar1 = uStack_28;
      puVar1[1] = uStack_20;
      iVar9 = *(int *)(lVar3 + (long)iVar9 * 4);
      uStack_28 = uVar4;
      uStack_20 = uVar5;
    } while (iVar9 != iVar8);
    *puVar2 = uVar4;
    puVar2[1] = uVar5;
    iVar8 = piVar6[1];
    piVar6 = piVar6 + 1;
  } while (iVar8 != 0);
                    /* WARNING: Could not recover jumptable at 0x004d9ce9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x20));
  return;
}

