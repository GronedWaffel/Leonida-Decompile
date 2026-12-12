/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vyuToUV_c(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined8 param_3,
              undefined1 (*param_4) [16],undefined8 param_5,uint param_6)

{
  undefined1 *puVar1;
  undefined1 (*pauVar2) [16];
  undefined1 auVar3 [16];
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  ulong uVar10;
  undefined1 *puVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 (*pauVar14) [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [32];
  undefined1 auVar19 [16];
  undefined1 auVar20 [32];
  undefined1 auVar21 [16];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  
  auVar9 = _UNK_005e3be0;
  auVar8 = _UNK_005e3600;
  if ((int)param_6 < 1) {
    return;
  }
  uVar10 = (ulong)param_6;
  if (param_6 < 8) {
    uVar12 = 0;
  }
  else {
    uVar12 = 0;
    if ((((undefined1 (*) [16])(*param_2 + uVar10) <= param_1 ||
          (undefined1 (*) [16])(*param_1 + uVar10) <= param_2) &&
        ((undefined1 (*) [16])(*param_4 + uVar10 * 3) <= param_1 ||
         (undefined1 (*) [16])(*param_1 + uVar10) <= param_4)) &&
       ((undefined1 (*) [16])(*param_4 + uVar10 * 3) <= param_2 ||
        (undefined1 (*) [16])(*param_2 + uVar10) <= param_4)) {
      if (param_6 < 0x40) {
        uVar13 = 0;
      }
      else {
        auVar18._16_16_ = _UNK_005b0c30;
        auVar18._0_16_ = _UNK_005b0c30;
        uVar13 = 0;
        uVar12 = (ulong)(param_6 & 0x7fffffc0);
        pauVar14 = param_4;
        do {
          auVar20._16_16_ = ZEXT116(1) * pauVar14[4];
          auVar20._0_16_ = ZEXT116(0) * pauVar14[4] | ZEXT116(1) * pauVar14[1];
          auVar22._16_16_ = ZEXT116(1) * pauVar14[5];
          auVar22._0_16_ = ZEXT116(0) * pauVar14[5] | ZEXT116(1) * pauVar14[2];
          auVar26._16_16_ = ZEXT116(1) * pauVar14[3];
          auVar26._0_16_ = ZEXT116(0) * pauVar14[3] | ZEXT116(1) * *pauVar14;
          auVar25._16_16_ = ZEXT116(1) * pauVar14[0xb];
          auVar25._0_16_ = ZEXT116(0) * pauVar14[0xb] | ZEXT116(1) * pauVar14[8];
          auVar23._16_16_ = ZEXT116(1) * pauVar14[9];
          auVar23._0_16_ = ZEXT116(0) * pauVar14[9] | ZEXT116(1) * pauVar14[6];
          auVar22 = vpshufb_avx2(auVar22,auVar8);
          auVar20 = vpshufb_avx2(auVar20,auVar8);
          auVar26 = vpshufb_avx2(auVar26,auVar9);
          auVar23 = vpshufb_avx2(auVar23,auVar9);
          auVar24 = vpsrldq_avx2(auVar22,0xb);
          auVar22 = vpalignr_avx2(auVar22,auVar20,0xb);
          auVar22 = vpalignr_avx2(auVar22,auVar26,0xb);
          auVar26 = vpalignr_avx2(auVar24,auVar26,5);
          auVar20 = vpblendvb_avx2(auVar20,auVar26,auVar18);
          auVar24._16_16_ = ZEXT116(1) * pauVar14[10];
          auVar24._0_16_ = ZEXT116(0) * pauVar14[10] | ZEXT116(1) * pauVar14[7];
          *(undefined1 (*) [32])(*param_1 + uVar13) = auVar22;
          pauVar14 = pauVar14 + 0xc;
          auVar24 = vpshufb_avx2(auVar24,auVar8);
          auVar22 = vpshufb_avx2(auVar25,auVar8);
          auVar26 = vpsrldq_avx2(auVar22,0xb);
          auVar22 = vpalignr_avx2(auVar22,auVar24,0xb);
          auVar22 = vpalignr_avx2(auVar22,auVar23,0xb);
          auVar26 = vpalignr_avx2(auVar26,auVar23,5);
          auVar26 = vpblendvb_avx2(auVar24,auVar26,auVar18);
          *(undefined1 (*) [32])(param_1[2] + uVar13) = auVar22;
          *(undefined1 (*) [32])(*param_2 + uVar13) = auVar20;
          *(undefined1 (*) [32])(param_2[2] + uVar13) = auVar26;
          uVar13 = uVar13 + 0x40;
        } while (uVar12 != uVar13);
        if ((param_6 & 0x7fffffc0) == param_6) {
          return;
        }
        uVar13 = uVar12;
        if ((param_6 & 0x38) == 0) goto code_r0x003c04a4;
      }
      uVar7 = _UNK_005b1c70;
      uVar6 = _UNK_005b1c60;
      uVar5 = _UNK_005b1570;
      uVar4 = _UNK_005b08d0;
      uVar12 = (ulong)(param_6 & 0x7ffffff8);
      pauVar14 = (undefined1 (*) [16])(*param_4 + uVar13 * 3);
      do {
        auVar3 = *pauVar14;
        pauVar2 = pauVar14 + 1;
        pauVar14 = (undefined1 (*) [16])(pauVar14[1] + 8);
        auVar15._8_8_ = 0;
        auVar15._0_8_ = uVar4;
        auVar21._8_8_ = 0;
        auVar21._0_8_ = *(ulong *)*pauVar2;
        auVar15 = vpshufb_avx(auVar21,auVar15);
        auVar16._8_8_ = 0;
        auVar16._0_8_ = uVar5;
        auVar16 = vpshufb_avx(auVar3,auVar16);
        auVar17._8_8_ = 0;
        auVar17._0_8_ = uVar6;
        auVar17 = vpshufb_avx(auVar21,auVar17);
        auVar19._8_8_ = 0;
        auVar19._0_8_ = uVar7;
        auVar19 = vpshufb_avx(auVar3,auVar19);
        auVar3 = vpor_avx(auVar16,auVar15);
        auVar15 = vpor_avx(auVar19,auVar17);
        *(long *)(*param_1 + uVar13) = auVar3._0_8_;
        *(long *)(*param_2 + uVar13) = auVar15._0_8_;
        uVar13 = uVar13 + 8;
      } while (uVar12 != uVar13);
      if ((param_6 & 0x7ffffff8) == param_6) {
        return;
      }
    }
  }
code_r0x003c04a4:
  puVar11 = *param_4 + uVar12 * 3 + 2;
  do {
    (*param_1)[uVar12] = *puVar11;
    puVar1 = puVar11 + -2;
    puVar11 = puVar11 + 3;
    (*param_2)[uVar12] = *puVar1;
    uVar12 = uVar12 + 1;
  } while (uVar10 != uVar12);
  return;
}

