/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int vsse16_c(undefined8 param_1,ulong *param_2,ulong *param_3,long param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  int iVar19;
  
  iVar19 = 0;
  if (1 < param_5) {
    param_5 = param_5 + -1;
    iVar19 = 0;
    do {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = param_3[1];
      auVar11 = vpmovzxbd_avx2(auVar1);
      auVar2._8_8_ = 0;
      auVar2._0_8_ = *(ulong *)((long)param_2 + param_4 + 8);
      auVar12 = vpmovzxbd_avx2(auVar2);
      auVar3._8_8_ = 0;
      auVar3._0_8_ = param_2[1];
      auVar13 = vpmovzxbd_avx2(auVar3);
      auVar4._8_8_ = 0;
      auVar4._0_8_ = *(ulong *)((long)param_2 + param_4);
      auVar14 = vpmovzxbd_avx2(auVar4);
      auVar5._8_8_ = 0;
      auVar5._0_8_ = *param_2;
      auVar15 = vpmovzxbd_avx2(auVar5);
      auVar6._8_8_ = 0;
      auVar6._0_8_ = *(ulong *)((long)param_3 + param_4);
      auVar16 = vpmovzxbd_avx2(auVar6);
      param_2 = (ulong *)((long)param_2 + param_4);
      auVar17._0_4_ = auVar11._0_4_ + auVar12._0_4_;
      auVar17._4_4_ = auVar11._4_4_ + auVar12._4_4_;
      auVar17._8_4_ = auVar11._8_4_ + auVar12._8_4_;
      auVar17._12_4_ = auVar11._12_4_ + auVar12._12_4_;
      auVar17._16_4_ = auVar11._16_4_ + auVar12._16_4_;
      auVar17._20_4_ = auVar11._20_4_ + auVar12._20_4_;
      auVar17._24_4_ = auVar11._24_4_ + auVar12._24_4_;
      auVar17._28_4_ = auVar11._28_4_ + auVar12._28_4_;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = *param_3;
      auVar12 = vpmovzxbd_avx2(auVar7);
      auVar18 = vpsubd_avx2(auVar13,auVar17);
      auVar11._0_4_ = auVar12._0_4_ + auVar14._0_4_;
      auVar11._4_4_ = auVar12._4_4_ + auVar14._4_4_;
      auVar11._8_4_ = auVar12._8_4_ + auVar14._8_4_;
      auVar11._12_4_ = auVar12._12_4_ + auVar14._12_4_;
      auVar11._16_4_ = auVar12._16_4_ + auVar14._16_4_;
      auVar11._20_4_ = auVar12._20_4_ + auVar14._20_4_;
      auVar11._24_4_ = auVar12._24_4_ + auVar14._24_4_;
      auVar11._28_4_ = auVar12._28_4_ + auVar14._28_4_;
      auVar8._8_8_ = 0;
      auVar8._0_8_ = *(ulong *)((long)param_3 + param_4 + 8);
      auVar17 = vpmovzxbd_avx2(auVar8);
      param_3 = (ulong *)((long)param_3 + param_4);
      auVar11 = vpsubd_avx2(auVar15,auVar11);
      auVar12._0_4_ = auVar11._0_4_ + auVar16._0_4_;
      auVar12._4_4_ = auVar11._4_4_ + auVar16._4_4_;
      auVar12._8_4_ = auVar11._8_4_ + auVar16._8_4_;
      auVar12._12_4_ = auVar11._12_4_ + auVar16._12_4_;
      auVar12._16_4_ = auVar11._16_4_ + auVar16._16_4_;
      auVar12._20_4_ = auVar11._20_4_ + auVar16._20_4_;
      auVar12._24_4_ = auVar11._24_4_ + auVar16._24_4_;
      auVar12._28_4_ = auVar11._28_4_ + auVar16._28_4_;
      auVar11 = vpmulld_avx2(auVar12,auVar12);
      auVar13._0_4_ = auVar18._0_4_ + auVar17._0_4_;
      auVar13._4_4_ = auVar18._4_4_ + auVar17._4_4_;
      auVar13._8_4_ = auVar18._8_4_ + auVar17._8_4_;
      auVar13._12_4_ = auVar18._12_4_ + auVar17._12_4_;
      auVar13._16_4_ = auVar18._16_4_ + auVar17._16_4_;
      auVar13._20_4_ = auVar18._20_4_ + auVar17._20_4_;
      auVar13._24_4_ = auVar18._24_4_ + auVar17._24_4_;
      auVar13._28_4_ = auVar18._28_4_ + auVar17._28_4_;
      auVar17 = vpmulld_avx2(auVar13,auVar13);
      auVar9._0_4_ = auVar11._0_4_ + auVar17._0_4_ + auVar11._16_4_ + auVar17._16_4_;
      auVar9._4_4_ = auVar11._4_4_ + auVar17._4_4_ + auVar11._20_4_ + auVar17._20_4_;
      auVar9._8_4_ = auVar11._8_4_ + auVar17._8_4_ + auVar11._24_4_ + auVar17._24_4_;
      auVar9._12_4_ = auVar11._12_4_ + auVar17._12_4_ + auVar11._28_4_ + auVar17._28_4_;
      auVar1 = vpshufd_avx(auVar9,0xee);
      auVar10._0_4_ = auVar9._0_4_ + auVar1._0_4_;
      auVar10._4_4_ = auVar9._4_4_ + auVar1._4_4_;
      auVar10._8_4_ = auVar9._8_4_ + auVar1._8_4_;
      auVar10._12_4_ = auVar9._12_4_ + auVar1._12_4_;
      auVar1 = vpshufd_avx(auVar10,0x55);
      iVar19 = iVar19 + auVar10._0_4_ + auVar1._0_4_;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return iVar19;
}

