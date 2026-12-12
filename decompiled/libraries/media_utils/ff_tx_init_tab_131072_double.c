/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void ff_tx_init_tab_131072_double(void)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined *puVar6;
  int iVar7;
  long lVar8;
  double dVar9;
  undefined8 uVar10;
  double dVar13;
  undefined8 extraout_XMM0_Qb;
  double dVar14;
  double dVar15;
  undefined1 auVar11 [64];
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar12 [64];
  undefined1 auStack_78 [16];
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  
  iVar7 = _UNK_005e4868;
  puVar6 = PTR_cos_0058b880;
  auVar2 = vpmovsxbd_avx(ZEXT416(_UNK_005e4b9c));
  lVar8 = 0;
  do {
    auVar1 = vcvtdq2pd_avx(auVar2);
    dVar9 = auVar1._0_8_ * _UNK_005e4770;
    dVar13 = auVar1._8_8_ * _UNK_005e4770;
    dVar14 = auVar1._16_8_ * _UNK_005e4770;
    dVar15 = auVar1._24_8_ * _UNK_005e4770;
    auStack_78._0_8_ = (*(code *)puVar6)();
    auStack_78._8_8_ = extraout_XMM0_Qb;
    auVar3._8_8_ = dVar13;
    auVar3._0_8_ = dVar9;
    auVar3 = vpermilpd_avx(auVar3,1);
    auVar11._0_8_ = (*(code *)puVar6)(auVar3._0_8_);
    auVar11._8_56_ = extraout_var;
    auVar3 = vunpcklpd_avx(auStack_78,auVar11._0_16_);
    uVar10 = (*(code *)puVar6)();
    auVar5._8_8_ = dVar15;
    auVar5._0_8_ = dVar14;
    auVar4 = vpermilpd_avx(auVar5,1);
    auVar12._0_8_ = (*(code *)puVar6)(auVar4._0_8_);
    auVar12._8_56_ = extraout_var_00;
    auVar4._8_8_ = extraout_XMM0_Qb_00;
    auVar4._0_8_ = uVar10;
    auVar4 = vunpcklpd_avx(auVar4,auVar12._0_16_);
    auStack_78._0_8_ = auVar3._0_8_;
    auStack_78._8_8_ = auVar3._8_8_;
    *(undefined1 (*) [16])(ff_tx_tab_131072_double + lVar8 * 8 + 0x10) = auVar4;
    iStack_68 = auVar2._0_4_;
    iStack_64 = auVar2._4_4_;
    iStack_60 = auVar2._8_4_;
    iStack_5c = auVar2._12_4_;
    auVar2._0_4_ = iStack_68 + iVar7;
    auVar2._4_4_ = iStack_64 + iVar7;
    auVar2._8_4_ = iStack_60 + iVar7;
    auVar2._12_4_ = iStack_5c + iVar7;
    *(undefined8 *)(ff_tx_tab_131072_double + lVar8 * 8) = auStack_78._0_8_;
    *(undefined8 *)(ff_tx_tab_131072_double + lVar8 * 8 + 8) = auStack_78._8_8_;
    lVar8 = lVar8 + 4;
  } while (lVar8 != 0x8000);
  ff_tx_tab_131072_double._262144_8_ = 0;
  return;
}

