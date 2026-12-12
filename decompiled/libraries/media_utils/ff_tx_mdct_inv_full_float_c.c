/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_mdct_inv_full_float_c(uint *param_1,uint *param_2,undefined8 param_3,ulong param_4)

{
  uint *puVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  ulong uVar7;
  int iVar8;
  
  uVar2 = *param_1;
  iVar8 = uVar2 * 2;
  uVar4 = iVar8 >> 2;
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2 + (int)uVar4);
  if (0 < (int)uVar4) {
    param_4 = param_4 >> 2;
    uVar7 = (ulong)(uVar2 & 0x7fffffff);
    uVar3 = (ulong)uVar4;
    puVar5 = param_2 + (uVar7 - 1) * param_4;
    puVar6 = param_2;
    do {
      iVar8 = iVar8 + -1;
      uVar2 = *puVar5;
      puVar5 = puVar5 + -param_4;
      *puVar6 = uVar2 ^ 0x80000000;
      puVar1 = puVar6 + param_4 * uVar7;
      puVar6 = puVar6 + param_4;
      uVar3 = uVar3 - 1;
      param_2[param_4 * (long)iVar8] = *puVar1;
    } while (uVar3 != 0);
  }
  return;
}

