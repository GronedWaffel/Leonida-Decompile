/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft_inplace_float_c(long param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  
  piVar3 = *(int **)(param_1 + 8);
  lVar1 = *(long *)(*(long *)(param_1 + 0x20) + 8);
  iVar6 = *piVar3;
  do {
    lVar7 = (long)iVar6;
    iVar4 = *(int *)(lVar1 + lVar7 * 4);
    uVar8 = *(undefined8 *)(param_3 + lVar7 * 8);
    do {
      lVar5 = (long)iVar4;
      uVar2 = *(undefined8 *)(param_3 + lVar5 * 8);
      *(undefined8 *)(param_3 + lVar5 * 8) = uVar8;
      iVar4 = *(int *)(lVar1 + lVar5 * 4);
      uVar8 = uVar2;
    } while (iVar4 != iVar6);
    *(undefined8 *)(param_3 + lVar7 * 8) = uVar2;
    iVar6 = piVar3[1];
    piVar3 = piVar3 + 1;
  } while (iVar6 != 0);
                    /* WARNING: Could not recover jumptable at 0x004e4f46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x28))(*(undefined8 *)(param_1 + 0x20));
  return;
}

