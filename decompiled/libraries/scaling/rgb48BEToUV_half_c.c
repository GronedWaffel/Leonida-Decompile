/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb48BEToUV_half_c(undefined1 (*param_1) [32],undefined1 (*param_2) [32],undefined8 param_3,
                       undefined1 (*param_4) [32],undefined8 param_5,uint param_6,long param_7)

{
  uint *puVar1;
  undefined1 (*pauVar2) [32];
  undefined1 (*pauVar3) [32];
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [16];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  int iVar20;
  uint *puVar21;
  ushort uVar22;
  undefined1 (*pauVar23) [32];
  ulong uVar24;
  ulong uVar25;
  ushort uVar26;
  uint uVar27;
  ulong uVar28;
  undefined4 uVar29;
  undefined1 auVar30 [16];
  undefined4 uVar31;
  undefined1 auVar32 [16];
  undefined4 uVar33;
  undefined4 uVar34;
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  
  iVar20 = _UNK_005e4d28;
  auVar19 = _UNK_005e2040;
  if (0 < (int)param_6) {
    iVar4 = *(int *)(param_7 + 0xc);
    iVar5 = *(int *)(param_7 + 0x18);
    uVar24 = (ulong)param_6;
    auVar30._8_8_ = 0;
    auVar30._0_8_ = *(ulong *)(param_7 + 0x10);
    auVar32._8_8_ = 0;
    auVar32._0_8_ = *(ulong *)(param_7 + 0x1c);
    if (param_6 < 8) {
      uVar25 = 0;
    }
    else {
      uVar25 = 0;
      if ((((undefined1 (*) [32])(*param_2 + uVar24 * 2) <= param_1 ||
            (undefined1 (*) [32])(*param_1 + uVar24 * 2) <= param_2) &&
          ((undefined1 (*) [32])(*param_4 + uVar24 * 0xc) <= param_1 ||
           (undefined1 (*) [32])(*param_1 + uVar24 * 2) <= param_4)) &&
         ((undefined1 (*) [32])(*param_4 + uVar24 * 0xc) <= param_2 ||
          (undefined1 (*) [32])(*param_2 + uVar24 * 2) <= param_4)) {
        uVar28 = 0;
        uVar25 = (ulong)(param_6 & 0x7ffffff8);
        uVar29 = (undefined4)*(ulong *)(param_7 + 0x10);
        auVar8 = vpshufd_avx(auVar30,0x55);
        uVar33 = auVar8._0_4_;
        uVar31 = (undefined4)*(ulong *)(param_7 + 0x1c);
        auVar8 = vpshufd_avx(auVar32,0x55);
        uVar34 = auVar8._0_4_;
        pauVar23 = param_4;
        do {
          auVar36 = *pauVar23;
          pauVar2 = pauVar23 + 1;
          pauVar3 = pauVar23 + 2;
          pauVar23 = pauVar23 + 3;
          auVar35 = vpshufb_avx2(*pauVar2,auVar19);
          auVar36 = vpshufb_avx2(auVar36,auVar19);
          auVar15 = vpshufb_avx2(*pauVar3,auVar19);
          auVar17 = vpblendd_avx2(auVar36,auVar35,0x92);
          auVar39 = auVar15._0_16_;
          auVar38 = vpsrldq_avx(auVar39,2);
          auVar8 = vpshufb_avx(auVar17._0_16_,_UNK_005b0ee0);
          auVar9 = vpshufd_avx(auVar17._16_16_,0xc6);
          auVar37 = vpshufb_avx(auVar9,_UNK_005b0ee0);
          auVar8 = vpblendw_avx(auVar8,auVar37,0x34);
          auVar40 = auVar15._16_16_;
          auVar37 = vpslld_avx(auVar40,0x10);
          auVar37 = vpunpcklwd_avx(auVar38,auVar37);
          auVar15 = vpblendd_avx2(auVar36,auVar35,0x24);
          auVar35 = vpblendd_avx2(auVar35,auVar36,0x24);
          auVar7 = vpshufb_avx(auVar35._0_16_,_UNK_005b1ed0);
          auVar16 = vpblendd_avx2(auVar8,auVar37,8);
          auVar38 = vpshufd_avx(auVar15._0_16_,0xe6);
          auVar37 = vpshufd_avx(auVar15._16_16_,0x6c);
          auVar8 = vpshufb_avx(auVar37,_UNK_005b24a0);
          auVar37 = vpshufb_avx(auVar37,_UNK_005b21f0);
          auVar10 = vpshuflw_avx(auVar38,0x67);
          auVar11 = vpshuflw_avx(auVar38,0x26);
          auVar8 = vpblendw_avx(auVar8,auVar10,9);
          auVar10 = vpblendd_avx2(auVar39,auVar40,4);
          auVar38 = vpshufb_avx(auVar10,_UNK_005b0c50);
          auVar37 = vpblendw_avx(auVar37,auVar11,9);
          auVar10 = vpshufb_avx(auVar10,_UNK_005b11f0);
          auVar8 = vpblendw_avx(auVar8,auVar38,0xe0);
          auVar37 = vpblendw_avx(auVar37,auVar10,0xe0);
          auVar8 = vpavgw_avx(auVar8,auVar16);
          auVar36 = vpmovzxwd_avx2(auVar8);
          auVar8 = vpshufb_avx(auVar17._0_16_,_UNK_005b1cc0);
          auVar38 = vpshufb_avx(auVar9,_UNK_005b1cc0);
          auVar8 = vpblendw_avx(auVar8,auVar38,0x34);
          auVar38 = vpshufd_avx(auVar39,0xfa);
          auVar38 = vpunpcklwd_avx(auVar38,auVar40);
          auVar9 = vpblendd_avx2(auVar40,auVar39,2);
          auVar10 = vpshufb_avx(auVar9,_UNK_005b0670);
          auVar16 = vpblendd_avx2(auVar8,auVar38,8);
          auVar8 = vpshufb_avx(auVar35._0_16_,_UNK_005b0960);
          auVar11 = vpshuflw_avx(auVar35._16_16_,0xaa);
          auVar38 = vpshufb_avx(auVar35._16_16_,_UNK_005b0960);
          auVar38 = vpblendw_avx(auVar8,auVar38,0x12);
          auVar9 = vpshufb_avx(auVar9,_UNK_005b0330);
          auVar8 = vpblendw_avx(auVar7,auVar11,0x12);
          auVar8 = vpblendw_avx(auVar8,auVar10,0xe0);
          auVar8 = vpavgw_avx(auVar8,auVar16);
          auVar35 = vpmovzxwd_avx2(auVar8);
          auVar15._4_4_ = uVar29;
          auVar15._0_4_ = uVar29;
          auVar15._8_4_ = uVar29;
          auVar15._12_4_ = uVar29;
          auVar15._16_4_ = uVar29;
          auVar15._20_4_ = uVar29;
          auVar15._24_4_ = uVar29;
          auVar15._28_4_ = uVar29;
          auVar15 = vpmulld_avx2(auVar35,auVar15);
          auVar17._4_4_ = uVar31;
          auVar17._0_4_ = uVar31;
          auVar17._8_4_ = uVar31;
          auVar17._12_4_ = uVar31;
          auVar17._16_4_ = uVar31;
          auVar17._20_4_ = uVar31;
          auVar17._24_4_ = uVar31;
          auVar17._28_4_ = uVar31;
          auVar17 = vpmulld_avx2(auVar35,auVar17);
          auVar8 = vpblendw_avx(auVar38,auVar9,0xe0);
          auVar18._4_4_ = iVar4;
          auVar18._0_4_ = iVar4;
          auVar18._8_4_ = iVar4;
          auVar18._12_4_ = iVar4;
          auVar18._16_4_ = iVar4;
          auVar18._20_4_ = iVar4;
          auVar18._24_4_ = iVar4;
          auVar18._28_4_ = iVar4;
          auVar35 = vpmulld_avx2(auVar36,auVar18);
          auVar12._4_4_ = iVar5;
          auVar12._0_4_ = iVar5;
          auVar12._8_4_ = iVar5;
          auVar12._12_4_ = iVar5;
          auVar12._16_4_ = iVar5;
          auVar12._20_4_ = iVar5;
          auVar12._24_4_ = iVar5;
          auVar12._28_4_ = iVar5;
          auVar12 = vpmulld_avx2(auVar36,auVar12);
          auVar8 = vpavgw_avx(auVar37,auVar8);
          auVar36 = vpmovzxwd_avx2(auVar8);
          auVar13._4_4_ = uVar33;
          auVar13._0_4_ = uVar33;
          auVar13._8_4_ = uVar33;
          auVar13._12_4_ = uVar33;
          auVar13._16_4_ = uVar33;
          auVar13._20_4_ = uVar33;
          auVar13._24_4_ = uVar33;
          auVar13._28_4_ = uVar33;
          auVar13 = vpmulld_avx2(auVar36,auVar13);
          auVar14._4_4_ = uVar34;
          auVar14._0_4_ = uVar34;
          auVar14._8_4_ = uVar34;
          auVar14._12_4_ = uVar34;
          auVar14._16_4_ = uVar34;
          auVar14._20_4_ = uVar34;
          auVar14._24_4_ = uVar34;
          auVar14._28_4_ = uVar34;
          auVar14 = vpmulld_avx2(auVar36,auVar14);
          auVar36._0_4_ = auVar35._0_4_ + auVar15._0_4_ + iVar20 + auVar13._0_4_;
          auVar36._4_4_ = auVar35._4_4_ + auVar15._4_4_ + iVar20 + auVar13._4_4_;
          auVar36._8_4_ = auVar35._8_4_ + auVar15._8_4_ + iVar20 + auVar13._8_4_;
          auVar36._12_4_ = auVar35._12_4_ + auVar15._12_4_ + iVar20 + auVar13._12_4_;
          auVar36._16_4_ = auVar35._16_4_ + auVar15._16_4_ + iVar20 + auVar13._16_4_;
          auVar36._20_4_ = auVar35._20_4_ + auVar15._20_4_ + iVar20 + auVar13._20_4_;
          auVar36._24_4_ = auVar35._24_4_ + auVar15._24_4_ + iVar20 + auVar13._24_4_;
          auVar36._28_4_ = auVar35._28_4_ + auVar15._28_4_ + iVar20 + auVar13._28_4_;
          auVar35._0_4_ = auVar12._0_4_ + auVar17._0_4_ + iVar20 + auVar14._0_4_;
          auVar35._4_4_ = auVar12._4_4_ + auVar17._4_4_ + iVar20 + auVar14._4_4_;
          auVar35._8_4_ = auVar12._8_4_ + auVar17._8_4_ + iVar20 + auVar14._8_4_;
          auVar35._12_4_ = auVar12._12_4_ + auVar17._12_4_ + iVar20 + auVar14._12_4_;
          auVar35._16_4_ = auVar12._16_4_ + auVar17._16_4_ + iVar20 + auVar14._16_4_;
          auVar35._20_4_ = auVar12._20_4_ + auVar17._20_4_ + iVar20 + auVar14._20_4_;
          auVar35._24_4_ = auVar12._24_4_ + auVar17._24_4_ + iVar20 + auVar14._24_4_;
          auVar35._28_4_ = auVar12._28_4_ + auVar17._28_4_ + iVar20 + auVar14._28_4_;
          auVar36 = vpsrld_avx2(auVar36,0xf);
          auVar35 = vpsrld_avx2(auVar35,0xf);
          auVar36 = vpshufb_avx2(auVar36,_UNK_005e35a0);
          auVar35 = vpshufb_avx2(auVar35,_UNK_005e35a0);
          auVar36 = vpermq_avx2(auVar36,0xe8);
          auVar35 = vpermq_avx2(auVar35,0xe8);
          *(undefined1 (*) [16])(*param_1 + uVar28) = auVar36._0_16_;
          *(undefined1 (*) [16])(*param_2 + uVar28) = auVar35._0_16_;
          uVar28 = uVar28 + 0x10;
        } while ((param_6 >> 3) << 4 != uVar28);
        if ((param_6 & 0x7ffffff8) == param_6) {
          return;
        }
      }
    }
    auVar8 = _UNK_005b09f0;
    puVar21 = (uint *)(*param_4 + uVar25 * 0xc + 8);
    do {
      puVar1 = (uint *)((long)puVar21 + -6);
      uVar6 = *puVar21;
      uVar26 = swap_bytes((short)puVar21[-2]);
      uVar22 = swap_bytes(*(undefined2 *)((long)puVar21 + -2));
      puVar21 = puVar21 + 3;
      uVar27 = uVar26 + 1 + (uint)uVar22 >> 1 & 0xffff;
      auVar37 = vpshufb_avx(ZEXT416(*puVar1),auVar8);
      auVar38 = vpshufb_avx(ZEXT416(uVar6),auVar8);
      auVar37 = vpavgw_avx(auVar37,auVar38);
      auVar37 = vpmovzxwd_avx(auVar37);
      auVar38 = vpmulld_avx(auVar37,auVar30);
      auVar37 = vpmulld_avx(auVar37,auVar32);
      *(short *)(*param_1 + uVar25 * 2) =
           (short)(auVar38._4_4_ + 0x40004000 + auVar38._0_4_ + uVar27 * iVar4 >> 0xf);
      *(short *)(*param_2 + uVar25 * 2) =
           (short)(auVar37._4_4_ + 0x40004000 + auVar37._0_4_ + uVar27 * iVar5 >> 0xf);
      uVar25 = uVar25 + 1;
    } while (uVar24 != uVar25);
  }
  return;
}

