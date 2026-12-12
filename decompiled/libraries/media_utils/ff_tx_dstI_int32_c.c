/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_dstI_int32_c(int *param_1,undefined8 param_2,int *param_3,ulong param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  ulong uVar5;
  
  iVar1 = *param_1;
  puVar2 = *(undefined4 **)(param_1 + 6);
  uVar3 = iVar1 + 1;
  *puVar2 = 0;
  if (0 < iVar1) {
    uVar5 = 1;
    piVar4 = puVar2 + ((ulong)(uVar3 * 2) - 1);
    do {
      iVar1 = *param_3;
      param_3 = (int *)((long)param_3 + (param_4 & 0xfffffffffffffffc));
      puVar2[uVar5] = -iVar1;
      *piVar4 = iVar1;
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + -1;
    } while (uVar3 != uVar5);
  }
  puVar2[(int)uVar3] = 0;
                    /* WARNING: Could not recover jumptable at 0x004fca98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 10))
            (*(undefined8 *)(param_1 + 8),param_2,puVar2,4,*(code **)(param_1 + 10));
  return;
}

