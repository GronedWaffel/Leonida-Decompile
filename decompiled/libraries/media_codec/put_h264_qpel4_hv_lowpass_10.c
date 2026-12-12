/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void put_h264_qpel4_hv_lowpass_10
               (undefined2 *param_1,undefined8 *param_2,long param_3,ulong param_4,ulong param_5)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  ushort uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  short sVar22;
  short *psVar23;
  uint uVar24;
  int iVar25;
  undefined2 uVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  ulong uVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  
  sVar22 = _UNK_005e4616;
  sVar7 = _UNK_005e4614;
  sVar6 = _UNK_005e4612;
  sVar5 = _UNK_005e4610;
  auVar21 = _UNK_005b10a0;
  auVar20 = _UNK_005b02b0;
  uVar30 = param_5 & 0xfffffffffffffffe;
  param_3 = param_3 + (param_5 & 0x7ffffffffffffffe) * -2;
  uVar8 = *(undefined8 *)(param_3 + -4);
  uVar3 = *(undefined8 *)(param_3 + -2);
  uVar9 = *(undefined8 *)(param_3 + 4);
  uVar4 = *(undefined8 *)(param_3 + 6);
  uVar24 = (uint)((ulong)uVar9 >> 0x10) & 0xffff;
  uVar19 = (ushort)((ulong)uVar8 >> 0x30);
  uVar28 = ((int)((ulong)uVar8 >> 0x20) + (uint)uVar19) * 0x14;
  auVar17._0_2_ = (short)uVar9 + (short)uVar3;
  auVar17._2_2_ = (short)((ulong)uVar9 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar17._4_2_ = (short)((ulong)uVar9 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar17._6_2_ = (short)((ulong)uVar9 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar17._8_8_ = 0;
  auVar18 = vpmullw_avx(_UNK_005b10a0,auVar17);
  auVar17 = vpinsrw_avx(ZEXT416(uVar28),(uint)*(ushort *)(param_3 + 4) + (uint)uVar19,1);
  auVar17 = vpinsrw_avx(auVar17,uVar24 + *(ushort *)(param_3 + 4),2);
  auVar17 = vpinsrw_avx(auVar17,(int)((ulong)uVar9 >> 0x20) + uVar24,3);
  lVar1 = param_3 + uVar30;
  auVar17 = vpmullw_avx(auVar17,_UNK_005b02b0);
  auVar17 = vpblendw_avx(auVar17,ZEXT416(CONCAT22((short)(uVar28 >> 0x10),(short)uVar28 + -0x27f6)),
                         1);
  *param_2 = CONCAT26(_UNK_005e4616 + uVar19 + auVar18._6_2_ + (short)((ulong)uVar4 >> 0x30) +
                      auVar17._6_2_,
                      CONCAT24(_UNK_005e4614 +
                               (short)((ulong)uVar8 >> 0x20) + auVar18._4_2_ +
                               (short)((ulong)uVar4 >> 0x20) + auVar17._4_2_,
                               CONCAT22(_UNK_005e4612 +
                                        (short)((ulong)uVar8 >> 0x10) + auVar18._2_2_ +
                                        (short)((ulong)uVar4 >> 0x10) + auVar17._2_2_,
                                        _UNK_005e4610 + (short)uVar8 + auVar18._0_2_ + (short)uVar4
                                        + auVar17._0_2_)));
  uVar3 = *(undefined8 *)(param_3 + -2 + uVar30);
  uVar4 = *(undefined8 *)(param_3 + 4 + uVar30);
  uVar8 = *(undefined8 *)(param_3 + -4 + uVar30);
  uVar24 = (uint)((ulong)uVar4 >> 0x10) & 0xffff;
  uVar32 = (uint)*(ushort *)(param_3 + 4 + uVar30);
  auVar18._0_2_ = (short)uVar4 + (short)uVar3;
  auVar18._2_2_ = (short)((ulong)uVar4 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar18._4_2_ = (short)((ulong)uVar4 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar18._6_2_ = (short)((ulong)uVar4 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar18._8_8_ = 0;
  uVar3 = *(undefined8 *)(param_3 + 6 + uVar30);
  uVar19 = (ushort)((ulong)uVar8 >> 0x30);
  auVar18 = vpmullw_avx(auVar21,auVar18);
  uVar28 = ((int)((ulong)uVar8 >> 0x20) + (uint)uVar19) * 0x14;
  lVar2 = lVar1 + uVar30;
  auVar17 = vpinsrw_avx(ZEXT416(uVar28),uVar32 + uVar19,1);
  auVar17 = vpinsrw_avx(auVar17,uVar24 + uVar32,2);
  auVar17 = vpinsrw_avx(auVar17,(int)((ulong)uVar4 >> 0x20) + uVar24,3);
  auVar17 = vpmullw_avx(auVar17,auVar20);
  auVar17 = vpblendw_avx(auVar17,ZEXT416(CONCAT22((short)(uVar28 >> 0x10),(short)uVar28 + -0x27f6)),
                         1);
  param_2[2] = CONCAT26(sVar22 + uVar19 + auVar18._6_2_ + (short)((ulong)uVar3 >> 0x30) +
                        auVar17._6_2_,
                        CONCAT24(sVar7 + (short)((ulong)uVar8 >> 0x20) + auVar18._4_2_ +
                                         (short)((ulong)uVar3 >> 0x20) + auVar17._4_2_,
                                 CONCAT22(sVar6 + (short)((ulong)uVar8 >> 0x10) + auVar18._2_2_ +
                                                  (short)((ulong)uVar3 >> 0x10) + auVar17._2_2_,
                                          sVar5 + (short)uVar8 + auVar18._0_2_ + (short)uVar3 +
                                          auVar17._0_2_)));
  uVar3 = *(undefined8 *)((uVar30 - 2) + lVar1);
  uVar4 = *(undefined8 *)(uVar30 + 4 + lVar1);
  uVar8 = *(undefined8 *)((uVar30 - 4) + lVar1);
  uVar24 = (uint)((ulong)uVar4 >> 0x10) & 0xffff;
  uVar32 = (uint)*(ushort *)(uVar30 + 4 + lVar1);
  auVar10._0_2_ = (short)uVar4 + (short)uVar3;
  auVar10._2_2_ = (short)((ulong)uVar4 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar10._4_2_ = (short)((ulong)uVar4 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar10._6_2_ = (short)((ulong)uVar4 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar10._8_8_ = 0;
  uVar3 = *(undefined8 *)(uVar30 + 6 + lVar1);
  uVar19 = (ushort)((ulong)uVar8 >> 0x30);
  auVar18 = vpmullw_avx(auVar21,auVar10);
  uVar28 = ((int)((ulong)uVar8 >> 0x20) + (uint)uVar19) * 0x14;
  lVar1 = lVar2 + uVar30;
  auVar17 = vpinsrw_avx(ZEXT416(uVar28),uVar32 + uVar19,1);
  auVar17 = vpinsrw_avx(auVar17,uVar24 + uVar32,2);
  auVar17 = vpinsrw_avx(auVar17,(int)((ulong)uVar4 >> 0x20) + uVar24,3);
  auVar17 = vpmullw_avx(auVar17,auVar20);
  auVar17 = vpblendw_avx(auVar17,ZEXT416(CONCAT22((short)(uVar28 >> 0x10),(short)uVar28 + -0x27f6)),
                         1);
  param_2[4] = CONCAT26(sVar22 + uVar19 + auVar18._6_2_ + (short)((ulong)uVar3 >> 0x30) +
                        auVar17._6_2_,
                        CONCAT24(sVar7 + (short)((ulong)uVar8 >> 0x20) + auVar18._4_2_ +
                                         (short)((ulong)uVar3 >> 0x20) + auVar17._4_2_,
                                 CONCAT22(sVar6 + (short)((ulong)uVar8 >> 0x10) + auVar18._2_2_ +
                                                  (short)((ulong)uVar3 >> 0x10) + auVar17._2_2_,
                                          sVar5 + (short)uVar8 + auVar18._0_2_ + (short)uVar3 +
                                          auVar17._0_2_)));
  uVar3 = *(undefined8 *)((uVar30 - 2) + lVar2);
  uVar4 = *(undefined8 *)(uVar30 + 4 + lVar2);
  uVar8 = *(undefined8 *)((uVar30 - 4) + lVar2);
  uVar24 = (uint)((ulong)uVar4 >> 0x10) & 0xffff;
  uVar32 = (uint)*(ushort *)(uVar30 + 4 + lVar2);
  auVar11._0_2_ = (short)uVar4 + (short)uVar3;
  auVar11._2_2_ = (short)((ulong)uVar4 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar11._4_2_ = (short)((ulong)uVar4 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar11._6_2_ = (short)((ulong)uVar4 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar11._8_8_ = 0;
  uVar3 = *(undefined8 *)(uVar30 + 6 + lVar2);
  uVar19 = (ushort)((ulong)uVar8 >> 0x30);
  auVar18 = vpmullw_avx(auVar21,auVar11);
  uVar28 = ((int)((ulong)uVar8 >> 0x20) + (uint)uVar19) * 0x14;
  lVar2 = lVar1 + uVar30;
  auVar17 = vpinsrw_avx(ZEXT416(uVar28),uVar32 + uVar19,1);
  auVar17 = vpinsrw_avx(auVar17,uVar24 + uVar32,2);
  auVar17 = vpinsrw_avx(auVar17,(int)((ulong)uVar4 >> 0x20) + uVar24,3);
  auVar17 = vpmullw_avx(auVar17,auVar20);
  auVar17 = vpblendw_avx(auVar17,ZEXT416(CONCAT22((short)(uVar28 >> 0x10),(short)uVar28 + -0x27f6)),
                         1);
  param_2[6] = CONCAT26(sVar22 + uVar19 + auVar18._6_2_ + (short)((ulong)uVar3 >> 0x30) +
                        auVar17._6_2_,
                        CONCAT24(sVar7 + (short)((ulong)uVar8 >> 0x20) + auVar18._4_2_ +
                                         (short)((ulong)uVar3 >> 0x20) + auVar17._4_2_,
                                 CONCAT22(sVar6 + (short)((ulong)uVar8 >> 0x10) + auVar18._2_2_ +
                                                  (short)((ulong)uVar3 >> 0x10) + auVar17._2_2_,
                                          sVar5 + (short)uVar8 + auVar18._0_2_ + (short)uVar3 +
                                          auVar17._0_2_)));
  uVar3 = *(undefined8 *)((uVar30 - 2) + lVar1);
  uVar4 = *(undefined8 *)(uVar30 + 4 + lVar1);
  uVar8 = *(undefined8 *)((uVar30 - 4) + lVar1);
  uVar24 = (uint)((ulong)uVar4 >> 0x10) & 0xffff;
  uVar32 = (uint)*(ushort *)(uVar30 + 4 + lVar1);
  auVar12._0_2_ = (short)uVar4 + (short)uVar3;
  auVar12._2_2_ = (short)((ulong)uVar4 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar12._4_2_ = (short)((ulong)uVar4 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar12._6_2_ = (short)((ulong)uVar4 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar12._8_8_ = 0;
  uVar3 = *(undefined8 *)(uVar30 + 6 + lVar1);
  uVar19 = (ushort)((ulong)uVar8 >> 0x30);
  auVar18 = vpmullw_avx(auVar21,auVar12);
  uVar28 = ((int)((ulong)uVar8 >> 0x20) + (uint)uVar19) * 0x14;
  lVar1 = lVar2 + uVar30;
  auVar17 = vpinsrw_avx(ZEXT416(uVar28),uVar32 + uVar19,1);
  auVar17 = vpinsrw_avx(auVar17,uVar24 + uVar32,2);
  auVar17 = vpinsrw_avx(auVar17,(int)((ulong)uVar4 >> 0x20) + uVar24,3);
  auVar17 = vpmullw_avx(auVar17,auVar20);
  auVar17 = vpblendw_avx(auVar17,ZEXT416(CONCAT22((short)(uVar28 >> 0x10),(short)uVar28 + -0x27f6)),
                         1);
  param_2[8] = CONCAT26(sVar22 + uVar19 + auVar18._6_2_ + (short)((ulong)uVar3 >> 0x30) +
                        auVar17._6_2_,
                        CONCAT24(sVar7 + (short)((ulong)uVar8 >> 0x20) + auVar18._4_2_ +
                                         (short)((ulong)uVar3 >> 0x20) + auVar17._4_2_,
                                 CONCAT22(sVar6 + (short)((ulong)uVar8 >> 0x10) + auVar18._2_2_ +
                                                  (short)((ulong)uVar3 >> 0x10) + auVar17._2_2_,
                                          sVar5 + (short)uVar8 + auVar18._0_2_ + (short)uVar3 +
                                          auVar17._0_2_)));
  uVar3 = *(undefined8 *)((uVar30 - 2) + lVar2);
  uVar4 = *(undefined8 *)(uVar30 + 4 + lVar2);
  uVar8 = *(undefined8 *)((uVar30 - 4) + lVar2);
  uVar24 = (uint)((ulong)uVar4 >> 0x10) & 0xffff;
  uVar32 = (uint)*(ushort *)(uVar30 + 4 + lVar2);
  auVar13._0_2_ = (short)uVar4 + (short)uVar3;
  auVar13._2_2_ = (short)((ulong)uVar4 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar13._4_2_ = (short)((ulong)uVar4 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar13._6_2_ = (short)((ulong)uVar4 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar13._8_8_ = 0;
  uVar3 = *(undefined8 *)(uVar30 + 6 + lVar2);
  uVar19 = (ushort)((ulong)uVar8 >> 0x30);
  auVar18 = vpmullw_avx(auVar21,auVar13);
  uVar28 = ((int)((ulong)uVar8 >> 0x20) + (uint)uVar19) * 0x14;
  lVar2 = lVar1 + uVar30;
  auVar17 = vpinsrw_avx(ZEXT416(uVar28),uVar32 + uVar19,1);
  auVar17 = vpinsrw_avx(auVar17,uVar24 + uVar32,2);
  auVar17 = vpinsrw_avx(auVar17,(int)((ulong)uVar4 >> 0x20) + uVar24,3);
  auVar17 = vpmullw_avx(auVar17,auVar20);
  auVar17 = vpblendw_avx(auVar17,ZEXT416(CONCAT22((short)(uVar28 >> 0x10),(short)uVar28 + -0x27f6)),
                         1);
  param_2[10] = CONCAT26(sVar22 + uVar19 + auVar18._6_2_ + (short)((ulong)uVar3 >> 0x30) +
                         auVar17._6_2_,
                         CONCAT24(sVar7 + (short)((ulong)uVar8 >> 0x20) + auVar18._4_2_ +
                                          (short)((ulong)uVar3 >> 0x20) + auVar17._4_2_,
                                  CONCAT22(sVar6 + (short)((ulong)uVar8 >> 0x10) + auVar18._2_2_ +
                                                   (short)((ulong)uVar3 >> 0x10) + auVar17._2_2_,
                                           sVar5 + (short)uVar8 + auVar18._0_2_ + (short)uVar3 +
                                           auVar17._0_2_)));
  uVar3 = *(undefined8 *)((uVar30 - 2) + lVar1);
  uVar4 = *(undefined8 *)(uVar30 + 4 + lVar1);
  uVar8 = *(undefined8 *)((uVar30 - 4) + lVar1);
  uVar24 = (uint)((ulong)uVar4 >> 0x10) & 0xffff;
  uVar32 = (uint)*(ushort *)(uVar30 + 4 + lVar1);
  auVar14._0_2_ = (short)uVar4 + (short)uVar3;
  auVar14._2_2_ = (short)((ulong)uVar4 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar14._4_2_ = (short)((ulong)uVar4 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar14._6_2_ = (short)((ulong)uVar4 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar14._8_8_ = 0;
  uVar3 = *(undefined8 *)(uVar30 + 6 + lVar1);
  uVar19 = (ushort)((ulong)uVar8 >> 0x30);
  auVar18 = vpmullw_avx(auVar21,auVar14);
  uVar28 = ((int)((ulong)uVar8 >> 0x20) + (uint)uVar19) * 0x14;
  auVar17 = vpinsrw_avx(ZEXT416(uVar28),uVar32 + uVar19,1);
  auVar17 = vpinsrw_avx(auVar17,uVar24 + uVar32,2);
  auVar17 = vpinsrw_avx(auVar17,(int)((ulong)uVar4 >> 0x20) + uVar24,3);
  lVar1 = lVar2 + uVar30;
  auVar17 = vpmullw_avx(auVar17,auVar20);
  auVar17 = vpblendw_avx(auVar17,ZEXT416(CONCAT22((short)(uVar28 >> 0x10),(short)uVar28 + -0x27f6)),
                         1);
  param_2[0xc] = CONCAT26(sVar22 + uVar19 + auVar18._6_2_ + (short)((ulong)uVar3 >> 0x30) +
                          auVar17._6_2_,
                          CONCAT24(sVar7 + (short)((ulong)uVar8 >> 0x20) + auVar18._4_2_ +
                                           (short)((ulong)uVar3 >> 0x20) + auVar17._4_2_,
                                   CONCAT22(sVar6 + (short)((ulong)uVar8 >> 0x10) + auVar18._2_2_ +
                                                    (short)((ulong)uVar3 >> 0x10) + auVar17._2_2_,
                                            sVar5 + (short)uVar8 + auVar18._0_2_ + (short)uVar3 +
                                            auVar17._0_2_)));
  uVar3 = *(undefined8 *)((uVar30 - 2) + lVar2);
  uVar4 = *(undefined8 *)(uVar30 + 4 + lVar2);
  uVar8 = *(undefined8 *)((uVar30 - 4) + lVar2);
  uVar24 = (uint)((ulong)uVar4 >> 0x10) & 0xffff;
  uVar32 = (uint)*(ushort *)(uVar30 + 4 + lVar2);
  auVar15._0_2_ = (short)uVar4 + (short)uVar3;
  auVar15._2_2_ = (short)((ulong)uVar4 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar15._4_2_ = (short)((ulong)uVar4 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar15._6_2_ = (short)((ulong)uVar4 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar15._8_8_ = 0;
  uVar3 = *(undefined8 *)(uVar30 + 6 + lVar2);
  uVar19 = (ushort)((ulong)uVar8 >> 0x30);
  auVar18 = vpmullw_avx(auVar21,auVar15);
  uVar28 = ((int)((ulong)uVar8 >> 0x20) + (uint)uVar19) * 0x14;
  auVar17 = vpinsrw_avx(ZEXT416(uVar28),uVar32 + uVar19,1);
  auVar17 = vpinsrw_avx(auVar17,uVar24 + uVar32,2);
  auVar17 = vpinsrw_avx(auVar17,(int)((ulong)uVar4 >> 0x20) + uVar24,3);
  psVar23 = (short *)(param_2 + 0x10);
  auVar17 = vpmullw_avx(auVar17,auVar20);
  auVar17 = vpblendw_avx(auVar17,ZEXT416(CONCAT22((short)(uVar28 >> 0x10),(short)uVar28 + -0x27f6)),
                         1);
  param_2[0xe] = CONCAT26(sVar22 + uVar19 + auVar18._6_2_ + (short)((ulong)uVar3 >> 0x30) +
                          auVar17._6_2_,
                          CONCAT24(sVar7 + (short)((ulong)uVar8 >> 0x20) + auVar18._4_2_ +
                                           (short)((ulong)uVar3 >> 0x20) + auVar17._4_2_,
                                   CONCAT22(sVar6 + (short)((ulong)uVar8 >> 0x10) + auVar18._2_2_ +
                                                    (short)((ulong)uVar3 >> 0x10) + auVar17._2_2_,
                                            sVar5 + (short)uVar8 + auVar18._0_2_ + (short)uVar3 +
                                            auVar17._0_2_)));
  uVar8 = *(undefined8 *)((uVar30 - 4) + lVar1);
  uVar9 = *(undefined8 *)(uVar30 + 4 + lVar1);
  uVar3 = *(undefined8 *)((uVar30 - 2) + lVar1);
  uVar4 = *(undefined8 *)(uVar30 + 6 + lVar1);
  uVar24 = (uint)((ulong)uVar9 >> 0x10) & 0xffff;
  uVar19 = (ushort)((ulong)uVar8 >> 0x30);
  uVar32 = (uint)*(ushort *)(uVar30 + 4 + lVar1);
  uVar28 = ((int)((ulong)uVar8 >> 0x20) + (uint)uVar19) * 0x14;
  auVar16._0_2_ = (short)uVar9 + (short)uVar3;
  auVar16._2_2_ = (short)((ulong)uVar9 >> 0x10) + (short)((ulong)uVar3 >> 0x10);
  auVar16._4_2_ = (short)((ulong)uVar9 >> 0x20) + (short)((ulong)uVar3 >> 0x20);
  auVar16._6_2_ = (short)((ulong)uVar9 >> 0x30) + (short)((ulong)uVar3 >> 0x30);
  auVar16._8_8_ = 0;
  iVar29 = 4;
  auVar17 = vpinsrw_avx(ZEXT416(uVar28),uVar32 + uVar19,1);
  auVar17 = vpinsrw_avx(auVar17,uVar24 + uVar32,2);
  auVar17 = vpinsrw_avx(auVar17,(int)((ulong)uVar9 >> 0x20) + uVar24,3);
  auVar17 = vpmullw_avx(auVar17,auVar20);
  auVar17 = vpblendw_avx(auVar17,ZEXT416(CONCAT22((short)(uVar28 >> 0x10),(short)uVar28 + -0x27f6)),
                         1);
  auVar18 = vpmullw_avx(auVar21,auVar16);
  param_2[0x10] =
       CONCAT26(sVar22 + (short)((ulong)uVar4 >> 0x30) + uVar19 + auVar18._6_2_ + auVar17._6_2_,
                CONCAT24(sVar7 + (short)((ulong)uVar4 >> 0x20) +
                                 (short)((ulong)uVar8 >> 0x20) + auVar18._4_2_ + auVar17._4_2_,
                         CONCAT22(sVar6 + (short)((ulong)uVar4 >> 0x10) +
                                          (short)((ulong)uVar8 >> 0x10) + auVar18._2_2_ +
                                  auVar17._2_2_,
                                  sVar5 + (short)uVar4 + (short)uVar8 + auVar18._0_2_ +
                                  auVar17._0_2_)));
  do {
    iVar34 = (int)psVar23[-0x30];
    iVar33 = (int)psVar23[-0x28];
    iVar25 = (int)psVar23[-0x18];
    sVar5 = psVar23[-0x38];
    iVar31 = (int)psVar23[-0x20];
    iVar35 = (int)psVar23[-0x10];
    sVar6 = psVar23[-8];
    iVar27 = psVar23[-0x40] + iVar25 + (iVar33 + 0x4fec + iVar34) * 0x14 +
             (sVar5 + 0x27f6 + iVar31) * -5 + -0x75e2;
    uVar28 = ~(iVar27 >> 0x1f) & iVar27 >> 10;
    sVar7 = *psVar23;
    uVar26 = (undefined2)uVar28;
    if (0x3fe < (int)uVar28) {
      uVar26 = 0x3ff;
    }
    *param_1 = uVar26;
    iVar27 = sVar5 + iVar35 + (iVar31 + 0x4fec + iVar33) * 0x14 + (iVar25 + 0x4fec + iVar34) * -5 +
             0x51ec;
    uVar28 = ~(iVar27 >> 0x1f) & iVar27 >> 10;
    uVar26 = (undefined2)uVar28;
    if (0x3fe < (int)uVar28) {
      uVar26 = 0x3ff;
    }
    param_1[(long)param_4 >> 1] = uVar26;
    iVar27 = iVar34 + sVar6 + (iVar25 + 0x4fec + iVar31) * 0x14 + (iVar35 + 0x4fec + iVar33) * -5 +
             0x51ec;
    uVar28 = ~(iVar27 >> 0x1f) & iVar27 >> 10;
    uVar26 = (undefined2)uVar28;
    if (0x3fe < (int)uVar28) {
      uVar26 = 0x3ff;
    }
    param_1[param_4 & 0xfffffffffffffffe] = uVar26;
    iVar25 = sVar7 + iVar33 + (iVar35 + 0x4fec + iVar25) * 0x14 + (sVar6 + 0x4fec + iVar31) * -5 +
             0x51ec;
    uVar28 = ~(iVar25 >> 0x1f) & iVar25 >> 10;
    if (0x3fe < (int)uVar28) {
      uVar28 = 0x3ff;
    }
    psVar23 = psVar23 + 1;
    *(short *)((long)param_1 + (param_4 & 0xfffffffffffffffe) * 3) = (short)uVar28;
    param_1 = param_1 + 1;
    iVar29 = iVar29 + -1;
  } while (iVar29 != 0);
  return;
}

