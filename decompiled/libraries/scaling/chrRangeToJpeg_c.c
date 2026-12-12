/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void chrRangeToJpeg_c(ulong param_1,ulong param_2,uint param_3,ushort param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [16];
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  undefined1 auVar15 [16];
  undefined1 auVar17 [16];
  undefined1 auVar16 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  
  if ((int)param_3 < 1) {
    return;
  }
  uVar7 = (ulong)param_3;
  uVar6 = CONCAT22(0,param_4);
  if ((param_3 < 4) || (param_1 < param_2 + uVar7 * 2 && param_2 < param_1 + uVar7 * 2)) {
    uVar8 = 0;
  }
  else {
    if (param_3 < 0x10) {
      uVar9 = 0;
    }
    else {
      auVar16._4_4_ = _UNK_005e4c24;
      auVar16._0_4_ = _UNK_005e4c24;
      auVar16._8_4_ = _UNK_005e4c24;
      auVar16._12_4_ = _UNK_005e4c24;
      auVar16._16_4_ = _UNK_005e4c24;
      auVar16._20_4_ = _UNK_005e4c24;
      auVar16._24_4_ = _UNK_005e4c24;
      auVar16._28_4_ = _UNK_005e4c24;
      auVar14._4_2_ = param_4;
      auVar14._0_4_ = uVar6;
      auVar14._6_2_ = 0;
      auVar14._8_2_ = param_4;
      auVar14._10_2_ = 0;
      auVar14._12_2_ = param_4;
      auVar14._14_2_ = 0;
      auVar14._16_2_ = param_4;
      auVar14._18_2_ = 0;
      auVar14._20_2_ = param_4;
      auVar14._22_2_ = 0;
      auVar14._24_2_ = param_4;
      auVar14._26_2_ = 0;
      auVar14._28_2_ = param_4;
      auVar14._30_2_ = 0;
      uVar9 = 0;
      uVar8 = (ulong)(param_3 & 0x7ffffff0);
      do {
        auVar19 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_1 + uVar9));
        auVar3 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_1 + 0x10 + uVar9));
        auVar4 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + uVar9));
        auVar18 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + 0x10 + uVar9));
        auVar20 = vpmulld_avx2(auVar14,auVar3);
        auVar3 = vpmulld_avx2(auVar14,auVar19);
        auVar21 = vpmulld_avx2(auVar14,auVar18);
        auVar18 = vpmulld_avx2(auVar14,auVar4);
        auVar19._0_4_ = auVar3._0_4_ + param_5;
        auVar19._4_4_ = auVar3._4_4_ + param_5;
        auVar19._8_4_ = auVar3._8_4_ + param_5;
        auVar19._12_4_ = auVar3._12_4_ + param_5;
        auVar19._16_4_ = auVar3._16_4_ + param_5;
        auVar19._20_4_ = auVar3._20_4_ + param_5;
        auVar19._24_4_ = auVar3._24_4_ + param_5;
        auVar19._28_4_ = auVar3._28_4_ + param_5;
        auVar3._0_4_ = auVar20._0_4_ + param_5;
        auVar3._4_4_ = auVar20._4_4_ + param_5;
        auVar3._8_4_ = auVar20._8_4_ + param_5;
        auVar3._12_4_ = auVar20._12_4_ + param_5;
        auVar3._16_4_ = auVar20._16_4_ + param_5;
        auVar3._20_4_ = auVar20._20_4_ + param_5;
        auVar3._24_4_ = auVar20._24_4_ + param_5;
        auVar3._28_4_ = auVar20._28_4_ + param_5;
        auVar4._0_4_ = auVar18._0_4_ + param_5;
        auVar4._4_4_ = auVar18._4_4_ + param_5;
        auVar4._8_4_ = auVar18._8_4_ + param_5;
        auVar4._12_4_ = auVar18._12_4_ + param_5;
        auVar4._16_4_ = auVar18._16_4_ + param_5;
        auVar4._20_4_ = auVar18._20_4_ + param_5;
        auVar4._24_4_ = auVar18._24_4_ + param_5;
        auVar4._28_4_ = auVar18._28_4_ + param_5;
        auVar18._0_4_ = auVar21._0_4_ + param_5;
        auVar18._4_4_ = auVar21._4_4_ + param_5;
        auVar18._8_4_ = auVar21._8_4_ + param_5;
        auVar18._12_4_ = auVar21._12_4_ + param_5;
        auVar18._16_4_ = auVar21._16_4_ + param_5;
        auVar18._20_4_ = auVar21._20_4_ + param_5;
        auVar18._24_4_ = auVar21._24_4_ + param_5;
        auVar18._28_4_ = auVar21._28_4_ + param_5;
        auVar20 = vpsrad_avx2(auVar3,0xe);
        auVar19 = vpsrad_avx2(auVar19,0xe);
        auVar22 = vpsrad_avx2(auVar18,0xe);
        auVar21 = vpsrad_avx2(auVar4,0xe);
        auVar3 = vpminsd_avx2(auVar19,auVar16);
        auVar19 = vpminsd_avx2(auVar20,auVar16);
        auVar18 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
        auVar19 = vpblendw_avx2(auVar19,auVar18,0xaa);
        auVar3 = vpblendw_avx2(auVar3,auVar18,0xaa);
        auVar19 = vpackusdw_avx2(auVar3,auVar19);
        auVar3 = vpminsd_avx2(auVar22,auVar16);
        auVar4 = vpermq_avx2(auVar19,0xd8);
        auVar19 = vpblendw_avx2(auVar3,auVar18,0xaa);
        *(undefined1 (*) [32])(param_1 + uVar9) = auVar4;
        auVar3 = vpminsd_avx2(auVar21,auVar16);
        auVar3 = vpblendw_avx2(auVar3,auVar18,0xaa);
        auVar19 = vpackusdw_avx2(auVar3,auVar19);
        auVar19 = vpermq_avx2(auVar19,0xd8);
        *(undefined1 (*) [32])(param_2 + uVar9) = auVar19;
        uVar9 = uVar9 + 0x20;
      } while ((param_3 >> 4) << 5 != uVar9);
      if ((param_3 & 0x7ffffff0) == param_3) {
        return;
      }
      uVar9 = uVar8;
      if ((param_3 & 0xc) == 0) goto code_r0x0033a0a0;
    }
    auVar5 = _UNK_005b00e0;
    auVar13._4_4_ = _UNK_005e4c24;
    auVar13._0_4_ = _UNK_005e4c24;
    auVar13._8_4_ = _UNK_005e4c24;
    auVar13._12_4_ = _UNK_005e4c24;
    auVar12._4_2_ = param_4;
    auVar12._0_4_ = uVar6;
    auVar12._6_2_ = 0;
    auVar12._8_2_ = param_4;
    auVar12._10_2_ = 0;
    auVar12._12_2_ = param_4;
    auVar12._14_2_ = 0;
    uVar8 = (ulong)(param_3 & 0x7ffffffc);
    do {
      auVar15._8_8_ = 0;
      auVar15._0_8_ = *(ulong *)(param_1 + uVar9 * 2);
      auVar15 = vpmovsxwd_avx(auVar15);
      auVar17._8_8_ = 0;
      auVar17._0_8_ = *(ulong *)(param_2 + uVar9 * 2);
      auVar17 = vpmovsxwd_avx(auVar17);
      auVar15 = vpmulld_avx(auVar12,auVar15);
      auVar17 = vpmulld_avx(auVar12,auVar17);
      auVar1._0_4_ = auVar15._0_4_ + param_5;
      auVar1._4_4_ = auVar15._4_4_ + param_5;
      auVar1._8_4_ = auVar15._8_4_ + param_5;
      auVar1._12_4_ = auVar15._12_4_ + param_5;
      auVar2._0_4_ = auVar17._0_4_ + param_5;
      auVar2._4_4_ = auVar17._4_4_ + param_5;
      auVar2._8_4_ = auVar17._8_4_ + param_5;
      auVar2._12_4_ = auVar17._12_4_ + param_5;
      auVar15 = vpsrad_avx(auVar1,0xe);
      auVar17 = vpsrad_avx(auVar2,0xe);
      auVar15 = vpminsd_avx(auVar15,auVar13);
      auVar15 = vpshufb_avx(auVar15,auVar5);
      *(long *)(param_1 + uVar9 * 2) = auVar15._0_8_;
      auVar15 = vpminsd_avx(auVar17,auVar13);
      auVar15 = vpshufb_avx(auVar15,auVar5);
      *(long *)(param_2 + uVar9 * 2) = auVar15._0_8_;
      uVar9 = uVar9 + 4;
    } while (uVar8 != uVar9);
    if ((param_3 & 0x7ffffffc) == param_3) {
      return;
    }
  }
code_r0x0033a0a0:
  do {
    iVar10 = (int)((int)*(short *)(param_1 + uVar8 * 2) * uVar6 + param_5) >> 0xe;
    iVar11 = (int)((int)*(short *)(param_2 + uVar8 * 2) * uVar6 + param_5) >> 0xe;
    if (0x7ffe < iVar10) {
      iVar10 = 0x7fff;
    }
    if (0x7ffe < iVar11) {
      iVar11 = 0x7fff;
    }
    *(short *)(param_1 + uVar8 * 2) = (short)iVar10;
    *(short *)(param_2 + uVar8 * 2) = (short)iVar11;
    uVar8 = uVar8 + 1;
  } while (uVar7 != uVar8);
  return;
}

