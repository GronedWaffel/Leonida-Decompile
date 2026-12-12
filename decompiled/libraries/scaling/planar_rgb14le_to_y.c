/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void planar_rgb14le_to_y(long param_1,long *param_2,uint param_3,int *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [32];
  undefined1 auVar23 [16];
  undefined1 auVar24 [32];
  undefined1 auVar25 [16];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  
  iVar16 = _UNK_005e491c;
  if ((int)param_3 < 1) {
    return;
  }
  iVar3 = *param_4;
  iVar4 = param_4[1];
  iVar5 = param_4[2];
  lVar6 = *param_2;
  lVar7 = param_2[1];
  lVar8 = param_2[2];
  if (param_3 < 4) {
    uVar17 = 0;
  }
  else if ((ulong)(param_1 - lVar8) < 0x20 ||
           ((ulong)(param_1 - lVar7) < 0x20 || (ulong)(param_1 - lVar6) < 0x20)) {
    uVar17 = 0;
  }
  else {
    if (param_3 < 0x10) {
      uVar18 = 0;
    }
    else {
      auVar22._4_4_ = iVar3;
      auVar22._0_4_ = iVar3;
      auVar22._8_4_ = iVar3;
      auVar22._12_4_ = iVar3;
      auVar22._16_4_ = iVar3;
      auVar22._20_4_ = iVar3;
      auVar22._24_4_ = iVar3;
      auVar22._28_4_ = iVar3;
      auVar24._4_4_ = iVar4;
      auVar24._0_4_ = iVar4;
      auVar24._8_4_ = iVar4;
      auVar24._12_4_ = iVar4;
      auVar24._16_4_ = iVar4;
      auVar24._20_4_ = iVar4;
      auVar24._24_4_ = iVar4;
      auVar24._28_4_ = iVar4;
      auVar26._4_4_ = iVar5;
      auVar26._0_4_ = iVar5;
      auVar26._8_4_ = iVar5;
      auVar26._12_4_ = iVar5;
      auVar26._16_4_ = iVar5;
      auVar26._20_4_ = iVar5;
      auVar26._24_4_ = iVar5;
      auVar26._28_4_ = iVar5;
      uVar18 = 0;
      uVar17 = (ulong)(param_3 & 0x7ffffff0);
      do {
        auVar27 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar6 + 0x10 + uVar18));
        auVar28 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar6 + uVar18));
        auVar10 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar7 + 0x10 + uVar18));
        auVar11 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar7 + uVar18));
        auVar12 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar8 + uVar18));
        auVar13 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar8 + 0x10 + uVar18));
        auVar13 = vpmulld_avx2(auVar22,auVar13);
        auVar12 = vpmulld_avx2(auVar22,auVar12);
        auVar14 = vpmulld_avx2(auVar24,auVar28);
        auVar11 = vpmulld_avx2(auVar26,auVar11);
        auVar28 = vpmulld_avx2(auVar24,auVar27);
        auVar10 = vpmulld_avx2(auVar26,auVar10);
        auVar27._0_4_ = auVar28._0_4_ + auVar10._0_4_ + auVar13._0_4_ + iVar16;
        auVar27._4_4_ = auVar28._4_4_ + auVar10._4_4_ + auVar13._4_4_ + iVar16;
        auVar27._8_4_ = auVar28._8_4_ + auVar10._8_4_ + auVar13._8_4_ + iVar16;
        auVar27._12_4_ = auVar28._12_4_ + auVar10._12_4_ + auVar13._12_4_ + iVar16;
        auVar27._16_4_ = auVar28._16_4_ + auVar10._16_4_ + auVar13._16_4_ + iVar16;
        auVar27._20_4_ = auVar28._20_4_ + auVar10._20_4_ + auVar13._20_4_ + iVar16;
        auVar27._24_4_ = auVar28._24_4_ + auVar10._24_4_ + auVar13._24_4_ + iVar16;
        auVar27._28_4_ = auVar28._28_4_ + auVar10._28_4_ + auVar13._28_4_ + iVar16;
        auVar28._0_4_ = auVar14._0_4_ + auVar11._0_4_ + auVar12._0_4_ + iVar16;
        auVar28._4_4_ = auVar14._4_4_ + auVar11._4_4_ + auVar12._4_4_ + iVar16;
        auVar28._8_4_ = auVar14._8_4_ + auVar11._8_4_ + auVar12._8_4_ + iVar16;
        auVar28._12_4_ = auVar14._12_4_ + auVar11._12_4_ + auVar12._12_4_ + iVar16;
        auVar28._16_4_ = auVar14._16_4_ + auVar11._16_4_ + auVar12._16_4_ + iVar16;
        auVar28._20_4_ = auVar14._20_4_ + auVar11._20_4_ + auVar12._20_4_ + iVar16;
        auVar28._24_4_ = auVar14._24_4_ + auVar11._24_4_ + auVar12._24_4_ + iVar16;
        auVar28._28_4_ = auVar14._28_4_ + auVar11._28_4_ + auVar12._28_4_ + iVar16;
        auVar28 = vpsrld_avx2(auVar28,0xf);
        auVar27 = vpsrld_avx2(auVar27,0xf);
        auVar27 = vpblendw_avx2(auVar27,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar28 = vpblendw_avx2(auVar28,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar27 = vpackusdw_avx2(auVar28,auVar27);
        auVar27 = vpermq_avx2(auVar27,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar18) = auVar27;
        uVar18 = uVar18 + 0x20;
      } while ((param_3 >> 4) << 5 != uVar18);
      if ((param_3 & 0x7ffffff0) == param_3) {
        return;
      }
      uVar18 = uVar17;
      if ((param_3 & 0xc) == 0) goto code_r0x003df8e0;
    }
    iVar16 = _UNK_005e491c;
    uVar15 = _UNK_005b1c50;
    auVar19._4_4_ = iVar3;
    auVar19._0_4_ = iVar3;
    auVar19._8_4_ = iVar3;
    auVar19._12_4_ = iVar3;
    auVar20._4_4_ = iVar4;
    auVar20._0_4_ = iVar4;
    auVar20._8_4_ = iVar4;
    auVar20._12_4_ = iVar4;
    auVar21._4_4_ = iVar5;
    auVar21._0_4_ = iVar5;
    auVar21._8_4_ = iVar5;
    auVar21._12_4_ = iVar5;
    uVar17 = (ulong)(param_3 & 0x7ffffffc);
    do {
      auVar25._8_8_ = 0;
      auVar25._0_8_ = *(ulong *)(lVar6 + uVar18 * 2);
      auVar25 = vpmovzxwd_avx(auVar25);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = *(ulong *)(lVar7 + uVar18 * 2);
      auVar1 = vpmovzxwd_avx(auVar1);
      auVar23 = vpmulld_avx(auVar20,auVar25);
      auVar1 = vpmulld_avx(auVar21,auVar1);
      auVar2._8_8_ = 0;
      auVar2._0_8_ = *(ulong *)(lVar8 + uVar18 * 2);
      auVar25 = vpmovzxwd_avx(auVar2);
      auVar25 = vpmulld_avx(auVar19,auVar25);
      auVar9._0_4_ = auVar23._0_4_ + auVar1._0_4_ + auVar25._0_4_ + iVar16;
      auVar9._4_4_ = auVar23._4_4_ + auVar1._4_4_ + auVar25._4_4_ + iVar16;
      auVar9._8_4_ = auVar23._8_4_ + auVar1._8_4_ + auVar25._8_4_ + iVar16;
      auVar9._12_4_ = auVar23._12_4_ + auVar1._12_4_ + auVar25._12_4_ + iVar16;
      auVar25 = vpsrld_avx(auVar9,0xf);
      auVar23._8_8_ = 0;
      auVar23._0_8_ = uVar15;
      auVar25 = vpshufb_avx(auVar25,auVar23);
      *(long *)(param_1 + uVar18 * 2) = auVar25._0_8_;
      uVar18 = uVar18 + 4;
    } while (uVar17 != uVar18);
    if ((param_3 & 0x7ffffffc) == param_3) {
      return;
    }
  }
code_r0x003df8e0:
  do {
    *(short *)(param_1 + uVar17 * 2) =
         (short)((uint)*(ushort *)(lVar8 + uVar17 * 2) * iVar3 + 0x2004000 +
                 (uint)*(ushort *)(lVar7 + uVar17 * 2) * iVar5 +
                 (uint)*(ushort *)(lVar6 + uVar17 * 2) * iVar4 >> 0xf);
    uVar17 = uVar17 + 1;
  } while (param_3 != uVar17);
  return;
}

