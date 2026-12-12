/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void avg_h264_qpel8_hv_lowpass_10
               (long param_1,short *param_2,long param_3,ulong param_4,long param_5,ulong param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  short sVar7;
  uint uVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  ulong uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  undefined1 auVar26 [16];
  int iVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  uint *puVar32;
  int iVar33;
  long lVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  long lVar39;
  long lVar40;
  short sVar41;
  int iVar42;
  long lVar43;
  int iVar44;
  int iVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  
  auVar26 = _UNK_005b20e0;
  uVar29 = _UNK_005b1d70;
  sVar25 = _UNK_005b1b3e;
  sVar24 = _UNK_005b1b3c;
  sVar23 = _UNK_005b1b3a;
  sVar22 = _UNK_005b1b38;
  sVar21 = _UNK_005b1b36;
  sVar20 = _UNK_005b1b34;
  sVar19 = _UNK_005b1b32;
  sVar7 = _UNK_005b1b30;
  auVar18 = _UNK_005b1b20;
  auVar17 = _UNK_005b10a0;
  uVar16 = _UNK_005b0a60;
  auVar15 = _UNK_005b0a50;
  auVar14 = _UNK_005b0630;
  auVar13 = _UNK_005b02c0;
  puVar32 = (uint *)(param_3 + (param_6 & 0xfffffffffffffffe) * -2);
  iVar27 = 0xd;
  do {
    uVar8 = *puVar32;
    uVar9 = *(ulong *)(puVar32 + 1);
    uVar5 = *(undefined8 *)(puVar32 + 2);
    sVar41 = (short)uVar9;
    auVar54 = vpsrld_avx(ZEXT416(uVar8),0x10);
    auVar49._8_8_ = 0;
    auVar49._0_8_ = uVar9;
    auVar50 = vpsrlq_avx(auVar49,0x10);
    auVar12._0_2_ = auVar50._0_2_ + (short)uVar8;
    auVar12._2_2_ = auVar50._2_2_ + (short)(uVar8 >> 0x10);
    auVar12._4_2_ = auVar50._4_2_;
    auVar12._6_2_ = auVar50._6_2_;
    auVar12._8_2_ = auVar50._8_2_;
    auVar12._10_2_ = auVar50._10_2_;
    auVar12._12_2_ = auVar50._12_2_;
    auVar12._14_2_ = auVar50._14_2_;
    auVar11 = vpblendw_avx(ZEXT416(uVar8),auVar49,2);
    auVar52._0_2_ = (undefined2)(uVar9 >> 0x20);
    auVar52._2_2_ = auVar52._0_2_;
    auVar52._4_2_ = auVar52._0_2_;
    auVar52._6_2_ = auVar52._0_2_;
    auVar52._8_2_ = auVar52._0_2_;
    auVar52._10_2_ = auVar52._0_2_;
    auVar52._12_2_ = auVar52._0_2_;
    auVar52._14_2_ = auVar52._0_2_;
    auVar12 = vpmullw_avx(auVar12,auVar18);
    auVar54 = vpunpcklwd_avx(auVar54,auVar52);
    auVar50._0_2_ = auVar54._0_2_ + auVar11._0_2_;
    auVar50._2_2_ = auVar54._2_2_ + auVar11._2_2_;
    auVar50._4_2_ = auVar54._4_2_ + auVar11._4_2_;
    auVar50._6_2_ = auVar54._6_2_ + auVar11._6_2_;
    auVar50._8_2_ = auVar54._8_2_ + auVar11._8_2_;
    auVar50._10_2_ = auVar54._10_2_ + auVar11._10_2_;
    auVar50._12_2_ = auVar54._12_2_ + auVar11._12_2_;
    auVar50._14_2_ = auVar54._14_2_ + auVar11._14_2_;
    auVar51._8_8_ = 0;
    auVar51._0_8_ = uVar9;
    auVar54 = vpshuflw_avx(auVar51,0xed);
    auVar47._8_8_ = 0;
    auVar47._0_8_ = *(ulong *)(puVar32 + -1);
    auVar11 = vpunpcklwd_avx(auVar51,auVar47);
    auVar50 = vpmullw_avx(auVar50,auVar14);
    auVar49 = vpshufb_avx(auVar11,auVar26);
    auVar51 = vpsllq_avx(auVar12,0x10);
    auVar11._0_2_ = auVar54._0_2_ + sVar41;
    auVar11._2_2_ = auVar54._2_2_ + sVar41;
    auVar11._4_2_ = auVar54._4_2_ + sVar41;
    auVar11._6_2_ = auVar54._6_2_ + sVar41;
    auVar11._8_2_ = auVar54._8_2_ + sVar41;
    auVar11._10_2_ = auVar54._10_2_ + sVar41;
    auVar11._12_2_ = auVar54._12_2_ + sVar41;
    auVar11._14_2_ = auVar54._14_2_ + sVar41;
    uVar6 = *(ulong *)((long)puVar32 + 10);
    auVar11 = vpmullw_avx(auVar11,ZEXT416(uVar29));
    auVar50 = vpunpcklwd_avx(auVar50,auVar47);
    auVar48._8_8_ = 0;
    auVar48._0_8_ = *(ulong *)(puVar32 + -1);
    auVar12 = vpinsrw_avx(auVar48,((uVar8 >> 0x10) + (int)uVar9) * 0x14,1);
    auVar46._8_8_ = 0;
    auVar46._0_8_ = uVar16;
    auVar50 = vpshufb_avx(auVar50,auVar46);
    auVar11 = vpunpckldq_avx(auVar12,auVar11);
    uVar9 = *(ulong *)(puVar32 + 3);
    auVar54._0_2_ = (short)uVar6 + (short)uVar5;
    auVar54._2_2_ = (short)(uVar6 >> 0x10) + (short)((ulong)uVar5 >> 0x10);
    auVar54._4_2_ = (short)(uVar6 >> 0x20) + (short)((ulong)uVar5 >> 0x20);
    auVar54._6_2_ = (short)(uVar6 >> 0x30) + (short)((ulong)uVar5 >> 0x30);
    auVar54._8_8_ = 0;
    auVar12 = vpmullw_avx(auVar54,auVar15);
    auVar50 = vpunpcklqdq_avx(auVar50,auVar12);
    uVar5 = *(undefined8 *)((long)puVar32 + 6);
    auVar10._0_2_ = (short)uVar9 + (short)uVar5;
    auVar10._2_2_ = (short)(uVar9 >> 0x10) + (short)((ulong)uVar5 >> 0x10);
    auVar10._4_2_ = (short)(uVar9 >> 0x20) + (short)((ulong)uVar5 >> 0x20);
    auVar10._6_2_ = (short)(uVar9 >> 0x30) + (short)((ulong)uVar5 >> 0x30);
    auVar10._8_8_ = 0;
    auVar12 = vpmullw_avx(auVar10,auVar17);
    auVar11 = vpunpcklqdq_avx(auVar11,auVar12);
    auVar53._8_8_ = 0;
    auVar53._0_8_ = uVar9;
    auVar55._8_8_ = 0;
    auVar55._0_8_ = uVar6;
    auVar12 = vpunpcklwd_avx(auVar55,auVar53);
    auVar12 = vpshufb_avx(auVar12,auVar13);
    auVar12 = vpinsrw_avx(auVar12,(uint)(ushort)(*(short *)((long)puVar32 + -2) + sVar41) * -5,0);
    auVar12 = vpblendw_avx(auVar12,auVar51,6);
    auVar12 = vpinsrw_avx(auVar12,(uint)(ushort)puVar32[5],7);
    puVar32 = (uint *)((long)puVar32 + (param_6 & 0xfffffffffffffffe));
    *param_2 = auVar49._0_2_ + auVar11._0_2_ + auVar12._0_2_ + auVar50._0_2_ + sVar7;
    param_2[1] = auVar49._2_2_ + auVar11._2_2_ + auVar12._2_2_ + auVar50._2_2_ + sVar19;
    param_2[2] = auVar49._4_2_ + auVar11._4_2_ + auVar12._4_2_ + auVar50._4_2_ + sVar20;
    param_2[3] = auVar49._6_2_ + auVar11._6_2_ + auVar12._6_2_ + auVar50._6_2_ + sVar21;
    param_2[4] = auVar49._8_2_ + auVar11._8_2_ + auVar12._8_2_ + auVar50._8_2_ + sVar22;
    param_2[5] = auVar49._10_2_ + auVar11._10_2_ + auVar12._10_2_ + auVar50._10_2_ + sVar23;
    param_2[6] = auVar49._12_2_ + auVar11._12_2_ + auVar12._12_2_ + auVar50._12_2_ + sVar24;
    param_2[7] = auVar49._14_2_ + auVar11._14_2_ + auVar12._14_2_ + auVar50._14_2_ + sVar25;
    param_2 = param_2 + param_5;
    iVar27 = iVar27 + -1;
  } while (iVar27 != 0);
  lVar34 = 0;
  lVar39 = (long)param_4 >> 1;
  lVar1 = param_1 + lVar39 * 8;
  lVar2 = param_1 + lVar39 * 6;
  lVar3 = param_1 + lVar39 * 0xc;
  lVar4 = param_1 + (param_4 >> 1) * 4;
  lVar40 = lVar39 * 0xe + param_1;
  lVar39 = param_1 + lVar39 * 10;
  lVar43 = (param_4 & 0xfffffffffffffffe) + param_1;
  do {
    iVar37 = (int)*(short *)((long)param_2 + param_5 * -0x16 + lVar34);
    iVar33 = (int)*(short *)((long)param_2 + param_5 * -0x14 + lVar34);
    iVar42 = (int)*(short *)((long)param_2 + param_5 * -0x12 + lVar34);
    iVar38 = (int)*(short *)((long)param_2 + param_5 * -0x10 + lVar34);
    iVar35 = (int)*(short *)((long)param_2 + param_5 * -0xe + lVar34);
    iVar27 = (int)*(short *)((long)param_2 + param_5 * -0x18 + lVar34);
    iVar44 = (int)*(short *)((long)param_2 + param_5 * -0xc + lVar34);
    iVar45 = (int)*(short *)((long)param_2 + param_5 * -10 + lVar34);
    iVar36 = (int)*(short *)((long)param_2 + param_5 * -8 + lVar34);
    iVar30 = (int)*(short *)((long)param_2 + param_5 * -6 + lVar34);
    iVar31 = (int)*(short *)((long)param_2 + param_5 * -4 + lVar34);
    iVar28 = *(short *)((long)param_2 + param_5 * -0x1a + lVar34) + iVar38 +
             (iVar33 + 0x4fec + iVar37) * 0x14 + (iVar42 + 0x4fec + iVar27) * -5 + 0x51ec;
    uVar29 = ~(iVar28 >> 0x1f) & iVar28 >> 10;
    if (0x3fe < (int)uVar29) {
      uVar29 = 0x3ff;
    }
    sVar7 = *(short *)((long)param_2 + param_5 * -2 + lVar34);
    *(short *)(param_1 + lVar34) = (short)(uVar29 + 1 + (uint)*(ushort *)(param_1 + lVar34) >> 1);
    iVar27 = iVar35 + 0x51ec + iVar27 + (iVar42 + 0x4fec + iVar33) * 0x14 +
             (iVar38 + 0x4fec + iVar37) * -5;
    uVar29 = ~(iVar27 >> 0x1f) & iVar27 >> 10;
    if (0x3fe < (int)uVar29) {
      uVar29 = 0x3ff;
    }
    *(short *)(lVar43 + lVar34) = (short)(uVar29 + 1 + (uint)*(ushort *)(lVar43 + lVar34) >> 1);
    iVar27 = iVar44 + iVar37 + (iVar38 + 0x4fec + iVar42) * 0x14 + (iVar35 + 0x4fec + iVar33) * -5 +
             0x51ec;
    uVar29 = ~(iVar27 >> 0x1f) & iVar27 >> 10;
    if (0x3fe < (int)uVar29) {
      uVar29 = 0x3ff;
    }
    *(short *)(lVar4 + lVar34) = (short)(uVar29 + 1 + (uint)*(ushort *)(lVar4 + lVar34) >> 1);
    iVar27 = iVar33 + iVar45 + (iVar35 + 0x4fec + iVar38) * 0x14 + (iVar44 + 0x4fec + iVar42) * -5 +
             0x51ec;
    uVar29 = ~(iVar27 >> 0x1f) & iVar27 >> 10;
    if (0x3fe < (int)uVar29) {
      uVar29 = 0x3ff;
    }
    *(short *)(lVar2 + lVar34) = (short)(uVar29 + 1 + (uint)*(ushort *)(lVar2 + lVar34) >> 1);
    iVar27 = iVar42 + iVar36 + (iVar44 + 0x4fec + iVar35) * 0x14 + (iVar45 + 0x4fec + iVar38) * -5 +
             0x51ec;
    uVar29 = ~(iVar27 >> 0x1f) & iVar27 >> 10;
    if (0x3fe < (int)uVar29) {
      uVar29 = 0x3ff;
    }
    *(short *)(lVar1 + lVar34) = (short)(uVar29 + 1 + (uint)*(ushort *)(lVar1 + lVar34) >> 1);
    iVar27 = iVar38 + iVar30 + (iVar45 + 0x4fec + iVar44) * 0x14 + (iVar36 + 0x4fec + iVar35) * -5 +
             0x51ec;
    uVar29 = ~(iVar27 >> 0x1f) & iVar27 >> 10;
    if (0x3fe < (int)uVar29) {
      uVar29 = 0x3ff;
    }
    *(short *)(lVar39 + lVar34) = (short)(uVar29 + 1 + (uint)*(ushort *)(lVar39 + lVar34) >> 1);
    iVar27 = iVar35 + 0x51ec + iVar31 + (iVar36 + 0x4fec + iVar45) * 0x14 +
             (iVar30 + 0x4fec + iVar44) * -5;
    uVar29 = ~(iVar27 >> 0x1f) & iVar27 >> 10;
    if (0x3fe < (int)uVar29) {
      uVar29 = 0x3ff;
    }
    *(short *)(lVar3 + lVar34) = (short)(uVar29 + 1 + (uint)*(ushort *)(lVar3 + lVar34) >> 1);
    iVar27 = sVar7 + iVar44 + (iVar30 + 0x4fec + iVar36) * 0x14 + (iVar31 + 0x4fec + iVar45) * -5 +
             0x51ec;
    uVar29 = ~(iVar27 >> 0x1f) & iVar27 >> 10;
    if (0x3fe < (int)uVar29) {
      uVar29 = 0x3ff;
    }
    *(short *)(lVar40 + lVar34) = (short)(uVar29 + 1 + (uint)*(ushort *)(lVar40 + lVar34) >> 1);
    lVar34 = lVar34 + 2;
  } while ((int)lVar34 != 0x10);
  return;
}

