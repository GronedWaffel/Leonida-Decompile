/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 ff_tx_mdct_gen_exp_int32(uint *param_1,long param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined *puVar11;
  double dVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  double dStack_1b8;
  double dStack_1b0;
  ulong uStack_1a8;
  ulong uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  ulong uStack_188;
  ulong uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  double dStack_158;
  undefined1 auStack_148 [32];
  int iStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  double dStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [32];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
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
  
  uVar19 = *(ulong *)(param_1 + 0x24);
  uVar20 = (int)*param_1 >> 1;
  uVar13 = *param_1 & 0xfffffffe;
  if (param_2 == 0) {
    uVar13 = uVar20;
  }
  lVar14 = av_malloc_array((long)(int)uVar13,8);
  *(long *)(param_1 + 4) = lVar14;
  puVar11 = PTR_sincos_0058b818;
  if (lVar14 == 0) {
    return 0xfffffff4;
  }
  if ((int)uVar20 < 1) {
    return 0;
  }
  dStack_158 = (double)(int)uVar20;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar19;
  uVar18 = (ulong)uVar20;
  uVar16 = uVar18;
  if (param_2 == 0) {
    uVar16 = 0;
  }
  auVar1 = vcmpsd_avx(auVar1,ZEXT816(0),1);
  auVar21._8_8_ = 0;
  auVar21._0_8_ = dStack_158 + _UNK_005e42d0;
  auStack_168 = vblendvpd_avx(_UNK_005b16d0,auVar21,auVar1);
  uStack_110 = 0;
  dStack_118 = SQRT((double)(uVar19 & _UNK_005b00b0));
  if (uVar20 < 4) {
    uVar19 = 0;
  }
  else {
    lVar15 = lVar14 + uVar16 * 8;
    dStack_58 = auStack_168._0_8_;
    lVar17 = 0;
    uVar19 = (ulong)(uVar20 & 0x7ffffffc);
    uStack_b8 = _UNK_005e43e8;
    uStack_b0 = _UNK_005e43e8;
    uStack_a8 = _UNK_005e43e8;
    uStack_a0 = _UNK_005e43e8;
    iStack_128 = _UNK_005e4868;
    iStack_124 = _UNK_005e4868;
    iStack_120 = _UNK_005e4868;
    iStack_11c = _UNK_005e4868;
    uStack_d8 = _UNK_005e44c8;
    uStack_d0 = _UNK_005e44c8;
    uStack_c8 = _UNK_005e44c8;
    uStack_c0 = _UNK_005e44c8;
    iVar3 = _UNK_005b08e0;
    iVar4 = _UNK_005b08e4;
    iVar5 = _UNK_005b08e8;
    iVar6 = _UNK_005b08ec;
    dStack_98 = dStack_118;
    dStack_90 = dStack_118;
    dStack_88 = dStack_118;
    dStack_80 = dStack_118;
    dStack_78 = dStack_158;
    dStack_70 = dStack_158;
    dStack_68 = dStack_158;
    dStack_60 = dStack_158;
    dStack_50 = dStack_58;
    dStack_48 = dStack_58;
    dStack_40 = dStack_58;
    do {
      auVar7._4_4_ = iVar4;
      auVar7._0_4_ = iVar3;
      auVar7._8_4_ = iVar5;
      auVar7._12_4_ = iVar6;
      auVar2 = vcvtdq2pd_avx(auVar7);
      auVar23._0_8_ = (auVar2._0_8_ + dStack_58) * _UNK_005e46b0;
      auVar23._8_8_ = (auVar2._8_8_ + dStack_50) * _UNK_005e46b0;
      auVar23._16_8_ = (auVar2._16_8_ + dStack_48) * _UNK_005e46b0;
      auVar23._24_8_ = (auVar2._24_8_ + dStack_40) * _UNK_005e46b0;
      auVar2._8_8_ = dStack_70;
      auVar2._0_8_ = dStack_78;
      auVar2._16_8_ = dStack_68;
      auVar2._24_8_ = dStack_60;
      auStack_148 = vdivpd_avx(auVar23,auVar2);
      (*(code *)puVar11)(&uStack_1a0,&uStack_1a8);
      auStack_f8._8_8_ = 0;
      auStack_f8._0_8_ = uStack_1a8;
      auVar1 = vpermilpd_avx(auStack_148._0_16_,1);
      (*(code *)puVar11)(auVar1._0_8_,&uStack_190,&uStack_198);
      auVar1 = vmovhps_avx(auStack_f8._0_16_,uStack_198);
      auStack_f8 = ZEXT1632(auVar1);
      uStack_100 = auStack_148._24_8_;
      uStack_108 = auStack_148._16_8_;
      (*(code *)puVar11)(&uStack_180,&uStack_188);
      auStack_148._8_8_ = 0;
      auStack_148._0_8_ = uStack_188;
      auVar8._8_8_ = uStack_100;
      auVar8._0_8_ = uStack_108;
      auVar1 = vpermilpd_avx(auVar8,1);
      (*(code *)puVar11)(auVar1._0_8_,&uStack_170,&uStack_178);
      auVar10._8_8_ = uStack_b0;
      auVar10._0_8_ = uStack_b8;
      auVar10._16_8_ = uStack_a8;
      auVar10._24_8_ = uStack_a0;
      auVar9._8_8_ = uStack_d0;
      auVar9._0_8_ = uStack_d8;
      auVar9._16_8_ = uStack_c8;
      auVar9._24_8_ = uStack_c0;
      auVar1 = vmovhpd_avx(auStack_148._0_16_,uStack_178);
      auVar24._0_8_ = dStack_98 * auStack_f8._0_8_ * _UNK_005e4258;
      auVar24._8_8_ = dStack_90 * auStack_f8._8_8_ * _UNK_005e4258;
      auVar24._16_8_ = dStack_88 * auVar1._0_8_ * _UNK_005e4258;
      auVar24._24_8_ = dStack_80 * auVar1._8_8_ * _UNK_005e4258;
      auVar1 = vcvtpd2ps_avx(auVar24);
      auVar8 = vshufps_avx(auVar1,auVar1,0xff);
      auVar7 = vshufpd_avx(auVar1,auVar1,1);
      auVar21 = vmovshdup_avx(auVar1);
      auVar26._8_8_ = 0;
      auVar26._0_8_ = (long)ROUND(auVar8._0_4_);
      auVar31._8_8_ = 0;
      auVar31._0_8_ = (long)ROUND(auVar7._0_4_);
      auVar7 = vpunpcklqdq_avx(auVar31,auVar26);
      auVar22._8_8_ = 0;
      auVar22._0_8_ = (long)ROUND(auVar21._0_4_);
      auVar32._8_8_ = 0;
      auVar32._0_8_ = (long)ROUND(auVar1._0_4_);
      auVar1 = vpunpcklqdq_avx(auVar32,auVar22);
      auVar33._8_8_ = 0;
      auVar33._0_8_ = uStack_180;
      auVar25._16_16_ = ZEXT116(1) * auVar7;
      auVar25._0_16_ = ZEXT116(0) * auVar7 | ZEXT116(1) * auVar1;
      auVar1 = vmovhpd_avx(auVar33,uStack_170);
      auVar2 = vpcmpgtq_avx2(auVar25,auVar10);
      auVar2 = vblendvpd_avx(auVar10,auVar25,auVar2);
      auVar23 = vpcmpgtq_avx2(auVar9,auVar2);
      auVar2 = vblendvpd_avx(auVar9,auVar2,auVar23);
      auVar8 = vshufps_avx(auVar2._0_16_,auVar2._16_16_,0x88);
      auVar27._8_8_ = 0;
      auVar27._0_8_ = uStack_1a0;
      auVar21 = vmovhpd_avx(auVar27,uStack_190);
      auVar29._0_8_ = dStack_98 * auVar21._0_8_ * _UNK_005e4258;
      auVar29._8_8_ = dStack_90 * auVar21._8_8_ * _UNK_005e4258;
      auVar29._16_8_ = dStack_88 * auVar1._0_8_ * _UNK_005e4258;
      auVar29._24_8_ = dStack_80 * auVar1._8_8_ * _UNK_005e4258;
      auVar1 = vcvtpd2ps_avx(auVar29);
      auVar22 = vshufps_avx(auVar1,auVar1,0xff);
      auVar7 = vshufpd_avx(auVar1,auVar1,1);
      auVar21 = vmovshdup_avx(auVar1);
      auVar34._8_8_ = 0;
      auVar34._0_8_ = (long)ROUND(auVar22._0_4_);
      auVar35._8_8_ = 0;
      auVar35._0_8_ = (long)ROUND(auVar7._0_4_);
      auVar7 = vpunpcklqdq_avx(auVar35,auVar34);
      auVar28._8_8_ = 0;
      auVar28._0_8_ = (long)ROUND(auVar21._0_4_);
      auVar36._8_8_ = 0;
      auVar36._0_8_ = (long)ROUND(auVar1._0_4_);
      auVar1 = vpunpcklqdq_avx(auVar36,auVar28);
      auVar30._16_16_ = ZEXT116(1) * auVar7;
      auVar30._0_16_ = ZEXT116(0) * auVar7 | ZEXT116(1) * auVar1;
      auVar2 = vpcmpgtq_avx2(auVar30,auVar10);
      auVar2 = vblendvpd_avx(auVar10,auVar30,auVar2);
      auVar23 = vpcmpgtq_avx2(auVar9,auVar2);
      auVar2 = vblendvpd_avx(auVar9,auVar2,auVar23);
      auVar1 = vshufps_avx(auVar2._0_16_,auVar2._16_16_,0x88);
      auVar21 = vunpcklps_avx(auVar8,auVar1);
      auVar1 = vunpckhps_avx(auVar8,auVar1);
      *(undefined1 (*) [16])(lVar15 + 0x10 + lVar17) = auVar1;
      *(undefined1 (*) [16])(lVar15 + lVar17) = auVar21;
      lVar17 = lVar17 + 0x20;
      iVar3 = iVar3 + iStack_128;
      iVar4 = iVar4 + iStack_124;
      iVar5 = iVar5 + iStack_120;
      iVar6 = iVar6 + iStack_11c;
    } while ((ulong)(uVar20 >> 2 & 0x1fffffff) << 5 != lVar17);
    if ((uVar20 & 0x7ffffffc) == uVar20) goto code_r0x004ed74d;
  }
  puVar11 = PTR_sincos_0058b818;
  lVar14 = lVar14 + 4 + uVar16 * 8;
  do {
    (*(code *)puVar11)(&dStack_1b0,&dStack_1b8);
    dVar12 = _UNK_005e4258;
    lVar15 = (long)ROUND((float)(dStack_118 * dStack_1b8 * _UNK_005e4258));
    if (lVar15 < -0x7fffffff) {
      lVar15 = -0x80000000;
    }
    if (0x7ffffffe < lVar15) {
      lVar15 = 0x7fffffff;
    }
    *(int *)(lVar14 + -4 + uVar19 * 8) = (int)lVar15;
    lVar15 = (long)ROUND((float)(dStack_118 * dStack_1b0 * dVar12));
    if (lVar15 < -0x7fffffff) {
      lVar15 = -0x80000000;
    }
    if (0x7ffffffe < lVar15) {
      lVar15 = 0x7fffffff;
    }
    *(int *)(lVar14 + uVar19 * 8) = (int)lVar15;
    uVar19 = uVar19 + 1;
  } while (uVar18 != uVar19);
code_r0x004ed74d:
  if (param_2 != 0) {
    uVar19 = 0;
    do {
      *(undefined8 *)(*(long *)(param_1 + 4) + uVar19 * 8) =
           *(undefined8 *)
            (*(long *)(param_1 + 4) + ((long)*(int *)(param_2 + uVar19 * 4) + (long)(int)uVar20) * 8
            );
      uVar19 = uVar19 + 1;
    } while (uVar18 != uVar19);
  }
  return 0;
}

