/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_mdct_inv_full_double_c(uint *param_1,ulong *param_2,undefined8 param_3,ulong param_4)

{
  ulong *puVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  int iVar9;
  
  uVar2 = *param_1;
  iVar9 = uVar2 * 2;
  uVar5 = iVar9 >> 2;
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2 + (int)uVar5);
  if (0 < (int)uVar5) {
    param_4 = param_4 >> 3;
    uVar8 = (ulong)(uVar2 & 0x7fffffff);
    uVar4 = (ulong)uVar5;
    puVar6 = param_2 + (uVar8 - 1) * param_4;
    puVar7 = param_2;
    do {
      iVar9 = iVar9 + -1;
      uVar3 = *puVar6;
      puVar6 = puVar6 + -param_4;
      *puVar7 = uVar3 ^ 0x8000000000000000;
      puVar1 = puVar7 + param_4 * uVar8;
      puVar7 = puVar7 + param_4;
      uVar4 = uVar4 - 1;
      param_2[param_4 * (long)iVar9] = *puVar1;
    } while (uVar4 != 0);
  }
  return;
}

