/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft_double_c(int *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    param_2 = *(long *)(param_1 + 6);
  }
  lVar5 = *(long *)(param_1 + 8);
  iVar3 = *param_1;
  if (0 < (long)iVar3) {
    lVar5 = *(long *)(lVar5 + 8);
    lVar6 = 0;
    do {
      puVar1 = (undefined8 *)(param_3 + (long)*(int *)(lVar5 + lVar6) * 0x10);
      uVar4 = puVar1[1];
      puVar2 = (undefined8 *)(param_2 + lVar6 * 4);
      *puVar2 = *puVar1;
      puVar2[1] = uVar4;
      lVar6 = lVar6 + 4;
    } while ((long)iVar3 * 4 != lVar6);
    lVar5 = *(long *)(param_1 + 8);
  }
                    /* WARNING: Could not recover jumptable at 0x004d9be8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 10))(lVar5);
  return;
}

