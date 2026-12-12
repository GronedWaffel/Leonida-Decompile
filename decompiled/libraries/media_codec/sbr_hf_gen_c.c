/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sbr_hf_gen_c(float param_1,long param_2,long param_3,float *param_4,float *param_5,int param_6,
                 int param_7)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  float fVar18;
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  uint uStack_68;
  uint uStack_64;
  
  uVar12 = _UNK_005e44e0;
  if (param_6 < param_7) {
    fVar7 = param_1 * *param_4;
    uVar14 = (ulong)param_7;
    uVar13 = (ulong)param_6;
    fVar8 = param_1 * param_1 * param_5[1];
    fVar9 = param_1 * param_1 * *param_5;
    param_1 = param_1 * param_4[1];
    uVar15 = uVar14 - uVar13;
    fVar18 = (float)((uint)fVar8 ^ _UNK_005e4a4c);
    if (0x1f < uVar15) {
      uVar1 = param_3 + uVar13 * 8;
      uVar16 = ~uVar13 + uVar14;
      if ((((uVar1 <= uVar1 + uVar16 * 8) && (param_3 + -4 + uVar13 * 8 <= (uVar1 - 4) + uVar16 * 8)
           ) && (param_3 + -8 + uVar13 * 8 <= (uVar1 - 8) + uVar16 * 8)) &&
         (((uVar2 = param_3 + -0x10 + uVar13 * 8, uVar2 <= (uVar1 - 0x10) + uVar16 * 8 &&
           (param_3 + -0xc + uVar13 * 8 <= (uVar1 - 0xc) + uVar16 * 8)) &&
          ((uVar16 >> 0x3d == 0 &&
           (uVar1 = param_2 + uVar13 * 8,
           param_3 + uVar14 * 8 <= uVar1 || param_2 + uVar14 * 8 <= uVar2)))))) {
        uVar17 = 0;
        uVar16 = uVar15 & 0xfffffffffffffff8;
        uVar13 = uVar13 + uVar16;
        do {
          auVar3 = *(undefined1 (*) [32])(uVar2 + uVar17 * 8);
          auVar19 = *(undefined1 (*) [32])(uVar2 + 0x20 + uVar17 * 8);
          auVar4 = *(undefined1 (*) [32])(uVar2 + 8 + uVar17 * 8);
          auVar5 = *(undefined1 (*) [32])(uVar2 + 0x28 + uVar17 * 8);
          auVar6 = *(undefined1 (*) [32])(uVar2 + 0x10 + uVar17 * 8);
          auVar10 = vshufps_avx(auVar3,auVar19,0x88);
          auVar3 = vshufps_avx(auVar3,auVar19,0xdd);
          auVar19 = vshufps_avx(auVar4,auVar5,0x88);
          auVar4 = vshufps_avx(auVar4,auVar5,0xdd);
          auVar5 = vpermpd_avx2(auVar3,0xd8);
          auVar10 = vpermpd_avx2(auVar10,0xd8);
          auVar4 = vpermpd_avx2(auVar4,0xd8);
          uStack_68 = (uint)uVar12;
          uStack_64 = (uint)((ulong)uVar12 >> 0x20);
          auVar11 = vpermpd_avx2(auVar19,0xd8);
          auVar3 = *(undefined1 (*) [32])(uVar2 + 0x30 + uVar17 * 8);
          auVar19 = vshufps_avx(auVar6,auVar3,0x88);
          auVar19 = vpermpd_avx2(auVar19,0xd8);
          auVar20._0_4_ =
               auVar19._0_4_ +
               param_1 * (float)((uint)auVar4._0_4_ ^ uStack_68) +
               auVar11._0_4_ * fVar7 + auVar10._0_4_ * fVar9 + auVar5._0_4_ * fVar18;
          auVar20._4_4_ =
               auVar19._4_4_ +
               param_1 * (float)((uint)auVar4._4_4_ ^ uStack_64) +
               auVar11._4_4_ * fVar7 + auVar10._4_4_ * fVar9 + auVar5._4_4_ * fVar18;
          auVar20._8_4_ =
               auVar19._8_4_ +
               param_1 * (float)((uint)auVar4._8_4_ ^ uStack_68) +
               auVar11._8_4_ * fVar7 + auVar10._8_4_ * fVar9 + auVar5._8_4_ * fVar18;
          auVar20._12_4_ =
               auVar19._12_4_ +
               param_1 * (float)((uint)auVar4._12_4_ ^ uStack_64) +
               auVar11._12_4_ * fVar7 + auVar10._12_4_ * fVar9 + auVar5._12_4_ * fVar18;
          auVar20._16_4_ =
               auVar19._16_4_ +
               param_1 * (float)((uint)auVar4._16_4_ ^ uStack_68) +
               auVar11._16_4_ * fVar7 + auVar10._16_4_ * fVar9 + auVar5._16_4_ * fVar18;
          auVar20._20_4_ =
               auVar19._20_4_ +
               param_1 * (float)((uint)auVar4._20_4_ ^ uStack_64) +
               auVar11._20_4_ * fVar7 + auVar10._20_4_ * fVar9 + auVar5._20_4_ * fVar18;
          auVar20._24_4_ =
               auVar19._24_4_ +
               param_1 * (float)((uint)auVar4._24_4_ ^ uStack_68) +
               auVar11._24_4_ * fVar7 + auVar10._24_4_ * fVar9 + auVar5._24_4_ * fVar18;
          auVar20._28_4_ =
               auVar19._28_4_ +
               param_1 * (float)((uint)auVar4._28_4_ ^ uStack_64) +
               auVar11._28_4_ * fVar7 + auVar10._28_4_ * fVar9 + auVar5._28_4_ * fVar18;
          auVar3 = vshufps_avx(auVar6,auVar3,0xdd);
          auVar3 = vpermpd_avx2(auVar3,0xd8);
          auVar19._0_4_ =
               auVar3._0_4_ +
               param_1 * auVar11._0_4_ +
               fVar7 * auVar4._0_4_ + fVar9 * auVar5._0_4_ + auVar10._0_4_ * fVar8;
          auVar19._4_4_ =
               auVar3._4_4_ +
               param_1 * auVar11._4_4_ +
               fVar7 * auVar4._4_4_ + fVar9 * auVar5._4_4_ + auVar10._4_4_ * fVar8;
          auVar19._8_4_ =
               auVar3._8_4_ +
               param_1 * auVar11._8_4_ +
               fVar7 * auVar4._8_4_ + fVar9 * auVar5._8_4_ + auVar10._8_4_ * fVar8;
          auVar19._12_4_ =
               auVar3._12_4_ +
               param_1 * auVar11._12_4_ +
               fVar7 * auVar4._12_4_ + fVar9 * auVar5._12_4_ + auVar10._12_4_ * fVar8;
          auVar19._16_4_ =
               auVar3._16_4_ +
               param_1 * auVar11._16_4_ +
               fVar7 * auVar4._16_4_ + fVar9 * auVar5._16_4_ + auVar10._16_4_ * fVar8;
          auVar19._20_4_ =
               auVar3._20_4_ +
               param_1 * auVar11._20_4_ +
               fVar7 * auVar4._20_4_ + fVar9 * auVar5._20_4_ + auVar10._20_4_ * fVar8;
          auVar19._24_4_ =
               auVar3._24_4_ +
               param_1 * auVar11._24_4_ +
               fVar7 * auVar4._24_4_ + fVar9 * auVar5._24_4_ + auVar10._24_4_ * fVar8;
          auVar19._28_4_ =
               auVar3._28_4_ +
               param_1 * auVar11._28_4_ +
               fVar7 * auVar4._28_4_ + fVar9 * auVar5._28_4_ + auVar10._28_4_ * fVar8;
          auVar3 = vunpckhps_avx(auVar20,auVar19);
          auVar19 = vunpcklps_avx(auVar20,auVar19);
          auVar4 = vperm2f128_avx(auVar19,auVar3,0x20);
          auVar3 = vperm2f128_avx(auVar19,auVar3,0x31);
          *(undefined1 (*) [32])(uVar1 + 0x20 + uVar17 * 8) = auVar3;
          *(undefined1 (*) [32])(uVar1 + uVar17 * 8) = auVar4;
          uVar17 = uVar17 + 8;
        } while (uVar16 != uVar17);
        if (uVar15 == uVar16) {
          return;
        }
      }
    }
    do {
      *(float *)(param_2 + uVar13 * 8) =
           -(param_1 * *(float *)(param_3 + -4 + uVar13 * 8)) +
           fVar7 * *(float *)(param_3 + -8 + uVar13 * 8) +
           fVar9 * *(float *)(param_3 + -0x10 + uVar13 * 8) +
           fVar18 * *(float *)(param_3 + -0xc + uVar13 * 8) + *(float *)(param_3 + uVar13 * 8);
      *(float *)(param_2 + 4 + uVar13 * 8) =
           param_1 * *(float *)(param_3 + -8 + uVar13 * 8) +
           fVar7 * *(float *)(param_3 + -4 + uVar13 * 8) +
           fVar9 * *(float *)(param_3 + -0xc + uVar13 * 8) +
           fVar8 * *(float *)(param_3 + -0x10 + uVar13 * 8) + *(float *)(param_3 + 4 + uVar13 * 8);
      uVar13 = uVar13 + 1;
    } while (uVar14 != uVar13);
  }
  return;
}

