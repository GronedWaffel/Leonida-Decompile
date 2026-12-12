/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_dstI_float_c(int *param_1,undefined8 param_2,uint *param_3,ulong param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  ulong uVar7;
  
  iVar2 = *param_1;
  puVar3 = *(undefined4 **)(param_1 + 6);
  uVar5 = iVar2 + 1;
  *puVar3 = 0;
  uVar4 = _UNK_005e4a4c;
  if (0 < iVar2) {
    uVar7 = 1;
    puVar6 = puVar3 + ((ulong)(uVar5 * 2) - 1);
    do {
      uVar1 = *param_3;
      param_3 = (uint *)((long)param_3 + (param_4 & 0xfffffffffffffffc));
      puVar3[uVar7] = uVar1 ^ uVar4;
      *puVar6 = uVar1;
      uVar7 = uVar7 + 1;
      puVar6 = puVar6 + -1;
    } while (uVar5 != uVar7);
  }
  puVar3[(int)uVar5] = 0;
                    /* WARNING: Could not recover jumptable at 0x004ed1bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 10))
            (*(undefined8 *)(param_1 + 8),param_2,puVar3,4,*(code **)(param_1 + 10));
  return;
}

