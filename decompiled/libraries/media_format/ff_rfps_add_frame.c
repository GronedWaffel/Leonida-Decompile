/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ff_rfps_add_frame(undefined8 param_1,long param_2,long param_3)

{
  double dVar1;
  undefined1 auVar2 [32];
  long *plVar3;
  undefined8 uVar4;
  undefined1 auVar5 [32];
  double dVar6;
  undefined1 auVar7 [32];
  double dVar8;
  double dVar9;
  double dVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  int iVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [32];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [32];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [32];
  double dVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  int aiStack_654 [385];
  undefined *puStack_50;
  long lStack_48;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  
  plVar3 = *(long **)(param_2 + 0x138);
  if (((param_3 == -0x8000000000000000) || (lVar12 = *plVar3, lVar12 == -0x8000000000000000)) ||
     (uVar13 = param_3 - lVar12, uVar13 == 0 || param_3 < lVar12)) {
    if (param_3 == -0x8000000000000000) {
      return 0;
    }
  }
  else if (uVar13 < 0x8000000000000000 && -uVar13 != -0x7fffffffffffffff) {
    uVar4 = *(undefined8 *)(param_2 + 0x20);
    lVar11 = plVar3[4];
    lVar16 = param_3 + -0x7ffeffffffffffff;
    if (param_3 < 0x7ffe000000000000) {
      lVar16 = param_3;
    }
    if (lVar11 == 0) {
      puStack_50 = &UNK_0017f987;
      lStack_48 = param_3;
      lVar11 = av_mallocz();
      plVar3[4] = lVar11;
      param_3 = lStack_48;
      if (lVar11 == 0) {
        return 0xfffffff4;
      }
    }
    dVar10 = _UNK_005e43d8;
    dVar9 = _UNK_005e43c8;
    dVar8 = _UNK_005e41e8;
    uVar15 = 0;
    iVar14 = 0x3e9;
    do {
      dVar1 = *(double *)(lVar11 + 0xc78 + uVar15 * 8);
      if (dVar1 < dVar10) {
        iVar17 = iVar14;
        if (0x167 < uVar15) {
          if (uVar15 < 0x186) {
            iVar17 = (int)uVar15 * 0x2eec + -0x3c4d4c;
          }
          else if (uVar15 < 0x189) {
            uStack_3c = 0x50;
            uStack_38 = 0xf000000078;
            iVar17 = aiStack_654[uVar15] * 0x2eec;
          }
          else {
            iVar17 = *(int *)(P256_R2 + uVar15 * 4 + 0x14) * 12000;
          }
        }
        dVar34 = (((double)(int)uVar4 / (double)(int)((ulong)uVar4 >> 0x20)) * (double)lVar16 *
                 (double)iVar17) / dVar8;
        dVar6 = dVar34 - (double)(long)ROUND(dVar34);
        *(double *)(lVar11 + uVar15 * 8) = dVar6 + *(double *)(lVar11 + uVar15 * 8);
        *(double *)(lVar11 + 0xc78 + uVar15 * 8) = dVar6 * dVar6 + dVar1;
        dVar1 = (dVar34 - (double)(long)ROUND(dVar34 + dVar9)) + dVar9;
        *(double *)(lVar11 + 0x18f0 + uVar15 * 8) =
             dVar1 + *(double *)(lVar11 + 0x18f0 + uVar15 * 8);
        *(double *)(lVar11 + 0x2568 + uVar15 * 8) =
             dVar1 * dVar1 + *(double *)(lVar11 + 0x2568 + uVar15 * 8);
      }
      uVar15 = uVar15 + 1;
      iVar14 = iVar14 + 0x3e9;
    } while (uVar15 != 399);
    iVar14 = (int)plVar3[2];
    if (plVar3[3] <= (long)(-uVar13 + 0x7fffffffffffffff)) {
      iVar14 = iVar14 + 1;
      *(int *)(plVar3 + 2) = iVar14;
      plVar3[3] = plVar3[3] + uVar13;
    }
    if ((iVar14 * -0x33333333 + 0x19999998U >> 1 | iVar14 * -0x80000000) < 0x19999999) {
      auVar30._8_8_ = _UNK_005e43d8;
      auVar30._0_8_ = _UNK_005e43d8;
      auVar30._16_8_ = _UNK_005e43d8;
      auVar30._24_8_ = _UNK_005e43d8;
      auVar33._8_8_ = _UNK_005e41f0;
      auVar33._0_8_ = _UNK_005e41f0;
      auVar33._16_8_ = _UNK_005e41f0;
      auVar33._24_8_ = _UNK_005e41f0;
      auVar37._8_8_ = _UNK_005e4780;
      auVar37._0_8_ = _UNK_005e4780;
      auVar37._16_8_ = _UNK_005e4780;
      auVar37._24_8_ = _UNK_005e4780;
      auVar19._0_8_ = (double)iVar14;
      lVar16 = 0;
      auVar26._8_8_ = auVar19._0_8_;
      auVar26._0_8_ = auVar19._0_8_;
      auVar26._16_8_ = auVar19._0_8_;
      auVar26._24_8_ = auVar19._0_8_;
      do {
        auVar2 = *(undefined1 (*) [32])(lVar11 + 0xc78 + lVar16 * 8);
        auVar5 = vcmppd_avx(auVar2,auVar30,1);
        auVar2 = vdivpd_avx(auVar2,auVar26);
        auVar7 = vmaskmovpd_avx(auVar5,*(undefined1 (*) [32])(lVar11 + lVar16 * 8));
        auVar39 = vmaskmovpd_avx(auVar5,*(undefined1 (*) [32])(lVar11 + 0x18f0 + lVar16 * 8));
        auVar7 = vdivpd_avx(auVar7,auVar26);
        auVar38._0_8_ = -(auVar7._0_8_ * auVar7._0_8_) + auVar2._0_8_;
        auVar38._8_8_ = -(auVar7._8_8_ * auVar7._8_8_) + auVar2._8_8_;
        auVar38._16_8_ = -(auVar7._16_8_ * auVar7._16_8_) + auVar2._16_8_;
        auVar38._24_8_ = -(auVar7._24_8_ * auVar7._24_8_) + auVar2._24_8_;
        auVar7 = vdivpd_avx(auVar39,auVar26);
        auVar39 = vmaskmovpd_avx(auVar5,*(undefined1 (*) [32])(lVar11 + 0x2568 + lVar16 * 8));
        auVar2 = vcmppd_avx(auVar33,auVar38,1);
        auVar39 = vdivpd_avx(auVar39,auVar26);
        auVar40._0_8_ = -(auVar7._0_8_ * auVar7._0_8_) + auVar39._0_8_;
        auVar40._8_8_ = -(auVar7._8_8_ * auVar7._8_8_) + auVar39._8_8_;
        auVar40._16_8_ = -(auVar7._16_8_ * auVar7._16_8_) + auVar39._16_8_;
        auVar40._24_8_ = -(auVar7._24_8_ * auVar7._24_8_) + auVar39._24_8_;
        auVar7 = vcmppd_avx(auVar33,auVar40,1);
        auVar39._0_8_ = auVar7._0_8_ & auVar2._0_8_ & auVar5._0_8_;
        auVar39._8_8_ = auVar7._8_8_ & auVar2._8_8_ & auVar5._8_8_;
        auVar39._16_8_ = auVar7._16_8_ & auVar2._16_8_ & auVar5._16_8_;
        auVar39._24_8_ = auVar7._24_8_ & auVar2._24_8_ & auVar5._24_8_;
        auVar2 = vmaskmovpd_avx(auVar39,auVar37);
        *(undefined1 (*) [32])(lVar11 + 0xc78 + lVar16 * 8) = auVar2;
        auVar2 = vmaskmovpd_avx(auVar39,auVar37);
        *(undefined1 (*) [32])(lVar11 + 0x2568 + lVar16 * 8) = auVar2;
        lVar16 = lVar16 + 4;
      } while (lVar16 != 0x18c);
      auVar21._8_8_ = 0;
      auVar21._0_8_ = *(double *)(lVar11 + 0x18d8);
      if (*(double *)(lVar11 + 0x18d8) < dVar10) {
        auVar27._8_8_ = 0;
        auVar27._0_8_ = *(ulong *)(lVar11 + 0x2550);
        auVar35._8_8_ = 0;
        auVar35._0_8_ = *(ulong *)(lVar11 + 0x31c8);
        auVar31._8_8_ = auVar19._0_8_;
        auVar31._0_8_ = auVar19._0_8_;
        auVar27 = vmovhpd_avx(auVar27,*(undefined8 *)(lVar11 + 0xc60));
        auVar22 = vunpcklpd_avx(auVar35,auVar21);
        auVar21 = vdivpd_avx(auVar27,auVar31);
        auVar27 = vdivpd_avx(auVar22,auVar31);
        auVar22._0_8_ = -(auVar21._0_8_ * auVar21._0_8_) + auVar27._0_8_;
        auVar22._8_8_ = -(auVar21._8_8_ * auVar21._8_8_) + auVar27._8_8_;
        auVar21 = vcmppd_avx(_UNK_005b16f0,auVar22,1);
        auVar27 = vpcmpeqd_avx(_UNK_005b16f0,_UNK_005b16f0);
        if ((SUB161((auVar27 & ~auVar21) >> 0x3f,0) & 1) == 0 && -1 < SUB161(auVar27 & ~auVar21,0xf)
           ) {
          *(undefined8 *)(lVar11 + 0x18d8) = 0x4212a05f20000000;
          *(undefined8 *)(lVar11 + 0x31c8) = 0x4212a05f20000000;
        }
      }
      auVar23._8_8_ = 0;
      auVar23._0_8_ = *(double *)(lVar11 + 0x18e0);
      if (*(double *)(lVar11 + 0x18e0) < dVar10) {
        auVar28._8_8_ = 0;
        auVar28._0_8_ = *(ulong *)(lVar11 + 0x2558);
        auVar36._8_8_ = 0;
        auVar36._0_8_ = *(ulong *)(lVar11 + 0x31d0);
        auVar32._8_8_ = auVar19._0_8_;
        auVar32._0_8_ = auVar19._0_8_;
        auVar21 = vmovhpd_avx(auVar28,*(undefined8 *)(lVar11 + 0xc68));
        auVar27 = vunpcklpd_avx(auVar36,auVar23);
        auVar21 = vdivpd_avx(auVar21,auVar32);
        auVar27 = vdivpd_avx(auVar27,auVar32);
        auVar24._0_8_ = -(auVar21._0_8_ * auVar21._0_8_) + auVar27._0_8_;
        auVar24._8_8_ = -(auVar21._8_8_ * auVar21._8_8_) + auVar27._8_8_;
        auVar21 = vcmppd_avx(_UNK_005b16f0,auVar24,1);
        auVar27 = vpcmpeqd_avx(_UNK_005b16f0,_UNK_005b16f0);
        if ((SUB161((auVar27 & ~auVar21) >> 0x3f,0) & 1) == 0 && -1 < SUB161(auVar27 & ~auVar21,0xf)
           ) {
          *(undefined8 *)(lVar11 + 0x18e0) = 0x4212a05f20000000;
          *(undefined8 *)(lVar11 + 0x31d0) = 0x4212a05f20000000;
        }
      }
      auVar25._8_8_ = 0;
      auVar25._0_8_ = *(double *)(lVar11 + 0x18e8);
      if (*(double *)(lVar11 + 0x18e8) < dVar10) {
        auVar18._8_8_ = 0;
        auVar18._0_8_ = *(ulong *)(lVar11 + 0x2560);
        auVar29._8_8_ = 0;
        auVar29._0_8_ = *(ulong *)(lVar11 + 0x31d8);
        auVar19._8_8_ = auVar19._0_8_;
        auVar21 = vmovhpd_avx(auVar18,*(undefined8 *)(lVar11 + 0xc70));
        auVar27 = vunpcklpd_avx(auVar29,auVar25);
        auVar21 = vdivpd_avx(auVar21,auVar19);
        auVar19 = vdivpd_avx(auVar27,auVar19);
        auVar20._0_8_ = -(auVar21._0_8_ * auVar21._0_8_) + auVar19._0_8_;
        auVar20._8_8_ = -(auVar21._8_8_ * auVar21._8_8_) + auVar19._8_8_;
        auVar19 = vcmppd_avx(_UNK_005b16f0,auVar20,1);
        auVar21 = vpcmpeqd_avx(auVar20,auVar20);
        if ((SUB161((auVar21 & ~auVar19) >> 0x3f,0) & 1) == 0 && -1 < SUB161(auVar21 & ~auVar19,0xf)
           ) {
          *(undefined8 *)(lVar11 + 0x18e8) = 0x4212a05f20000000;
          *(undefined8 *)(lVar11 + 0x31d8) = 0x4212a05f20000000;
        }
      }
    }
    if ((3 < iVar14) && (0x7ffdffffffffffff < param_3 != lVar12 < 0x7ffe000000000000)) {
      puStack_50 = &UNK_0017fd40;
      lVar12 = av_gcd(plVar3[1],uVar13);
      plVar3[1] = lVar12;
    }
  }
  *plVar3 = param_3;
  return 0;
}

