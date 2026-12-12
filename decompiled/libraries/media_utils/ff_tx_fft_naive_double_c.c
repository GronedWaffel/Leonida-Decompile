/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long ff_tx_fft_naive_double_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  double *pdVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  double dStack_40;
  double dStack_38;
  
  puVar6 = PTR_sincos_0058b818;
  lVar7 = 0;
  iVar4 = *param_1;
  uVar9 = (ulong)iVar4;
  if (0 < (long)uVar9) {
    uVar8 = 0;
    dVar2 = *(double *)(&UNK_005b0df0 + (ulong)(param_1[1] == 0) * 8);
    do {
      auVar12._8_8_ = 0;
      auVar12._0_8_ = uVar8;
      auVar12 = vpunpckldq_avx(auVar12,_UNK_005b0700);
      uVar11 = 0;
      auVar5 = vsubpd_avx(auVar12,_UNK_005b0050);
      auVar12 = vshufpd_avx(auVar5,auVar5,1);
      dVar13 = 0.0;
      dVar14 = 0.0;
      pdVar10 = (double *)(param_3 + 8);
      do {
        (*(code *)puVar6)((double)(int)uVar11 *
                          (auVar12._0_8_ + auVar5._0_8_) * (dVar2 / (double)iVar4),&dStack_38,
                          &dStack_40);
        dVar3 = *pdVar10;
        pdVar1 = pdVar10 + -1;
        uVar11 = uVar11 + 1;
        pdVar10 = pdVar10 + 2;
        auVar15._0_8_ = *pdVar1 * dStack_40 - dVar3 * dStack_38;
        auVar15._8_8_ = 0;
        auVar16._0_8_ = *pdVar1 * dStack_38 + dStack_40 * dVar3;
        auVar16._8_8_ = 0;
        auVar15 = vunpcklpd_avx(auVar15,auVar16);
        dVar13 = dVar13 + auVar15._0_8_;
        dVar14 = dVar14 + auVar15._8_8_;
      } while (uVar9 != uVar11);
      lVar7 = (param_4 >> 4) * uVar8;
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 * 0x10;
      *(double *)(param_2 + lVar7) = dVar13;
      ((double *)(param_2 + lVar7))[1] = dVar14;
    } while (uVar8 != uVar9);
  }
  return lVar7;
}

