/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ff_tx_rdft_init_double_c
              (long param_1,undefined8 param_2,ulong param_3,undefined8 param_4,int param_5,
              int param_6,double *param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined *puVar10;
  int iVar11;
  int iVar12;
  double *pdVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  double dVar19;
  undefined8 uVar20;
  double dVar21;
  double dVar22;
  undefined1 auVar23 [16];
  double dVar32;
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined1 extraout_var [56];
  undefined1 auVar29 [64];
  double dVar31;
  undefined8 extraout_XMM0_Qb_01;
  undefined8 extraout_XMM0_Qb_02;
  double dVar33;
  undefined1 extraout_var_01 [56];
  undefined1 auVar30 [64];
  undefined1 auVar35 [32];
  undefined1 auVar36 [64];
  undefined1 auVar37 [64];
  undefined1 auStack_138 [16];
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_02 [56];
  undefined1 auVar34 [32];
  
  dVar19 = *param_7;
  *(double *)(param_1 + 0x90) = dVar19;
  *(float *)(param_1 + 0x8c) = (float)dVar19;
  iVar12 = ff_tx_init_subtx(param_1,2,param_3 & 0xffffffffffffffe7,0,param_5 >> 1,param_6,param_7);
  if (iVar12 == 0) {
    uVar17 = param_5 + 3 >> 2;
    pdVar13 = (double *)av_mallocz((long)(int)(uVar17 * 2) * 0x10 + 0x80);
    *(double **)(param_1 + 0x10) = pdVar13;
    dVar19 = _UNK_005e43c8;
    if (pdVar13 == (double *)0x0) {
      iVar12 = -0xc;
    }
    else {
      dVar21 = *(double *)(param_1 + 0x90);
      if (param_6 == 0) {
        dVar31 = dVar21 * _UNK_005e43c8;
        dVar22 = dVar21;
      }
      else {
        dVar22 = dVar21 + dVar21;
        dVar31 = dVar22 * _UNK_005e43c8;
        dVar21 = dVar31;
      }
      *pdVar13 = dVar21;
      pdVar13[1] = dVar21;
      uVar14 = _UNK_005e43e0;
      pdVar13[2] = dVar22;
      auVar23._0_8_ = (ulong)dVar22 ^ uVar14;
      auVar23._8_8_ = uVar14;
      dVar21 = (double)vmovlpd_avx(auVar23);
      pdVar13[3] = dVar21;
      pdVar13[4] = dVar31;
      if ((param_3 & 8) == 0) {
        dVar21 = dVar22 * _UNK_005e4370;
      }
      else {
        dVar21 = (double)(_UNK_005e4860 / *(float *)(param_1 + 0x8c));
      }
      pdVar13[5] = dVar21;
      pdVar13[6] = (dVar19 - (double)param_6) * dVar22;
      pdVar13[7] = dVar22 * (double)((ulong)(dVar19 - (double)param_6) ^ uVar14);
      iVar11 = _UNK_005e4868;
      puVar10 = PTR_cos_0058b880;
      if ((int)uVar17 < 1) {
        iVar12 = 0;
      }
      else {
        uVar14 = (ulong)uVar17;
        auVar1 = vpmovsxbd_avx(ZEXT416(_UNK_005e4b9c));
        auVar24 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4b9c));
        auVar37 = ZEXT3264(auVar24);
        uVar16 = 0;
        lVar15 = uVar14 - 1;
        uVar18 = (ulong)(uVar17 + 3 & 0xfffffffc);
        dVar19 = _UNK_005e4630 / (double)param_5;
        auVar34._8_8_ = lVar15;
        auVar34._0_8_ = lVar15;
        auVar34._16_8_ = lVar15;
        auVar34._24_8_ = lVar15;
        auVar36 = ZEXT3264(auVar34);
        auVar24._8_8_ = _UNK_005e43e0;
        auVar24._0_8_ = _UNK_005e43e0;
        auVar24._16_8_ = _UNK_005e43e0;
        auVar24._24_8_ = _UNK_005e43e0;
        do {
          auVar35 = vpcmpeqd_avx2(auVar36._0_32_,auVar36._0_32_);
          auVar25._8_8_ = uVar16;
          auVar25._0_8_ = uVar16;
          auVar25._16_8_ = uVar16;
          auVar25._24_8_ = uVar16;
          auVar25 = vpor_avx2(auVar25,auVar37._0_32_);
          auVar27 = vpcmpgtq_avx2(auVar25 ^ auVar24,auVar34 ^ auVar24);
          auVar25 = vcvtdq2pd_avx(auVar1);
          auStack_138._0_8_ = (*(code *)puVar10)();
          auStack_138._8_8_ = extraout_XMM0_Qb;
          auVar3._8_8_ = dVar19 * auVar25._24_8_;
          auVar3._0_8_ = dVar19 * auVar25._16_8_;
          auVar23 = vpermilpd_avx(auVar3,1);
          auVar36._0_8_ = (*(code *)puVar10)(auVar23._0_8_);
          auVar36._8_56_ = extraout_var;
          auVar23 = vunpcklpd_avx(auStack_138,auVar36._0_16_);
          uVar20 = (*(code *)puVar10)();
          auVar8._8_8_ = dVar19 * auVar25._8_8_;
          auVar8._0_8_ = dVar19 * auVar25._0_8_;
          auVar3 = vpermilpd_avx(auVar8,1);
          auVar29._0_8_ = (*(code *)puVar10)(auVar3._0_8_);
          auVar29._8_56_ = extraout_var_00;
          auVar4._8_8_ = extraout_XMM0_Qb_00;
          auVar4._0_8_ = uVar20;
          iStack_118 = auVar1._0_4_;
          iStack_114 = auVar1._4_4_;
          iStack_110 = auVar1._8_4_;
          iStack_10c = auVar1._12_4_;
          auVar36 = ZEXT1664(CONCAT412(iVar11,CONCAT48(iVar11,CONCAT44(iVar11,iVar11))));
          auVar25 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4b9c));
          auVar37 = ZEXT3264(auVar25);
          auVar3 = vunpcklpd_avx(auVar4,auVar29._0_16_);
          auVar1._0_4_ = iStack_118 + iVar11;
          auVar1._4_4_ = iStack_114 + iVar11;
          auVar1._8_4_ = iStack_110 + iVar11;
          auVar1._12_4_ = iStack_10c + iVar11;
          auVar26._16_16_ = auVar23;
          auVar26._0_16_ = auVar3;
          auVar25 = vmaskmovpd_avx(auVar27 ^ auVar35,auVar26);
          *(undefined1 (*) [32])(pdVar13 + uVar16 + 8) = auVar25;
          uVar16 = uVar16 + 4;
        } while (uVar18 != uVar16);
        auVar2 = vpmovsxbd_avx(ZEXT416(_UNK_005e4b9c));
        uVar16 = 0;
        dVar21 = (double)(int)(((param_6 != 0) - 1) + (uint)(param_6 != 0));
        lVar15 = uVar14 - 1;
        iVar12 = 0;
        auVar35._8_8_ = lVar15;
        auVar35._0_8_ = lVar15;
        auVar35._16_8_ = lVar15;
        auVar35._24_8_ = lVar15;
        auVar34 = auVar35 ^ auVar24;
        do {
          auVar25 = vpcmpeqd_avx2(auVar34,auVar34);
          auVar27._8_8_ = uVar16;
          auVar27._0_8_ = uVar16;
          auVar27._16_8_ = uVar16;
          auVar27._24_8_ = uVar16;
          auVar34 = vpor_avx2(auVar27,auVar37._0_32_);
          auVar34 = vpcmpgtq_avx2(auVar34 ^ auVar24,auVar35 ^ auVar24);
          auVar34 = auVar34 ^ auVar25;
          auVar23 = vpslld_avx(auVar2,2);
          auVar7._4_4_ = param_5;
          auVar7._0_4_ = param_5;
          auVar7._8_4_ = param_5;
          auVar7._12_4_ = param_5;
          auVar23 = vpsubd_avx(auVar7,auVar23);
          auVar25 = vcvtdq2pd_avx(auVar23);
          dVar22 = auVar25._0_8_ * _UNK_005e4448;
          dVar31 = auVar25._8_8_ * _UNK_005e4448;
          dVar32 = auVar25._16_8_ * _UNK_005e4448;
          dVar33 = auVar25._24_8_ * _UNK_005e4448;
          auStack_138._0_8_ = (*(code *)puVar10)();
          auStack_138._8_8_ = extraout_XMM0_Qb_01;
          auVar5._8_8_ = dVar19 * dVar33;
          auVar5._0_8_ = dVar19 * dVar32;
          auVar23 = vpermilpd_avx(auVar5,1);
          auVar37._0_8_ = (*(code *)puVar10)(auVar23._0_8_);
          auVar37._8_56_ = extraout_var_01;
          auVar23 = vunpcklpd_avx(auStack_138,auVar37._0_16_);
          uVar20 = (*(code *)puVar10)();
          auVar9._8_8_ = dVar19 * dVar31;
          auVar9._0_8_ = dVar19 * dVar22;
          auVar1 = vpermilpd_avx(auVar9,1);
          auVar30._0_8_ = (*(code *)puVar10)(auVar1._0_8_);
          auVar30._8_56_ = extraout_var_02;
          auVar6._8_8_ = extraout_XMM0_Qb_02;
          auVar6._0_8_ = uVar20;
          iStack_118 = auVar2._0_4_;
          iStack_114 = auVar2._4_4_;
          iStack_110 = auVar2._8_4_;
          iStack_10c = auVar2._12_4_;
          auVar25 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4b9c));
          auVar37 = ZEXT3264(auVar25);
          auVar2._0_4_ = iStack_118 + iVar11;
          auVar2._4_4_ = iStack_114 + iVar11;
          auVar2._8_4_ = iStack_110 + iVar11;
          auVar2._12_4_ = iStack_10c + iVar11;
          auVar1 = vunpcklpd_avx(auVar6,auVar30._0_16_);
          auVar28._0_8_ = auVar1._0_8_ * dVar21;
          auVar28._8_8_ = auVar1._8_8_ * dVar21;
          auVar28._16_8_ = auVar23._0_8_ * dVar21;
          auVar28._24_8_ = auVar23._8_8_ * dVar21;
          auVar25 = vmaskmovpd_avx(auVar34,auVar28);
          *(undefined1 (*) [32])(pdVar13 + uVar14 + uVar16 + 8) = auVar25;
          uVar16 = uVar16 + 4;
        } while (uVar18 != uVar16);
      }
    }
  }
  return iVar12;
}

