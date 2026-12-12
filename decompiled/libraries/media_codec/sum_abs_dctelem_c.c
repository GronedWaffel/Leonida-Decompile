/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int sum_abs_dctelem_c(undefined1 (*param_1) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  
  auVar1 = vpabsw_avx(*param_1);
  auVar2 = vpabsw_avx(param_1[1]);
  auVar3 = vpabsw_avx(param_1[4]);
  auVar4 = vpabsw_avx(param_1[5]);
  auVar5 = vpabsw_avx(param_1[2]);
  auVar6 = vpabsw_avx(param_1[6]);
  auVar7 = vpabsw_avx(param_1[3]);
  auVar8 = vpabsw_avx(param_1[7]);
  auVar9 = vpmovzxwd_avx2(auVar1);
  auVar10 = vpmovzxwd_avx2(auVar3);
  auVar11 = vpmovzxwd_avx2(auVar2);
  auVar12 = vpmovzxwd_avx2(auVar4);
  auVar13 = vpmovzxwd_avx2(auVar5);
  auVar14 = vpmovzxwd_avx2(auVar7);
  auVar15 = vpmovzxwd_avx2(auVar6);
  auVar16 = vpmovzxwd_avx2(auVar8);
  auVar1._0_4_ = auVar14._0_4_ + auVar16._0_4_ +
                 auVar13._0_4_ + auVar15._0_4_ +
                 auVar11._0_4_ + auVar12._0_4_ + auVar9._0_4_ + auVar10._0_4_ +
                 auVar14._16_4_ + auVar16._16_4_ +
                 auVar13._16_4_ + auVar15._16_4_ +
                 auVar11._16_4_ + auVar12._16_4_ + auVar9._16_4_ + auVar10._16_4_;
  auVar1._4_4_ = auVar14._4_4_ + auVar16._4_4_ +
                 auVar13._4_4_ + auVar15._4_4_ +
                 auVar11._4_4_ + auVar12._4_4_ + auVar9._4_4_ + auVar10._4_4_ +
                 auVar14._20_4_ + auVar16._20_4_ +
                 auVar13._20_4_ + auVar15._20_4_ +
                 auVar11._20_4_ + auVar12._20_4_ + auVar9._20_4_ + auVar10._20_4_;
  auVar1._8_4_ = auVar14._8_4_ + auVar16._8_4_ +
                 auVar13._8_4_ + auVar15._8_4_ +
                 auVar11._8_4_ + auVar12._8_4_ + auVar9._8_4_ + auVar10._8_4_ +
                 auVar14._24_4_ + auVar16._24_4_ +
                 auVar13._24_4_ + auVar15._24_4_ +
                 auVar11._24_4_ + auVar12._24_4_ + auVar9._24_4_ + auVar10._24_4_;
  auVar1._12_4_ =
       auVar14._12_4_ + auVar16._12_4_ +
       auVar13._12_4_ + auVar15._12_4_ +
       auVar11._12_4_ + auVar12._12_4_ + auVar9._12_4_ + auVar10._12_4_ +
       auVar14._28_4_ + auVar16._28_4_ +
       auVar13._28_4_ + auVar15._28_4_ +
       auVar11._28_4_ + auVar12._28_4_ + auVar9._28_4_ + auVar10._28_4_;
  auVar3 = vpshufd_avx(auVar1,0xee);
  auVar2._0_4_ = auVar1._0_4_ + auVar3._0_4_;
  auVar2._4_4_ = auVar1._4_4_ + auVar3._4_4_;
  auVar2._8_4_ = auVar1._8_4_ + auVar3._8_4_;
  auVar2._12_4_ = auVar1._12_4_ + auVar3._12_4_;
  auVar1 = vpshufd_avx(auVar2,0x55);
  return auVar2._0_4_ + auVar1._0_4_;
}

