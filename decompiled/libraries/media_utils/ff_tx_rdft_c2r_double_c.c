/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_rdft_c2r_double_c(int *param_1,undefined8 param_2,double *param_3)

{
  undefined1 auVar1 [16];
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  long lVar7;
  undefined1 (*pauVar8) [16];
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  double dVar13;
  
  pdVar2 = *(double **)(param_1 + 4);
  iVar6 = *param_1 >> 2;
  lVar9 = (long)iVar6;
  lVar7 = (long)(*param_1 >> 1);
  dVar13 = param_3[lVar7 * 2] + *param_3;
  dVar5 = *param_3 - param_3[lVar7 * 2];
  *param_3 = dVar13;
  param_3[1] = dVar5;
  *param_3 = dVar13 * *pdVar2;
  param_3[1] = dVar5 * pdVar2[1];
  param_3[lVar9 * 2] = pdVar2[2] * param_3[lVar9 * 2];
  param_3[lVar9 * 2 + 1] = pdVar2[3] * param_3[lVar9 * 2 + 1];
  if (1 < iVar6) {
    pauVar8 = (undefined1 (*) [16])(param_3 + lVar7 * 2 + -2);
    lVar7 = 0;
    do {
      auVar10 = *(undefined1 (*) [16])((long)param_3 + lVar7 * 2 + 0x10);
      auVar1 = *pauVar8;
      dVar13 = *(double *)((long)pdVar2 + lVar7 + 0x48);
      dVar5 = *(double *)((long)pdVar2 + lVar7 + lVar9 * 8 + 0x48);
      auVar12._0_8_ = auVar10._0_8_ + auVar1._0_8_;
      auVar12._8_8_ = auVar10._8_8_ + auVar1._8_8_;
      auVar1 = vsubpd_avx(auVar10,auVar1);
      dVar3 = auVar1._0_8_ * pdVar2[7];
      auVar10 = vshufpd_avx(auVar12,auVar12,1);
      dVar4 = auVar10._0_8_ * pdVar2[6];
      auVar11._0_8_ = auVar12._0_8_ * pdVar2[4];
      auVar11._8_8_ = auVar1._8_8_ * pdVar2[5];
      auVar10._0_8_ = dVar4 * dVar13 - dVar3 * dVar5;
      auVar10._8_8_ = 0;
      dVar13 = dVar4 * dVar5 + dVar3 * dVar13;
      auVar1 = vsubpd_avx(auVar11,auVar10);
      *(double *)((long)param_3 + lVar7 * 2 + 0x10) = auVar11._0_8_ + auVar10._0_8_;
      auVar10 = vshufpd_avx(auVar11,auVar11,1);
      *(double *)((long)param_3 + lVar7 * 2 + 0x18) = dVar13 - auVar10._0_8_;
      lVar7 = lVar7 + 8;
      *(double *)*pauVar8 = auVar1._0_8_;
      *(double *)((long)*pauVar8 + 8) = auVar11._8_8_ + dVar13;
      pauVar8 = pauVar8 + -1;
    } while (lVar9 * 8 + -8 != lVar7);
  }
                    /* WARNING: Could not recover jumptable at 0x004e090a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 10))
            (*(undefined8 *)(param_1 + 8),param_2,param_3,0x10,*(code **)(param_1 + 10));
  return;
}

