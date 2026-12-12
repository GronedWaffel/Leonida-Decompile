/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void ff_tx_init_tab_131072_float(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined *puVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined8 extraout_XMM0_Qb;
  double dVar18;
  double dVar19;
  undefined1 auVar14 [64];
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar15 [64];
  undefined8 extraout_XMM0_Qb_01;
  undefined1 auVar16 [64];
  undefined8 extraout_XMM0_Qb_02;
  undefined1 auVar17 [64];
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [64];
  undefined1 auStack_58 [16];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  
  iVar9 = _UNK_005e4bec;
  puVar8 = PTR_cos_0058b880;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = _UNK_005e4440;
  auVar4 = vpmovsxbd_avx2(auVar1);
  lVar10 = 0;
  do {
    auStack_58 = auVar4._0_16_;
    auVar12 = vcvtdq2pd_avx(auStack_58);
    auVar13 = vcvtdq2pd_avx(auVar4._16_16_);
    dVar18 = auVar13._16_8_ * _UNK_005e4770;
    dVar19 = auVar13._24_8_ * _UNK_005e4770;
    dVar20 = auVar12._0_8_ * _UNK_005e4770;
    dVar21 = auVar12._8_8_ * _UNK_005e4770;
    dVar22 = auVar12._16_8_ * _UNK_005e4770;
    dVar23 = auVar12._24_8_ * _UNK_005e4770;
    auStack_98._8_8_ = auVar13._8_8_ * _UNK_005e4770;
    auStack_98._0_8_ = auVar13._0_8_ * _UNK_005e4770;
    auStack_a8._0_8_ = (*(code *)puVar8)();
    auStack_a8._8_8_ = extraout_XMM0_Qb;
    auVar3._8_8_ = dVar19;
    auVar3._0_8_ = dVar18;
    auVar1 = vpermilpd_avx(auVar3,1);
    auVar14._0_8_ = (*(code *)puVar8)(auVar1._0_8_);
    auVar14._8_56_ = extraout_var;
    auVar1 = vunpcklpd_avx(auStack_a8,auVar14._0_16_);
    uVar11 = (*(code *)puVar8)();
    auVar3 = vpermilpd_avx(auStack_98._0_16_,1);
    auVar15._0_8_ = (*(code *)puVar8)(auVar3._0_8_);
    auVar15._8_56_ = extraout_var_00;
    auVar2._8_8_ = extraout_XMM0_Qb_00;
    auVar2._0_8_ = uVar11;
    auVar3 = vunpcklpd_avx(auVar2,auVar15._0_16_);
    auVar12._16_16_ = auVar1;
    auVar12._0_16_ = auVar3;
    auVar7._8_8_ = dVar23;
    auVar7._0_8_ = dVar22;
    auStack_a8._0_8_ = (*(code *)puVar8)();
    auStack_a8._8_8_ = extraout_XMM0_Qb_01;
    auVar1 = vpermilpd_avx(auVar7,1);
    auVar16._0_8_ = (*(code *)puVar8)(auVar1._0_8_);
    auVar16._8_56_ = extraout_var_01;
    auVar3 = vunpcklpd_avx(auStack_a8,auVar16._0_16_);
    uVar11 = (*(code *)puVar8)();
    auVar6._8_8_ = dVar21;
    auVar6._0_8_ = dVar20;
    auVar1 = vpermilpd_avx(auVar6,1);
    auVar17._0_8_ = (*(code *)puVar8)(auVar1._0_8_);
    auVar17._8_56_ = extraout_var_02;
    auVar5._8_8_ = extraout_XMM0_Qb_02;
    auVar5._0_8_ = uVar11;
    auVar2 = vunpcklpd_avx(auVar5,auVar17._0_16_);
    auVar1 = vcvtpd2ps_avx(auVar12);
    auVar13._16_16_ = auVar3;
    auVar13._0_16_ = auVar2;
    auVar3 = vcvtpd2ps_avx(auVar13);
    *(undefined1 (*) [16])(ff_tx_tab_131072_float + lVar10 * 4 + 0x10) = auVar1;
    *(undefined1 (*) [16])(ff_tx_tab_131072_float + lVar10 * 4) = auVar3;
    auStack_58._0_4_ = auVar4._0_4_;
    auStack_58._4_4_ = auVar4._4_4_;
    auStack_58._8_4_ = auVar4._8_4_;
    auStack_58._12_4_ = auVar4._12_4_;
    iStack_48 = auVar4._16_4_;
    iStack_44 = auVar4._20_4_;
    iStack_40 = auVar4._24_4_;
    iStack_3c = auVar4._28_4_;
    lVar10 = lVar10 + 8;
    auVar4._0_4_ = auStack_58._0_4_ + iVar9;
    auVar4._4_4_ = auStack_58._4_4_ + iVar9;
    auVar4._8_4_ = auStack_58._8_4_ + iVar9;
    auVar4._12_4_ = auStack_58._12_4_ + iVar9;
    auVar4._16_4_ = iStack_48 + iVar9;
    auVar4._20_4_ = iStack_44 + iVar9;
    auVar4._24_4_ = iStack_40 + iVar9;
    auVar4._28_4_ = iStack_3c + iVar9;
  } while (lVar10 != 0x8000);
  ff_tx_tab_131072_float._131072_4_ = 0;
  return;
}

