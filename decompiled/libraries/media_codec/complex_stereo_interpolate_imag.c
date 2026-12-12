/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void complex_stereo_interpolate_imag
               (float *param_1,float *param_2,float *param_3,uint param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  float *pfVar21;
  ulong uVar22;
  ulong uVar23;
  float fVar24;
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  
  fVar24 = (float)param_5;
  *param_1 = fVar24 * (*param_3 * param_2[3] +
                      param_2[2] * param_3[1] +
                      param_2[1] * param_3[2] +
                      *param_2 * param_3[3] +
                      *param_2 * param_3[4] + param_2[2] * param_3[6] + param_2[1] * param_3[5]) +
             *param_1;
  param_1[1] = *param_3 * param_2[4] +
               param_3[1] * param_2[3] +
               param_3[2] * param_2[2] +
               param_2[1] * param_3[3] +
               *param_2 * param_3[4] + param_2[1] * param_3[6] + *param_2 * param_3[5] + param_1[1];
  param_1[2] = fVar24 * (*param_3 * param_2[5] +
                        param_3[1] * param_2[4] +
                        param_3[2] * param_2[3] +
                        param_3[3] * param_2[2] +
                        param_3[4] * param_2[1] + *param_2 * param_3[6] + *param_2 * param_3[5]) +
               param_1[2];
  if (7 < param_4) {
    uVar18 = (ulong)(param_4 - 4);
    uVar19 = 3;
    uVar20 = 5;
    if (5 < uVar18) {
      uVar20 = uVar18;
    }
    if (0xd < uVar20 - 4) {
      uVar22 = 5;
      if (5 < uVar18) {
        uVar22 = uVar18;
      }
      pfVar21 = (float *)((uVar22 << 2 | 4) + (long)param_1);
      if ((param_3 + 7 <= param_1 + 3 || pfVar21 <= param_3) &&
         ((float *)((long)param_2 + (uVar22 << 2 & 0xfffffffffffffff8) + 0x10) <= param_1 + 3 ||
          pfVar21 <= param_2)) {
        fVar1 = *param_3;
        fVar2 = param_3[1];
        fVar3 = param_3[2];
        fVar4 = param_3[3];
        fVar5 = param_3[4];
        fVar6 = param_3[5];
        fVar7 = param_3[6];
        uVar23 = 0;
        uVar20 = (uVar20 - 4 >> 1) + 1;
        uVar22 = uVar20 & 0xfffffffffffffff8;
        uVar19 = uVar22 * 2 + 3;
        do {
          auVar8 = vshufps_avx(*(undefined1 (*) [32])(param_2 + uVar23 * 2),
                               *(undefined1 (*) [32])(param_2 + uVar23 * 2 + 8),0x88);
          auVar9 = vshufps_avx(*(undefined1 (*) [32])(param_2 + uVar23 * 2),
                               *(undefined1 (*) [32])(param_2 + uVar23 * 2 + 8),0xdd);
          auVar10 = vpermpd_avx2(auVar9,0xd8);
          auVar11 = vpermpd_avx2(auVar8,0xd8);
          auVar8 = vshufps_avx(*(undefined1 (*) [32])(param_2 + uVar23 * 2 + 1),
                               *(undefined1 (*) [32])(param_2 + uVar23 * 2 + 9),0x88);
          auVar9 = vshufps_avx(*(undefined1 (*) [32])(param_2 + uVar23 * 2 + 1),
                               *(undefined1 (*) [32])(param_2 + uVar23 * 2 + 9),0xdd);
          auVar12 = vpermpd_avx2(auVar9,0xd8);
          auVar13 = vpermpd_avx2(auVar8,0xd8);
          auVar8 = vshufps_avx(*(undefined1 (*) [32])(param_2 + uVar23 * 2 + 3),
                               *(undefined1 (*) [32])(param_2 + uVar23 * 2 + 0xb),0x88);
          auVar9 = vshufps_avx(*(undefined1 (*) [32])(param_2 + uVar23 * 2 + 3),
                               *(undefined1 (*) [32])(param_2 + uVar23 * 2 + 0xb),0xdd);
          auVar14 = vpermpd_avx2(auVar8,0xd8);
          auVar26 = vpermpd_avx2(auVar9,0xd8);
          auVar8 = vshufps_avx(*(undefined1 (*) [32])(param_2 + uVar23 * 2 + 5),
                               *(undefined1 (*) [32])(param_2 + uVar23 * 2 + 0xd),0x88);
          auVar9 = vshufps_avx(*(undefined1 (*) [32])(param_2 + uVar23 * 2 + 5),
                               *(undefined1 (*) [32])(param_2 + uVar23 * 2 + 0xd),0xdd);
          auVar15 = vpermpd_avx2(auVar8,0xd8);
          auVar16 = vpermpd_avx2(auVar9,0xd8);
          auVar8 = vshufps_avx(*(undefined1 (*) [32])(param_1 + uVar23 * 2 + 3),
                               *(undefined1 (*) [32])(param_1 + uVar23 * 2 + 0xb),0x88);
          auVar9 = vshufps_avx(*(undefined1 (*) [32])(param_1 + uVar23 * 2 + 3),
                               *(undefined1 (*) [32])(param_1 + uVar23 * 2 + 0xb),0xdd);
          auVar8 = vpermpd_avx2(auVar8,0xd8);
          auVar17 = vpermpd_avx2(auVar9,0xd8);
          auVar25._0_4_ =
               fVar1 * auVar16._0_4_ +
               fVar2 * auVar15._0_4_ +
               fVar3 * auVar26._0_4_ +
               fVar4 * auVar14._0_4_ +
               fVar5 * auVar12._0_4_ + fVar7 * auVar11._0_4_ + auVar10._0_4_ * fVar6 + auVar8._0_4_;
          auVar25._4_4_ =
               fVar1 * auVar16._4_4_ +
               fVar2 * auVar15._4_4_ +
               fVar3 * auVar26._4_4_ +
               fVar4 * auVar14._4_4_ +
               fVar5 * auVar12._4_4_ + fVar7 * auVar11._4_4_ + auVar10._4_4_ * fVar6 + auVar8._4_4_;
          auVar25._8_4_ =
               fVar1 * auVar16._8_4_ +
               fVar2 * auVar15._8_4_ +
               fVar3 * auVar26._8_4_ +
               fVar4 * auVar14._8_4_ +
               fVar5 * auVar12._8_4_ + fVar7 * auVar11._8_4_ + auVar10._8_4_ * fVar6 + auVar8._8_4_;
          auVar25._12_4_ =
               fVar1 * auVar16._12_4_ +
               fVar2 * auVar15._12_4_ +
               fVar3 * auVar26._12_4_ +
               fVar4 * auVar14._12_4_ +
               fVar5 * auVar12._12_4_ + fVar7 * auVar11._12_4_ + auVar10._12_4_ * fVar6 +
               auVar8._12_4_;
          auVar25._16_4_ =
               fVar1 * auVar16._16_4_ +
               fVar2 * auVar15._16_4_ +
               fVar3 * auVar26._16_4_ +
               fVar4 * auVar14._16_4_ +
               fVar5 * auVar12._16_4_ + fVar7 * auVar11._16_4_ + auVar10._16_4_ * fVar6 +
               auVar8._16_4_;
          auVar25._20_4_ =
               fVar1 * auVar16._20_4_ +
               fVar2 * auVar15._20_4_ +
               fVar3 * auVar26._20_4_ +
               fVar4 * auVar14._20_4_ +
               fVar5 * auVar12._20_4_ + fVar7 * auVar11._20_4_ + auVar10._20_4_ * fVar6 +
               auVar8._20_4_;
          auVar25._24_4_ =
               fVar1 * auVar16._24_4_ +
               fVar2 * auVar15._24_4_ +
               fVar3 * auVar26._24_4_ +
               fVar4 * auVar14._24_4_ +
               fVar5 * auVar12._24_4_ + fVar7 * auVar11._24_4_ + auVar10._24_4_ * fVar6 +
               auVar8._24_4_;
          auVar25._28_4_ =
               fVar1 * auVar16._28_4_ +
               fVar2 * auVar15._28_4_ +
               fVar3 * auVar26._28_4_ +
               fVar4 * auVar14._28_4_ +
               fVar5 * auVar12._28_4_ + fVar7 * auVar11._28_4_ + auVar10._28_4_ * fVar6 +
               auVar8._28_4_;
          auVar8 = vshufps_avx(*(undefined1 (*) [32])(param_2 + uVar23 * 2 + 2),
                               *(undefined1 (*) [32])(param_2 + uVar23 * 2 + 10),0x88);
          auVar9 = vshufps_avx(*(undefined1 (*) [32])(param_2 + uVar23 * 2 + 2),
                               *(undefined1 (*) [32])(param_2 + uVar23 * 2 + 10),0xdd);
          auVar10 = vpermpd_avx2(auVar8,0xd8);
          auVar11 = vpermpd_avx2(auVar9,0xd8);
          auVar8 = vshufps_avx(*(undefined1 (*) [32])(param_2 + uVar23 * 2 + 4),
                               *(undefined1 (*) [32])(param_2 + uVar23 * 2 + 0xc),0x88);
          auVar9 = vshufps_avx(*(undefined1 (*) [32])(param_2 + uVar23 * 2 + 4),
                               *(undefined1 (*) [32])(param_2 + uVar23 * 2 + 0xc),0xdd);
          auVar12 = vpermpd_avx2(auVar8,0xd8);
          auVar14 = vpermpd_avx2(auVar9,0xd8);
          auVar8 = vshufps_avx(*(undefined1 (*) [32])(param_2 + uVar23 * 2 + 6),
                               *(undefined1 (*) [32])(param_2 + uVar23 * 2 + 0xe),0x88);
          auVar9 = vshufps_avx(*(undefined1 (*) [32])(param_2 + uVar23 * 2 + 6),
                               *(undefined1 (*) [32])(param_2 + uVar23 * 2 + 0xe),0xdd);
          auVar8 = vpermpd_avx2(auVar8,0xd8);
          auVar9 = vpermpd_avx2(auVar9,0xd8);
          auVar26._0_4_ =
               fVar24 * (fVar1 * auVar9._0_4_ +
                        fVar2 * auVar8._0_4_ +
                        fVar3 * auVar14._0_4_ +
                        fVar4 * auVar12._0_4_ +
                        fVar5 * auVar11._0_4_ + fVar7 * auVar13._0_4_ + auVar10._0_4_ * fVar6) +
               auVar17._0_4_;
          auVar26._4_4_ =
               fVar24 * (fVar1 * auVar9._4_4_ +
                        fVar2 * auVar8._4_4_ +
                        fVar3 * auVar14._4_4_ +
                        fVar4 * auVar12._4_4_ +
                        fVar5 * auVar11._4_4_ + fVar7 * auVar13._4_4_ + auVar10._4_4_ * fVar6) +
               auVar17._4_4_;
          auVar26._8_4_ =
               fVar24 * (fVar1 * auVar9._8_4_ +
                        fVar2 * auVar8._8_4_ +
                        fVar3 * auVar14._8_4_ +
                        fVar4 * auVar12._8_4_ +
                        fVar5 * auVar11._8_4_ + fVar7 * auVar13._8_4_ + auVar10._8_4_ * fVar6) +
               auVar17._8_4_;
          auVar26._12_4_ =
               fVar24 * (fVar1 * auVar9._12_4_ +
                        fVar2 * auVar8._12_4_ +
                        fVar3 * auVar14._12_4_ +
                        fVar4 * auVar12._12_4_ +
                        fVar5 * auVar11._12_4_ + fVar7 * auVar13._12_4_ + auVar10._12_4_ * fVar6) +
               auVar17._12_4_;
          auVar26._16_4_ =
               fVar24 * (fVar1 * auVar9._16_4_ +
                        fVar2 * auVar8._16_4_ +
                        fVar3 * auVar14._16_4_ +
                        fVar4 * auVar12._16_4_ +
                        fVar5 * auVar11._16_4_ + fVar7 * auVar13._16_4_ + auVar10._16_4_ * fVar6) +
               auVar17._16_4_;
          auVar26._20_4_ =
               fVar24 * (fVar1 * auVar9._20_4_ +
                        fVar2 * auVar8._20_4_ +
                        fVar3 * auVar14._20_4_ +
                        fVar4 * auVar12._20_4_ +
                        fVar5 * auVar11._20_4_ + fVar7 * auVar13._20_4_ + auVar10._20_4_ * fVar6) +
               auVar17._20_4_;
          auVar26._24_4_ =
               fVar24 * (fVar1 * auVar9._24_4_ +
                        fVar2 * auVar8._24_4_ +
                        fVar3 * auVar14._24_4_ +
                        fVar4 * auVar12._24_4_ +
                        fVar5 * auVar11._24_4_ + fVar7 * auVar13._24_4_ + auVar10._24_4_ * fVar6) +
               auVar17._24_4_;
          auVar26._28_4_ =
               fVar24 * (fVar1 * auVar9._28_4_ +
                        fVar2 * auVar8._28_4_ +
                        fVar3 * auVar14._28_4_ +
                        fVar4 * auVar12._28_4_ +
                        fVar5 * auVar11._28_4_ + fVar7 * auVar13._28_4_ + auVar10._28_4_ * fVar6) +
               auVar17._28_4_;
          auVar8 = vunpckhps_avx(auVar25,auVar26);
          auVar9 = vunpcklps_avx(auVar25,auVar26);
          auVar10 = vperm2f128_avx(auVar9,auVar8,0x31);
          auVar8 = vperm2f128_avx(auVar9,auVar8,0x20);
          *(undefined1 (*) [32])(param_1 + uVar23 * 2 + 3) = auVar8;
          *(undefined1 (*) [32])(param_1 + uVar23 * 2 + 0xb) = auVar10;
          uVar23 = uVar23 + 8;
        } while (uVar22 != uVar23);
        if (uVar20 == uVar22) goto code_r0x001b883b;
      }
    }
    do {
      param_1[uVar19] =
           *param_3 * param_2[uVar19 + 3] +
           param_3[1] * param_2[uVar19 + 2] +
           param_3[2] * param_2[uVar19 + 1] +
           param_3[3] * param_2[uVar19] +
           param_3[4] * param_2[uVar19 - 1] +
           param_3[6] * param_2[uVar19 - 3] + param_3[5] * param_2[uVar19 - 2] + param_1[uVar19];
      param_1[uVar19 + 1] =
           fVar24 * (*param_3 * param_2[uVar19 + 4] +
                    param_3[1] * param_2[uVar19 + 3] +
                    param_3[2] * param_2[uVar19 + 2] +
                    param_3[3] * param_2[uVar19 + 1] +
                    param_3[4] * param_2[uVar19] +
                    param_3[6] * param_2[uVar19 - 2] + param_3[5] * param_2[uVar19 - 1]) +
           param_1[uVar19 + 1];
      uVar19 = uVar19 + 2;
    } while (uVar19 < uVar18);
  }
code_r0x001b883b:
  param_1[(long)(int)param_4 + -3] =
       param_2[(ulong)param_4 - 1] * *param_3 +
       param_2[(ulong)param_4 - 1] * param_3[1] +
       param_3[2] * param_2[(ulong)param_4 - 2] +
       param_3[3] * param_2[(long)(int)param_4 + -3] +
       param_3[4] * param_2[(ulong)param_4 - 4] +
       param_3[6] * param_2[(ulong)param_4 - 6] + param_3[5] * param_2[(ulong)param_4 - 5] +
       param_1[(long)(int)param_4 + -3];
  param_1[(long)(int)param_4 + -2] =
       (param_2[(long)(int)param_4 + -2] * *param_3 +
       param_2[(ulong)param_4 - 1] * param_3[1] +
       param_2[(ulong)param_4 - 1] * param_3[2] +
       param_2[(long)(int)param_4 + -2] * param_3[3] +
       param_3[4] * param_2[(ulong)param_4 - 3] +
       param_3[6] * param_2[(ulong)param_4 - 5] + param_3[5] * param_2[(ulong)param_4 - 4]) * fVar24
       + param_1[(long)(int)param_4 + -2];
  param_1[(long)(int)param_4 + -1] =
       param_2[(ulong)param_4 - 3] * *param_3 +
       param_2[(ulong)param_4 - 2] * param_3[1] +
       param_2[(long)(int)param_4 + -1] * param_3[2] +
       param_2[(long)(int)param_4 + -1] * param_3[3] +
       param_2[(ulong)param_4 - 2] * param_3[4] +
       param_3[6] * param_2[(ulong)param_4 - 4] + param_2[(ulong)param_4 - 3] * param_3[5] +
       param_1[(long)(int)param_4 + -1];
  return;
}

