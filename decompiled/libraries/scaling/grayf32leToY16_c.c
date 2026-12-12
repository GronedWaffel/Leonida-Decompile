/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void grayf32leToY16_c(ulong param_1,ulong param_2,undefined8 param_3,undefined8 param_4,uint param_5
                     )

{
  float *pfVar1;
  float fVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [32];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar13 [16];
  undefined1 auVar12 [32];
  undefined1 auVar14 [16];
  undefined1 auVar15 [32];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  fVar2 = _UNK_005e4d98;
  if (0 < (int)param_5) {
    uVar3 = (ulong)param_5;
    if ((param_5 < 8) || (param_1 < param_2 + uVar3 * 4 && param_2 < param_1 + uVar3 * 2)) {
      uVar4 = 0;
    }
    else {
      auVar6._4_4_ = _UNK_005e4d98;
      auVar6._0_4_ = _UNK_005e4d98;
      auVar6._8_4_ = _UNK_005e4d98;
      auVar6._12_4_ = _UNK_005e4d98;
      auVar6._16_4_ = _UNK_005e4d98;
      auVar6._20_4_ = _UNK_005e4d98;
      auVar6._24_4_ = _UNK_005e4d98;
      auVar6._28_4_ = _UNK_005e4d98;
      uVar5 = 0;
      auVar8._0_12_ = ZEXT812(0);
      auVar8._12_4_ = 0;
      uVar4 = (ulong)(param_5 & 0x7ffffff8);
      do {
        pfVar1 = (float *)(param_2 + uVar5 * 2);
        auVar11._0_4_ = fVar2 * *pfVar1;
        auVar11._4_4_ = fVar2 * pfVar1[1];
        auVar11._8_4_ = fVar2 * pfVar1[2];
        auVar11._12_4_ = fVar2 * pfVar1[3];
        auVar11._16_4_ = fVar2 * pfVar1[4];
        auVar11._20_4_ = fVar2 * pfVar1[5];
        auVar11._24_4_ = fVar2 * pfVar1[6];
        auVar11._28_4_ = fVar2 * pfVar1[7];
        auVar11 = vmaxps_avx(auVar11,ZEXT1632(auVar8));
        auVar11 = vminps_avx(auVar6,auVar11);
        auVar9 = auVar11._0_16_;
        auVar10 = vshufps_avx(auVar9,auVar9,0xff);
        auVar19 = vshufpd_avx(auVar9,auVar9,1);
        auVar9 = vmovshdup_avx(auVar9);
        auVar13 = auVar11._16_16_;
        auVar14._8_8_ = 0;
        auVar14._0_8_ = (long)ROUND(auVar10._0_4_);
        auVar16._8_8_ = 0;
        auVar16._0_8_ = (long)ROUND(auVar19._0_4_);
        auVar19 = vpunpcklqdq_avx(auVar16,auVar14);
        auVar17._8_8_ = 0;
        auVar17._0_8_ = (long)ROUND(auVar11._0_4_);
        auVar18._8_8_ = 0;
        auVar18._0_8_ = (long)ROUND(auVar9._0_4_);
        auVar9 = vpunpcklqdq_avx(auVar17,auVar18);
        auVar10 = vshufpd_avx(auVar13,auVar13,1);
        auVar15._16_16_ = ZEXT116(1) * auVar19;
        auVar15._0_16_ = ZEXT116(0) * auVar19 | ZEXT116(1) * auVar9;
        auVar19 = vshufps_avx(auVar13,auVar13,0xff);
        auVar15 = vpblendw_avx2(ZEXT1632(auVar8),auVar15,0x11);
        auVar9 = vmovshdup_avx(auVar13);
        auVar13._8_8_ = 0;
        auVar13._0_8_ = (long)ROUND(auVar19._0_4_);
        auVar19._8_8_ = 0;
        auVar19._0_8_ = (long)ROUND(auVar10._0_4_);
        auVar19 = vpunpcklqdq_avx(auVar19,auVar13);
        auVar10._8_8_ = 0;
        auVar10._0_8_ = (long)ROUND(auVar9._0_4_);
        auVar9._8_8_ = 0;
        auVar9._0_8_ = (long)ROUND(auVar11._16_4_);
        auVar9 = vpunpcklqdq_avx(auVar9,auVar10);
        auVar12._16_16_ = ZEXT116(1) * auVar19;
        auVar12._0_16_ = ZEXT116(0) * auVar19 | ZEXT116(1) * auVar9;
        auVar11 = vpblendw_avx2(ZEXT1632(auVar8),auVar12,0x11);
        auVar11 = vpackusdw_avx2(auVar15,auVar11);
        auVar9 = vpackusdw_avx(auVar11._0_16_,auVar11._16_16_);
        auVar9 = vpshufd_avx(auVar9,0xd8);
        *(undefined1 (*) [16])(param_1 + uVar5) = auVar9;
        uVar5 = uVar5 + 0x10;
      } while ((param_5 >> 3) << 4 != uVar5);
      if ((param_5 & 0x7ffffff8) == param_5) {
        return;
      }
    }
    fVar2 = _UNK_005e4d98;
    auVar7._0_12_ = ZEXT812(0);
    auVar7._12_4_ = 0;
    do {
      auVar8 = vmaxss_avx(ZEXT416((uint)(fVar2 * *(float *)(param_2 + uVar4 * 4))),auVar7);
      auVar8 = vminss_avx(ZEXT416((uint)fVar2),auVar8);
      *(short *)(param_1 + uVar4 * 2) = (short)(long)ROUND(auVar8._0_4_);
      uVar4 = uVar4 + 1;
    } while (uVar3 != uVar4);
  }
  return;
}

