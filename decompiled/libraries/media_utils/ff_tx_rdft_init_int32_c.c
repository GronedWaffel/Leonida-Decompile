/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8
ff_tx_rdft_init_int32_c
          (long param_1,undefined8 param_2,ulong param_3,undefined8 param_4,int param_5,int param_6,
          float *param_7)

{
  float fVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined *puVar12;
  int iVar13;
  undefined8 uVar14;
  undefined1 (*pauVar15) [16];
  ulong uVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  double dVar22;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined8 uVar23;
  undefined1 auVar26 [16];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar35 [64];
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar36 [64];
  undefined8 extraout_XMM0_Qb_01;
  undefined1 auVar37 [64];
  undefined8 extraout_XMM0_Qb_02;
  undefined1 auVar38 [64];
  undefined1 auVar31 [32];
  undefined8 extraout_XMM0_Qb_03;
  undefined8 extraout_XMM0_Qb_04;
  undefined8 extraout_XMM0_Qb_05;
  undefined8 extraout_XMM0_Qb_06;
  undefined8 extraout_XMM0_Qb_07;
  undefined8 extraout_XMM0_Qb_08;
  undefined8 extraout_XMM0_Qb_09;
  undefined1 auVar39 [64];
  undefined1 auVar41 [16];
  double dVar40;
  undefined1 auVar42 [16];
  double dVar50;
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  double dVar49;
  double dVar51;
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [32];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [32];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [32];
  undefined1 auVar70 [32];
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  double dStack_1c8;
  undefined1 auStack_178 [16];
  undefined1 auStack_158 [16];
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  undefined1 auVar32 [32];
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  undefined1 extraout_var_03 [56];
  
  fVar1 = *param_7;
  *(double *)(param_1 + 0x90) = (double)fVar1;
  *(float *)(param_1 + 0x8c) = fVar1;
  uVar14 = ff_tx_init_subtx(param_1,4,param_3 & 0xffffffffffffffe7,0,param_5 >> 1,param_6,param_7);
  if ((int)uVar14 == 0) {
    uVar19 = param_5 + 3 >> 2;
    pauVar15 = (undefined1 (*) [16])av_mallocz((long)(int)(uVar19 * 2) * 8 + 0x40);
    *(undefined1 (**) [16])(param_1 + 0x10) = pauVar15;
    dVar40 = _UNK_005e43c8;
    dVar22 = _UNK_005e4258;
    if (pauVar15 == (undefined1 (*) [16])0x0) {
      uVar14 = 0xfffffff4;
    }
    else {
      dVar49 = *(double *)(param_1 + 0x90);
      if (param_6 == 0) {
        dVar50 = dVar49 * _UNK_005e43c8;
        dVar51 = dVar49;
      }
      else {
        dVar49 = dVar49 + dVar49;
        dVar50 = dVar49 * _UNK_005e43c8;
        dVar51 = dVar50;
      }
      auVar70._8_8_ = _UNK_005e44c8;
      auVar70._0_8_ = _UNK_005e44c8;
      auVar70._16_8_ = _UNK_005e44c8;
      auVar70._24_8_ = _UNK_005e44c8;
      auVar69._8_8_ = _UNK_005e43e8;
      auVar69._0_8_ = _UNK_005e43e8;
      auVar69._16_8_ = _UNK_005e43e8;
      auVar69._24_8_ = _UNK_005e43e8;
      auVar60._8_8_ = 0;
      auVar60._0_8_ = (long)ROUND((float)(dVar49 * _UNK_005e46d8));
      auVar62._8_8_ = 0;
      auVar62._0_8_ = (long)ROUND((float)(dVar49 * _UNK_005e4258));
      auVar60 = vpunpcklqdq_avx(auVar62,auVar60);
      lVar17 = (long)ROUND((float)(dVar50 * _UNK_005e4258));
      auVar63._8_8_ = (long)ROUND((float)(dVar51 * _UNK_005e4258));
      auVar63._0_8_ = (long)ROUND((float)(dVar51 * _UNK_005e4258));
      auVar31._16_16_ = ZEXT116(1) * auVar60;
      auVar31._0_16_ = ZEXT116(0) * auVar60 | ZEXT116(1) * auVar63;
      if (lVar17 < -0x7fffffff) {
        lVar17 = -0x80000000;
      }
      auVar6 = vpcmpgtq_avx2(auVar31,auVar69);
      if (0x7ffffffe < lVar17) {
        lVar17 = 0x7fffffff;
      }
      auVar31 = vblendvpd_avx(auVar69,auVar31,auVar6);
      auVar6 = vpcmpgtq_avx2(auVar70,auVar31);
      auVar31 = vblendvpd_avx(auVar70,auVar31,auVar6);
      auVar60 = vshufps_avx(auVar31._0_16_,auVar31._16_16_,0x88);
      *pauVar15 = auVar60;
      *(int *)pauVar15[1] = (int)lVar17;
      uVar16 = _UNK_005e43e0;
      if ((param_3 & 8) == 0) {
        lVar18 = (long)ROUND((float)(dVar49 * _UNK_005e4370 * _UNK_005e4258));
        lVar17 = -0x80000000;
        if (-0x80000000 < lVar18) {
          lVar17 = lVar18;
        }
        if (0x7ffffffe < lVar17) {
          lVar17 = 0x7fffffff;
        }
        iVar13 = (int)lVar17;
      }
      else {
        iVar13 = (int)(_UNK_005e4860 / *(float *)(param_1 + 0x8c));
      }
      *(int *)(pauVar15[1] + 4) = iVar13;
      lVar17 = (long)ROUND((float)((dVar40 - (double)param_6) * dVar49 * dVar22));
      if (lVar17 < -0x7fffffff) {
        lVar17 = -0x80000000;
      }
      if (0x7ffffffe < lVar17) {
        lVar17 = 0x7fffffff;
      }
      *(int *)(pauVar15[1] + 8) = (int)lVar17;
      lVar18 = (long)ROUND((float)(dVar49 * (double)((ulong)(dVar40 - (double)param_6) ^ uVar16) *
                                  dVar22));
      lVar17 = -0x80000000;
      if (-0x80000000 < lVar18) {
        lVar17 = lVar18;
      }
      if (0x7ffffffe < lVar17) {
        lVar17 = 0x7fffffff;
      }
      *(int *)(pauVar15[1] + 0xc) = (int)lVar17;
      iVar13 = _UNK_005e4bec;
      puVar12 = PTR_cos_0058b880;
      if (0 < (int)uVar19) {
        auVar66._8_8_ = _UNK_005e43e0;
        auVar66._0_8_ = _UNK_005e43e0;
        auVar66._16_8_ = _UNK_005e43e0;
        auVar66._24_8_ = _UNK_005e43e0;
        uVar16 = (ulong)uVar19;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = _UNK_005e4440;
        auVar6 = vpmovsxbd_avx2(auVar2);
        auVar44 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4b9c));
        auVar31 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4840));
        uVar21 = 0;
        lVar17 = uVar16 - 1;
        uVar20 = (ulong)(uVar19 + 7 & 0xfffffff8);
        dVar22 = _UNK_005e4630 / (double)param_5;
        auVar43._8_8_ = lVar17;
        auVar43._0_8_ = lVar17;
        auVar43._16_8_ = lVar17;
        auVar43._24_8_ = lVar17;
        do {
          auVar27._8_8_ = uVar21;
          auVar27._0_8_ = uVar21;
          auVar27._16_8_ = uVar21;
          auVar27._24_8_ = uVar21;
          auVar44 = vpor_avx2(auVar27,auVar44);
          auVar31 = vpor_avx2(auVar27,auVar31);
          auVar31 = vpcmpgtq_avx2(auVar31 ^ auVar66,auVar43 ^ auVar66);
          auVar44 = vpcmpgtq_avx2(auVar44 ^ auVar66,auVar43 ^ auVar66);
          auVar31 = vpackssdw_avx2(auVar44,auVar31);
          auVar44 = vpcmpeqd_avx2(auVar44,auVar44);
          auVar60 = vpackssdw_avx(SUB3216(auVar31 ^ auVar44,0),SUB3216(auVar31 ^ auVar44,0x10));
          auVar60 = vpshufd_avx(auVar60,0xd8);
          auVar31 = vcvtdq2pd_avx(auVar6._16_16_);
          auVar44 = vpmovzxwd_avx2(auVar60);
          auVar28 = vpslld_avx2(auVar44,0x1f);
          auVar44 = vcvtdq2pd_avx(auVar6._0_16_);
          auStack_1d8._8_8_ = dVar22 * auVar44._8_8_;
          auStack_1d8._0_8_ = dVar22 * auVar44._0_8_;
          auStack_1f8._8_8_ = dVar22 * auVar44._24_8_;
          auStack_1f8._0_8_ = dVar22 * auVar44._16_8_;
          auStack_1e8._0_8_ = (*(code *)puVar12)();
          auStack_1e8._8_8_ = extraout_XMM0_Qb;
          auVar60 = vpermilpd_avx(auStack_1f8,1);
          auVar35._0_8_ = (*(code *)puVar12)(auVar60._0_8_);
          auVar35._8_56_ = extraout_var;
          auVar60 = vunpcklpd_avx(auStack_1e8,auVar35._0_16_);
          auStack_1f8._0_8_ = (*(code *)puVar12)();
          auStack_1f8._8_8_ = extraout_XMM0_Qb_00;
          auVar62 = vpermilpd_avx(auStack_1d8,1);
          auVar36._0_8_ = (*(code *)puVar12)(auVar62._0_8_);
          auVar36._8_56_ = extraout_var_00;
          auVar62 = vunpcklpd_avx(auStack_1f8,auVar36._0_16_);
          auVar4._8_8_ = dVar22 * auVar31._24_8_;
          auVar4._0_8_ = dVar22 * auVar31._16_8_;
          auStack_1e8._0_8_ = (*(code *)puVar12)();
          auStack_1e8._8_8_ = auVar60._8_8_;
          uVar14 = auStack_1e8._8_8_;
          auStack_1e8._8_8_ = extraout_XMM0_Qb_01;
          auVar63 = vpermilpd_avx(auVar4,1);
          auVar37._0_8_ = (*(code *)puVar12)(auVar63._0_8_);
          auVar37._8_56_ = extraout_var_01;
          auVar63 = vunpcklpd_avx(auStack_1e8,auVar37._0_16_);
          auStack_1f8._0_8_ = (*(code *)puVar12)();
          auStack_1f8._8_8_ = extraout_XMM0_Qb_02;
          auVar5._8_8_ = dVar22 * auVar31._8_8_;
          auVar5._0_8_ = dVar22 * auVar31._0_8_;
          auVar2 = vpermilpd_avx(auVar5,1);
          auVar38._0_8_ = (*(code *)puVar12)(auVar2._0_8_);
          auVar38._8_56_ = extraout_var_02;
          iStack_138 = auVar6._0_4_;
          iStack_134 = auVar6._4_4_;
          iStack_130 = auVar6._8_4_;
          iStack_12c = auVar6._12_4_;
          iStack_128 = auVar6._16_4_;
          iStack_124 = auVar6._20_4_;
          iStack_120 = auVar6._24_4_;
          iStack_11c = auVar6._28_4_;
          auVar2 = vunpcklpd_avx(auStack_1f8,auVar38._0_16_);
          auStack_1d8._0_8_ = auVar62._0_8_;
          auStack_1d8._8_8_ = auVar62._8_8_;
          dStack_1c8 = auVar60._0_8_;
          auVar44._0_8_ = _UNK_005e4258 * (double)auStack_1d8._0_8_;
          auVar44._8_8_ = _UNK_005e4258 * (double)auStack_1d8._8_8_;
          auVar44._16_8_ = _UNK_005e4258 * dStack_1c8;
          auVar44._24_8_ = _UNK_005e4258 * (double)uVar14;
          auVar6._0_4_ = iStack_138 + iVar13;
          auVar6._4_4_ = iStack_134 + iVar13;
          auVar6._8_4_ = iStack_130 + iVar13;
          auVar6._12_4_ = iStack_12c + iVar13;
          auVar6._16_4_ = iStack_128 + iVar13;
          auVar6._20_4_ = iStack_124 + iVar13;
          auVar6._24_4_ = iStack_120 + iVar13;
          auVar6._28_4_ = iStack_11c + iVar13;
          auVar55._0_8_ = auVar2._0_8_ * _UNK_005e4258;
          auVar55._8_8_ = auVar2._8_8_ * _UNK_005e4258;
          auVar55._16_8_ = auVar63._0_8_ * _UNK_005e4258;
          auVar55._24_8_ = auVar63._8_8_ * _UNK_005e4258;
          auVar60 = vcvtpd2ps_avx(auVar44);
          auVar62 = vcvtpd2ps_avx(auVar55);
          auVar4 = vshufpd_avx(auVar60,auVar60,1);
          auVar24 = vshufps_avx(auVar62,auVar62,0xff);
          auVar5 = vshufpd_avx(auVar62,auVar62,1);
          auVar63 = vmovshdup_avx(auVar62);
          auVar65 = vshufps_avx(auVar60,auVar60,0xff);
          auVar2 = vmovshdup_avx(auVar60);
          auVar61._8_8_ = 0;
          auVar61._0_8_ = (long)ROUND(auVar24._0_4_);
          auVar64._8_8_ = 0;
          auVar64._0_8_ = (long)ROUND(auVar5._0_4_);
          auVar5 = vpunpcklqdq_avx(auVar64,auVar61);
          auVar41._8_8_ = 0;
          auVar41._0_8_ = (long)ROUND(auVar63._0_4_);
          auVar56._8_8_ = 0;
          auVar56._0_8_ = (long)ROUND(auVar62._0_4_);
          auVar62 = vpunpcklqdq_avx(auVar56,auVar41);
          auVar44 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4b9c));
          auVar45._16_16_ = ZEXT116(1) * auVar5;
          auVar45._0_16_ = ZEXT116(0) * auVar5 | ZEXT116(1) * auVar62;
          auVar31 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4840));
          auVar52._8_8_ = 0;
          auVar52._0_8_ = (long)ROUND(auVar65._0_4_);
          auVar67._8_8_ = 0;
          auVar67._0_8_ = (long)ROUND(auVar4._0_4_);
          auVar62 = vpunpcklqdq_avx(auVar67,auVar52);
          auVar24._8_8_ = 0;
          auVar24._0_8_ = (long)ROUND(auVar2._0_4_);
          auVar65._8_8_ = 0;
          auVar65._0_8_ = (long)ROUND(auVar60._0_4_);
          auVar60 = vpunpcklqdq_avx(auVar65,auVar24);
          auVar29._16_16_ = ZEXT116(1) * auVar62;
          auVar29._0_16_ = ZEXT116(0) * auVar62 | ZEXT116(1) * auVar60;
          auVar27 = vpcmpgtq_avx2(auVar29,auVar69);
          auVar27 = vblendvpd_avx(auVar69,auVar29,auVar27);
          auVar29 = vpcmpgtq_avx2(auVar45,auVar69);
          auVar29 = vblendvpd_avx(auVar69,auVar45,auVar29);
          auVar45 = vpcmpgtq_avx2(auVar70,auVar29);
          auVar29 = vblendvpd_avx(auVar70,auVar29,auVar45);
          auVar45 = vpcmpgtq_avx2(auVar70,auVar27);
          auVar27 = vblendvpd_avx(auVar70,auVar27,auVar45);
          auVar27 = vshufps_avx(auVar27,auVar29,0x88);
          auVar27 = vpermpd_avx2(auVar27,0xd8);
          auVar27 = vpmaskmovd_avx2(auVar28,auVar27);
          *(undefined1 (*) [32])(pauVar15[2] + uVar21 * 4) = auVar27;
          uVar21 = uVar21 + 8;
        } while (uVar20 != uVar21);
        uVar21 = 0;
        lVar17 = uVar16 - 1;
        auVar30._8_8_ = lVar17;
        auVar30._0_8_ = lVar17;
        auVar30._16_8_ = lVar17;
        auVar30._24_8_ = lVar17;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = _UNK_005e4440;
        auVar28 = vpmovsxbd_avx2(auVar3);
        do {
          auVar31 = vpslld_avx2(auVar28,2);
          auVar11._4_4_ = param_5;
          auVar11._0_4_ = param_5;
          auVar11._8_4_ = param_5;
          auVar11._12_4_ = param_5;
          auVar11._16_4_ = param_5;
          auVar11._20_4_ = param_5;
          auVar11._24_4_ = param_5;
          auVar11._28_4_ = param_5;
          auVar6 = vpsubd_avx2(auVar11,auVar31);
          auVar31 = vcvtdq2pd_avx(auVar6._0_16_);
          auVar6 = vcvtdq2pd_avx(auVar6._16_16_);
          dVar51 = auVar31._24_8_ * _UNK_005e4448;
          dVar40 = dVar22 * auVar31._0_8_ * _UNK_005e4448;
          dVar49 = dVar22 * auVar31._8_8_ * _UNK_005e4448;
          dVar50 = dVar22 * auVar31._16_8_ * _UNK_005e4448;
          auVar25._0_8_ = dVar22 * auVar6._0_8_ * _UNK_005e4448;
          auVar25._8_8_ = dVar22 * auVar6._8_8_ * _UNK_005e4448;
          auVar32._16_8_ = dVar22 * auVar6._16_8_ * _UNK_005e4448;
          auVar32._0_16_ = auVar25;
          auVar32._24_8_ = dVar22 * auVar6._24_8_ * _UNK_005e4448;
          vshufpd_avx(auVar25,auVar25,1);
          auStack_158._0_8_ = (*(code *)puVar12)();
          auStack_158._8_8_ = extraout_XMM0_Qb_03;
          auStack_1e8._0_8_ = (*(code *)puVar12)();
          auStack_1e8._8_8_ = extraout_XMM0_Qb_04;
          vshufpd_avx(auVar32._16_16_,auVar32._16_16_,1);
          auStack_1d8._0_8_ = (*(code *)puVar12)();
          auStack_1d8._8_8_ = extraout_XMM0_Qb_05;
          auStack_1f8._0_8_ = (*(code *)puVar12)(auVar32._16_8_);
          auStack_1f8._8_8_ = extraout_XMM0_Qb_06;
          auVar7._8_8_ = dVar49;
          auVar7._0_8_ = dVar40;
          auVar60 = vpermilpd_avx(auVar7,1);
          auStack_178._0_8_ = (*(code *)puVar12)(auVar60._0_8_);
          auStack_178._8_8_ = extraout_XMM0_Qb_07;
          uVar14 = (*(code *)puVar12)();
          auVar8._8_8_ = dVar49;
          auVar8._0_8_ = dVar40;
          auVar8._16_8_ = dVar50;
          auVar8._24_8_ = dVar22 * dVar51;
          vshufpd_avx(auVar8._16_16_,auVar8._16_16_,1);
          uVar23 = (*(code *)puVar12)();
          auVar39._0_8_ = (*(code *)puVar12)(dVar50);
          auVar39._8_56_ = extraout_var_03;
          auVar10._8_8_ = extraout_XMM0_Qb_08;
          auVar10._0_8_ = uVar14;
          auVar9._8_8_ = extraout_XMM0_Qb_09;
          auVar9._0_8_ = uVar23;
          auVar60 = vunpcklpd_avx(auVar39._0_16_,auVar9);
          auVar62 = vunpcklpd_avx(auVar10,auStack_178);
          auVar63 = vunpcklpd_avx(auStack_1e8,auStack_158);
          auVar2 = vunpcklpd_avx(auStack_1f8,auStack_1d8);
          auVar46._0_8_ = auVar63._0_8_ * _UNK_005e4258;
          auVar46._8_8_ = auVar63._8_8_ * _UNK_005e4258;
          auVar46._16_8_ = auVar2._0_8_ * _UNK_005e4258;
          auVar46._24_8_ = auVar2._8_8_ * _UNK_005e4258;
          auVar33._0_8_ = auVar62._0_8_ * _UNK_005e4258;
          auVar33._8_8_ = auVar62._8_8_ * _UNK_005e4258;
          auVar33._16_8_ = auVar60._0_8_ * _UNK_005e4258;
          auVar33._24_8_ = auVar60._8_8_ * _UNK_005e4258;
          auVar60 = vcvtpd2ps_avx(auVar46);
          auVar62 = vcvtpd2ps_avx(auVar33);
          auVar5 = vshufps_avx(auVar60,auVar60,0xff);
          auVar2 = vshufpd_avx(auVar60,auVar60,1);
          auVar63 = vmovshdup_avx(auVar60);
          auVar53._8_8_ = 0;
          auVar53._0_8_ = (long)ROUND(auVar5._0_4_);
          auVar57._8_8_ = 0;
          auVar57._0_8_ = (long)ROUND(auVar2._0_4_);
          auVar2 = vpunpcklqdq_avx(auVar57,auVar53);
          auVar42._8_8_ = 0;
          auVar42._0_8_ = (long)ROUND(auVar63._0_4_);
          auVar58._8_8_ = 0;
          auVar58._0_8_ = (long)ROUND(auVar60._0_4_);
          auVar60 = vpunpcklqdq_avx(auVar58,auVar42);
          auVar63 = vshufpd_avx(auVar62,auVar62,1);
          auVar47._16_16_ = ZEXT116(1) * auVar2;
          auVar47._0_16_ = ZEXT116(0) * auVar2 | ZEXT116(1) * auVar60;
          auVar2 = vshufps_avx(auVar62,auVar62,0xff);
          auVar60 = vmovshdup_avx(auVar62);
          auVar54._8_8_ = 0;
          auVar54._0_8_ = (long)ROUND(auVar2._0_4_);
          auVar59._8_8_ = 0;
          auVar59._0_8_ = (long)ROUND(auVar63._0_4_);
          auVar63 = vpunpcklqdq_avx(auVar59,auVar54);
          auVar26._8_8_ = 0;
          auVar26._0_8_ = (long)ROUND(auVar60._0_4_);
          auVar68._8_8_ = 0;
          auVar68._0_8_ = (long)ROUND(auVar62._0_4_);
          auVar60 = vpunpcklqdq_avx(auVar68,auVar26);
          auVar34._16_16_ = ZEXT116(1) * auVar63;
          auVar34._0_16_ = ZEXT116(0) * auVar63 | ZEXT116(1) * auVar60;
          auVar31 = vpcmpgtq_avx2(auVar34,auVar69);
          auVar31 = vblendvpd_avx(auVar69,auVar34,auVar31);
          auVar6 = vpcmpgtq_avx2(auVar47,auVar69);
          auVar6 = vblendvpd_avx(auVar69,auVar47,auVar6);
          auVar44 = vpcmpgtq_avx2(auVar70,auVar6);
          auVar6 = vblendvpd_avx(auVar70,auVar6,auVar44);
          auVar44 = vpcmpgtq_avx2(auVar70,auVar31);
          auVar31 = vblendvpd_avx(auVar70,auVar31,auVar44);
          if (param_6 == 0) {
            auVar31 = vpsubq_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),auVar31);
            auVar6 = vpsubq_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),auVar6);
          }
          auVar44 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4b9c));
          auVar43 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4840));
          auVar31 = vshufps_avx(auVar31,auVar6,0x88);
          auVar27 = vpermpd_avx2(auVar31,0xd8);
          auVar48._8_8_ = uVar21;
          auVar48._0_8_ = uVar21;
          auVar48._16_8_ = uVar21;
          auVar48._24_8_ = uVar21;
          auVar6 = vpor_avx2(auVar48,auVar44);
          auVar31 = vpor_avx2(auVar48,auVar43);
          auVar31 = vpcmpgtq_avx2(auVar31 ^ auVar66,auVar30 ^ auVar66);
          auVar6 = vpcmpgtq_avx2(auVar6 ^ auVar66,auVar30 ^ auVar66);
          auVar31 = vpackssdw_avx2(auVar6,auVar31);
          auVar6 = vpcmpeqd_avx2(auVar6,auVar6);
          auVar60 = vpackssdw_avx(SUB3216(auVar31 ^ auVar6,0),SUB3216(auVar31 ^ auVar6,0x10));
          auVar60 = vpshufd_avx(auVar60,0xd8);
          auVar31 = vpmovzxwd_avx2(auVar60);
          auVar31 = vpslld_avx2(auVar31,0x1f);
          auVar31 = vpmaskmovd_avx2(auVar31,auVar27);
          *(undefined1 (*) [32])(pauVar15[2] + uVar21 * 4 + uVar16 * 4) = auVar31;
          iStack_138 = auVar28._0_4_;
          iStack_134 = auVar28._4_4_;
          iStack_130 = auVar28._8_4_;
          iStack_12c = auVar28._12_4_;
          iStack_128 = auVar28._16_4_;
          iStack_124 = auVar28._20_4_;
          iStack_120 = auVar28._24_4_;
          iStack_11c = auVar28._28_4_;
          uVar21 = uVar21 + 8;
          auVar28._0_4_ = iStack_138 + iVar13;
          auVar28._4_4_ = iStack_134 + iVar13;
          auVar28._8_4_ = iStack_130 + iVar13;
          auVar28._12_4_ = iStack_12c + iVar13;
          auVar28._16_4_ = iStack_128 + iVar13;
          auVar28._20_4_ = iStack_124 + iVar13;
          auVar28._24_4_ = iStack_120 + iVar13;
          auVar28._28_4_ = iStack_11c + iVar13;
        } while (uVar20 != uVar21);
      }
      uVar14 = 0;
    }
  }
  return uVar14;
}

