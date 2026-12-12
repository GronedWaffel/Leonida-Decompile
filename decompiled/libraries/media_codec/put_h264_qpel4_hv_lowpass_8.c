/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void put_h264_qpel4_hv_lowpass_8
               (undefined1 *param_1,short *param_2,long param_3,long param_4,long param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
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
  undefined1 auVar21 [16];
  long lVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  int iVar25;
  uint *puVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  
  auVar24 = _UNK_005b10a0;
  auVar23 = _UNK_005b0a50;
  puVar26 = (uint *)(param_3 + param_5 * -2);
  auVar16 = vpmovzxbw_avx(ZEXT416(*puVar26));
  auVar17 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + 1)));
  auVar18 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + -2)));
  auVar19 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + -1)));
  auVar21._0_2_ = auVar17._0_2_ + auVar16._0_2_;
  auVar21._2_2_ = auVar17._2_2_ + auVar16._2_2_;
  auVar21._4_2_ = auVar17._4_2_ + auVar16._4_2_;
  auVar21._6_2_ = auVar17._6_2_ + auVar16._6_2_;
  auVar21._8_2_ = auVar17._8_2_ + auVar16._8_2_;
  auVar21._10_2_ = auVar17._10_2_ + auVar16._10_2_;
  auVar21._12_2_ = auVar17._12_2_ + auVar16._12_2_;
  auVar21._14_2_ = auVar17._14_2_ + auVar16._14_2_;
  auVar17 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + 2)));
  auVar16._0_2_ = auVar17._0_2_ + auVar19._0_2_;
  auVar16._2_2_ = auVar17._2_2_ + auVar19._2_2_;
  auVar16._4_2_ = auVar17._4_2_ + auVar19._4_2_;
  auVar16._6_2_ = auVar17._6_2_ + auVar19._6_2_;
  auVar16._8_2_ = auVar17._8_2_ + auVar19._8_2_;
  auVar16._10_2_ = auVar17._10_2_ + auVar19._10_2_;
  auVar16._12_2_ = auVar17._12_2_ + auVar19._12_2_;
  auVar16._14_2_ = auVar17._14_2_ + auVar19._14_2_;
  auVar17 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + 3)));
  auVar21 = vpmullw_avx(auVar21,_UNK_005b0a50);
  auVar16 = vpmullw_avx(auVar16,_UNK_005b10a0);
  *(ulong *)param_2 =
       CONCAT26(auVar21._6_2_ + auVar18._6_2_ + auVar16._6_2_ + auVar17._6_2_,
                CONCAT24(auVar21._4_2_ + auVar18._4_2_ + auVar16._4_2_ + auVar17._4_2_,
                         CONCAT22(auVar21._2_2_ + auVar18._2_2_ + auVar16._2_2_ + auVar17._2_2_,
                                  auVar21._0_2_ + auVar18._0_2_ + auVar16._0_2_ + auVar17._0_2_)));
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 + 1)));
  auVar19 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 + -1)));
  auVar20 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 + -2)));
  auVar17._0_2_ = auVar16._0_2_ + auVar21._0_2_;
  auVar17._2_2_ = auVar16._2_2_ + auVar21._2_2_;
  auVar17._4_2_ = auVar16._4_2_ + auVar21._4_2_;
  auVar17._6_2_ = auVar16._6_2_ + auVar21._6_2_;
  auVar17._8_2_ = auVar16._8_2_ + auVar21._8_2_;
  auVar17._10_2_ = auVar16._10_2_ + auVar21._10_2_;
  auVar17._12_2_ = auVar16._12_2_ + auVar21._12_2_;
  auVar17._14_2_ = auVar16._14_2_ + auVar21._14_2_;
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 + 2)));
  auVar18._0_2_ = auVar21._0_2_ + auVar19._0_2_;
  auVar18._2_2_ = auVar21._2_2_ + auVar19._2_2_;
  auVar18._4_2_ = auVar21._4_2_ + auVar19._4_2_;
  auVar18._6_2_ = auVar21._6_2_ + auVar19._6_2_;
  auVar18._8_2_ = auVar21._8_2_ + auVar19._8_2_;
  auVar18._10_2_ = auVar21._10_2_ + auVar19._10_2_;
  auVar18._12_2_ = auVar21._12_2_ + auVar19._12_2_;
  auVar18._14_2_ = auVar21._14_2_ + auVar19._14_2_;
  auVar16 = vpmullw_avx(auVar17,auVar23);
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 + 3)));
  auVar17 = vpmullw_avx(auVar18,auVar24);
  *(ulong *)(param_2 + 4) =
       CONCAT26(auVar16._6_2_ + auVar20._6_2_ + auVar17._6_2_ + auVar21._6_2_,
                CONCAT24(auVar16._4_2_ + auVar20._4_2_ + auVar17._4_2_ + auVar21._4_2_,
                         CONCAT22(auVar16._2_2_ + auVar20._2_2_ + auVar17._2_2_ + auVar21._2_2_,
                                  auVar16._0_2_ + auVar20._0_2_ + auVar17._0_2_ + auVar21._0_2_)));
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 2)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 2 + 1)));
  auVar17 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 2 + -1)));
  auVar18 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 2 + -2)));
  auVar19._0_2_ = auVar16._0_2_ + auVar21._0_2_;
  auVar19._2_2_ = auVar16._2_2_ + auVar21._2_2_;
  auVar19._4_2_ = auVar16._4_2_ + auVar21._4_2_;
  auVar19._6_2_ = auVar16._6_2_ + auVar21._6_2_;
  auVar19._8_2_ = auVar16._8_2_ + auVar21._8_2_;
  auVar19._10_2_ = auVar16._10_2_ + auVar21._10_2_;
  auVar19._12_2_ = auVar16._12_2_ + auVar21._12_2_;
  auVar19._14_2_ = auVar16._14_2_ + auVar21._14_2_;
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 2 + 2)));
  auVar20._0_2_ = auVar21._0_2_ + auVar17._0_2_;
  auVar20._2_2_ = auVar21._2_2_ + auVar17._2_2_;
  auVar20._4_2_ = auVar21._4_2_ + auVar17._4_2_;
  auVar20._6_2_ = auVar21._6_2_ + auVar17._6_2_;
  auVar20._8_2_ = auVar21._8_2_ + auVar17._8_2_;
  auVar20._10_2_ = auVar21._10_2_ + auVar17._10_2_;
  auVar20._12_2_ = auVar21._12_2_ + auVar17._12_2_;
  auVar20._14_2_ = auVar21._14_2_ + auVar17._14_2_;
  auVar16 = vpmullw_avx(auVar19,auVar23);
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 2 + 3)));
  auVar17 = vpmullw_avx(auVar20,auVar24);
  *(ulong *)(param_2 + 8) =
       CONCAT26(auVar16._6_2_ + auVar18._6_2_ + auVar17._6_2_ + auVar21._6_2_,
                CONCAT24(auVar16._4_2_ + auVar18._4_2_ + auVar17._4_2_ + auVar21._4_2_,
                         CONCAT22(auVar16._2_2_ + auVar18._2_2_ + auVar17._2_2_ + auVar21._2_2_,
                                  auVar16._0_2_ + auVar18._0_2_ + auVar17._0_2_ + auVar21._0_2_)));
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 3)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 3 + 1)));
  auVar17 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 3 + -1)));
  auVar18 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 3 + -2)));
  auVar4._0_2_ = auVar16._0_2_ + auVar21._0_2_;
  auVar4._2_2_ = auVar16._2_2_ + auVar21._2_2_;
  auVar4._4_2_ = auVar16._4_2_ + auVar21._4_2_;
  auVar4._6_2_ = auVar16._6_2_ + auVar21._6_2_;
  auVar4._8_2_ = auVar16._8_2_ + auVar21._8_2_;
  auVar4._10_2_ = auVar16._10_2_ + auVar21._10_2_;
  auVar4._12_2_ = auVar16._12_2_ + auVar21._12_2_;
  auVar4._14_2_ = auVar16._14_2_ + auVar21._14_2_;
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 3 + 2)));
  auVar5._0_2_ = auVar21._0_2_ + auVar17._0_2_;
  auVar5._2_2_ = auVar21._2_2_ + auVar17._2_2_;
  auVar5._4_2_ = auVar21._4_2_ + auVar17._4_2_;
  auVar5._6_2_ = auVar21._6_2_ + auVar17._6_2_;
  auVar5._8_2_ = auVar21._8_2_ + auVar17._8_2_;
  auVar5._10_2_ = auVar21._10_2_ + auVar17._10_2_;
  auVar5._12_2_ = auVar21._12_2_ + auVar17._12_2_;
  auVar5._14_2_ = auVar21._14_2_ + auVar17._14_2_;
  auVar16 = vpmullw_avx(auVar4,auVar23);
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 3 + 3)));
  auVar17 = vpmullw_avx(auVar5,auVar24);
  *(ulong *)(param_2 + 0xc) =
       CONCAT26(auVar16._6_2_ + auVar18._6_2_ + auVar17._6_2_ + auVar21._6_2_,
                CONCAT24(auVar16._4_2_ + auVar18._4_2_ + auVar17._4_2_ + auVar21._4_2_,
                         CONCAT22(auVar16._2_2_ + auVar18._2_2_ + auVar17._2_2_ + auVar21._2_2_,
                                  auVar16._0_2_ + auVar18._0_2_ + auVar17._0_2_ + auVar21._0_2_)));
  auVar21 = vpmovzxbw_avx(ZEXT416(puVar26[param_5]));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 4 + 1)));
  auVar17 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 4 + -1)));
  auVar18 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 4 + -2)));
  auVar6._0_2_ = auVar16._0_2_ + auVar21._0_2_;
  auVar6._2_2_ = auVar16._2_2_ + auVar21._2_2_;
  auVar6._4_2_ = auVar16._4_2_ + auVar21._4_2_;
  auVar6._6_2_ = auVar16._6_2_ + auVar21._6_2_;
  auVar6._8_2_ = auVar16._8_2_ + auVar21._8_2_;
  auVar6._10_2_ = auVar16._10_2_ + auVar21._10_2_;
  auVar6._12_2_ = auVar16._12_2_ + auVar21._12_2_;
  auVar6._14_2_ = auVar16._14_2_ + auVar21._14_2_;
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 4 + 2)));
  auVar7._0_2_ = auVar21._0_2_ + auVar17._0_2_;
  auVar7._2_2_ = auVar21._2_2_ + auVar17._2_2_;
  auVar7._4_2_ = auVar21._4_2_ + auVar17._4_2_;
  auVar7._6_2_ = auVar21._6_2_ + auVar17._6_2_;
  auVar7._8_2_ = auVar21._8_2_ + auVar17._8_2_;
  auVar7._10_2_ = auVar21._10_2_ + auVar17._10_2_;
  auVar7._12_2_ = auVar21._12_2_ + auVar17._12_2_;
  auVar7._14_2_ = auVar21._14_2_ + auVar17._14_2_;
  auVar16 = vpmullw_avx(auVar6,auVar23);
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 4 + 3)));
  auVar17 = vpmullw_avx(auVar7,auVar24);
  *(ulong *)(param_2 + 0x10) =
       CONCAT26(auVar16._6_2_ + auVar18._6_2_ + auVar17._6_2_ + auVar21._6_2_,
                CONCAT24(auVar16._4_2_ + auVar18._4_2_ + auVar17._4_2_ + auVar21._4_2_,
                         CONCAT22(auVar16._2_2_ + auVar18._2_2_ + auVar17._2_2_ + auVar21._2_2_,
                                  auVar16._0_2_ + auVar18._0_2_ + auVar17._0_2_ + auVar21._0_2_)));
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 5)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 5 + 1)));
  auVar17 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 5 + -1)));
  auVar18 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 5 + -2)));
  auVar8._0_2_ = auVar16._0_2_ + auVar21._0_2_;
  auVar8._2_2_ = auVar16._2_2_ + auVar21._2_2_;
  auVar8._4_2_ = auVar16._4_2_ + auVar21._4_2_;
  auVar8._6_2_ = auVar16._6_2_ + auVar21._6_2_;
  auVar8._8_2_ = auVar16._8_2_ + auVar21._8_2_;
  auVar8._10_2_ = auVar16._10_2_ + auVar21._10_2_;
  auVar8._12_2_ = auVar16._12_2_ + auVar21._12_2_;
  auVar8._14_2_ = auVar16._14_2_ + auVar21._14_2_;
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 5 + 2)));
  auVar9._0_2_ = auVar21._0_2_ + auVar17._0_2_;
  auVar9._2_2_ = auVar21._2_2_ + auVar17._2_2_;
  auVar9._4_2_ = auVar21._4_2_ + auVar17._4_2_;
  auVar9._6_2_ = auVar21._6_2_ + auVar17._6_2_;
  auVar9._8_2_ = auVar21._8_2_ + auVar17._8_2_;
  auVar9._10_2_ = auVar21._10_2_ + auVar17._10_2_;
  auVar9._12_2_ = auVar21._12_2_ + auVar17._12_2_;
  auVar9._14_2_ = auVar21._14_2_ + auVar17._14_2_;
  auVar16 = vpmullw_avx(auVar8,auVar23);
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 5 + 3)));
  auVar17 = vpmullw_avx(auVar9,auVar24);
  *(ulong *)(param_2 + 0x14) =
       CONCAT26(auVar16._6_2_ + auVar18._6_2_ + auVar17._6_2_ + auVar21._6_2_,
                CONCAT24(auVar16._4_2_ + auVar18._4_2_ + auVar17._4_2_ + auVar21._4_2_,
                         CONCAT22(auVar16._2_2_ + auVar18._2_2_ + auVar17._2_2_ + auVar21._2_2_,
                                  auVar16._0_2_ + auVar18._0_2_ + auVar17._0_2_ + auVar21._0_2_)));
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 6)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 6 + 1)));
  auVar17 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 6 + -1)));
  auVar18 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 6 + -2)));
  auVar10._0_2_ = auVar16._0_2_ + auVar21._0_2_;
  auVar10._2_2_ = auVar16._2_2_ + auVar21._2_2_;
  auVar10._4_2_ = auVar16._4_2_ + auVar21._4_2_;
  auVar10._6_2_ = auVar16._6_2_ + auVar21._6_2_;
  auVar10._8_2_ = auVar16._8_2_ + auVar21._8_2_;
  auVar10._10_2_ = auVar16._10_2_ + auVar21._10_2_;
  auVar10._12_2_ = auVar16._12_2_ + auVar21._12_2_;
  auVar10._14_2_ = auVar16._14_2_ + auVar21._14_2_;
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 6 + 2)));
  auVar11._0_2_ = auVar21._0_2_ + auVar17._0_2_;
  auVar11._2_2_ = auVar21._2_2_ + auVar17._2_2_;
  auVar11._4_2_ = auVar21._4_2_ + auVar17._4_2_;
  auVar11._6_2_ = auVar21._6_2_ + auVar17._6_2_;
  auVar11._8_2_ = auVar21._8_2_ + auVar17._8_2_;
  auVar11._10_2_ = auVar21._10_2_ + auVar17._10_2_;
  auVar11._12_2_ = auVar21._12_2_ + auVar17._12_2_;
  auVar11._14_2_ = auVar21._14_2_ + auVar17._14_2_;
  auVar16 = vpmullw_avx(auVar10,auVar23);
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 6 + 3)));
  auVar17 = vpmullw_avx(auVar11,auVar24);
  sVar1 = auVar16._0_2_ + auVar18._0_2_ + auVar17._0_2_ + auVar21._0_2_;
  *(ulong *)(param_2 + 0x18) =
       CONCAT26(auVar16._6_2_ + auVar18._6_2_ + auVar17._6_2_ + auVar21._6_2_,
                CONCAT24(auVar16._4_2_ + auVar18._4_2_ + auVar17._4_2_ + auVar21._4_2_,
                         CONCAT22(auVar16._2_2_ + auVar18._2_2_ + auVar17._2_2_ + auVar21._2_2_,
                                  sVar1)));
  iVar30 = (int)sVar1;
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 7)));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 7 + 1)));
  auVar17 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 7 + -1)));
  auVar18 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 7 + -2)));
  auVar12._0_2_ = auVar16._0_2_ + auVar21._0_2_;
  auVar12._2_2_ = auVar16._2_2_ + auVar21._2_2_;
  auVar12._4_2_ = auVar16._4_2_ + auVar21._4_2_;
  auVar12._6_2_ = auVar16._6_2_ + auVar21._6_2_;
  auVar12._8_2_ = auVar16._8_2_ + auVar21._8_2_;
  auVar12._10_2_ = auVar16._10_2_ + auVar21._10_2_;
  auVar12._12_2_ = auVar16._12_2_ + auVar21._12_2_;
  auVar12._14_2_ = auVar16._14_2_ + auVar21._14_2_;
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 7 + 2)));
  auVar13._0_2_ = auVar21._0_2_ + auVar17._0_2_;
  auVar13._2_2_ = auVar21._2_2_ + auVar17._2_2_;
  auVar13._4_2_ = auVar21._4_2_ + auVar17._4_2_;
  auVar13._6_2_ = auVar21._6_2_ + auVar17._6_2_;
  auVar13._8_2_ = auVar21._8_2_ + auVar17._8_2_;
  auVar13._10_2_ = auVar21._10_2_ + auVar17._10_2_;
  auVar13._12_2_ = auVar21._12_2_ + auVar17._12_2_;
  auVar13._14_2_ = auVar21._14_2_ + auVar17._14_2_;
  auVar16 = vpmullw_avx(auVar12,auVar23);
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 7 + 3)));
  auVar17 = vpmullw_avx(auVar13,auVar24);
  sVar2 = auVar16._0_2_ + auVar18._0_2_ + auVar17._0_2_ + auVar21._0_2_;
  *(ulong *)(param_2 + 0x1c) =
       CONCAT26(auVar16._6_2_ + auVar18._6_2_ + auVar17._6_2_ + auVar21._6_2_,
                CONCAT24(auVar16._4_2_ + auVar18._4_2_ + auVar17._4_2_ + auVar21._4_2_,
                         CONCAT22(auVar16._2_2_ + auVar18._2_2_ + auVar17._2_2_ + auVar21._2_2_,
                                  sVar2)));
  lVar22 = param_4 * 3;
  auVar21 = vpmovzxbw_avx(ZEXT416(puVar26[param_5 * 2]));
  auVar16 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 8 + 1)));
  auVar17 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 8 + -1)));
  auVar18 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 8 + -2)));
  auVar14._0_2_ = auVar16._0_2_ + auVar21._0_2_;
  auVar14._2_2_ = auVar16._2_2_ + auVar21._2_2_;
  auVar14._4_2_ = auVar16._4_2_ + auVar21._4_2_;
  auVar14._6_2_ = auVar16._6_2_ + auVar21._6_2_;
  auVar14._8_2_ = auVar16._8_2_ + auVar21._8_2_;
  auVar14._10_2_ = auVar16._10_2_ + auVar21._10_2_;
  auVar14._12_2_ = auVar16._12_2_ + auVar21._12_2_;
  auVar14._14_2_ = auVar16._14_2_ + auVar21._14_2_;
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 8 + 2)));
  auVar15._0_2_ = auVar21._0_2_ + auVar17._0_2_;
  auVar15._2_2_ = auVar21._2_2_ + auVar17._2_2_;
  auVar15._4_2_ = auVar21._4_2_ + auVar17._4_2_;
  auVar15._6_2_ = auVar21._6_2_ + auVar17._6_2_;
  auVar15._8_2_ = auVar21._8_2_ + auVar17._8_2_;
  auVar15._10_2_ = auVar21._10_2_ + auVar17._10_2_;
  auVar15._12_2_ = auVar21._12_2_ + auVar17._12_2_;
  auVar15._14_2_ = auVar21._14_2_ + auVar17._14_2_;
  auVar16 = vpmullw_avx(auVar14,auVar23);
  auVar21 = vpmovzxbw_avx(ZEXT416(*(uint *)((long)puVar26 + param_5 * 8 + 3)));
  auVar17 = vpmullw_avx(auVar15,auVar24);
  sVar3 = auVar16._0_2_ + auVar18._0_2_ + auVar17._0_2_ + auVar21._0_2_;
  *(ulong *)(param_2 + 0x20) =
       CONCAT26(auVar16._6_2_ + auVar18._6_2_ + auVar17._6_2_ + auVar21._6_2_,
                CONCAT24(auVar16._4_2_ + auVar18._4_2_ + auVar17._4_2_ + auVar21._4_2_,
                         CONCAT22(auVar16._2_2_ + auVar18._2_2_ + auVar17._2_2_ + auVar21._2_2_,
                                  sVar3)));
  iVar32 = (int)param_2[8];
  iVar25 = (int)param_2[0xc];
  iVar27 = (int)param_2[0x14];
  sVar1 = param_2[4];
  iVar29 = (int)param_2[0x10];
  uVar31 = *param_2 + iVar27 + (iVar25 + iVar32) * 0x14 + (iVar29 + sVar1) * -5 + 0x200 >> 10;
  uVar28 = (uint)(byte)-(-1 < (int)uVar31);
  if (uVar31 < 0x100) {
    uVar28 = uVar31;
  }
  *param_1 = (char)uVar28;
  uVar31 = sVar1 + iVar30 + (iVar29 + iVar25) * 0x14 + (iVar27 + iVar32) * -5 + 0x200 >> 10;
  uVar28 = (uint)(byte)-(-1 < (int)uVar31);
  if (uVar31 < 0x100) {
    uVar28 = uVar31;
  }
  param_1[param_4] = (char)uVar28;
  uVar31 = iVar32 + sVar2 + (iVar27 + iVar29) * 0x14 + (iVar30 + iVar25) * -5 + 0x200 >> 10;
  uVar28 = (uint)(byte)-(-1 < (int)uVar31);
  if (uVar31 < 0x100) {
    uVar28 = uVar31;
  }
  param_1[param_4 * 2] = (char)uVar28;
  uVar31 = sVar3 + iVar25 + (iVar30 + iVar27) * 0x14 + (sVar2 + iVar29) * -5 + 0x200 >> 10;
  uVar28 = (uint)(byte)-(-1 < (int)uVar31);
  if (uVar31 < 0x100) {
    uVar28 = uVar31;
  }
  param_1[lVar22] = (char)uVar28;
  iVar32 = (int)param_2[9];
  iVar25 = (int)param_2[0xd];
  iVar27 = (int)param_2[0x15];
  sVar1 = param_2[5];
  iVar29 = (int)param_2[0x11];
  iVar30 = (int)param_2[0x19];
  sVar2 = param_2[0x1d];
  sVar3 = param_2[0x21];
  uVar31 = param_2[1] + iVar27 + (iVar25 + iVar32) * 0x14 + (iVar29 + sVar1) * -5 + 0x200 >> 10;
  uVar28 = (uint)(byte)-(-1 < (int)uVar31);
  if (uVar31 < 0x100) {
    uVar28 = uVar31;
  }
  param_1[1] = (char)uVar28;
  uVar31 = sVar1 + iVar30 + (iVar29 + iVar25) * 0x14 + (iVar27 + iVar32) * -5 + 0x200 >> 10;
  uVar28 = (uint)(byte)-(-1 < (int)uVar31);
  if (uVar31 < 0x100) {
    uVar28 = uVar31;
  }
  param_1[param_4 + 1] = (char)uVar28;
  uVar31 = iVar32 + sVar2 + (iVar27 + iVar29) * 0x14 + (iVar30 + iVar25) * -5 + 0x200 >> 10;
  uVar28 = (uint)(byte)-(-1 < (int)uVar31);
  if (uVar31 < 0x100) {
    uVar28 = uVar31;
  }
  param_1[param_4 * 2 + 1] = (char)uVar28;
  uVar31 = sVar3 + iVar25 + (iVar30 + iVar27) * 0x14 + (sVar2 + iVar29) * -5 + 0x200 >> 10;
  uVar28 = (uint)(byte)-(-1 < (int)uVar31);
  if (uVar31 < 0x100) {
    uVar28 = uVar31;
  }
  param_1[lVar22 + 1] = (char)uVar28;
  iVar32 = (int)param_2[10];
  iVar25 = (int)param_2[0xe];
  iVar27 = (int)param_2[0x16];
  sVar1 = param_2[6];
  iVar29 = (int)param_2[0x12];
  iVar30 = (int)param_2[0x1a];
  sVar2 = param_2[0x1e];
  sVar3 = param_2[0x22];
  uVar31 = param_2[2] + iVar27 + (iVar25 + iVar32) * 0x14 + (iVar29 + sVar1) * -5 + 0x200 >> 10;
  uVar28 = (uint)(byte)-(-1 < (int)uVar31);
  if (uVar31 < 0x100) {
    uVar28 = uVar31;
  }
  param_1[2] = (char)uVar28;
  uVar31 = sVar1 + iVar30 + (iVar29 + iVar25) * 0x14 + (iVar27 + iVar32) * -5 + 0x200 >> 10;
  uVar28 = (uint)(byte)-(-1 < (int)uVar31);
  if (uVar31 < 0x100) {
    uVar28 = uVar31;
  }
  param_1[param_4 + 2] = (char)uVar28;
  uVar31 = iVar32 + sVar2 + (iVar27 + iVar29) * 0x14 + (iVar30 + iVar25) * -5 + 0x200 >> 10;
  uVar28 = (uint)(byte)-(-1 < (int)uVar31);
  if (uVar31 < 0x100) {
    uVar28 = uVar31;
  }
  param_1[param_4 * 2 + 2] = (char)uVar28;
  uVar31 = sVar3 + iVar25 + (iVar30 + iVar27) * 0x14 + (sVar2 + iVar29) * -5 + 0x200 >> 10;
  uVar28 = (uint)(byte)-(-1 < (int)uVar31);
  if (uVar31 < 0x100) {
    uVar28 = uVar31;
  }
  param_1[lVar22 + 2] = (char)uVar28;
  iVar27 = (int)param_2[0xb];
  iVar25 = (int)param_2[0xf];
  iVar32 = (int)param_2[0x17];
  sVar1 = param_2[7];
  iVar29 = (int)param_2[0x13];
  iVar30 = (int)param_2[0x1b];
  sVar2 = param_2[0x1f];
  sVar3 = param_2[0x23];
  uVar31 = param_2[3] + iVar32 + (iVar25 + iVar27) * 0x14 + (iVar29 + sVar1) * -5 + 0x200 >> 10;
  uVar28 = (uint)(byte)-(-1 < (int)uVar31);
  if (uVar31 < 0x100) {
    uVar28 = uVar31;
  }
  param_1[3] = (char)uVar28;
  uVar31 = sVar1 + iVar30 + (iVar29 + iVar25) * 0x14 + (iVar32 + iVar27) * -5 + 0x200 >> 10;
  uVar28 = (uint)(byte)-(-1 < (int)uVar31);
  if (uVar31 < 0x100) {
    uVar28 = uVar31;
  }
  param_1[param_4 + 3] = (char)uVar28;
  uVar31 = iVar27 + sVar2 + (iVar32 + iVar29) * 0x14 + (iVar30 + iVar25) * -5 + 0x200 >> 10;
  uVar28 = (uint)(byte)-(-1 < (int)uVar31);
  if (uVar31 < 0x100) {
    uVar28 = uVar31;
  }
  param_1[param_4 * 2 + 3] = (char)uVar28;
  uVar31 = sVar3 + iVar25 + (iVar30 + iVar32) * 0x14 + (sVar2 + iVar29) * -5 + 0x200 >> 10;
  uVar28 = (uint)(byte)-(-1 < (int)uVar31);
  if (uVar31 < 0x100) {
    uVar28 = uVar31;
  }
  param_1[lVar22 + 3] = (char)uVar28;
  return;
}

