/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void avg_h264_qpel4_mc22_10_c(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  short sVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  ushort uVar18;
  ushort uVar19;
  ulong uVar20;
  int iVar21;
  int iVar22;
  long lVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined8 auStack_c8 [2];
  undefined8 auStack_b8 [2];
  undefined8 auStack_a8 [2];
  undefined8 auStack_98 [2];
  undefined8 auStack_88 [2];
  undefined8 auStack_78 [2];
  undefined8 auStack_68 [2];
  undefined8 auStack_58 [2];
  undefined8 auStack_48 [3];
  
  param_2 = param_2 + (param_3 & 0x7ffffffffffffffe) * -2;
  uVar6 = *(undefined8 *)(param_2 + -4);
  uVar3 = *(undefined8 *)(param_2 + -2);
  uVar7 = *(undefined8 *)(param_2 + 4);
  uVar4 = *(undefined8 *)(param_2 + 6);
  uVar24 = (uint)((ulong)uVar7 >> 0x10) & 0xffff;
  uVar18 = (ushort)((ulong)uVar6 >> 0x30);
  uVar29 = ((int)((ulong)uVar6 >> 0x20) + (uint)uVar18) * 0x14;
  auVar16._0_2_ = (short)uVar7 + (short)uVar3;
  auVar16._2_2_ = (short)((ulong)uVar7 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar16._4_2_ = (short)((ulong)uVar7 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar16._6_2_ = (short)((ulong)uVar7 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar16._8_8_ = 0;
  auVar17 = vpmullw_avx(_UNK_005b10a0,auVar16);
  auVar16 = vpinsrw_avx(ZEXT416(uVar29),(uint)*(ushort *)(param_2 + 4) + (uint)uVar18,1);
  auVar16 = vpinsrw_avx(auVar16,uVar24 + *(ushort *)(param_2 + 4),2);
  auVar16 = vpinsrw_avx(auVar16,(int)((ulong)uVar7 >> 0x20) + uVar24,3);
  uVar20 = param_3 & 0xfffffffffffffffe;
  uVar3 = *(undefined8 *)(param_2 + -2 + uVar20);
  uVar7 = *(undefined8 *)(param_2 + 4 + uVar20);
  uVar8 = *(undefined8 *)(param_2 + -4 + uVar20);
  lVar1 = param_2 + uVar20;
  uVar26 = (uint)((ulong)uVar7 >> 0x10) & 0xffff;
  auVar16 = vpmullw_avx(auVar16,_UNK_005b02b0);
  auVar16 = vpblendw_avx(auVar16,ZEXT416(CONCAT22((short)(uVar29 >> 0x10),(short)uVar29 + -0x27f6)),
                         1);
  auStack_c8[0] =
       CONCAT26(_UNK_005e4616 + uVar18 + auVar17._6_2_ + (short)((ulong)uVar4 >> 0x30) +
                auVar16._6_2_,
                CONCAT24(_UNK_005e4614 +
                         (short)((ulong)uVar6 >> 0x20) + auVar17._4_2_ +
                         (short)((ulong)uVar4 >> 0x20) + auVar16._4_2_,
                         CONCAT22(_UNK_005e4612 +
                                  (short)((ulong)uVar6 >> 0x10) + auVar17._2_2_ +
                                  (short)((ulong)uVar4 >> 0x10) + auVar16._2_2_,
                                  _UNK_005e4610 + (short)uVar6 + auVar17._0_2_ + (short)uVar4 +
                                  auVar16._0_2_)));
  uVar24 = (uint)*(ushort *)(param_2 + 4 + uVar20);
  auVar17._0_2_ = (short)uVar7 + (short)uVar3;
  auVar17._2_2_ = (short)((ulong)uVar7 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar17._4_2_ = (short)((ulong)uVar7 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar17._6_2_ = (short)((ulong)uVar7 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar17._8_8_ = 0;
  uVar3 = *(undefined8 *)(param_2 + 6 + uVar20);
  auVar17 = vpmullw_avx(_UNK_005b10a0,auVar17);
  uVar18 = (ushort)((ulong)uVar8 >> 0x30);
  uVar6 = *(undefined8 *)((uVar20 - 4) + lVar1);
  uVar29 = ((int)((ulong)uVar8 >> 0x20) + (uint)uVar18) * 0x14;
  lVar2 = lVar1 + uVar20;
  auVar16 = vpinsrw_avx(ZEXT416(uVar29),uVar24 + uVar18,1);
  uVar4 = *(undefined8 *)((uVar20 - 2) + lVar1);
  auVar16 = vpinsrw_avx(auVar16,uVar26 + uVar24,2);
  auVar16 = vpinsrw_avx(auVar16,(int)((ulong)uVar7 >> 0x20) + uVar26,3);
  uVar7 = *(undefined8 *)(uVar20 + 4 + lVar1);
  auVar16 = vpmullw_avx(auVar16,_UNK_005b02b0);
  auVar16 = vpblendw_avx(auVar16,ZEXT416(CONCAT22((short)(uVar29 >> 0x10),(short)uVar29 + -0x27f6)),
                         1);
  uVar26 = (uint)((ulong)uVar7 >> 0x10) & 0xffff;
  uVar24 = (uint)*(ushort *)(uVar20 + 4 + lVar1);
  auVar9._0_2_ = (short)uVar7 + (short)uVar4;
  auVar9._2_2_ = (short)((ulong)uVar7 >> 0x10) + (short)((ulong)uVar4 >> 0x10);
  auVar9._4_2_ = (short)((ulong)uVar7 >> 0x20) + (short)((ulong)uVar4 >> 0x20);
  auVar9._6_2_ = (short)((ulong)uVar7 >> 0x30) + (short)((ulong)uVar4 >> 0x30);
  auVar9._8_8_ = 0;
  uVar4 = *(undefined8 *)(uVar20 + 6 + lVar1);
  auStack_b8[0] =
       CONCAT26(_UNK_005e4616 + uVar18 + auVar17._6_2_ + (short)((ulong)uVar3 >> 0x30) +
                auVar16._6_2_,
                CONCAT24(_UNK_005e4614 +
                         (short)((ulong)uVar8 >> 0x20) + auVar17._4_2_ +
                         (short)((ulong)uVar3 >> 0x20) + auVar16._4_2_,
                         CONCAT22(_UNK_005e4612 +
                                  (short)((ulong)uVar8 >> 0x10) + auVar17._2_2_ +
                                  (short)((ulong)uVar3 >> 0x10) + auVar16._2_2_,
                                  _UNK_005e4610 + (short)uVar8 + auVar17._0_2_ + (short)uVar3 +
                                  auVar16._0_2_)));
  auVar17 = vpmullw_avx(_UNK_005b10a0,auVar9);
  uVar18 = (ushort)((ulong)uVar6 >> 0x30);
  uVar8 = *(undefined8 *)((uVar20 - 4) + lVar2);
  uVar29 = ((int)((ulong)uVar6 >> 0x20) + (uint)uVar18) * 0x14;
  lVar1 = lVar2 + uVar20;
  auVar16 = vpinsrw_avx(ZEXT416(uVar29),uVar24 + uVar18,1);
  uVar3 = *(undefined8 *)((uVar20 - 2) + lVar2);
  auVar16 = vpinsrw_avx(auVar16,uVar26 + uVar24,2);
  auVar16 = vpinsrw_avx(auVar16,(int)((ulong)uVar7 >> 0x20) + uVar26,3);
  uVar7 = *(undefined8 *)(uVar20 + 4 + lVar2);
  auVar16 = vpmullw_avx(auVar16,_UNK_005b02b0);
  auVar16 = vpblendw_avx(auVar16,ZEXT416(CONCAT22((short)(uVar29 >> 0x10),(short)uVar29 + -0x27f6)),
                         1);
  uVar26 = (uint)((ulong)uVar7 >> 0x10) & 0xffff;
  uVar24 = (uint)*(ushort *)(uVar20 + 4 + lVar2);
  auVar10._0_2_ = (short)uVar7 + (short)uVar3;
  auVar10._2_2_ = (short)((ulong)uVar7 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar10._4_2_ = (short)((ulong)uVar7 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar10._6_2_ = (short)((ulong)uVar7 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar10._8_8_ = 0;
  uVar3 = *(undefined8 *)(uVar20 + 6 + lVar2);
  auStack_a8[0] =
       CONCAT26(_UNK_005e4616 + uVar18 + auVar17._6_2_ + (short)((ulong)uVar4 >> 0x30) +
                auVar16._6_2_,
                CONCAT24(_UNK_005e4614 +
                         (short)((ulong)uVar6 >> 0x20) + auVar17._4_2_ +
                         (short)((ulong)uVar4 >> 0x20) + auVar16._4_2_,
                         CONCAT22(_UNK_005e4612 +
                                  (short)((ulong)uVar6 >> 0x10) + auVar17._2_2_ +
                                  (short)((ulong)uVar4 >> 0x10) + auVar16._2_2_,
                                  _UNK_005e4610 + (short)uVar6 + auVar17._0_2_ + (short)uVar4 +
                                  auVar16._0_2_)));
  auVar17 = vpmullw_avx(_UNK_005b10a0,auVar10);
  uVar18 = (ushort)((ulong)uVar8 >> 0x30);
  uVar6 = *(undefined8 *)((uVar20 - 4) + lVar1);
  uVar29 = ((int)((ulong)uVar8 >> 0x20) + (uint)uVar18) * 0x14;
  lVar2 = lVar1 + uVar20;
  auVar16 = vpinsrw_avx(ZEXT416(uVar29),uVar24 + uVar18,1);
  uVar4 = *(undefined8 *)((uVar20 - 2) + lVar1);
  auVar16 = vpinsrw_avx(auVar16,uVar26 + uVar24,2);
  auVar16 = vpinsrw_avx(auVar16,(int)((ulong)uVar7 >> 0x20) + uVar26,3);
  uVar7 = *(undefined8 *)(uVar20 + 4 + lVar1);
  auVar16 = vpmullw_avx(auVar16,_UNK_005b02b0);
  auVar16 = vpblendw_avx(auVar16,ZEXT416(CONCAT22((short)(uVar29 >> 0x10),(short)uVar29 + -0x27f6)),
                         1);
  uVar26 = (uint)((ulong)uVar7 >> 0x10) & 0xffff;
  uVar24 = (uint)*(ushort *)(uVar20 + 4 + lVar1);
  auVar11._0_2_ = (short)uVar7 + (short)uVar4;
  auVar11._2_2_ = (short)((ulong)uVar7 >> 0x10) + (short)((ulong)uVar4 >> 0x10);
  auVar11._4_2_ = (short)((ulong)uVar7 >> 0x20) + (short)((ulong)uVar4 >> 0x20);
  auVar11._6_2_ = (short)((ulong)uVar7 >> 0x30) + (short)((ulong)uVar4 >> 0x30);
  auVar11._8_8_ = 0;
  uVar4 = *(undefined8 *)(uVar20 + 6 + lVar1);
  auStack_98[0] =
       CONCAT26(_UNK_005e4616 + uVar18 + auVar17._6_2_ + (short)((ulong)uVar3 >> 0x30) +
                auVar16._6_2_,
                CONCAT24(_UNK_005e4614 +
                         (short)((ulong)uVar8 >> 0x20) + auVar17._4_2_ +
                         (short)((ulong)uVar3 >> 0x20) + auVar16._4_2_,
                         CONCAT22(_UNK_005e4612 +
                                  (short)((ulong)uVar8 >> 0x10) + auVar17._2_2_ +
                                  (short)((ulong)uVar3 >> 0x10) + auVar16._2_2_,
                                  _UNK_005e4610 + (short)uVar8 + auVar17._0_2_ + (short)uVar3 +
                                  auVar16._0_2_)));
  auVar17 = vpmullw_avx(_UNK_005b10a0,auVar11);
  uVar18 = (ushort)((ulong)uVar6 >> 0x30);
  uVar8 = *(undefined8 *)((uVar20 - 4) + lVar2);
  uVar29 = ((int)((ulong)uVar6 >> 0x20) + (uint)uVar18) * 0x14;
  lVar1 = lVar2 + uVar20;
  auVar16 = vpinsrw_avx(ZEXT416(uVar29),uVar24 + uVar18,1);
  uVar3 = *(undefined8 *)((uVar20 - 2) + lVar2);
  auVar16 = vpinsrw_avx(auVar16,uVar26 + uVar24,2);
  auVar16 = vpinsrw_avx(auVar16,(int)((ulong)uVar7 >> 0x20) + uVar26,3);
  uVar7 = *(undefined8 *)(uVar20 + 4 + lVar2);
  auVar16 = vpmullw_avx(auVar16,_UNK_005b02b0);
  auVar16 = vpblendw_avx(auVar16,ZEXT416(CONCAT22((short)(uVar29 >> 0x10),(short)uVar29 + -0x27f6)),
                         1);
  uVar26 = (uint)((ulong)uVar7 >> 0x10) & 0xffff;
  uVar24 = (uint)*(ushort *)(uVar20 + 4 + lVar2);
  auVar12._0_2_ = (short)uVar7 + (short)uVar3;
  auVar12._2_2_ = (short)((ulong)uVar7 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar12._4_2_ = (short)((ulong)uVar7 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar12._6_2_ = (short)((ulong)uVar7 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar12._8_8_ = 0;
  uVar3 = *(undefined8 *)(uVar20 + 6 + lVar2);
  auStack_88[0] =
       CONCAT26(_UNK_005e4616 + uVar18 + auVar17._6_2_ + (short)((ulong)uVar4 >> 0x30) +
                auVar16._6_2_,
                CONCAT24(_UNK_005e4614 +
                         (short)((ulong)uVar6 >> 0x20) + auVar17._4_2_ +
                         (short)((ulong)uVar4 >> 0x20) + auVar16._4_2_,
                         CONCAT22(_UNK_005e4612 +
                                  (short)((ulong)uVar6 >> 0x10) + auVar17._2_2_ +
                                  (short)((ulong)uVar4 >> 0x10) + auVar16._2_2_,
                                  _UNK_005e4610 + (short)uVar6 + auVar17._0_2_ + (short)uVar4 +
                                  auVar16._0_2_)));
  auVar17 = vpmullw_avx(_UNK_005b10a0,auVar12);
  uVar18 = (ushort)((ulong)uVar8 >> 0x30);
  uVar6 = *(undefined8 *)((uVar20 - 4) + lVar1);
  uVar29 = ((int)((ulong)uVar8 >> 0x20) + (uint)uVar18) * 0x14;
  lVar2 = lVar1 + uVar20;
  auVar16 = vpinsrw_avx(ZEXT416(uVar29),uVar24 + uVar18,1);
  uVar4 = *(undefined8 *)((uVar20 - 2) + lVar1);
  auVar16 = vpinsrw_avx(auVar16,uVar26 + uVar24,2);
  auVar16 = vpinsrw_avx(auVar16,(int)((ulong)uVar7 >> 0x20) + uVar26,3);
  uVar7 = *(undefined8 *)(uVar20 + 4 + lVar1);
  auVar16 = vpmullw_avx(auVar16,_UNK_005b02b0);
  auVar16 = vpblendw_avx(auVar16,ZEXT416(CONCAT22((short)(uVar29 >> 0x10),(short)uVar29 + -0x27f6)),
                         1);
  uVar26 = (uint)((ulong)uVar7 >> 0x10) & 0xffff;
  uVar24 = (uint)*(ushort *)(uVar20 + 4 + lVar1);
  auVar13._0_2_ = (short)uVar7 + (short)uVar4;
  auVar13._2_2_ = (short)((ulong)uVar7 >> 0x10) + (short)((ulong)uVar4 >> 0x10);
  auVar13._4_2_ = (short)((ulong)uVar7 >> 0x20) + (short)((ulong)uVar4 >> 0x20);
  auVar13._6_2_ = (short)((ulong)uVar7 >> 0x30) + (short)((ulong)uVar4 >> 0x30);
  auVar13._8_8_ = 0;
  uVar4 = *(undefined8 *)(uVar20 + 6 + lVar1);
  auStack_78[0] =
       CONCAT26(_UNK_005e4616 + uVar18 + auVar17._6_2_ + (short)((ulong)uVar3 >> 0x30) +
                auVar16._6_2_,
                CONCAT24(_UNK_005e4614 +
                         (short)((ulong)uVar8 >> 0x20) + auVar17._4_2_ +
                         (short)((ulong)uVar3 >> 0x20) + auVar16._4_2_,
                         CONCAT22(_UNK_005e4612 +
                                  (short)((ulong)uVar8 >> 0x10) + auVar17._2_2_ +
                                  (short)((ulong)uVar3 >> 0x10) + auVar16._2_2_,
                                  _UNK_005e4610 + (short)uVar8 + auVar17._0_2_ + (short)uVar3 +
                                  auVar16._0_2_)));
  auVar17 = vpmullw_avx(_UNK_005b10a0,auVar13);
  uVar18 = (ushort)((ulong)uVar6 >> 0x30);
  uVar8 = *(undefined8 *)((uVar20 - 4) + lVar2);
  uVar29 = ((int)((ulong)uVar6 >> 0x20) + (uint)uVar18) * 0x14;
  lVar1 = lVar2 + uVar20;
  auVar16 = vpinsrw_avx(ZEXT416(uVar29),uVar24 + uVar18,1);
  uVar3 = *(undefined8 *)((uVar20 - 2) + lVar2);
  auVar16 = vpinsrw_avx(auVar16,uVar26 + uVar24,2);
  auVar16 = vpinsrw_avx(auVar16,(int)((ulong)uVar7 >> 0x20) + uVar26,3);
  uVar7 = *(undefined8 *)(uVar20 + 4 + lVar2);
  auVar16 = vpmullw_avx(auVar16,_UNK_005b02b0);
  auVar16 = vpblendw_avx(auVar16,ZEXT416(CONCAT22((short)(uVar29 >> 0x10),(short)uVar29 + -0x27f6)),
                         1);
  uVar26 = (uint)((ulong)uVar7 >> 0x10) & 0xffff;
  uVar24 = (uint)*(ushort *)(uVar20 + 4 + lVar2);
  auVar14._0_2_ = (short)uVar7 + (short)uVar3;
  auVar14._2_2_ = (short)((ulong)uVar7 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar14._4_2_ = (short)((ulong)uVar7 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar14._6_2_ = (short)((ulong)uVar7 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar14._8_8_ = 0;
  uVar3 = *(undefined8 *)(uVar20 + 6 + lVar2);
  auStack_68[0] =
       CONCAT26(_UNK_005e4616 + uVar18 + auVar17._6_2_ + (short)((ulong)uVar4 >> 0x30) +
                auVar16._6_2_,
                CONCAT24(_UNK_005e4614 +
                         (short)((ulong)uVar6 >> 0x20) + auVar17._4_2_ +
                         (short)((ulong)uVar4 >> 0x20) + auVar16._4_2_,
                         CONCAT22(_UNK_005e4612 +
                                  (short)((ulong)uVar6 >> 0x10) + auVar17._2_2_ +
                                  (short)((ulong)uVar4 >> 0x10) + auVar16._2_2_,
                                  _UNK_005e4610 + (short)uVar6 + auVar17._0_2_ + (short)uVar4 +
                                  auVar16._0_2_)));
  auVar17 = vpmullw_avx(_UNK_005b10a0,auVar14);
  uVar18 = (ushort)((ulong)uVar8 >> 0x30);
  uVar29 = ((int)((ulong)uVar8 >> 0x20) + (uint)uVar18) * 0x14;
  uVar6 = *(undefined8 *)(uVar20 + 4 + lVar1);
  uVar4 = *(undefined8 *)((uVar20 - 2) + lVar1);
  auVar16 = vpinsrw_avx(ZEXT416(uVar29),uVar24 + uVar18,1);
  auVar16 = vpinsrw_avx(auVar16,uVar26 + uVar24,2);
  auVar16 = vpinsrw_avx(auVar16,(int)((ulong)uVar7 >> 0x20) + uVar26,3);
  uVar7 = *(undefined8 *)((uVar20 - 4) + lVar1);
  uVar26 = (uint)((ulong)uVar6 >> 0x10) & 0xffff;
  auVar16 = vpmullw_avx(auVar16,_UNK_005b02b0);
  uVar24 = (uint)*(ushort *)(uVar20 + 4 + lVar1);
  auVar16 = vpblendw_avx(auVar16,ZEXT416(CONCAT22((short)(uVar29 >> 0x10),(short)uVar29 + -0x27f6)),
                         1);
  auVar15._0_2_ = (short)uVar6 + (short)uVar4;
  auVar15._2_2_ = (short)((ulong)uVar6 >> 0x10) + (short)((ulong)uVar4 >> 0x10);
  auVar15._4_2_ = (short)((ulong)uVar6 >> 0x20) + (short)((ulong)uVar4 >> 0x20);
  auVar15._6_2_ = (short)((ulong)uVar6 >> 0x30) + (short)((ulong)uVar4 >> 0x30);
  auVar15._8_8_ = 0;
  uVar4 = *(undefined8 *)(uVar20 + 6 + lVar1);
  uVar19 = (ushort)((ulong)uVar7 >> 0x30);
  auStack_58[0] =
       CONCAT26(_UNK_005e4616 + uVar18 + auVar17._6_2_ + (short)((ulong)uVar3 >> 0x30) +
                auVar16._6_2_,
                CONCAT24(_UNK_005e4614 +
                         (short)((ulong)uVar8 >> 0x20) + auVar17._4_2_ +
                         (short)((ulong)uVar3 >> 0x20) + auVar16._4_2_,
                         CONCAT22(_UNK_005e4612 +
                                  (short)((ulong)uVar8 >> 0x10) + auVar17._2_2_ +
                                  (short)((ulong)uVar3 >> 0x10) + auVar16._2_2_,
                                  _UNK_005e4610 + (short)uVar8 + auVar17._0_2_ + (short)uVar3 +
                                  auVar16._0_2_)));
  uVar29 = ((int)((ulong)uVar7 >> 0x20) + (uint)uVar19) * 0x14;
  lVar1 = param_1 + (param_3 >> 1) * 4;
  lVar2 = param_1 + (param_3 >> 1) * 6;
  auVar16 = vpinsrw_avx(ZEXT416(uVar29),uVar24 + uVar19,1);
  auVar16 = vpinsrw_avx(auVar16,uVar26 + uVar24,2);
  auVar16 = vpinsrw_avx(auVar16,(int)((ulong)uVar6 >> 0x20) + uVar26,3);
  lVar23 = 0;
  auVar16 = vpmullw_avx(auVar16,_UNK_005b02b0);
  auVar16 = vpblendw_avx(auVar16,ZEXT416(CONCAT22((short)(uVar29 >> 0x10),(short)uVar29 + -0x27f6)),
                         1);
  auVar17 = vpmullw_avx(_UNK_005b10a0,auVar15);
  auStack_48[0] =
       CONCAT26(_UNK_005e4616 + uVar19 + auVar17._6_2_ + (short)((ulong)uVar4 >> 0x30) +
                auVar16._6_2_,
                CONCAT24(_UNK_005e4614 +
                         (short)((ulong)uVar7 >> 0x20) + auVar17._4_2_ +
                         (short)((ulong)uVar4 >> 0x20) + auVar16._4_2_,
                         CONCAT22(_UNK_005e4612 +
                                  (short)((ulong)uVar7 >> 0x10) + auVar17._2_2_ +
                                  (short)((ulong)uVar4 >> 0x10) + auVar16._2_2_,
                                  _UNK_005e4610 + (short)uVar7 + auVar17._0_2_ + (short)uVar4 +
                                  auVar16._0_2_)));
  do {
    iVar32 = (int)*(short *)((long)auStack_a8 + lVar23 * 2);
    iVar27 = (int)*(short *)((long)auStack_98 + lVar23 * 2);
    iVar28 = (int)*(short *)((long)auStack_78 + lVar23 * 2);
    iVar30 = (int)*(short *)((long)auStack_b8 + lVar23 * 2);
    iVar25 = (int)*(short *)((long)auStack_88 + lVar23 * 2);
    iVar21 = (int)*(short *)((long)auStack_68 + lVar23 * 2);
    iVar31 = (int)*(short *)((long)auStack_58 + lVar23 * 2);
    iVar22 = *(short *)((long)auStack_c8 + lVar23 * 2) + iVar28 + (iVar27 + 0x4fec + iVar32) * 0x14
             + (iVar30 + 0x27f6 + iVar25) * -5 + -0x75e2;
    uVar29 = ~(iVar22 >> 0x1f) & iVar22 >> 10;
    if (0x3fe < (int)uVar29) {
      uVar29 = 0x3ff;
    }
    sVar5 = *(short *)((long)auStack_48 + lVar23 * 2);
    *(short *)(param_1 + lVar23 * 2) = (short)(*(ushort *)(param_1 + lVar23 * 2) + 1 + uVar29 >> 1);
    iVar22 = iVar30 + iVar21 + (iVar25 + 0x4fec + iVar27) * 0x14 + (iVar28 + 0x4fec + iVar32) * -5 +
             0x51ec;
    uVar29 = ~(iVar22 >> 0x1f) & iVar22 >> 10;
    if (0x3fe < (int)uVar29) {
      uVar29 = 0x3ff;
    }
    *(short *)(uVar20 + param_1 + lVar23 * 2) =
         (short)(*(ushort *)(uVar20 + param_1 + lVar23 * 2) + 1 + uVar29 >> 1);
    iVar22 = iVar32 + iVar31 + (iVar28 + 0x4fec + iVar25) * 0x14 + (iVar21 + 0x4fec + iVar27) * -5 +
             0x51ec;
    uVar29 = ~(iVar22 >> 0x1f) & iVar22 >> 10;
    if (0x3fe < (int)uVar29) {
      uVar29 = 0x3ff;
    }
    iVar21 = sVar5 + iVar27 + (iVar21 + 0x4fec + iVar28) * 0x14 + (iVar31 + 0x4fec + iVar25) * -5 +
             0x51ec;
    *(short *)(lVar1 + lVar23 * 2) = (short)(*(ushort *)(lVar1 + lVar23 * 2) + 1 + uVar29 >> 1);
    uVar29 = ~(iVar21 >> 0x1f) & iVar21 >> 10;
    if (0x3fe < (int)uVar29) {
      uVar29 = 0x3ff;
    }
    *(short *)(lVar2 + lVar23 * 2) =
         (short)(uVar29 + 1 + (uint)*(ushort *)(lVar2 + lVar23 * 2) >> 1);
    lVar23 = lVar23 + 1;
  } while ((int)lVar23 != 4);
  return;
}

