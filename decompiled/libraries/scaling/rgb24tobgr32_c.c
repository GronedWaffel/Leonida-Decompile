/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb24tobgr32_c(undefined1 (*param_1) [32],undefined1 *param_2,int param_3)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 *puVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 (*pauVar13) [32];
  long lVar14;
  undefined1 (*pauVar15) [32];
  undefined1 (*pauVar16) [32];
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  undefined1 (*pauVar22) [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 in_ZMM0 [64];
  undefined1 auVar26 [16];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [16];
  undefined1 in_ZMM4 [64];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [16];
  undefined1 auVar33 [32];
  
  auVar12 = _UNK_005e2980;
  auVar11 = _UNK_005e1d60;
  auVar10 = _UNK_005e1100;
  auVar9 = _UNK_005e0e60;
  auVar8 = _UNK_005b24e0;
  auVar7 = _UNK_005b2270;
  auVar3 = _UNK_005b05c0;
  auVar29 = in_ZMM4._0_16_;
  if (param_3 < 1) {
    return;
  }
  pauVar13 = (undefined1 (*) [32])(*param_1 + 3);
  pauVar15 = (undefined1 (*) [32])(*param_1 + param_3);
  pauVar16 = pauVar13;
  if (pauVar13 < pauVar15) {
    pauVar16 = pauVar15;
  }
  uVar19 = (ulong)((undefined1 (*) [32])(pauVar16[-1] + 0x1d) != param_1);
  uVar20 = ((long)(pauVar16[-1] + 0x1d) + (-uVar19 - (long)param_1)) / 3;
  uVar17 = uVar20 + uVar19;
  if (6 < uVar17) {
    if (pauVar13 < pauVar15) {
      pauVar13 = pauVar15;
    }
    uVar18 = (ulong)((undefined1 (*) [32])(pauVar13[-1] + 0x1d) != param_1);
    lVar14 = ((long)(pauVar13[-1] + 0x1d) + (-uVar18 - (long)param_1)) / 3 + uVar18;
    if (*param_1 + lVar14 * 3 + 3 <= param_2 ||
        (undefined1 (*) [32])(param_2 + lVar14 * 4 + 4) <= param_1) {
      uVar19 = uVar20 + 1 + uVar19;
      if (uVar17 < 0x1f) {
        uVar17 = 0;
      }
      else {
        uVar20 = 0;
        auVar4 = vpcmpeqd_avx2(in_ZMM0._0_32_,in_ZMM0._0_32_);
        uVar17 = uVar19 & 0xffffffffffffffe0;
        pauVar13 = param_1;
        do {
          auVar33 = *pauVar13;
          auVar2 = pauVar13[1];
          auVar29 = *(undefined1 (*) [16])pauVar13[2];
          auVar26 = vpshufb_avx(auVar29,_UNK_005b13f0);
          auVar27 = vpblendvb_avx2(auVar2,auVar33,_UNK_005e2980);
          auVar5 = vpermq_avx2(auVar27,0x4e);
          auVar27 = vpblendvb_avx2(auVar5,auVar27,_UNK_005e17a0);
          auVar24 = *(undefined1 (*) [16])(pauVar13[2] + 0x10);
          auVar5 = vpshufb_avx2(auVar27,_UNK_005e17c0);
          pauVar13 = pauVar13 + 3;
          auVar32 = vpshufb_avx(auVar24,_UNK_005b23a0);
          auVar26 = vpor_avx(auVar26,auVar32);
          auVar23 = auVar4._0_16_;
          auVar25 = auVar4._16_16_;
          auVar30._16_16_ = ZEXT116(0) * auVar25 | ZEXT116(1) * auVar26;
          auVar30._0_16_ = ZEXT116(0) * auVar26 | ZEXT116(1) * auVar23;
          auVar27 = vpblendw_avx2(auVar5,auVar30,0xf8);
          auVar30 = vpblendd_avx2(auVar5,auVar27,0xf0);
          auVar27 = vpblendvb_avx2(auVar2,auVar33,_UNK_005e2e00);
          auVar33 = vpblendvb_avx2(auVar33,auVar2,auVar12);
          auVar2 = vpermq_avx2(auVar27,0x4e);
          auVar5 = vpermq_avx2(auVar33,0x4e);
          auVar2 = vpblendvb_avx2(auVar2,auVar27,_UNK_005e1000);
          auVar26 = vpshufb_avx(auVar24,_UNK_005b1150);
          auVar2 = vpshufb_avx2(auVar2,_UNK_005e1ec0);
          auVar33 = vpblendvb_avx2(auVar5,auVar33,auVar11);
          auVar32 = vpshufb_avx(auVar29,auVar3);
          auVar29 = vpshufb_avx(auVar29,auVar8);
          auVar24 = vpshufb_avx(auVar24,auVar7);
          auVar29 = vpor_avx(auVar24,auVar29);
          auVar33 = vpshufb_avx2(auVar33,auVar9);
          auVar27._16_16_ = ZEXT116(0) * auVar25 | ZEXT116(1) * auVar29;
          auVar27._0_16_ = ZEXT116(0) * auVar29 | ZEXT116(1) * auVar23;
          auVar33 = vpblendvb_avx2(auVar27,auVar33,auVar10);
          auVar5 = vpunpcklbw_avx2(auVar33,auVar4);
          auVar27 = vpunpckhbw_avx2(auVar33,auVar4);
          auVar29 = vpor_avx(auVar32,auVar26);
          auVar33._16_16_ = ZEXT116(0) * auVar25 | ZEXT116(1) * auVar29;
          auVar33._0_16_ = ZEXT116(0) * auVar29 | ZEXT116(1) * auVar23;
          auVar33 = vpblendvb_avx2(auVar33,auVar2,auVar10);
          auVar2 = vpunpcklbw_avx2(auVar30,auVar33);
          auVar33 = vpunpckhbw_avx2(auVar30,auVar33);
          auVar30 = vpunpcklwd_avx2(auVar2,auVar5);
          auVar2 = vpunpckhwd_avx2(auVar2,auVar5);
          auVar5 = vpunpcklwd_avx2(auVar33,auVar27);
          auVar29 = auVar5._0_16_;
          auVar33 = vpunpckhwd_avx2(auVar33,auVar27);
          auVar28._16_16_ = ZEXT116(0) * auVar30._16_16_ | ZEXT116(1) * auVar2._0_16_;
          auVar28._0_16_ = ZEXT116(0) * auVar2._0_16_ | ZEXT116(1) * auVar30._0_16_;
          auVar2 = vperm2i128_avx2(auVar30,auVar2,0x31);
          auVar31._16_16_ = ZEXT116(0) * auVar5._16_16_ | ZEXT116(1) * auVar33._0_16_;
          auVar31._0_16_ = ZEXT116(0) * auVar33._0_16_ | ZEXT116(1) * auVar29;
          auVar33 = vperm2i128_avx2(auVar5,auVar33,0x31);
          *(undefined1 (*) [32])(param_2 + uVar20 * 4 + 0x20) = auVar31;
          *(undefined1 (*) [32])(param_2 + uVar20 * 4) = auVar28;
          *(undefined1 (*) [32])(param_2 + uVar20 * 4 + 0x40) = auVar2;
          *(undefined1 (*) [32])(param_2 + uVar20 * 4 + 0x60) = auVar33;
          uVar20 = uVar20 + 0x20;
        } while (uVar17 != uVar20);
        if (uVar19 == uVar17) {
          return;
        }
        if ((uVar19 & 0x18) == 0) {
          param_2 = param_2 + uVar17 * 4;
          param_1 = (undefined1 (*) [32])(*param_1 + uVar17 * 3);
          goto code_r0x0044c3d0;
        }
      }
      auVar8 = _UNK_005b1870;
      uVar18 = _UNK_005b1570;
      uVar20 = _UNK_005b08d0;
      auVar7 = _UNK_005b03a0;
      auVar3 = vpcmpeqd_avx(auVar29,auVar29);
      uVar21 = uVar19 & 0xfffffffffffffff8;
      pauVar22 = (undefined1 (*) [16])(*param_1 + uVar17 * 3);
      param_1 = (undefined1 (*) [32])(*param_1 + uVar21 * 3);
      do {
        auVar29 = *pauVar22;
        pauVar1 = pauVar22 + 1;
        pauVar22 = (undefined1 (*) [16])(pauVar22[1] + 8);
        auVar24._8_8_ = 0;
        auVar24._0_8_ = uVar20;
        auVar32._8_8_ = 0;
        auVar32._0_8_ = *(ulong *)*pauVar1;
        auVar24 = vpshufb_avx(auVar32,auVar24);
        auVar26._8_8_ = 0;
        auVar26._0_8_ = uVar18;
        auVar26 = vpshufb_avx(auVar29,auVar26);
        auVar32 = vpshufb_avx(auVar32,auVar8);
        auVar23 = vpshufb_avx(auVar29,auVar7);
        auVar29 = vpor_avx(auVar26,auVar24);
        auVar24 = vpor_avx(auVar23,auVar32);
        auVar29 = vpunpcklbw_avx(auVar29,auVar3);
        auVar26 = vpunpcklwd_avx(auVar23,auVar29);
        auVar29 = vpunpckhwd_avx(auVar24,auVar29);
        *(undefined1 (*) [16])(param_2 + uVar17 * 4 + 0x10) = auVar29;
        *(undefined1 (*) [16])(param_2 + uVar17 * 4) = auVar26;
        uVar17 = uVar17 + 8;
      } while (uVar21 != uVar17);
      param_2 = param_2 + uVar21 * 4;
      if (uVar19 == uVar21) {
        return;
      }
    }
  }
code_r0x0044c3d0:
  do {
    *param_2 = (*param_1)[0];
    param_2[1] = (*param_1)[1];
    puVar6 = *param_1;
    param_1 = (undefined1 (*) [32])(*param_1 + 3);
    param_2[2] = puVar6[2];
    param_2[3] = 0xff;
    param_2 = param_2 + 4;
  } while (param_1 < pauVar15);
  return;
}

