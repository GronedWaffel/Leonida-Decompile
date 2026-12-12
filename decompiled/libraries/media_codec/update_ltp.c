/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void update_ltp(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float *pfVar4;
  char cVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  undefined1 (*pauVar8) [32];
  float *pfVar9;
  long lVar10;
  undefined1 *puVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  bool bVar18;
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  
  cVar5 = *(char *)(param_2 + 0xc);
  puVar16 = ff_aac_kbd_long_1024;
  puVar11 = ff_sine_1024;
  puVar15 = ff_aac_kbd_short_128;
  puVar17 = ff_sine_128;
  lVar1 = param_2 + 0x15a0;
  if (cVar5 != '\0') {
    puVar11 = ff_aac_kbd_long_1024;
    puVar17 = ff_aac_kbd_short_128;
  }
  if (*(int *)(param_2 + 4) == 1) {
    (*(code *)PTR_memcpy_0058b460)(lVar1,param_1 + 0x1ac0,0x700);
    puVar11 = (undefined1 *)(param_2 + 0x1ea0);
    (*(code *)PTR_memset_0058b470)(puVar11,0,0x700);
    if (cVar5 == '\0') {
      puVar15 = ff_sine_128;
    }
    else {
      puVar15 = ff_aac_kbd_short_128;
    }
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x38))
              (param_2 + 0x1ca0,(undefined1 *)(param_1 + 0x21c0U),puVar15 + 0x100,0x40);
    pfVar9 = (float *)(param_2 + 0x1da0);
    if ((pfVar9 < (float *)(param_1 + 0x22c0U) && (undefined1 *)(param_1 + 0x21c0U) < puVar11) ||
       (pfVar9 < puVar15 + 0x100 && puVar17 < puVar11)) {
      lVar10 = 0;
      do {
        lVar2 = lVar10 * 4;
        lVar3 = lVar10 * 4;
        lVar10 = lVar10 + -1;
        *pfVar9 = *(float *)(param_1 + 0x22bc + lVar2) * *(float *)(puVar17 + lVar3 + 0xfc);
        pfVar9 = pfVar9 + 1;
      } while (lVar10 != -0x40);
      goto code_r0x0019e087;
    }
  }
  else {
    if (*(int *)(param_2 + 4) != 2) {
      if (cVar5 == '\0') {
        puVar16 = ff_sine_1024;
      }
      (**(code **)(*(long *)(param_1 + 0x2550) + 0x38))
                (lVar1,(undefined1 *)(param_1 + 0x1ac0U),puVar16 + 0x800,0x200);
      pfVar9 = (float *)(param_2 + 0x1da0);
      if ((pfVar9 < (float *)(param_1 + 0x22c0U) &&
           (undefined1 *)(param_1 + 0x1ac0U) < (undefined1 *)(param_2 + 0x25a0U)) ||
         (pfVar9 < puVar16 + 0x800 && puVar11 < (undefined1 *)(param_2 + 0x25a0U))) {
        lVar10 = 0;
        do {
          lVar2 = lVar10 * 4;
          lVar3 = lVar10 * 4;
          lVar10 = lVar10 + -1;
          *pfVar9 = *(float *)(param_1 + 0x22bc + lVar2) * *(float *)(puVar11 + lVar3 + 0x7fc);
          pfVar9 = pfVar9 + 1;
        } while (lVar10 != -0x200);
      }
      else {
        pauVar8 = (undefined1 (*) [32])(param_2 + 0x1e00);
        lVar10 = 0;
        do {
          pfVar9 = (float *)(param_1 + 0x2240 + lVar10 * 4);
          pfVar13 = (float *)(param_1 + 0x2260 + lVar10 * 4);
          pfVar12 = (float *)(param_1 + 0x2280 + lVar10 * 4);
          pfVar14 = (float *)(param_1 + 0x22a0 + lVar10 * 4);
          pfVar4 = (float *)(puVar11 + lVar10 * 4 + 0x7e0);
          auVar28._0_4_ = *pfVar14 * *pfVar4;
          auVar28._4_4_ = pfVar14[1] * pfVar4[1];
          auVar28._8_4_ = pfVar14[2] * pfVar4[2];
          auVar28._12_4_ = pfVar14[3] * pfVar4[3];
          auVar28._16_4_ = pfVar14[4] * pfVar4[4];
          auVar28._20_4_ = pfVar14[5] * pfVar4[5];
          auVar28._24_4_ = pfVar14[6] * pfVar4[6];
          auVar28._28_4_ = pfVar14[7] * pfVar4[7];
          pfVar14 = (float *)(puVar11 + lVar10 * 4 + 0x7c0);
          auVar25._0_4_ = *pfVar12 * *pfVar14;
          auVar25._4_4_ = pfVar12[1] * pfVar14[1];
          auVar25._8_4_ = pfVar12[2] * pfVar14[2];
          auVar25._12_4_ = pfVar12[3] * pfVar14[3];
          auVar25._16_4_ = pfVar12[4] * pfVar14[4];
          auVar25._20_4_ = pfVar12[5] * pfVar14[5];
          auVar25._24_4_ = pfVar12[6] * pfVar14[6];
          auVar25._28_4_ = pfVar12[7] * pfVar14[7];
          pfVar12 = (float *)(puVar11 + lVar10 * 4 + 0x7a0);
          auVar22._0_4_ = *pfVar13 * *pfVar12;
          auVar22._4_4_ = pfVar13[1] * pfVar12[1];
          auVar22._8_4_ = pfVar13[2] * pfVar12[2];
          auVar22._12_4_ = pfVar13[3] * pfVar12[3];
          auVar22._16_4_ = pfVar13[4] * pfVar12[4];
          auVar22._20_4_ = pfVar13[5] * pfVar12[5];
          auVar22._24_4_ = pfVar13[6] * pfVar12[6];
          auVar22._28_4_ = pfVar13[7] * pfVar12[7];
          pfVar13 = (float *)(puVar11 + lVar10 * 4 + 0x780);
          auVar19._0_4_ = *pfVar9 * *pfVar13;
          auVar19._4_4_ = pfVar9[1] * pfVar13[1];
          auVar19._8_4_ = pfVar9[2] * pfVar13[2];
          auVar19._12_4_ = pfVar9[3] * pfVar13[3];
          auVar19._16_4_ = pfVar9[4] * pfVar13[4];
          auVar19._20_4_ = pfVar9[5] * pfVar13[5];
          auVar19._24_4_ = pfVar9[6] * pfVar13[6];
          auVar19._28_4_ = pfVar9[7] * pfVar13[7];
          lVar10 = lVar10 + -0x20;
          auVar28 = vshufps_avx(auVar28,auVar28,0x1b);
          auVar25 = vshufps_avx(auVar25,auVar25,0x1b);
          auVar22 = vshufps_avx(auVar22,auVar22,0x1b);
          auVar19 = vshufps_avx(auVar19,auVar19,0x1b);
          auVar28 = vpermpd_avx2(auVar28,0x4e);
          auVar25 = vpermpd_avx2(auVar25,0x4e);
          auVar22 = vpermpd_avx2(auVar22,0x4e);
          auVar19 = vpermpd_avx2(auVar19,0x4e);
          pauVar8[-3] = auVar28;
          pauVar8[-2] = auVar25;
          pauVar8[-1] = auVar22;
          *pauVar8 = auVar19;
          pauVar8 = pauVar8 + 4;
        } while (lVar10 != -0x200);
      }
      goto code_r0x0019e087;
    }
    (*(code *)PTR_memcpy_0058b460)(lVar1,param_2 + 0x35a0,0x800);
    puVar11 = (undefined1 *)(param_2 + 0x1ea0);
    (*(code *)PTR_memset_0058b470)(puVar11,0,0x700);
    if (cVar5 == '\0') {
      puVar15 = ff_sine_128;
    }
    (**(code **)(*(long *)(param_1 + 0x2550) + 0x38))
              (param_2 + 0x1ca0,(undefined1 *)(param_1 + 0x21c0U),puVar15 + 0x100,0x40);
    pfVar9 = (float *)(param_2 + 0x1da0);
    if ((pfVar9 < (float *)(param_1 + 0x22c0U) && (undefined1 *)(param_1 + 0x21c0U) < puVar11) ||
       (pfVar9 < puVar15 + 0x100 && puVar17 < puVar11)) {
      lVar10 = 0;
      do {
        lVar2 = lVar10 * 4;
        lVar3 = lVar10 * 4;
        lVar10 = lVar10 + -1;
        *pfVar9 = *(float *)(param_1 + 0x22bc + lVar2) * *(float *)(puVar17 + lVar3 + 0xfc);
        pfVar9 = pfVar9 + 1;
      } while (lVar10 != -0x40);
      goto code_r0x0019e087;
    }
  }
  puVar11 = ff_aac_kbd_short_128;
  bVar18 = cVar5 == '\0';
  puVar17 = ff_aac_kbd_short_128;
  puVar6 = ff_aac_kbd_short_128;
  puVar16 = ff_aac_kbd_short_128;
  puVar15 = ff_aac_kbd_short_128;
  if (bVar18) {
    puVar17 = ff_sine_128;
    puVar6 = ff_sine_128;
    puVar16 = ff_sine_128;
    puVar15 = ff_sine_128;
  }
  pfVar12 = (float *)(puVar17 + 0xc0);
  pfVar13 = (float *)(puVar6 + 0xe0);
  pfVar9 = (float *)(puVar16 + 0xa0);
  pfVar14 = (float *)(puVar15 + 0x80);
  auVar20._0_4_ = *(float *)(param_1 + 0x22a0) * *pfVar13;
  auVar20._4_4_ = *(float *)(param_1 + 0x22a4) * pfVar13[1];
  auVar20._8_4_ = *(float *)(param_1 + 0x22a8) * pfVar13[2];
  auVar20._12_4_ = *(float *)(param_1 + 0x22ac) * pfVar13[3];
  auVar20._16_4_ = *(float *)(param_1 + 0x22b0) * pfVar13[4];
  auVar20._20_4_ = *(float *)(param_1 + 0x22b4) * pfVar13[5];
  auVar20._24_4_ = *(float *)(param_1 + 0x22b8) * pfVar13[6];
  auVar20._28_4_ = *(float *)(param_1 + 0x22bc) * pfVar13[7];
  auVar23._0_4_ = *(float *)(param_1 + 0x2280) * *pfVar12;
  auVar23._4_4_ = *(float *)(param_1 + 0x2284) * pfVar12[1];
  auVar23._8_4_ = *(float *)(param_1 + 0x2288) * pfVar12[2];
  auVar23._12_4_ = *(float *)(param_1 + 0x228c) * pfVar12[3];
  auVar23._16_4_ = *(float *)(param_1 + 0x2290) * pfVar12[4];
  auVar23._20_4_ = *(float *)(param_1 + 0x2294) * pfVar12[5];
  auVar23._24_4_ = *(float *)(param_1 + 0x2298) * pfVar12[6];
  auVar23._28_4_ = *(float *)(param_1 + 0x229c) * pfVar12[7];
  auVar26._0_4_ = *(float *)(param_1 + 0x2260) * *pfVar9;
  auVar26._4_4_ = *(float *)(param_1 + 0x2264) * pfVar9[1];
  auVar26._8_4_ = *(float *)(param_1 + 0x2268) * pfVar9[2];
  auVar26._12_4_ = *(float *)(param_1 + 0x226c) * pfVar9[3];
  auVar26._16_4_ = *(float *)(param_1 + 0x2270) * pfVar9[4];
  auVar26._20_4_ = *(float *)(param_1 + 0x2274) * pfVar9[5];
  auVar26._24_4_ = *(float *)(param_1 + 0x2278) * pfVar9[6];
  auVar26._28_4_ = *(float *)(param_1 + 0x227c) * pfVar9[7];
  puVar15 = ff_aac_kbd_short_128;
  puVar16 = ff_aac_kbd_short_128;
  auVar29._0_4_ = *(float *)(param_1 + 0x2240) * *pfVar14;
  auVar29._4_4_ = *(float *)(param_1 + 0x2244) * pfVar14[1];
  auVar29._8_4_ = *(float *)(param_1 + 0x2248) * pfVar14[2];
  auVar29._12_4_ = *(float *)(param_1 + 0x224c) * pfVar14[3];
  auVar29._16_4_ = *(float *)(param_1 + 0x2250) * pfVar14[4];
  auVar29._20_4_ = *(float *)(param_1 + 0x2254) * pfVar14[5];
  auVar29._24_4_ = *(float *)(param_1 + 0x2258) * pfVar14[6];
  auVar29._28_4_ = *(float *)(param_1 + 0x225c) * pfVar14[7];
  if (bVar18) {
    puVar16 = ff_sine_128;
    puVar15 = ff_sine_128;
  }
  pfVar9 = (float *)(puVar16 + 0x60);
  pfVar13 = (float *)(puVar15 + 0x40);
  puVar15 = ff_aac_kbd_short_128;
  if (bVar18) {
    puVar11 = ff_sine_128;
    puVar15 = ff_sine_128;
  }
  pfVar12 = (float *)(puVar15 + 0x20);
  auVar28 = vshufps_avx(auVar20,auVar20,0x1b);
  auVar25 = vshufps_avx(auVar23,auVar23,0x1b);
  auVar22 = vshufps_avx(auVar26,auVar26,0x1b);
  auVar19 = vshufps_avx(auVar29,auVar29,0x1b);
  auVar28 = vpermpd_avx2(auVar28,0x4e);
  auVar25 = vpermpd_avx2(auVar25,0x4e);
  auVar22 = vpermpd_avx2(auVar22,0x4e);
  auVar19 = vpermpd_avx2(auVar19,0x4e);
  *(undefined1 (*) [32])(param_2 + 0x1da0) = auVar28;
  *(undefined1 (*) [32])(param_2 + 0x1dc0) = auVar25;
  *(undefined1 (*) [32])(param_2 + 0x1de0) = auVar22;
  *(undefined1 (*) [32])(param_2 + 0x1e00) = auVar19;
  auVar30._0_4_ = *(float *)(param_1 + 0x2220) * *pfVar9;
  auVar30._4_4_ = *(float *)(param_1 + 0x2224) * pfVar9[1];
  auVar30._8_4_ = *(float *)(param_1 + 0x2228) * pfVar9[2];
  auVar30._12_4_ = *(float *)(param_1 + 0x222c) * pfVar9[3];
  auVar30._16_4_ = *(float *)(param_1 + 0x2230) * pfVar9[4];
  auVar30._20_4_ = *(float *)(param_1 + 0x2234) * pfVar9[5];
  auVar30._24_4_ = *(float *)(param_1 + 0x2238) * pfVar9[6];
  auVar30._28_4_ = *(float *)(param_1 + 0x223c) * pfVar9[7];
  auVar27._0_4_ = *(float *)(param_1 + 0x2200) * *pfVar13;
  auVar27._4_4_ = *(float *)(param_1 + 0x2204) * pfVar13[1];
  auVar27._8_4_ = *(float *)(param_1 + 0x2208) * pfVar13[2];
  auVar27._12_4_ = *(float *)(param_1 + 0x220c) * pfVar13[3];
  auVar27._16_4_ = *(float *)(param_1 + 0x2210) * pfVar13[4];
  auVar27._20_4_ = *(float *)(param_1 + 0x2214) * pfVar13[5];
  auVar27._24_4_ = *(float *)(param_1 + 0x2218) * pfVar13[6];
  auVar27._28_4_ = *(float *)(param_1 + 0x221c) * pfVar13[7];
  auVar24._0_4_ = *(float *)(param_1 + 0x21e0) * *pfVar12;
  auVar24._4_4_ = *(float *)(param_1 + 0x21e4) * pfVar12[1];
  auVar24._8_4_ = *(float *)(param_1 + 0x21e8) * pfVar12[2];
  auVar24._12_4_ = *(float *)(param_1 + 0x21ec) * pfVar12[3];
  auVar24._16_4_ = *(float *)(param_1 + 0x21f0) * pfVar12[4];
  auVar24._20_4_ = *(float *)(param_1 + 0x21f4) * pfVar12[5];
  auVar24._24_4_ = *(float *)(param_1 + 0x21f8) * pfVar12[6];
  auVar24._28_4_ = *(float *)(param_1 + 0x21fc) * pfVar12[7];
  auVar21._0_4_ = *(float *)(param_1 + 0x21c0) * *(float *)puVar11;
  auVar21._4_4_ = *(float *)(param_1 + 0x21c4) * *(float *)((long)puVar11 + 4);
  auVar21._8_4_ = *(float *)(param_1 + 0x21c8) * *(float *)((long)puVar11 + 8);
  auVar21._12_4_ = *(float *)(param_1 + 0x21cc) * *(float *)((long)puVar11 + 0xc);
  auVar21._16_4_ = *(float *)(param_1 + 0x21d0) * *(float *)((long)puVar11 + 0x10);
  auVar21._20_4_ = *(float *)(param_1 + 0x21d4) * *(float *)((long)puVar11 + 0x14);
  auVar21._24_4_ = *(float *)(param_1 + 0x21d8) * *(float *)((long)puVar11 + 0x18);
  auVar21._28_4_ = *(float *)(param_1 + 0x21dc) * *(float *)((long)puVar11 + 0x1c);
  auVar28 = vshufps_avx(auVar30,auVar30,0x1b);
  auVar25 = vshufps_avx(auVar27,auVar27,0x1b);
  auVar22 = vshufps_avx(auVar24,auVar24,0x1b);
  auVar19 = vshufps_avx(auVar21,auVar21,0x1b);
  auVar28 = vpermpd_avx2(auVar28,0x4e);
  auVar25 = vpermpd_avx2(auVar25,0x4e);
  auVar22 = vpermpd_avx2(auVar22,0x4e);
  auVar19 = vpermpd_avx2(auVar19,0x4e);
  *(undefined1 (*) [32])(param_2 + 0x1e20) = auVar28;
  *(undefined1 (*) [32])(param_2 + 0x1e40) = auVar25;
  *(undefined1 (*) [32])(param_2 + 0x1e60) = auVar22;
  *(undefined1 (*) [32])(param_2 + 0x1e80) = auVar19;
code_r0x0019e087:
  puVar7 = PTR_memcpy_0058b460;
  (*(code *)PTR_memcpy_0058b460)(param_2 + 0x6da0,param_2 + 0x7da0,0x1000);
  (*(code *)puVar7)(param_2 + 0x7da0,*(undefined8 *)(param_2 + 0x9da8),0x1000);
  (*(code *)puVar7)(param_2 + 0x8da0,lVar1,0x1000);
  return;
}

