/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void msb_planar_rgb10be_to_uv(long param_1,long param_2,long *param_3,uint param_4,long param_5)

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
  undefined1 auVar12 [16];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  int iVar23;
  ushort uVar24;
  ushort uVar25;
  ushort uVar26;
  ulong uVar27;
  ulong uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [32];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [32];
  undefined1 auVar38 [16];
  undefined1 auVar39 [32];
  undefined1 auVar40 [16];
  undefined1 auVar41 [32];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [32];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  
  iVar23 = _UNK_005e4ba0;
  if ((int)param_4 < 1) {
    return;
  }
  lVar7 = param_3[2];
  iVar1 = *(int *)(param_5 + 0xc);
  iVar2 = *(int *)(param_5 + 0x10);
  iVar3 = *(int *)(param_5 + 0x14);
  iVar4 = *(int *)(param_5 + 0x18);
  iVar5 = *(int *)(param_5 + 0x1c);
  iVar6 = *(int *)(param_5 + 0x20);
  lVar8 = *param_3;
  lVar9 = param_3[1];
  if (param_4 < 4) {
    uVar27 = 0;
  }
  else if (((ulong)(param_2 - lVar7) < 0x20 ||
           ((ulong)(param_2 - lVar9) < 0x20 || (ulong)(param_2 - lVar8) < 0x20)) ||
           (((ulong)(param_1 - lVar7) < 0x20 || (ulong)(param_1 - lVar9) < 0x20) ||
           ((ulong)(param_1 - lVar8) < 0x20 || (ulong)(param_2 - param_1) < 0x20))) {
    uVar27 = 0;
  }
  else {
    if (param_4 < 0x10) {
      uVar28 = 0;
    }
    else {
      auVar39._4_4_ = iVar3;
      auVar39._0_4_ = iVar3;
      auVar39._8_4_ = iVar3;
      auVar39._12_4_ = iVar3;
      auVar39._16_4_ = iVar3;
      auVar39._20_4_ = iVar3;
      auVar39._24_4_ = iVar3;
      auVar39._28_4_ = iVar3;
      auVar41._4_4_ = iVar4;
      auVar41._0_4_ = iVar4;
      auVar41._8_4_ = iVar4;
      auVar41._12_4_ = iVar4;
      auVar41._16_4_ = iVar4;
      auVar41._20_4_ = iVar4;
      auVar41._24_4_ = iVar4;
      auVar41._28_4_ = iVar4;
      auVar44._4_4_ = iVar5;
      auVar44._0_4_ = iVar5;
      auVar44._8_4_ = iVar5;
      auVar44._12_4_ = iVar5;
      auVar44._16_4_ = iVar5;
      auVar44._20_4_ = iVar5;
      auVar44._24_4_ = iVar5;
      auVar44._28_4_ = iVar5;
      auVar47._4_4_ = iVar6;
      auVar47._0_4_ = iVar6;
      auVar47._8_4_ = iVar6;
      auVar47._12_4_ = iVar6;
      auVar47._16_4_ = iVar6;
      auVar47._20_4_ = iVar6;
      auVar47._24_4_ = iVar6;
      auVar47._28_4_ = iVar6;
      uVar28 = 0;
      uVar27 = (ulong)(param_4 & 0x7ffffff0);
      auVar20._4_4_ = iVar1;
      auVar20._0_4_ = iVar1;
      auVar20._8_4_ = iVar1;
      auVar20._12_4_ = iVar1;
      auVar20._16_4_ = iVar1;
      auVar20._20_4_ = iVar1;
      auVar20._24_4_ = iVar1;
      auVar20._28_4_ = iVar1;
      do {
        auVar14._4_4_ = iVar2;
        auVar14._0_4_ = iVar2;
        auVar14._8_4_ = iVar2;
        auVar14._12_4_ = iVar2;
        auVar14._16_4_ = iVar2;
        auVar14._20_4_ = iVar2;
        auVar14._24_4_ = iVar2;
        auVar14._28_4_ = iVar2;
        auVar37 = vpshufb_avx2(*(undefined1 (*) [32])(lVar8 + uVar28),_UNK_005e2040);
        auVar30 = vpsrlw_avx2(auVar37,6);
        auVar37 = vpmovzxwd_avx2(auVar30._0_16_);
        auVar30 = vpmovzxwd_avx2(auVar30._16_16_);
        auVar31 = vpmulld_avx2(auVar14,auVar37);
        auVar13 = vpmulld_avx2(auVar44,auVar37);
        auVar14 = vpmulld_avx2(auVar14,auVar30);
        auVar37 = vpshufb_avx2(*(undefined1 (*) [32])(lVar9 + uVar28),_UNK_005e2040);
        auVar34 = vpsrlw_avx2(auVar37,6);
        auVar37 = vpmovzxwd_avx2(auVar34._0_16_);
        auVar34 = vpmovzxwd_avx2(auVar34._16_16_);
        auVar15 = vpmulld_avx2(auVar39,auVar37);
        auVar16 = vpmulld_avx2(auVar47,auVar37);
        auVar37 = vpshufb_avx2(*(undefined1 (*) [32])(lVar7 + uVar28),_UNK_005e2040);
        auVar17 = vpmulld_avx2(auVar39,auVar34);
        auVar48 = vpmulld_avx2(auVar44,auVar30);
        auVar34 = vpmulld_avx2(auVar47,auVar34);
        auVar37 = vpsrlw_avx2(auVar37,6);
        auVar30 = vpmovzxwd_avx2(auVar37._0_16_);
        auVar37 = vpmovzxwd_avx2(auVar37._16_16_);
        auVar18 = vpmulld_avx2(auVar20,auVar37);
        auVar19 = vpmulld_avx2(auVar41,auVar37);
        auVar37._0_4_ = auVar18._0_4_ + iVar23 + auVar14._0_4_ + auVar17._0_4_;
        auVar37._4_4_ = auVar18._4_4_ + iVar23 + auVar14._4_4_ + auVar17._4_4_;
        auVar37._8_4_ = auVar18._8_4_ + iVar23 + auVar14._8_4_ + auVar17._8_4_;
        auVar37._12_4_ = auVar18._12_4_ + iVar23 + auVar14._12_4_ + auVar17._12_4_;
        auVar37._16_4_ = auVar18._16_4_ + iVar23 + auVar14._16_4_ + auVar17._16_4_;
        auVar37._20_4_ = auVar18._20_4_ + iVar23 + auVar14._20_4_ + auVar17._20_4_;
        auVar37._24_4_ = auVar18._24_4_ + iVar23 + auVar14._24_4_ + auVar17._24_4_;
        auVar37._28_4_ = auVar18._28_4_ + iVar23 + auVar14._28_4_ + auVar17._28_4_;
        auVar14 = vpmulld_avx2(auVar20,auVar30);
        auVar17 = vpmulld_avx2(auVar41,auVar30);
        auVar30._0_4_ = auVar48._0_4_ + auVar34._0_4_ + iVar23 + auVar19._0_4_;
        auVar30._4_4_ = auVar48._4_4_ + auVar34._4_4_ + iVar23 + auVar19._4_4_;
        auVar30._8_4_ = auVar48._8_4_ + auVar34._8_4_ + iVar23 + auVar19._8_4_;
        auVar30._12_4_ = auVar48._12_4_ + auVar34._12_4_ + iVar23 + auVar19._12_4_;
        auVar30._16_4_ = auVar48._16_4_ + auVar34._16_4_ + iVar23 + auVar19._16_4_;
        auVar30._20_4_ = auVar48._20_4_ + auVar34._20_4_ + iVar23 + auVar19._20_4_;
        auVar30._24_4_ = auVar48._24_4_ + auVar34._24_4_ + iVar23 + auVar19._24_4_;
        auVar30._28_4_ = auVar48._28_4_ + auVar34._28_4_ + iVar23 + auVar19._28_4_;
        auVar37 = vpsrld_avx2(auVar37,0xb);
        auVar30 = vpsrld_avx2(auVar30,0xb);
        auVar48 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
        auVar37 = vpblendw_avx2(auVar37,auVar48,0xaa);
        auVar30 = vpblendw_avx2(auVar30,auVar48,0xaa);
        auVar34._0_4_ = auVar14._0_4_ + iVar23 + auVar31._0_4_ + auVar15._0_4_;
        auVar34._4_4_ = auVar14._4_4_ + iVar23 + auVar31._4_4_ + auVar15._4_4_;
        auVar34._8_4_ = auVar14._8_4_ + iVar23 + auVar31._8_4_ + auVar15._8_4_;
        auVar34._12_4_ = auVar14._12_4_ + iVar23 + auVar31._12_4_ + auVar15._12_4_;
        auVar34._16_4_ = auVar14._16_4_ + iVar23 + auVar31._16_4_ + auVar15._16_4_;
        auVar34._20_4_ = auVar14._20_4_ + iVar23 + auVar31._20_4_ + auVar15._20_4_;
        auVar34._24_4_ = auVar14._24_4_ + iVar23 + auVar31._24_4_ + auVar15._24_4_;
        auVar34._28_4_ = auVar14._28_4_ + iVar23 + auVar31._28_4_ + auVar15._28_4_;
        auVar31._0_4_ = auVar13._0_4_ + auVar16._0_4_ + iVar23 + auVar17._0_4_;
        auVar31._4_4_ = auVar13._4_4_ + auVar16._4_4_ + iVar23 + auVar17._4_4_;
        auVar31._8_4_ = auVar13._8_4_ + auVar16._8_4_ + iVar23 + auVar17._8_4_;
        auVar31._12_4_ = auVar13._12_4_ + auVar16._12_4_ + iVar23 + auVar17._12_4_;
        auVar31._16_4_ = auVar13._16_4_ + auVar16._16_4_ + iVar23 + auVar17._16_4_;
        auVar31._20_4_ = auVar13._20_4_ + auVar16._20_4_ + iVar23 + auVar17._20_4_;
        auVar31._24_4_ = auVar13._24_4_ + auVar16._24_4_ + iVar23 + auVar17._24_4_;
        auVar31._28_4_ = auVar13._28_4_ + auVar16._28_4_ + iVar23 + auVar17._28_4_;
        auVar34 = vpsrld_avx2(auVar34,0xb);
        auVar31 = vpsrld_avx2(auVar31,0xb);
        auVar34 = vpblendw_avx2(auVar34,auVar48,0xaa);
        auVar31 = vpblendw_avx2(auVar31,auVar48,0xaa);
        auVar37 = vpackusdw_avx2(auVar34,auVar37);
        auVar30 = vpackusdw_avx2(auVar31,auVar30);
        auVar37 = vpermq_avx2(auVar37,0xd8);
        auVar30 = vpermq_avx2(auVar30,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar28) = auVar37;
        *(undefined1 (*) [32])(param_2 + uVar28) = auVar30;
        uVar28 = uVar28 + 0x20;
      } while ((param_4 >> 4) << 5 != uVar28);
      if ((param_4 & 0x7ffffff0) == param_4) {
        return;
      }
      uVar28 = uVar27;
      if ((param_4 & 0xc) == 0) goto code_r0x003c5260;
    }
    iVar23 = _UNK_005e4ba0;
    auVar22 = _UNK_005b09f0;
    auVar21 = _UNK_005b00e0;
    auVar29._4_4_ = iVar1;
    auVar29._0_4_ = iVar1;
    auVar29._8_4_ = iVar1;
    auVar29._12_4_ = iVar1;
    auVar32._4_4_ = iVar2;
    auVar32._0_4_ = iVar2;
    auVar32._8_4_ = iVar2;
    auVar32._12_4_ = iVar2;
    auVar33._4_4_ = iVar3;
    auVar33._0_4_ = iVar3;
    auVar33._8_4_ = iVar3;
    auVar33._12_4_ = iVar3;
    auVar35._4_4_ = iVar4;
    auVar35._0_4_ = iVar4;
    auVar35._8_4_ = iVar4;
    auVar35._12_4_ = iVar4;
    auVar36._4_4_ = iVar5;
    auVar36._0_4_ = iVar5;
    auVar36._8_4_ = iVar5;
    auVar36._12_4_ = iVar5;
    auVar38._4_4_ = iVar6;
    auVar38._0_4_ = iVar6;
    auVar38._8_4_ = iVar6;
    auVar38._12_4_ = iVar6;
    uVar27 = (ulong)(param_4 & 0x7ffffffc);
    do {
      auVar46._8_8_ = 0;
      auVar46._0_8_ = *(ulong *)(lVar8 + uVar28 * 2);
      auVar40 = vpshufb_avx(auVar46,auVar22);
      auVar42._8_8_ = 0;
      auVar42._0_8_ = *(ulong *)(lVar9 + uVar28 * 2);
      auVar43 = vpshufb_avx(auVar42,auVar22);
      auVar45._8_8_ = 0;
      auVar45._0_8_ = *(ulong *)(lVar7 + uVar28 * 2);
      auVar46 = vpshufb_avx(auVar45,auVar22);
      auVar40 = vpsrlw_avx(auVar40,6);
      auVar43 = vpsrlw_avx(auVar43,6);
      auVar46 = vpsrlw_avx(auVar46,6);
      auVar40 = vpmovzxwd_avx(auVar40);
      auVar43 = vpmovzxwd_avx(auVar43);
      auVar46 = vpmovzxwd_avx(auVar46);
      auVar42 = vpmulld_avx(auVar29,auVar46);
      auVar45 = vpmulld_avx(auVar32,auVar40);
      auVar10 = vpmulld_avx(auVar33,auVar43);
      auVar46 = vpmulld_avx(auVar35,auVar46);
      auVar11 = vpmulld_avx(auVar36,auVar40);
      auVar12 = vpmulld_avx(auVar38,auVar43);
      auVar40._0_4_ = auVar45._0_4_ + auVar10._0_4_ + auVar42._0_4_ + iVar23;
      auVar40._4_4_ = auVar45._4_4_ + auVar10._4_4_ + auVar42._4_4_ + iVar23;
      auVar40._8_4_ = auVar45._8_4_ + auVar10._8_4_ + auVar42._8_4_ + iVar23;
      auVar40._12_4_ = auVar45._12_4_ + auVar10._12_4_ + auVar42._12_4_ + iVar23;
      auVar43._0_4_ = auVar11._0_4_ + auVar12._0_4_ + auVar46._0_4_ + iVar23;
      auVar43._4_4_ = auVar11._4_4_ + auVar12._4_4_ + auVar46._4_4_ + iVar23;
      auVar43._8_4_ = auVar11._8_4_ + auVar12._8_4_ + auVar46._8_4_ + iVar23;
      auVar43._12_4_ = auVar11._12_4_ + auVar12._12_4_ + auVar46._12_4_ + iVar23;
      auVar40 = vpsrld_avx(auVar40,0xb);
      auVar43 = vpsrld_avx(auVar43,0xb);
      auVar40 = vpshufb_avx(auVar40,auVar21);
      auVar43 = vpshufb_avx(auVar43,auVar21);
      *(long *)(param_1 + uVar28 * 2) = auVar40._0_8_;
      *(long *)(param_2 + uVar28 * 2) = auVar43._0_8_;
      uVar28 = uVar28 + 4;
    } while (uVar27 != uVar28);
    if ((param_4 & 0x7ffffffc) == param_4) {
      return;
    }
  }
code_r0x003c5260:
  do {
    uVar24 = swap_bytes(*(undefined2 *)(lVar8 + uVar27 * 2));
    uVar25 = swap_bytes(*(undefined2 *)(lVar9 + uVar27 * 2));
    uVar26 = swap_bytes(*(undefined2 *)(lVar7 + uVar27 * 2));
    *(short *)(param_1 + uVar27 * 2) =
         (short)(iVar1 * (uint)(uVar26 >> 6) + 0x1000400 +
                 iVar3 * (uint)(uVar25 >> 6) + iVar2 * (uint)(uVar24 >> 6) >> 0xb);
    *(short *)(param_2 + uVar27 * 2) =
         (short)((uint)(uVar26 >> 6) * iVar4 + 0x1000400 +
                 (uint)(uVar25 >> 6) * iVar6 + (uint)(uVar24 >> 6) * iVar5 >> 0xb);
    uVar27 = uVar27 + 1;
  } while (param_4 != uVar27);
  return;
}

