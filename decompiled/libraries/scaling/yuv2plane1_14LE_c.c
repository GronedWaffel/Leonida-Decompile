/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2plane1_14LE_c(long param_1,long param_2,uint param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  ulong uVar5;
  undefined1 auVar6 [32];
  ulong uVar7;
  ulong uVar8;
  undefined2 uVar9;
  int iVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [32];
  
  auVar6 = _UNK_005e0bc0;
  if ((int)param_3 < 1) {
    return;
  }
  if ((ulong)(param_2 - param_1) < 0x20 || param_3 < 4) {
    uVar7 = 0;
  }
  else {
    if (param_3 < 0x10) {
      uVar8 = 0;
    }
    else {
      auVar14._4_4_ = _UNK_005e4d54;
      auVar14._0_4_ = _UNK_005e4d54;
      auVar14._8_4_ = _UNK_005e4d54;
      auVar14._12_4_ = _UNK_005e4d54;
      auVar14._16_4_ = _UNK_005e4d54;
      auVar14._20_4_ = _UNK_005e4d54;
      auVar14._24_4_ = _UNK_005e4d54;
      auVar14._28_4_ = _UNK_005e4d54;
      uVar8 = 0;
      uVar7 = (ulong)(param_3 & 0x7ffffff0);
      do {
        auVar17 = vpsraw_avx2(*(undefined1 (*) [32])(param_1 + uVar8),1);
        auVar3 = vpand_avx2(*(undefined1 (*) [32])(param_1 + uVar8),auVar6);
        auVar2._0_2_ = auVar3._0_2_ + auVar17._0_2_;
        auVar2._2_2_ = auVar3._2_2_ + auVar17._2_2_;
        auVar2._4_2_ = auVar3._4_2_ + auVar17._4_2_;
        auVar2._6_2_ = auVar3._6_2_ + auVar17._6_2_;
        auVar2._8_2_ = auVar3._8_2_ + auVar17._8_2_;
        auVar2._10_2_ = auVar3._10_2_ + auVar17._10_2_;
        auVar2._12_2_ = auVar3._12_2_ + auVar17._12_2_;
        auVar2._14_2_ = auVar3._14_2_ + auVar17._14_2_;
        auVar4._16_2_ = auVar3._16_2_ + auVar17._16_2_;
        auVar4._0_16_ = auVar2;
        auVar4._18_2_ = auVar3._18_2_ + auVar17._18_2_;
        auVar4._20_2_ = auVar3._20_2_ + auVar17._20_2_;
        auVar4._22_2_ = auVar3._22_2_ + auVar17._22_2_;
        auVar4._24_2_ = auVar3._24_2_ + auVar17._24_2_;
        auVar4._26_2_ = auVar3._26_2_ + auVar17._26_2_;
        auVar4._28_2_ = auVar3._28_2_ + auVar17._28_2_;
        auVar4._30_2_ = auVar3._30_2_ + auVar17._30_2_;
        auVar3 = vpmovsxwd_avx2(auVar2);
        auVar17 = vpmovsxwd_avx2(auVar4._16_16_);
        auVar4 = vpmaxsd_avx2(auVar3,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
        auVar3 = vpmaxsd_avx2(auVar17,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
        auVar4 = vpminsd_avx2(auVar4,auVar14);
        auVar3 = vpminsd_avx2(auVar3,auVar14);
        auVar4 = vpackusdw_avx2(auVar4,auVar3);
        auVar4 = vpermq_avx2(auVar4,0xd8);
        *(undefined1 (*) [32])(param_2 + uVar8) = auVar4;
        uVar8 = uVar8 + 0x20;
      } while ((param_3 >> 4) << 5 != uVar8);
      if ((param_3 & 0x7ffffff0) == param_3) {
        return;
      }
      uVar8 = uVar7;
      if ((param_3 & 0xc) == 0) goto code_r0x0034a6f0;
    }
    uVar5 = _UNK_005b1300;
    auVar13._4_4_ = _UNK_005e4d54;
    auVar13._0_4_ = _UNK_005e4d54;
    auVar13._8_4_ = _UNK_005e4d54;
    auVar13._12_4_ = _UNK_005e4d54;
    uVar7 = (ulong)(param_3 & 0x7ffffffc);
    do {
      auVar15._8_8_ = 0;
      auVar15._0_8_ = *(ulong *)(param_1 + uVar8 * 2);
      auVar16 = vpsraw_avx(auVar15,1);
      auVar12._8_8_ = 0;
      auVar12._0_8_ = uVar5;
      auVar2 = vpand_avx(auVar15,auVar12);
      auVar1._0_2_ = auVar2._0_2_ + auVar16._0_2_;
      auVar1._2_2_ = auVar2._2_2_ + auVar16._2_2_;
      auVar1._4_2_ = auVar2._4_2_ + auVar16._4_2_;
      auVar1._6_2_ = auVar2._6_2_ + auVar16._6_2_;
      auVar1._8_2_ = auVar2._8_2_ + auVar16._8_2_;
      auVar1._10_2_ = auVar2._10_2_ + auVar16._10_2_;
      auVar1._12_2_ = auVar2._12_2_ + auVar16._12_2_;
      auVar1._14_2_ = auVar2._14_2_ + auVar16._14_2_;
      auVar2 = vpmovsxwd_avx(auVar1);
      auVar2 = vpmaxsd_avx(auVar2,(undefined1  [16])0x0);
      auVar2 = vpminsd_avx(auVar2,auVar13);
      auVar2 = vpackusdw_avx(auVar2,auVar2);
      *(long *)(param_2 + uVar8 * 2) = auVar2._0_8_;
      uVar8 = uVar8 + 4;
    } while (uVar7 != uVar8);
    if ((param_3 & 0x7ffffffc) == param_3) {
      return;
    }
  }
code_r0x0034a6f0:
  do {
    iVar10 = *(short *)(param_1 + uVar7 * 2) + 1;
    uVar11 = ~(iVar10 >> 0x1f) & iVar10 >> 1;
    uVar9 = (undefined2)uVar11;
    if (0x3ffe < (int)uVar11) {
      uVar9 = 0x3fff;
    }
    *(undefined2 *)(param_2 + uVar7 * 2) = uVar9;
    uVar7 = uVar7 + 1;
  } while (param_3 != uVar7);
  return;
}

