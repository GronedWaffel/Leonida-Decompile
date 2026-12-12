/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void msb_planar_rgb12le_to_uv(long param_1,long param_2,long *param_3,uint param_4,long param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [16];
  int iVar20;
  ulong uVar21;
  uint uVar22;
  ulong uVar23;
  undefined4 uVar24;
  undefined1 auVar25 [16];
  undefined4 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar30 [16];
  undefined1 auVar29 [16];
  undefined1 auVar32 [32];
  undefined1 auVar33 [16];
  undefined1 auVar34 [32];
  undefined1 auVar35 [16];
  undefined1 auVar36 [32];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined4 uVar44;
  undefined4 uVar45;
  undefined1 auVar31 [16];
  undefined1 auVar40 [16];
  
  iVar20 = _UNK_005e480c;
  if ((int)param_4 < 1) {
    return;
  }
  iVar1 = *(int *)(param_5 + 0xc);
  iVar2 = *(int *)(param_5 + 0x18);
  lVar3 = *param_3;
  lVar4 = param_3[1];
  lVar5 = param_3[2];
  auVar25._8_8_ = 0;
  auVar25._0_8_ = *(ulong *)(param_5 + 0x10);
  auVar27._8_8_ = 0;
  auVar27._0_8_ = *(ulong *)(param_5 + 0x1c);
  if (param_4 < 4) {
    uVar21 = 0;
  }
  else if (((ulong)(param_2 - lVar5) < 0x20 ||
           ((ulong)(param_2 - lVar4) < 0x20 || (ulong)(param_2 - lVar3) < 0x20)) ||
           (((ulong)(param_1 - lVar5) < 0x20 || (ulong)(param_1 - lVar4) < 0x20) ||
           ((ulong)(param_1 - lVar3) < 0x20 || (ulong)(param_2 - param_1) < 0x20))) {
    uVar21 = 0;
  }
  else {
    auVar29 = vpshufd_avx(auVar25,0x55);
    auVar9 = vpshufd_avx(auVar27,0x55);
    uVar24 = (undefined4)*(ulong *)(param_5 + 0x10);
    uVar26 = (undefined4)*(ulong *)(param_5 + 0x1c);
    if (param_4 < 0x10) {
      uVar23 = 0;
    }
    else {
      uVar44 = auVar29._0_4_;
      auVar41._4_4_ = uVar26;
      auVar41._0_4_ = uVar26;
      auVar41._8_4_ = uVar26;
      auVar41._12_4_ = uVar26;
      auVar41._16_4_ = uVar26;
      auVar41._20_4_ = uVar26;
      auVar41._24_4_ = uVar26;
      auVar41._28_4_ = uVar26;
      uVar45 = auVar9._0_4_;
      auVar42._4_4_ = uVar45;
      auVar42._0_4_ = uVar45;
      auVar42._8_4_ = uVar45;
      auVar42._12_4_ = uVar45;
      auVar42._16_4_ = uVar45;
      auVar42._20_4_ = uVar45;
      auVar42._24_4_ = uVar45;
      auVar42._28_4_ = uVar45;
      uVar23 = 0;
      uVar21 = (ulong)(param_4 & 0x7ffffff0);
      do {
        auVar15._4_4_ = uVar24;
        auVar15._0_4_ = uVar24;
        auVar15._8_4_ = uVar24;
        auVar15._12_4_ = uVar24;
        auVar15._16_4_ = uVar24;
        auVar15._20_4_ = uVar24;
        auVar15._24_4_ = uVar24;
        auVar15._28_4_ = uVar24;
        auVar11._4_4_ = uVar44;
        auVar11._0_4_ = uVar44;
        auVar11._8_4_ = uVar44;
        auVar11._12_4_ = uVar44;
        auVar11._16_4_ = uVar44;
        auVar11._20_4_ = uVar44;
        auVar11._24_4_ = uVar44;
        auVar11._28_4_ = uVar44;
        auVar34 = vpsrlw_avx2(*(undefined1 (*) [32])(lVar3 + uVar23),4);
        auVar32 = vpmovzxwd_avx2(auVar34._0_16_);
        auVar34 = vpmovzxwd_avx2(auVar34._16_16_);
        auVar12 = vpmulld_avx2(auVar15,auVar32);
        auVar13 = vpmulld_avx2(auVar41,auVar32);
        auVar14 = vpmulld_avx2(auVar15,auVar34);
        auVar36 = vpsrlw_avx2(*(undefined1 (*) [32])(lVar4 + uVar23),4);
        auVar32 = vpmovzxwd_avx2(auVar36._0_16_);
        auVar36 = vpmovzxwd_avx2(auVar36._16_16_);
        auVar15 = vpmulld_avx2(auVar11,auVar32);
        auVar16 = vpmulld_avx2(auVar42,auVar32);
        auVar43 = vpmulld_avx2(auVar11,auVar36);
        auVar18._4_4_ = iVar1;
        auVar18._0_4_ = iVar1;
        auVar18._8_4_ = iVar1;
        auVar18._12_4_ = iVar1;
        auVar18._16_4_ = iVar1;
        auVar18._20_4_ = iVar1;
        auVar18._24_4_ = iVar1;
        auVar18._28_4_ = iVar1;
        auVar32 = vpsrlw_avx2(*(undefined1 (*) [32])(lVar5 + uVar23),4);
        auVar17 = vpmulld_avx2(auVar41,auVar34);
        auVar10 = vpmovzxwd_avx2(auVar32._0_16_);
        auVar11 = vpmovzxwd_avx2(auVar32._16_16_);
        auVar34 = vpmulld_avx2(auVar18,auVar11);
        auVar32._0_4_ = auVar34._0_4_ + iVar20 + auVar43._0_4_ + auVar14._0_4_;
        auVar32._4_4_ = auVar34._4_4_ + iVar20 + auVar43._4_4_ + auVar14._4_4_;
        auVar32._8_4_ = auVar34._8_4_ + iVar20 + auVar43._8_4_ + auVar14._8_4_;
        auVar32._12_4_ = auVar34._12_4_ + iVar20 + auVar43._12_4_ + auVar14._12_4_;
        auVar32._16_4_ = auVar34._16_4_ + iVar20 + auVar43._16_4_ + auVar14._16_4_;
        auVar32._20_4_ = auVar34._20_4_ + iVar20 + auVar43._20_4_ + auVar14._20_4_;
        auVar32._24_4_ = auVar34._24_4_ + iVar20 + auVar43._24_4_ + auVar14._24_4_;
        auVar32._28_4_ = auVar34._28_4_ + iVar20 + auVar43._28_4_ + auVar14._28_4_;
        auVar14 = vpmulld_avx2(auVar18,auVar10);
        auVar32 = vpsrld_avx2(auVar32,0xd);
        auVar43 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
        auVar32 = vpblendw_avx2(auVar32,auVar43,0xaa);
        auVar34._0_4_ = auVar14._0_4_ + iVar20 + auVar15._0_4_ + auVar12._0_4_;
        auVar34._4_4_ = auVar14._4_4_ + iVar20 + auVar15._4_4_ + auVar12._4_4_;
        auVar34._8_4_ = auVar14._8_4_ + iVar20 + auVar15._8_4_ + auVar12._8_4_;
        auVar34._12_4_ = auVar14._12_4_ + iVar20 + auVar15._12_4_ + auVar12._12_4_;
        auVar34._16_4_ = auVar14._16_4_ + iVar20 + auVar15._16_4_ + auVar12._16_4_;
        auVar34._20_4_ = auVar14._20_4_ + iVar20 + auVar15._20_4_ + auVar12._20_4_;
        auVar34._24_4_ = auVar14._24_4_ + iVar20 + auVar15._24_4_ + auVar12._24_4_;
        auVar34._28_4_ = auVar14._28_4_ + iVar20 + auVar15._28_4_ + auVar12._28_4_;
        auVar12 = vpmulld_avx2(auVar42,auVar36);
        auVar34 = vpsrld_avx2(auVar34,0xd);
        auVar34 = vpblendw_avx2(auVar34,auVar43,0xaa);
        auVar32 = vpackusdw_avx2(auVar34,auVar32);
        auVar14._4_4_ = iVar2;
        auVar14._0_4_ = iVar2;
        auVar14._8_4_ = iVar2;
        auVar14._12_4_ = iVar2;
        auVar14._16_4_ = iVar2;
        auVar14._20_4_ = iVar2;
        auVar14._24_4_ = iVar2;
        auVar14._28_4_ = iVar2;
        auVar32 = vpermq_avx2(auVar32,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar23) = auVar32;
        auVar32 = vpmulld_avx2(auVar14,auVar11);
        auVar36._0_4_ = auVar12._0_4_ + auVar17._0_4_ + iVar20 + auVar32._0_4_;
        auVar36._4_4_ = auVar12._4_4_ + auVar17._4_4_ + iVar20 + auVar32._4_4_;
        auVar36._8_4_ = auVar12._8_4_ + auVar17._8_4_ + iVar20 + auVar32._8_4_;
        auVar36._12_4_ = auVar12._12_4_ + auVar17._12_4_ + iVar20 + auVar32._12_4_;
        auVar36._16_4_ = auVar12._16_4_ + auVar17._16_4_ + iVar20 + auVar32._16_4_;
        auVar36._20_4_ = auVar12._20_4_ + auVar17._20_4_ + iVar20 + auVar32._20_4_;
        auVar36._24_4_ = auVar12._24_4_ + auVar17._24_4_ + iVar20 + auVar32._24_4_;
        auVar36._28_4_ = auVar12._28_4_ + auVar17._28_4_ + iVar20 + auVar32._28_4_;
        auVar34 = vpmulld_avx2(auVar14,auVar10);
        auVar32 = vpsrld_avx2(auVar36,0xd);
        auVar32 = vpblendw_avx2(auVar32,auVar43,0xaa);
        auVar10._0_4_ = auVar13._0_4_ + auVar16._0_4_ + iVar20 + auVar34._0_4_;
        auVar10._4_4_ = auVar13._4_4_ + auVar16._4_4_ + iVar20 + auVar34._4_4_;
        auVar10._8_4_ = auVar13._8_4_ + auVar16._8_4_ + iVar20 + auVar34._8_4_;
        auVar10._12_4_ = auVar13._12_4_ + auVar16._12_4_ + iVar20 + auVar34._12_4_;
        auVar10._16_4_ = auVar13._16_4_ + auVar16._16_4_ + iVar20 + auVar34._16_4_;
        auVar10._20_4_ = auVar13._20_4_ + auVar16._20_4_ + iVar20 + auVar34._20_4_;
        auVar10._24_4_ = auVar13._24_4_ + auVar16._24_4_ + iVar20 + auVar34._24_4_;
        auVar10._28_4_ = auVar13._28_4_ + auVar16._28_4_ + iVar20 + auVar34._28_4_;
        auVar34 = vpsrld_avx2(auVar10,0xd);
        auVar34 = vpblendw_avx2(auVar34,auVar43,0xaa);
        auVar32 = vpackusdw_avx2(auVar34,auVar32);
        auVar32 = vpermq_avx2(auVar32,0xd8);
        *(undefined1 (*) [32])(param_2 + uVar23) = auVar32;
        uVar23 = uVar23 + 0x20;
      } while ((param_4 >> 4) << 5 != uVar23);
      if ((param_4 & 0x7ffffff0) == param_4) {
        return;
      }
      uVar23 = uVar21;
      if ((param_4 & 0xc) == 0) goto code_r0x003c2f70;
    }
    iVar20 = _UNK_005e480c;
    auVar19 = _UNK_005b00e0;
    auVar33._4_4_ = iVar1;
    auVar33._0_4_ = iVar1;
    auVar33._8_4_ = iVar1;
    auVar33._12_4_ = iVar1;
    auVar37._4_4_ = uVar24;
    auVar37._0_4_ = uVar24;
    auVar37._8_4_ = uVar24;
    auVar37._12_4_ = uVar24;
    auVar35._4_4_ = iVar2;
    auVar35._0_4_ = iVar2;
    auVar35._8_4_ = iVar2;
    auVar35._12_4_ = iVar2;
    auVar38._4_4_ = uVar26;
    auVar38._0_4_ = uVar26;
    auVar38._8_4_ = uVar26;
    auVar38._12_4_ = uVar26;
    uVar21 = (ulong)(param_4 & 0x7ffffffc);
    do {
      auVar39._8_8_ = 0;
      auVar39._0_8_ = *(ulong *)(lVar3 + uVar23 * 2);
      auVar28 = vpsrlw_avx(auVar39,4);
      auVar31._8_8_ = 0;
      auVar31._0_8_ = *(ulong *)(lVar4 + uVar23 * 2);
      auVar30 = vpsrlw_avx(auVar31,4);
      auVar40._8_8_ = 0;
      auVar40._0_8_ = *(ulong *)(lVar5 + uVar23 * 2);
      auVar39 = vpsrlw_avx(auVar40,4);
      auVar28 = vpmovzxwd_avx(auVar28);
      auVar30 = vpmovzxwd_avx(auVar30);
      auVar39 = vpmovzxwd_avx(auVar39);
      auVar31 = vpmulld_avx(auVar33,auVar39);
      auVar40 = vpmulld_avx(auVar37,auVar28);
      auVar6 = vpmulld_avx(auVar29,auVar30);
      auVar39 = vpmulld_avx(auVar35,auVar39);
      auVar7 = vpmulld_avx(auVar38,auVar28);
      auVar8 = vpmulld_avx(auVar9,auVar30);
      auVar28._0_4_ = auVar40._0_4_ + auVar6._0_4_ + auVar31._0_4_ + iVar20;
      auVar28._4_4_ = auVar40._4_4_ + auVar6._4_4_ + auVar31._4_4_ + iVar20;
      auVar28._8_4_ = auVar40._8_4_ + auVar6._8_4_ + auVar31._8_4_ + iVar20;
      auVar28._12_4_ = auVar40._12_4_ + auVar6._12_4_ + auVar31._12_4_ + iVar20;
      auVar30._0_4_ = auVar7._0_4_ + auVar8._0_4_ + auVar39._0_4_ + iVar20;
      auVar30._4_4_ = auVar7._4_4_ + auVar8._4_4_ + auVar39._4_4_ + iVar20;
      auVar30._8_4_ = auVar7._8_4_ + auVar8._8_4_ + auVar39._8_4_ + iVar20;
      auVar30._12_4_ = auVar7._12_4_ + auVar8._12_4_ + auVar39._12_4_ + iVar20;
      auVar28 = vpsrld_avx(auVar28,0xd);
      auVar30 = vpsrld_avx(auVar30,0xd);
      auVar28 = vpshufb_avx(auVar28,auVar19);
      auVar30 = vpshufb_avx(auVar30,auVar19);
      *(long *)(param_1 + uVar23 * 2) = auVar28._0_8_;
      *(long *)(param_2 + uVar23 * 2) = auVar30._0_8_;
      uVar23 = uVar23 + 4;
    } while (uVar21 != uVar23);
    if ((param_4 & 0x7ffffffc) == param_4) {
      return;
    }
  }
code_r0x003c2f70:
  do {
    auVar29 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar3 + uVar21 * 2)),
                          (uint)*(ushort *)(lVar4 + uVar21 * 2),1);
    uVar22 = (uint)(*(ushort *)(lVar5 + uVar21 * 2) >> 4);
    auVar29 = vpsrlw_avx(auVar29,4);
    auVar29 = vpmovzxwd_avx(auVar29);
    auVar9 = vpmulld_avx(auVar25,auVar29);
    auVar29 = vpmulld_avx(auVar27,auVar29);
    *(short *)(param_1 + uVar21 * 2) =
         (short)(iVar1 * uVar22 + 0x4001000 + auVar9._4_4_ + auVar9._0_4_ >> 0xd);
    *(short *)(param_2 + uVar21 * 2) =
         (short)(uVar22 * iVar2 + 0x4001000 + auVar29._4_4_ + auVar29._0_4_ >> 0xd);
    uVar21 = uVar21 + 1;
  } while (param_4 != uVar21);
  return;
}

