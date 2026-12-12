/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void planar_rgb14be_to_uv(long param_1,long param_2,long *param_3,uint param_4,long param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  int iVar22;
  ushort uVar23;
  ulong uVar24;
  ushort uVar25;
  ushort uVar26;
  ulong uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [32];
  undefined1 auVar30 [16];
  undefined1 auVar31 [32];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [32];
  undefined1 auVar42 [16];
  undefined1 auVar43 [32];
  undefined1 auVar44 [16];
  undefined1 auVar45 [32];
  undefined1 auVar46 [16];
  undefined1 auVar47 [32];
  
  iVar22 = _UNK_005e4938;
  if ((int)param_4 < 1) {
    return;
  }
  iVar1 = *(int *)(param_5 + 0xc);
  iVar2 = *(int *)(param_5 + 0x10);
  iVar3 = *(int *)(param_5 + 0x14);
  iVar4 = *(int *)(param_5 + 0x18);
  iVar5 = *(int *)(param_5 + 0x1c);
  iVar6 = *(int *)(param_5 + 0x20);
  lVar7 = *param_3;
  lVar8 = param_3[1];
  lVar9 = param_3[2];
  if (param_4 < 4) {
    uVar24 = 0;
  }
  else if (((ulong)(param_2 - lVar9) < 0x20 ||
           ((ulong)(param_2 - lVar8) < 0x20 || (ulong)(param_2 - lVar7) < 0x20)) ||
           (((ulong)(param_1 - lVar9) < 0x20 || (ulong)(param_1 - lVar8) < 0x20) ||
           ((ulong)(param_1 - lVar7) < 0x20 || (ulong)(param_2 - param_1) < 0x20))) {
    uVar24 = 0;
  }
  else {
    if (param_4 < 0x10) {
      uVar27 = 0;
    }
    else {
      auVar38._4_4_ = iVar3;
      auVar38._0_4_ = iVar3;
      auVar38._8_4_ = iVar3;
      auVar38._12_4_ = iVar3;
      auVar38._16_4_ = iVar3;
      auVar38._20_4_ = iVar3;
      auVar38._24_4_ = iVar3;
      auVar38._28_4_ = iVar3;
      auVar41._4_4_ = iVar4;
      auVar41._0_4_ = iVar4;
      auVar41._8_4_ = iVar4;
      auVar41._12_4_ = iVar4;
      auVar41._16_4_ = iVar4;
      auVar41._20_4_ = iVar4;
      auVar41._24_4_ = iVar4;
      auVar41._28_4_ = iVar4;
      auVar43._4_4_ = iVar5;
      auVar43._0_4_ = iVar5;
      auVar43._8_4_ = iVar5;
      auVar43._12_4_ = iVar5;
      auVar43._16_4_ = iVar5;
      auVar43._20_4_ = iVar5;
      auVar43._24_4_ = iVar5;
      auVar43._28_4_ = iVar5;
      auVar45._4_4_ = iVar6;
      auVar45._0_4_ = iVar6;
      auVar45._8_4_ = iVar6;
      auVar45._12_4_ = iVar6;
      auVar45._16_4_ = iVar6;
      auVar45._20_4_ = iVar6;
      auVar45._24_4_ = iVar6;
      auVar45._28_4_ = iVar6;
      uVar27 = 0;
      uVar24 = (ulong)(param_4 & 0x7ffffff0);
      auVar19._4_4_ = iVar1;
      auVar19._0_4_ = iVar1;
      auVar19._8_4_ = iVar1;
      auVar19._12_4_ = iVar1;
      auVar19._16_4_ = iVar1;
      auVar19._20_4_ = iVar1;
      auVar19._24_4_ = iVar1;
      auVar19._28_4_ = iVar1;
      do {
        auVar12._4_4_ = iVar2;
        auVar12._0_4_ = iVar2;
        auVar12._8_4_ = iVar2;
        auVar12._12_4_ = iVar2;
        auVar12._16_4_ = iVar2;
        auVar12._20_4_ = iVar2;
        auVar12._24_4_ = iVar2;
        auVar12._28_4_ = iVar2;
        auVar29 = vpshufb_avx2(*(undefined1 (*) [32])(lVar7 + uVar27),_UNK_005e2040);
        auVar37 = vpmovzxwd_avx2(auVar29._16_16_);
        auVar29 = vpmovzxwd_avx2(auVar29._0_16_);
        auVar31 = vpmulld_avx2(auVar12,auVar29);
        auVar12 = vpmulld_avx2(auVar12,auVar37);
        auVar13 = vpmulld_avx2(auVar43,auVar29);
        auVar36 = vpshufb_avx2(*(undefined1 (*) [32])(lVar8 + uVar27),_UNK_005e2040);
        auVar29 = vpmovzxwd_avx2(auVar36._0_16_);
        auVar36 = vpmovzxwd_avx2(auVar36._16_16_);
        auVar14 = vpmulld_avx2(auVar38,auVar29);
        auVar15 = vpmulld_avx2(auVar45,auVar29);
        auVar18 = vpshufb_avx2(*(undefined1 (*) [32])(lVar9 + uVar27),_UNK_005e2040);
        auVar16 = vpmulld_avx2(auVar38,auVar36);
        auVar47 = vpmulld_avx2(auVar43,auVar37);
        auVar36 = vpmulld_avx2(auVar45,auVar36);
        auVar29 = vpmovzxwd_avx2(auVar18._0_16_);
        auVar37 = vpmovzxwd_avx2(auVar18._16_16_);
        auVar18 = vpmulld_avx2(auVar19,auVar37);
        auVar17 = vpmulld_avx2(auVar41,auVar37);
        auVar37._0_4_ = auVar18._0_4_ + iVar22 + auVar12._0_4_ + auVar16._0_4_;
        auVar37._4_4_ = auVar18._4_4_ + iVar22 + auVar12._4_4_ + auVar16._4_4_;
        auVar37._8_4_ = auVar18._8_4_ + iVar22 + auVar12._8_4_ + auVar16._8_4_;
        auVar37._12_4_ = auVar18._12_4_ + iVar22 + auVar12._12_4_ + auVar16._12_4_;
        auVar37._16_4_ = auVar18._16_4_ + iVar22 + auVar12._16_4_ + auVar16._16_4_;
        auVar37._20_4_ = auVar18._20_4_ + iVar22 + auVar12._20_4_ + auVar16._20_4_;
        auVar37._24_4_ = auVar18._24_4_ + iVar22 + auVar12._24_4_ + auVar16._24_4_;
        auVar37._28_4_ = auVar18._28_4_ + iVar22 + auVar12._28_4_ + auVar16._28_4_;
        auVar12 = vpmulld_avx2(auVar19,auVar29);
        auVar16 = vpmulld_avx2(auVar41,auVar29);
        auVar29._0_4_ = auVar47._0_4_ + auVar36._0_4_ + iVar22 + auVar17._0_4_;
        auVar29._4_4_ = auVar47._4_4_ + auVar36._4_4_ + iVar22 + auVar17._4_4_;
        auVar29._8_4_ = auVar47._8_4_ + auVar36._8_4_ + iVar22 + auVar17._8_4_;
        auVar29._12_4_ = auVar47._12_4_ + auVar36._12_4_ + iVar22 + auVar17._12_4_;
        auVar29._16_4_ = auVar47._16_4_ + auVar36._16_4_ + iVar22 + auVar17._16_4_;
        auVar29._20_4_ = auVar47._20_4_ + auVar36._20_4_ + iVar22 + auVar17._20_4_;
        auVar29._24_4_ = auVar47._24_4_ + auVar36._24_4_ + iVar22 + auVar17._24_4_;
        auVar29._28_4_ = auVar47._28_4_ + auVar36._28_4_ + iVar22 + auVar17._28_4_;
        auVar37 = vpsrld_avx2(auVar37,0xf);
        auVar29 = vpsrld_avx2(auVar29,0xf);
        auVar47 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
        auVar37 = vpblendw_avx2(auVar37,auVar47,0xaa);
        auVar29 = vpblendw_avx2(auVar29,auVar47,0xaa);
        auVar36._0_4_ = auVar12._0_4_ + iVar22 + auVar31._0_4_ + auVar14._0_4_;
        auVar36._4_4_ = auVar12._4_4_ + iVar22 + auVar31._4_4_ + auVar14._4_4_;
        auVar36._8_4_ = auVar12._8_4_ + iVar22 + auVar31._8_4_ + auVar14._8_4_;
        auVar36._12_4_ = auVar12._12_4_ + iVar22 + auVar31._12_4_ + auVar14._12_4_;
        auVar36._16_4_ = auVar12._16_4_ + iVar22 + auVar31._16_4_ + auVar14._16_4_;
        auVar36._20_4_ = auVar12._20_4_ + iVar22 + auVar31._20_4_ + auVar14._20_4_;
        auVar36._24_4_ = auVar12._24_4_ + iVar22 + auVar31._24_4_ + auVar14._24_4_;
        auVar36._28_4_ = auVar12._28_4_ + iVar22 + auVar31._28_4_ + auVar14._28_4_;
        auVar31._0_4_ = auVar13._0_4_ + auVar15._0_4_ + iVar22 + auVar16._0_4_;
        auVar31._4_4_ = auVar13._4_4_ + auVar15._4_4_ + iVar22 + auVar16._4_4_;
        auVar31._8_4_ = auVar13._8_4_ + auVar15._8_4_ + iVar22 + auVar16._8_4_;
        auVar31._12_4_ = auVar13._12_4_ + auVar15._12_4_ + iVar22 + auVar16._12_4_;
        auVar31._16_4_ = auVar13._16_4_ + auVar15._16_4_ + iVar22 + auVar16._16_4_;
        auVar31._20_4_ = auVar13._20_4_ + auVar15._20_4_ + iVar22 + auVar16._20_4_;
        auVar31._24_4_ = auVar13._24_4_ + auVar15._24_4_ + iVar22 + auVar16._24_4_;
        auVar31._28_4_ = auVar13._28_4_ + auVar15._28_4_ + iVar22 + auVar16._28_4_;
        auVar36 = vpsrld_avx2(auVar36,0xf);
        auVar31 = vpsrld_avx2(auVar31,0xf);
        auVar36 = vpblendw_avx2(auVar36,auVar47,0xaa);
        auVar31 = vpblendw_avx2(auVar31,auVar47,0xaa);
        auVar37 = vpackusdw_avx2(auVar36,auVar37);
        auVar29 = vpackusdw_avx2(auVar31,auVar29);
        auVar37 = vpermq_avx2(auVar37,0xd8);
        auVar29 = vpermq_avx2(auVar29,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar27) = auVar37;
        *(undefined1 (*) [32])(param_2 + uVar27) = auVar29;
        uVar27 = uVar27 + 0x20;
      } while ((param_4 >> 4) << 5 != uVar27);
      if ((param_4 & 0x7ffffff0) == param_4) {
        return;
      }
      uVar27 = uVar24;
      if ((param_4 & 0xc) == 0) goto code_r0x003c4210;
    }
    iVar22 = _UNK_005e4938;
    auVar21 = _UNK_005b07b0;
    auVar20 = _UNK_005b00e0;
    auVar28._4_4_ = iVar1;
    auVar28._0_4_ = iVar1;
    auVar28._8_4_ = iVar1;
    auVar28._12_4_ = iVar1;
    auVar30._4_4_ = iVar2;
    auVar30._0_4_ = iVar2;
    auVar30._8_4_ = iVar2;
    auVar30._12_4_ = iVar2;
    auVar32._4_4_ = iVar3;
    auVar32._0_4_ = iVar3;
    auVar32._8_4_ = iVar3;
    auVar32._12_4_ = iVar3;
    auVar33._4_4_ = iVar4;
    auVar33._0_4_ = iVar4;
    auVar33._8_4_ = iVar4;
    auVar33._12_4_ = iVar4;
    auVar34._4_4_ = iVar5;
    auVar34._0_4_ = iVar5;
    auVar34._8_4_ = iVar5;
    auVar34._12_4_ = iVar5;
    auVar35._4_4_ = iVar6;
    auVar35._0_4_ = iVar6;
    auVar35._8_4_ = iVar6;
    auVar35._12_4_ = iVar6;
    uVar24 = (ulong)(param_4 & 0x7ffffffc);
    do {
      auVar39._8_8_ = 0;
      auVar39._0_8_ = *(ulong *)(lVar7 + uVar27 * 2);
      auVar46 = vpshufb_avx(auVar39,auVar21);
      auVar42._8_8_ = 0;
      auVar42._0_8_ = *(ulong *)(lVar8 + uVar27 * 2);
      auVar11 = vpshufb_avx(auVar42,auVar21);
      auVar44._8_8_ = 0;
      auVar44._0_8_ = *(ulong *)(lVar9 + uVar27 * 2);
      auVar44 = vpshufb_avx(auVar44,auVar21);
      auVar40 = vpmulld_avx(auVar28,auVar44);
      auVar39 = vpmulld_avx(auVar30,auVar46);
      auVar42 = vpmulld_avx(auVar32,auVar11);
      auVar44 = vpmulld_avx(auVar33,auVar44);
      auVar10 = vpmulld_avx(auVar34,auVar46);
      auVar11 = vpmulld_avx(auVar35,auVar11);
      auVar46._0_4_ = auVar39._0_4_ + auVar42._0_4_ + auVar40._0_4_ + iVar22;
      auVar46._4_4_ = auVar39._4_4_ + auVar42._4_4_ + auVar40._4_4_ + iVar22;
      auVar46._8_4_ = auVar39._8_4_ + auVar42._8_4_ + auVar40._8_4_ + iVar22;
      auVar46._12_4_ = auVar39._12_4_ + auVar42._12_4_ + auVar40._12_4_ + iVar22;
      auVar40._0_4_ = auVar10._0_4_ + auVar11._0_4_ + auVar44._0_4_ + iVar22;
      auVar40._4_4_ = auVar10._4_4_ + auVar11._4_4_ + auVar44._4_4_ + iVar22;
      auVar40._8_4_ = auVar10._8_4_ + auVar11._8_4_ + auVar44._8_4_ + iVar22;
      auVar40._12_4_ = auVar10._12_4_ + auVar11._12_4_ + auVar44._12_4_ + iVar22;
      auVar46 = vpsrld_avx(auVar46,0xf);
      auVar40 = vpsrld_avx(auVar40,0xf);
      auVar46 = vpshufb_avx(auVar46,auVar20);
      auVar40 = vpshufb_avx(auVar40,auVar20);
      *(long *)(param_1 + uVar27 * 2) = auVar46._0_8_;
      *(long *)(param_2 + uVar27 * 2) = auVar40._0_8_;
      uVar27 = uVar27 + 4;
    } while (uVar24 != uVar27);
    if ((param_4 & 0x7ffffffc) == param_4) {
      return;
    }
  }
code_r0x003c4210:
  do {
    uVar23 = swap_bytes(*(undefined2 *)(lVar7 + uVar24 * 2));
    uVar25 = swap_bytes(*(undefined2 *)(lVar8 + uVar24 * 2));
    uVar26 = swap_bytes(*(undefined2 *)(lVar9 + uVar24 * 2));
    *(short *)(param_1 + uVar24 * 2) =
         (short)(iVar1 * (uint)uVar26 + 0x10004000 + iVar3 * (uint)uVar25 + iVar2 * (uint)uVar23 >>
                0xf);
    *(short *)(param_2 + uVar24 * 2) =
         (short)((uint)uVar26 * iVar4 + 0x10004000 + (uint)uVar25 * iVar6 + (uint)uVar23 * iVar5 >>
                0xf);
    uVar24 = uVar24 + 1;
  } while (param_4 != uVar24);
  return;
}

