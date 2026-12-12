/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lumRangeToJpeg_c(long param_1,uint param_2,ushort param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  
  if ((int)param_2 < 1) {
    return;
  }
  uVar4 = CONCAT22(0,param_3);
  if (param_2 < 4) {
    uVar5 = 0;
  }
  else {
    if (param_2 < 0x10) {
      uVar6 = 0;
    }
    else {
      auVar14._4_4_ = _UNK_005e4c24;
      auVar14._0_4_ = _UNK_005e4c24;
      auVar14._8_4_ = _UNK_005e4c24;
      auVar14._12_4_ = _UNK_005e4c24;
      auVar14._16_4_ = _UNK_005e4c24;
      auVar14._20_4_ = _UNK_005e4c24;
      auVar14._24_4_ = _UNK_005e4c24;
      auVar14._28_4_ = _UNK_005e4c24;
      auVar11._4_2_ = param_3;
      auVar11._0_4_ = uVar4;
      auVar11._6_2_ = 0;
      auVar11._8_2_ = param_3;
      auVar11._10_2_ = 0;
      auVar11._12_2_ = param_3;
      auVar11._14_2_ = 0;
      auVar11._16_2_ = param_3;
      auVar11._18_2_ = 0;
      auVar11._20_2_ = param_3;
      auVar11._22_2_ = 0;
      auVar11._24_2_ = param_3;
      auVar11._26_2_ = 0;
      auVar11._28_2_ = param_3;
      auVar11._30_2_ = 0;
      uVar6 = 0;
      uVar5 = (ulong)(param_2 & 0x7ffffff0);
      do {
        auVar15 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_1 + uVar6));
        auVar2 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_1 + 0x10 + uVar6));
        auVar16 = vpmulld_avx2(auVar11,auVar2);
        auVar2 = vpmulld_avx2(auVar11,auVar15);
        auVar15._0_4_ = auVar2._0_4_ + param_4;
        auVar15._4_4_ = auVar2._4_4_ + param_4;
        auVar15._8_4_ = auVar2._8_4_ + param_4;
        auVar15._12_4_ = auVar2._12_4_ + param_4;
        auVar15._16_4_ = auVar2._16_4_ + param_4;
        auVar15._20_4_ = auVar2._20_4_ + param_4;
        auVar15._24_4_ = auVar2._24_4_ + param_4;
        auVar15._28_4_ = auVar2._28_4_ + param_4;
        auVar2._0_4_ = auVar16._0_4_ + param_4;
        auVar2._4_4_ = auVar16._4_4_ + param_4;
        auVar2._8_4_ = auVar16._8_4_ + param_4;
        auVar2._12_4_ = auVar16._12_4_ + param_4;
        auVar2._16_4_ = auVar16._16_4_ + param_4;
        auVar2._20_4_ = auVar16._20_4_ + param_4;
        auVar2._24_4_ = auVar16._24_4_ + param_4;
        auVar2._28_4_ = auVar16._28_4_ + param_4;
        auVar16 = vpsrad_avx2(auVar2,0xe);
        auVar15 = vpsrad_avx2(auVar15,0xe);
        auVar2 = vpminsd_avx2(auVar15,auVar14);
        auVar15 = vpminsd_avx2(auVar16,auVar14);
        auVar15 = vpblendw_avx2(auVar15,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar2 = vpblendw_avx2(auVar2,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar15 = vpackusdw_avx2(auVar2,auVar15);
        auVar15 = vpermq_avx2(auVar15,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar6) = auVar15;
        uVar6 = uVar6 + 0x20;
      } while ((param_2 >> 4) << 5 != uVar6);
      if ((param_2 & 0x7ffffff0) == param_2) {
        return;
      }
      uVar6 = uVar5;
      if ((param_2 & 0xc) == 0) goto code_r0x0033a030;
    }
    uVar3 = _UNK_005b1c50;
    auVar10._4_4_ = _UNK_005e4c24;
    auVar10._0_4_ = _UNK_005e4c24;
    auVar10._8_4_ = _UNK_005e4c24;
    auVar10._12_4_ = _UNK_005e4c24;
    auVar9._4_2_ = param_3;
    auVar9._0_4_ = uVar4;
    auVar9._6_2_ = 0;
    auVar9._8_2_ = param_3;
    auVar9._10_2_ = 0;
    auVar9._12_2_ = param_3;
    auVar9._14_2_ = 0;
    uVar5 = (ulong)(param_2 & 0x7ffffffc);
    do {
      auVar13._8_8_ = 0;
      auVar13._0_8_ = *(ulong *)(param_1 + uVar6 * 2);
      auVar13 = vpmovsxwd_avx(auVar13);
      auVar13 = vpmulld_avx(auVar9,auVar13);
      auVar1._0_4_ = auVar13._0_4_ + param_4;
      auVar1._4_4_ = auVar13._4_4_ + param_4;
      auVar1._8_4_ = auVar13._8_4_ + param_4;
      auVar1._12_4_ = auVar13._12_4_ + param_4;
      auVar13 = vpsrad_avx(auVar1,0xe);
      auVar13 = vpminsd_avx(auVar13,auVar10);
      auVar12._8_8_ = 0;
      auVar12._0_8_ = uVar3;
      auVar13 = vpshufb_avx(auVar13,auVar12);
      *(long *)(param_1 + uVar6 * 2) = auVar13._0_8_;
      uVar6 = uVar6 + 4;
    } while (uVar5 != uVar6);
    if ((param_2 & 0x7ffffffc) == param_2) {
      return;
    }
  }
code_r0x0033a030:
  do {
    iVar8 = (int)((int)*(short *)(param_1 + uVar5 * 2) * uVar4 + param_4) >> 0xe;
    uVar7 = (undefined2)iVar8;
    if (0x7ffe < iVar8) {
      uVar7 = 0x7fff;
    }
    *(undefined2 *)(param_1 + uVar5 * 2) = uVar7;
    uVar5 = uVar5 + 1;
  } while (param_2 != uVar5);
  return;
}

