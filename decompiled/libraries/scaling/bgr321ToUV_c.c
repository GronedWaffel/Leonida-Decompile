/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bgr321ToUV_c(ulong param_1,ulong param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
                 uint param_6,long param_7)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  ulong uVar18;
  int iVar19;
  ulong uVar20;
  int iVar21;
  ulong uVar22;
  uint uVar23;
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  
  iVar13 = _UNK_005e48d0;
  auVar12 = _UNK_005e2da0;
  auVar11 = _UNK_005e25e0;
  if (0 < (int)param_6) {
    uVar22 = (ulong)param_6;
    iVar3 = *(int *)(param_7 + 0x10);
    iVar4 = *(int *)(param_7 + 0x1c);
    iVar17 = *(int *)(param_7 + 0xc) * 0x100;
    iVar19 = *(int *)(param_7 + 0x14) * 0x100;
    iVar21 = *(int *)(param_7 + 0x18) * 0x100;
    iVar15 = *(int *)(param_7 + 0x20) * 0x100;
    if (param_6 < 8) {
      uVar18 = 0;
    }
    else {
      uVar20 = param_2 + uVar22 * 2;
      uVar1 = param_1 + uVar22 * 2;
      uVar2 = param_4 + uVar22 * 4;
      uVar18 = 0;
      if (((uVar20 <= param_1 || uVar1 <= param_2) && (uVar2 <= param_1 || uVar1 <= param_4)) &&
         (uVar2 <= param_2 || uVar20 <= param_4)) {
        uVar20 = 0;
        uVar18 = (ulong)(param_6 & 0x7ffffff8);
        auVar24._4_4_ = iVar17;
        auVar24._0_4_ = iVar17;
        auVar24._8_4_ = iVar17;
        auVar24._12_4_ = iVar17;
        auVar24._16_4_ = iVar17;
        auVar24._20_4_ = iVar17;
        auVar24._24_4_ = iVar17;
        auVar24._28_4_ = iVar17;
        auVar25._4_4_ = iVar3;
        auVar25._0_4_ = iVar3;
        auVar25._8_4_ = iVar3;
        auVar25._12_4_ = iVar3;
        auVar25._16_4_ = iVar3;
        auVar25._20_4_ = iVar3;
        auVar25._24_4_ = iVar3;
        auVar25._28_4_ = iVar3;
        auVar26._4_4_ = iVar19;
        auVar26._0_4_ = iVar19;
        auVar26._8_4_ = iVar19;
        auVar26._12_4_ = iVar19;
        auVar26._16_4_ = iVar19;
        auVar26._20_4_ = iVar19;
        auVar26._24_4_ = iVar19;
        auVar26._28_4_ = iVar19;
        auVar27._4_4_ = iVar21;
        auVar27._0_4_ = iVar21;
        auVar27._8_4_ = iVar21;
        auVar27._12_4_ = iVar21;
        auVar27._16_4_ = iVar21;
        auVar27._20_4_ = iVar21;
        auVar27._24_4_ = iVar21;
        auVar27._28_4_ = iVar21;
        auVar28._4_4_ = iVar4;
        auVar28._0_4_ = iVar4;
        auVar28._8_4_ = iVar4;
        auVar28._12_4_ = iVar4;
        auVar28._16_4_ = iVar4;
        auVar28._20_4_ = iVar4;
        auVar28._24_4_ = iVar4;
        auVar28._28_4_ = iVar4;
        auVar29._4_4_ = iVar15;
        auVar29._0_4_ = iVar15;
        auVar29._8_4_ = iVar15;
        auVar29._12_4_ = iVar15;
        auVar29._16_4_ = iVar15;
        auVar29._20_4_ = iVar15;
        auVar29._24_4_ = iVar15;
        auVar29._28_4_ = iVar15;
        do {
          auVar31 = *(undefined1 (*) [32])(param_4 + uVar20 * 2);
          auVar32 = vpsrld_avx2(auVar31,8);
          auVar30 = vpsrld_avx2(auVar31,0x18);
          auVar31 = vpand_avx2(auVar32,auVar11);
          auVar32 = vpand_avx2(auVar32,auVar12);
          auVar33 = vpmulld_avx2(auVar30,auVar24);
          auVar30 = vpmulld_avx2(auVar30,auVar27);
          auVar7 = vpmulld_avx2(auVar32,auVar25);
          auVar8 = vpmulld_avx2(auVar31,auVar26);
          auVar9 = vpmulld_avx2(auVar32,auVar28);
          auVar10 = vpmulld_avx2(auVar31,auVar29);
          auVar31._0_4_ = auVar7._0_4_ + iVar13 + auVar8._0_4_ + auVar33._0_4_;
          auVar31._4_4_ = auVar7._4_4_ + iVar13 + auVar8._4_4_ + auVar33._4_4_;
          auVar31._8_4_ = auVar7._8_4_ + iVar13 + auVar8._8_4_ + auVar33._8_4_;
          auVar31._12_4_ = auVar7._12_4_ + iVar13 + auVar8._12_4_ + auVar33._12_4_;
          auVar31._16_4_ = auVar7._16_4_ + iVar13 + auVar8._16_4_ + auVar33._16_4_;
          auVar31._20_4_ = auVar7._20_4_ + iVar13 + auVar8._20_4_ + auVar33._20_4_;
          auVar31._24_4_ = auVar7._24_4_ + iVar13 + auVar8._24_4_ + auVar33._24_4_;
          auVar31._28_4_ = auVar7._28_4_ + iVar13 + auVar8._28_4_ + auVar33._28_4_;
          auVar32._0_4_ = auVar9._0_4_ + iVar13 + auVar10._0_4_ + auVar30._0_4_;
          auVar32._4_4_ = auVar9._4_4_ + iVar13 + auVar10._4_4_ + auVar30._4_4_;
          auVar32._8_4_ = auVar9._8_4_ + iVar13 + auVar10._8_4_ + auVar30._8_4_;
          auVar32._12_4_ = auVar9._12_4_ + iVar13 + auVar10._12_4_ + auVar30._12_4_;
          auVar32._16_4_ = auVar9._16_4_ + iVar13 + auVar10._16_4_ + auVar30._16_4_;
          auVar32._20_4_ = auVar9._20_4_ + iVar13 + auVar10._20_4_ + auVar30._20_4_;
          auVar32._24_4_ = auVar9._24_4_ + iVar13 + auVar10._24_4_ + auVar30._24_4_;
          auVar32._28_4_ = auVar9._28_4_ + iVar13 + auVar10._28_4_ + auVar30._28_4_;
          auVar33 = vpsrld_avx2(auVar31,0x11);
          auVar31 = vpsrld_avx2(auVar32,0x11);
          auVar5 = vpackusdw_avx(auVar33._0_16_,auVar33._16_16_);
          auVar6 = vpackusdw_avx(auVar31._0_16_,auVar31._16_16_);
          *(undefined1 (*) [16])(param_1 + uVar20) = auVar5;
          *(undefined1 (*) [16])(param_2 + uVar20) = auVar6;
          uVar20 = uVar20 + 0x10;
        } while ((param_6 >> 3) << 4 != uVar20);
        if ((param_6 & 0x7ffffff8) == param_6) {
          return;
        }
      }
    }
    do {
      uVar23 = *(uint *)(param_4 + uVar18 * 4);
      uVar16 = uVar23 >> 0x18;
      uVar23 = uVar23 >> 8;
      uVar14 = uVar23 & 0xff;
      uVar23 = uVar23 & 0xff00;
      *(ushort *)(param_1 + uVar18 * 2) =
           (ushort)(uVar23 * iVar3 + 0x40010000 + uVar14 * iVar19 + uVar16 * iVar17 >> 0x11);
      *(ushort *)(param_2 + uVar18 * 2) =
           (ushort)(uVar23 * iVar4 + 0x40010000 + uVar14 * iVar15 + uVar16 * iVar21 >> 0x11);
      uVar18 = uVar18 + 1;
    } while (uVar22 != uVar18);
  }
  return;
}

