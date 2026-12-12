/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_rdft_r2c_double_c(int *param_1,double *param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  double *pdVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  long lVar7;
  int iVar8;
  undefined1 (*pauVar9) [16];
  long lVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  double dVar15;
  
  iVar2 = *param_1;
  pdVar3 = *(double **)(param_1 + 4);
  iVar8 = iVar2 >> 2;
  lVar11 = (long)iVar8;
  (**(code **)(param_1 + 10))();
  dVar15 = *param_2 + param_2[1];
  dVar6 = *param_2 - param_2[1];
  *param_2 = dVar15;
  param_2[1] = dVar6;
  *param_2 = dVar15 * *pdVar3;
  param_2[1] = dVar6 * pdVar3[1];
  param_2[lVar11 * 2] = pdVar3[2] * param_2[lVar11 * 2];
  param_2[lVar11 * 2 + 1] = pdVar3[3] * param_2[lVar11 * 2 + 1];
  lVar7 = (long)(iVar2 >> 1);
  if (1 < iVar8) {
    lVar10 = 0;
    pauVar9 = (undefined1 (*) [16])(param_2 + lVar7 * 2 + -2);
    do {
      auVar12 = *(undefined1 (*) [16])((long)param_2 + lVar10 * 2 + 0x10);
      auVar1 = *pauVar9;
      dVar15 = *(double *)((long)pdVar3 + lVar10 + 0x48);
      dVar6 = *(double *)((long)pdVar3 + lVar10 + lVar11 * 8 + 0x48);
      auVar14._0_8_ = auVar12._0_8_ + auVar1._0_8_;
      auVar14._8_8_ = auVar12._8_8_ + auVar1._8_8_;
      auVar1 = vsubpd_avx(auVar12,auVar1);
      dVar4 = auVar1._0_8_ * pdVar3[7];
      auVar12 = vshufpd_avx(auVar14,auVar14,1);
      dVar5 = auVar12._0_8_ * pdVar3[6];
      auVar13._0_8_ = auVar14._0_8_ * pdVar3[4];
      auVar13._8_8_ = auVar1._8_8_ * pdVar3[5];
      auVar12._0_8_ = dVar5 * dVar15 - dVar4 * dVar6;
      auVar12._8_8_ = 0;
      dVar15 = dVar5 * dVar6 + dVar4 * dVar15;
      auVar1 = vsubpd_avx(auVar13,auVar12);
      *(double *)((long)param_2 + lVar10 * 2 + 0x10) = auVar13._0_8_ + auVar12._0_8_;
      auVar12 = vshufpd_avx(auVar13,auVar13,1);
      *(double *)((long)param_2 + lVar10 * 2 + 0x18) = dVar15 - auVar12._0_8_;
      lVar10 = lVar10 + 8;
      *(double *)*pauVar9 = auVar1._0_8_;
      *(double *)((long)*pauVar9 + 8) = auVar13._8_8_ + dVar15;
      pauVar9 = pauVar9 + -1;
    } while (lVar11 * 8 + -8 != lVar10);
  }
  param_2[lVar7 * 2] = param_2[1];
  (param_2 + lVar7 * 2)[1] = 0.0;
  param_2[1] = 0.0;
  return;
}

