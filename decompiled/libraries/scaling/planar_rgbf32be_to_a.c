/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void planar_rgbf32be_to_a(ulong param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  undefined1 auVar2 [32];
  float fVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  float fVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  undefined1 auVar16 [16];
  undefined1 auVar15 [32];
  undefined1 auVar17 [16];
  undefined1 auVar18 [32];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  
  fVar3 = _UNK_005e4d98;
  auVar2 = _UNK_005e3560;
  uVar5 = (uint)param_3;
  if (0 < (int)uVar5) {
    uVar1 = *(ulong *)(param_2 + 0x18);
    uVar4 = param_3 & 0xffffffff;
    if ((uVar5 < 8) || (param_1 < uVar1 + uVar4 * 4 && uVar1 < param_1 + uVar4 * 2)) {
      uVar6 = 0;
    }
    else {
      auVar10._4_4_ = _UNK_005e4d98;
      auVar10._0_4_ = _UNK_005e4d98;
      auVar10._8_4_ = _UNK_005e4d98;
      auVar10._12_4_ = _UNK_005e4d98;
      auVar10._16_4_ = _UNK_005e4d98;
      auVar10._20_4_ = _UNK_005e4d98;
      auVar10._24_4_ = _UNK_005e4d98;
      auVar10._28_4_ = _UNK_005e4d98;
      uVar8 = 0;
      auVar11._0_12_ = ZEXT812(0);
      auVar11._12_4_ = 0;
      uVar6 = (ulong)(uVar5 & 0x7ffffff8);
      do {
        auVar15 = vpshufb_avx2(*(undefined1 (*) [32])(uVar1 + uVar8 * 2),auVar2);
        auVar14._0_4_ = auVar15._0_4_ * fVar3;
        auVar14._4_4_ = auVar15._4_4_ * fVar3;
        auVar14._8_4_ = auVar15._8_4_ * fVar3;
        auVar14._12_4_ = auVar15._12_4_ * fVar3;
        auVar14._16_4_ = auVar15._16_4_ * fVar3;
        auVar14._20_4_ = auVar15._20_4_ * fVar3;
        auVar14._24_4_ = auVar15._24_4_ * fVar3;
        auVar14._28_4_ = auVar15._28_4_ * fVar3;
        auVar15 = vmaxps_avx(auVar14,ZEXT1632(auVar11));
        auVar15 = vminps_avx(auVar10,auVar15);
        auVar12 = auVar15._0_16_;
        auVar13 = vshufps_avx(auVar12,auVar12,0xff);
        auVar22 = vshufpd_avx(auVar12,auVar12,1);
        auVar12 = vmovshdup_avx(auVar12);
        auVar16 = auVar15._16_16_;
        auVar17._8_8_ = 0;
        auVar17._0_8_ = (long)ROUND(auVar13._0_4_);
        auVar19._8_8_ = 0;
        auVar19._0_8_ = (long)ROUND(auVar22._0_4_);
        auVar22 = vpunpcklqdq_avx(auVar19,auVar17);
        auVar20._8_8_ = 0;
        auVar20._0_8_ = (long)ROUND(auVar15._0_4_);
        auVar21._8_8_ = 0;
        auVar21._0_8_ = (long)ROUND(auVar12._0_4_);
        auVar12 = vpunpcklqdq_avx(auVar20,auVar21);
        auVar13 = vshufpd_avx(auVar16,auVar16,1);
        auVar18._16_16_ = ZEXT116(1) * auVar22;
        auVar18._0_16_ = ZEXT116(0) * auVar22 | ZEXT116(1) * auVar12;
        auVar22 = vshufps_avx(auVar16,auVar16,0xff);
        auVar14 = vpblendw_avx2(ZEXT1632(auVar11),auVar18,0x11);
        auVar12 = vmovshdup_avx(auVar16);
        auVar16._8_8_ = 0;
        auVar16._0_8_ = (long)ROUND(auVar22._0_4_);
        auVar22._8_8_ = 0;
        auVar22._0_8_ = (long)ROUND(auVar13._0_4_);
        auVar22 = vpunpcklqdq_avx(auVar22,auVar16);
        auVar13._8_8_ = 0;
        auVar13._0_8_ = (long)ROUND(auVar12._0_4_);
        auVar12._8_8_ = 0;
        auVar12._0_8_ = (long)ROUND(auVar15._16_4_);
        auVar12 = vpunpcklqdq_avx(auVar12,auVar13);
        auVar15._16_16_ = ZEXT116(1) * auVar22;
        auVar15._0_16_ = ZEXT116(0) * auVar22 | ZEXT116(1) * auVar12;
        auVar15 = vpblendw_avx2(ZEXT1632(auVar11),auVar15,0x11);
        auVar15 = vpackusdw_avx2(auVar14,auVar15);
        auVar12 = vpackusdw_avx(auVar15._0_16_,auVar15._16_16_);
        auVar12 = vpshufd_avx(auVar12,0xd8);
        *(undefined1 (*) [16])(param_1 + uVar8) = auVar12;
        uVar8 = uVar8 + 0x10;
      } while ((uint)((int)(param_3 >> 3) << 4) != uVar8);
      if ((uVar5 & 0x7ffffff8) == uVar5) {
        return;
      }
    }
    fVar3 = _UNK_005e4d98;
    auVar9._0_12_ = ZEXT812(0);
    auVar9._12_4_ = 0;
    do {
      fVar7 = (float)swap_bytes(*(undefined4 *)(uVar1 + uVar6 * 4));
      auVar11 = vmaxss_avx(ZEXT416((uint)(fVar7 * fVar3)),auVar9);
      auVar11 = vminss_avx(ZEXT416((uint)fVar3),auVar11);
      *(short *)(param_1 + uVar6 * 2) = (short)(long)ROUND(auVar11._0_4_);
      uVar6 = uVar6 + 1;
    } while (uVar4 != uVar6);
  }
  return;
}

