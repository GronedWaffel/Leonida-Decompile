/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2plane1_14BE_c(long param_1,long param_2,uint param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  ulong uVar5;
  ulong uVar6;
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  ulong uVar9;
  ulong uVar10;
  undefined2 uVar11;
  int iVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [32];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [32];
  
  auVar8 = _UNK_005e2040;
  auVar7 = _UNK_005e0bc0;
  if ((int)param_3 < 1) {
    return;
  }
  if ((ulong)(param_2 - param_1) < 0x20 || param_3 < 4) {
    uVar9 = 0;
  }
  else {
    if (param_3 < 0x10) {
      uVar10 = 0;
    }
    else {
      auVar16._4_4_ = _UNK_005e4d54;
      auVar16._0_4_ = _UNK_005e4d54;
      auVar16._8_4_ = _UNK_005e4d54;
      auVar16._12_4_ = _UNK_005e4d54;
      auVar16._16_4_ = _UNK_005e4d54;
      auVar16._20_4_ = _UNK_005e4d54;
      auVar16._24_4_ = _UNK_005e4d54;
      auVar16._28_4_ = _UNK_005e4d54;
      uVar10 = 0;
      uVar9 = (ulong)(param_3 & 0x7ffffff0);
      do {
        auVar19 = vpsraw_avx2(*(undefined1 (*) [32])(param_1 + uVar10),1);
        auVar3 = vpand_avx2(*(undefined1 (*) [32])(param_1 + uVar10),auVar7);
        auVar2._0_2_ = auVar3._0_2_ + auVar19._0_2_;
        auVar2._2_2_ = auVar3._2_2_ + auVar19._2_2_;
        auVar2._4_2_ = auVar3._4_2_ + auVar19._4_2_;
        auVar2._6_2_ = auVar3._6_2_ + auVar19._6_2_;
        auVar2._8_2_ = auVar3._8_2_ + auVar19._8_2_;
        auVar2._10_2_ = auVar3._10_2_ + auVar19._10_2_;
        auVar2._12_2_ = auVar3._12_2_ + auVar19._12_2_;
        auVar2._14_2_ = auVar3._14_2_ + auVar19._14_2_;
        auVar4._16_2_ = auVar3._16_2_ + auVar19._16_2_;
        auVar4._0_16_ = auVar2;
        auVar4._18_2_ = auVar3._18_2_ + auVar19._18_2_;
        auVar4._20_2_ = auVar3._20_2_ + auVar19._20_2_;
        auVar4._22_2_ = auVar3._22_2_ + auVar19._22_2_;
        auVar4._24_2_ = auVar3._24_2_ + auVar19._24_2_;
        auVar4._26_2_ = auVar3._26_2_ + auVar19._26_2_;
        auVar4._28_2_ = auVar3._28_2_ + auVar19._28_2_;
        auVar4._30_2_ = auVar3._30_2_ + auVar19._30_2_;
        auVar3 = vpmovsxwd_avx2(auVar2);
        auVar19 = vpmovsxwd_avx2(auVar4._16_16_);
        auVar4 = vpmaxsd_avx2(auVar3,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
        auVar3 = vpmaxsd_avx2(auVar19,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
        auVar4 = vpminsd_avx2(auVar4,auVar16);
        auVar3 = vpminsd_avx2(auVar3,auVar16);
        auVar4 = vpackusdw_avx2(auVar4,auVar3);
        auVar4 = vpermq_avx2(auVar4,0xd8);
        auVar4 = vpshufb_avx2(auVar4,auVar8);
        *(undefined1 (*) [32])(param_2 + uVar10) = auVar4;
        uVar10 = uVar10 + 0x20;
      } while ((param_3 >> 4) << 5 != uVar10);
      if ((param_3 & 0x7ffffff0) == param_3) {
        return;
      }
      uVar10 = uVar9;
      if ((param_3 & 0xc) == 0) goto code_r0x0034a590;
    }
    uVar6 = _UNK_005b1300;
    uVar5 = _UNK_005b0140;
    auVar15._4_4_ = _UNK_005e4d54;
    auVar15._0_4_ = _UNK_005e4d54;
    auVar15._8_4_ = _UNK_005e4d54;
    auVar15._12_4_ = _UNK_005e4d54;
    uVar9 = (ulong)(param_3 & 0x7ffffffc);
    do {
      auVar17._8_8_ = 0;
      auVar17._0_8_ = *(ulong *)(param_1 + uVar10 * 2);
      auVar18 = vpsraw_avx(auVar17,1);
      auVar14._8_8_ = 0;
      auVar14._0_8_ = uVar6;
      auVar2 = vpand_avx(auVar17,auVar14);
      auVar1._0_2_ = auVar2._0_2_ + auVar18._0_2_;
      auVar1._2_2_ = auVar2._2_2_ + auVar18._2_2_;
      auVar1._4_2_ = auVar2._4_2_ + auVar18._4_2_;
      auVar1._6_2_ = auVar2._6_2_ + auVar18._6_2_;
      auVar1._8_2_ = auVar2._8_2_ + auVar18._8_2_;
      auVar1._10_2_ = auVar2._10_2_ + auVar18._10_2_;
      auVar1._12_2_ = auVar2._12_2_ + auVar18._12_2_;
      auVar1._14_2_ = auVar2._14_2_ + auVar18._14_2_;
      auVar2 = vpmovsxwd_avx(auVar1);
      auVar2 = vpmaxsd_avx(auVar2,(undefined1  [16])0x0);
      auVar2 = vpminsd_avx(auVar2,auVar15);
      auVar18._8_8_ = 0;
      auVar18._0_8_ = uVar5;
      auVar2 = vpshufb_avx(auVar2,auVar18);
      *(long *)(param_2 + uVar10 * 2) = auVar2._0_8_;
      uVar10 = uVar10 + 4;
    } while (uVar9 != uVar10);
    if ((param_3 & 0x7ffffffc) == param_3) {
      return;
    }
  }
code_r0x0034a590:
  do {
    iVar12 = *(short *)(param_1 + uVar9 * 2) + 1;
    uVar13 = ~(iVar12 >> 0x1f) & iVar12 >> 1;
    uVar11 = (undefined2)uVar13;
    if (0x3ffe < (int)uVar13) {
      uVar11 = 0x3fff;
    }
    uVar11 = swap_bytes(uVar11);
    *(undefined2 *)(param_2 + uVar9 * 2) = uVar11;
    uVar9 = uVar9 + 1;
  } while (param_3 != uVar9);
  return;
}

