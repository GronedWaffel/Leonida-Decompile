/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void read_yaf32le_gray_c(ulong param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                        uint param_5)

{
  float fVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  undefined1 auVar12 [16];
  undefined1 auVar11 [32];
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  fVar1 = _UNK_005e4d98;
  if (0 < (int)param_5) {
    uVar2 = (ulong)param_5;
    if ((param_5 < 9) || (param_1 < (param_2 - 4) + uVar2 * 8 && param_2 < param_1 + uVar2 * 2)) {
      uVar3 = 0;
    }
    else {
      auVar5._4_4_ = _UNK_005e4d98;
      auVar5._0_4_ = _UNK_005e4d98;
      auVar5._8_4_ = _UNK_005e4d98;
      auVar5._12_4_ = _UNK_005e4d98;
      auVar5._16_4_ = _UNK_005e4d98;
      auVar5._20_4_ = _UNK_005e4d98;
      auVar5._24_4_ = _UNK_005e4d98;
      auVar5._28_4_ = _UNK_005e4d98;
      auVar6._0_12_ = ZEXT812(0);
      auVar6._12_4_ = 0;
      uVar3 = 8;
      if ((param_5 & 7) != 0) {
        uVar3 = (ulong)(param_5 & 7);
      }
      uVar3 = uVar2 - uVar3;
      uVar4 = 0;
      do {
        auVar11 = vshufps_avx(*(undefined1 (*) [32])(param_2 + uVar4 * 8),
                              *(undefined1 (*) [32])(param_2 + 0x20 + uVar4 * 8),0x88);
        auVar11 = vpermpd_avx2(auVar11,0xd8);
        auVar10._0_4_ = auVar11._0_4_ * fVar1;
        auVar10._4_4_ = auVar11._4_4_ * fVar1;
        auVar10._8_4_ = auVar11._8_4_ * fVar1;
        auVar10._12_4_ = auVar11._12_4_ * fVar1;
        auVar10._16_4_ = auVar11._16_4_ * fVar1;
        auVar10._20_4_ = auVar11._20_4_ * fVar1;
        auVar10._24_4_ = auVar11._24_4_ * fVar1;
        auVar10._28_4_ = auVar11._28_4_ * fVar1;
        auVar11 = vmaxps_avx(auVar10,ZEXT1632(auVar6));
        auVar11 = vminps_avx(auVar5,auVar11);
        auVar8 = auVar11._0_16_;
        auVar9 = vshufps_avx(auVar8,auVar8,0xff);
        auVar18 = vshufpd_avx(auVar8,auVar8,1);
        auVar8 = vmovshdup_avx(auVar8);
        auVar12 = auVar11._16_16_;
        auVar13._8_8_ = 0;
        auVar13._0_8_ = (long)ROUND(auVar9._0_4_);
        auVar15._8_8_ = 0;
        auVar15._0_8_ = (long)ROUND(auVar18._0_4_);
        auVar18 = vpunpcklqdq_avx(auVar15,auVar13);
        auVar16._8_8_ = 0;
        auVar16._0_8_ = (long)ROUND(auVar11._0_4_);
        auVar17._8_8_ = 0;
        auVar17._0_8_ = (long)ROUND(auVar8._0_4_);
        auVar8 = vpunpcklqdq_avx(auVar16,auVar17);
        auVar9 = vshufpd_avx(auVar12,auVar12,1);
        auVar14._16_16_ = ZEXT116(1) * auVar18;
        auVar14._0_16_ = ZEXT116(0) * auVar18 | ZEXT116(1) * auVar8;
        auVar18 = vshufps_avx(auVar12,auVar12,0xff);
        auVar10 = vpblendw_avx2(ZEXT1632(auVar6),auVar14,0x11);
        auVar8 = vmovshdup_avx(auVar12);
        auVar12._8_8_ = 0;
        auVar12._0_8_ = (long)ROUND(auVar18._0_4_);
        auVar18._8_8_ = 0;
        auVar18._0_8_ = (long)ROUND(auVar9._0_4_);
        auVar18 = vpunpcklqdq_avx(auVar18,auVar12);
        auVar9._8_8_ = 0;
        auVar9._0_8_ = (long)ROUND(auVar8._0_4_);
        auVar8._8_8_ = 0;
        auVar8._0_8_ = (long)ROUND(auVar11._16_4_);
        auVar8 = vpunpcklqdq_avx(auVar8,auVar9);
        auVar11._16_16_ = ZEXT116(1) * auVar18;
        auVar11._0_16_ = ZEXT116(0) * auVar18 | ZEXT116(1) * auVar8;
        auVar11 = vpblendw_avx2(ZEXT1632(auVar6),auVar11,0x11);
        auVar11 = vpackusdw_avx2(auVar10,auVar11);
        auVar8 = vpackusdw_avx(auVar11._0_16_,auVar11._16_16_);
        auVar8 = vpshufd_avx(auVar8,0xd8);
        *(undefined1 (*) [16])(param_1 + uVar4 * 2) = auVar8;
        uVar4 = uVar4 + 8;
      } while (uVar3 != uVar4);
    }
    fVar1 = _UNK_005e4d98;
    auVar7._0_12_ = ZEXT812(0);
    auVar7._12_4_ = 0;
    do {
      auVar6 = vmaxss_avx(ZEXT416((uint)(fVar1 * *(float *)(param_2 + uVar3 * 8))),auVar7);
      auVar6 = vminss_avx(ZEXT416((uint)fVar1),auVar6);
      *(short *)(param_1 + uVar3 * 2) = (short)(long)ROUND(auVar6._0_4_);
      uVar3 = uVar3 + 1;
    } while (uVar2 != uVar3);
  }
  return;
}

