/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb24to32(undefined1 *param_1,undefined1 (*param_2) [32],uint param_3)

{
  undefined1 *puVar1;
  undefined1 (*pauVar2) [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  ulong uVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  uint uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  undefined1 (*pauVar22) [32];
  undefined1 (*pauVar23) [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 in_ZMM0 [64];
  undefined1 auVar27 [16];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [16];
  undefined1 auVar32 [32];
  undefined1 in_ZMM4 [64];
  undefined1 auVar33 [32];
  
  auVar16 = _UNK_005e2980;
  auVar15 = _UNK_005e17c0;
  auVar14 = _UNK_005e17a0;
  auVar13 = _UNK_005e1100;
  auVar12 = _UNK_005e1000;
  auVar11 = _UNK_005b23a0;
  auVar6 = _UNK_005b13f0;
  auVar31 = in_ZMM4._0_16_;
  if ((int)param_3 < 1) {
    return;
  }
  uVar17 = (param_3 - 1) / 3 + 1;
  if ((param_3 < 0x16) ||
     (uVar19 = (ulong)(param_3 - 1) / 3,
     param_2 < (undefined1 (*) [32])(param_1 + uVar19 * 3 + 3) &&
     param_1 < *param_2 + uVar19 * 4 + 4)) {
    uVar19 = 0;
    lVar18 = 0;
  }
  else {
    if (param_3 < 0x5e) {
      uVar21 = 0;
    }
    else {
      lVar20 = 0;
      auVar7 = vpcmpeqd_avx2(in_ZMM0._0_32_,in_ZMM0._0_32_);
      uVar19 = (ulong)(uVar17 & 0xffffffe0);
      lVar18 = uVar19 * 3;
      pauVar22 = param_2;
      do {
        auVar31 = *(undefined1 (*) [16])(param_1 + lVar20 + 0x40);
        auVar3 = *(undefined1 (*) [16])(param_1 + lVar20 + 0x50);
        auVar4 = *(undefined1 (*) [32])(param_1 + lVar20);
        auVar5 = *(undefined1 (*) [32])(param_1 + lVar20 + 0x20);
        lVar20 = lVar20 + 0x60;
        auVar25 = vpshufb_avx(auVar31,_UNK_005b24e0);
        auVar27 = vpshufb_avx(auVar3,_UNK_005b2270);
        auVar25 = vpor_avx(auVar27,auVar25);
        auVar24 = auVar7._0_16_;
        auVar26 = auVar7._16_16_;
        auVar32._16_16_ = ZEXT116(0) * auVar26 | ZEXT116(1) * auVar25;
        auVar32._0_16_ = ZEXT116(0) * auVar25 | ZEXT116(1) * auVar24;
        auVar33 = vpblendvb_avx2(auVar4,auVar5,_UNK_005e2980);
        auVar8 = vpermq_avx2(auVar33,0x4e);
        auVar33 = vpblendvb_avx2(auVar8,auVar33,_UNK_005e1d60);
        auVar33 = vpshufb_avx2(auVar33,_UNK_005e0e60);
        auVar25 = vpshufb_avx(auVar31,_UNK_005b05c0);
        auVar31 = vpshufb_avx(auVar31,auVar6);
        auVar33 = vpblendvb_avx2(auVar32,auVar33,auVar13);
        auVar27 = vpshufb_avx(auVar3,_UNK_005b1150);
        auVar3 = vpshufb_avx(auVar3,auVar11);
        auVar31 = vpor_avx(auVar31,auVar3);
        auVar30._16_16_ = ZEXT116(0) * auVar26 | ZEXT116(1) * auVar31;
        auVar30._0_16_ = ZEXT116(0) * auVar31 | ZEXT116(1) * auVar24;
        auVar31 = vpor_avx(auVar25,auVar27);
        auVar8 = vpblendvb_avx2(auVar5,auVar4,_UNK_005e2e00);
        auVar4 = vpblendvb_avx2(auVar5,auVar4,auVar16);
        auVar5 = vpermq_avx2(auVar8,0x4e);
        auVar32 = vpermq_avx2(auVar4,0x4e);
        auVar5 = vpblendvb_avx2(auVar5,auVar8,auVar12);
        auVar5 = vpshufb_avx2(auVar5,_UNK_005e1ec0);
        auVar4 = vpblendvb_avx2(auVar32,auVar4,auVar14);
        auVar28._16_16_ = ZEXT116(0) * auVar26 | ZEXT116(1) * auVar31;
        auVar28._0_16_ = ZEXT116(0) * auVar31 | ZEXT116(1) * auVar24;
        auVar8 = vpshufb_avx2(auVar4,auVar15);
        auVar4 = vpblendw_avx2(auVar8,auVar30,0xf8);
        auVar32 = vpblendd_avx2(auVar8,auVar4,0xf0);
        auVar4 = vpblendvb_avx2(auVar28,auVar5,auVar13);
        auVar8 = vpunpcklbw_avx2(auVar33,auVar4);
        auVar4 = vpunpckhbw_avx2(auVar33,auVar4);
        auVar33 = vpunpcklbw_avx2(auVar32,auVar7);
        auVar5 = vpunpckhbw_avx2(auVar32,auVar7);
        auVar32 = vpunpcklwd_avx2(auVar8,auVar33);
        auVar33 = vpunpckhwd_avx2(auVar8,auVar33);
        auVar8 = vpunpcklwd_avx2(auVar4,auVar5);
        auVar31 = auVar8._0_16_;
        auVar4 = vpunpckhwd_avx2(auVar4,auVar5);
        auVar29._16_16_ = ZEXT116(0) * auVar32._16_16_ | ZEXT116(1) * auVar33._0_16_;
        auVar29._0_16_ = ZEXT116(0) * auVar33._0_16_ | ZEXT116(1) * auVar32._0_16_;
        auVar5 = vperm2i128_avx2(auVar32,auVar33,0x31);
        auVar33._16_16_ = ZEXT116(0) * auVar8._16_16_ | ZEXT116(1) * auVar4._0_16_;
        auVar33._0_16_ = ZEXT116(0) * auVar4._0_16_ | ZEXT116(1) * auVar31;
        auVar4 = vperm2i128_avx2(auVar8,auVar4,0x31);
        pauVar22[1] = auVar33;
        *pauVar22 = auVar29;
        pauVar22[2] = auVar5;
        pauVar22[3] = auVar4;
        pauVar22 = pauVar22 + 4;
      } while (lVar18 != lVar20);
      if ((uVar17 & 0xffffffe0) == uVar17) {
        return;
      }
      uVar21 = uVar19;
      if ((uVar17 & 0x18) == 0) goto code_r0x00447a32;
    }
    auVar3 = _UNK_005b23b0;
    auVar11 = _UNK_005b1d10;
    uVar10 = _UNK_005b1c70;
    uVar9 = _UNK_005b1c60;
    auVar6 = vpcmpeqd_avx(auVar31,auVar31);
    uVar19 = (ulong)(uVar17 & 0xfffffff8);
    lVar18 = uVar19 * 3;
    pauVar23 = (undefined1 (*) [16])(param_1 + uVar21 * 3);
    do {
      auVar31 = *pauVar23;
      pauVar2 = pauVar23 + 1;
      pauVar23 = (undefined1 (*) [16])(pauVar23[1] + 8);
      auVar25._8_8_ = 0;
      auVar25._0_8_ = uVar9;
      auVar24._8_8_ = 0;
      auVar24._0_8_ = *(ulong *)*pauVar2;
      auVar25 = vpshufb_avx(auVar24,auVar25);
      auVar27._8_8_ = 0;
      auVar27._0_8_ = uVar10;
      auVar27 = vpshufb_avx(auVar31,auVar27);
      auVar24 = vpshufb_avx(auVar24,auVar11);
      auVar26 = vpshufb_avx(auVar31,auVar3);
      auVar31 = vpor_avx(auVar27,auVar25);
      auVar25 = vpor_avx(auVar26,auVar24);
      auVar31 = vpunpcklbw_avx(auVar31,auVar6);
      auVar27 = vpunpcklwd_avx(auVar26,auVar31);
      auVar31 = vpunpckhwd_avx(auVar25,auVar31);
      *(undefined1 (*) [16])(*param_2 + uVar21 * 4 + 0x10) = auVar31;
      *(undefined1 (*) [16])(*param_2 + uVar21 * 4) = auVar27;
      uVar21 = uVar21 + 8;
    } while (uVar19 != uVar21);
    if ((uVar17 & 0xfffffff8) == uVar17) {
      return;
    }
  }
code_r0x00447a32:
  param_1 = param_1 + lVar18 + 2;
  do {
    (*param_2)[uVar19 * 4] = *param_1;
    (*param_2)[uVar19 * 4 + 1] = param_1[-1];
    puVar1 = param_1 + -2;
    param_1 = param_1 + 3;
    (*param_2)[uVar19 * 4 + 2] = *puVar1;
    (*param_2)[uVar19 * 4 + 3] = 0xff;
    uVar19 = uVar19 + 1;
  } while (uVar17 != uVar19);
  return;
}

