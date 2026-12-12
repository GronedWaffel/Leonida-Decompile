/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_init_tab_131072_int32(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  long lVar11;
  double dVar12;
  undefined8 uVar13;
  undefined1 auVar15 [32];
  undefined1 auVar14 [16];
  undefined1 auVar16 [32];
  double dVar19;
  undefined8 extraout_XMM0_Qb;
  double dVar20;
  double dVar21;
  undefined1 auVar17 [64];
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar18 [64];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auStack_a8 [16];
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  
  iVar10 = _UNK_005e4868;
  uVar9 = _UNK_005e44c8;
  uVar8 = _UNK_005e43e8;
  puVar7 = PTR_cos_0058b880;
  auVar1 = vpmovsxbd_avx(ZEXT416(_UNK_005e4b9c));
  lVar11 = 0;
  do {
    auVar15 = vcvtdq2pd_avx(auVar1);
    dVar12 = auVar15._0_8_ * _UNK_005e4770;
    dVar19 = auVar15._8_8_ * _UNK_005e4770;
    dVar20 = auVar15._16_8_ * _UNK_005e4770;
    dVar21 = auVar15._24_8_ * _UNK_005e4770;
    auStack_a8._0_8_ = (*(code *)puVar7)();
    auStack_a8._8_8_ = extraout_XMM0_Qb;
    auVar3._8_8_ = dVar21;
    auVar3._0_8_ = dVar20;
    auVar3 = vpermilpd_avx(auVar3,1);
    auVar17._0_8_ = (*(code *)puVar7)(auVar3._0_8_);
    auVar17._8_56_ = extraout_var;
    auVar3 = vunpcklpd_avx(auStack_a8,auVar17._0_16_);
    uVar13 = (*(code *)puVar7)();
    auVar2._8_8_ = dVar19;
    auVar2._0_8_ = dVar12;
    auVar4 = vpermilpd_avx(auVar2,1);
    auVar18._0_8_ = (*(code *)puVar7)(auVar4._0_8_);
    auVar18._8_56_ = extraout_var_00;
    auVar4._8_8_ = extraout_XMM0_Qb_00;
    auVar4._0_8_ = uVar13;
    auVar5._8_8_ = uVar8;
    auVar5._0_8_ = uVar8;
    auVar5._16_8_ = uVar8;
    auVar5._24_8_ = uVar8;
    auVar6._8_8_ = uVar9;
    auVar6._0_8_ = uVar9;
    auVar6._16_8_ = uVar9;
    auVar6._24_8_ = uVar9;
    auVar4 = vunpcklpd_avx(auVar4,auVar18._0_16_);
    auVar15._0_8_ = auVar4._0_8_ * _UNK_005e4258;
    auVar15._8_8_ = auVar4._8_8_ * _UNK_005e4258;
    auVar15._16_8_ = auVar3._0_8_ * _UNK_005e4258;
    auVar15._24_8_ = auVar3._8_8_ * _UNK_005e4258;
    auVar3 = vcvtpd2ps_avx(auVar15);
    auVar14 = vshufps_avx(auVar3,auVar3,0xff);
    auVar2 = vshufpd_avx(auVar3,auVar3,1);
    auVar4 = vmovshdup_avx(auVar3);
    auVar22._8_8_ = 0;
    auVar22._0_8_ = (long)ROUND(auVar14._0_4_);
    auVar23._8_8_ = 0;
    auVar23._0_8_ = (long)ROUND(auVar2._0_4_);
    auVar2 = vpunpcklqdq_avx(auVar23,auVar22);
    auVar14._8_8_ = 0;
    auVar14._0_8_ = (long)ROUND(auVar4._0_4_);
    auVar24._8_8_ = 0;
    auVar24._0_8_ = (long)ROUND(auVar3._0_4_);
    auVar3 = vpunpcklqdq_avx(auVar24,auVar14);
    auVar16._16_16_ = ZEXT116(1) * auVar2;
    auVar16._0_16_ = ZEXT116(0) * auVar2 | ZEXT116(1) * auVar3;
    auVar15 = vpcmpgtq_avx2(auVar16,auVar5);
    auVar15 = vblendvpd_avx(auVar5,auVar16,auVar15);
    auVar5 = vpcmpgtq_avx2(auVar6,auVar15);
    auVar15 = vblendvpd_avx(auVar6,auVar15,auVar5);
    auVar3 = vshufps_avx(auVar15._0_16_,auVar15._16_16_,0x88);
    *(undefined1 (*) [16])(ff_tx_tab_131072_int32 + lVar11 * 4) = auVar3;
    iStack_98 = auVar1._0_4_;
    iStack_94 = auVar1._4_4_;
    iStack_90 = auVar1._8_4_;
    iStack_8c = auVar1._12_4_;
    lVar11 = lVar11 + 4;
    auVar1._0_4_ = iStack_98 + iVar10;
    auVar1._4_4_ = iStack_94 + iVar10;
    auVar1._8_4_ = iStack_90 + iVar10;
    auVar1._12_4_ = iStack_8c + iVar10;
  } while (lVar11 != 0x8000);
  ff_tx_tab_131072_int32._131072_4_ = 0;
  return;
}

