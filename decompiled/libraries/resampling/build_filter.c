/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
build_filter(ulong param_1,long param_2,long param_3,ulong param_4,int param_5,uint param_6,
            int param_7,int param_8)

{
  double *pdVar1;
  undefined1 auVar2 [16];
  code *pcVar3;
  undefined1 auVar4 [32];
  undefined1 auVar5 [16];
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auVar6 [16];
  undefined1 auVar10 [16];
  double dVar11;
  uint uVar12;
  uint uVar13;
  undefined *puVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  short sVar20;
  long lVar21;
  long lVar22;
  int iVar23;
  undefined8 uVar24;
  ulong uVar25;
  ulong uVar26;
  uint uVar27;
  short sVar28;
  uint uVar29;
  ulong uVar31;
  uint uVar32;
  ulong uVar33;
  long lVar34;
  bool bVar35;
  bool bVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined1 extraout_var [56];
  undefined1 auVar49 [64];
  double dVar50;
  double dVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  undefined1 auVar58 [32];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [32];
  undefined1 auVar63 [32];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [64];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 in_ZMM9 [64];
  undefined8 in_XMM15_Qb;
  undefined1 auStack_188 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_108 [16];
  ulong uVar30;
  undefined1 extraout_var_00 [56];
  
  uVar12 = (uint)param_4;
  uVar27 = ((int)param_6 >> 1) + 1;
  if ((param_6 & 1) != 0) {
    uVar27 = param_6;
  }
  lVar16 = av_malloc_array((long)(int)(uVar12 + 1),8);
  lVar17 = av_malloc_array((long)(int)uVar27,8);
  iVar23 = _UNK_005e4868;
  puVar14 = PTR_sin_0058b878;
  uVar24 = 0xfffffff4;
  if ((lVar16 == 0) || (lVar17 == 0)) goto code_r0x004ada3a;
  if ((uVar12 != 1) && ((param_4 & 1) != 0)) {
    av_log(0,0,&UNK_0058c017,&UNK_005ac1c7,&UNK_005ae84b,0x37);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  auVar42._8_8_ = 0;
  auVar42._0_8_ = _UNK_005e42f8;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_1;
  auVar2 = vminsd_avx(auVar42,auVar2);
  uVar32 = (int)((uVar12 - 1) - ((int)(uVar12 - 1) >> 0x1f)) >> 1;
  dVar50 = auVar2._0_8_;
  if ((int)uVar27 < 1 || dVar50 != _UNK_005e42f8) {
    if (0 < (int)uVar27) goto code_r0x004adbfa;
  }
  else {
    dVar37 = (double)(int)param_6;
    bVar35 = (uVar32 & 1) != 0;
    dVar51 = (double)(int)((bVar35 - 1) + (uint)bVar35);
    if (uVar27 < 4) {
      uVar25 = 0;
      pcVar3 = (code *)PTR_sin_0058b878;
    }
    else {
      uVar25 = (ulong)(uVar27 & 0x7ffffffc);
      lVar18 = 0;
      iVar15 = _UNK_005b08e0;
      iVar7 = _UNK_005b08e4;
      iVar8 = _UNK_005b08e8;
      iVar9 = _UNK_005b08ec;
      do {
        auVar69._4_4_ = iVar7;
        auVar69._0_4_ = iVar15;
        auVar69._8_4_ = iVar8;
        auVar69._12_4_ = iVar9;
        auVar4 = vcvtdq2pd_avx(auVar69);
        auVar44._0_8_ = auVar4._0_8_ * _UNK_005e47d0;
        auVar44._8_8_ = auVar4._8_8_ * _UNK_005e47d0;
        auVar44._16_8_ = auVar4._16_8_ * _UNK_005e47d0;
        auVar44._24_8_ = auVar4._24_8_ * _UNK_005e47d0;
        auVar4._8_8_ = dVar37;
        auVar4._0_8_ = dVar37;
        auVar4._16_8_ = dVar37;
        auVar4._24_8_ = dVar37;
        auVar4 = vdivpd_avx(auVar44,auVar4);
        auVar49 = ZEXT1664(in_ZMM9._0_16_);
        auStack_188._0_8_ = (*(code *)puVar14)();
        auStack_188._8_8_ = extraout_XMM0_Qb;
        auVar2 = vpermilpd_avx(auVar4._16_16_,1);
        auVar67._0_8_ = (*(code *)puVar14)(auVar2._0_8_);
        auVar67._8_56_ = extraout_var;
        auVar2 = vunpcklpd_avx(auStack_188,auVar67._0_16_);
        in_ZMM9 = ZEXT1664(auVar49._0_16_);
        auStack_138._0_8_ = (*(code *)puVar14)();
        auStack_138._8_8_ = extraout_XMM0_Qb_00;
        auStack_108 = auVar4._0_16_;
        auVar42 = vpermilpd_avx(auStack_108,1);
        auVar49._0_8_ = (*(code *)puVar14)(auVar42._0_8_);
        auVar49._8_56_ = extraout_var_00;
        auVar42 = vunpcklpd_avx(auStack_138,auVar49._0_16_);
        pdVar1 = (double *)(lVar17 + lVar18);
        *pdVar1 = auVar42._0_8_ * dVar51;
        pdVar1[1] = auVar42._8_8_ * dVar51;
        pdVar1[2] = auVar2._0_8_ * dVar51;
        pdVar1[3] = auVar2._8_8_ * dVar51;
        lVar18 = lVar18 + 0x20;
        iVar15 = iVar15 + iVar23;
        iVar7 = iVar7 + iVar23;
        iVar8 = iVar8 + iVar23;
        iVar9 = iVar9 + iVar23;
      } while ((ulong)(uVar27 >> 2 & 0x1fffffff) << 5 != lVar18);
      pcVar3 = (code *)PTR_sin_0058b878;
      if ((uVar27 & 0x7ffffffc) == uVar27) goto code_r0x004adbfa;
    }
    do {
      in_ZMM9 = ZEXT1664(in_ZMM9._0_16_);
      dVar37 = (double)(*pcVar3)();
      *(double *)(lVar17 + uVar25 * 8) = dVar37 * dVar51;
      uVar25 = uVar25 + 1;
    } while (uVar27 != uVar25);
code_r0x004adbfa:
    dVar37 = 0.0;
    lVar22 = (long)param_5;
    uVar25 = param_4 & 0xffffffff;
    bVar35 = 0 < (int)uVar12;
    uVar33 = 0;
    iVar23 = (uVar12 - 1) + param_6 * param_5;
    dVar51 = dVar50 * (double)(int)uVar12 * _UNK_005e47d0;
    uVar29 = uVar12 & 0x7ffffffc;
    uVar30 = (ulong)uVar29;
    uVar13 = (uint)(param_4 >> 2);
    uVar31 = (ulong)(uVar13 << 3);
    dVar38 = (double)param_7;
    lVar18 = param_3;
    lVar21 = param_3;
    lVar34 = param_3;
    dVar41 = _UNK_005e42f8;
    do {
      if (0 < (int)uVar12) {
        auVar43._8_8_ = 0;
        auVar43._0_8_ = uVar33;
        auVar2 = vpunpckldq_avx(auVar43,_UNK_005b0700);
        uVar26 = 0;
        auVar42 = vsubpd_avx(auVar2,_UNK_005b0050);
        auVar67 = ZEXT864(*(ulong *)(lVar17 + uVar33 * 8));
        auVar2 = vshufpd_avx(auVar42,auVar42,1);
        do {
          auVar69 = in_ZMM9._0_16_;
          dVar11 = (double)(int)((int)uVar26 - uVar32) -
                   (auVar2._0_8_ + auVar42._0_8_) / (double)(int)param_6;
          dVar40 = dVar50 * dVar11 * _UNK_005e47d0;
          if ((dVar40 != 0.0) || (dVar39 = dVar41, NAN(dVar40))) {
            if ((dVar50 == dVar41) && (!NAN(dVar50) && !NAN(dVar41))) {
              dVar39 = auVar67._0_8_ / dVar40;
              goto code_r0x004ade15;
            }
            in_ZMM9 = ZEXT1664(auVar69);
            dVar39 = (double)(*(code *)PTR_sin_0058b878)();
            auVar69 = in_ZMM9._0_16_;
            dVar39 = dVar39 / dVar40;
            dVar41 = _UNK_005e42f8;
            if (param_8 == 2) goto code_r0x004adfc0;
code_r0x004ade1f:
            if (param_8 == 1) {
              in_ZMM9 = ZEXT1664(in_ZMM9._0_16_);
              dVar41 = (double)(*(code *)PTR_cos_0058b880)();
              dVar39 = ((-(dVar41 * dVar41 * _UNK_005e4210 * dVar41) - dVar41 * _UNK_005e44f8) *
                        _UNK_005e44c0 -
                       ((dVar41 * dVar41 * _UNK_005e4328 - _UNK_005e4048) * _UNK_005e4408 +
                       (dVar41 * _UNK_005e47b8 - _UNK_005e4098))) * dVar39;
            }
            else {
              if (param_8 != 0) {
                av_log(0,0,&UNK_0058c017,&UNK_005a5e5e,&UNK_005ae84b,0x5b);
                (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
                pcVar3 = (code *)invalidInstructionException();
                (*pcVar3)();
              }
              dVar11 = dVar50 * dVar11;
              dVar40 = (double)((ulong)dVar11 & _UNK_005b00b0);
              if (dVar41 <= dVar40) {
                dVar39 = (dVar40 * dVar11 * dVar11 +
                         dVar40 * dVar40 * _UNK_005e45d8 + dVar40 * _UNK_005e42c0 + _UNK_005e4210) *
                         _UNK_005e4370;
              }
              else {
                dVar39 = (dVar40 * dVar40 - dVar11 * dVar11 * dVar40) * _UNK_005e43c8 +
                         dVar40 * dVar40 * (dVar40 + dVar40) +
                         dVar40 * dVar40 * _UNK_005e40f0 + dVar41;
              }
            }
          }
          else {
code_r0x004ade15:
            if (param_8 != 2) goto code_r0x004ade1f;
code_r0x004adfc0:
            dVar40 = (dVar40 + dVar40) / dVar51;
            auVar10._8_8_ = 0;
            auVar10._0_8_ = -(dVar40 * dVar40) + dVar41;
            vmaxsd_avx(auVar10,ZEXT816(0));
            in_ZMM9 = ZEXT1664(auVar69);
            dVar41 = (double)av_bessel_i0();
            dVar39 = dVar41 * dVar39;
          }
          *(double *)(lVar16 + uVar26 * 8) = dVar39;
          if (uVar33 == 0) {
            dVar37 = dVar37 + dVar39;
          }
          auVar67 = ZEXT1664(CONCAT88(auVar67._8_8_ ^ _UNK_005b1e78,
                                      (ulong)auVar67._0_8_ ^ _UNK_005b1e70));
          uVar26 = uVar26 + 1;
          dVar41 = _UNK_005e42f8;
        } while (uVar25 != uVar26);
      }
      auVar2 = _UNK_005b05e0;
      switch(*(undefined4 *)(param_2 + 0x58)) {
      case 6:
        if (0 < (int)uVar12) {
          if (uVar12 < 4) {
            auVar67 = ZEXT1664(CONCAT88(in_XMM15_Qb,dVar38));
            uVar26 = 0;
code_r0x004ae310:
            do {
              lVar19 = (long)ROUND((float)((auVar67._0_8_ * *(double *)(lVar16 + uVar26 * 8)) /
                                          dVar37));
              iVar15 = (int)lVar19;
              sVar20 = (short)lVar19;
              sVar28 = (iVar15 < 0) + 0x7fff;
              if (sVar20 == iVar15) {
                sVar28 = sVar20;
              }
              *(short *)(lVar18 + uVar26 * 2) = sVar28;
              uVar26 = uVar26 + 1;
            } while (uVar25 != uVar26);
          }
          else {
            auVar47._8_8_ = dVar37;
            auVar47._0_8_ = dVar37;
            auVar47._16_8_ = dVar37;
            auVar47._24_8_ = dVar37;
            uVar26 = 0;
            auVar42 = vpcmpeqd_avx(in_ZMM9._0_16_,in_ZMM9._0_16_);
            in_ZMM9 = ZEXT1664(auVar42);
            do {
              pdVar1 = (double *)(lVar16 + uVar26 * 4);
              auVar56._0_8_ = dVar38 * *pdVar1;
              auVar56._8_8_ = dVar38 * pdVar1[1];
              auVar56._16_8_ = dVar38 * pdVar1[2];
              auVar56._24_8_ = dVar38 * pdVar1[3];
              auVar68._4_4_ = _UNK_005e4d94;
              auVar68._0_4_ = _UNK_005e4d94;
              auVar68._8_4_ = _UNK_005e4d94;
              auVar68._12_4_ = _UNK_005e4d94;
              auVar4 = vdivpd_avx(auVar56,auVar47);
              auVar69 = vcvtpd2ps_avx(auVar4);
              auVar43 = vmovshdup_avx(auVar69);
              auVar10 = vshufpd_avx(auVar69,auVar69,1);
              auVar53 = vshufps_avx(auVar69,auVar69,0xff);
              auVar52._8_8_ = 0;
              auVar52._0_8_ = (long)ROUND(auVar53._0_4_);
              auVar59._8_8_ = 0;
              auVar59._0_8_ = (long)ROUND(auVar10._0_4_);
              auVar10 = vpunpcklqdq_avx(auVar59,auVar52);
              auVar60._8_8_ = 0;
              auVar60._0_8_ = (long)ROUND(auVar69._0_4_);
              auVar64._8_8_ = 0;
              auVar64._0_8_ = (long)ROUND(auVar43._0_4_);
              auVar43 = vpunpcklqdq_avx(auVar60,auVar64);
              auVar53 = vshufps_avx(auVar43,auVar10,0x88);
              auVar69 = vpblendw_avx(auVar10,(undefined1  [16])0x0,0xee);
              auVar43 = vpblendw_avx(auVar43,(undefined1  [16])0x0,0xee);
              auVar6._0_4_ = auVar53._0_4_ + _UNK_005e4828;
              auVar6._4_4_ = auVar53._4_4_ + _UNK_005e4828;
              auVar6._8_4_ = auVar53._8_4_ + _UNK_005e4828;
              auVar6._12_4_ = auVar53._12_4_ + _UNK_005e4828;
              auVar10 = vpcmpgtd_avx(auVar53,auVar42);
              auVar43 = vpackusdw_avx(auVar43,auVar69);
              auVar53 = vpminud_avx(auVar6,auVar68);
              auVar69 = vpackssdw_avx(auVar10,auVar10);
              auVar43 = vpackusdw_avx(auVar43,auVar43);
              auVar10 = vpcmpeqd_avx(auVar6,auVar53);
              auVar5._0_2_ = auVar2._0_2_ + auVar69._0_2_;
              auVar5._2_2_ = auVar2._2_2_ + auVar69._2_2_;
              auVar5._4_2_ = auVar2._4_2_ + auVar69._4_2_;
              auVar5._6_2_ = auVar2._6_2_ + auVar69._6_2_;
              auVar5._8_2_ = auVar2._8_2_ + auVar69._8_2_;
              auVar5._10_2_ = auVar2._10_2_ + auVar69._10_2_;
              auVar5._12_2_ = auVar2._12_2_ + auVar69._12_2_;
              auVar5._14_2_ = auVar2._14_2_ + auVar69._14_2_;
              auVar69 = vpackssdw_avx(auVar10,auVar10);
              auVar69 = vpblendvb_avx(auVar5,auVar43,auVar69);
              *(long *)(lVar18 + uVar26) = auVar69._0_8_;
              uVar26 = uVar26 + 8;
            } while (uVar31 != uVar26);
            auVar67 = ZEXT1664(CONCAT88(in_XMM15_Qb,dVar38));
            uVar26 = uVar30;
            if (uVar29 != uVar12) goto code_r0x004ae310;
          }
          if (bVar35 && (param_6 & 1) == 0) {
            uVar26 = 0;
            iVar15 = iVar23;
            do {
              lVar19 = uVar26 * 2;
              uVar26 = uVar26 + 1;
              *(undefined2 *)(param_3 + (long)iVar15 * 2) = *(undefined2 *)(lVar18 + lVar19);
              iVar15 = iVar15 + -1;
            } while (uVar25 != uVar26);
          }
        }
        break;
      case 7:
        if (0 < (int)uVar12) {
          if (3 < uVar12) {
            auVar48._8_8_ = dVar37;
            auVar48._0_8_ = dVar37;
            auVar48._16_8_ = dVar37;
            auVar48._24_8_ = dVar37;
            uVar26 = 0;
            do {
              pdVar1 = (double *)(lVar16 + uVar26 * 4);
              auVar57._0_8_ = dVar38 * *pdVar1;
              auVar57._8_8_ = dVar38 * pdVar1[1];
              auVar57._16_8_ = dVar38 * pdVar1[2];
              auVar57._24_8_ = dVar38 * pdVar1[3];
              auVar4 = vdivpd_avx(auVar57,auVar48);
              auVar42 = vshufpd_avx(auVar4._0_16_,auVar4._0_16_,1);
              auVar2 = vshufpd_avx(auVar4._16_16_,auVar4._16_16_,1);
              auVar61._8_8_ = 0;
              auVar61._0_8_ = ROUND(auVar2._0_8_);
              auVar65._8_8_ = 0;
              auVar65._0_8_ = ROUND(auVar4._16_8_);
              auVar2 = vpunpcklqdq_avx(auVar65,auVar61);
              auVar53._8_8_ = 0;
              auVar53._0_8_ = ROUND(auVar42._0_8_);
              auVar66._8_8_ = 0;
              auVar66._0_8_ = ROUND(auVar4._0_8_);
              auVar42 = vpunpcklqdq_avx(auVar66,auVar53);
              auVar58._16_16_ = ZEXT116(1) * auVar2;
              auVar58._0_16_ = ZEXT116(0) * auVar2 | ZEXT116(1) * auVar42;
              auVar62._8_8_ = _UNK_005e43e8;
              auVar62._0_8_ = _UNK_005e43e8;
              auVar62._16_8_ = _UNK_005e43e8;
              auVar62._24_8_ = _UNK_005e43e8;
              auVar4 = vpcmpgtq_avx2(auVar58,auVar62);
              auVar4 = vblendvpd_avx(auVar62,auVar58,auVar4);
              auVar63._8_8_ = _UNK_005e44c8;
              auVar63._0_8_ = _UNK_005e44c8;
              auVar63._16_8_ = _UNK_005e44c8;
              auVar63._24_8_ = _UNK_005e44c8;
              auVar44 = vpcmpgtq_avx2(auVar63,auVar4);
              auVar4 = vblendvpd_avx(auVar63,auVar4,auVar44);
              auVar2 = vshufps_avx(auVar4._0_16_,auVar4._16_16_,0x88);
              *(undefined1 (*) [16])(lVar34 + uVar26 * 2) = auVar2;
              uVar26 = uVar26 + 8;
            } while (uVar31 != uVar26);
            bVar36 = uVar29 == uVar12;
            uVar26 = uVar30;
            goto code_r0x004ae4c0;
          }
          uVar26 = 0;
          do {
            dVar40 = ROUND((dVar38 * *(double *)(lVar16 + uVar26 * 8)) / dVar37);
            if ((long)dVar40 < -0x7fffffff) {
              dVar40 = -NAN;
            }
            if (0x7ffffffe < (long)dVar40) {
              dVar40 = 1.06099789498857e-314;
            }
            *(int *)(lVar34 + uVar26 * 4) = SUB84(dVar40,0);
            bVar36 = uVar25 == uVar26 + 1;
            uVar26 = uVar26 + 1;
code_r0x004ae4c0:
          } while (!bVar36);
          if (bVar35 && (param_6 & 1) == 0) {
            uVar26 = 0;
            iVar15 = iVar23;
            do {
              lVar19 = uVar26 * 4;
              uVar26 = uVar26 + 1;
              *(undefined4 *)(param_3 + (long)iVar15 * 4) = *(undefined4 *)(lVar34 + lVar19);
              iVar15 = iVar15 + -1;
            } while (uVar25 != uVar26);
          }
        }
        break;
      case 8:
        if (0 < (int)uVar12) {
          if (uVar12 < 4) {
            auVar67 = ZEXT1664(CONCAT88(in_XMM15_Qb,dVar38));
            uVar26 = 0;
code_r0x004ae1c0:
            do {
              *(float *)(lVar34 + uVar26 * 4) =
                   (float)((auVar67._0_8_ * *(double *)(lVar16 + uVar26 * 8)) / dVar37);
              uVar26 = uVar26 + 1;
            } while (uVar25 != uVar26);
          }
          else {
            auVar46._8_8_ = dVar37;
            auVar46._0_8_ = dVar37;
            auVar46._16_8_ = dVar37;
            auVar46._24_8_ = dVar37;
            uVar26 = 0;
            do {
              pdVar1 = (double *)(lVar16 + uVar26 * 4);
              auVar55._0_8_ = dVar38 * *pdVar1;
              auVar55._8_8_ = dVar38 * pdVar1[1];
              auVar55._16_8_ = dVar38 * pdVar1[2];
              auVar55._24_8_ = dVar38 * pdVar1[3];
              auVar4 = vdivpd_avx(auVar55,auVar46);
              auVar2 = vcvtpd2ps_avx(auVar4);
              *(undefined1 (*) [16])(lVar34 + uVar26 * 2) = auVar2;
              uVar26 = uVar26 + 8;
            } while (uVar31 != uVar26);
            auVar67 = ZEXT1664(CONCAT88(in_XMM15_Qb,dVar38));
            uVar26 = uVar30;
            if (uVar29 != uVar12) goto code_r0x004ae1c0;
          }
          if (bVar35 && (param_6 & 1) == 0) {
            uVar26 = 0;
            iVar15 = iVar23;
            do {
              lVar19 = uVar26 * 4;
              uVar26 = uVar26 + 1;
              *(undefined4 *)(param_3 + (long)iVar15 * 4) = *(undefined4 *)(lVar34 + lVar19);
              iVar15 = iVar15 + -1;
            } while (uVar25 != uVar26);
          }
        }
        break;
      case 9:
        if (0 < (int)uVar12) {
          if (uVar12 < 4) {
            auVar67 = ZEXT1664(CONCAT88(in_XMM15_Qb,dVar38));
            uVar26 = 0;
code_r0x004ae460:
            do {
              *(double *)(lVar21 + uVar26 * 8) =
                   (auVar67._0_8_ * *(double *)(lVar16 + uVar26 * 8)) / dVar37;
              uVar26 = uVar26 + 1;
            } while (uVar25 != uVar26);
          }
          else {
            auVar67 = ZEXT1664(CONCAT88(in_XMM15_Qb,dVar38));
            uVar26 = 0;
            if (lVar22 * 8 * uVar33 + (param_3 - lVar16) < 0x20) goto code_r0x004ae460;
            auVar45._8_8_ = dVar37;
            auVar45._0_8_ = dVar37;
            auVar45._16_8_ = dVar37;
            auVar45._24_8_ = dVar37;
            lVar19 = 0;
            do {
              pdVar1 = (double *)(lVar16 + lVar19);
              auVar54._0_8_ = dVar38 * *pdVar1;
              auVar54._8_8_ = dVar38 * pdVar1[1];
              auVar54._16_8_ = dVar38 * pdVar1[2];
              auVar54._24_8_ = dVar38 * pdVar1[3];
              auVar4 = vdivpd_avx(auVar54,auVar45);
              *(undefined1 (*) [32])(lVar21 + lVar19) = auVar4;
              lVar19 = lVar19 + 0x20;
            } while ((ulong)(uVar13 & 0x1fffffff) << 5 != lVar19);
            auVar67 = ZEXT1664(CONCAT88(in_XMM15_Qb,dVar38));
            uVar26 = uVar30;
            if (uVar29 != uVar12) goto code_r0x004ae460;
          }
          if (bVar35 && (param_6 & 1) == 0) {
            uVar26 = 0;
            iVar15 = iVar23;
            do {
              lVar19 = uVar26 * 8;
              uVar26 = uVar26 + 1;
              *(undefined8 *)(param_3 + (long)iVar15 * 8) = *(undefined8 *)(lVar21 + lVar19);
              iVar15 = iVar15 + -1;
            } while (uVar25 != uVar26);
          }
        }
      }
      lVar21 = lVar21 + lVar22 * 8;
      iVar23 = iVar23 - param_5;
      lVar34 = lVar34 + lVar22 * 4;
      lVar18 = lVar18 + lVar22 * 2;
      uVar33 = uVar33 + 1;
    } while (uVar33 != uVar27);
  }
  uVar24 = 0;
code_r0x004ada3a:
  av_free(lVar16);
  av_free(lVar17);
  return uVar24;
}

