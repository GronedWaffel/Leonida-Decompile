/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ps_stereo_interpolate_ipdopd_c
               (long param_1,long param_2,undefined1 (*param_3) [32],float *param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  ulong uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar21 [16];
  undefined1 auVar20 [32];
  
  if (0 < (int)param_5) {
    fVar10 = *param_4;
    fVar11 = param_4[1];
    fVar12 = param_4[2];
    fVar13 = param_4[3];
    fVar14 = param_4[4];
    fVar15 = param_4[5];
    fVar16 = param_4[6];
    fVar17 = param_4[7];
    uVar18 = 0;
    auVar9 = *param_3;
    do {
      fVar1 = *(float *)(param_2 + uVar18 * 8);
      fVar2 = *(float *)(param_2 + 4 + uVar18 * 8);
      fVar3 = *(float *)(param_1 + uVar18 * 8);
      fVar4 = *(float *)(param_1 + 4 + uVar18 * 8);
      auVar19._0_4_ = fVar10 + auVar9._0_4_;
      auVar19._4_4_ = fVar11 + auVar9._4_4_;
      auVar19._8_4_ = fVar12 + auVar9._8_4_;
      auVar19._12_4_ = fVar13 + auVar9._12_4_;
      auVar20._16_4_ = fVar14 + auVar9._16_4_;
      auVar20._0_16_ = auVar19;
      auVar20._20_4_ = fVar15 + auVar9._20_4_;
      auVar20._24_4_ = fVar16 + auVar9._24_4_;
      auVar20._28_4_ = fVar17 + auVar9._28_4_;
      auVar6 = vshufpd_avx(auVar19,auVar19,1);
      auVar21 = auVar20._16_16_;
      auVar7 = vshufpd_avx(auVar21,auVar21,1);
      auVar5 = vmovshdup_avx(auVar21);
      auVar8 = vshufps_avx(auVar21,auVar21,0xff);
      auVar21 = vmovshdup_avx(auVar19);
      *(float *)(param_1 + uVar18 * 8) =
           -(auVar7._0_4_ * fVar2) -
           (auVar20._16_4_ * fVar4 - (auVar19._0_4_ * fVar3 + auVar6._0_4_ * fVar1));
      *(float *)(param_1 + 4 + uVar18 * 8) =
           fVar1 * auVar7._0_4_ +
           auVar20._16_4_ * fVar3 + auVar19._0_4_ * fVar4 + auVar6._0_4_ * fVar2;
      auVar6 = vshufps_avx(auVar19,auVar19,0xff);
      *(float *)(param_2 + uVar18 * 8) =
           -(auVar8._0_4_ * fVar2) -
           (auVar5._0_4_ * fVar4 - (auVar21._0_4_ * fVar3 + auVar6._0_4_ * fVar1));
      *(float *)(param_2 + 4 + uVar18 * 8) =
           auVar8._0_4_ * fVar1 +
           auVar5._0_4_ * fVar3 + auVar21._0_4_ * fVar4 + auVar6._0_4_ * fVar2;
      uVar18 = uVar18 + 1;
      auVar9 = auVar20;
    } while (param_5 != uVar18);
  }
  return;
}

