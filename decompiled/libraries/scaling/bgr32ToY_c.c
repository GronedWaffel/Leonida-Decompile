/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bgr32ToY_c(ulong param_1,ulong param_2,undefined8 param_3,undefined8 param_4,ulong param_5,
               int *param_6)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  
  iVar8 = _UNK_005e4c9c;
  auVar7 = _UNK_005e2da0;
  auVar6 = _UNK_005e1840;
  uVar11 = (uint)param_5;
  if (0 < (int)uVar11) {
    iVar1 = param_6[1];
    uVar13 = param_5 & 0xffffffff;
    iVar10 = param_6[2] * 0x100;
    iVar9 = *param_6 * 0x100;
    if ((uVar11 < 8) || (param_1 < param_2 + uVar13 * 4 && param_2 < param_1 + uVar13 * 2)) {
      uVar12 = 0;
    }
    else {
      auVar18._4_4_ = _UNK_005e4820;
      auVar18._0_4_ = _UNK_005e4820;
      auVar18._8_4_ = _UNK_005e4820;
      auVar18._12_4_ = _UNK_005e4820;
      auVar18._16_4_ = _UNK_005e4820;
      auVar18._20_4_ = _UNK_005e4820;
      auVar18._24_4_ = _UNK_005e4820;
      auVar18._28_4_ = _UNK_005e4820;
      uVar14 = 0;
      uVar12 = (ulong)(uVar11 & 0x7ffffff8);
      auVar15._4_4_ = iVar9;
      auVar15._0_4_ = iVar9;
      auVar15._8_4_ = iVar9;
      auVar15._12_4_ = iVar9;
      auVar15._16_4_ = iVar9;
      auVar15._20_4_ = iVar9;
      auVar15._24_4_ = iVar9;
      auVar15._28_4_ = iVar9;
      auVar16._4_4_ = iVar1;
      auVar16._0_4_ = iVar1;
      auVar16._8_4_ = iVar1;
      auVar16._12_4_ = iVar1;
      auVar16._16_4_ = iVar1;
      auVar16._20_4_ = iVar1;
      auVar16._24_4_ = iVar1;
      auVar16._28_4_ = iVar1;
      auVar17._4_4_ = iVar10;
      auVar17._0_4_ = iVar10;
      auVar17._8_4_ = iVar10;
      auVar17._12_4_ = iVar10;
      auVar17._16_4_ = iVar10;
      auVar17._20_4_ = iVar10;
      auVar17._24_4_ = iVar10;
      auVar17._28_4_ = iVar10;
      do {
        auVar19 = *(undefined1 (*) [32])(param_2 + uVar14 * 2);
        auVar3 = vpand_avx2(auVar18,auVar19);
        auVar4 = vpand_avx2(auVar19,auVar7);
        auVar19 = vpshufb_avx2(auVar19,auVar6);
        auVar4 = vpmulld_avx2(auVar4,auVar16);
        auVar3 = vpmulld_avx2(auVar3,auVar17);
        auVar5 = vpmulld_avx2(auVar19,auVar15);
        auVar19._0_4_ = auVar4._0_4_ + iVar8 + auVar3._0_4_ + auVar5._0_4_;
        auVar19._4_4_ = auVar4._4_4_ + iVar8 + auVar3._4_4_ + auVar5._4_4_;
        auVar19._8_4_ = auVar4._8_4_ + iVar8 + auVar3._8_4_ + auVar5._8_4_;
        auVar19._12_4_ = auVar4._12_4_ + iVar8 + auVar3._12_4_ + auVar5._12_4_;
        auVar19._16_4_ = auVar4._16_4_ + iVar8 + auVar3._16_4_ + auVar5._16_4_;
        auVar19._20_4_ = auVar4._20_4_ + iVar8 + auVar3._20_4_ + auVar5._20_4_;
        auVar19._24_4_ = auVar4._24_4_ + iVar8 + auVar3._24_4_ + auVar5._24_4_;
        auVar19._28_4_ = auVar4._28_4_ + iVar8 + auVar3._28_4_ + auVar5._28_4_;
        auVar19 = vpsrld_avx2(auVar19,0x11);
        auVar2 = vpackusdw_avx(auVar19._0_16_,auVar19._16_16_);
        *(undefined1 (*) [16])(param_1 + uVar14) = auVar2;
        uVar14 = uVar14 + 0x10;
      } while ((uint)((int)(param_5 >> 3) << 4) != uVar14);
      if ((uVar11 & 0x7ffffff8) == uVar11) {
        return;
      }
    }
    do {
      uVar11 = *(uint *)(param_2 + uVar12 * 4);
      *(ushort *)(param_1 + uVar12 * 2) =
           (ushort)((uVar11 & 0xff00) * iVar1 + 0x8010000 +
                    (uVar11 & 0xff) * iVar10 + (uVar11 >> 0x10 & 0xff) * iVar9 >> 0x11);
      uVar12 = uVar12 + 1;
    } while (uVar13 != uVar12);
  }
  return;
}

