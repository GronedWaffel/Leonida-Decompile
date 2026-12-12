/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb15to16_c(uint *param_1,int *param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  uint *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  
  puVar1 = (uint *)((long)param_1 + (long)param_3);
  if (3 < param_3) {
    puVar4 = (uint *)((long)param_1 + (long)param_3 + -3);
    puVar13 = param_1 + 1;
    if (param_1 + 1 < puVar4) {
      puVar13 = puVar4;
    }
    if (0x7f < (ulong)((long)param_2 - (long)param_1) && 0x7b < ~(ulong)param_1 + (long)puVar13) {
      auVar17._4_4_ = _UNK_005e4920;
      auVar17._0_4_ = _UNK_005e4920;
      auVar17._8_4_ = _UNK_005e4920;
      auVar17._12_4_ = _UNK_005e4920;
      auVar17._16_4_ = _UNK_005e4920;
      auVar17._20_4_ = _UNK_005e4920;
      auVar17._24_4_ = _UNK_005e4920;
      auVar17._28_4_ = _UNK_005e4920;
      auVar18._4_4_ = _UNK_005e4a28;
      auVar18._0_4_ = _UNK_005e4a28;
      auVar18._8_4_ = _UNK_005e4a28;
      auVar18._12_4_ = _UNK_005e4a28;
      auVar18._16_4_ = _UNK_005e4a28;
      auVar18._20_4_ = _UNK_005e4a28;
      auVar18._24_4_ = _UNK_005e4a28;
      auVar18._28_4_ = _UNK_005e4a28;
      uVar16 = 0;
      uVar14 = (~(ulong)param_1 + (long)puVar13 >> 2) + 1;
      uVar15 = uVar14 & 0xffffffffffffffe0;
      piVar2 = param_2 + uVar15;
      puVar13 = param_1 + uVar15;
      do {
        auVar5 = vpand_avx2(*(undefined1 (*) [32])(param_1 + uVar16),auVar17);
        auVar6 = vpand_avx2(*(undefined1 (*) [32])(param_1 + uVar16),auVar18);
        auVar7 = vpand_avx2(*(undefined1 (*) [32])(param_1 + uVar16 + 8),auVar17);
        auVar8 = vpand_avx2(*(undefined1 (*) [32])(param_1 + uVar16 + 8),auVar18);
        auVar9 = vpand_avx2(*(undefined1 (*) [32])(param_1 + uVar16 + 0x10),auVar17);
        auVar10 = vpand_avx2(*(undefined1 (*) [32])(param_1 + uVar16 + 0x10),auVar18);
        auVar11 = vpand_avx2(*(undefined1 (*) [32])(param_1 + uVar16 + 0x18),auVar17);
        auVar12 = vpand_avx2(*(undefined1 (*) [32])(param_1 + uVar16 + 0x18),auVar18);
        piVar3 = param_2 + uVar16;
        *piVar3 = auVar5._0_4_ + auVar6._0_4_;
        piVar3[1] = auVar5._4_4_ + auVar6._4_4_;
        piVar3[2] = auVar5._8_4_ + auVar6._8_4_;
        piVar3[3] = auVar5._12_4_ + auVar6._12_4_;
        piVar3[4] = auVar5._16_4_ + auVar6._16_4_;
        piVar3[5] = auVar5._20_4_ + auVar6._20_4_;
        piVar3[6] = auVar5._24_4_ + auVar6._24_4_;
        piVar3[7] = auVar5._28_4_ + auVar6._28_4_;
        piVar3 = param_2 + uVar16 + 8;
        *piVar3 = auVar7._0_4_ + auVar8._0_4_;
        piVar3[1] = auVar7._4_4_ + auVar8._4_4_;
        piVar3[2] = auVar7._8_4_ + auVar8._8_4_;
        piVar3[3] = auVar7._12_4_ + auVar8._12_4_;
        piVar3[4] = auVar7._16_4_ + auVar8._16_4_;
        piVar3[5] = auVar7._20_4_ + auVar8._20_4_;
        piVar3[6] = auVar7._24_4_ + auVar8._24_4_;
        piVar3[7] = auVar7._28_4_ + auVar8._28_4_;
        piVar3 = param_2 + uVar16 + 0x10;
        *piVar3 = auVar9._0_4_ + auVar10._0_4_;
        piVar3[1] = auVar9._4_4_ + auVar10._4_4_;
        piVar3[2] = auVar9._8_4_ + auVar10._8_4_;
        piVar3[3] = auVar9._12_4_ + auVar10._12_4_;
        piVar3[4] = auVar9._16_4_ + auVar10._16_4_;
        piVar3[5] = auVar9._20_4_ + auVar10._20_4_;
        piVar3[6] = auVar9._24_4_ + auVar10._24_4_;
        piVar3[7] = auVar9._28_4_ + auVar10._28_4_;
        piVar3 = param_2 + uVar16 + 0x18;
        *piVar3 = auVar11._0_4_ + auVar12._0_4_;
        piVar3[1] = auVar11._4_4_ + auVar12._4_4_;
        piVar3[2] = auVar11._8_4_ + auVar12._8_4_;
        piVar3[3] = auVar11._12_4_ + auVar12._12_4_;
        piVar3[4] = auVar11._16_4_ + auVar12._16_4_;
        piVar3[5] = auVar11._20_4_ + auVar12._20_4_;
        piVar3[6] = auVar11._24_4_ + auVar12._24_4_;
        piVar3[7] = auVar11._28_4_ + auVar12._28_4_;
        uVar16 = uVar16 + 0x20;
      } while (uVar15 != uVar16);
      param_2 = piVar2;
      param_1 = puVar13;
      if (uVar14 == uVar15) goto code_r0x0044b122;
    }
    do {
      puVar13 = param_1 + 1;
      *param_2 = (*param_1 & 0x7fe07fe0) + (*param_1 & 0x7fff7fff);
      param_2 = param_2 + 1;
      param_1 = puVar13;
    } while (puVar13 < puVar4);
  }
code_r0x0044b122:
  if (param_1 < puVar1) {
    *(ushort *)param_2 = ((ushort)*param_1 & 0x7fe0) + ((ushort)*param_1 & 0x7fff);
  }
  return;
}

