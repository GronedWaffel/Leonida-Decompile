/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nv24ToYuv420Wrapper(long param_1,long *param_2,int *param_3,int param_4,uint param_5,
                        long *param_6,int *param_7)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  uint uVar30;
  ulong uVar31;
  uint uVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  uint uVar39;
  ulong uVar40;
  uint uVar41;
  long lVar42;
  ulong uVar43;
  bool bVar44;
  bool bVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [32];
  undefined1 auVar49 [32];
  undefined1 auVar50 [64];
  undefined1 auVar51 [64];
  
  uVar27 = (long)((param_7[1] * param_4) / 2) + param_6[1];
  uVar28 = (long)((param_7[2] * param_4) / 2) + param_6[2];
  if (param_5 != 0) {
    if ((int)param_5 < 1) {
      av_log(0,0,&UNK_0058c017,&UNK_005a5537,&UNK_0059e2eb,0x85);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar9 = (code *)invalidInstructionException();
      (*pcVar9)();
    }
    iVar4 = *param_7;
    iVar5 = *param_3;
    lVar34 = *param_2;
    iVar6 = *(int *)(param_1 + 0x38);
    lVar42 = (long)(param_4 * iVar4) + *param_6;
    uVar32 = param_5;
    if (iVar5 < 1 || iVar4 != iVar5) {
      do {
        (*(code *)PTR_memcpy_0058b460)(lVar42,lVar34,(long)iVar6);
        lVar34 = lVar34 + iVar5;
        lVar42 = lVar42 + iVar4;
        uVar32 = uVar32 - 1;
      } while (uVar32 != 0);
    }
    else {
      (*(code *)PTR_memcpy_0058b460)(lVar42,lVar34,(long)(int)((param_5 - 1) * iVar5 + iVar6));
    }
    auVar26 = _UNK_005e1ce0;
    auVar25 = _UNK_005e1520;
    auVar24 = _UNK_005e1280;
    auVar23 = _UNK_005e0a80;
    auVar22 = _UNK_005b2040;
    auVar21 = _UNK_005b14f0;
    auVar20 = _UNK_005b0870;
    iVar4 = *(int *)(param_1 + 0x38);
    iVar5 = param_3[1];
    uVar32 = iVar5 * 2;
    lVar34 = (long)(int)uVar32;
    uVar30 = iVar4 / 2;
    uVar31 = param_2[1];
    if (*(int *)(param_1 + 0x48) == 0xbc) {
      if (1 < iVar4) {
        uVar29 = (long)iVar5 + uVar31;
        uVar7 = param_7[2];
        uVar8 = param_7[1];
        uVar37 = (ulong)uVar30;
        auVar50 = ZEXT1664(_UNK_005b1ce0);
        auVar51 = ZEXT1664(_UNK_005b10f0);
        uVar39 = 2;
        if (2 < (int)param_5) {
          uVar39 = param_5;
        }
        uVar33 = (ulong)(uVar39 - 1 >> 1);
        uVar1 = uVar33 * lVar34 + uVar31 + uVar37 * 4;
        uVar35 = uVar33 * (long)(int)uVar7 + uVar28 + uVar37;
        uVar40 = uVar33 * (long)(int)uVar8 + uVar27 + uVar37;
        bVar44 = uVar31 < uVar40;
        bVar45 = uVar31 < uVar35;
        uVar39 = uVar30 & 0x3ffffffc;
        uVar41 = 0;
        uVar38 = (ulong)(uVar30 & 0x3ffffff0);
        uVar33 = uVar28;
        uVar43 = uVar27;
        do {
          if ((uVar41 | 1) == param_5) {
            uVar29 = uVar31;
          }
          if (uVar30 < 4) {
            uVar36 = 0;
code_r0x003faf10:
            do {
              *(char *)(uVar43 + uVar36) =
                   (char)((uint)*(byte *)(uVar29 + 2 + uVar36 * 4) +
                          (uint)*(byte *)(uVar29 + uVar36 * 4) +
                          (uint)*(byte *)(uVar31 + 2 + uVar36 * 4) +
                          (uint)*(byte *)(uVar31 + uVar36 * 4) >> 2);
              *(char *)(uVar33 + uVar36) =
                   (char)((uint)*(byte *)(uVar29 + 3 + uVar36 * 4) +
                          (uint)*(byte *)(uVar29 + 1 + uVar36 * 4) +
                          (uint)*(byte *)(uVar31 + 3 + uVar36 * 4) +
                          (uint)*(byte *)(uVar31 + 1 + uVar36 * 4) >> 2);
              uVar36 = uVar36 + 1;
            } while (uVar37 != uVar36);
          }
          else {
            uVar36 = uVar29 + uVar37 * 4;
            if (((uVar29 < uVar35 && uVar28 < uVar36 || (int)uVar7 < 0) ||
                (uVar29 < uVar40 && uVar27 < uVar36 ||
                (((int)(uVar32 | uVar8) < 0 || bVar44 && uVar27 < uVar1) ||
                (((int)uVar8 < 0 || (int)(uVar7 | uVar8) < 0) || uVar28 < uVar40 && uVar27 < uVar35)
                ))) || ((int)(uVar32 | uVar7) < 0 || bVar45 && uVar28 < uVar1)) {
              uVar36 = 0;
              goto code_r0x003faf10;
            }
            if (uVar30 < 0x10) {
              uVar36 = 0;
code_r0x003fae80:
              do {
                auVar46 = *(undefined1 (*) [16])(uVar31 + uVar36 * 4);
                auVar47 = vpshufb_avx(auVar46,auVar50._0_16_);
                auVar10 = vpshufb_avx(auVar46,auVar51._0_16_);
                auVar2 = *(undefined1 (*) [16])(uVar29 + uVar36 * 4);
                auVar11 = vpshufb_avx(auVar2,auVar50._0_16_);
                auVar12 = vpshufb_avx(auVar2,auVar51._0_16_);
                auVar13._0_2_ = auVar11._0_2_ + auVar12._0_2_ + auVar10._0_2_ + auVar47._0_2_;
                auVar13._2_2_ = auVar11._2_2_ + auVar12._2_2_ + auVar10._2_2_ + auVar47._2_2_;
                auVar13._4_2_ = auVar11._4_2_ + auVar12._4_2_ + auVar10._4_2_ + auVar47._4_2_;
                auVar13._6_2_ = auVar11._6_2_ + auVar12._6_2_ + auVar10._6_2_ + auVar47._6_2_;
                auVar13._8_2_ = auVar11._8_2_ + auVar12._8_2_ + auVar10._8_2_ + auVar47._8_2_;
                auVar13._10_2_ = auVar11._10_2_ + auVar12._10_2_ + auVar10._10_2_ + auVar47._10_2_;
                auVar13._12_2_ = auVar11._12_2_ + auVar12._12_2_ + auVar10._12_2_ + auVar47._12_2_;
                auVar13._14_2_ = auVar11._14_2_ + auVar12._14_2_ + auVar10._14_2_ + auVar47._14_2_;
                auVar47 = vpsrlw_avx(auVar13,2);
                auVar47 = vpackuswb_avx(auVar47,auVar47);
                *(int *)(uVar43 + uVar36) = auVar47._0_4_;
                auVar47 = vpshufb_avx(auVar46,auVar22);
                auVar46 = vpshufb_avx(auVar46,auVar21);
                auVar13 = vpshufb_avx(auVar2,auVar22);
                auVar10 = vpshufb_avx(auVar2,auVar21);
                auVar2._0_2_ = auVar46._0_2_ + auVar47._0_2_ + auVar10._0_2_ + auVar13._0_2_;
                auVar2._2_2_ = auVar46._2_2_ + auVar47._2_2_ + auVar10._2_2_ + auVar13._2_2_;
                auVar2._4_2_ = auVar46._4_2_ + auVar47._4_2_ + auVar10._4_2_ + auVar13._4_2_;
                auVar2._6_2_ = auVar46._6_2_ + auVar47._6_2_ + auVar10._6_2_ + auVar13._6_2_;
                auVar2._8_2_ = auVar46._8_2_ + auVar47._8_2_ + auVar10._8_2_ + auVar13._8_2_;
                auVar2._10_2_ = auVar46._10_2_ + auVar47._10_2_ + auVar10._10_2_ + auVar13._10_2_;
                auVar2._12_2_ = auVar46._12_2_ + auVar47._12_2_ + auVar10._12_2_ + auVar13._12_2_;
                auVar2._14_2_ = auVar46._14_2_ + auVar47._14_2_ + auVar10._14_2_ + auVar13._14_2_;
                auVar46 = vpsrlw_avx(auVar2,2);
                auVar46 = vpackuswb_avx(auVar46,auVar46);
                *(int *)(uVar33 + uVar36) = auVar46._0_4_;
                uVar36 = uVar36 + 4;
              } while (uVar39 != uVar36);
              uVar36 = (ulong)uVar39;
              if (uVar39 != uVar30) goto code_r0x003faf10;
            }
            else {
              uVar36 = 0;
              do {
                auVar48 = *(undefined1 (*) [32])(uVar31 + uVar36 * 4);
                auVar3 = *(undefined1 (*) [32])(uVar31 + 0x20 + uVar36 * 4);
                auVar18 = vpshufb_avx2(auVar48,auVar25);
                auVar46 = vpunpckldq_avx(auVar18._0_16_,auVar18._16_16_);
                auVar18 = vpshufb_avx2(auVar3,auVar25);
                auVar18 = vpermd_avx2(ZEXT1632(auVar20),auVar18);
                auVar2 = vpblendd_avx2(auVar46,auVar18._0_16_,0xc);
                auVar18 = vpshufb_avx2(auVar48,auVar26);
                auVar46 = vpunpckldq_avx(auVar18._0_16_,auVar18._16_16_);
                auVar18 = vpshufb_avx2(auVar3,auVar26);
                auVar18 = vpermd_avx2(ZEXT1632(auVar20),auVar18);
                auVar46 = vpblendd_avx2(auVar46,auVar18._0_16_,0xc);
                auVar18 = vpshufb_avx2(auVar48,auVar24);
                auVar48 = vpshufb_avx2(auVar48,auVar23);
                auVar14 = vpmovzxbw_avx2(auVar46);
                auVar46 = vpunpckldq_avx(auVar18._0_16_,auVar18._16_16_);
                auVar18 = vpshufb_avx2(auVar3,auVar24);
                auVar3 = vpshufb_avx2(auVar3,auVar23);
                auVar49 = ZEXT1632(auVar20);
                auVar18 = vpermd_avx2(auVar49,auVar18);
                auVar3 = vpermd_avx2(auVar49,auVar3);
                auVar47 = vpblendd_avx2(auVar46,auVar18._0_16_,0xc);
                auVar46 = vpunpckldq_avx(auVar48._0_16_,auVar48._16_16_);
                auVar13 = vpblendd_avx2(auVar46,auVar3._0_16_,0xc);
                auVar15 = vpmovzxbw_avx2(auVar2);
                auVar16 = vpmovzxbw_avx2(auVar47);
                auVar48 = *(undefined1 (*) [32])(uVar29 + 0x20 + uVar36 * 4);
                auVar3 = *(undefined1 (*) [32])(uVar29 + uVar36 * 4);
                auVar18 = vpshufb_avx2(auVar3,auVar25);
                auVar46 = vpunpckldq_avx(auVar18._0_16_,auVar18._16_16_);
                auVar18 = vpshufb_avx2(auVar48,auVar25);
                auVar18 = vpermd_avx2(auVar49,auVar18);
                auVar46 = vpblendd_avx2(auVar46,auVar18._0_16_,0xc);
                auVar18 = vpshufb_avx2(auVar3,auVar26);
                auVar17 = vpmovzxbw_avx2(auVar46);
                auVar46 = vpunpckldq_avx(auVar18._0_16_,auVar18._16_16_);
                auVar18 = vpshufb_avx2(auVar48,auVar26);
                auVar18 = vpermd_avx2(auVar49,auVar18);
                auVar46 = vpblendd_avx2(auVar46,auVar18._0_16_,0xc);
                auVar18 = vpshufb_avx2(auVar3,auVar24);
                auVar49 = vpshufb_avx2(auVar3,auVar23);
                auVar3 = vpmovzxbw_avx2(auVar46);
                auVar46 = vpunpckldq_avx(auVar18._0_16_,auVar18._16_16_);
                auVar18 = vpshufb_avx2(auVar48,auVar24);
                auVar48 = vpshufb_avx2(auVar48,auVar23);
                auVar18 = vpermd_avx2(ZEXT1632(auVar20),auVar18);
                auVar19 = vpermd_avx2(ZEXT1632(auVar20),auVar48);
                auVar46 = vpblendd_avx2(auVar46,auVar18._0_16_,0xc);
                auVar48 = vpmovzxbw_avx2(auVar46);
                auVar46 = vpunpckldq_avx(auVar49._0_16_,auVar49._16_16_);
                auVar2 = vpblendd_avx2(auVar46,auVar19._0_16_,0xc);
                auVar18._0_2_ = auVar16._0_2_ + auVar15._0_2_ + auVar17._0_2_ + auVar48._0_2_;
                auVar18._2_2_ = auVar16._2_2_ + auVar15._2_2_ + auVar17._2_2_ + auVar48._2_2_;
                auVar18._4_2_ = auVar16._4_2_ + auVar15._4_2_ + auVar17._4_2_ + auVar48._4_2_;
                auVar18._6_2_ = auVar16._6_2_ + auVar15._6_2_ + auVar17._6_2_ + auVar48._6_2_;
                auVar18._8_2_ = auVar16._8_2_ + auVar15._8_2_ + auVar17._8_2_ + auVar48._8_2_;
                auVar18._10_2_ = auVar16._10_2_ + auVar15._10_2_ + auVar17._10_2_ + auVar48._10_2_;
                auVar18._12_2_ = auVar16._12_2_ + auVar15._12_2_ + auVar17._12_2_ + auVar48._12_2_;
                auVar18._14_2_ = auVar16._14_2_ + auVar15._14_2_ + auVar17._14_2_ + auVar48._14_2_;
                auVar18._16_2_ = auVar16._16_2_ + auVar15._16_2_ + auVar17._16_2_ + auVar48._16_2_;
                auVar18._18_2_ = auVar16._18_2_ + auVar15._18_2_ + auVar17._18_2_ + auVar48._18_2_;
                auVar18._20_2_ = auVar16._20_2_ + auVar15._20_2_ + auVar17._20_2_ + auVar48._20_2_;
                auVar18._22_2_ = auVar16._22_2_ + auVar15._22_2_ + auVar17._22_2_ + auVar48._22_2_;
                auVar18._24_2_ = auVar16._24_2_ + auVar15._24_2_ + auVar17._24_2_ + auVar48._24_2_;
                auVar18._26_2_ = auVar16._26_2_ + auVar15._26_2_ + auVar17._26_2_ + auVar48._26_2_;
                auVar18._28_2_ = auVar16._28_2_ + auVar15._28_2_ + auVar17._28_2_ + auVar48._28_2_;
                auVar18._30_2_ = auVar16._30_2_ + auVar15._30_2_ + auVar17._30_2_ + auVar48._30_2_;
                auVar48 = vpsrlw_avx2(auVar18,2);
                auVar46 = vpackuswb_avx(auVar48._0_16_,auVar48._16_16_);
                *(undefined1 (*) [16])(uVar43 + uVar36) = auVar46;
                auVar48 = vpmovzxbw_avx2(auVar13);
                auVar18 = vpmovzxbw_avx2(auVar2);
                auVar15._0_2_ = auVar14._0_2_ + auVar48._0_2_ + auVar18._0_2_ + auVar3._0_2_;
                auVar15._2_2_ = auVar14._2_2_ + auVar48._2_2_ + auVar18._2_2_ + auVar3._2_2_;
                auVar15._4_2_ = auVar14._4_2_ + auVar48._4_2_ + auVar18._4_2_ + auVar3._4_2_;
                auVar15._6_2_ = auVar14._6_2_ + auVar48._6_2_ + auVar18._6_2_ + auVar3._6_2_;
                auVar15._8_2_ = auVar14._8_2_ + auVar48._8_2_ + auVar18._8_2_ + auVar3._8_2_;
                auVar15._10_2_ = auVar14._10_2_ + auVar48._10_2_ + auVar18._10_2_ + auVar3._10_2_;
                auVar15._12_2_ = auVar14._12_2_ + auVar48._12_2_ + auVar18._12_2_ + auVar3._12_2_;
                auVar15._14_2_ = auVar14._14_2_ + auVar48._14_2_ + auVar18._14_2_ + auVar3._14_2_;
                auVar15._16_2_ = auVar14._16_2_ + auVar48._16_2_ + auVar18._16_2_ + auVar3._16_2_;
                auVar15._18_2_ = auVar14._18_2_ + auVar48._18_2_ + auVar18._18_2_ + auVar3._18_2_;
                auVar15._20_2_ = auVar14._20_2_ + auVar48._20_2_ + auVar18._20_2_ + auVar3._20_2_;
                auVar15._22_2_ = auVar14._22_2_ + auVar48._22_2_ + auVar18._22_2_ + auVar3._22_2_;
                auVar15._24_2_ = auVar14._24_2_ + auVar48._24_2_ + auVar18._24_2_ + auVar3._24_2_;
                auVar15._26_2_ = auVar14._26_2_ + auVar48._26_2_ + auVar18._26_2_ + auVar3._26_2_;
                auVar15._28_2_ = auVar14._28_2_ + auVar48._28_2_ + auVar18._28_2_ + auVar3._28_2_;
                auVar15._30_2_ = auVar14._30_2_ + auVar48._30_2_ + auVar18._30_2_ + auVar3._30_2_;
                auVar48 = vpsrlw_avx2(auVar15,2);
                auVar46 = vpackuswb_avx(auVar48._0_16_,auVar48._16_16_);
                *(undefined1 (*) [16])(uVar33 + uVar36) = auVar46;
                uVar36 = uVar36 + 0x10;
              } while (uVar38 != uVar36);
              auVar50 = ZEXT1664(_UNK_005b1ce0);
              auVar51 = ZEXT1664(_UNK_005b10f0);
              if ((uVar30 & 0x3ffffff0) != uVar30) {
                uVar36 = uVar38;
                if ((uVar30 & 0xc) == 0) goto code_r0x003faf10;
                goto code_r0x003fae80;
              }
            }
          }
          uVar43 = uVar43 + (long)(int)uVar8;
          uVar31 = uVar31 + lVar34;
          uVar29 = uVar29 + lVar34;
          uVar33 = uVar33 + (long)(int)uVar7;
          uVar41 = uVar41 + 2;
        } while ((int)uVar41 < (int)param_5);
      }
    }
    else if (1 < iVar4) {
      uVar29 = (long)iVar5 + uVar31;
      uVar7 = param_7[1];
      uVar8 = param_7[2];
      uVar37 = (ulong)uVar30;
      auVar50 = ZEXT1664(_UNK_005b1ce0);
      auVar51 = ZEXT1664(_UNK_005b10f0);
      uVar39 = 2;
      if (2 < (int)param_5) {
        uVar39 = param_5;
      }
      uVar33 = (ulong)(uVar39 - 1 >> 1);
      uVar1 = uVar33 * lVar34 + uVar31 + uVar37 * 4;
      uVar35 = uVar33 * (long)(int)uVar7 + uVar27 + uVar37;
      uVar40 = uVar33 * (long)(int)uVar8 + uVar28 + uVar37;
      bVar44 = uVar31 < uVar40;
      bVar45 = uVar31 < uVar35;
      uVar39 = uVar30 & 0x3ffffffc;
      uVar41 = 0;
      uVar38 = (ulong)(uVar30 & 0x3ffffff0);
      uVar33 = uVar27;
      uVar43 = uVar28;
      do {
        if ((uVar41 | 1) == param_5) {
          uVar29 = uVar31;
        }
        if (uVar30 < 4) {
          uVar36 = 0;
code_r0x003fb3d0:
          do {
            *(char *)(uVar43 + uVar36) =
                 (char)((uint)*(byte *)(uVar29 + 2 + uVar36 * 4) +
                        (uint)*(byte *)(uVar29 + uVar36 * 4) +
                        (uint)*(byte *)(uVar31 + 2 + uVar36 * 4) +
                        (uint)*(byte *)(uVar31 + uVar36 * 4) >> 2);
            *(char *)(uVar33 + uVar36) =
                 (char)((uint)*(byte *)(uVar29 + 3 + uVar36 * 4) +
                        (uint)*(byte *)(uVar29 + 1 + uVar36 * 4) +
                        (uint)*(byte *)(uVar31 + 3 + uVar36 * 4) +
                        (uint)*(byte *)(uVar31 + 1 + uVar36 * 4) >> 2);
            uVar36 = uVar36 + 1;
          } while (uVar37 != uVar36);
        }
        else {
          uVar36 = uVar29 + uVar37 * 4;
          if (((uVar29 < uVar35 && uVar27 < uVar36 || (int)uVar7 < 0) ||
              (uVar29 < uVar40 && uVar28 < uVar36 ||
              (((int)(uVar32 | uVar8) < 0 || bVar44 && uVar28 < uVar1) ||
              (((int)uVar8 < 0 || (int)(uVar7 | uVar8) < 0) || uVar27 < uVar40 && uVar28 < uVar35)))
              ) || ((int)(uVar32 | uVar7) < 0 || bVar45 && uVar27 < uVar1)) {
            uVar36 = 0;
            goto code_r0x003fb3d0;
          }
          if (uVar30 < 0x10) {
            uVar36 = 0;
code_r0x003fb340:
            do {
              auVar46 = *(undefined1 (*) [16])(uVar31 + uVar36 * 4);
              auVar13 = vpshufb_avx(auVar46,auVar50._0_16_);
              auVar10 = vpshufb_avx(auVar46,auVar51._0_16_);
              auVar2 = *(undefined1 (*) [16])(uVar29 + uVar36 * 4);
              auVar11 = vpshufb_avx(auVar2,auVar50._0_16_);
              auVar12 = vpshufb_avx(auVar2,auVar51._0_16_);
              auVar47._0_2_ = auVar11._0_2_ + auVar12._0_2_ + auVar10._0_2_ + auVar13._0_2_;
              auVar47._2_2_ = auVar11._2_2_ + auVar12._2_2_ + auVar10._2_2_ + auVar13._2_2_;
              auVar47._4_2_ = auVar11._4_2_ + auVar12._4_2_ + auVar10._4_2_ + auVar13._4_2_;
              auVar47._6_2_ = auVar11._6_2_ + auVar12._6_2_ + auVar10._6_2_ + auVar13._6_2_;
              auVar47._8_2_ = auVar11._8_2_ + auVar12._8_2_ + auVar10._8_2_ + auVar13._8_2_;
              auVar47._10_2_ = auVar11._10_2_ + auVar12._10_2_ + auVar10._10_2_ + auVar13._10_2_;
              auVar47._12_2_ = auVar11._12_2_ + auVar12._12_2_ + auVar10._12_2_ + auVar13._12_2_;
              auVar47._14_2_ = auVar11._14_2_ + auVar12._14_2_ + auVar10._14_2_ + auVar13._14_2_;
              auVar47 = vpsrlw_avx(auVar47,2);
              auVar47 = vpackuswb_avx(auVar47,auVar47);
              *(int *)(uVar43 + uVar36) = auVar47._0_4_;
              auVar47 = vpshufb_avx(auVar46,auVar22);
              auVar13 = vpshufb_avx(auVar46,auVar21);
              auVar10 = vpshufb_avx(auVar2,auVar22);
              auVar2 = vpshufb_avx(auVar2,auVar21);
              auVar46._0_2_ = auVar13._0_2_ + auVar47._0_2_ + auVar2._0_2_ + auVar10._0_2_;
              auVar46._2_2_ = auVar13._2_2_ + auVar47._2_2_ + auVar2._2_2_ + auVar10._2_2_;
              auVar46._4_2_ = auVar13._4_2_ + auVar47._4_2_ + auVar2._4_2_ + auVar10._4_2_;
              auVar46._6_2_ = auVar13._6_2_ + auVar47._6_2_ + auVar2._6_2_ + auVar10._6_2_;
              auVar46._8_2_ = auVar13._8_2_ + auVar47._8_2_ + auVar2._8_2_ + auVar10._8_2_;
              auVar46._10_2_ = auVar13._10_2_ + auVar47._10_2_ + auVar2._10_2_ + auVar10._10_2_;
              auVar46._12_2_ = auVar13._12_2_ + auVar47._12_2_ + auVar2._12_2_ + auVar10._12_2_;
              auVar46._14_2_ = auVar13._14_2_ + auVar47._14_2_ + auVar2._14_2_ + auVar10._14_2_;
              auVar46 = vpsrlw_avx(auVar46,2);
              auVar46 = vpackuswb_avx(auVar46,auVar46);
              *(int *)(uVar33 + uVar36) = auVar46._0_4_;
              uVar36 = uVar36 + 4;
            } while (uVar39 != uVar36);
            uVar36 = (ulong)uVar39;
            if (uVar39 != uVar30) goto code_r0x003fb3d0;
          }
          else {
            uVar36 = 0;
            do {
              auVar48 = *(undefined1 (*) [32])(uVar31 + uVar36 * 4);
              auVar3 = *(undefined1 (*) [32])(uVar31 + 0x20 + uVar36 * 4);
              auVar18 = vpshufb_avx2(auVar48,auVar25);
              auVar46 = vpunpckldq_avx(auVar18._0_16_,auVar18._16_16_);
              auVar18 = vpshufb_avx2(auVar3,auVar25);
              auVar18 = vpermd_avx2(ZEXT1632(auVar20),auVar18);
              auVar2 = vpblendd_avx2(auVar46,auVar18._0_16_,0xc);
              auVar18 = vpshufb_avx2(auVar48,auVar26);
              auVar46 = vpunpckldq_avx(auVar18._0_16_,auVar18._16_16_);
              auVar18 = vpshufb_avx2(auVar3,auVar26);
              auVar18 = vpermd_avx2(ZEXT1632(auVar20),auVar18);
              auVar46 = vpblendd_avx2(auVar46,auVar18._0_16_,0xc);
              auVar15 = vpshufb_avx2(auVar48,auVar24);
              auVar48 = vpshufb_avx2(auVar48,auVar23);
              auVar18 = vpmovzxbw_avx2(auVar46);
              auVar46 = vpunpckldq_avx(auVar15._0_16_,auVar15._16_16_);
              auVar15 = vpshufb_avx2(auVar3,auVar24);
              auVar3 = vpshufb_avx2(auVar3,auVar23);
              auVar49 = ZEXT1632(auVar20);
              auVar15 = vpermd_avx2(auVar49,auVar15);
              auVar3 = vpermd_avx2(auVar49,auVar3);
              auVar47 = vpblendd_avx2(auVar46,auVar15._0_16_,0xc);
              auVar46 = vpunpckldq_avx(auVar48._0_16_,auVar48._16_16_);
              auVar13 = vpblendd_avx2(auVar46,auVar3._0_16_,0xc);
              auVar15 = vpmovzxbw_avx2(auVar2);
              auVar14 = vpmovzxbw_avx2(auVar47);
              auVar48 = *(undefined1 (*) [32])(uVar29 + 0x20 + uVar36 * 4);
              auVar3 = *(undefined1 (*) [32])(uVar29 + uVar36 * 4);
              auVar16 = vpshufb_avx2(auVar3,auVar25);
              auVar46 = vpunpckldq_avx(auVar16._0_16_,auVar16._16_16_);
              auVar16 = vpshufb_avx2(auVar48,auVar25);
              auVar16 = vpermd_avx2(auVar49,auVar16);
              auVar46 = vpblendd_avx2(auVar46,auVar16._0_16_,0xc);
              auVar17 = vpshufb_avx2(auVar3,auVar26);
              auVar16 = vpmovzxbw_avx2(auVar46);
              auVar46 = vpunpckldq_avx(auVar17._0_16_,auVar17._16_16_);
              auVar17 = vpshufb_avx2(auVar48,auVar26);
              auVar17 = vpermd_avx2(auVar49,auVar17);
              auVar46 = vpblendd_avx2(auVar46,auVar17._0_16_,0xc);
              auVar49 = vpshufb_avx2(auVar3,auVar24);
              auVar19 = vpshufb_avx2(auVar3,auVar23);
              auVar17 = vpmovzxbw_avx2(auVar46);
              auVar46 = vpunpckldq_avx(auVar49._0_16_,auVar49._16_16_);
              auVar3 = vpshufb_avx2(auVar48,auVar24);
              auVar48 = vpshufb_avx2(auVar48,auVar23);
              auVar3 = vpermd_avx2(ZEXT1632(auVar20),auVar3);
              auVar48 = vpermd_avx2(ZEXT1632(auVar20),auVar48);
              auVar46 = vpblendd_avx2(auVar46,auVar3._0_16_,0xc);
              auVar3 = vpmovzxbw_avx2(auVar46);
              auVar46 = vpunpckldq_avx(auVar19._0_16_,auVar19._16_16_);
              auVar2 = vpblendd_avx2(auVar46,auVar48._0_16_,0xc);
              auVar48._0_2_ = auVar14._0_2_ + auVar15._0_2_ + auVar16._0_2_ + auVar3._0_2_;
              auVar48._2_2_ = auVar14._2_2_ + auVar15._2_2_ + auVar16._2_2_ + auVar3._2_2_;
              auVar48._4_2_ = auVar14._4_2_ + auVar15._4_2_ + auVar16._4_2_ + auVar3._4_2_;
              auVar48._6_2_ = auVar14._6_2_ + auVar15._6_2_ + auVar16._6_2_ + auVar3._6_2_;
              auVar48._8_2_ = auVar14._8_2_ + auVar15._8_2_ + auVar16._8_2_ + auVar3._8_2_;
              auVar48._10_2_ = auVar14._10_2_ + auVar15._10_2_ + auVar16._10_2_ + auVar3._10_2_;
              auVar48._12_2_ = auVar14._12_2_ + auVar15._12_2_ + auVar16._12_2_ + auVar3._12_2_;
              auVar48._14_2_ = auVar14._14_2_ + auVar15._14_2_ + auVar16._14_2_ + auVar3._14_2_;
              auVar48._16_2_ = auVar14._16_2_ + auVar15._16_2_ + auVar16._16_2_ + auVar3._16_2_;
              auVar48._18_2_ = auVar14._18_2_ + auVar15._18_2_ + auVar16._18_2_ + auVar3._18_2_;
              auVar48._20_2_ = auVar14._20_2_ + auVar15._20_2_ + auVar16._20_2_ + auVar3._20_2_;
              auVar48._22_2_ = auVar14._22_2_ + auVar15._22_2_ + auVar16._22_2_ + auVar3._22_2_;
              auVar48._24_2_ = auVar14._24_2_ + auVar15._24_2_ + auVar16._24_2_ + auVar3._24_2_;
              auVar48._26_2_ = auVar14._26_2_ + auVar15._26_2_ + auVar16._26_2_ + auVar3._26_2_;
              auVar48._28_2_ = auVar14._28_2_ + auVar15._28_2_ + auVar16._28_2_ + auVar3._28_2_;
              auVar48._30_2_ = auVar14._30_2_ + auVar15._30_2_ + auVar16._30_2_ + auVar3._30_2_;
              auVar48 = vpsrlw_avx2(auVar48,2);
              auVar46 = vpackuswb_avx(auVar48._0_16_,auVar48._16_16_);
              *(undefined1 (*) [16])(uVar43 + uVar36) = auVar46;
              auVar48 = vpmovzxbw_avx2(auVar13);
              auVar15 = vpmovzxbw_avx2(auVar2);
              auVar3._0_2_ = auVar18._0_2_ + auVar48._0_2_ + auVar15._0_2_ + auVar17._0_2_;
              auVar3._2_2_ = auVar18._2_2_ + auVar48._2_2_ + auVar15._2_2_ + auVar17._2_2_;
              auVar3._4_2_ = auVar18._4_2_ + auVar48._4_2_ + auVar15._4_2_ + auVar17._4_2_;
              auVar3._6_2_ = auVar18._6_2_ + auVar48._6_2_ + auVar15._6_2_ + auVar17._6_2_;
              auVar3._8_2_ = auVar18._8_2_ + auVar48._8_2_ + auVar15._8_2_ + auVar17._8_2_;
              auVar3._10_2_ = auVar18._10_2_ + auVar48._10_2_ + auVar15._10_2_ + auVar17._10_2_;
              auVar3._12_2_ = auVar18._12_2_ + auVar48._12_2_ + auVar15._12_2_ + auVar17._12_2_;
              auVar3._14_2_ = auVar18._14_2_ + auVar48._14_2_ + auVar15._14_2_ + auVar17._14_2_;
              auVar3._16_2_ = auVar18._16_2_ + auVar48._16_2_ + auVar15._16_2_ + auVar17._16_2_;
              auVar3._18_2_ = auVar18._18_2_ + auVar48._18_2_ + auVar15._18_2_ + auVar17._18_2_;
              auVar3._20_2_ = auVar18._20_2_ + auVar48._20_2_ + auVar15._20_2_ + auVar17._20_2_;
              auVar3._22_2_ = auVar18._22_2_ + auVar48._22_2_ + auVar15._22_2_ + auVar17._22_2_;
              auVar3._24_2_ = auVar18._24_2_ + auVar48._24_2_ + auVar15._24_2_ + auVar17._24_2_;
              auVar3._26_2_ = auVar18._26_2_ + auVar48._26_2_ + auVar15._26_2_ + auVar17._26_2_;
              auVar3._28_2_ = auVar18._28_2_ + auVar48._28_2_ + auVar15._28_2_ + auVar17._28_2_;
              auVar3._30_2_ = auVar18._30_2_ + auVar48._30_2_ + auVar15._30_2_ + auVar17._30_2_;
              auVar48 = vpsrlw_avx2(auVar3,2);
              auVar46 = vpackuswb_avx(auVar48._0_16_,auVar48._16_16_);
              *(undefined1 (*) [16])(uVar33 + uVar36) = auVar46;
              uVar36 = uVar36 + 0x10;
            } while (uVar38 != uVar36);
            auVar50 = ZEXT1664(_UNK_005b1ce0);
            auVar51 = ZEXT1664(_UNK_005b10f0);
            if ((uVar30 & 0x3ffffff0) != uVar30) {
              uVar36 = uVar38;
              if ((uVar30 & 0xc) == 0) goto code_r0x003fb3d0;
              goto code_r0x003fb340;
            }
          }
        }
        uVar43 = uVar43 + (long)(int)uVar8;
        uVar31 = uVar31 + lVar34;
        uVar29 = uVar29 + lVar34;
        uVar33 = uVar33 + (long)(int)uVar7;
        uVar41 = uVar41 + 2;
      } while ((int)uVar41 < (int)param_5);
    }
  }
  return param_5;
}

