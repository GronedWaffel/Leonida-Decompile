/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bgr321ToY_c(ulong param_1,ulong param_2,undefined8 param_3,undefined8 param_4,ulong param_5,
                int *param_6)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  
  iVar6 = _UNK_005e4c9c;
  auVar5 = _UNK_005e2da0;
  auVar4 = _UNK_005e25e0;
  uVar9 = (uint)param_5;
  if (0 < (int)uVar9) {
    iVar1 = param_6[1];
    uVar11 = param_5 & 0xffffffff;
    iVar7 = *param_6 * 0x100;
    iVar8 = param_6[2] * 0x100;
    if ((uVar9 < 8) || (param_1 < param_2 + uVar11 * 4 && param_2 < param_1 + uVar11 * 2)) {
      uVar10 = 0;
    }
    else {
      uVar13 = 0;
      uVar10 = (ulong)(uVar9 & 0x7ffffff8);
      auVar14._4_4_ = iVar7;
      auVar14._0_4_ = iVar7;
      auVar14._8_4_ = iVar7;
      auVar14._12_4_ = iVar7;
      auVar14._16_4_ = iVar7;
      auVar14._20_4_ = iVar7;
      auVar14._24_4_ = iVar7;
      auVar14._28_4_ = iVar7;
      auVar15._4_4_ = iVar1;
      auVar15._0_4_ = iVar1;
      auVar15._8_4_ = iVar1;
      auVar15._12_4_ = iVar1;
      auVar15._16_4_ = iVar1;
      auVar15._20_4_ = iVar1;
      auVar15._24_4_ = iVar1;
      auVar15._28_4_ = iVar1;
      auVar16._4_4_ = iVar8;
      auVar16._0_4_ = iVar8;
      auVar16._8_4_ = iVar8;
      auVar16._12_4_ = iVar8;
      auVar16._16_4_ = iVar8;
      auVar16._20_4_ = iVar8;
      auVar16._24_4_ = iVar8;
      auVar16._28_4_ = iVar8;
      do {
        auVar18 = *(undefined1 (*) [32])(param_2 + uVar13 * 2);
        auVar19 = vpsrld_avx2(auVar18,8);
        auVar17 = vpsrld_avx2(auVar18,0x18);
        auVar18 = vpand_avx2(auVar19,auVar4);
        auVar19 = vpand_avx2(auVar19,auVar5);
        auVar17 = vpmulld_avx2(auVar17,auVar14);
        auVar19 = vpmulld_avx2(auVar19,auVar15);
        auVar3 = vpmulld_avx2(auVar18,auVar16);
        auVar18._0_4_ = auVar19._0_4_ + iVar6 + auVar3._0_4_ + auVar17._0_4_;
        auVar18._4_4_ = auVar19._4_4_ + iVar6 + auVar3._4_4_ + auVar17._4_4_;
        auVar18._8_4_ = auVar19._8_4_ + iVar6 + auVar3._8_4_ + auVar17._8_4_;
        auVar18._12_4_ = auVar19._12_4_ + iVar6 + auVar3._12_4_ + auVar17._12_4_;
        auVar18._16_4_ = auVar19._16_4_ + iVar6 + auVar3._16_4_ + auVar17._16_4_;
        auVar18._20_4_ = auVar19._20_4_ + iVar6 + auVar3._20_4_ + auVar17._20_4_;
        auVar18._24_4_ = auVar19._24_4_ + iVar6 + auVar3._24_4_ + auVar17._24_4_;
        auVar18._28_4_ = auVar19._28_4_ + iVar6 + auVar3._28_4_ + auVar17._28_4_;
        auVar18 = vpsrld_avx2(auVar18,0x11);
        auVar2 = vpackusdw_avx(auVar18._0_16_,auVar18._16_16_);
        *(undefined1 (*) [16])(param_1 + uVar13) = auVar2;
        uVar13 = uVar13 + 0x10;
      } while ((uint)((int)(param_5 >> 3) << 4) != uVar13);
      if ((uVar9 & 0x7ffffff8) == uVar9) {
        return;
      }
    }
    do {
      uVar9 = *(uint *)(param_2 + uVar10 * 4);
      uVar12 = uVar9 >> 8;
      *(ushort *)(param_1 + uVar10 * 2) =
           (ushort)((uVar12 & 0xff00) * iVar1 + 0x8010000 +
                    (uVar12 & 0xff) * iVar8 + (uVar9 >> 0x18) * iVar7 >> 0x11);
      uVar10 = uVar10 + 1;
    } while (uVar11 != uVar10);
  }
  return;
}

