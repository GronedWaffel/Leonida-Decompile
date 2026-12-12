/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bgr30leToY_c(ulong param_1,ulong param_2,undefined8 param_3,undefined8 param_4,uint param_5,
                 int *param_6)

{
  uint uVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  int iVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined4 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  undefined1 auVar15 [16];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  
  iVar4 = _UNK_005e491c;
  auVar3 = _UNK_005e3080;
  if (0 < (int)param_5) {
    uVar6 = (ulong)param_5;
    iVar5 = *param_6 * 0x10;
    auVar10._8_8_ = 0;
    auVar10._0_8_ = *(ulong *)(param_6 + 1);
    if ((param_5 < 8) || (param_1 < param_2 + uVar6 * 4 && param_2 < param_1 + uVar6 * 2)) {
      uVar7 = 0;
    }
    else {
      auVar17._4_4_ = _UNK_005e4ba8;
      auVar17._0_4_ = _UNK_005e4ba8;
      auVar17._8_4_ = _UNK_005e4ba8;
      auVar17._12_4_ = _UNK_005e4ba8;
      auVar17._16_4_ = _UNK_005e4ba8;
      auVar17._20_4_ = _UNK_005e4ba8;
      auVar17._24_4_ = _UNK_005e4ba8;
      auVar17._28_4_ = _UNK_005e4ba8;
      auVar18._4_4_ = _UNK_005e4c5c;
      auVar18._0_4_ = _UNK_005e4c5c;
      auVar18._8_4_ = _UNK_005e4c5c;
      auVar18._12_4_ = _UNK_005e4c5c;
      auVar18._16_4_ = _UNK_005e4c5c;
      auVar18._20_4_ = _UNK_005e4c5c;
      auVar18._24_4_ = _UNK_005e4c5c;
      auVar18._28_4_ = _UNK_005e4c5c;
      auVar13 = vpshufd_avx(auVar10,0x55);
      uVar9 = (undefined4)*(ulong *)(param_6 + 1);
      auVar14._4_4_ = uVar9;
      auVar14._0_4_ = uVar9;
      auVar14._8_4_ = uVar9;
      auVar14._12_4_ = uVar9;
      auVar14._16_4_ = uVar9;
      auVar14._20_4_ = uVar9;
      auVar14._24_4_ = uVar9;
      auVar14._28_4_ = uVar9;
      uVar8 = 0;
      auVar16._0_4_ = auVar13._0_4_;
      auVar16._4_4_ = auVar16._0_4_;
      auVar16._8_4_ = auVar16._0_4_;
      auVar16._12_4_ = auVar16._0_4_;
      auVar16._16_4_ = auVar16._0_4_;
      auVar16._20_4_ = auVar16._0_4_;
      auVar16._24_4_ = auVar16._0_4_;
      auVar16._28_4_ = auVar16._0_4_;
      uVar7 = (ulong)(param_5 & 0x7ffffff8);
      auVar12._4_4_ = iVar5;
      auVar12._0_4_ = iVar5;
      auVar12._8_4_ = iVar5;
      auVar12._12_4_ = iVar5;
      auVar12._16_4_ = iVar5;
      auVar12._20_4_ = iVar5;
      auVar12._24_4_ = iVar5;
      auVar12._28_4_ = iVar5;
      do {
        auVar19 = *(undefined1 (*) [32])(param_2 + uVar8 * 2);
        auVar20 = vpsrld_avx2(auVar19,0x10);
        auVar21 = vpsrld_avx2(auVar19,6);
        auVar19 = vpand_avx2(auVar19,auVar18);
        auVar20 = vpand_avx2(auVar20,auVar17);
        auVar21 = vpand_avx2(auVar21,auVar17);
        auVar2 = vpmulld_avx2(auVar12,auVar19);
        auVar20 = vpmulld_avx2(auVar20,auVar16);
        auVar21 = vpmulld_avx2(auVar21,auVar14);
        auVar19._0_4_ = auVar2._0_4_ + auVar21._0_4_ + auVar20._0_4_ + iVar4;
        auVar19._4_4_ = auVar2._4_4_ + auVar21._4_4_ + auVar20._4_4_ + iVar4;
        auVar19._8_4_ = auVar2._8_4_ + auVar21._8_4_ + auVar20._8_4_ + iVar4;
        auVar19._12_4_ = auVar2._12_4_ + auVar21._12_4_ + auVar20._12_4_ + iVar4;
        auVar19._16_4_ = auVar2._16_4_ + auVar21._16_4_ + auVar20._16_4_ + iVar4;
        auVar19._20_4_ = auVar2._20_4_ + auVar21._20_4_ + auVar20._20_4_ + iVar4;
        auVar19._24_4_ = auVar2._24_4_ + auVar21._24_4_ + auVar20._24_4_ + iVar4;
        auVar19._28_4_ = auVar2._28_4_ + auVar21._28_4_ + auVar20._28_4_ + iVar4;
        auVar19 = vpsrld_avx2(auVar19,0xf);
        auVar19 = vpshufb_avx2(auVar19,auVar3);
        auVar19 = vpermq_avx2(auVar19,0xe8);
        *(undefined1 (*) [16])(param_1 + uVar8) = auVar19._0_16_;
        uVar8 = uVar8 + 0x10;
      } while ((param_5 >> 3) << 4 != uVar8);
      if ((param_5 & 0x7ffffff8) == param_5) {
        return;
      }
    }
    uVar8 = _UNK_005b1610;
    auVar13._4_4_ = _UNK_005e4ba8;
    auVar13._0_4_ = _UNK_005e4ba8;
    auVar13._8_4_ = _UNK_005e4ba8;
    auVar13._12_4_ = _UNK_005e4ba8;
    do {
      uVar1 = *(uint *)(param_2 + uVar7 * 4);
      auVar15._4_4_ = uVar1;
      auVar15._0_4_ = uVar1;
      auVar15._8_4_ = uVar1;
      auVar15._12_4_ = uVar1;
      auVar11._8_8_ = 0;
      auVar11._0_8_ = uVar8;
      auVar11 = vpsrlvd_avx2(auVar15,auVar11);
      auVar11 = vpand_avx(auVar11,auVar13);
      auVar11 = vpmulld_avx(auVar11,auVar10);
      *(short *)(param_1 + uVar7 * 2) =
           (short)(auVar11._4_4_ + 0x2004000 + auVar11._0_4_ + (uVar1 & 0x3ff) * iVar5 >> 0xf);
      uVar7 = uVar7 + 1;
    } while (uVar6 != uVar7);
  }
  return;
}

