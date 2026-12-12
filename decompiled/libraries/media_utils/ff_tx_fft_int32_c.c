/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft_int32_c(int *param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    param_2 = *(long *)(param_1 + 6);
  }
  lVar2 = *(long *)(param_1 + 8);
  iVar1 = *param_1;
  if (0 < (long)iVar1) {
    lVar2 = *(long *)(lVar2 + 8);
    lVar3 = 0;
    do {
      *(undefined8 *)(param_2 + lVar3 * 8) =
           *(undefined8 *)(param_3 + (long)*(int *)(lVar2 + lVar3 * 4) * 8);
      lVar3 = lVar3 + 1;
    } while (iVar1 != lVar3);
    lVar2 = *(long *)(param_1 + 8);
  }
                    /* WARNING: Could not recover jumptable at 0x004f202f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 10))(lVar2);
  return;
}

