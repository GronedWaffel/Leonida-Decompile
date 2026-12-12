/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb16beToY_c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5,
                 int *param_6)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  int iVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  ushort uVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [32];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [32];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [16];
  undefined1 auVar25 [32];
  undefined1 auVar26 [16];
  undefined1 auVar27 [32];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  
  iVar11 = _UNK_005e4c9c;
  auVar10 = _UNK_005e2040;
  if ((int)param_5 < 1) {
    return;
  }
  iVar1 = *param_6;
  iVar12 = param_6[1] * 0x20;
  iVar13 = param_6[2] * 0x800;
  if ((ulong)(param_1 - param_2) < 0x20 || param_5 < 4) {
    uVar14 = 0;
  }
  else {
    if (param_5 < 0x10) {
      uVar16 = 0;
    }
    else {
      auVar27._4_4_ = _UNK_005e4ae4;
      auVar27._0_4_ = _UNK_005e4ae4;
      auVar27._8_4_ = _UNK_005e4ae4;
      auVar27._12_4_ = _UNK_005e4ae4;
      auVar27._16_4_ = _UNK_005e4ae4;
      auVar27._20_4_ = _UNK_005e4ae4;
      auVar27._24_4_ = _UNK_005e4ae4;
      auVar27._28_4_ = _UNK_005e4ae4;
      auVar30._4_4_ = _UNK_005e4ba4;
      auVar30._0_4_ = _UNK_005e4ba4;
      auVar30._8_4_ = _UNK_005e4ba4;
      auVar30._12_4_ = _UNK_005e4ba4;
      auVar30._16_4_ = _UNK_005e4ba4;
      auVar30._20_4_ = _UNK_005e4ba4;
      auVar30._24_4_ = _UNK_005e4ba4;
      auVar30._28_4_ = _UNK_005e4ba4;
      auVar31._4_4_ = _UNK_005e4cc4;
      auVar31._0_4_ = _UNK_005e4cc4;
      auVar31._8_4_ = _UNK_005e4cc4;
      auVar31._12_4_ = _UNK_005e4cc4;
      auVar31._16_4_ = _UNK_005e4cc4;
      auVar31._20_4_ = _UNK_005e4cc4;
      auVar31._24_4_ = _UNK_005e4cc4;
      auVar31._28_4_ = _UNK_005e4cc4;
      auVar21._4_4_ = iVar1;
      auVar21._0_4_ = iVar1;
      auVar21._8_4_ = iVar1;
      auVar21._12_4_ = iVar1;
      auVar21._16_4_ = iVar1;
      auVar21._20_4_ = iVar1;
      auVar21._24_4_ = iVar1;
      auVar21._28_4_ = iVar1;
      auVar23._4_4_ = iVar12;
      auVar23._0_4_ = iVar12;
      auVar23._8_4_ = iVar12;
      auVar23._12_4_ = iVar12;
      auVar23._16_4_ = iVar12;
      auVar23._20_4_ = iVar12;
      auVar23._24_4_ = iVar12;
      auVar23._28_4_ = iVar12;
      auVar25._4_4_ = iVar13;
      auVar25._0_4_ = iVar13;
      auVar25._8_4_ = iVar13;
      auVar25._12_4_ = iVar13;
      auVar25._16_4_ = iVar13;
      auVar25._20_4_ = iVar13;
      auVar25._24_4_ = iVar13;
      auVar25._28_4_ = iVar13;
      uVar16 = 0;
      uVar14 = (ulong)(param_5 & 0x7ffffff0);
      do {
        auVar32 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + uVar16),auVar10);
        auVar6 = vpmovzxwd_avx2(auVar32._0_16_);
        auVar7 = vpmovzxwd_avx2(auVar32._16_16_);
        auVar4 = vpand_avx2(auVar6,auVar27);
        auVar32 = vpand_avx2(auVar6,auVar30);
        auVar6 = vpand_avx2(auVar6,auVar31);
        auVar18 = vpand_avx2(auVar7,auVar27);
        auVar5 = vpand_avx2(auVar7,auVar30);
        auVar7 = vpand_avx2(auVar7,auVar31);
        auVar6 = vpmulld_avx2(auVar6,auVar21);
        auVar7 = vpmulld_avx2(auVar7,auVar21);
        auVar5 = vpmulld_avx2(auVar23,auVar5);
        auVar18 = vpmulld_avx2(auVar25,auVar18);
        auVar8 = vpmulld_avx2(auVar23,auVar32);
        auVar32._0_4_ = auVar18._0_4_ + iVar11 + auVar7._0_4_ + auVar5._0_4_;
        auVar32._4_4_ = auVar18._4_4_ + iVar11 + auVar7._4_4_ + auVar5._4_4_;
        auVar32._8_4_ = auVar18._8_4_ + iVar11 + auVar7._8_4_ + auVar5._8_4_;
        auVar32._12_4_ = auVar18._12_4_ + iVar11 + auVar7._12_4_ + auVar5._12_4_;
        auVar32._16_4_ = auVar18._16_4_ + iVar11 + auVar7._16_4_ + auVar5._16_4_;
        auVar32._20_4_ = auVar18._20_4_ + iVar11 + auVar7._20_4_ + auVar5._20_4_;
        auVar32._24_4_ = auVar18._24_4_ + iVar11 + auVar7._24_4_ + auVar5._24_4_;
        auVar32._28_4_ = auVar18._28_4_ + iVar11 + auVar7._28_4_ + auVar5._28_4_;
        auVar18 = vpsrld_avx2(auVar32,0x11);
        auVar32 = vpmulld_avx2(auVar25,auVar4);
        auVar4._0_4_ = auVar8._0_4_ + auVar6._0_4_ + auVar32._0_4_ + iVar11;
        auVar4._4_4_ = auVar8._4_4_ + auVar6._4_4_ + auVar32._4_4_ + iVar11;
        auVar4._8_4_ = auVar8._8_4_ + auVar6._8_4_ + auVar32._8_4_ + iVar11;
        auVar4._12_4_ = auVar8._12_4_ + auVar6._12_4_ + auVar32._12_4_ + iVar11;
        auVar4._16_4_ = auVar8._16_4_ + auVar6._16_4_ + auVar32._16_4_ + iVar11;
        auVar4._20_4_ = auVar8._20_4_ + auVar6._20_4_ + auVar32._20_4_ + iVar11;
        auVar4._24_4_ = auVar8._24_4_ + auVar6._24_4_ + auVar32._24_4_ + iVar11;
        auVar4._28_4_ = auVar8._28_4_ + auVar6._28_4_ + auVar32._28_4_ + iVar11;
        auVar32 = vpsrld_avx2(auVar4,0x11);
        auVar32 = vpackusdw_avx2(auVar32,auVar18);
        auVar32 = vpermq_avx2(auVar32,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar16) = auVar32;
        uVar16 = uVar16 + 0x20;
      } while ((param_5 >> 4) << 5 != uVar16);
      if ((param_5 & 0x7ffffff0) == param_5) {
        return;
      }
      uVar16 = uVar14;
      if ((param_5 & 0xc) == 0) goto code_r0x003e61f0;
    }
    iVar11 = _UNK_005e4c9c;
    auVar9 = _UNK_005b07b0;
    auVar22._4_4_ = _UNK_005e4ae4;
    auVar22._0_4_ = _UNK_005e4ae4;
    auVar22._8_4_ = _UNK_005e4ae4;
    auVar22._12_4_ = _UNK_005e4ae4;
    auVar24._4_4_ = _UNK_005e4ba4;
    auVar24._0_4_ = _UNK_005e4ba4;
    auVar24._8_4_ = _UNK_005e4ba4;
    auVar24._12_4_ = _UNK_005e4ba4;
    auVar26._4_4_ = _UNK_005e4cc4;
    auVar26._0_4_ = _UNK_005e4cc4;
    auVar26._8_4_ = _UNK_005e4cc4;
    auVar26._12_4_ = _UNK_005e4cc4;
    auVar17._4_4_ = iVar1;
    auVar17._0_4_ = iVar1;
    auVar17._8_4_ = iVar1;
    auVar17._12_4_ = iVar1;
    auVar19._4_4_ = iVar12;
    auVar19._0_4_ = iVar12;
    auVar19._8_4_ = iVar12;
    auVar19._12_4_ = iVar12;
    auVar20._4_4_ = iVar13;
    auVar20._0_4_ = iVar13;
    auVar20._8_4_ = iVar13;
    auVar20._12_4_ = iVar13;
    uVar14 = (ulong)(param_5 & 0x7ffffffc);
    do {
      auVar28._8_8_ = 0;
      auVar28._0_8_ = *(ulong *)(param_2 + uVar16 * 2);
      auVar3 = vpshufb_avx(auVar28,auVar9);
      auVar29 = vpand_avx(auVar3,auVar22);
      auVar28 = vpand_avx(auVar3,auVar24);
      auVar3 = vpand_avx(auVar3,auVar26);
      auVar2 = vpmulld_avx(auVar20,auVar29);
      auVar28 = vpmulld_avx(auVar19,auVar28);
      auVar3 = vpmulld_avx(auVar3,auVar17);
      auVar29._0_4_ = auVar28._0_4_ + auVar3._0_4_ + auVar2._0_4_ + iVar11;
      auVar29._4_4_ = auVar28._4_4_ + auVar3._4_4_ + auVar2._4_4_ + iVar11;
      auVar29._8_4_ = auVar28._8_4_ + auVar3._8_4_ + auVar2._8_4_ + iVar11;
      auVar29._12_4_ = auVar28._12_4_ + auVar3._12_4_ + auVar2._12_4_ + iVar11;
      auVar29 = vpsrld_avx(auVar29,0x11);
      auVar29 = vpackusdw_avx(auVar29,auVar29);
      *(long *)(param_1 + uVar16 * 2) = auVar29._0_8_;
      uVar16 = uVar16 + 4;
    } while (uVar14 != uVar16);
    if ((param_5 & 0x7ffffffc) == param_5) {
      return;
    }
  }
code_r0x003e61f0:
  do {
    uVar15 = swap_bytes(*(undefined2 *)(param_2 + uVar14 * 2));
    *(ushort *)(param_1 + uVar14 * 2) =
         (ushort)((uVar15 & 0x1f) * iVar13 + 0x8010000 +
                  (uVar15 & 0x7e0) * iVar12 + (uVar15 & 0xf800) * iVar1 >> 0x11);
    uVar14 = uVar14 + 1;
  } while (param_5 != uVar14);
  return;
}

