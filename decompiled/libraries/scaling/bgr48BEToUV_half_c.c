/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bgr48BEToUV_half_c(undefined1 (*param_1) [32],undefined1 (*param_2) [32],undefined8 param_3,
                       undefined1 (*param_4) [32],undefined8 param_5,uint param_6,long param_7)

{
  uint *puVar1;
  undefined1 (*pauVar2) [32];
  undefined1 (*pauVar3) [32];
  ulong uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [16];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  int iVar22;
  uint *puVar23;
  ushort uVar24;
  undefined1 (*pauVar25) [32];
  ulong uVar26;
  ulong uVar27;
  ushort uVar28;
  uint uVar29;
  ulong uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [32];
  undefined4 uVar36;
  undefined1 auVar37 [32];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  
  iVar22 = _UNK_005e4d28;
  auVar21 = _UNK_005e35a0;
  auVar20 = _UNK_005e2040;
  auVar8 = _UNK_005b0960;
  if (0 < (int)param_6) {
    auVar34._8_8_ = 0;
    auVar34._0_8_ = *(ulong *)(param_7 + 0xc);
    uVar4 = *(ulong *)(param_7 + 0x18);
    iVar5 = *(int *)(param_7 + 0x14);
    iVar6 = *(int *)(param_7 + 0x20);
    uVar26 = (ulong)param_6;
    if (param_6 < 8) {
      uVar27 = 0;
    }
    else {
      uVar27 = 0;
      if ((((undefined1 (*) [32])(*param_2 + uVar26 * 2) <= param_1 ||
            (undefined1 (*) [32])(*param_1 + uVar26 * 2) <= param_2) &&
          ((undefined1 (*) [32])(*param_4 + uVar26 * 0xc) <= param_1 ||
           (undefined1 (*) [32])(*param_1 + uVar26 * 2) <= param_4)) &&
         ((undefined1 (*) [32])(*param_4 + uVar26 * 0xc) <= param_2 ||
          (undefined1 (*) [32])(*param_2 + uVar26 * 2) <= param_4)) {
        uVar31 = (undefined4)*(ulong *)(param_7 + 0xc);
        auVar9 = vpshufd_avx(auVar34,0x55);
        auVar38._8_8_ = 0;
        auVar38._0_8_ = uVar4;
        uVar30 = 0;
        uVar32 = auVar9._0_4_;
        uVar27 = (ulong)(param_6 & 0x7ffffff8);
        uVar36 = (undefined4)uVar4;
        auVar9 = vpshufd_avx(auVar38,0x55);
        uVar33 = auVar9._0_4_;
        pauVar25 = param_4;
        do {
          auVar37 = *pauVar25;
          pauVar2 = pauVar25 + 1;
          pauVar3 = pauVar25 + 2;
          pauVar25 = pauVar25 + 3;
          auVar35 = vpshufb_avx2(*pauVar2,auVar20);
          auVar37 = vpshufb_avx2(auVar37,auVar20);
          auVar16 = vpshufb_avx2(*pauVar3,auVar20);
          auVar18 = vpblendd_avx2(auVar37,auVar35,0x92);
          auVar40 = auVar16._0_16_;
          auVar39 = vpsrldq_avx(auVar40,2);
          auVar9 = vpshufb_avx(auVar18._0_16_,_UNK_005b0ee0);
          auVar10 = vpshufd_avx(auVar18._16_16_,0xc6);
          auVar38 = vpshufb_avx(auVar10,_UNK_005b0ee0);
          auVar9 = vpblendw_avx(auVar9,auVar38,0x34);
          auVar41 = auVar16._16_16_;
          auVar38 = vpslld_avx(auVar41,0x10);
          auVar38 = vpunpcklwd_avx(auVar39,auVar38);
          auVar16 = vpblendd_avx2(auVar37,auVar35,0x24);
          auVar35 = vpblendd_avx2(auVar35,auVar37,0x24);
          auVar17 = vpblendd_avx2(auVar9,auVar38,8);
          auVar39 = vpshufd_avx(auVar16._0_16_,0xe6);
          auVar38 = vpshufd_avx(auVar16._16_16_,0x6c);
          auVar9 = vpshufb_avx(auVar38,_UNK_005b24a0);
          auVar11 = vpshuflw_avx(auVar39,0x67);
          auVar38 = vpshufb_avx(auVar38,_UNK_005b21f0);
          auVar12 = vpshuflw_avx(auVar39,0x26);
          auVar9 = vpblendw_avx(auVar9,auVar11,9);
          auVar11 = vpblendd_avx2(auVar40,auVar41,4);
          auVar39 = vpshufb_avx(auVar11,_UNK_005b0c50);
          auVar38 = vpblendw_avx(auVar38,auVar12,9);
          auVar11 = vpshufb_avx(auVar11,_UNK_005b11f0);
          auVar9 = vpblendw_avx(auVar9,auVar39,0xe0);
          auVar12 = vpshufb_avx(auVar35._0_16_,_UNK_005b1ed0);
          auVar38 = vpblendw_avx(auVar38,auVar11,0xe0);
          auVar9 = vpavgw_avx(auVar17,auVar9);
          auVar37 = vpmovzxwd_avx2(auVar9);
          auVar9 = vpshufb_avx(auVar18._0_16_,_UNK_005b1cc0);
          auVar39 = vpshufb_avx(auVar10,_UNK_005b1cc0);
          auVar9 = vpblendw_avx(auVar9,auVar39,0x34);
          auVar39 = vpshufd_avx(auVar40,0xfa);
          auVar39 = vpunpcklwd_avx(auVar39,auVar41);
          auVar10 = vpblendd_avx2(auVar41,auVar40,2);
          auVar11 = vpshufb_avx(auVar10,_UNK_005b0670);
          auVar40 = vpblendd_avx2(auVar9,auVar39,8);
          auVar9 = vpshufb_avx(auVar35._0_16_,auVar8);
          auVar17 = vpshuflw_avx(auVar35._16_16_,0xaa);
          auVar39 = vpshufb_avx(auVar35._16_16_,auVar8);
          auVar39 = vpblendw_avx(auVar9,auVar39,0x12);
          auVar10 = vpshufb_avx(auVar10,_UNK_005b0330);
          auVar9 = vpblendw_avx(auVar12,auVar17,0x12);
          auVar9 = vpblendw_avx(auVar9,auVar11,0xe0);
          auVar9 = vpavgw_avx(auVar40,auVar9);
          auVar35 = vpmovzxwd_avx2(auVar9);
          auVar9 = vpblendw_avx(auVar39,auVar10,0xe0);
          auVar16._4_4_ = uVar32;
          auVar16._0_4_ = uVar32;
          auVar16._8_4_ = uVar32;
          auVar16._12_4_ = uVar32;
          auVar16._16_4_ = uVar32;
          auVar16._20_4_ = uVar32;
          auVar16._24_4_ = uVar32;
          auVar16._28_4_ = uVar32;
          auVar16 = vpmulld_avx2(auVar35,auVar16);
          auVar18._4_4_ = uVar33;
          auVar18._0_4_ = uVar33;
          auVar18._8_4_ = uVar33;
          auVar18._12_4_ = uVar33;
          auVar18._16_4_ = uVar33;
          auVar18._20_4_ = uVar33;
          auVar18._24_4_ = uVar33;
          auVar18._28_4_ = uVar33;
          auVar18 = vpmulld_avx2(auVar35,auVar18);
          auVar9 = vpavgw_avx(auVar38,auVar9);
          auVar14._4_4_ = iVar5;
          auVar14._0_4_ = iVar5;
          auVar14._8_4_ = iVar5;
          auVar14._12_4_ = iVar5;
          auVar14._16_4_ = iVar5;
          auVar14._20_4_ = iVar5;
          auVar14._24_4_ = iVar5;
          auVar14._28_4_ = iVar5;
          auVar35 = vpmulld_avx2(auVar37,auVar14);
          auVar13._4_4_ = iVar6;
          auVar13._0_4_ = iVar6;
          auVar13._8_4_ = iVar6;
          auVar13._12_4_ = iVar6;
          auVar13._16_4_ = iVar6;
          auVar13._20_4_ = iVar6;
          auVar13._24_4_ = iVar6;
          auVar13._28_4_ = iVar6;
          auVar13 = vpmulld_avx2(auVar37,auVar13);
          auVar37 = vpmovzxwd_avx2(auVar9);
          auVar19._4_4_ = uVar31;
          auVar19._0_4_ = uVar31;
          auVar19._8_4_ = uVar31;
          auVar19._12_4_ = uVar31;
          auVar19._16_4_ = uVar31;
          auVar19._20_4_ = uVar31;
          auVar19._24_4_ = uVar31;
          auVar19._28_4_ = uVar31;
          auVar14 = vpmulld_avx2(auVar37,auVar19);
          auVar15._4_4_ = uVar36;
          auVar15._0_4_ = uVar36;
          auVar15._8_4_ = uVar36;
          auVar15._12_4_ = uVar36;
          auVar15._16_4_ = uVar36;
          auVar15._20_4_ = uVar36;
          auVar15._24_4_ = uVar36;
          auVar15._28_4_ = uVar36;
          auVar15 = vpmulld_avx2(auVar37,auVar15);
          auVar37._0_4_ = auVar35._0_4_ + auVar16._0_4_ + iVar22 + auVar14._0_4_;
          auVar37._4_4_ = auVar35._4_4_ + auVar16._4_4_ + iVar22 + auVar14._4_4_;
          auVar37._8_4_ = auVar35._8_4_ + auVar16._8_4_ + iVar22 + auVar14._8_4_;
          auVar37._12_4_ = auVar35._12_4_ + auVar16._12_4_ + iVar22 + auVar14._12_4_;
          auVar37._16_4_ = auVar35._16_4_ + auVar16._16_4_ + iVar22 + auVar14._16_4_;
          auVar37._20_4_ = auVar35._20_4_ + auVar16._20_4_ + iVar22 + auVar14._20_4_;
          auVar37._24_4_ = auVar35._24_4_ + auVar16._24_4_ + iVar22 + auVar14._24_4_;
          auVar37._28_4_ = auVar35._28_4_ + auVar16._28_4_ + iVar22 + auVar14._28_4_;
          auVar35._0_4_ = auVar13._0_4_ + auVar18._0_4_ + iVar22 + auVar15._0_4_;
          auVar35._4_4_ = auVar13._4_4_ + auVar18._4_4_ + iVar22 + auVar15._4_4_;
          auVar35._8_4_ = auVar13._8_4_ + auVar18._8_4_ + iVar22 + auVar15._8_4_;
          auVar35._12_4_ = auVar13._12_4_ + auVar18._12_4_ + iVar22 + auVar15._12_4_;
          auVar35._16_4_ = auVar13._16_4_ + auVar18._16_4_ + iVar22 + auVar15._16_4_;
          auVar35._20_4_ = auVar13._20_4_ + auVar18._20_4_ + iVar22 + auVar15._20_4_;
          auVar35._24_4_ = auVar13._24_4_ + auVar18._24_4_ + iVar22 + auVar15._24_4_;
          auVar35._28_4_ = auVar13._28_4_ + auVar18._28_4_ + iVar22 + auVar15._28_4_;
          auVar37 = vpsrld_avx2(auVar37,0xf);
          auVar35 = vpsrld_avx2(auVar35,0xf);
          auVar37 = vpshufb_avx2(auVar37,auVar21);
          auVar35 = vpshufb_avx2(auVar35,auVar21);
          auVar37 = vpermq_avx2(auVar37,0xe8);
          auVar35 = vpermq_avx2(auVar35,0xe8);
          *(undefined1 (*) [16])(*param_1 + uVar30) = auVar37._0_16_;
          *(undefined1 (*) [16])(*param_2 + uVar30) = auVar35._0_16_;
          uVar30 = uVar30 + 0x10;
        } while ((param_6 >> 3) << 4 != uVar30);
        if ((param_6 & 0x7ffffff8) == param_6) {
          return;
        }
      }
    }
    auVar9 = _UNK_005b09f0;
    auVar39._8_8_ = 0;
    auVar39._0_8_ = uVar4;
    auVar8 = vpshufd_avx(auVar34,0xe1);
    auVar34 = vpshufd_avx(auVar39,0xe1);
    puVar23 = (uint *)(*param_4 + uVar27 * 0xc + 8);
    do {
      puVar1 = (uint *)((long)puVar23 + -6);
      uVar7 = *puVar23;
      uVar28 = swap_bytes((short)puVar23[-2]);
      uVar24 = swap_bytes(*(undefined2 *)((long)puVar23 + -2));
      puVar23 = puVar23 + 3;
      uVar29 = uVar28 + 1 + (uint)uVar24 >> 1 & 0xffff;
      auVar38 = vpshufb_avx(ZEXT416(*puVar1),auVar9);
      auVar39 = vpshufb_avx(ZEXT416(uVar7),auVar9);
      auVar38 = vpavgw_avx(auVar38,auVar39);
      auVar38 = vpmovzxwd_avx(auVar38);
      auVar39 = vpmulld_avx(auVar38,auVar8);
      auVar38 = vpmulld_avx(auVar38,auVar34);
      *(short *)(*param_1 + uVar27 * 2) =
           (short)(auVar39._4_4_ + 0x40004000 + auVar39._0_4_ + uVar29 * iVar5 >> 0xf);
      *(short *)(*param_2 + uVar27 * 2) =
           (short)(auVar38._4_4_ + 0x40004000 + auVar38._0_4_ + uVar29 * iVar6 >> 0xf);
      uVar27 = uVar27 + 1;
    } while (uVar26 != uVar27);
  }
  return;
}

