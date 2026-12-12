/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft131072_ns_double_c(undefined8 param_1,long param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  long lVar5;
  int iVar6;
  long lVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  double dVar27;
  double dVar28;
  double dVar29;
  
  ff_tx_fft65536_ns_double_c();
  ff_tx_fft32768_ns_double_c();
  ff_tx_fft32768_ns_double_c();
  iVar6 = 0;
  lVar7 = 0;
  lVar5 = 0x40000;
  do {
    dVar2 = *(double *)(ff_tx_tab_131072_double + lVar7);
    dVar27 = *(double *)(ff_tx_tab_131072_double + lVar5);
    dVar8 = *(double *)(param_2 + 0x100000 + lVar7 * 2);
    dVar3 = *(double *)(param_2 + 0x180000 + lVar7 * 2);
    dVar29 = *(double *)(param_2 + 0x80008 + lVar7 * 2);
    dVar9 = *(double *)(param_2 + 0x80000 + lVar7 * 2);
    auVar4 = *(undefined1 (*) [16])(param_2 + lVar7 * 2);
    iVar6 = iVar6 + 4;
    dVar28 = -(dVar8 * dVar27) + dVar2 * *(double *)(&UNK_00100008 + lVar7 * 2 + param_2);
    dVar10 = dVar2 * dVar8 + *(double *)(&UNK_00100008 + lVar7 * 2 + param_2) * dVar27;
    dVar8 = dVar3 * dVar27 + dVar2 * *(double *)(&UNK_00180008 + lVar7 * 2 + param_2);
    dVar27 = dVar3 * dVar2 - *(double *)(&UNK_00180008 + lVar7 * 2 + param_2) * dVar27;
    dVar2 = dVar27 - dVar10;
    auVar11._8_8_ = 0;
    auVar11._0_8_ = dVar10 + dVar27;
    auVar19._8_8_ = 0;
    auVar19._0_8_ = dVar28 + dVar8;
    auVar12 = vunpcklpd_avx(auVar11,auVar19);
    *(double *)(&UNK_00180008 + lVar7 * 2 + param_2) = dVar29 - dVar2;
    *(double *)(param_2 + 0x80008 + lVar7 * 2) = dVar2 + dVar29;
    dVar28 = dVar28 - dVar8;
    auVar11 = vsubpd_avx(auVar4,auVar12);
    *(undefined1 (*) [16])(param_2 + 0x100000 + lVar7 * 2) = auVar11;
    *(double *)(param_2 + 0x180000 + lVar7 * 2) = dVar9 - dVar28;
    *(double *)(param_2 + 0x80000 + lVar7 * 2) = dVar9 + dVar28;
    pdVar1 = (double *)(param_2 + lVar7 * 2);
    *pdVar1 = auVar4._0_8_ + auVar12._0_8_;
    pdVar1[1] = auVar4._8_8_ + auVar12._8_8_;
    dVar2 = *(double *)(ff_tx_tab_131072_double + lVar7 + 0x10);
    dVar27 = *(double *)(lVar5 + 0x1d428b0);
    dVar8 = *(double *)(param_2 + 0x80028 + lVar7 * 2);
    dVar3 = *(double *)(param_2 + 0x80020 + lVar7 * 2);
    auVar4 = *(undefined1 (*) [16])(param_2 + 0x20 + lVar7 * 2);
    dVar29 = -(*(double *)(__crt_start + lVar7 * 2 + param_2) * dVar27) +
             dVar2 * *(double *)(&UNK_00100028 + lVar7 * 2 + param_2);
    dVar28 = dVar2 * *(double *)(__crt_start + lVar7 * 2 + param_2) +
             *(double *)(&UNK_00100028 + lVar7 * 2 + param_2) * dVar27;
    dVar9 = *(double *)(&UNK_00180020 + lVar7 * 2 + param_2) * dVar27 +
            dVar2 * *(double *)(&UNK_00180028 + lVar7 * 2 + param_2);
    dVar27 = *(double *)(&UNK_00180020 + lVar7 * 2 + param_2) * dVar2 -
             *(double *)(&UNK_00180028 + lVar7 * 2 + param_2) * dVar27;
    dVar2 = dVar27 - dVar28;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = dVar28 + dVar27;
    auVar20._8_8_ = 0;
    auVar20._0_8_ = dVar29 + dVar9;
    auVar12 = vunpcklpd_avx(auVar12,auVar20);
    *(double *)(&UNK_00180028 + lVar7 * 2 + param_2) = dVar8 - dVar2;
    *(double *)(param_2 + 0x80028 + lVar7 * 2) = dVar2 + dVar8;
    dVar29 = dVar29 - dVar9;
    auVar11 = vsubpd_avx(auVar4,auVar12);
    *(undefined1 (*) [16])(__crt_start + lVar7 * 2 + param_2) = auVar11;
    *(double *)(&UNK_00180020 + lVar7 * 2 + param_2) = dVar3 - dVar29;
    *(double *)(param_2 + 0x80020 + lVar7 * 2) = dVar3 + dVar29;
    pdVar1 = (double *)(param_2 + 0x20 + lVar7 * 2);
    *pdVar1 = auVar4._0_8_ + auVar12._0_8_;
    pdVar1[1] = auVar4._8_8_ + auVar12._8_8_;
    dVar2 = *(double *)(ff_tx_tab_131072_double + lVar7 + 0x20);
    dVar27 = *(double *)(ff_tx_tab_65536_double + lVar5 + 0x20000);
    dVar8 = *(double *)(param_2 + 0x80048 + lVar7 * 2);
    dVar3 = *(double *)(param_2 + 0x80040 + lVar7 * 2);
    auVar4 = *(undefined1 (*) [16])(param_2 + 0x40 + lVar7 * 2);
    dVar29 = -(*(double *)(&UNK_00100040 + lVar7 * 2 + param_2) * dVar27) +
             dVar2 * *(double *)(&UNK_00100048 + lVar7 * 2 + param_2);
    dVar28 = dVar2 * *(double *)(&UNK_00100040 + lVar7 * 2 + param_2) +
             *(double *)(&UNK_00100048 + lVar7 * 2 + param_2) * dVar27;
    dVar9 = *(double *)(&UNK_00180040 + lVar7 * 2 + param_2) * dVar27 +
            dVar2 * *(double *)(&UNK_00180048 + lVar7 * 2 + param_2);
    dVar27 = *(double *)(&UNK_00180040 + lVar7 * 2 + param_2) * dVar2 -
             *(double *)(&UNK_00180048 + lVar7 * 2 + param_2) * dVar27;
    dVar2 = dVar27 - dVar28;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = dVar28 + dVar27;
    auVar21._8_8_ = 0;
    auVar21._0_8_ = dVar29 + dVar9;
    auVar12 = vunpcklpd_avx(auVar13,auVar21);
    *(double *)(&UNK_00180048 + lVar7 * 2 + param_2) = dVar8 - dVar2;
    *(double *)(param_2 + 0x80048 + lVar7 * 2) = dVar2 + dVar8;
    dVar29 = dVar29 - dVar9;
    auVar11 = vsubpd_avx(auVar4,auVar12);
    *(undefined1 (*) [16])(&UNK_00100040 + lVar7 * 2 + param_2) = auVar11;
    *(double *)(&UNK_00180040 + lVar7 * 2 + param_2) = dVar3 - dVar29;
    *(double *)(param_2 + 0x80040 + lVar7 * 2) = dVar3 + dVar29;
    pdVar1 = (double *)(param_2 + 0x40 + lVar7 * 2);
    *pdVar1 = auVar4._0_8_ + auVar12._0_8_;
    pdVar1[1] = auVar4._8_8_ + auVar12._8_8_;
    dVar2 = *(double *)(ff_tx_tab_131072_double + lVar7 + 0x30);
    dVar27 = *(double *)(ff_tx_tab_65536_double + lVar5 + 0x1fff0);
    dVar8 = *(double *)(param_2 + 0x80068 + lVar7 * 2);
    dVar3 = *(double *)(param_2 + 0x80060 + lVar7 * 2);
    auVar4 = *(undefined1 (*) [16])(param_2 + 0x60 + lVar7 * 2);
    dVar29 = -(*(double *)(&UNK_00100060 + lVar7 * 2 + param_2) * dVar27) +
             dVar2 * *(double *)(&UNK_00100068 + lVar7 * 2 + param_2);
    dVar28 = dVar2 * *(double *)(&UNK_00100060 + lVar7 * 2 + param_2) +
             *(double *)(&UNK_00100068 + lVar7 * 2 + param_2) * dVar27;
    dVar9 = *(double *)(&UNK_00180060 + lVar7 * 2 + param_2) * dVar27 +
            dVar2 * *(double *)(&UNK_00180068 + lVar7 * 2 + param_2);
    dVar27 = *(double *)(&UNK_00180060 + lVar7 * 2 + param_2) * dVar2 -
             *(double *)(&UNK_00180068 + lVar7 * 2 + param_2) * dVar27;
    dVar2 = dVar27 - dVar28;
    auVar14._8_8_ = 0;
    auVar14._0_8_ = dVar28 + dVar27;
    auVar22._8_8_ = 0;
    auVar22._0_8_ = dVar29 + dVar9;
    auVar12 = vunpcklpd_avx(auVar14,auVar22);
    *(double *)(&UNK_00180068 + lVar7 * 2 + param_2) = dVar8 - dVar2;
    *(double *)(param_2 + 0x80068 + lVar7 * 2) = dVar2 + dVar8;
    dVar29 = dVar29 - dVar9;
    auVar11 = vsubpd_avx(auVar4,auVar12);
    *(undefined1 (*) [16])(&UNK_00100060 + lVar7 * 2 + param_2) = auVar11;
    *(double *)(&UNK_00180060 + lVar7 * 2 + param_2) = dVar3 - dVar29;
    *(double *)(param_2 + 0x80060 + lVar7 * 2) = dVar3 + dVar29;
    pdVar1 = (double *)(param_2 + 0x60 + lVar7 * 2);
    *pdVar1 = auVar4._0_8_ + auVar12._0_8_;
    pdVar1[1] = auVar4._8_8_ + auVar12._8_8_;
    dVar2 = *(double *)(ff_tx_tab_131072_double + lVar7 + 8);
    dVar27 = *(double *)(lVar5 + 0x1d428b8);
    dVar8 = *(double *)(param_2 + 0x80018 + lVar7 * 2);
    dVar3 = *(double *)(param_2 + 0x80010 + lVar7 * 2);
    auVar4 = *(undefined1 (*) [16])(param_2 + 0x10 + lVar7 * 2);
    dVar29 = -(*(double *)(&UNK_00100010 + lVar7 * 2 + param_2) * dVar27) +
             dVar2 * *(double *)(&UNK_00100018 + lVar7 * 2 + param_2);
    dVar28 = dVar2 * *(double *)(&UNK_00100010 + lVar7 * 2 + param_2) +
             *(double *)(&UNK_00100018 + lVar7 * 2 + param_2) * dVar27;
    dVar9 = *(double *)(&UNK_00180010 + lVar7 * 2 + param_2) * dVar27 +
            dVar2 * *(double *)(&UNK_00180018 + lVar7 * 2 + param_2);
    dVar27 = *(double *)(&UNK_00180010 + lVar7 * 2 + param_2) * dVar2 -
             *(double *)(&UNK_00180018 + lVar7 * 2 + param_2) * dVar27;
    dVar2 = dVar27 - dVar28;
    auVar15._8_8_ = 0;
    auVar15._0_8_ = dVar28 + dVar27;
    auVar23._8_8_ = 0;
    auVar23._0_8_ = dVar29 + dVar9;
    auVar12 = vunpcklpd_avx(auVar15,auVar23);
    *(double *)(&UNK_00180018 + lVar7 * 2 + param_2) = dVar8 - dVar2;
    *(double *)(param_2 + 0x80018 + lVar7 * 2) = dVar2 + dVar8;
    dVar29 = dVar29 - dVar9;
    auVar11 = vsubpd_avx(auVar4,auVar12);
    *(undefined1 (*) [16])(&UNK_00100010 + lVar7 * 2 + param_2) = auVar11;
    *(double *)(&UNK_00180010 + lVar7 * 2 + param_2) = dVar3 - dVar29;
    *(double *)(param_2 + 0x80010 + lVar7 * 2) = dVar3 + dVar29;
    pdVar1 = (double *)(param_2 + 0x10 + lVar7 * 2);
    *pdVar1 = auVar4._0_8_ + auVar12._0_8_;
    pdVar1[1] = auVar4._8_8_ + auVar12._8_8_;
    dVar2 = *(double *)(ff_tx_tab_131072_double + lVar7 + 0x18);
    dVar27 = *(double *)(lVar5 + 0x1d428a8);
    dVar8 = *(double *)(param_2 + 0x80038 + lVar7 * 2);
    dVar3 = *(double *)(param_2 + 0x80030 + lVar7 * 2);
    auVar4 = *(undefined1 (*) [16])(param_2 + 0x30 + lVar7 * 2);
    dVar29 = -(*(double *)(&UNK_00100030 + lVar7 * 2 + param_2) * dVar27) +
             dVar2 * *(double *)(&UNK_00100038 + lVar7 * 2 + param_2);
    dVar28 = dVar2 * *(double *)(&UNK_00100030 + lVar7 * 2 + param_2) +
             *(double *)(&UNK_00100038 + lVar7 * 2 + param_2) * dVar27;
    dVar9 = *(double *)(&UNK_00180030 + lVar7 * 2 + param_2) * dVar27 +
            dVar2 * *(double *)(&UNK_00180038 + lVar7 * 2 + param_2);
    dVar27 = *(double *)(&UNK_00180030 + lVar7 * 2 + param_2) * dVar2 -
             *(double *)(&UNK_00180038 + lVar7 * 2 + param_2) * dVar27;
    dVar2 = dVar27 - dVar28;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = dVar28 + dVar27;
    auVar24._8_8_ = 0;
    auVar24._0_8_ = dVar29 + dVar9;
    auVar12 = vunpcklpd_avx(auVar16,auVar24);
    *(double *)(&UNK_00180038 + lVar7 * 2 + param_2) = dVar8 - dVar2;
    *(double *)(param_2 + 0x80038 + lVar7 * 2) = dVar2 + dVar8;
    dVar29 = dVar29 - dVar9;
    auVar11 = vsubpd_avx(auVar4,auVar12);
    *(undefined1 (*) [16])(&UNK_00100030 + lVar7 * 2 + param_2) = auVar11;
    *(double *)(&UNK_00180030 + lVar7 * 2 + param_2) = dVar3 - dVar29;
    *(double *)(param_2 + 0x80030 + lVar7 * 2) = dVar3 + dVar29;
    pdVar1 = (double *)(param_2 + 0x30 + lVar7 * 2);
    *pdVar1 = auVar4._0_8_ + auVar12._0_8_;
    pdVar1[1] = auVar4._8_8_ + auVar12._8_8_;
    dVar2 = *(double *)(ff_tx_tab_131072_double + lVar7 + 0x28);
    dVar27 = *(double *)(ff_tx_tab_65536_double + lVar5 + 0x1fff8);
    dVar8 = *(double *)(param_2 + 0x80058 + lVar7 * 2);
    dVar3 = *(double *)(param_2 + 0x80050 + lVar7 * 2);
    auVar4 = *(undefined1 (*) [16])(param_2 + 0x50 + lVar7 * 2);
    dVar29 = -(*(double *)(&UNK_00100050 + lVar7 * 2 + param_2) * dVar27) +
             dVar2 * *(double *)(&UNK_00100058 + lVar7 * 2 + param_2);
    dVar28 = dVar2 * *(double *)(&UNK_00100050 + lVar7 * 2 + param_2) +
             *(double *)(&UNK_00100058 + lVar7 * 2 + param_2) * dVar27;
    dVar9 = *(double *)(&UNK_00180050 + lVar7 * 2 + param_2) * dVar27 +
            dVar2 * *(double *)(&UNK_00180058 + lVar7 * 2 + param_2);
    dVar27 = *(double *)(&UNK_00180050 + lVar7 * 2 + param_2) * dVar2 -
             *(double *)(&UNK_00180058 + lVar7 * 2 + param_2) * dVar27;
    dVar2 = dVar27 - dVar28;
    auVar17._8_8_ = 0;
    auVar17._0_8_ = dVar28 + dVar27;
    auVar25._8_8_ = 0;
    auVar25._0_8_ = dVar29 + dVar9;
    auVar12 = vunpcklpd_avx(auVar17,auVar25);
    *(double *)(&UNK_00180058 + lVar7 * 2 + param_2) = dVar8 - dVar2;
    *(double *)(param_2 + 0x80058 + lVar7 * 2) = dVar2 + dVar8;
    dVar29 = dVar29 - dVar9;
    auVar11 = vsubpd_avx(auVar4,auVar12);
    *(undefined1 (*) [16])(&UNK_00100050 + lVar7 * 2 + param_2) = auVar11;
    *(double *)(&UNK_00180050 + lVar7 * 2 + param_2) = dVar3 - dVar29;
    *(double *)(param_2 + 0x80050 + lVar7 * 2) = dVar3 + dVar29;
    pdVar1 = (double *)(param_2 + 0x50 + lVar7 * 2);
    *pdVar1 = auVar4._0_8_ + auVar12._0_8_;
    pdVar1[1] = auVar4._8_8_ + auVar12._8_8_;
    dVar2 = *(double *)(ff_tx_tab_65536_double + lVar5 + 0x1ffe8);
    dVar27 = *(double *)(ff_tx_tab_131072_double + lVar7 + 0x38);
    dVar8 = *(double *)(&UNK_00180078 + lVar7 * 2 + param_2);
    dVar3 = *(double *)(param_2 + 0x80078 + lVar7 * 2);
    dVar29 = *(double *)(param_2 + 0x80070 + lVar7 * 2);
    auVar4 = *(undefined1 (*) [16])(param_2 + 0x70 + lVar7 * 2);
    lVar5 = lVar5 + -0x40;
    dVar9 = -(*(double *)(&UNK_00100070 + lVar7 * 2 + param_2) * dVar2) +
            dVar27 * *(double *)(&UNK_00100078 + lVar7 * 2 + param_2);
    dVar10 = dVar27 * *(double *)(&UNK_00100070 + lVar7 * 2 + param_2) +
             *(double *)(&UNK_00100078 + lVar7 * 2 + param_2) * dVar2;
    dVar28 = *(double *)(&UNK_00180070 + lVar7 * 2 + param_2) * dVar2 + dVar27 * dVar8;
    dVar27 = *(double *)(&UNK_00180070 + lVar7 * 2 + param_2) * dVar27 - dVar8 * dVar2;
    dVar2 = dVar27 - dVar10;
    auVar18._8_8_ = 0;
    auVar18._0_8_ = dVar10 + dVar27;
    auVar26._8_8_ = 0;
    auVar26._0_8_ = dVar9 + dVar28;
    auVar12 = vunpcklpd_avx(auVar18,auVar26);
    *(double *)(&UNK_00180078 + lVar7 * 2 + param_2) = dVar3 - dVar2;
    *(double *)(param_2 + 0x80078 + lVar7 * 2) = dVar2 + dVar3;
    dVar9 = dVar9 - dVar28;
    auVar11 = vsubpd_avx(auVar4,auVar12);
    *(undefined1 (*) [16])(&UNK_00100070 + lVar7 * 2 + param_2) = auVar11;
    *(double *)(&UNK_00180070 + lVar7 * 2 + param_2) = dVar29 - dVar9;
    *(double *)(param_2 + 0x80070 + lVar7 * 2) = dVar29 + dVar9;
    pdVar1 = (double *)(param_2 + 0x70 + lVar7 * 2);
    *pdVar1 = auVar4._0_8_ + auVar12._0_8_;
    pdVar1[1] = auVar4._8_8_ + auVar12._8_8_;
    lVar7 = lVar7 + 0x40;
  } while (iVar6 < 0x4000);
  return;
}

