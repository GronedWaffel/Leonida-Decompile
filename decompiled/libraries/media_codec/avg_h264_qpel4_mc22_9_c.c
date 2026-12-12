/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void avg_h264_qpel4_mc22_9_c(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  short sVar11;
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
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  ulong uVar30;
  int iVar31;
  int iVar32;
  undefined8 *puVar33;
  long lVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  uint uVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  undefined8 auStack_c8 [2];
  undefined8 auStack_b8 [2];
  undefined8 auStack_a8 [2];
  undefined8 auStack_98 [2];
  undefined8 auStack_88 [2];
  undefined8 auStack_78 [2];
  undefined8 auStack_68 [2];
  undefined8 auStack_58 [2];
  undefined8 auStack_48 [3];
  
  puVar33 = (undefined8 *)(param_2 + (param_3 & 0x7ffffffffffffffe) * -2);
  uVar3 = *puVar33;
  uVar4 = *(undefined8 *)((long)puVar33 + 2);
  uVar5 = *(undefined8 *)((long)puVar33 + -2);
  uVar6 = *(undefined8 *)((long)puVar33 + -4);
  uVar7 = *(undefined8 *)((long)puVar33 + 6);
  uVar30 = param_3 & 0xfffffffffffffffe;
  uVar8 = *(undefined8 *)((long)puVar33 + uVar30 + 2);
  uVar9 = *(undefined8 *)((long)puVar33 + uVar30 + 4);
  uVar10 = *(undefined8 *)((long)puVar33 + uVar30 + 6);
  auVar28._0_2_ = (short)uVar4 + (short)uVar3;
  auVar28._2_2_ = (short)((ulong)uVar4 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar28._4_2_ = (short)((ulong)uVar4 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar28._6_2_ = (short)((ulong)uVar4 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar28._8_8_ = 0;
  uVar3 = *(undefined8 *)((long)puVar33 + 4);
  auVar29._0_2_ = (short)uVar3 + (short)uVar5;
  auVar29._2_2_ = (short)((ulong)uVar3 >> 0x10) + (short)((ulong)uVar5 >> 0x10);
  auVar29._4_2_ = (short)((ulong)uVar3 >> 0x20) + (short)((ulong)uVar5 >> 0x20);
  auVar29._6_2_ = (short)((ulong)uVar3 >> 0x30) + (short)((ulong)uVar5 >> 0x30);
  auVar29._8_8_ = 0;
  auVar28 = vpmullw_avx(auVar28,_UNK_005b0a50);
  auVar29 = vpmullw_avx(auVar29,_UNK_005b10a0);
  uVar3 = *(undefined8 *)((long)puVar33 + uVar30);
  uVar4 = *(undefined8 *)((long)puVar33 + (uVar30 - 2));
  auStack_c8[0] =
       CONCAT26((short)((ulong)uVar6 >> 0x30) + auVar28._6_2_ +
                auVar29._6_2_ + (short)((ulong)uVar7 >> 0x30),
                CONCAT24((short)((ulong)uVar6 >> 0x20) + auVar28._4_2_ +
                         auVar29._4_2_ + (short)((ulong)uVar7 >> 0x20),
                         CONCAT22((short)((ulong)uVar6 >> 0x10) + auVar28._2_2_ +
                                  auVar29._2_2_ + (short)((ulong)uVar7 >> 0x10),
                                  (short)uVar6 + auVar28._0_2_ + auVar29._0_2_ + (short)uVar7)));
  uVar5 = *(undefined8 *)((long)puVar33 + (uVar30 - 4));
  auVar12._0_2_ = (short)uVar8 + (short)uVar3;
  auVar12._2_2_ = (short)((ulong)uVar8 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar12._4_2_ = (short)((ulong)uVar8 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar12._6_2_ = (short)((ulong)uVar8 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar12._8_8_ = 0;
  auVar28 = vpmullw_avx(auVar12,_UNK_005b0a50);
  auVar13._0_2_ = (short)uVar9 + (short)uVar4;
  auVar13._2_2_ = (short)((ulong)uVar9 >> 0x10) + (short)((ulong)uVar4 >> 0x10);
  auVar13._4_2_ = (short)((ulong)uVar9 >> 0x20) + (short)((ulong)uVar4 >> 0x20);
  auVar13._6_2_ = (short)((ulong)uVar9 >> 0x30) + (short)((ulong)uVar4 >> 0x30);
  auVar13._8_8_ = 0;
  uVar3 = *(undefined8 *)((long)puVar33 + uVar30 * 2 + 2);
  auVar29 = vpmullw_avx(auVar13,_UNK_005b10a0);
  uVar4 = *(undefined8 *)((long)puVar33 + uVar30 * 2);
  uVar6 = *(undefined8 *)((long)puVar33 + uVar30 * 2 + 4);
  uVar7 = *(undefined8 *)((long)puVar33 + uVar30 * 2 + -2);
  auStack_b8[0] =
       CONCAT26((short)((ulong)uVar5 >> 0x30) + auVar28._6_2_ +
                auVar29._6_2_ + (short)((ulong)uVar10 >> 0x30),
                CONCAT24((short)((ulong)uVar5 >> 0x20) + auVar28._4_2_ +
                         auVar29._4_2_ + (short)((ulong)uVar10 >> 0x20),
                         CONCAT22((short)((ulong)uVar5 >> 0x10) + auVar28._2_2_ +
                                  auVar29._2_2_ + (short)((ulong)uVar10 >> 0x10),
                                  (short)uVar5 + auVar28._0_2_ + auVar29._0_2_ + (short)uVar10)));
  uVar5 = *(undefined8 *)((long)puVar33 + uVar30 * 2 + -4);
  auVar14._0_2_ = (short)uVar3 + (short)uVar4;
  auVar14._2_2_ = (short)((ulong)uVar3 >> 0x10) + (short)((ulong)uVar4 >> 0x10);
  auVar14._4_2_ = (short)((ulong)uVar3 >> 0x20) + (short)((ulong)uVar4 >> 0x20);
  auVar14._6_2_ = (short)((ulong)uVar3 >> 0x30) + (short)((ulong)uVar4 >> 0x30);
  auVar14._8_8_ = 0;
  uVar3 = *(undefined8 *)((long)puVar33 + uVar30 * 2 + 6);
  auVar28 = vpmullw_avx(auVar14,_UNK_005b0a50);
  auVar15._0_2_ = (short)uVar6 + (short)uVar7;
  auVar15._2_2_ = (short)((ulong)uVar6 >> 0x10) + (short)((ulong)uVar7 >> 0x10);
  auVar15._4_2_ = (short)((ulong)uVar6 >> 0x20) + (short)((ulong)uVar7 >> 0x20);
  auVar15._6_2_ = (short)((ulong)uVar6 >> 0x30) + (short)((ulong)uVar7 >> 0x30);
  auVar15._8_8_ = 0;
  uVar4 = *(undefined8 *)((long)puVar33 + uVar30 * 3 + 2);
  auVar29 = vpmullw_avx(auVar15,_UNK_005b10a0);
  uVar6 = *(undefined8 *)((long)puVar33 + uVar30 * 3);
  uVar7 = *(undefined8 *)((long)puVar33 + uVar30 * 3 + 4);
  uVar8 = *(undefined8 *)((long)puVar33 + uVar30 * 3 + -2);
  auStack_a8[0] =
       CONCAT26((short)((ulong)uVar5 >> 0x30) + auVar28._6_2_ +
                auVar29._6_2_ + (short)((ulong)uVar3 >> 0x30),
                CONCAT24((short)((ulong)uVar5 >> 0x20) + auVar28._4_2_ +
                         auVar29._4_2_ + (short)((ulong)uVar3 >> 0x20),
                         CONCAT22((short)((ulong)uVar5 >> 0x10) + auVar28._2_2_ +
                                  auVar29._2_2_ + (short)((ulong)uVar3 >> 0x10),
                                  (short)uVar5 + auVar28._0_2_ + auVar29._0_2_ + (short)uVar3)));
  uVar3 = *(undefined8 *)((long)puVar33 + uVar30 * 3 + -4);
  auVar16._0_2_ = (short)uVar4 + (short)uVar6;
  auVar16._2_2_ = (short)((ulong)uVar4 >> 0x10) + (short)((ulong)uVar6 >> 0x10);
  auVar16._4_2_ = (short)((ulong)uVar4 >> 0x20) + (short)((ulong)uVar6 >> 0x20);
  auVar16._6_2_ = (short)((ulong)uVar4 >> 0x30) + (short)((ulong)uVar6 >> 0x30);
  auVar16._8_8_ = 0;
  uVar4 = *(undefined8 *)((long)puVar33 + uVar30 * 3 + 6);
  auVar28 = vpmullw_avx(auVar16,_UNK_005b0a50);
  auVar17._0_2_ = (short)uVar7 + (short)uVar8;
  auVar17._2_2_ = (short)((ulong)uVar7 >> 0x10) + (short)((ulong)uVar8 >> 0x10);
  auVar17._4_2_ = (short)((ulong)uVar7 >> 0x20) + (short)((ulong)uVar8 >> 0x20);
  auVar17._6_2_ = (short)((ulong)uVar7 >> 0x30) + (short)((ulong)uVar8 >> 0x30);
  auVar17._8_8_ = 0;
  uVar5 = *(undefined8 *)((long)puVar33 + uVar30 * 4 + 2);
  auVar29 = vpmullw_avx(auVar17,_UNK_005b10a0);
  uVar6 = *(undefined8 *)((long)puVar33 + uVar30 * 4);
  uVar7 = *(undefined8 *)((long)puVar33 + uVar30 * 4 + 4);
  uVar8 = *(undefined8 *)((long)puVar33 + uVar30 * 4 + -2);
  auStack_98[0] =
       CONCAT26((short)((ulong)uVar3 >> 0x30) + auVar28._6_2_ +
                auVar29._6_2_ + (short)((ulong)uVar4 >> 0x30),
                CONCAT24((short)((ulong)uVar3 >> 0x20) + auVar28._4_2_ +
                         auVar29._4_2_ + (short)((ulong)uVar4 >> 0x20),
                         CONCAT22((short)((ulong)uVar3 >> 0x10) + auVar28._2_2_ +
                                  auVar29._2_2_ + (short)((ulong)uVar4 >> 0x10),
                                  (short)uVar3 + auVar28._0_2_ + auVar29._0_2_ + (short)uVar4)));
  uVar3 = *(undefined8 *)((long)puVar33 + uVar30 * 4 + -4);
  auVar18._0_2_ = (short)uVar5 + (short)uVar6;
  auVar18._2_2_ = (short)((ulong)uVar5 >> 0x10) + (short)((ulong)uVar6 >> 0x10);
  auVar18._4_2_ = (short)((ulong)uVar5 >> 0x20) + (short)((ulong)uVar6 >> 0x20);
  auVar18._6_2_ = (short)((ulong)uVar5 >> 0x30) + (short)((ulong)uVar6 >> 0x30);
  auVar18._8_8_ = 0;
  uVar4 = *(undefined8 *)((long)puVar33 + uVar30 * 4 + 6);
  auVar28 = vpmullw_avx(auVar18,_UNK_005b0a50);
  auVar19._0_2_ = (short)uVar7 + (short)uVar8;
  auVar19._2_2_ = (short)((ulong)uVar7 >> 0x10) + (short)((ulong)uVar8 >> 0x10);
  auVar19._4_2_ = (short)((ulong)uVar7 >> 0x20) + (short)((ulong)uVar8 >> 0x20);
  auVar19._6_2_ = (short)((ulong)uVar7 >> 0x30) + (short)((ulong)uVar8 >> 0x30);
  auVar19._8_8_ = 0;
  uVar5 = *(undefined8 *)((long)puVar33 + uVar30 * 5 + 2);
  auVar29 = vpmullw_avx(auVar19,_UNK_005b10a0);
  uVar6 = *(undefined8 *)((long)puVar33 + uVar30 * 5);
  uVar7 = *(undefined8 *)((long)puVar33 + uVar30 * 5 + 4);
  uVar8 = *(undefined8 *)((long)puVar33 + uVar30 * 5 + -2);
  auStack_88[0] =
       CONCAT26((short)((ulong)uVar3 >> 0x30) + auVar28._6_2_ +
                auVar29._6_2_ + (short)((ulong)uVar4 >> 0x30),
                CONCAT24((short)((ulong)uVar3 >> 0x20) + auVar28._4_2_ +
                         auVar29._4_2_ + (short)((ulong)uVar4 >> 0x20),
                         CONCAT22((short)((ulong)uVar3 >> 0x10) + auVar28._2_2_ +
                                  auVar29._2_2_ + (short)((ulong)uVar4 >> 0x10),
                                  (short)uVar3 + auVar28._0_2_ + auVar29._0_2_ + (short)uVar4)));
  uVar3 = *(undefined8 *)((long)puVar33 + uVar30 * 5 + -4);
  auVar20._0_2_ = (short)uVar5 + (short)uVar6;
  auVar20._2_2_ = (short)((ulong)uVar5 >> 0x10) + (short)((ulong)uVar6 >> 0x10);
  auVar20._4_2_ = (short)((ulong)uVar5 >> 0x20) + (short)((ulong)uVar6 >> 0x20);
  auVar20._6_2_ = (short)((ulong)uVar5 >> 0x30) + (short)((ulong)uVar6 >> 0x30);
  auVar20._8_8_ = 0;
  uVar4 = *(undefined8 *)((long)puVar33 + uVar30 * 5 + 6);
  auVar28 = vpmullw_avx(auVar20,_UNK_005b0a50);
  auVar21._0_2_ = (short)uVar7 + (short)uVar8;
  auVar21._2_2_ = (short)((ulong)uVar7 >> 0x10) + (short)((ulong)uVar8 >> 0x10);
  auVar21._4_2_ = (short)((ulong)uVar7 >> 0x20) + (short)((ulong)uVar8 >> 0x20);
  auVar21._6_2_ = (short)((ulong)uVar7 >> 0x30) + (short)((ulong)uVar8 >> 0x30);
  auVar21._8_8_ = 0;
  uVar5 = *(undefined8 *)((long)puVar33 + uVar30 * 6 + 2);
  auVar29 = vpmullw_avx(auVar21,_UNK_005b10a0);
  uVar6 = *(undefined8 *)((long)puVar33 + uVar30 * 6);
  uVar7 = *(undefined8 *)((long)puVar33 + uVar30 * 6 + 4);
  uVar8 = *(undefined8 *)((long)puVar33 + uVar30 * 6 + -2);
  auStack_78[0] =
       CONCAT26((short)((ulong)uVar3 >> 0x30) + auVar28._6_2_ +
                auVar29._6_2_ + (short)((ulong)uVar4 >> 0x30),
                CONCAT24((short)((ulong)uVar3 >> 0x20) + auVar28._4_2_ +
                         auVar29._4_2_ + (short)((ulong)uVar4 >> 0x20),
                         CONCAT22((short)((ulong)uVar3 >> 0x10) + auVar28._2_2_ +
                                  auVar29._2_2_ + (short)((ulong)uVar4 >> 0x10),
                                  (short)uVar3 + auVar28._0_2_ + auVar29._0_2_ + (short)uVar4)));
  uVar3 = *(undefined8 *)((long)puVar33 + uVar30 * 6 + -4);
  auVar22._0_2_ = (short)uVar5 + (short)uVar6;
  auVar22._2_2_ = (short)((ulong)uVar5 >> 0x10) + (short)((ulong)uVar6 >> 0x10);
  auVar22._4_2_ = (short)((ulong)uVar5 >> 0x20) + (short)((ulong)uVar6 >> 0x20);
  auVar22._6_2_ = (short)((ulong)uVar5 >> 0x30) + (short)((ulong)uVar6 >> 0x30);
  auVar22._8_8_ = 0;
  uVar4 = *(undefined8 *)((long)puVar33 + uVar30 * 6 + 6);
  auVar28 = vpmullw_avx(auVar22,_UNK_005b0a50);
  auVar23._0_2_ = (short)uVar7 + (short)uVar8;
  auVar23._2_2_ = (short)((ulong)uVar7 >> 0x10) + (short)((ulong)uVar8 >> 0x10);
  auVar23._4_2_ = (short)((ulong)uVar7 >> 0x20) + (short)((ulong)uVar8 >> 0x20);
  auVar23._6_2_ = (short)((ulong)uVar7 >> 0x30) + (short)((ulong)uVar8 >> 0x30);
  auVar23._8_8_ = 0;
  uVar5 = *(undefined8 *)((long)puVar33 + uVar30 * 7 + 2);
  auVar29 = vpmullw_avx(auVar23,_UNK_005b10a0);
  uVar6 = *(undefined8 *)((long)puVar33 + uVar30 * 7);
  uVar7 = *(undefined8 *)((long)puVar33 + uVar30 * 7 + 4);
  uVar8 = *(undefined8 *)((long)puVar33 + uVar30 * 7 + -2);
  auStack_68[0] =
       CONCAT26((short)((ulong)uVar3 >> 0x30) + auVar28._6_2_ +
                auVar29._6_2_ + (short)((ulong)uVar4 >> 0x30),
                CONCAT24((short)((ulong)uVar3 >> 0x20) + auVar28._4_2_ +
                         auVar29._4_2_ + (short)((ulong)uVar4 >> 0x20),
                         CONCAT22((short)((ulong)uVar3 >> 0x10) + auVar28._2_2_ +
                                  auVar29._2_2_ + (short)((ulong)uVar4 >> 0x10),
                                  (short)uVar3 + auVar28._0_2_ + auVar29._0_2_ + (short)uVar4)));
  uVar3 = *(undefined8 *)((long)puVar33 + uVar30 * 7 + -4);
  auVar24._0_2_ = (short)uVar5 + (short)uVar6;
  auVar24._2_2_ = (short)((ulong)uVar5 >> 0x10) + (short)((ulong)uVar6 >> 0x10);
  auVar24._4_2_ = (short)((ulong)uVar5 >> 0x20) + (short)((ulong)uVar6 >> 0x20);
  auVar24._6_2_ = (short)((ulong)uVar5 >> 0x30) + (short)((ulong)uVar6 >> 0x30);
  auVar24._8_8_ = 0;
  uVar4 = *(undefined8 *)((long)puVar33 + uVar30 * 7 + 6);
  lVar34 = 0;
  auVar28 = vpmullw_avx(auVar24,_UNK_005b0a50);
  auVar25._0_2_ = (short)uVar7 + (short)uVar8;
  auVar25._2_2_ = (short)((ulong)uVar7 >> 0x10) + (short)((ulong)uVar8 >> 0x10);
  auVar25._4_2_ = (short)((ulong)uVar7 >> 0x20) + (short)((ulong)uVar8 >> 0x20);
  auVar25._6_2_ = (short)((ulong)uVar7 >> 0x30) + (short)((ulong)uVar8 >> 0x30);
  auVar25._8_8_ = 0;
  uVar5 = *(undefined8 *)((long)puVar33 + uVar30 * 8 + 2);
  auVar29 = vpmullw_avx(auVar25,_UNK_005b10a0);
  uVar6 = puVar33[uVar30];
  uVar7 = *(undefined8 *)((long)puVar33 + uVar30 * 8 + 4);
  uVar8 = *(undefined8 *)((long)puVar33 + uVar30 * 8 + -2);
  auStack_58[0] =
       CONCAT26((short)((ulong)uVar3 >> 0x30) + auVar28._6_2_ +
                auVar29._6_2_ + (short)((ulong)uVar4 >> 0x30),
                CONCAT24((short)((ulong)uVar3 >> 0x20) + auVar28._4_2_ +
                         auVar29._4_2_ + (short)((ulong)uVar4 >> 0x20),
                         CONCAT22((short)((ulong)uVar3 >> 0x10) + auVar28._2_2_ +
                                  auVar29._2_2_ + (short)((ulong)uVar4 >> 0x10),
                                  (short)uVar3 + auVar28._0_2_ + auVar29._0_2_ + (short)uVar4)));
  uVar3 = *(undefined8 *)((long)puVar33 + uVar30 * 8 + -4);
  auVar26._0_2_ = (short)uVar5 + (short)uVar6;
  auVar26._2_2_ = (short)((ulong)uVar5 >> 0x10) + (short)((ulong)uVar6 >> 0x10);
  auVar26._4_2_ = (short)((ulong)uVar5 >> 0x20) + (short)((ulong)uVar6 >> 0x20);
  auVar26._6_2_ = (short)((ulong)uVar5 >> 0x30) + (short)((ulong)uVar6 >> 0x30);
  auVar26._8_8_ = 0;
  uVar4 = *(undefined8 *)((long)puVar33 + uVar30 * 8 + 6);
  lVar1 = param_1 + (param_3 >> 1) * 4;
  auVar28 = vpmullw_avx(auVar26,_UNK_005b0a50);
  lVar2 = param_1 + (param_3 >> 1) * 6;
  auVar27._0_2_ = (short)uVar7 + (short)uVar8;
  auVar27._2_2_ = (short)((ulong)uVar7 >> 0x10) + (short)((ulong)uVar8 >> 0x10);
  auVar27._4_2_ = (short)((ulong)uVar7 >> 0x20) + (short)((ulong)uVar8 >> 0x20);
  auVar27._6_2_ = (short)((ulong)uVar7 >> 0x30) + (short)((ulong)uVar8 >> 0x30);
  auVar27._8_8_ = 0;
  auVar29 = vpmullw_avx(auVar27,_UNK_005b10a0);
  auStack_48[0] =
       CONCAT26((short)((ulong)uVar3 >> 0x30) + auVar28._6_2_ +
                auVar29._6_2_ + (short)((ulong)uVar4 >> 0x30),
                CONCAT24((short)((ulong)uVar3 >> 0x20) + auVar28._4_2_ +
                         auVar29._4_2_ + (short)((ulong)uVar4 >> 0x20),
                         CONCAT22((short)((ulong)uVar3 >> 0x10) + auVar28._2_2_ +
                                  auVar29._2_2_ + (short)((ulong)uVar4 >> 0x10),
                                  (short)uVar3 + auVar28._0_2_ + auVar29._0_2_ + (short)uVar4)));
  do {
    iVar41 = (int)*(short *)((long)auStack_a8 + lVar34 * 2);
    iVar36 = (int)*(short *)((long)auStack_98 + lVar34 * 2);
    iVar40 = (int)*(short *)((long)auStack_78 + lVar34 * 2);
    iVar39 = (int)*(short *)((long)auStack_b8 + lVar34 * 2);
    iVar31 = (int)*(short *)((long)auStack_88 + lVar34 * 2);
    iVar37 = (int)*(short *)((long)auStack_68 + lVar34 * 2);
    iVar35 = (int)*(short *)((long)auStack_58 + lVar34 * 2);
    iVar32 = *(short *)((long)auStack_c8 + lVar34 * 2) + iVar40 + (iVar36 + iVar41) * 0x14 +
             (iVar31 + iVar39) * -5 + 0x200;
    uVar38 = ~(iVar32 >> 0x1f) & iVar32 >> 10;
    if (0x1fe < (int)uVar38) {
      uVar38 = 0x1ff;
    }
    sVar11 = *(short *)((long)auStack_48 + lVar34 * 2);
    *(short *)(param_1 + lVar34 * 2) = (short)(*(ushort *)(param_1 + lVar34 * 2) + 1 + uVar38 >> 1);
    iVar32 = iVar39 + iVar37 + (iVar31 + iVar36) * 0x14 + (iVar40 + iVar41) * -5 + 0x200;
    uVar38 = ~(iVar32 >> 0x1f) & iVar32 >> 10;
    if (0x1fe < (int)uVar38) {
      uVar38 = 0x1ff;
    }
    *(short *)(uVar30 + param_1 + lVar34 * 2) =
         (short)(*(ushort *)(uVar30 + param_1 + lVar34 * 2) + 1 + uVar38 >> 1);
    iVar32 = iVar41 + iVar35 + (iVar40 + iVar31) * 0x14 + (iVar37 + iVar36) * -5 + 0x200;
    uVar38 = ~(iVar32 >> 0x1f) & iVar32 >> 10;
    if (0x1fe < (int)uVar38) {
      uVar38 = 0x1ff;
    }
    *(short *)(lVar1 + lVar34 * 2) = (short)(*(ushort *)(lVar1 + lVar34 * 2) + 1 + uVar38 >> 1);
    iVar31 = sVar11 + iVar36 + (iVar37 + iVar40) * 0x14 + (iVar35 + iVar31) * -5 + 0x200;
    uVar38 = ~(iVar31 >> 0x1f) & iVar31 >> 10;
    if (0x1fe < (int)uVar38) {
      uVar38 = 0x1ff;
    }
    *(short *)(lVar2 + lVar34 * 2) =
         (short)(uVar38 + 1 + (uint)*(ushort *)(lVar2 + lVar34 * 2) >> 1);
    lVar34 = lVar34 + 1;
  } while ((int)lVar34 != 4);
  return;
}

