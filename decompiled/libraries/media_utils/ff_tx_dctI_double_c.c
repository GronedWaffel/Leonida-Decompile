/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_dctI_double_c(int *param_1,undefined8 param_2,undefined8 *param_3,ulong param_4)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  lVar2 = *(long *)(param_1 + 6);
  uVar4 = *param_1 - 1;
  if (1 < *param_1) {
    uVar3 = 0;
    puVar5 = (undefined8 *)(lVar2 + (ulong)(uVar4 * 2) * 8);
    puVar6 = param_3;
    do {
      uVar1 = *puVar6;
      puVar6 = puVar6 + (param_4 >> 3);
      *puVar5 = uVar1;
      *(undefined8 *)(lVar2 + uVar3 * 8) = uVar1;
      uVar3 = uVar3 + 1;
      puVar5 = puVar5 + -1;
    } while (uVar4 != uVar3);
  }
  *(undefined8 *)(lVar2 + (long)(int)uVar4 * 8) = param_3[(param_4 >> 3) * (long)(int)uVar4];
                    /* WARNING: Could not recover jumptable at 0x004e1343. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,lVar2,8,*(code **)(param_1 + 10))
  ;
  return;
}

