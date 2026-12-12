/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_dstI_double_c(int *param_1,undefined8 param_2,undefined8 *param_3,ulong param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  
  iVar3 = *param_1;
  puVar4 = *(undefined8 **)(param_1 + 6);
  uVar9 = iVar3 + 1;
  *puVar4 = 0;
  uVar8 = _UNK_005b1e7c;
  uVar7 = _UNK_005b1e78;
  uVar6 = _UNK_005b1e74;
  uVar5 = _UNK_005b1e70;
  if (0 < iVar3) {
    uVar11 = 1;
    puVar10 = puVar4 + ((ulong)(uVar9 * 2) - 1);
    do {
      uVar1 = *param_3;
      param_3 = (undefined8 *)((long)param_3 + (param_4 & 0xfffffffffffffff8));
      auVar12._0_4_ = (uint)uVar1 ^ uVar5;
      auVar12._4_4_ = (uint)((ulong)uVar1 >> 0x20) ^ uVar6;
      auVar12._8_4_ = uVar7;
      auVar12._12_4_ = uVar8;
      uVar2 = vmovlps_avx(auVar12);
      puVar4[uVar11] = uVar2;
      *puVar10 = uVar1;
      uVar11 = uVar11 + 1;
      puVar10 = puVar10 + -1;
    } while (uVar9 != uVar11);
  }
  puVar4[(int)uVar9] = 0;
                    /* WARNING: Could not recover jumptable at 0x004e147d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 10))
            (*(undefined8 *)(param_1 + 8),param_2,puVar4,4,*(code **)(param_1 + 10));
  return;
}

