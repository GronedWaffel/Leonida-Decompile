/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void put_h264_qpel8_hv_lowpass_10
               (long param_1,short *param_2,long param_3,ulong param_4,long param_5,ulong param_6)

{
  undefined8 uVar1;
  ulong uVar2;
  short sVar3;
  uint uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  undefined1 auVar22 [16];
  undefined2 uVar23;
  int iVar24;
  int iVar25;
  uint *puVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  short sVar34;
  int iVar35;
  uint uVar36;
  long lVar37;
  long lVar38;
  int iVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  
  auVar22 = _UNK_005b20e0;
  uVar36 = _UNK_005b1d70;
  sVar21 = _UNK_005b1b3e;
  sVar20 = _UNK_005b1b3c;
  sVar19 = _UNK_005b1b3a;
  sVar18 = _UNK_005b1b38;
  sVar17 = _UNK_005b1b36;
  sVar16 = _UNK_005b1b34;
  sVar15 = _UNK_005b1b32;
  sVar3 = _UNK_005b1b30;
  auVar14 = _UNK_005b1b20;
  auVar13 = _UNK_005b10a0;
  uVar12 = _UNK_005b0a60;
  auVar11 = _UNK_005b0a50;
  auVar10 = _UNK_005b0630;
  auVar9 = _UNK_005b02c0;
  puVar26 = (uint *)(param_3 + (param_6 & 0xfffffffffffffffe) * -2);
  iVar24 = 0xd;
  do {
    uVar4 = *puVar26;
    uVar5 = *(ulong *)(puVar26 + 1);
    uVar1 = *(undefined8 *)(puVar26 + 2);
    sVar34 = (short)uVar5;
    auVar48 = vpsrld_avx(ZEXT416(uVar4),0x10);
    auVar43._8_8_ = 0;
    auVar43._0_8_ = uVar5;
    auVar44 = vpsrlq_avx(auVar43,0x10);
    auVar8._0_2_ = auVar44._0_2_ + (short)uVar4;
    auVar8._2_2_ = auVar44._2_2_ + (short)(uVar4 >> 0x10);
    auVar8._4_2_ = auVar44._4_2_;
    auVar8._6_2_ = auVar44._6_2_;
    auVar8._8_2_ = auVar44._8_2_;
    auVar8._10_2_ = auVar44._10_2_;
    auVar8._12_2_ = auVar44._12_2_;
    auVar8._14_2_ = auVar44._14_2_;
    auVar7 = vpblendw_avx(ZEXT416(uVar4),auVar43,2);
    auVar46._0_2_ = (undefined2)(uVar5 >> 0x20);
    auVar46._2_2_ = auVar46._0_2_;
    auVar46._4_2_ = auVar46._0_2_;
    auVar46._6_2_ = auVar46._0_2_;
    auVar46._8_2_ = auVar46._0_2_;
    auVar46._10_2_ = auVar46._0_2_;
    auVar46._12_2_ = auVar46._0_2_;
    auVar46._14_2_ = auVar46._0_2_;
    auVar8 = vpmullw_avx(auVar8,auVar14);
    auVar48 = vpunpcklwd_avx(auVar48,auVar46);
    auVar44._0_2_ = auVar48._0_2_ + auVar7._0_2_;
    auVar44._2_2_ = auVar48._2_2_ + auVar7._2_2_;
    auVar44._4_2_ = auVar48._4_2_ + auVar7._4_2_;
    auVar44._6_2_ = auVar48._6_2_ + auVar7._6_2_;
    auVar44._8_2_ = auVar48._8_2_ + auVar7._8_2_;
    auVar44._10_2_ = auVar48._10_2_ + auVar7._10_2_;
    auVar44._12_2_ = auVar48._12_2_ + auVar7._12_2_;
    auVar44._14_2_ = auVar48._14_2_ + auVar7._14_2_;
    auVar45._8_8_ = 0;
    auVar45._0_8_ = uVar5;
    auVar48 = vpshuflw_avx(auVar45,0xed);
    auVar41._8_8_ = 0;
    auVar41._0_8_ = *(ulong *)(puVar26 + -1);
    auVar7 = vpunpcklwd_avx(auVar45,auVar41);
    auVar44 = vpmullw_avx(auVar44,auVar10);
    auVar43 = vpshufb_avx(auVar7,auVar22);
    auVar45 = vpsllq_avx(auVar8,0x10);
    auVar7._0_2_ = auVar48._0_2_ + sVar34;
    auVar7._2_2_ = auVar48._2_2_ + sVar34;
    auVar7._4_2_ = auVar48._4_2_ + sVar34;
    auVar7._6_2_ = auVar48._6_2_ + sVar34;
    auVar7._8_2_ = auVar48._8_2_ + sVar34;
    auVar7._10_2_ = auVar48._10_2_ + sVar34;
    auVar7._12_2_ = auVar48._12_2_ + sVar34;
    auVar7._14_2_ = auVar48._14_2_ + sVar34;
    uVar2 = *(ulong *)((long)puVar26 + 10);
    auVar7 = vpmullw_avx(auVar7,ZEXT416(uVar36));
    auVar44 = vpunpcklwd_avx(auVar44,auVar41);
    auVar42._8_8_ = 0;
    auVar42._0_8_ = *(ulong *)(puVar26 + -1);
    auVar8 = vpinsrw_avx(auVar42,((uVar4 >> 0x10) + (int)uVar5) * 0x14,1);
    auVar40._8_8_ = 0;
    auVar40._0_8_ = uVar12;
    auVar44 = vpshufb_avx(auVar44,auVar40);
    auVar7 = vpunpckldq_avx(auVar8,auVar7);
    uVar5 = *(ulong *)(puVar26 + 3);
    auVar48._0_2_ = (short)uVar2 + (short)uVar1;
    auVar48._2_2_ = (short)(uVar2 >> 0x10) + (short)((ulong)uVar1 >> 0x10);
    auVar48._4_2_ = (short)(uVar2 >> 0x20) + (short)((ulong)uVar1 >> 0x20);
    auVar48._6_2_ = (short)(uVar2 >> 0x30) + (short)((ulong)uVar1 >> 0x30);
    auVar48._8_8_ = 0;
    auVar8 = vpmullw_avx(auVar48,auVar11);
    auVar44 = vpunpcklqdq_avx(auVar44,auVar8);
    uVar1 = *(undefined8 *)((long)puVar26 + 6);
    auVar6._0_2_ = (short)uVar5 + (short)uVar1;
    auVar6._2_2_ = (short)(uVar5 >> 0x10) + (short)((ulong)uVar1 >> 0x10);
    auVar6._4_2_ = (short)(uVar5 >> 0x20) + (short)((ulong)uVar1 >> 0x20);
    auVar6._6_2_ = (short)(uVar5 >> 0x30) + (short)((ulong)uVar1 >> 0x30);
    auVar6._8_8_ = 0;
    auVar8 = vpmullw_avx(auVar6,auVar13);
    auVar7 = vpunpcklqdq_avx(auVar7,auVar8);
    auVar47._8_8_ = 0;
    auVar47._0_8_ = uVar5;
    auVar49._8_8_ = 0;
    auVar49._0_8_ = uVar2;
    auVar8 = vpunpcklwd_avx(auVar49,auVar47);
    auVar8 = vpshufb_avx(auVar8,auVar9);
    auVar8 = vpinsrw_avx(auVar8,(uint)(ushort)(*(short *)((long)puVar26 + -2) + sVar34) * -5,0);
    auVar8 = vpblendw_avx(auVar8,auVar45,6);
    auVar8 = vpinsrw_avx(auVar8,(uint)(ushort)puVar26[5],7);
    puVar26 = (uint *)((long)puVar26 + (param_6 & 0xfffffffffffffffe));
    *param_2 = auVar43._0_2_ + auVar7._0_2_ + auVar8._0_2_ + auVar44._0_2_ + sVar3;
    param_2[1] = auVar43._2_2_ + auVar7._2_2_ + auVar8._2_2_ + auVar44._2_2_ + sVar15;
    param_2[2] = auVar43._4_2_ + auVar7._4_2_ + auVar8._4_2_ + auVar44._4_2_ + sVar16;
    param_2[3] = auVar43._6_2_ + auVar7._6_2_ + auVar8._6_2_ + auVar44._6_2_ + sVar17;
    param_2[4] = auVar43._8_2_ + auVar7._8_2_ + auVar8._8_2_ + auVar44._8_2_ + sVar18;
    param_2[5] = auVar43._10_2_ + auVar7._10_2_ + auVar8._10_2_ + auVar44._10_2_ + sVar19;
    param_2[6] = auVar43._12_2_ + auVar7._12_2_ + auVar8._12_2_ + auVar44._12_2_ + sVar20;
    param_2[7] = auVar43._14_2_ + auVar7._14_2_ + auVar8._14_2_ + auVar44._14_2_ + sVar21;
    param_2 = param_2 + param_5;
    iVar24 = iVar24 + -1;
  } while (iVar24 != 0);
  lVar38 = 0;
  lVar37 = (long)param_4 >> 1;
  do {
    iVar27 = (int)*(short *)((long)param_2 + param_5 * -0x16 + lVar38);
    iVar33 = (int)*(short *)((long)param_2 + param_5 * -8 + lVar38);
    iVar29 = (int)*(short *)((long)param_2 + param_5 * -0x14 + lVar38);
    iVar30 = (int)*(short *)((long)param_2 + param_5 * -6 + lVar38);
    iVar32 = (int)*(short *)((long)param_2 + param_5 * -0x12 + lVar38);
    iVar25 = (int)*(short *)((long)param_2 + param_5 * -0x10 + lVar38);
    iVar24 = (int)*(short *)((long)param_2 + param_5 * -0x18 + lVar38);
    iVar31 = (int)*(short *)((long)param_2 + param_5 * -4 + lVar38);
    iVar28 = (int)*(short *)((long)param_2 + param_5 * -0xe + lVar38);
    iVar35 = *(short *)((long)param_2 + param_5 * -0x1a + lVar38) + iVar25 +
             (iVar29 + 0x4fec + iVar27) * 0x14 + (iVar32 + 0x4fec + iVar24) * -5 + 0x51ec;
    iVar39 = (int)*(short *)((long)param_2 + param_5 * -0xc + lVar38);
    uVar36 = ~(iVar35 >> 0x1f) & iVar35 >> 10;
    if (0x3fe < (int)uVar36) {
      uVar36 = 0x3ff;
    }
    iVar35 = (int)*(short *)((long)param_2 + param_5 * -10 + lVar38);
    sVar3 = *(short *)((long)param_2 + param_5 * -2 + lVar38);
    *(short *)(param_1 + lVar38) = (short)uVar36;
    iVar24 = iVar28 + 0x51ec + iVar24 + (iVar32 + 0x4fec + iVar29) * 0x14 +
             (iVar25 + 0x4fec + iVar27) * -5;
    uVar36 = ~(iVar24 >> 0x1f) & iVar24 >> 10;
    uVar23 = (undefined2)uVar36;
    if (0x3fe < (int)uVar36) {
      uVar23 = 0x3ff;
    }
    *(undefined2 *)((param_4 & 0xfffffffffffffffe) + param_1 + lVar38) = uVar23;
    iVar24 = iVar39 + iVar27 + (iVar25 + 0x4fec + iVar32) * 0x14 + (iVar28 + 0x4fec + iVar29) * -5 +
             0x51ec;
    uVar36 = ~(iVar24 >> 0x1f) & iVar24 >> 10;
    uVar23 = (undefined2)uVar36;
    if (0x3fe < (int)uVar36) {
      uVar23 = 0x3ff;
    }
    *(undefined2 *)(param_1 + (param_4 >> 1) * 4 + lVar38) = uVar23;
    iVar24 = iVar29 + iVar35 + (iVar28 + 0x4fec + iVar25) * 0x14 + (iVar39 + 0x4fec + iVar32) * -5 +
             0x51ec;
    uVar36 = ~(iVar24 >> 0x1f) & iVar24 >> 10;
    uVar23 = (undefined2)uVar36;
    if (0x3fe < (int)uVar36) {
      uVar23 = 0x3ff;
    }
    *(undefined2 *)(param_1 + lVar37 * 6 + lVar38) = uVar23;
    iVar24 = iVar32 + iVar33 + (iVar39 + 0x4fec + iVar28) * 0x14 + (iVar35 + 0x4fec + iVar25) * -5 +
             0x51ec;
    uVar36 = ~(iVar24 >> 0x1f) & iVar24 >> 10;
    uVar23 = (undefined2)uVar36;
    if (0x3fe < (int)uVar36) {
      uVar23 = 0x3ff;
    }
    *(undefined2 *)(param_1 + lVar37 * 8 + lVar38) = uVar23;
    iVar24 = iVar25 + iVar30 + (iVar35 + 0x4fec + iVar39) * 0x14 + (iVar33 + 0x4fec + iVar28) * -5 +
             0x51ec;
    uVar36 = ~(iVar24 >> 0x1f) & iVar24 >> 10;
    uVar23 = (undefined2)uVar36;
    if (0x3fe < (int)uVar36) {
      uVar23 = 0x3ff;
    }
    *(undefined2 *)(param_1 + lVar37 * 10 + lVar38) = uVar23;
    iVar24 = iVar28 + 0x51ec + iVar31 + (iVar33 + 0x4fec + iVar35) * 0x14 +
             (iVar30 + 0x4fec + iVar39) * -5;
    uVar36 = ~(iVar24 >> 0x1f) & iVar24 >> 10;
    uVar23 = (undefined2)uVar36;
    if (0x3fe < (int)uVar36) {
      uVar23 = 0x3ff;
    }
    *(undefined2 *)(param_1 + lVar37 * 0xc + lVar38) = uVar23;
    iVar24 = sVar3 + iVar39 + (iVar30 + 0x4fec + iVar33) * 0x14 + (iVar31 + 0x4fec + iVar35) * -5 +
             0x51ec;
    uVar36 = ~(iVar24 >> 0x1f) & iVar24 >> 10;
    uVar23 = (undefined2)uVar36;
    if (0x3fe < (int)uVar36) {
      uVar23 = 0x3ff;
    }
    *(undefined2 *)(lVar37 * 0xe + param_1 + lVar38) = uVar23;
    lVar38 = lVar38 + 2;
  } while ((int)lVar38 != 0x10);
  return;
}

