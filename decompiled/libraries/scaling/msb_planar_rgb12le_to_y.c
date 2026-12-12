/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void msb_planar_rgb12le_to_y(long param_1,long *param_2,uint param_3,int *param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  undefined4 uVar11;
  undefined1 auVar12 [16];
  undefined4 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar23 [16];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar22 [16];
  undefined1 auVar24 [16];
  
  iVar8 = _UNK_005e4b00;
  if ((int)param_3 < 1) {
    return;
  }
  iVar1 = *param_4;
  lVar2 = *param_2;
  lVar3 = param_2[1];
  lVar4 = param_2[2];
  auVar12._8_8_ = 0;
  auVar12._0_8_ = *(ulong *)(param_4 + 1);
  if (param_3 < 4) {
    uVar9 = 0;
  }
  else if ((ulong)(param_1 - lVar4) < 0x20 ||
           ((ulong)(param_1 - lVar3) < 0x20 || (ulong)(param_1 - lVar2) < 0x20)) {
    uVar9 = 0;
  }
  else {
    auVar14 = vpshufd_avx(auVar12,0x55);
    uVar11 = (undefined4)*(ulong *)(param_4 + 1);
    if (param_3 < 0x10) {
      uVar10 = 0;
    }
    else {
      auVar17._4_4_ = iVar1;
      auVar17._0_4_ = iVar1;
      auVar17._8_4_ = iVar1;
      auVar17._12_4_ = iVar1;
      auVar17._16_4_ = iVar1;
      auVar17._20_4_ = iVar1;
      auVar17._24_4_ = iVar1;
      auVar17._28_4_ = iVar1;
      auVar18._4_4_ = uVar11;
      auVar18._0_4_ = uVar11;
      auVar18._8_4_ = uVar11;
      auVar18._12_4_ = uVar11;
      auVar18._16_4_ = uVar11;
      auVar18._20_4_ = uVar11;
      auVar18._24_4_ = uVar11;
      auVar18._28_4_ = uVar11;
      uVar13 = auVar14._0_4_;
      auVar19._4_4_ = uVar13;
      auVar19._0_4_ = uVar13;
      auVar19._8_4_ = uVar13;
      auVar19._12_4_ = uVar13;
      auVar19._16_4_ = uVar13;
      auVar19._20_4_ = uVar13;
      auVar19._24_4_ = uVar13;
      auVar19._28_4_ = uVar13;
      uVar10 = 0;
      uVar9 = (ulong)(param_3 & 0x7ffffff0);
      do {
        auVar25 = vpsrlw_avx2(*(undefined1 (*) [32])(lVar2 + uVar10),4);
        auVar28 = vpsrlw_avx2(*(undefined1 (*) [32])(lVar3 + uVar10),4);
        auVar29 = vpsrlw_avx2(*(undefined1 (*) [32])(lVar4 + uVar10),4);
        auVar26 = vpmovzxwd_avx2(auVar29._0_16_);
        auVar27 = vpmovzxwd_avx2(auVar25._0_16_);
        auVar5 = vpmovzxwd_avx2(auVar28._0_16_);
        auVar25 = vpmovzxwd_avx2(auVar25._16_16_);
        auVar29 = vpmovzxwd_avx2(auVar29._16_16_);
        auVar28 = vpmovzxwd_avx2(auVar28._16_16_);
        auVar6 = vpmulld_avx2(auVar17,auVar26);
        auVar27 = vpmulld_avx2(auVar18,auVar27);
        auVar5 = vpmulld_avx2(auVar19,auVar5);
        auVar29 = vpmulld_avx2(auVar17,auVar29);
        auVar28 = vpmulld_avx2(auVar19,auVar28);
        auVar25 = vpmulld_avx2(auVar18,auVar25);
        auVar26._0_4_ = auVar27._0_4_ + auVar5._0_4_ + auVar6._0_4_ + iVar8;
        auVar26._4_4_ = auVar27._4_4_ + auVar5._4_4_ + auVar6._4_4_ + iVar8;
        auVar26._8_4_ = auVar27._8_4_ + auVar5._8_4_ + auVar6._8_4_ + iVar8;
        auVar26._12_4_ = auVar27._12_4_ + auVar5._12_4_ + auVar6._12_4_ + iVar8;
        auVar26._16_4_ = auVar27._16_4_ + auVar5._16_4_ + auVar6._16_4_ + iVar8;
        auVar26._20_4_ = auVar27._20_4_ + auVar5._20_4_ + auVar6._20_4_ + iVar8;
        auVar26._24_4_ = auVar27._24_4_ + auVar5._24_4_ + auVar6._24_4_ + iVar8;
        auVar26._28_4_ = auVar27._28_4_ + auVar5._28_4_ + auVar6._28_4_ + iVar8;
        auVar27._0_4_ = auVar25._0_4_ + auVar28._0_4_ + auVar29._0_4_ + iVar8;
        auVar27._4_4_ = auVar25._4_4_ + auVar28._4_4_ + auVar29._4_4_ + iVar8;
        auVar27._8_4_ = auVar25._8_4_ + auVar28._8_4_ + auVar29._8_4_ + iVar8;
        auVar27._12_4_ = auVar25._12_4_ + auVar28._12_4_ + auVar29._12_4_ + iVar8;
        auVar27._16_4_ = auVar25._16_4_ + auVar28._16_4_ + auVar29._16_4_ + iVar8;
        auVar27._20_4_ = auVar25._20_4_ + auVar28._20_4_ + auVar29._20_4_ + iVar8;
        auVar27._24_4_ = auVar25._24_4_ + auVar28._24_4_ + auVar29._24_4_ + iVar8;
        auVar27._28_4_ = auVar25._28_4_ + auVar28._28_4_ + auVar29._28_4_ + iVar8;
        auVar26 = vpsrld_avx2(auVar26,0xd);
        auVar27 = vpsrld_avx2(auVar27,0xd);
        auVar26 = vpblendw_avx2(auVar26,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar27 = vpblendw_avx2(auVar27,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar26 = vpackusdw_avx2(auVar26,auVar27);
        auVar26 = vpermq_avx2(auVar26,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar10) = auVar26;
        uVar10 = uVar10 + 0x20;
      } while ((param_3 >> 4) << 5 != uVar10);
      if ((param_3 & 0x7ffffff0) == param_3) {
        return;
      }
      uVar10 = uVar9;
      if ((param_3 & 0xc) == 0) goto code_r0x003e0780;
    }
    iVar8 = _UNK_005e4b00;
    uVar7 = _UNK_005b1c50;
    auVar15._4_4_ = iVar1;
    auVar15._0_4_ = iVar1;
    auVar15._8_4_ = iVar1;
    auVar15._12_4_ = iVar1;
    auVar16._4_4_ = uVar11;
    auVar16._0_4_ = uVar11;
    auVar16._8_4_ = uVar11;
    auVar16._12_4_ = uVar11;
    uVar9 = (ulong)(param_3 & 0x7ffffffc);
    do {
      auVar23._8_8_ = 0;
      auVar23._0_8_ = *(ulong *)(lVar2 + uVar10 * 2);
      auVar20 = vpsrlw_avx(auVar23,4);
      auVar22._8_8_ = 0;
      auVar22._0_8_ = *(ulong *)(lVar3 + uVar10 * 2);
      auVar21 = vpsrlw_avx(auVar22,4);
      auVar24._8_8_ = 0;
      auVar24._0_8_ = *(ulong *)(lVar4 + uVar10 * 2);
      auVar23 = vpsrlw_avx(auVar24,4);
      auVar20 = vpmovzxwd_avx(auVar20);
      auVar21 = vpmovzxwd_avx(auVar21);
      auVar23 = vpmovzxwd_avx(auVar23);
      auVar23 = vpmulld_avx(auVar15,auVar23);
      auVar22 = vpmulld_avx(auVar16,auVar20);
      auVar21 = vpmulld_avx(auVar14,auVar21);
      auVar20._0_4_ = auVar23._0_4_ + iVar8 + auVar22._0_4_ + auVar21._0_4_;
      auVar20._4_4_ = auVar23._4_4_ + iVar8 + auVar22._4_4_ + auVar21._4_4_;
      auVar20._8_4_ = auVar23._8_4_ + iVar8 + auVar22._8_4_ + auVar21._8_4_;
      auVar20._12_4_ = auVar23._12_4_ + iVar8 + auVar22._12_4_ + auVar21._12_4_;
      auVar20 = vpsrld_avx(auVar20,0xd);
      auVar21._8_8_ = 0;
      auVar21._0_8_ = uVar7;
      auVar20 = vpshufb_avx(auVar20,auVar21);
      *(long *)(param_1 + uVar10 * 2) = auVar20._0_8_;
      uVar10 = uVar10 + 4;
    } while (uVar9 != uVar10);
    if ((param_3 & 0x7ffffffc) == param_3) {
      return;
    }
  }
code_r0x003e0780:
  do {
    auVar14 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar2 + uVar9 * 2)),
                          (uint)*(ushort *)(lVar3 + uVar9 * 2),1);
    auVar14 = vpsrlw_avx(auVar14,4);
    auVar14 = vpmovzxwd_avx(auVar14);
    auVar14 = vpmulld_avx(auVar12,auVar14);
    *(short *)(param_1 + uVar9 * 2) =
         (short)((uint)(*(ushort *)(lVar4 + uVar9 * 2) >> 4) * iVar1 + 0x801000 +
                 auVar14._4_4_ + auVar14._0_4_ >> 0xd);
    uVar9 = uVar9 + 1;
  } while (param_3 != uVar9);
  return;
}

