/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void avg_h264_qpel4_mc22_8_c(long param_1,long param_2,long param_3)

{
  long lVar1;
  short sVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  long lVar21;
  int iVar22;
  uint uVar23;
  uint *puVar24;
  long lVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar24 = (uint *)(param_2 + param_3 * -2);
  auVar16 = vpmovzxbw_avx(ZEXT416(*puVar24));
  auVar17 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + 1)));
  auVar18 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + -2)));
  auVar19 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + -1)));
  auVar20._0_2_ = auVar17._0_2_ + auVar16._0_2_;
  auVar20._2_2_ = auVar17._2_2_ + auVar16._2_2_;
  auVar20._4_2_ = auVar17._4_2_ + auVar16._4_2_;
  auVar20._6_2_ = auVar17._6_2_ + auVar16._6_2_;
  auVar20._8_2_ = auVar17._8_2_ + auVar16._8_2_;
  auVar20._10_2_ = auVar17._10_2_ + auVar16._10_2_;
  auVar20._12_2_ = auVar17._12_2_ + auVar16._12_2_;
  auVar20._14_2_ = auVar17._14_2_ + auVar16._14_2_;
  auVar17 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + 2)));
  auVar16._0_2_ = auVar17._0_2_ + auVar19._0_2_;
  auVar16._2_2_ = auVar17._2_2_ + auVar19._2_2_;
  auVar16._4_2_ = auVar17._4_2_ + auVar19._4_2_;
  auVar16._6_2_ = auVar17._6_2_ + auVar19._6_2_;
  auVar16._8_2_ = auVar17._8_2_ + auVar19._8_2_;
  auVar16._10_2_ = auVar17._10_2_ + auVar19._10_2_;
  auVar16._12_2_ = auVar17._12_2_ + auVar19._12_2_;
  auVar16._14_2_ = auVar17._14_2_ + auVar19._14_2_;
  auVar17 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + 3)));
  auVar19 = vpmullw_avx(auVar20,_UNK_005b0a50);
  auVar16 = vpmullw_avx(auVar16,_UNK_005b10a0);
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 + 1)));
  uStack_78 = CONCAT26(auVar19._6_2_ + auVar18._6_2_ + auVar16._6_2_ + auVar17._6_2_,
                       CONCAT24(auVar19._4_2_ + auVar18._4_2_ + auVar16._4_2_ + auVar17._4_2_,
                                CONCAT22(auVar19._2_2_ + auVar18._2_2_ +
                                         auVar16._2_2_ + auVar17._2_2_,
                                         auVar19._0_2_ + auVar18._0_2_ +
                                         auVar16._0_2_ + auVar17._0_2_)));
  lVar25 = 0;
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3)));
  auVar17._0_2_ = auVar20._0_2_ + auVar16._0_2_;
  auVar17._2_2_ = auVar20._2_2_ + auVar16._2_2_;
  auVar17._4_2_ = auVar20._4_2_ + auVar16._4_2_;
  auVar17._6_2_ = auVar20._6_2_ + auVar16._6_2_;
  auVar17._8_2_ = auVar20._8_2_ + auVar16._8_2_;
  auVar17._10_2_ = auVar20._10_2_ + auVar16._10_2_;
  auVar17._12_2_ = auVar20._12_2_ + auVar16._12_2_;
  auVar17._14_2_ = auVar20._14_2_ + auVar16._14_2_;
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 + 2)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 + -1)));
  auVar18._0_2_ = auVar20._0_2_ + auVar16._0_2_;
  auVar18._2_2_ = auVar20._2_2_ + auVar16._2_2_;
  auVar18._4_2_ = auVar20._4_2_ + auVar16._4_2_;
  auVar18._6_2_ = auVar20._6_2_ + auVar16._6_2_;
  auVar18._8_2_ = auVar20._8_2_ + auVar16._8_2_;
  auVar18._10_2_ = auVar20._10_2_ + auVar16._10_2_;
  auVar18._12_2_ = auVar20._12_2_ + auVar16._12_2_;
  auVar18._14_2_ = auVar20._14_2_ + auVar16._14_2_;
  auVar17 = vpmullw_avx(auVar17,_UNK_005b0a50);
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 + -2)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 + 3)));
  auVar18 = vpmullw_avx(auVar18,_UNK_005b10a0);
  uStack_70 = CONCAT26(auVar17._6_2_ + auVar20._6_2_ + auVar18._6_2_ + auVar16._6_2_,
                       CONCAT24(auVar17._4_2_ + auVar20._4_2_ + auVar18._4_2_ + auVar16._4_2_,
                                CONCAT22(auVar17._2_2_ + auVar20._2_2_ +
                                         auVar18._2_2_ + auVar16._2_2_,
                                         auVar17._0_2_ + auVar20._0_2_ +
                                         auVar18._0_2_ + auVar16._0_2_)));
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 2)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 2 + 1)));
  auVar19._0_2_ = auVar16._0_2_ + auVar20._0_2_;
  auVar19._2_2_ = auVar16._2_2_ + auVar20._2_2_;
  auVar19._4_2_ = auVar16._4_2_ + auVar20._4_2_;
  auVar19._6_2_ = auVar16._6_2_ + auVar20._6_2_;
  auVar19._8_2_ = auVar16._8_2_ + auVar20._8_2_;
  auVar19._10_2_ = auVar16._10_2_ + auVar20._10_2_;
  auVar19._12_2_ = auVar16._12_2_ + auVar20._12_2_;
  auVar19._14_2_ = auVar16._14_2_ + auVar20._14_2_;
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 2 + 2)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 2 + -1)));
  auVar3._0_2_ = auVar20._0_2_ + auVar16._0_2_;
  auVar3._2_2_ = auVar20._2_2_ + auVar16._2_2_;
  auVar3._4_2_ = auVar20._4_2_ + auVar16._4_2_;
  auVar3._6_2_ = auVar20._6_2_ + auVar16._6_2_;
  auVar3._8_2_ = auVar20._8_2_ + auVar16._8_2_;
  auVar3._10_2_ = auVar20._10_2_ + auVar16._10_2_;
  auVar3._12_2_ = auVar20._12_2_ + auVar16._12_2_;
  auVar3._14_2_ = auVar20._14_2_ + auVar16._14_2_;
  auVar17 = vpmullw_avx(auVar19,_UNK_005b0a50);
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 2 + -2)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 2 + 3)));
  auVar18 = vpmullw_avx(auVar3,_UNK_005b10a0);
  uStack_68 = CONCAT26(auVar17._6_2_ + auVar20._6_2_ + auVar18._6_2_ + auVar16._6_2_,
                       CONCAT24(auVar17._4_2_ + auVar20._4_2_ + auVar18._4_2_ + auVar16._4_2_,
                                CONCAT22(auVar17._2_2_ + auVar20._2_2_ +
                                         auVar18._2_2_ + auVar16._2_2_,
                                         auVar17._0_2_ + auVar20._0_2_ +
                                         auVar18._0_2_ + auVar16._0_2_)));
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 3)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 3 + 1)));
  auVar4._0_2_ = auVar16._0_2_ + auVar20._0_2_;
  auVar4._2_2_ = auVar16._2_2_ + auVar20._2_2_;
  auVar4._4_2_ = auVar16._4_2_ + auVar20._4_2_;
  auVar4._6_2_ = auVar16._6_2_ + auVar20._6_2_;
  auVar4._8_2_ = auVar16._8_2_ + auVar20._8_2_;
  auVar4._10_2_ = auVar16._10_2_ + auVar20._10_2_;
  auVar4._12_2_ = auVar16._12_2_ + auVar20._12_2_;
  auVar4._14_2_ = auVar16._14_2_ + auVar20._14_2_;
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 3 + 2)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 3 + -1)));
  auVar5._0_2_ = auVar20._0_2_ + auVar16._0_2_;
  auVar5._2_2_ = auVar20._2_2_ + auVar16._2_2_;
  auVar5._4_2_ = auVar20._4_2_ + auVar16._4_2_;
  auVar5._6_2_ = auVar20._6_2_ + auVar16._6_2_;
  auVar5._8_2_ = auVar20._8_2_ + auVar16._8_2_;
  auVar5._10_2_ = auVar20._10_2_ + auVar16._10_2_;
  auVar5._12_2_ = auVar20._12_2_ + auVar16._12_2_;
  auVar5._14_2_ = auVar20._14_2_ + auVar16._14_2_;
  auVar17 = vpmullw_avx(auVar4,_UNK_005b0a50);
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 3 + -2)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 3 + 3)));
  auVar18 = vpmullw_avx(auVar5,_UNK_005b10a0);
  uStack_60 = CONCAT26(auVar17._6_2_ + auVar20._6_2_ + auVar18._6_2_ + auVar16._6_2_,
                       CONCAT24(auVar17._4_2_ + auVar20._4_2_ + auVar18._4_2_ + auVar16._4_2_,
                                CONCAT22(auVar17._2_2_ + auVar20._2_2_ +
                                         auVar18._2_2_ + auVar16._2_2_,
                                         auVar17._0_2_ + auVar20._0_2_ +
                                         auVar18._0_2_ + auVar16._0_2_)));
  auVar20 = vpmovzxbw_avx(ZEXT416(puVar24[param_3]));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 4 + 1)));
  auVar6._0_2_ = auVar16._0_2_ + auVar20._0_2_;
  auVar6._2_2_ = auVar16._2_2_ + auVar20._2_2_;
  auVar6._4_2_ = auVar16._4_2_ + auVar20._4_2_;
  auVar6._6_2_ = auVar16._6_2_ + auVar20._6_2_;
  auVar6._8_2_ = auVar16._8_2_ + auVar20._8_2_;
  auVar6._10_2_ = auVar16._10_2_ + auVar20._10_2_;
  auVar6._12_2_ = auVar16._12_2_ + auVar20._12_2_;
  auVar6._14_2_ = auVar16._14_2_ + auVar20._14_2_;
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 4 + 2)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 4 + -1)));
  auVar7._0_2_ = auVar20._0_2_ + auVar16._0_2_;
  auVar7._2_2_ = auVar20._2_2_ + auVar16._2_2_;
  auVar7._4_2_ = auVar20._4_2_ + auVar16._4_2_;
  auVar7._6_2_ = auVar20._6_2_ + auVar16._6_2_;
  auVar7._8_2_ = auVar20._8_2_ + auVar16._8_2_;
  auVar7._10_2_ = auVar20._10_2_ + auVar16._10_2_;
  auVar7._12_2_ = auVar20._12_2_ + auVar16._12_2_;
  auVar7._14_2_ = auVar20._14_2_ + auVar16._14_2_;
  auVar17 = vpmullw_avx(auVar6,_UNK_005b0a50);
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 4 + -2)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 4 + 3)));
  auVar18 = vpmullw_avx(auVar7,_UNK_005b10a0);
  uStack_58 = CONCAT26(auVar17._6_2_ + auVar20._6_2_ + auVar18._6_2_ + auVar16._6_2_,
                       CONCAT24(auVar17._4_2_ + auVar20._4_2_ + auVar18._4_2_ + auVar16._4_2_,
                                CONCAT22(auVar17._2_2_ + auVar20._2_2_ +
                                         auVar18._2_2_ + auVar16._2_2_,
                                         auVar17._0_2_ + auVar20._0_2_ +
                                         auVar18._0_2_ + auVar16._0_2_)));
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 5)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 5 + 1)));
  auVar8._0_2_ = auVar16._0_2_ + auVar20._0_2_;
  auVar8._2_2_ = auVar16._2_2_ + auVar20._2_2_;
  auVar8._4_2_ = auVar16._4_2_ + auVar20._4_2_;
  auVar8._6_2_ = auVar16._6_2_ + auVar20._6_2_;
  auVar8._8_2_ = auVar16._8_2_ + auVar20._8_2_;
  auVar8._10_2_ = auVar16._10_2_ + auVar20._10_2_;
  auVar8._12_2_ = auVar16._12_2_ + auVar20._12_2_;
  auVar8._14_2_ = auVar16._14_2_ + auVar20._14_2_;
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 5 + 2)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 5 + -1)));
  auVar9._0_2_ = auVar20._0_2_ + auVar16._0_2_;
  auVar9._2_2_ = auVar20._2_2_ + auVar16._2_2_;
  auVar9._4_2_ = auVar20._4_2_ + auVar16._4_2_;
  auVar9._6_2_ = auVar20._6_2_ + auVar16._6_2_;
  auVar9._8_2_ = auVar20._8_2_ + auVar16._8_2_;
  auVar9._10_2_ = auVar20._10_2_ + auVar16._10_2_;
  auVar9._12_2_ = auVar20._12_2_ + auVar16._12_2_;
  auVar9._14_2_ = auVar20._14_2_ + auVar16._14_2_;
  auVar17 = vpmullw_avx(auVar8,_UNK_005b0a50);
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 5 + -2)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 5 + 3)));
  auVar18 = vpmullw_avx(auVar9,_UNK_005b10a0);
  uStack_50 = CONCAT26(auVar17._6_2_ + auVar20._6_2_ + auVar18._6_2_ + auVar16._6_2_,
                       CONCAT24(auVar17._4_2_ + auVar20._4_2_ + auVar18._4_2_ + auVar16._4_2_,
                                CONCAT22(auVar17._2_2_ + auVar20._2_2_ +
                                         auVar18._2_2_ + auVar16._2_2_,
                                         auVar17._0_2_ + auVar20._0_2_ +
                                         auVar18._0_2_ + auVar16._0_2_)));
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 6)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 6 + 1)));
  auVar10._0_2_ = auVar16._0_2_ + auVar20._0_2_;
  auVar10._2_2_ = auVar16._2_2_ + auVar20._2_2_;
  auVar10._4_2_ = auVar16._4_2_ + auVar20._4_2_;
  auVar10._6_2_ = auVar16._6_2_ + auVar20._6_2_;
  auVar10._8_2_ = auVar16._8_2_ + auVar20._8_2_;
  auVar10._10_2_ = auVar16._10_2_ + auVar20._10_2_;
  auVar10._12_2_ = auVar16._12_2_ + auVar20._12_2_;
  auVar10._14_2_ = auVar16._14_2_ + auVar20._14_2_;
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 6 + 2)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 6 + -1)));
  auVar11._0_2_ = auVar20._0_2_ + auVar16._0_2_;
  auVar11._2_2_ = auVar20._2_2_ + auVar16._2_2_;
  auVar11._4_2_ = auVar20._4_2_ + auVar16._4_2_;
  auVar11._6_2_ = auVar20._6_2_ + auVar16._6_2_;
  auVar11._8_2_ = auVar20._8_2_ + auVar16._8_2_;
  auVar11._10_2_ = auVar20._10_2_ + auVar16._10_2_;
  auVar11._12_2_ = auVar20._12_2_ + auVar16._12_2_;
  auVar11._14_2_ = auVar20._14_2_ + auVar16._14_2_;
  auVar17 = vpmullw_avx(auVar10,_UNK_005b0a50);
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 6 + -2)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 6 + 3)));
  auVar18 = vpmullw_avx(auVar11,_UNK_005b10a0);
  uStack_48 = CONCAT26(auVar17._6_2_ + auVar20._6_2_ + auVar18._6_2_ + auVar16._6_2_,
                       CONCAT24(auVar17._4_2_ + auVar20._4_2_ + auVar18._4_2_ + auVar16._4_2_,
                                CONCAT22(auVar17._2_2_ + auVar20._2_2_ +
                                         auVar18._2_2_ + auVar16._2_2_,
                                         auVar17._0_2_ + auVar20._0_2_ +
                                         auVar18._0_2_ + auVar16._0_2_)));
  lVar1 = param_1 + param_3 * 2;
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 7)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 7 + 1)));
  auVar12._0_2_ = auVar16._0_2_ + auVar20._0_2_;
  auVar12._2_2_ = auVar16._2_2_ + auVar20._2_2_;
  auVar12._4_2_ = auVar16._4_2_ + auVar20._4_2_;
  auVar12._6_2_ = auVar16._6_2_ + auVar20._6_2_;
  auVar12._8_2_ = auVar16._8_2_ + auVar20._8_2_;
  auVar12._10_2_ = auVar16._10_2_ + auVar20._10_2_;
  auVar12._12_2_ = auVar16._12_2_ + auVar20._12_2_;
  auVar12._14_2_ = auVar16._14_2_ + auVar20._14_2_;
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 7 + 2)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 7 + -1)));
  auVar13._0_2_ = auVar20._0_2_ + auVar16._0_2_;
  auVar13._2_2_ = auVar20._2_2_ + auVar16._2_2_;
  auVar13._4_2_ = auVar20._4_2_ + auVar16._4_2_;
  auVar13._6_2_ = auVar20._6_2_ + auVar16._6_2_;
  auVar13._8_2_ = auVar20._8_2_ + auVar16._8_2_;
  auVar13._10_2_ = auVar20._10_2_ + auVar16._10_2_;
  auVar13._12_2_ = auVar20._12_2_ + auVar16._12_2_;
  auVar13._14_2_ = auVar20._14_2_ + auVar16._14_2_;
  auVar17 = vpmullw_avx(auVar12,_UNK_005b0a50);
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 7 + -2)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 7 + 3)));
  auVar18 = vpmullw_avx(auVar13,_UNK_005b10a0);
  uStack_40 = CONCAT26(auVar17._6_2_ + auVar20._6_2_ + auVar18._6_2_ + auVar16._6_2_,
                       CONCAT24(auVar17._4_2_ + auVar20._4_2_ + auVar18._4_2_ + auVar16._4_2_,
                                CONCAT22(auVar17._2_2_ + auVar20._2_2_ +
                                         auVar18._2_2_ + auVar16._2_2_,
                                         auVar17._0_2_ + auVar20._0_2_ +
                                         auVar18._0_2_ + auVar16._0_2_)));
  lVar21 = param_3 * 3 + param_1;
  auVar20 = vpmovzxbw_avx(ZEXT416(puVar24[param_3 * 2]));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 8 + 1)));
  auVar14._0_2_ = auVar16._0_2_ + auVar20._0_2_;
  auVar14._2_2_ = auVar16._2_2_ + auVar20._2_2_;
  auVar14._4_2_ = auVar16._4_2_ + auVar20._4_2_;
  auVar14._6_2_ = auVar16._6_2_ + auVar20._6_2_;
  auVar14._8_2_ = auVar16._8_2_ + auVar20._8_2_;
  auVar14._10_2_ = auVar16._10_2_ + auVar20._10_2_;
  auVar14._12_2_ = auVar16._12_2_ + auVar20._12_2_;
  auVar14._14_2_ = auVar16._14_2_ + auVar20._14_2_;
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 8 + -1)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 8 + 2)));
  auVar15._0_2_ = auVar16._0_2_ + auVar20._0_2_;
  auVar15._2_2_ = auVar16._2_2_ + auVar20._2_2_;
  auVar15._4_2_ = auVar16._4_2_ + auVar20._4_2_;
  auVar15._6_2_ = auVar16._6_2_ + auVar20._6_2_;
  auVar15._8_2_ = auVar16._8_2_ + auVar20._8_2_;
  auVar15._10_2_ = auVar16._10_2_ + auVar20._10_2_;
  auVar15._12_2_ = auVar16._12_2_ + auVar20._12_2_;
  auVar15._14_2_ = auVar16._14_2_ + auVar20._14_2_;
  auVar17 = vpmullw_avx(auVar14,_UNK_005b0a50);
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 8 + -2)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar24 + param_3 * 8 + 3)));
  auVar18 = vpmullw_avx(auVar15,_UNK_005b10a0);
  uStack_38 = CONCAT26(auVar17._6_2_ + auVar20._6_2_ + auVar18._6_2_ + auVar16._6_2_,
                       CONCAT24(auVar17._4_2_ + auVar20._4_2_ + auVar18._4_2_ + auVar16._4_2_,
                                CONCAT22(auVar17._2_2_ + auVar20._2_2_ +
                                         auVar18._2_2_ + auVar16._2_2_,
                                         auVar17._0_2_ + auVar20._0_2_ +
                                         auVar18._0_2_ + auVar16._0_2_)));
  do {
    iVar31 = (int)*(short *)((long)&uStack_68 + lVar25 * 2);
    iVar27 = (int)*(short *)((long)&uStack_60 + lVar25 * 2);
    iVar22 = (int)*(short *)((long)&uStack_50 + lVar25 * 2);
    iVar30 = (int)*(short *)((long)&uStack_70 + lVar25 * 2);
    iVar29 = (int)*(short *)((long)&uStack_58 + lVar25 * 2);
    iVar28 = (int)*(short *)((long)&uStack_48 + lVar25 * 2);
    iVar26 = (int)*(short *)((long)&uStack_40 + lVar25 * 2);
    uVar23 = *(short *)((long)&uStack_78 + lVar25 * 2) + iVar22 + (iVar27 + iVar31) * 0x14 +
             (iVar29 + iVar30) * -5 + 0x200 >> 10;
    uVar32 = (uint)(byte)-(-1 < (int)uVar23);
    if (uVar23 < 0x100) {
      uVar32 = uVar23;
    }
    sVar2 = *(short *)((long)&uStack_38 + lVar25 * 2);
    *(char *)(param_1 + lVar25) = (char)(*(byte *)(param_1 + lVar25) + 1 + (uVar32 & 0xff) >> 1);
    uVar23 = iVar30 + iVar28 + (iVar29 + iVar27) * 0x14 + (iVar22 + iVar31) * -5 + 0x200 >> 10;
    uVar32 = (uint)(byte)-(-1 < (int)uVar23);
    if (uVar23 < 0x100) {
      uVar32 = uVar23;
    }
    *(char *)(param_3 + param_1 + lVar25) =
         (char)(*(byte *)(param_3 + param_1 + lVar25) + 1 + (uVar32 & 0xff) >> 1);
    uVar23 = iVar31 + iVar26 + (iVar22 + iVar29) * 0x14 + (iVar28 + iVar27) * -5 + 0x200 >> 10;
    uVar32 = (uint)(byte)-(-1 < (int)uVar23);
    if (uVar23 < 0x100) {
      uVar32 = uVar23;
    }
    *(char *)(lVar1 + lVar25) = (char)(*(byte *)(lVar1 + lVar25) + 1 + (uVar32 & 0xff) >> 1);
    uVar23 = sVar2 + iVar27 + (iVar28 + iVar22) * 0x14 + (iVar26 + iVar29) * -5 + 0x200 >> 10;
    uVar32 = (uint)(byte)-(-1 < (int)uVar23);
    if (uVar23 < 0x100) {
      uVar32 = uVar23;
    }
    *(char *)(lVar21 + lVar25) = (char)(*(byte *)(lVar21 + lVar25) + 1 + (uVar32 & 0xff) >> 1);
    lVar25 = lVar25 + 1;
  } while ((int)lVar25 != 4);
  return;
}

