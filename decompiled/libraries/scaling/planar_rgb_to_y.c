/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void planar_rgb_to_y(ulong param_1,ulong *param_2,uint param_3,int *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  ulong uVar18;
  int iVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [32];
  undefined1 auVar27 [16];
  undefined1 auVar28 [32];
  undefined1 auVar29 [16];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  
  iVar19 = _UNK_005e4b70;
  if ((int)param_3 < 1) {
    return;
  }
  iVar4 = *param_4;
  iVar5 = param_4[1];
  iVar6 = param_4[2];
  uVar7 = *param_2;
  uVar8 = param_2[1];
  uVar9 = param_2[2];
  uVar22 = (ulong)param_3;
  if (param_3 < 4) {
    uVar21 = 0;
  }
  else {
    uVar20 = param_1 + uVar22 * 2;
    uVar21 = 0;
    if (((uVar7 + uVar22 <= param_1 || uVar20 <= uVar7) &&
        (uVar8 + uVar22 <= param_1 || uVar20 <= uVar8)) &&
       (uVar9 + uVar22 <= param_1 || uVar20 <= uVar9)) {
      if (param_3 < 0x10) {
        uVar20 = 0;
      }
      else {
        auVar26._4_4_ = iVar4;
        auVar26._0_4_ = iVar4;
        auVar26._8_4_ = iVar4;
        auVar26._12_4_ = iVar4;
        auVar26._16_4_ = iVar4;
        auVar26._20_4_ = iVar4;
        auVar26._24_4_ = iVar4;
        auVar26._28_4_ = iVar4;
        auVar28._4_4_ = iVar5;
        auVar28._0_4_ = iVar5;
        auVar28._8_4_ = iVar5;
        auVar28._12_4_ = iVar5;
        auVar28._16_4_ = iVar5;
        auVar28._20_4_ = iVar5;
        auVar28._24_4_ = iVar5;
        auVar28._28_4_ = iVar5;
        auVar30._4_4_ = iVar6;
        auVar30._0_4_ = iVar6;
        auVar30._8_4_ = iVar6;
        auVar30._12_4_ = iVar6;
        auVar30._16_4_ = iVar6;
        auVar30._20_4_ = iVar6;
        auVar30._24_4_ = iVar6;
        auVar30._28_4_ = iVar6;
        uVar20 = 0;
        uVar21 = (ulong)(param_3 & 0x7ffffff0);
        do {
          auVar29._8_8_ = 0;
          auVar29._0_8_ = *(ulong *)(uVar7 + 8 + uVar20);
          auVar31 = vpmovzxbd_avx2(auVar29);
          auVar11._8_8_ = 0;
          auVar11._0_8_ = *(ulong *)(uVar7 + uVar20);
          auVar32 = vpmovzxbd_avx2(auVar11);
          auVar12._8_8_ = 0;
          auVar12._0_8_ = *(ulong *)(uVar8 + 8 + uVar20);
          auVar13 = vpmovzxbd_avx2(auVar12);
          auVar1._8_8_ = 0;
          auVar1._0_8_ = *(ulong *)(uVar8 + uVar20);
          auVar14 = vpmovzxbd_avx2(auVar1);
          auVar2._8_8_ = 0;
          auVar2._0_8_ = *(ulong *)(uVar9 + uVar20);
          auVar15 = vpmovzxbd_avx2(auVar2);
          auVar3._8_8_ = 0;
          auVar3._0_8_ = *(ulong *)(uVar9 + 8 + uVar20);
          auVar16 = vpmovzxbd_avx2(auVar3);
          auVar16 = vpmulld_avx2(auVar26,auVar16);
          auVar15 = vpmulld_avx2(auVar26,auVar15);
          auVar17 = vpmulld_avx2(auVar28,auVar32);
          auVar14 = vpmulld_avx2(auVar30,auVar14);
          auVar32 = vpmulld_avx2(auVar28,auVar31);
          auVar13 = vpmulld_avx2(auVar30,auVar13);
          auVar31._0_4_ = auVar32._0_4_ + auVar13._0_4_ + auVar16._0_4_ + iVar19;
          auVar31._4_4_ = auVar32._4_4_ + auVar13._4_4_ + auVar16._4_4_ + iVar19;
          auVar31._8_4_ = auVar32._8_4_ + auVar13._8_4_ + auVar16._8_4_ + iVar19;
          auVar31._12_4_ = auVar32._12_4_ + auVar13._12_4_ + auVar16._12_4_ + iVar19;
          auVar31._16_4_ = auVar32._16_4_ + auVar13._16_4_ + auVar16._16_4_ + iVar19;
          auVar31._20_4_ = auVar32._20_4_ + auVar13._20_4_ + auVar16._20_4_ + iVar19;
          auVar31._24_4_ = auVar32._24_4_ + auVar13._24_4_ + auVar16._24_4_ + iVar19;
          auVar31._28_4_ = auVar32._28_4_ + auVar13._28_4_ + auVar16._28_4_ + iVar19;
          auVar32._0_4_ = auVar17._0_4_ + auVar14._0_4_ + auVar15._0_4_ + iVar19;
          auVar32._4_4_ = auVar17._4_4_ + auVar14._4_4_ + auVar15._4_4_ + iVar19;
          auVar32._8_4_ = auVar17._8_4_ + auVar14._8_4_ + auVar15._8_4_ + iVar19;
          auVar32._12_4_ = auVar17._12_4_ + auVar14._12_4_ + auVar15._12_4_ + iVar19;
          auVar32._16_4_ = auVar17._16_4_ + auVar14._16_4_ + auVar15._16_4_ + iVar19;
          auVar32._20_4_ = auVar17._20_4_ + auVar14._20_4_ + auVar15._20_4_ + iVar19;
          auVar32._24_4_ = auVar17._24_4_ + auVar14._24_4_ + auVar15._24_4_ + iVar19;
          auVar32._28_4_ = auVar17._28_4_ + auVar14._28_4_ + auVar15._28_4_ + iVar19;
          auVar32 = vpsrld_avx2(auVar32,9);
          auVar31 = vpsrld_avx2(auVar31,9);
          auVar31 = vpblendw_avx2(auVar31,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
          auVar32 = vpblendw_avx2(auVar32,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
          auVar31 = vpackusdw_avx2(auVar32,auVar31);
          auVar31 = vpermq_avx2(auVar31,0xd8);
          *(undefined1 (*) [32])(param_1 + uVar20 * 2) = auVar31;
          uVar20 = uVar20 + 0x10;
        } while (uVar21 != uVar20);
        if ((param_3 & 0x7ffffff0) == param_3) {
          return;
        }
        uVar20 = uVar21;
        if ((param_3 & 0xc) == 0) goto code_r0x003e2740;
      }
      iVar19 = _UNK_005e4b70;
      uVar18 = _UNK_005b1c50;
      auVar23._4_4_ = iVar4;
      auVar23._0_4_ = iVar4;
      auVar23._8_4_ = iVar4;
      auVar23._12_4_ = iVar4;
      auVar24._4_4_ = iVar5;
      auVar24._0_4_ = iVar5;
      auVar24._8_4_ = iVar5;
      auVar24._12_4_ = iVar5;
      auVar25._4_4_ = iVar6;
      auVar25._0_4_ = iVar6;
      auVar25._8_4_ = iVar6;
      auVar25._12_4_ = iVar6;
      uVar21 = (ulong)(param_3 & 0x7ffffffc);
      do {
        auVar29 = vpmovzxbd_avx(ZEXT416(*(uint *)(uVar7 + uVar20)));
        auVar11 = vpmovzxbd_avx(ZEXT416(*(uint *)(uVar8 + uVar20)));
        auVar12 = vpmulld_avx(auVar24,auVar29);
        auVar11 = vpmulld_avx(auVar25,auVar11);
        auVar29 = vpmovzxbd_avx(ZEXT416(*(uint *)(uVar9 + uVar20)));
        auVar29 = vpmulld_avx(auVar23,auVar29);
        auVar10._0_4_ = auVar12._0_4_ + auVar11._0_4_ + auVar29._0_4_ + iVar19;
        auVar10._4_4_ = auVar12._4_4_ + auVar11._4_4_ + auVar29._4_4_ + iVar19;
        auVar10._8_4_ = auVar12._8_4_ + auVar11._8_4_ + auVar29._8_4_ + iVar19;
        auVar10._12_4_ = auVar12._12_4_ + auVar11._12_4_ + auVar29._12_4_ + iVar19;
        auVar29 = vpsrld_avx(auVar10,9);
        auVar27._8_8_ = 0;
        auVar27._0_8_ = uVar18;
        auVar29 = vpshufb_avx(auVar29,auVar27);
        *(long *)(param_1 + uVar20 * 2) = auVar29._0_8_;
        uVar20 = uVar20 + 4;
      } while (uVar21 != uVar20);
      if ((param_3 & 0x7ffffffc) == param_3) {
        return;
      }
    }
  }
code_r0x003e2740:
  do {
    *(short *)(param_1 + uVar21 * 2) =
         (short)((uint)*(byte *)(uVar9 + uVar21) * iVar4 + 0x80100 +
                 (uint)*(byte *)(uVar8 + uVar21) * iVar6 + (uint)*(byte *)(uVar7 + uVar21) * iVar5
                >> 9);
    uVar21 = uVar21 + 1;
  } while (uVar22 != uVar21);
  return;
}

