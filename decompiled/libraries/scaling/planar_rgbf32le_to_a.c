/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void planar_rgbf32le_to_a(ulong param_1,long param_2,ulong param_3)

{
  float *pfVar1;
  ulong uVar2;
  float fVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [32];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [32];
  undefined1 auVar15 [16];
  undefined1 auVar14 [32];
  undefined1 auVar16 [16];
  undefined1 auVar17 [32];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  
  fVar3 = _UNK_005e4d98;
  uVar5 = (uint)param_3;
  if (0 < (int)uVar5) {
    uVar2 = *(ulong *)(param_2 + 0x18);
    uVar4 = param_3 & 0xffffffff;
    if ((uVar5 < 8) || (param_1 < uVar2 + uVar4 * 4 && uVar2 < param_1 + uVar4 * 2)) {
      uVar6 = 0;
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
      uVar7 = 0;
      auVar10._0_12_ = ZEXT812(0);
      auVar10._12_4_ = 0;
      uVar6 = (ulong)(uVar5 & 0x7ffffff8);
      do {
        pfVar1 = (float *)(uVar2 + uVar7 * 2);
        auVar13._0_4_ = fVar3 * *pfVar1;
        auVar13._4_4_ = fVar3 * pfVar1[1];
        auVar13._8_4_ = fVar3 * pfVar1[2];
        auVar13._12_4_ = fVar3 * pfVar1[3];
        auVar13._16_4_ = fVar3 * pfVar1[4];
        auVar13._20_4_ = fVar3 * pfVar1[5];
        auVar13._24_4_ = fVar3 * pfVar1[6];
        auVar13._28_4_ = fVar3 * pfVar1[7];
        auVar13 = vmaxps_avx(auVar13,ZEXT1632(auVar10));
        auVar13 = vminps_avx(auVar8,auVar13);
        auVar11 = auVar13._0_16_;
        auVar12 = vshufps_avx(auVar11,auVar11,0xff);
        auVar21 = vshufpd_avx(auVar11,auVar11,1);
        auVar11 = vmovshdup_avx(auVar11);
        auVar15 = auVar13._16_16_;
        auVar16._8_8_ = 0;
        auVar16._0_8_ = (long)ROUND(auVar12._0_4_);
        auVar18._8_8_ = 0;
        auVar18._0_8_ = (long)ROUND(auVar21._0_4_);
        auVar21 = vpunpcklqdq_avx(auVar18,auVar16);
        auVar19._8_8_ = 0;
        auVar19._0_8_ = (long)ROUND(auVar13._0_4_);
        auVar20._8_8_ = 0;
        auVar20._0_8_ = (long)ROUND(auVar11._0_4_);
        auVar11 = vpunpcklqdq_avx(auVar19,auVar20);
        auVar12 = vshufpd_avx(auVar15,auVar15,1);
        auVar17._16_16_ = ZEXT116(1) * auVar21;
        auVar17._0_16_ = ZEXT116(0) * auVar21 | ZEXT116(1) * auVar11;
        auVar21 = vshufps_avx(auVar15,auVar15,0xff);
        auVar17 = vpblendw_avx2(ZEXT1632(auVar10),auVar17,0x11);
        auVar11 = vmovshdup_avx(auVar15);
        auVar15._8_8_ = 0;
        auVar15._0_8_ = (long)ROUND(auVar21._0_4_);
        auVar21._8_8_ = 0;
        auVar21._0_8_ = (long)ROUND(auVar12._0_4_);
        auVar21 = vpunpcklqdq_avx(auVar21,auVar15);
        auVar12._8_8_ = 0;
        auVar12._0_8_ = (long)ROUND(auVar11._0_4_);
        auVar11._8_8_ = 0;
        auVar11._0_8_ = (long)ROUND(auVar13._16_4_);
        auVar11 = vpunpcklqdq_avx(auVar11,auVar12);
        auVar14._16_16_ = ZEXT116(1) * auVar21;
        auVar14._0_16_ = ZEXT116(0) * auVar21 | ZEXT116(1) * auVar11;
        auVar13 = vpblendw_avx2(ZEXT1632(auVar10),auVar14,0x11);
        auVar13 = vpackusdw_avx2(auVar17,auVar13);
        auVar11 = vpackusdw_avx(auVar13._0_16_,auVar13._16_16_);
        auVar11 = vpshufd_avx(auVar11,0xd8);
        *(undefined1 (*) [16])(param_1 + uVar7) = auVar11;
        uVar7 = uVar7 + 0x10;
      } while ((uint)((int)(param_3 >> 3) << 4) != uVar7);
      if ((uVar5 & 0x7ffffff8) == uVar5) {
        return;
      }
    }
    fVar3 = _UNK_005e4d98;
    auVar9._0_12_ = ZEXT812(0);
    auVar9._12_4_ = 0;
    do {
      auVar10 = vmaxss_avx(ZEXT416((uint)(fVar3 * *(float *)(uVar2 + uVar6 * 4))),auVar9);
      auVar10 = vminss_avx(ZEXT416((uint)fVar3),auVar10);
      *(short *)(param_1 + uVar6 * 2) = (short)(long)ROUND(auVar10._0_4_);
      uVar6 = uVar6 + 1;
    } while (uVar4 != uVar6);
  }
  return;
}

