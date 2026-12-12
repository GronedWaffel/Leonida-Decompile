/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void planar_rgb16le_to_uv(long param_1,long param_2,long *param_3,uint param_4,long param_5)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [16];
  int iVar24;
  ulong uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  ulong uVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [32];
  undefined1 auVar32 [16];
  undefined1 auVar33 [32];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [32];
  undefined1 auVar38 [16];
  undefined1 auVar39 [32];
  undefined1 auVar40 [16];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [16];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  
  iVar24 = _UNK_005e4d28;
  if ((int)param_4 < 1) {
    return;
  }
  lVar8 = *param_3;
  lVar9 = param_3[1];
  iVar2 = *(int *)(param_5 + 0xc);
  iVar3 = *(int *)(param_5 + 0x10);
  iVar4 = *(int *)(param_5 + 0x14);
  iVar5 = *(int *)(param_5 + 0x18);
  iVar6 = *(int *)(param_5 + 0x1c);
  iVar7 = *(int *)(param_5 + 0x20);
  lVar10 = param_3[2];
  if (param_4 < 4) {
    uVar25 = 0;
  }
  else if (((ulong)(param_2 - lVar10) < 0x20 ||
           ((ulong)(param_2 - lVar9) < 0x20 || (ulong)(param_2 - lVar8) < 0x20)) ||
           (((ulong)(param_1 - lVar10) < 0x20 || (ulong)(param_1 - lVar9) < 0x20) ||
           ((ulong)(param_1 - lVar8) < 0x20 || (ulong)(param_2 - param_1) < 0x20))) {
    uVar25 = 0;
  }
  else {
    if (param_4 < 0x10) {
      uVar29 = 0;
    }
    else {
      auVar41._4_4_ = iVar4;
      auVar41._0_4_ = iVar4;
      auVar41._8_4_ = iVar4;
      auVar41._12_4_ = iVar4;
      auVar41._16_4_ = iVar4;
      auVar41._20_4_ = iVar4;
      auVar41._24_4_ = iVar4;
      auVar41._28_4_ = iVar4;
      auVar42._4_4_ = iVar5;
      auVar42._0_4_ = iVar5;
      auVar42._8_4_ = iVar5;
      auVar42._12_4_ = iVar5;
      auVar42._16_4_ = iVar5;
      auVar42._20_4_ = iVar5;
      auVar42._24_4_ = iVar5;
      auVar42._28_4_ = iVar5;
      auVar43._4_4_ = iVar6;
      auVar43._0_4_ = iVar6;
      auVar43._8_4_ = iVar6;
      auVar43._12_4_ = iVar6;
      auVar43._16_4_ = iVar6;
      auVar43._20_4_ = iVar6;
      auVar43._24_4_ = iVar6;
      auVar43._28_4_ = iVar6;
      auVar45._4_4_ = iVar7;
      auVar45._0_4_ = iVar7;
      auVar45._8_4_ = iVar7;
      auVar45._12_4_ = iVar7;
      auVar45._16_4_ = iVar7;
      auVar45._20_4_ = iVar7;
      auVar45._24_4_ = iVar7;
      auVar45._28_4_ = iVar7;
      uVar29 = 0;
      uVar25 = (ulong)(param_4 & 0x7ffffff0);
      auVar22._4_4_ = iVar2;
      auVar22._0_4_ = iVar2;
      auVar22._8_4_ = iVar2;
      auVar22._12_4_ = iVar2;
      auVar22._16_4_ = iVar2;
      auVar22._20_4_ = iVar2;
      auVar22._24_4_ = iVar2;
      auVar22._28_4_ = iVar2;
      do {
        auVar39 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar9 + uVar29));
        auVar33 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar8 + uVar29));
        auVar20._4_4_ = iVar3;
        auVar20._0_4_ = iVar3;
        auVar20._8_4_ = iVar3;
        auVar20._12_4_ = iVar3;
        auVar20._16_4_ = iVar3;
        auVar20._20_4_ = iVar3;
        auVar20._24_4_ = iVar3;
        auVar20._28_4_ = iVar3;
        auVar37 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar8 + 0x10 + uVar29));
        auVar31 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar9 + 0x10 + uVar29));
        auVar15 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar10 + 0x10 + uVar29));
        auVar46 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar10 + uVar29));
        auVar16 = vpmulld_avx2(auVar20,auVar33);
        auVar17 = vpmulld_avx2(auVar41,auVar39);
        auVar18 = vpmulld_avx2(auVar43,auVar33);
        auVar19 = vpmulld_avx2(auVar45,auVar39);
        auVar33 = vpmulld_avx2(auVar20,auVar37);
        auVar20 = vpmulld_avx2(auVar41,auVar31);
        auVar37 = vpmulld_avx2(auVar43,auVar37);
        auVar31 = vpmulld_avx2(auVar45,auVar31);
        auVar21 = vpmulld_avx2(auVar22,auVar15);
        auVar15 = vpmulld_avx2(auVar42,auVar15);
        auVar39._0_4_ = auVar33._0_4_ + auVar20._0_4_ + iVar24 + auVar21._0_4_;
        auVar39._4_4_ = auVar33._4_4_ + auVar20._4_4_ + iVar24 + auVar21._4_4_;
        auVar39._8_4_ = auVar33._8_4_ + auVar20._8_4_ + iVar24 + auVar21._8_4_;
        auVar39._12_4_ = auVar33._12_4_ + auVar20._12_4_ + iVar24 + auVar21._12_4_;
        auVar39._16_4_ = auVar33._16_4_ + auVar20._16_4_ + iVar24 + auVar21._16_4_;
        auVar39._20_4_ = auVar33._20_4_ + auVar20._20_4_ + iVar24 + auVar21._20_4_;
        auVar39._24_4_ = auVar33._24_4_ + auVar20._24_4_ + iVar24 + auVar21._24_4_;
        auVar39._28_4_ = auVar33._28_4_ + auVar20._28_4_ + iVar24 + auVar21._28_4_;
        auVar33._0_4_ = auVar37._0_4_ + auVar31._0_4_ + iVar24 + auVar15._0_4_;
        auVar33._4_4_ = auVar37._4_4_ + auVar31._4_4_ + iVar24 + auVar15._4_4_;
        auVar33._8_4_ = auVar37._8_4_ + auVar31._8_4_ + iVar24 + auVar15._8_4_;
        auVar33._12_4_ = auVar37._12_4_ + auVar31._12_4_ + iVar24 + auVar15._12_4_;
        auVar33._16_4_ = auVar37._16_4_ + auVar31._16_4_ + iVar24 + auVar15._16_4_;
        auVar33._20_4_ = auVar37._20_4_ + auVar31._20_4_ + iVar24 + auVar15._20_4_;
        auVar33._24_4_ = auVar37._24_4_ + auVar31._24_4_ + iVar24 + auVar15._24_4_;
        auVar33._28_4_ = auVar37._28_4_ + auVar31._28_4_ + iVar24 + auVar15._28_4_;
        auVar31 = vpmulld_avx2(auVar22,auVar46);
        auVar15 = vpmulld_avx2(auVar42,auVar46);
        auVar39 = vpsrld_avx2(auVar39,0xf);
        auVar33 = vpsrld_avx2(auVar33,0xf);
        auVar46 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
        auVar39 = vpblendw_avx2(auVar39,auVar46,0xaa);
        auVar33 = vpblendw_avx2(auVar33,auVar46,0xaa);
        auVar37._0_4_ = auVar16._0_4_ + auVar17._0_4_ + iVar24 + auVar31._0_4_;
        auVar37._4_4_ = auVar16._4_4_ + auVar17._4_4_ + iVar24 + auVar31._4_4_;
        auVar37._8_4_ = auVar16._8_4_ + auVar17._8_4_ + iVar24 + auVar31._8_4_;
        auVar37._12_4_ = auVar16._12_4_ + auVar17._12_4_ + iVar24 + auVar31._12_4_;
        auVar37._16_4_ = auVar16._16_4_ + auVar17._16_4_ + iVar24 + auVar31._16_4_;
        auVar37._20_4_ = auVar16._20_4_ + auVar17._20_4_ + iVar24 + auVar31._20_4_;
        auVar37._24_4_ = auVar16._24_4_ + auVar17._24_4_ + iVar24 + auVar31._24_4_;
        auVar37._28_4_ = auVar16._28_4_ + auVar17._28_4_ + iVar24 + auVar31._28_4_;
        auVar31._0_4_ = auVar18._0_4_ + auVar19._0_4_ + iVar24 + auVar15._0_4_;
        auVar31._4_4_ = auVar18._4_4_ + auVar19._4_4_ + iVar24 + auVar15._4_4_;
        auVar31._8_4_ = auVar18._8_4_ + auVar19._8_4_ + iVar24 + auVar15._8_4_;
        auVar31._12_4_ = auVar18._12_4_ + auVar19._12_4_ + iVar24 + auVar15._12_4_;
        auVar31._16_4_ = auVar18._16_4_ + auVar19._16_4_ + iVar24 + auVar15._16_4_;
        auVar31._20_4_ = auVar18._20_4_ + auVar19._20_4_ + iVar24 + auVar15._20_4_;
        auVar31._24_4_ = auVar18._24_4_ + auVar19._24_4_ + iVar24 + auVar15._24_4_;
        auVar31._28_4_ = auVar18._28_4_ + auVar19._28_4_ + iVar24 + auVar15._28_4_;
        auVar37 = vpsrld_avx2(auVar37,0xf);
        auVar31 = vpsrld_avx2(auVar31,0xf);
        auVar37 = vpblendw_avx2(auVar37,auVar46,0xaa);
        auVar31 = vpblendw_avx2(auVar31,auVar46,0xaa);
        auVar39 = vpackusdw_avx2(auVar37,auVar39);
        auVar33 = vpackusdw_avx2(auVar31,auVar33);
        auVar39 = vpermq_avx2(auVar39,0xd8);
        auVar33 = vpermq_avx2(auVar33,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar29) = auVar39;
        *(undefined1 (*) [32])(param_2 + uVar29) = auVar33;
        uVar29 = uVar29 + 0x20;
      } while ((param_4 >> 4) << 5 != uVar29);
      if ((param_4 & 0x7ffffff0) == param_4) {
        return;
      }
      uVar29 = uVar25;
      if ((param_4 & 0xc) == 0) goto code_r0x003c2090;
    }
    iVar24 = _UNK_005e4d28;
    auVar23 = _UNK_005b00e0;
    auVar30._4_4_ = iVar2;
    auVar30._0_4_ = iVar2;
    auVar30._8_4_ = iVar2;
    auVar30._12_4_ = iVar2;
    auVar32._4_4_ = iVar3;
    auVar32._0_4_ = iVar3;
    auVar32._8_4_ = iVar3;
    auVar32._12_4_ = iVar3;
    auVar34._4_4_ = iVar4;
    auVar34._0_4_ = iVar4;
    auVar34._8_4_ = iVar4;
    auVar34._12_4_ = iVar4;
    auVar35._4_4_ = iVar5;
    auVar35._0_4_ = iVar5;
    auVar35._8_4_ = iVar5;
    auVar35._12_4_ = iVar5;
    auVar36._4_4_ = iVar6;
    auVar36._0_4_ = iVar6;
    auVar36._8_4_ = iVar6;
    auVar36._12_4_ = iVar6;
    auVar38._4_4_ = iVar7;
    auVar38._0_4_ = iVar7;
    auVar38._8_4_ = iVar7;
    auVar38._12_4_ = iVar7;
    uVar25 = (ulong)(param_4 & 0x7ffffffc);
    do {
      auVar44._8_8_ = 0;
      auVar44._0_8_ = *(ulong *)(lVar8 + uVar29 * 2);
      auVar44 = vpmovzxwd_avx(auVar44);
      auVar40._8_8_ = 0;
      auVar40._0_8_ = *(ulong *)(lVar9 + uVar29 * 2);
      auVar40 = vpmovzxwd_avx(auVar40);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = *(ulong *)(lVar10 + uVar29 * 2);
      auVar1 = vpmovzxwd_avx(auVar1);
      auVar12 = vpmulld_avx(auVar30,auVar1);
      auVar13 = vpmulld_avx(auVar32,auVar44);
      auVar14 = vpmulld_avx(auVar34,auVar40);
      auVar1 = vpmulld_avx(auVar35,auVar1);
      auVar44 = vpmulld_avx(auVar36,auVar44);
      auVar40 = vpmulld_avx(auVar38,auVar40);
      auVar11._0_4_ = auVar13._0_4_ + auVar14._0_4_ + auVar12._0_4_ + iVar24;
      auVar11._4_4_ = auVar13._4_4_ + auVar14._4_4_ + auVar12._4_4_ + iVar24;
      auVar11._8_4_ = auVar13._8_4_ + auVar14._8_4_ + auVar12._8_4_ + iVar24;
      auVar11._12_4_ = auVar13._12_4_ + auVar14._12_4_ + auVar12._12_4_ + iVar24;
      auVar12._0_4_ = auVar44._0_4_ + auVar40._0_4_ + auVar1._0_4_ + iVar24;
      auVar12._4_4_ = auVar44._4_4_ + auVar40._4_4_ + auVar1._4_4_ + iVar24;
      auVar12._8_4_ = auVar44._8_4_ + auVar40._8_4_ + auVar1._8_4_ + iVar24;
      auVar12._12_4_ = auVar44._12_4_ + auVar40._12_4_ + auVar1._12_4_ + iVar24;
      auVar44 = vpsrld_avx(auVar11,0xf);
      auVar40 = vpsrld_avx(auVar12,0xf);
      auVar44 = vpshufb_avx(auVar44,auVar23);
      auVar40 = vpshufb_avx(auVar40,auVar23);
      *(long *)(param_1 + uVar29 * 2) = auVar44._0_8_;
      *(long *)(param_2 + uVar29 * 2) = auVar40._0_8_;
      uVar29 = uVar29 + 4;
    } while (uVar25 != uVar29);
    if ((param_4 & 0x7ffffffc) == param_4) {
      return;
    }
  }
code_r0x003c2090:
  do {
    uVar27 = (uint)*(ushort *)(lVar8 + uVar25 * 2);
    uVar28 = (uint)*(ushort *)(lVar9 + uVar25 * 2);
    uVar26 = (uint)*(ushort *)(lVar10 + uVar25 * 2);
    *(short *)(param_1 + uVar25 * 2) =
         (short)(iVar2 * uVar26 + 0x40004000 + iVar4 * uVar28 + iVar3 * uVar27 >> 0xf);
    *(short *)(param_2 + uVar25 * 2) =
         (short)(uVar26 * iVar5 + 0x40004000 + uVar28 * iVar7 + uVar27 * iVar6 >> 0xf);
    uVar25 = uVar25 + 1;
  } while (param_4 != uVar25);
  return;
}

