/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void planar_rgb16be_to_y(long param_1,long *param_2,uint param_3,int *param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  int iVar12;
  ulong uVar13;
  ushort uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined4 uVar17;
  undefined1 auVar18 [16];
  undefined4 uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  
  iVar12 = _UNK_005e4be0;
  auVar11 = _UNK_005e2040;
  if ((int)param_3 < 1) {
    return;
  }
  iVar1 = *param_4;
  lVar2 = *param_2;
  lVar3 = param_2[1];
  lVar4 = param_2[2];
  auVar18._8_8_ = 0;
  auVar18._0_8_ = *(ulong *)(param_4 + 1);
  if ((param_3 < 4) ||
     ((ulong)(param_1 - lVar4) < 0x20 ||
      ((ulong)(param_1 - lVar3) < 0x20 || (ulong)(param_1 - lVar2) < 0x20))) {
    uVar13 = 0;
    uVar16 = _UNK_005b2350;
  }
  else {
    auVar5 = vpshufd_avx(auVar18,0x55);
    uVar17 = (undefined4)*(ulong *)(param_4 + 1);
    if (param_3 < 0x10) {
      uVar15 = 0;
    }
    else {
      auVar23._4_4_ = iVar1;
      auVar23._0_4_ = iVar1;
      auVar23._8_4_ = iVar1;
      auVar23._12_4_ = iVar1;
      auVar23._16_4_ = iVar1;
      auVar23._20_4_ = iVar1;
      auVar23._24_4_ = iVar1;
      auVar23._28_4_ = iVar1;
      auVar24._4_4_ = uVar17;
      auVar24._0_4_ = uVar17;
      auVar24._8_4_ = uVar17;
      auVar24._12_4_ = uVar17;
      auVar24._16_4_ = uVar17;
      auVar24._20_4_ = uVar17;
      auVar24._24_4_ = uVar17;
      auVar24._28_4_ = uVar17;
      uVar19 = auVar5._0_4_;
      auVar25._4_4_ = uVar19;
      auVar25._0_4_ = uVar19;
      auVar25._8_4_ = uVar19;
      auVar25._12_4_ = uVar19;
      auVar25._16_4_ = uVar19;
      auVar25._20_4_ = uVar19;
      auVar25._24_4_ = uVar19;
      auVar25._28_4_ = uVar19;
      uVar16 = 0;
      uVar15 = (ulong)(param_3 & 0x7ffffff0);
      do {
        auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(lVar2 + uVar16),auVar11);
        auVar9 = vpshufb_avx2(*(undefined1 (*) [32])(lVar3 + uVar16),auVar11);
        auVar10 = vpshufb_avx2(*(undefined1 (*) [32])(lVar4 + uVar16),auVar11);
        auVar31 = vpmovzxwd_avx2(auVar10._0_16_);
        auVar32 = vpmovzxwd_avx2(auVar8._0_16_);
        auVar6 = vpmovzxwd_avx2(auVar9._0_16_);
        auVar8 = vpmovzxwd_avx2(auVar8._16_16_);
        auVar10 = vpmovzxwd_avx2(auVar10._16_16_);
        auVar9 = vpmovzxwd_avx2(auVar9._16_16_);
        auVar7 = vpmulld_avx2(auVar23,auVar31);
        auVar32 = vpmulld_avx2(auVar24,auVar32);
        auVar6 = vpmulld_avx2(auVar25,auVar6);
        auVar10 = vpmulld_avx2(auVar23,auVar10);
        auVar9 = vpmulld_avx2(auVar25,auVar9);
        auVar8 = vpmulld_avx2(auVar24,auVar8);
        auVar31._0_4_ = auVar32._0_4_ + auVar6._0_4_ + auVar7._0_4_ + iVar12;
        auVar31._4_4_ = auVar32._4_4_ + auVar6._4_4_ + auVar7._4_4_ + iVar12;
        auVar31._8_4_ = auVar32._8_4_ + auVar6._8_4_ + auVar7._8_4_ + iVar12;
        auVar31._12_4_ = auVar32._12_4_ + auVar6._12_4_ + auVar7._12_4_ + iVar12;
        auVar31._16_4_ = auVar32._16_4_ + auVar6._16_4_ + auVar7._16_4_ + iVar12;
        auVar31._20_4_ = auVar32._20_4_ + auVar6._20_4_ + auVar7._20_4_ + iVar12;
        auVar31._24_4_ = auVar32._24_4_ + auVar6._24_4_ + auVar7._24_4_ + iVar12;
        auVar31._28_4_ = auVar32._28_4_ + auVar6._28_4_ + auVar7._28_4_ + iVar12;
        auVar32._0_4_ = auVar8._0_4_ + auVar9._0_4_ + auVar10._0_4_ + iVar12;
        auVar32._4_4_ = auVar8._4_4_ + auVar9._4_4_ + auVar10._4_4_ + iVar12;
        auVar32._8_4_ = auVar8._8_4_ + auVar9._8_4_ + auVar10._8_4_ + iVar12;
        auVar32._12_4_ = auVar8._12_4_ + auVar9._12_4_ + auVar10._12_4_ + iVar12;
        auVar32._16_4_ = auVar8._16_4_ + auVar9._16_4_ + auVar10._16_4_ + iVar12;
        auVar32._20_4_ = auVar8._20_4_ + auVar9._20_4_ + auVar10._20_4_ + iVar12;
        auVar32._24_4_ = auVar8._24_4_ + auVar9._24_4_ + auVar10._24_4_ + iVar12;
        auVar32._28_4_ = auVar8._28_4_ + auVar9._28_4_ + auVar10._28_4_ + iVar12;
        auVar31 = vpsrld_avx2(auVar31,0xf);
        auVar32 = vpsrld_avx2(auVar32,0xf);
        auVar31 = vpblendw_avx2(auVar31,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar32 = vpblendw_avx2(auVar32,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar31 = vpackusdw_avx2(auVar31,auVar32);
        auVar31 = vpermq_avx2(auVar31,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar16) = auVar31;
        uVar16 = uVar16 + 0x20;
      } while ((param_3 >> 4) << 5 != uVar16);
      if ((param_3 & 0x7ffffff0) == param_3) {
        return;
      }
      uVar13 = uVar15;
      uVar16 = _UNK_005b2350;
      if ((param_3 & 0xc) == 0) goto code_r0x003e1720;
    }
    iVar12 = _UNK_005e4be0;
    uVar16 = _UNK_005b1c50;
    auVar20 = _UNK_005b07b0;
    auVar21._4_4_ = iVar1;
    auVar21._0_4_ = iVar1;
    auVar21._8_4_ = iVar1;
    auVar21._12_4_ = iVar1;
    auVar22._4_4_ = uVar17;
    auVar22._0_4_ = uVar17;
    auVar22._8_4_ = uVar17;
    auVar22._12_4_ = uVar17;
    uVar13 = (ulong)(param_3 & 0x7ffffffc);
    do {
      auVar27._8_8_ = 0;
      auVar27._0_8_ = *(ulong *)(lVar2 + uVar15 * 2);
      auVar28 = vpshufb_avx(auVar27,auVar20);
      auVar29._8_8_ = 0;
      auVar29._0_8_ = *(ulong *)(lVar3 + uVar15 * 2);
      auVar29 = vpshufb_avx(auVar29,auVar20);
      auVar30._8_8_ = 0;
      auVar30._0_8_ = *(ulong *)(lVar4 + uVar15 * 2);
      auVar26 = vpshufb_avx(auVar30,auVar20);
      auVar26 = vpmulld_avx(auVar21,auVar26);
      auVar27 = vpmulld_avx(auVar22,auVar28);
      auVar29 = vpmulld_avx(auVar5,auVar29);
      auVar28._0_4_ = auVar26._0_4_ + iVar12 + auVar29._0_4_ + auVar27._0_4_;
      auVar28._4_4_ = auVar26._4_4_ + iVar12 + auVar29._4_4_ + auVar27._4_4_;
      auVar28._8_4_ = auVar26._8_4_ + iVar12 + auVar29._8_4_ + auVar27._8_4_;
      auVar28._12_4_ = auVar26._12_4_ + iVar12 + auVar29._12_4_ + auVar27._12_4_;
      auVar28 = vpsrld_avx(auVar28,0xf);
      auVar26._8_8_ = 0;
      auVar26._0_8_ = uVar16;
      auVar28 = vpshufb_avx(auVar28,auVar26);
      *(long *)(param_1 + uVar15 * 2) = auVar28._0_8_;
      uVar15 = uVar15 + 4;
    } while (uVar13 != uVar15);
    uVar16 = _UNK_005b2350;
    if ((param_3 & 0x7ffffffc) == param_3) {
      return;
    }
  }
code_r0x003e1720:
  do {
    uVar14 = swap_bytes(*(undefined2 *)(lVar4 + uVar13 * 2));
    auVar5 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar2 + uVar13 * 2)),
                         (uint)*(ushort *)(lVar3 + uVar13 * 2),1);
    auVar20._8_8_ = 0;
    auVar20._0_8_ = uVar16;
    auVar5 = vpshufb_avx(auVar5,auVar20);
    auVar5 = vpmulld_avx(auVar18,auVar5);
    *(short *)(param_1 + uVar13 * 2) =
         (short)((uint)uVar14 * iVar1 + 0x8004000 + auVar5._4_4_ + auVar5._0_4_ >> 0xf);
    uVar13 = uVar13 + 1;
  } while (param_3 != uVar13);
  return;
}

