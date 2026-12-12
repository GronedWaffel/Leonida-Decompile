/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bgr32ToUV_c(ulong param_1,ulong param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
                uint param_6,long param_7)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  int iVar16;
  uint uVar17;
  ulong uVar18;
  int iVar19;
  ulong uVar20;
  int iVar21;
  int iVar22;
  ulong uVar23;
  int iVar24;
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  
  iVar16 = _UNK_005e48d0;
  auVar15 = _UNK_005e2da0;
  auVar14 = _UNK_005e1840;
  if (0 < (int)param_6) {
    iVar3 = *(int *)(param_7 + 0x10);
    iVar4 = *(int *)(param_7 + 0x1c);
    uVar18 = (ulong)param_6;
    iVar21 = *(int *)(param_7 + 0x14) * 0x100;
    iVar22 = *(int *)(param_7 + 0xc) * 0x100;
    iVar19 = *(int *)(param_7 + 0x20) * 0x100;
    iVar24 = *(int *)(param_7 + 0x18) * 0x100;
    if (param_6 < 8) {
      uVar20 = 0;
    }
    else {
      uVar23 = param_2 + uVar18 * 2;
      uVar1 = param_1 + uVar18 * 2;
      uVar2 = param_4 + uVar18 * 4;
      uVar20 = 0;
      if (((uVar23 <= param_1 || uVar1 <= param_2) &&
          (uVar20 = 0, uVar2 <= param_1 || uVar1 <= param_4)) &&
         (uVar2 <= param_2 || uVar23 <= param_4)) {
        auVar31._4_4_ = _UNK_005e4820;
        auVar31._0_4_ = _UNK_005e4820;
        auVar31._8_4_ = _UNK_005e4820;
        auVar31._12_4_ = _UNK_005e4820;
        auVar31._16_4_ = _UNK_005e4820;
        auVar31._20_4_ = _UNK_005e4820;
        auVar31._24_4_ = _UNK_005e4820;
        auVar31._28_4_ = _UNK_005e4820;
        uVar23 = 0;
        auVar25._4_4_ = iVar22;
        auVar25._0_4_ = iVar22;
        auVar25._8_4_ = iVar22;
        auVar25._12_4_ = iVar22;
        auVar25._16_4_ = iVar22;
        auVar25._20_4_ = iVar22;
        auVar25._24_4_ = iVar22;
        auVar25._28_4_ = iVar22;
        auVar26._4_4_ = iVar3;
        auVar26._0_4_ = iVar3;
        auVar26._8_4_ = iVar3;
        auVar26._12_4_ = iVar3;
        auVar26._16_4_ = iVar3;
        auVar26._20_4_ = iVar3;
        auVar26._24_4_ = iVar3;
        auVar26._28_4_ = iVar3;
        auVar27._4_4_ = iVar21;
        auVar27._0_4_ = iVar21;
        auVar27._8_4_ = iVar21;
        auVar27._12_4_ = iVar21;
        auVar27._16_4_ = iVar21;
        auVar27._20_4_ = iVar21;
        auVar27._24_4_ = iVar21;
        auVar27._28_4_ = iVar21;
        auVar28._4_4_ = iVar24;
        auVar28._0_4_ = iVar24;
        auVar28._8_4_ = iVar24;
        auVar28._12_4_ = iVar24;
        auVar28._16_4_ = iVar24;
        auVar28._20_4_ = iVar24;
        auVar28._24_4_ = iVar24;
        auVar28._28_4_ = iVar24;
        auVar29._4_4_ = iVar4;
        auVar29._0_4_ = iVar4;
        auVar29._8_4_ = iVar4;
        auVar29._12_4_ = iVar4;
        auVar29._16_4_ = iVar4;
        auVar29._20_4_ = iVar4;
        auVar29._24_4_ = iVar4;
        auVar29._28_4_ = iVar4;
        auVar30._4_4_ = iVar19;
        auVar30._0_4_ = iVar19;
        auVar30._8_4_ = iVar19;
        auVar30._12_4_ = iVar19;
        auVar30._16_4_ = iVar19;
        auVar30._20_4_ = iVar19;
        auVar30._24_4_ = iVar19;
        auVar30._28_4_ = iVar19;
        do {
          auVar32 = *(undefined1 (*) [32])(param_4 + uVar23 * 2);
          auVar8 = vpand_avx2(auVar32,auVar31);
          auVar33 = vpand_avx2(auVar32,auVar15);
          auVar32 = vpshufb_avx2(auVar32,auVar14);
          auVar9 = vpmulld_avx2(auVar33,auVar26);
          auVar10 = vpmulld_avx2(auVar32,auVar25);
          auVar11 = vpmulld_avx2(auVar8,auVar27);
          auVar12 = vpmulld_avx2(auVar32,auVar28);
          auVar13 = vpmulld_avx2(auVar8,auVar30);
          auVar33 = vpmulld_avx2(auVar33,auVar29);
          auVar32._0_4_ = auVar9._0_4_ + iVar16 + auVar10._0_4_ + auVar11._0_4_;
          auVar32._4_4_ = auVar9._4_4_ + iVar16 + auVar10._4_4_ + auVar11._4_4_;
          auVar32._8_4_ = auVar9._8_4_ + iVar16 + auVar10._8_4_ + auVar11._8_4_;
          auVar32._12_4_ = auVar9._12_4_ + iVar16 + auVar10._12_4_ + auVar11._12_4_;
          auVar32._16_4_ = auVar9._16_4_ + iVar16 + auVar10._16_4_ + auVar11._16_4_;
          auVar32._20_4_ = auVar9._20_4_ + iVar16 + auVar10._20_4_ + auVar11._20_4_;
          auVar32._24_4_ = auVar9._24_4_ + iVar16 + auVar10._24_4_ + auVar11._24_4_;
          auVar32._28_4_ = auVar9._28_4_ + iVar16 + auVar10._28_4_ + auVar11._28_4_;
          auVar8._0_4_ = auVar33._0_4_ + iVar16 + auVar12._0_4_ + auVar13._0_4_;
          auVar8._4_4_ = auVar33._4_4_ + iVar16 + auVar12._4_4_ + auVar13._4_4_;
          auVar8._8_4_ = auVar33._8_4_ + iVar16 + auVar12._8_4_ + auVar13._8_4_;
          auVar8._12_4_ = auVar33._12_4_ + iVar16 + auVar12._12_4_ + auVar13._12_4_;
          auVar8._16_4_ = auVar33._16_4_ + iVar16 + auVar12._16_4_ + auVar13._16_4_;
          auVar8._20_4_ = auVar33._20_4_ + iVar16 + auVar12._20_4_ + auVar13._20_4_;
          auVar8._24_4_ = auVar33._24_4_ + iVar16 + auVar12._24_4_ + auVar13._24_4_;
          auVar8._28_4_ = auVar33._28_4_ + iVar16 + auVar12._28_4_ + auVar13._28_4_;
          auVar33 = vpsrld_avx2(auVar32,0x11);
          auVar32 = vpsrld_avx2(auVar8,0x11);
          auVar6 = vpackusdw_avx(auVar33._0_16_,auVar33._16_16_);
          auVar7 = vpackusdw_avx(auVar32._0_16_,auVar32._16_16_);
          *(undefined1 (*) [16])(param_1 + uVar23) = auVar6;
          *(undefined1 (*) [16])(param_2 + uVar23) = auVar7;
          uVar23 = uVar23 + 0x10;
        } while ((param_6 >> 3) << 4 != uVar23);
        uVar20 = (ulong)(param_6 & 0x7ffffff8);
        if ((param_6 & 0x7ffffff8) == param_6) {
          return;
        }
      }
    }
    do {
      uVar5 = *(uint *)(param_4 + uVar20 * 4);
      uVar17 = uVar5 >> 0x10 & 0xff;
      *(ushort *)(param_1 + uVar20 * 2) =
           (ushort)((uVar5 & 0xff00) * iVar3 + 0x40010000 +
                    (uVar5 & 0xff) * iVar21 + uVar17 * iVar22 >> 0x11);
      *(ushort *)(param_2 + uVar20 * 2) =
           (ushort)((uVar5 & 0xff00) * iVar4 + 0x40010000 +
                    (uVar5 & 0xff) * iVar19 + uVar17 * iVar24 >> 0x11);
      uVar20 = uVar20 + 1;
    } while (uVar18 != uVar20);
  }
  return;
}

