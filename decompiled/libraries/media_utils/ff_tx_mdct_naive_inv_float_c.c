/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_mdct_naive_inv_float_c(uint *param_1,long param_2,float *param_3,ulong param_4)

{
  float fVar1;
  double dVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar13 [64];
  undefined1 auVar14 [64];
  double dStack_48;
  undefined8 uStack_40;
  
  puVar3 = PTR_cos_0058b880;
  uVar5 = (int)*param_1 >> 1;
  if (0 < (int)uVar5) {
    dVar2 = *(double *)(param_1 + 0x24);
    uVar9 = 0;
    uVar4 = *param_1 & 0xfffffffe;
    dVar10 = _UNK_005e47d0 / ((double)(int)uVar4 * _UNK_005e40c8);
    do {
      auVar13 = ZEXT1264(ZEXT812(0));
      iVar7 = 1;
      auVar14 = ZEXT1264(ZEXT812(0));
      pfVar6 = param_3;
      uVar8 = (ulong)uVar4;
      do {
        dVar11 = (double)(*(code *)puVar3)((double)iVar7 *
                                           dVar10 * (double)(int)(~((int)uVar9 * 2) + uVar5 * 4));
        dVar12 = (double)(*(code *)puVar3)((double)iVar7 *
                                           dVar10 * (double)(int)(uVar4 * 3 + 1 + (int)uVar9 * 2));
        fVar1 = *pfVar6;
        dStack_48 = auVar14._0_8_;
        uStack_40 = auVar14._8_8_;
        iVar7 = iVar7 + 2;
        pfVar6 = (float *)((long)pfVar6 + (param_4 & 0xfffffffffffffffc));
        uVar8 = uVar8 - 1;
        dVar11 = (double)fVar1 * dVar11 + auVar13._0_8_;
        auVar13 = ZEXT864((ulong)dVar11);
        dStack_48 = (double)fVar1 * dVar12 + dStack_48;
        auVar14 = ZEXT1664(CONCAT88(uStack_40,dStack_48));
      } while (uVar8 != 0);
      *(float *)(param_2 + uVar9 * 4) = (float)(dVar2 * dVar11);
      *(float *)(param_2 + (ulong)uVar5 * 4 + uVar9 * 4) =
           (float)(dVar2 * (double)((ulong)dStack_48 ^ _UNK_005b1e70));
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar5);
  }
  return;
}

