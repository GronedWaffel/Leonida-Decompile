/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb24tobgr32_mmxext(undefined1 (*param_1) [32],ulong *param_2,int param_3)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [32];
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 *puVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 (*pauVar20) [32];
  long lVar21;
  undefined1 (*pauVar22) [32];
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  undefined1 (*pauVar28) [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 in_ZMM0 [64];
  undefined1 auVar32 [16];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [16];
  undefined1 in_ZMM4 [64];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [16];
  undefined1 auVar39 [32];
  
  uVar23 = mask32a;
  auVar35 = in_ZMM4._0_16_;
  pauVar2 = (undefined1 (*) [32])(*param_1 + param_3);
  if (0x17 < param_3) {
    pauVar20 = param_1 + -1;
    do {
      uVar8 = *(undefined4 *)(*param_1 + 6);
      uVar3 = *(undefined4 *)(*param_1 + 9);
      uVar9 = *(undefined4 *)(*param_1 + 0xc);
      uVar4 = *(undefined4 *)(*param_1 + 0xf);
      uVar10 = *(undefined4 *)(*param_1 + 0x12);
      uVar5 = *(undefined4 *)(*param_1 + 0x15);
      *param_2 = CONCAT44(*(undefined4 *)(*param_1 + 3),*(undefined4 *)*param_1) | uVar23;
      param_2[1] = CONCAT44(uVar3,uVar8) | uVar23;
      param_2[2] = CONCAT44(uVar4,uVar9) | uVar23;
      param_2[3] = CONCAT44(uVar5,uVar10) | uVar23;
      param_2 = param_2 + 4;
      param_1 = (undefined1 (*) [32])(*param_1 + 0x18);
    } while (param_1 < (undefined1 (*) [32])(*pauVar20 + (long)param_3 + 9));
  }
  auVar19 = _UNK_005e2980;
  auVar18 = _UNK_005e1d60;
  auVar17 = _UNK_005e1100;
  auVar16 = _UNK_005e0e60;
  auVar6 = _UNK_005b24e0;
  auVar15 = _UNK_005b2270;
  auVar14 = _UNK_005b05c0;
  if (pauVar2 <= param_1) {
    return;
  }
  pauVar20 = (undefined1 (*) [32])(*param_1 + 3);
  pauVar22 = pauVar20;
  if (pauVar20 < pauVar2) {
    pauVar22 = pauVar2;
  }
  uVar25 = (ulong)((undefined1 (*) [32])(pauVar22[-1] + 0x1d) != param_1);
  uVar26 = (ulong)((long)(pauVar22[-1] + 0x1d) + (-uVar25 - (long)param_1)) / 3;
  uVar23 = uVar26 + uVar25;
  if (6 < uVar23) {
    if (pauVar20 < pauVar2) {
      pauVar20 = pauVar2;
    }
    uVar24 = (ulong)((undefined1 (*) [32])(pauVar20[-1] + 0x1d) != param_1);
    lVar21 = (ulong)((long)(pauVar20[-1] + 0x1d) + (-uVar24 - (long)param_1)) / 3 + uVar24;
    if ((*param_1 + lVar21 * 3 + 3 <= param_2) ||
       ((undefined1 (*) [32])((long)param_2 + lVar21 * 4 + 4) <= param_1)) {
      uVar25 = uVar26 + 1 + uVar25;
      if (uVar23 < 0x1f) {
        uVar23 = 0;
      }
      else {
        uVar26 = 0;
        auVar11 = vpcmpeqd_avx2(in_ZMM0._0_32_,in_ZMM0._0_32_);
        uVar23 = uVar25 & 0xffffffffffffffe0;
        pauVar20 = param_1;
        do {
          auVar39 = *pauVar20;
          auVar7 = pauVar20[1];
          auVar35 = *(undefined1 (*) [16])pauVar20[2];
          auVar32 = vpshufb_avx(auVar35,_UNK_005b13f0);
          auVar33 = vpblendvb_avx2(auVar7,auVar39,_UNK_005e2980);
          auVar12 = vpermq_avx2(auVar33,0x4e);
          auVar33 = vpblendvb_avx2(auVar12,auVar33,_UNK_005e17a0);
          auVar30 = *(undefined1 (*) [16])(pauVar20[2] + 0x10);
          auVar12 = vpshufb_avx2(auVar33,_UNK_005e17c0);
          pauVar20 = pauVar20 + 3;
          auVar38 = vpshufb_avx(auVar30,_UNK_005b23a0);
          auVar32 = vpor_avx(auVar32,auVar38);
          auVar29 = auVar11._0_16_;
          auVar31 = auVar11._16_16_;
          auVar36._16_16_ = ZEXT116(0) * auVar31 | ZEXT116(1) * auVar32;
          auVar36._0_16_ = ZEXT116(0) * auVar32 | ZEXT116(1) * auVar29;
          auVar33 = vpblendw_avx2(auVar12,auVar36,0xf8);
          auVar36 = vpblendd_avx2(auVar12,auVar33,0xf0);
          auVar33 = vpblendvb_avx2(auVar7,auVar39,_UNK_005e2e00);
          auVar39 = vpblendvb_avx2(auVar39,auVar7,auVar19);
          auVar7 = vpermq_avx2(auVar33,0x4e);
          auVar12 = vpermq_avx2(auVar39,0x4e);
          auVar7 = vpblendvb_avx2(auVar7,auVar33,_UNK_005e1000);
          auVar32 = vpshufb_avx(auVar30,_UNK_005b1150);
          auVar7 = vpshufb_avx2(auVar7,_UNK_005e1ec0);
          auVar39 = vpblendvb_avx2(auVar12,auVar39,auVar18);
          auVar38 = vpshufb_avx(auVar35,auVar14);
          auVar35 = vpshufb_avx(auVar35,auVar6);
          auVar30 = vpshufb_avx(auVar30,auVar15);
          auVar35 = vpor_avx(auVar30,auVar35);
          auVar39 = vpshufb_avx2(auVar39,auVar16);
          auVar33._16_16_ = ZEXT116(0) * auVar31 | ZEXT116(1) * auVar35;
          auVar33._0_16_ = ZEXT116(0) * auVar35 | ZEXT116(1) * auVar29;
          auVar39 = vpblendvb_avx2(auVar33,auVar39,auVar17);
          auVar12 = vpunpcklbw_avx2(auVar39,auVar11);
          auVar33 = vpunpckhbw_avx2(auVar39,auVar11);
          auVar35 = vpor_avx(auVar38,auVar32);
          auVar39._16_16_ = ZEXT116(0) * auVar31 | ZEXT116(1) * auVar35;
          auVar39._0_16_ = ZEXT116(0) * auVar35 | ZEXT116(1) * auVar29;
          auVar39 = vpblendvb_avx2(auVar39,auVar7,auVar17);
          auVar7 = vpunpcklbw_avx2(auVar36,auVar39);
          auVar39 = vpunpckhbw_avx2(auVar36,auVar39);
          auVar36 = vpunpcklwd_avx2(auVar7,auVar12);
          auVar7 = vpunpckhwd_avx2(auVar7,auVar12);
          auVar12 = vpunpcklwd_avx2(auVar39,auVar33);
          auVar35 = auVar12._0_16_;
          auVar39 = vpunpckhwd_avx2(auVar39,auVar33);
          auVar34._16_16_ = ZEXT116(0) * auVar36._16_16_ | ZEXT116(1) * auVar7._0_16_;
          auVar34._0_16_ = ZEXT116(0) * auVar7._0_16_ | ZEXT116(1) * auVar36._0_16_;
          auVar7 = vperm2i128_avx2(auVar36,auVar7,0x31);
          auVar37._16_16_ = ZEXT116(0) * auVar12._16_16_ | ZEXT116(1) * auVar39._0_16_;
          auVar37._0_16_ = ZEXT116(0) * auVar39._0_16_ | ZEXT116(1) * auVar35;
          auVar39 = vperm2i128_avx2(auVar12,auVar39,0x31);
          *(undefined1 (*) [32])((long)param_2 + uVar26 * 4 + 0x20) = auVar37;
          *(undefined1 (*) [32])((long)param_2 + uVar26 * 4) = auVar34;
          *(undefined1 (*) [32])((long)param_2 + uVar26 * 4 + 0x40) = auVar7;
          *(undefined1 (*) [32])((long)param_2 + uVar26 * 4 + 0x60) = auVar39;
          uVar26 = uVar26 + 0x20;
        } while (uVar23 != uVar26);
        if (uVar25 == uVar23) {
          return;
        }
        if ((uVar25 & 0x18) == 0) {
          param_2 = (ulong *)((long)param_2 + uVar23 * 4);
          param_1 = (undefined1 (*) [32])(*param_1 + uVar23 * 3);
          goto code_r0x0045e6c0;
        }
      }
      auVar15 = _UNK_005b1870;
      uVar24 = _UNK_005b1570;
      uVar26 = _UNK_005b08d0;
      auVar14 = _UNK_005b03a0;
      auVar35 = vpcmpeqd_avx(auVar35,auVar35);
      uVar27 = uVar25 & 0xfffffffffffffff8;
      pauVar28 = (undefined1 (*) [16])(*param_1 + uVar23 * 3);
      param_1 = (undefined1 (*) [32])(*param_1 + uVar27 * 3);
      do {
        auVar6 = *pauVar28;
        pauVar1 = pauVar28 + 1;
        pauVar28 = (undefined1 (*) [16])(pauVar28[1] + 8);
        auVar30._8_8_ = 0;
        auVar30._0_8_ = uVar26;
        auVar38._8_8_ = 0;
        auVar38._0_8_ = *(ulong *)*pauVar1;
        auVar30 = vpshufb_avx(auVar38,auVar30);
        auVar32._8_8_ = 0;
        auVar32._0_8_ = uVar24;
        auVar32 = vpshufb_avx(auVar6,auVar32);
        auVar38 = vpshufb_avx(auVar38,auVar15);
        auVar29 = vpshufb_avx(auVar6,auVar14);
        auVar6 = vpor_avx(auVar32,auVar30);
        auVar30 = vpor_avx(auVar29,auVar38);
        auVar6 = vpunpcklbw_avx(auVar6,auVar35);
        auVar32 = vpunpcklwd_avx(auVar29,auVar6);
        auVar6 = vpunpckhwd_avx(auVar30,auVar6);
        *(undefined1 (*) [16])((long)param_2 + uVar23 * 4 + 0x10) = auVar6;
        *(undefined1 (*) [16])((long)param_2 + uVar23 * 4) = auVar32;
        uVar23 = uVar23 + 8;
      } while (uVar27 != uVar23);
      param_2 = (ulong *)((long)param_2 + uVar27 * 4);
      if (uVar25 == uVar27) {
        return;
      }
    }
  }
code_r0x0045e6c0:
  do {
    *(undefined1 *)param_2 = (*param_1)[0];
    *(undefined1 *)((long)param_2 + 1) = (*param_1)[1];
    puVar13 = *param_1;
    param_1 = (undefined1 (*) [32])(*param_1 + 3);
    *(undefined1 *)((long)param_2 + 2) = puVar13[2];
    *(undefined1 *)((long)param_2 + 3) = 0xff;
    param_2 = (ulong *)((long)param_2 + 4);
  } while (param_1 < pauVar2);
  return;
}

