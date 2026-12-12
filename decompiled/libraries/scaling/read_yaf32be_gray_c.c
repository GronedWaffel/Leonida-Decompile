/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void read_yaf32be_gray_c(ulong param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                        uint param_5)

{
  undefined1 auVar1 [32];
  float fVar2;
  ulong uVar3;
  ulong uVar4;
  float fVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar14 [16];
  undefined1 auVar13 [32];
  undefined1 auVar15 [16];
  undefined1 auVar16 [32];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
  fVar2 = _UNK_005e4d98;
  auVar1 = _UNK_005e3560;
  if (0 < (int)param_5) {
    uVar3 = (ulong)param_5;
    if ((param_5 < 9) || (param_1 < (param_2 - 4) + uVar3 * 8 && param_2 < param_1 + uVar3 * 2)) {
      uVar4 = 0;
    }
    else {
      auVar8._4_4_ = _UNK_005e4d98;
      auVar8._0_4_ = _UNK_005e4d98;
      auVar8._8_4_ = _UNK_005e4d98;
      auVar8._12_4_ = _UNK_005e4d98;
      auVar8._16_4_ = _UNK_005e4d98;
      auVar8._20_4_ = _UNK_005e4d98;
      auVar8._24_4_ = _UNK_005e4d98;
      auVar8._28_4_ = _UNK_005e4d98;
      auVar9._0_12_ = ZEXT812(0);
      auVar9._12_4_ = 0;
      uVar4 = 8;
      if ((param_5 & 7) != 0) {
        uVar4 = (ulong)(param_5 & 7);
      }
      uVar4 = uVar3 - uVar4;
      uVar6 = 0;
      do {
        auVar13 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x20 + uVar6 * 8),auVar1);
        auVar12 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + uVar6 * 8),auVar1);
        auVar13 = vshufps_avx(auVar12,auVar13,0x88);
        auVar13 = vpermpd_avx2(auVar13,0xd8);
        auVar12._0_4_ = auVar13._0_4_ * fVar2;
        auVar12._4_4_ = auVar13._4_4_ * fVar2;
        auVar12._8_4_ = auVar13._8_4_ * fVar2;
        auVar12._12_4_ = auVar13._12_4_ * fVar2;
        auVar12._16_4_ = auVar13._16_4_ * fVar2;
        auVar12._20_4_ = auVar13._20_4_ * fVar2;
        auVar12._24_4_ = auVar13._24_4_ * fVar2;
        auVar12._28_4_ = auVar13._28_4_ * fVar2;
        auVar13 = vmaxps_avx(auVar12,ZEXT1632(auVar9));
        auVar13 = vminps_avx(auVar8,auVar13);
        auVar10 = auVar13._0_16_;
        auVar11 = vshufps_avx(auVar10,auVar10,0xff);
        auVar20 = vshufpd_avx(auVar10,auVar10,1);
        auVar10 = vmovshdup_avx(auVar10);
        auVar14 = auVar13._16_16_;
        auVar15._8_8_ = 0;
        auVar15._0_8_ = (long)ROUND(auVar11._0_4_);
        auVar17._8_8_ = 0;
        auVar17._0_8_ = (long)ROUND(auVar20._0_4_);
        auVar20 = vpunpcklqdq_avx(auVar17,auVar15);
        auVar18._8_8_ = 0;
        auVar18._0_8_ = (long)ROUND(auVar13._0_4_);
        auVar19._8_8_ = 0;
        auVar19._0_8_ = (long)ROUND(auVar10._0_4_);
        auVar10 = vpunpcklqdq_avx(auVar18,auVar19);
        auVar11 = vshufpd_avx(auVar14,auVar14,1);
        auVar16._16_16_ = ZEXT116(1) * auVar20;
        auVar16._0_16_ = ZEXT116(0) * auVar20 | ZEXT116(1) * auVar10;
        auVar20 = vshufps_avx(auVar14,auVar14,0xff);
        auVar12 = vpblendw_avx2(ZEXT1632(auVar9),auVar16,0x11);
        auVar10 = vmovshdup_avx(auVar14);
        auVar14._8_8_ = 0;
        auVar14._0_8_ = (long)ROUND(auVar20._0_4_);
        auVar20._8_8_ = 0;
        auVar20._0_8_ = (long)ROUND(auVar11._0_4_);
        auVar20 = vpunpcklqdq_avx(auVar20,auVar14);
        auVar11._8_8_ = 0;
        auVar11._0_8_ = (long)ROUND(auVar10._0_4_);
        auVar10._8_8_ = 0;
        auVar10._0_8_ = (long)ROUND(auVar13._16_4_);
        auVar10 = vpunpcklqdq_avx(auVar10,auVar11);
        auVar13._16_16_ = ZEXT116(1) * auVar20;
        auVar13._0_16_ = ZEXT116(0) * auVar20 | ZEXT116(1) * auVar10;
        auVar13 = vpblendw_avx2(ZEXT1632(auVar9),auVar13,0x11);
        auVar13 = vpackusdw_avx2(auVar12,auVar13);
        auVar10 = vpackusdw_avx(auVar13._0_16_,auVar13._16_16_);
        auVar10 = vpshufd_avx(auVar10,0xd8);
        *(undefined1 (*) [16])(param_1 + uVar6 * 2) = auVar10;
        uVar6 = uVar6 + 8;
      } while (uVar4 != uVar6);
    }
    fVar2 = _UNK_005e4d98;
    auVar7._0_12_ = ZEXT812(0);
    auVar7._12_4_ = 0;
    do {
      fVar5 = (float)swap_bytes(*(undefined4 *)(param_2 + uVar4 * 8));
      auVar9 = vmaxss_avx(ZEXT416((uint)(fVar5 * fVar2)),auVar7);
      auVar9 = vminss_avx(ZEXT416((uint)fVar2),auVar9);
      *(short *)(param_1 + uVar4 * 2) = (short)(long)ROUND(auVar9._0_4_);
      uVar4 = uVar4 + 1;
    } while (uVar3 != uVar4);
  }
  return;
}

