/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void put_h264_qpel4_hv_lowpass_9
               (undefined2 *param_1,short *param_2,long param_3,ulong param_4,ulong param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  short sVar7;
  short sVar8;
  short sVar9;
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
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  long lVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  uint uVar31;
  ulong uVar32;
  int iVar33;
  undefined8 *puVar34;
  uint uVar35;
  ulong uVar36;
  undefined2 uVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  
  auVar30 = _UNK_005b10a0;
  auVar29 = _UNK_005b0a50;
  uVar36 = param_5 & 0xfffffffffffffffe;
  puVar34 = (undefined8 *)(param_3 + (param_5 & 0x7ffffffffffffffe) * -2);
  uVar1 = *puVar34;
  uVar2 = *(undefined8 *)((long)puVar34 + 2);
  uVar3 = *(undefined8 *)((long)puVar34 + -2);
  uVar4 = *(undefined8 *)((long)puVar34 + -4);
  uVar5 = *(undefined8 *)((long)puVar34 + 6);
  auVar26._0_2_ = (short)uVar2 + (short)uVar1;
  auVar26._2_2_ = (short)((ulong)uVar2 >> 0x10) + (short)((ulong)uVar1 >> 0x10);
  auVar26._4_2_ = (short)((ulong)uVar2 >> 0x20) + (short)((ulong)uVar1 >> 0x20);
  auVar26._6_2_ = (short)((ulong)uVar2 >> 0x30) + (short)((ulong)uVar1 >> 0x30);
  auVar26._8_8_ = 0;
  uVar1 = *(undefined8 *)((long)puVar34 + 4);
  auVar27._0_2_ = (short)uVar1 + (short)uVar3;
  auVar27._2_2_ = (short)((ulong)uVar1 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar27._4_2_ = (short)((ulong)uVar1 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar27._6_2_ = (short)((ulong)uVar1 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar27._8_8_ = 0;
  auVar26 = vpmullw_avx(auVar26,_UNK_005b0a50);
  auVar27 = vpmullw_avx(auVar27,_UNK_005b10a0);
  *(ulong *)param_2 =
       CONCAT26((short)((ulong)uVar4 >> 0x30) + auVar26._6_2_ +
                auVar27._6_2_ + (short)((ulong)uVar5 >> 0x30),
                CONCAT24((short)((ulong)uVar4 >> 0x20) + auVar26._4_2_ +
                         auVar27._4_2_ + (short)((ulong)uVar5 >> 0x20),
                         CONCAT22((short)((ulong)uVar4 >> 0x10) + auVar26._2_2_ +
                                  auVar27._2_2_ + (short)((ulong)uVar5 >> 0x10),
                                  (short)uVar4 + auVar26._0_2_ + auVar27._0_2_ + (short)uVar5)));
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36);
  uVar2 = *(undefined8 *)((long)puVar34 + uVar36 + 2);
  uVar3 = *(undefined8 *)((long)puVar34 + (uVar36 - 2));
  uVar4 = *(undefined8 *)((long)puVar34 + (uVar36 - 4));
  auVar10._0_2_ = (short)uVar2 + (short)uVar1;
  auVar10._2_2_ = (short)((ulong)uVar2 >> 0x10) + (short)((ulong)uVar1 >> 0x10);
  auVar10._4_2_ = (short)((ulong)uVar2 >> 0x20) + (short)((ulong)uVar1 >> 0x20);
  auVar10._6_2_ = (short)((ulong)uVar2 >> 0x30) + (short)((ulong)uVar1 >> 0x30);
  auVar10._8_8_ = 0;
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36 + 4);
  auVar26 = vpmullw_avx(auVar10,auVar29);
  auVar11._0_2_ = (short)uVar1 + (short)uVar3;
  auVar11._2_2_ = (short)((ulong)uVar1 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar11._4_2_ = (short)((ulong)uVar1 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar11._6_2_ = (short)((ulong)uVar1 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar11._8_8_ = 0;
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36 + 6);
  auVar27 = vpmullw_avx(auVar11,auVar30);
  *(ulong *)(param_2 + 8) =
       CONCAT26((short)((ulong)uVar4 >> 0x30) + auVar26._6_2_ +
                auVar27._6_2_ + (short)((ulong)uVar1 >> 0x30),
                CONCAT24((short)((ulong)uVar4 >> 0x20) + auVar26._4_2_ +
                         auVar27._4_2_ + (short)((ulong)uVar1 >> 0x20),
                         CONCAT22((short)((ulong)uVar4 >> 0x10) + auVar26._2_2_ +
                                  auVar27._2_2_ + (short)((ulong)uVar1 >> 0x10),
                                  (short)uVar4 + auVar26._0_2_ + auVar27._0_2_ + (short)uVar1)));
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36 * 2);
  uVar2 = *(undefined8 *)((long)puVar34 + uVar36 * 2 + 2);
  uVar3 = *(undefined8 *)((long)puVar34 + uVar36 * 2 + -2);
  uVar4 = *(undefined8 *)((long)puVar34 + uVar36 * 2 + -4);
  auVar12._0_2_ = (short)uVar2 + (short)uVar1;
  auVar12._2_2_ = (short)((ulong)uVar2 >> 0x10) + (short)((ulong)uVar1 >> 0x10);
  auVar12._4_2_ = (short)((ulong)uVar2 >> 0x20) + (short)((ulong)uVar1 >> 0x20);
  auVar12._6_2_ = (short)((ulong)uVar2 >> 0x30) + (short)((ulong)uVar1 >> 0x30);
  auVar12._8_8_ = 0;
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36 * 2 + 4);
  auVar26 = vpmullw_avx(auVar12,auVar29);
  auVar13._0_2_ = (short)uVar1 + (short)uVar3;
  auVar13._2_2_ = (short)((ulong)uVar1 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar13._4_2_ = (short)((ulong)uVar1 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar13._6_2_ = (short)((ulong)uVar1 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar13._8_8_ = 0;
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36 * 2 + 6);
  auVar27 = vpmullw_avx(auVar13,auVar30);
  *(ulong *)(param_2 + 0x10) =
       CONCAT26((short)((ulong)uVar4 >> 0x30) + auVar26._6_2_ +
                auVar27._6_2_ + (short)((ulong)uVar1 >> 0x30),
                CONCAT24((short)((ulong)uVar4 >> 0x20) + auVar26._4_2_ +
                         auVar27._4_2_ + (short)((ulong)uVar1 >> 0x20),
                         CONCAT22((short)((ulong)uVar4 >> 0x10) + auVar26._2_2_ +
                                  auVar27._2_2_ + (short)((ulong)uVar1 >> 0x10),
                                  (short)uVar4 + auVar26._0_2_ + auVar27._0_2_ + (short)uVar1)));
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36 * 3);
  uVar2 = *(undefined8 *)((long)puVar34 + uVar36 * 3 + 2);
  uVar3 = *(undefined8 *)((long)puVar34 + uVar36 * 3 + -2);
  uVar4 = *(undefined8 *)((long)puVar34 + uVar36 * 3 + -4);
  auVar14._0_2_ = (short)uVar2 + (short)uVar1;
  auVar14._2_2_ = (short)((ulong)uVar2 >> 0x10) + (short)((ulong)uVar1 >> 0x10);
  auVar14._4_2_ = (short)((ulong)uVar2 >> 0x20) + (short)((ulong)uVar1 >> 0x20);
  auVar14._6_2_ = (short)((ulong)uVar2 >> 0x30) + (short)((ulong)uVar1 >> 0x30);
  auVar14._8_8_ = 0;
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36 * 3 + 4);
  auVar26 = vpmullw_avx(auVar14,auVar29);
  auVar15._0_2_ = (short)uVar1 + (short)uVar3;
  auVar15._2_2_ = (short)((ulong)uVar1 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar15._4_2_ = (short)((ulong)uVar1 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar15._6_2_ = (short)((ulong)uVar1 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar15._8_8_ = 0;
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36 * 3 + 6);
  auVar27 = vpmullw_avx(auVar15,auVar30);
  *(ulong *)(param_2 + 0x18) =
       CONCAT26((short)((ulong)uVar4 >> 0x30) + auVar26._6_2_ +
                auVar27._6_2_ + (short)((ulong)uVar1 >> 0x30),
                CONCAT24((short)((ulong)uVar4 >> 0x20) + auVar26._4_2_ +
                         auVar27._4_2_ + (short)((ulong)uVar1 >> 0x20),
                         CONCAT22((short)((ulong)uVar4 >> 0x10) + auVar26._2_2_ +
                                  auVar27._2_2_ + (short)((ulong)uVar1 >> 0x10),
                                  (short)uVar4 + auVar26._0_2_ + auVar27._0_2_ + (short)uVar1)));
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36 * 4);
  uVar2 = *(undefined8 *)((long)puVar34 + uVar36 * 4 + 2);
  uVar3 = *(undefined8 *)((long)puVar34 + uVar36 * 4 + -2);
  uVar4 = *(undefined8 *)((long)puVar34 + uVar36 * 4 + -4);
  auVar16._0_2_ = (short)uVar2 + (short)uVar1;
  auVar16._2_2_ = (short)((ulong)uVar2 >> 0x10) + (short)((ulong)uVar1 >> 0x10);
  auVar16._4_2_ = (short)((ulong)uVar2 >> 0x20) + (short)((ulong)uVar1 >> 0x20);
  auVar16._6_2_ = (short)((ulong)uVar2 >> 0x30) + (short)((ulong)uVar1 >> 0x30);
  auVar16._8_8_ = 0;
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36 * 4 + 4);
  auVar26 = vpmullw_avx(auVar16,auVar29);
  auVar17._0_2_ = (short)uVar1 + (short)uVar3;
  auVar17._2_2_ = (short)((ulong)uVar1 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar17._4_2_ = (short)((ulong)uVar1 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar17._6_2_ = (short)((ulong)uVar1 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar17._8_8_ = 0;
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36 * 4 + 6);
  auVar27 = vpmullw_avx(auVar17,auVar30);
  *(ulong *)(param_2 + 0x20) =
       CONCAT26((short)((ulong)uVar4 >> 0x30) + auVar26._6_2_ +
                auVar27._6_2_ + (short)((ulong)uVar1 >> 0x30),
                CONCAT24((short)((ulong)uVar4 >> 0x20) + auVar26._4_2_ +
                         auVar27._4_2_ + (short)((ulong)uVar1 >> 0x20),
                         CONCAT22((short)((ulong)uVar4 >> 0x10) + auVar26._2_2_ +
                                  auVar27._2_2_ + (short)((ulong)uVar1 >> 0x10),
                                  (short)uVar4 + auVar26._0_2_ + auVar27._0_2_ + (short)uVar1)));
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36 * 5);
  uVar2 = *(undefined8 *)((long)puVar34 + uVar36 * 5 + 2);
  uVar3 = *(undefined8 *)((long)puVar34 + uVar36 * 5 + -2);
  uVar4 = *(undefined8 *)((long)puVar34 + uVar36 * 5 + -4);
  auVar18._0_2_ = (short)uVar2 + (short)uVar1;
  auVar18._2_2_ = (short)((ulong)uVar2 >> 0x10) + (short)((ulong)uVar1 >> 0x10);
  auVar18._4_2_ = (short)((ulong)uVar2 >> 0x20) + (short)((ulong)uVar1 >> 0x20);
  auVar18._6_2_ = (short)((ulong)uVar2 >> 0x30) + (short)((ulong)uVar1 >> 0x30);
  auVar18._8_8_ = 0;
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36 * 5 + 4);
  auVar26 = vpmullw_avx(auVar18,auVar29);
  auVar19._0_2_ = (short)uVar1 + (short)uVar3;
  auVar19._2_2_ = (short)((ulong)uVar1 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar19._4_2_ = (short)((ulong)uVar1 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar19._6_2_ = (short)((ulong)uVar1 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar19._8_8_ = 0;
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36 * 5 + 6);
  auVar27 = vpmullw_avx(auVar19,auVar30);
  *(ulong *)(param_2 + 0x28) =
       CONCAT26((short)((ulong)uVar4 >> 0x30) + auVar26._6_2_ +
                auVar27._6_2_ + (short)((ulong)uVar1 >> 0x30),
                CONCAT24((short)((ulong)uVar4 >> 0x20) + auVar26._4_2_ +
                         auVar27._4_2_ + (short)((ulong)uVar1 >> 0x20),
                         CONCAT22((short)((ulong)uVar4 >> 0x10) + auVar26._2_2_ +
                                  auVar27._2_2_ + (short)((ulong)uVar1 >> 0x10),
                                  (short)uVar4 + auVar26._0_2_ + auVar27._0_2_ + (short)uVar1)));
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36 * 6);
  uVar2 = *(undefined8 *)((long)puVar34 + uVar36 * 6 + 2);
  uVar3 = *(undefined8 *)((long)puVar34 + uVar36 * 6 + -2);
  uVar4 = *(undefined8 *)((long)puVar34 + uVar36 * 6 + -4);
  auVar20._0_2_ = (short)uVar2 + (short)uVar1;
  auVar20._2_2_ = (short)((ulong)uVar2 >> 0x10) + (short)((ulong)uVar1 >> 0x10);
  auVar20._4_2_ = (short)((ulong)uVar2 >> 0x20) + (short)((ulong)uVar1 >> 0x20);
  auVar20._6_2_ = (short)((ulong)uVar2 >> 0x30) + (short)((ulong)uVar1 >> 0x30);
  auVar20._8_8_ = 0;
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36 * 6 + 4);
  auVar26 = vpmullw_avx(auVar20,auVar29);
  auVar21._0_2_ = (short)uVar1 + (short)uVar3;
  auVar21._2_2_ = (short)((ulong)uVar1 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar21._4_2_ = (short)((ulong)uVar1 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar21._6_2_ = (short)((ulong)uVar1 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar21._8_8_ = 0;
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36 * 6 + 6);
  auVar27 = vpmullw_avx(auVar21,auVar30);
  sVar7 = (short)uVar4 + auVar26._0_2_ + auVar27._0_2_ + (short)uVar1;
  *(ulong *)(param_2 + 0x30) =
       CONCAT26((short)((ulong)uVar4 >> 0x30) + auVar26._6_2_ +
                auVar27._6_2_ + (short)((ulong)uVar1 >> 0x30),
                CONCAT24((short)((ulong)uVar4 >> 0x20) + auVar26._4_2_ +
                         auVar27._4_2_ + (short)((ulong)uVar1 >> 0x20),
                         CONCAT22((short)((ulong)uVar4 >> 0x10) + auVar26._2_2_ +
                                  auVar27._2_2_ + (short)((ulong)uVar1 >> 0x10),sVar7)));
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36 * 7);
  uVar2 = *(undefined8 *)((long)puVar34 + uVar36 * 7 + 2);
  uVar3 = *(undefined8 *)((long)puVar34 + uVar36 * 7 + -2);
  uVar4 = *(undefined8 *)((long)puVar34 + uVar36 * 7 + -4);
  iVar41 = (int)sVar7;
  auVar22._0_2_ = (short)uVar2 + (short)uVar1;
  auVar22._2_2_ = (short)((ulong)uVar2 >> 0x10) + (short)((ulong)uVar1 >> 0x10);
  auVar22._4_2_ = (short)((ulong)uVar2 >> 0x20) + (short)((ulong)uVar1 >> 0x20);
  auVar22._6_2_ = (short)((ulong)uVar2 >> 0x30) + (short)((ulong)uVar1 >> 0x30);
  auVar22._8_8_ = 0;
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36 * 7 + 4);
  auVar26 = vpmullw_avx(auVar22,auVar29);
  auVar23._0_2_ = (short)uVar1 + (short)uVar3;
  auVar23._2_2_ = (short)((ulong)uVar1 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar23._4_2_ = (short)((ulong)uVar1 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar23._6_2_ = (short)((ulong)uVar1 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar23._8_8_ = 0;
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36 * 7 + 6);
  auVar27 = vpmullw_avx(auVar23,auVar30);
  sVar8 = (short)uVar4 + auVar26._0_2_ + auVar27._0_2_ + (short)uVar1;
  *(ulong *)(param_2 + 0x38) =
       CONCAT26((short)((ulong)uVar4 >> 0x30) + auVar26._6_2_ +
                auVar27._6_2_ + (short)((ulong)uVar1 >> 0x30),
                CONCAT24((short)((ulong)uVar4 >> 0x20) + auVar26._4_2_ +
                         auVar27._4_2_ + (short)((ulong)uVar1 >> 0x20),
                         CONCAT22((short)((ulong)uVar4 >> 0x10) + auVar26._2_2_ +
                                  auVar27._2_2_ + (short)((ulong)uVar1 >> 0x10),sVar8)));
  uVar1 = *(undefined8 *)((long)puVar34 + uVar36 * 8 + -2);
  uVar2 = *(undefined8 *)((long)puVar34 + uVar36 * 8 + 4);
  uVar3 = puVar34[uVar36];
  uVar4 = *(undefined8 *)((long)puVar34 + uVar36 * 8 + 2);
  uVar5 = *(undefined8 *)((long)puVar34 + uVar36 * 8 + -4);
  uVar6 = *(undefined8 *)((long)puVar34 + uVar36 * 8 + 6);
  uVar36 = param_4 & 0xfffffffffffffffe;
  lVar28 = uVar36 * 3;
  auVar24._0_2_ = (short)uVar4 + (short)uVar3;
  auVar24._2_2_ = (short)((ulong)uVar4 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar24._4_2_ = (short)((ulong)uVar4 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar24._6_2_ = (short)((ulong)uVar4 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar24._8_8_ = 0;
  auVar25._0_2_ = (short)uVar2 + (short)uVar1;
  auVar25._2_2_ = (short)((ulong)uVar2 >> 0x10) + (short)((ulong)uVar1 >> 0x10);
  auVar25._4_2_ = (short)((ulong)uVar2 >> 0x20) + (short)((ulong)uVar1 >> 0x20);
  auVar25._6_2_ = (short)((ulong)uVar2 >> 0x30) + (short)((ulong)uVar1 >> 0x30);
  auVar25._8_8_ = 0;
  auVar26 = vpmullw_avx(auVar24,auVar29);
  auVar27 = vpmullw_avx(auVar25,auVar30);
  sVar9 = (short)uVar5 + auVar26._0_2_ + auVar27._0_2_ + (short)uVar6;
  *(ulong *)(param_2 + 0x40) =
       CONCAT26((short)((ulong)uVar5 >> 0x30) + auVar26._6_2_ +
                auVar27._6_2_ + (short)((ulong)uVar6 >> 0x30),
                CONCAT24((short)((ulong)uVar5 >> 0x20) + auVar26._4_2_ +
                         auVar27._4_2_ + (short)((ulong)uVar6 >> 0x20),
                         CONCAT22((short)((ulong)uVar5 >> 0x10) + auVar26._2_2_ +
                                  auVar27._2_2_ + (short)((ulong)uVar6 >> 0x10),sVar9)));
  iVar40 = (int)param_2[0x10];
  iVar38 = (int)param_2[0x18];
  iVar42 = (int)param_2[0x28];
  sVar7 = param_2[8];
  iVar39 = (int)param_2[0x20];
  iVar33 = *param_2 + iVar42 + (iVar38 + iVar40) * 0x14 + (iVar39 + sVar7) * -5 + 0x200;
  uVar35 = ~(iVar33 >> 0x1f) & iVar33 >> 10;
  if (0x1fe < (int)uVar35) {
    uVar35 = 0x1ff;
  }
  *param_1 = (short)uVar35;
  iVar33 = sVar7 + iVar41 + (iVar39 + iVar38) * 0x14 + (iVar42 + iVar40) * -5 + 0x200;
  uVar35 = ~(iVar33 >> 0x1f) & iVar33 >> 10;
  if (0x1fe < (int)uVar35) {
    uVar35 = 0x1ff;
  }
  *(short *)((long)param_1 + uVar36) = (short)uVar35;
  iVar33 = iVar40 + sVar8 + (iVar42 + iVar39) * 0x14 + (iVar41 + iVar38) * -5 + 0x200;
  uVar35 = ~(iVar33 >> 0x1f) & iVar33 >> 10;
  uVar31 = 0x1ff;
  if (0x1fe < (int)uVar35) {
    uVar35 = uVar31;
  }
  uVar32 = param_4 * 2 & 0xfffffffffffffffc;
  *(short *)((long)param_1 + uVar32) = (short)uVar35;
  iVar33 = sVar9 + iVar38 + (iVar41 + iVar42) * 0x14 + (sVar8 + iVar39) * -5 + 0x200;
  uVar35 = ~(iVar33 >> 0x1f) & iVar33 >> 10;
  uVar37 = (undefined2)uVar35;
  if (0x1fe < (int)uVar35) {
    uVar37 = 0x1ff;
  }
  *(undefined2 *)((long)param_1 + lVar28) = uVar37;
  iVar42 = (int)param_2[0x11];
  iVar39 = (int)param_2[0x19];
  iVar41 = (int)param_2[0x29];
  sVar7 = param_2[9];
  iVar40 = (int)param_2[0x21];
  iVar33 = (int)param_2[0x31];
  sVar8 = param_2[0x39];
  iVar38 = param_2[1] + iVar41 + (iVar39 + iVar42) * 0x14 + (iVar40 + sVar7) * -5 + 0x200;
  uVar35 = ~(iVar38 >> 0x1f) & iVar38 >> 10;
  sVar9 = param_2[0x41];
  if (0x1fe < (int)uVar35) {
    uVar35 = uVar31;
  }
  param_1[1] = (short)uVar35;
  iVar38 = sVar7 + iVar33 + (iVar40 + iVar39) * 0x14 + (iVar41 + iVar42) * -5 + 0x200;
  uVar35 = ~(iVar38 >> 0x1f) & iVar38 >> 10;
  if (0x1fe < (int)uVar35) {
    uVar35 = uVar31;
  }
  *(short *)((long)param_1 + uVar36 + 2) = (short)uVar35;
  iVar38 = iVar42 + sVar8 + (iVar41 + iVar40) * 0x14 + (iVar33 + iVar39) * -5 + 0x200;
  uVar35 = ~(iVar38 >> 0x1f) & iVar38 >> 10;
  uVar31 = 0x1ff;
  if (0x1fe < (int)uVar35) {
    uVar35 = uVar31;
  }
  *(short *)((long)param_1 + uVar32 + 2) = (short)uVar35;
  iVar33 = sVar9 + iVar39 + (iVar33 + iVar41) * 0x14 + (sVar8 + iVar40) * -5 + 0x200;
  uVar35 = ~(iVar33 >> 0x1f) & iVar33 >> 10;
  uVar37 = (undefined2)uVar35;
  if (0x1fe < (int)uVar35) {
    uVar37 = 0x1ff;
  }
  *(undefined2 *)((long)param_1 + lVar28 + 2) = uVar37;
  iVar42 = (int)param_2[0x12];
  iVar39 = (int)param_2[0x1a];
  iVar41 = (int)param_2[0x2a];
  sVar7 = param_2[10];
  iVar40 = (int)param_2[0x22];
  iVar33 = (int)param_2[0x32];
  sVar8 = param_2[0x3a];
  iVar38 = param_2[2] + iVar41 + (iVar39 + iVar42) * 0x14 + (iVar40 + sVar7) * -5 + 0x200;
  uVar35 = ~(iVar38 >> 0x1f) & iVar38 >> 10;
  sVar9 = param_2[0x42];
  if (0x1fe < (int)uVar35) {
    uVar35 = uVar31;
  }
  param_1[2] = (short)uVar35;
  iVar38 = sVar7 + iVar33 + (iVar40 + iVar39) * 0x14 + (iVar41 + iVar42) * -5 + 0x200;
  uVar35 = ~(iVar38 >> 0x1f) & iVar38 >> 10;
  if (0x1fe < (int)uVar35) {
    uVar35 = uVar31;
  }
  *(short *)((long)param_1 + uVar36 + 4) = (short)uVar35;
  iVar38 = iVar42 + sVar8 + (iVar41 + iVar40) * 0x14 + (iVar33 + iVar39) * -5 + 0x200;
  uVar35 = ~(iVar38 >> 0x1f) & iVar38 >> 10;
  if (0x1fe < (int)uVar35) {
    uVar35 = uVar31;
  }
  *(short *)((long)param_1 + uVar32 + 4) = (short)uVar35;
  iVar33 = sVar9 + iVar39 + (iVar33 + iVar41) * 0x14 + (sVar8 + iVar40) * -5 + 0x200;
  uVar35 = ~(iVar33 >> 0x1f) & iVar33 >> 10;
  uVar37 = (undefined2)uVar35;
  if (0x1fe < (int)uVar35) {
    uVar37 = 0x1ff;
  }
  *(undefined2 *)((long)param_1 + lVar28 + 4) = uVar37;
  iVar42 = (int)param_2[0x13];
  iVar39 = (int)param_2[0x1b];
  iVar33 = (int)param_2[0x2b];
  sVar7 = param_2[0xb];
  iVar41 = (int)param_2[0x23];
  iVar40 = (int)param_2[0x33];
  iVar38 = param_2[3] + iVar33 + (iVar39 + iVar42) * 0x14 + (iVar41 + sVar7) * -5 + 0x200;
  uVar35 = ~(iVar38 >> 0x1f) & iVar38 >> 10;
  sVar8 = param_2[0x3b];
  sVar9 = param_2[0x43];
  if (0x1fe < (int)uVar35) {
    uVar35 = uVar31;
  }
  param_1[3] = (short)uVar35;
  iVar38 = sVar7 + iVar40 + (iVar41 + iVar39) * 0x14 + (iVar33 + iVar42) * -5 + 0x200;
  uVar35 = ~(iVar38 >> 0x1f) & iVar38 >> 10;
  if (0x1fe < (int)uVar35) {
    uVar35 = uVar31;
  }
  *(short *)((long)param_1 + uVar36 + 6) = (short)uVar35;
  iVar38 = iVar42 + sVar8 + (iVar33 + iVar41) * 0x14 + (iVar40 + iVar39) * -5 + 0x200;
  uVar35 = ~(iVar38 >> 0x1f) & iVar38 >> 10;
  if (0x1fe < (int)uVar35) {
    uVar35 = 0x1ff;
  }
  *(short *)((long)param_1 + uVar32 + 6) = (short)uVar35;
  iVar33 = sVar9 + iVar39 + (iVar40 + iVar33) * 0x14 + (sVar8 + iVar41) * -5 + 0x200;
  uVar31 = ~(iVar33 >> 0x1f) & iVar33 >> 10;
  uVar35 = 0x1ff;
  if ((int)uVar31 < 0x1ff) {
    uVar35 = uVar31;
  }
  *(short *)((long)param_1 + lVar28 + 6) = (short)uVar35;
  return;
}

