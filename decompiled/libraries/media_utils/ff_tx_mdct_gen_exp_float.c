/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 ff_tx_mdct_gen_exp_float(uint *param_1,long param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [16];
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auVar9 [16];
  undefined *puVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  double dVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [16];
  undefined1 auVar25 [32];
  undefined1 auVar26 [16];
  ulong uStack_178;
  undefined8 uStack_170;
  ulong uStack_168;
  ulong uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  ulong uStack_148;
  ulong uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  double dStack_118;
  undefined1 auStack_108 [32];
  double dStack_e8;
  undefined8 uStack_e0;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [32];
  double dStack_98;
  double dStack_90;
  double dStack_88;
  double dStack_80;
  double dStack_78;
  double dStack_70;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  double dStack_50;
  double dStack_48;
  double dStack_40;
  
  uVar16 = *(ulong *)(param_1 + 0x24);
  uVar17 = (int)*param_1 >> 1;
  uVar11 = *param_1 & 0xfffffffe;
  if (param_2 == 0) {
    uVar11 = uVar17;
  }
  lVar12 = av_malloc_array((long)(int)uVar11,8);
  *(long *)(param_1 + 4) = lVar12;
  puVar10 = PTR_sincos_0058b818;
  if (lVar12 == 0) {
    return 0xfffffff4;
  }
  if ((int)uVar17 < 1) {
    return 0;
  }
  dStack_118 = (double)(int)uVar17;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar16;
  uVar14 = (ulong)uVar17;
  uVar13 = uVar14;
  if (param_2 == 0) {
    uVar13 = 0;
  }
  lVar12 = lVar12 + uVar13 * 8;
  auVar2 = vcmpsd_avx(auVar2,ZEXT816(0),1);
  auVar19._8_8_ = 0;
  auVar19._0_8_ = dStack_118 + _UNK_005e42d0;
  auStack_128 = vblendvpd_avx(_UNK_005b16d0,auVar19,auVar2);
  dVar18 = SQRT((double)(uVar16 & _UNK_005b00b0));
  if (uVar17 < 4) {
    uVar16 = 0;
  }
  else {
    dStack_58 = auStack_128._0_8_;
    lVar15 = 0;
    uVar16 = (ulong)(uVar17 & 0x7ffffffc);
    iStack_d8 = _UNK_005e4868;
    iStack_d4 = _UNK_005e4868;
    iStack_d0 = _UNK_005e4868;
    iStack_cc = _UNK_005e4868;
    iVar5 = _UNK_005b08e0;
    iVar6 = _UNK_005b08e4;
    iVar7 = _UNK_005b08e8;
    iVar8 = _UNK_005b08ec;
    dStack_e8 = dVar18;
    uStack_e0 = 0;
    dStack_98 = dVar18;
    dStack_90 = dVar18;
    dStack_88 = dVar18;
    dStack_80 = dVar18;
    dStack_78 = dStack_118;
    dStack_70 = dStack_118;
    dStack_68 = dStack_118;
    dStack_60 = dStack_118;
    dStack_50 = dStack_58;
    dStack_48 = dStack_58;
    dStack_40 = dStack_58;
    do {
      auVar4._4_4_ = iVar6;
      auVar4._0_4_ = iVar5;
      auVar4._8_4_ = iVar7;
      auVar4._12_4_ = iVar8;
      auVar3 = vcvtdq2pd_avx(auVar4);
      auVar22._0_8_ = (auVar3._0_8_ + dStack_58) * _UNK_005e46b0;
      auVar22._8_8_ = (auVar3._8_8_ + dStack_50) * _UNK_005e46b0;
      auVar22._16_8_ = (auVar3._16_8_ + dStack_48) * _UNK_005e46b0;
      auVar22._24_8_ = (auVar3._24_8_ + dStack_40) * _UNK_005e46b0;
      auVar3._8_8_ = dStack_70;
      auVar3._0_8_ = dStack_78;
      auVar3._16_8_ = dStack_68;
      auVar3._24_8_ = dStack_60;
      auStack_108 = vdivpd_avx(auVar22,auVar3);
      (*(code *)puVar10)(&uStack_160,&uStack_168);
      auStack_b8._8_8_ = 0;
      auStack_b8._0_8_ = uStack_168;
      auVar2 = vpermilpd_avx(auStack_108._0_16_,1);
      (*(code *)puVar10)(auVar2._0_8_,&uStack_150,&uStack_158);
      auVar2 = vmovhps_avx(auStack_b8._0_16_,uStack_158);
      auStack_b8 = ZEXT1632(auVar2);
      uStack_c0 = auStack_108._24_8_;
      uStack_c8 = auStack_108._16_8_;
      (*(code *)puVar10)(&uStack_140,&uStack_148);
      auStack_108._8_8_ = 0;
      auStack_108._0_8_ = uStack_148;
      auVar9._8_8_ = uStack_c0;
      auVar9._0_8_ = uStack_c8;
      auVar2 = vpermilpd_avx(auVar9,1);
      (*(code *)puVar10)(auVar2._0_8_,&uStack_130,&uStack_138);
      auVar26._8_8_ = 0;
      auVar26._0_8_ = uStack_140;
      auVar2 = vmovhpd_avx(auStack_108._0_16_,uStack_138);
      auVar19 = vmovhpd_avx(auVar26,uStack_130);
      auVar24._8_8_ = 0;
      auVar24._0_8_ = uStack_160;
      auVar4 = vmovhpd_avx(auVar24,uStack_150);
      auVar23._0_8_ = dStack_98 * auStack_b8._0_8_;
      auVar23._8_8_ = dStack_90 * auStack_b8._8_8_;
      auVar23._16_8_ = dStack_88 * auVar2._0_8_;
      auVar23._24_8_ = dStack_80 * auVar2._8_8_;
      auVar2 = vcvtpd2ps_avx(auVar23);
      auVar25._0_8_ = dStack_98 * auVar4._0_8_;
      auVar25._8_8_ = dStack_90 * auVar4._8_8_;
      auVar25._16_8_ = dStack_88 * auVar19._0_8_;
      auVar25._24_8_ = dStack_80 * auVar19._8_8_;
      auVar19 = vcvtpd2ps_avx(auVar25);
      auVar4 = vunpcklps_avx(auVar2,auVar19);
      auVar2 = vunpckhps_avx(auVar2,auVar19);
      *(undefined1 (*) [16])(lVar12 + 0x10 + lVar15) = auVar2;
      *(undefined1 (*) [16])(lVar12 + lVar15) = auVar4;
      lVar15 = lVar15 + 0x20;
      iVar5 = iVar5 + iStack_d8;
      iVar6 = iVar6 + iStack_d4;
      iVar7 = iVar7 + iStack_d0;
      iVar8 = iVar8 + iStack_cc;
    } while ((ulong)(uVar17 >> 2 & 0x1fffffff) << 5 != lVar15);
    dVar18 = dStack_e8;
    if ((uVar17 & 0x7ffffffc) == uVar17) goto code_r0x004e1898;
  }
  puVar10 = PTR_sincos_0058b818;
  do {
    (*(code *)puVar10)(&uStack_170,&uStack_178);
    auVar20._8_8_ = 0;
    auVar20._0_8_ = uStack_178;
    auVar2 = vmovhpd_avx(auVar20,uStack_170);
    auVar21._0_8_ = auVar2._0_8_ * dVar18;
    auVar21._8_8_ = auVar2._8_8_ * dVar18;
    auVar2 = vcvtpd2ps_avx(auVar21);
    uVar1 = vmovlpd_avx(auVar2);
    *(undefined8 *)(lVar12 + uVar16 * 8) = uVar1;
    uVar16 = uVar16 + 1;
  } while (uVar14 != uVar16);
code_r0x004e1898:
  if (param_2 != 0) {
    uVar16 = 0;
    do {
      *(undefined8 *)(*(long *)(param_1 + 4) + uVar16 * 8) =
           *(undefined8 *)
            (*(long *)(param_1 + 4) + ((long)*(int *)(param_2 + uVar16 * 4) + (long)(int)uVar17) * 8
            );
      uVar16 = uVar16 + 1;
    } while (uVar14 != uVar16);
  }
  return 0;
}

