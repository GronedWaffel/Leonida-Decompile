/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_mdct_inv_full_int32_c(uint *param_1,int *param_2,undefined8 param_3,ulong param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  ulong uVar8;
  int iVar9;
  
  uVar2 = *param_1;
  iVar9 = uVar2 * 2;
  uVar5 = iVar9 >> 2;
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2 + (int)uVar5);
  if (0 < (int)uVar5) {
    param_4 = param_4 >> 2;
    uVar8 = (ulong)(uVar2 & 0x7fffffff);
    uVar4 = (ulong)uVar5;
    piVar6 = param_2 + (uVar8 - 1) * param_4;
    piVar7 = param_2;
    do {
      iVar9 = iVar9 + -1;
      iVar3 = *piVar6;
      piVar6 = piVar6 + -param_4;
      *piVar7 = -iVar3;
      piVar1 = piVar7 + param_4 * uVar8;
      piVar7 = piVar7 + param_4;
      uVar4 = uVar4 - 1;
      param_2[param_4 * (long)iVar9] = *piVar1;
    } while (uVar4 != 0);
  }
  return;
}

