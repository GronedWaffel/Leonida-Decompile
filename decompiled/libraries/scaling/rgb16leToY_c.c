/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb16leToY_c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5,
                 int *param_6)

{
  ushort uVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  int iVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [32];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [16];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [16];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  
  iVar12 = _UNK_005e4c9c;
  if ((int)param_5 < 1) {
    return;
  }
  iVar2 = *param_6;
  iVar13 = param_6[1] * 0x20;
  iVar14 = param_6[2] * 0x800;
  if ((ulong)(param_1 - param_2) < 0x20 || param_5 < 4) {
    uVar15 = 0;
  }
  else {
    if (param_5 < 0x10) {
      uVar16 = 0;
    }
    else {
      auVar26._4_4_ = _UNK_005e4ae4;
      auVar26._0_4_ = _UNK_005e4ae4;
      auVar26._8_4_ = _UNK_005e4ae4;
      auVar26._12_4_ = _UNK_005e4ae4;
      auVar26._16_4_ = _UNK_005e4ae4;
      auVar26._20_4_ = _UNK_005e4ae4;
      auVar26._24_4_ = _UNK_005e4ae4;
      auVar26._28_4_ = _UNK_005e4ae4;
      auVar28._4_4_ = _UNK_005e4ba4;
      auVar28._0_4_ = _UNK_005e4ba4;
      auVar28._8_4_ = _UNK_005e4ba4;
      auVar28._12_4_ = _UNK_005e4ba4;
      auVar28._16_4_ = _UNK_005e4ba4;
      auVar28._20_4_ = _UNK_005e4ba4;
      auVar28._24_4_ = _UNK_005e4ba4;
      auVar28._28_4_ = _UNK_005e4ba4;
      auVar29._4_4_ = _UNK_005e4cc4;
      auVar29._0_4_ = _UNK_005e4cc4;
      auVar29._8_4_ = _UNK_005e4cc4;
      auVar29._12_4_ = _UNK_005e4cc4;
      auVar29._16_4_ = _UNK_005e4cc4;
      auVar29._20_4_ = _UNK_005e4cc4;
      auVar29._24_4_ = _UNK_005e4cc4;
      auVar29._28_4_ = _UNK_005e4cc4;
      auVar21._4_4_ = iVar2;
      auVar21._0_4_ = iVar2;
      auVar21._8_4_ = iVar2;
      auVar21._12_4_ = iVar2;
      auVar21._16_4_ = iVar2;
      auVar21._20_4_ = iVar2;
      auVar21._24_4_ = iVar2;
      auVar21._28_4_ = iVar2;
      auVar23._4_4_ = iVar13;
      auVar23._0_4_ = iVar13;
      auVar23._8_4_ = iVar13;
      auVar23._12_4_ = iVar13;
      auVar23._16_4_ = iVar13;
      auVar23._20_4_ = iVar13;
      auVar23._24_4_ = iVar13;
      auVar23._28_4_ = iVar13;
      auVar25._4_4_ = iVar14;
      auVar25._0_4_ = iVar14;
      auVar25._8_4_ = iVar14;
      auVar25._12_4_ = iVar14;
      auVar25._16_4_ = iVar14;
      auVar25._20_4_ = iVar14;
      auVar25._24_4_ = iVar14;
      auVar25._28_4_ = iVar14;
      uVar16 = 0;
      uVar15 = (ulong)(param_5 & 0x7ffffff0);
      do {
        auVar8 = vpmovzxwd_avx2(*(undefined1 (*) [16])(param_2 + uVar16));
        auVar9 = vpmovzxwd_avx2(*(undefined1 (*) [16])(param_2 + 0x10 + uVar16));
        auVar30 = vpand_avx2(auVar9,auVar26);
        auVar31 = vpand_avx2(auVar9,auVar28);
        auVar6 = vpand_avx2(auVar8,auVar26);
        auVar7 = vpand_avx2(auVar8,auVar28);
        auVar8 = vpand_avx2(auVar8,auVar29);
        auVar9 = vpand_avx2(auVar9,auVar29);
        auVar6 = vpmulld_avx2(auVar25,auVar6);
        auVar10 = vpmulld_avx2(auVar25,auVar30);
        auVar9 = vpmulld_avx2(auVar9,auVar21);
        auVar11 = vpmulld_avx2(auVar23,auVar31);
        auVar31 = vpmulld_avx2(auVar8,auVar21);
        auVar7 = vpmulld_avx2(auVar23,auVar7);
        auVar30._0_4_ = auVar7._0_4_ + auVar31._0_4_ + auVar6._0_4_ + iVar12;
        auVar30._4_4_ = auVar7._4_4_ + auVar31._4_4_ + auVar6._4_4_ + iVar12;
        auVar30._8_4_ = auVar7._8_4_ + auVar31._8_4_ + auVar6._8_4_ + iVar12;
        auVar30._12_4_ = auVar7._12_4_ + auVar31._12_4_ + auVar6._12_4_ + iVar12;
        auVar30._16_4_ = auVar7._16_4_ + auVar31._16_4_ + auVar6._16_4_ + iVar12;
        auVar30._20_4_ = auVar7._20_4_ + auVar31._20_4_ + auVar6._20_4_ + iVar12;
        auVar30._24_4_ = auVar7._24_4_ + auVar31._24_4_ + auVar6._24_4_ + iVar12;
        auVar30._28_4_ = auVar7._28_4_ + auVar31._28_4_ + auVar6._28_4_ + iVar12;
        auVar31._0_4_ = auVar11._0_4_ + auVar9._0_4_ + auVar10._0_4_ + iVar12;
        auVar31._4_4_ = auVar11._4_4_ + auVar9._4_4_ + auVar10._4_4_ + iVar12;
        auVar31._8_4_ = auVar11._8_4_ + auVar9._8_4_ + auVar10._8_4_ + iVar12;
        auVar31._12_4_ = auVar11._12_4_ + auVar9._12_4_ + auVar10._12_4_ + iVar12;
        auVar31._16_4_ = auVar11._16_4_ + auVar9._16_4_ + auVar10._16_4_ + iVar12;
        auVar31._20_4_ = auVar11._20_4_ + auVar9._20_4_ + auVar10._20_4_ + iVar12;
        auVar31._24_4_ = auVar11._24_4_ + auVar9._24_4_ + auVar10._24_4_ + iVar12;
        auVar31._28_4_ = auVar11._28_4_ + auVar9._28_4_ + auVar10._28_4_ + iVar12;
        auVar31 = vpsrld_avx2(auVar31,0x11);
        auVar30 = vpsrld_avx2(auVar30,0x11);
        auVar30 = vpackusdw_avx2(auVar30,auVar31);
        auVar30 = vpermq_avx2(auVar30,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar16) = auVar30;
        uVar16 = uVar16 + 0x20;
      } while ((param_5 >> 4) << 5 != uVar16);
      if ((param_5 & 0x7ffffff0) == param_5) {
        return;
      }
      uVar16 = uVar15;
      if ((param_5 & 0xc) == 0) goto code_r0x003e5f80;
    }
    iVar12 = _UNK_005e4c9c;
    auVar20._4_4_ = _UNK_005e4ae4;
    auVar20._0_4_ = _UNK_005e4ae4;
    auVar20._8_4_ = _UNK_005e4ae4;
    auVar20._12_4_ = _UNK_005e4ae4;
    auVar22._4_4_ = _UNK_005e4ba4;
    auVar22._0_4_ = _UNK_005e4ba4;
    auVar22._8_4_ = _UNK_005e4ba4;
    auVar22._12_4_ = _UNK_005e4ba4;
    auVar24._4_4_ = _UNK_005e4cc4;
    auVar24._0_4_ = _UNK_005e4cc4;
    auVar24._8_4_ = _UNK_005e4cc4;
    auVar24._12_4_ = _UNK_005e4cc4;
    auVar17._4_4_ = iVar2;
    auVar17._0_4_ = iVar2;
    auVar17._8_4_ = iVar2;
    auVar17._12_4_ = iVar2;
    auVar18._4_4_ = iVar13;
    auVar18._0_4_ = iVar13;
    auVar18._8_4_ = iVar13;
    auVar18._12_4_ = iVar13;
    auVar19._4_4_ = iVar14;
    auVar19._0_4_ = iVar14;
    auVar19._8_4_ = iVar14;
    auVar19._12_4_ = iVar14;
    uVar15 = (ulong)(param_5 & 0x7ffffffc);
    do {
      auVar27._8_8_ = 0;
      auVar27._0_8_ = *(ulong *)(param_2 + uVar16 * 2);
      auVar4 = vpmovzxwd_avx(auVar27);
      auVar27 = vpand_avx(auVar4,auVar20);
      auVar3 = vpand_avx(auVar4,auVar22);
      auVar4 = vpand_avx(auVar4,auVar24);
      auVar27 = vpmulld_avx(auVar19,auVar27);
      auVar5 = vpmulld_avx(auVar18,auVar3);
      auVar4 = vpmulld_avx(auVar4,auVar17);
      auVar3._0_4_ = auVar27._0_4_ + iVar12 + auVar5._0_4_ + auVar4._0_4_;
      auVar3._4_4_ = auVar27._4_4_ + iVar12 + auVar5._4_4_ + auVar4._4_4_;
      auVar3._8_4_ = auVar27._8_4_ + iVar12 + auVar5._8_4_ + auVar4._8_4_;
      auVar3._12_4_ = auVar27._12_4_ + iVar12 + auVar5._12_4_ + auVar4._12_4_;
      auVar27 = vpsrld_avx(auVar3,0x11);
      auVar27 = vpackusdw_avx(auVar27,auVar27);
      *(long *)(param_1 + uVar16 * 2) = auVar27._0_8_;
      uVar16 = uVar16 + 4;
    } while (uVar15 != uVar16);
    if ((param_5 & 0x7ffffffc) == param_5) {
      return;
    }
  }
code_r0x003e5f80:
  do {
    uVar1 = *(ushort *)(param_2 + uVar15 * 2);
    *(ushort *)(param_1 + uVar15 * 2) =
         (ushort)((uVar1 & 0x1f) * iVar14 + 0x8010000 +
                  (uVar1 & 0x7e0) * iVar13 + (uVar1 & 0xf800) * iVar2 >> 0x11);
    uVar15 = uVar15 + 1;
  } while (param_5 != uVar15);
  return;
}

