/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void msb_planar_rgb10be_to_y(long param_1,long *param_2,uint param_3,int *param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  uint uVar7;
  undefined1 auVar8 [16];
  ulong uVar9;
  undefined1 auVar10 [32];
  int iVar11;
  ulong uVar12;
  ushort uVar13;
  ulong uVar14;
  undefined4 uVar15;
  undefined1 auVar16 [16];
  undefined4 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  
  iVar11 = _UNK_005e4bac;
  auVar10 = _UNK_005e2040;
  if ((int)param_3 < 1) {
    return;
  }
  iVar1 = *param_4;
  lVar2 = *param_2;
  lVar3 = param_2[1];
  lVar4 = param_2[2];
  auVar16._8_8_ = 0;
  auVar16._0_8_ = *(ulong *)(param_4 + 1);
  if ((param_3 < 4) ||
     ((ulong)(param_1 - lVar4) < 0x20 ||
      ((ulong)(param_1 - lVar3) < 0x20 || (ulong)(param_1 - lVar2) < 0x20))) {
    uVar12 = 0;
    uVar7 = _UNK_005b02d0;
  }
  else {
    auVar18 = vpshufd_avx(auVar16,0x55);
    uVar15 = (undefined4)*(ulong *)(param_4 + 1);
    if (param_3 < 0x10) {
      uVar14 = 0;
    }
    else {
      auVar21._4_4_ = iVar1;
      auVar21._0_4_ = iVar1;
      auVar21._8_4_ = iVar1;
      auVar21._12_4_ = iVar1;
      auVar21._16_4_ = iVar1;
      auVar21._20_4_ = iVar1;
      auVar21._24_4_ = iVar1;
      auVar21._28_4_ = iVar1;
      auVar22._4_4_ = uVar15;
      auVar22._0_4_ = uVar15;
      auVar22._8_4_ = uVar15;
      auVar22._12_4_ = uVar15;
      auVar22._16_4_ = uVar15;
      auVar22._20_4_ = uVar15;
      auVar22._24_4_ = uVar15;
      auVar22._28_4_ = uVar15;
      uVar17 = auVar18._0_4_;
      auVar23._4_4_ = uVar17;
      auVar23._0_4_ = uVar17;
      auVar23._8_4_ = uVar17;
      auVar23._12_4_ = uVar17;
      auVar23._16_4_ = uVar17;
      auVar23._20_4_ = uVar17;
      auVar23._24_4_ = uVar17;
      auVar23._28_4_ = uVar17;
      uVar12 = 0;
      uVar14 = (ulong)(param_3 & 0x7ffffff0);
      do {
        auVar30 = vpshufb_avx2(*(undefined1 (*) [32])(lVar2 + uVar12),auVar10);
        auVar31 = vpshufb_avx2(*(undefined1 (*) [32])(lVar3 + uVar12),auVar10);
        auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(lVar4 + uVar12),auVar10);
        auVar29 = vpsrlw_avx2(auVar30,6);
        auVar32 = vpsrlw_avx2(auVar31,6);
        auVar33 = vpsrlw_avx2(auVar6,6);
        auVar30 = vpmovzxwd_avx2(auVar33._0_16_);
        auVar31 = vpmovzxwd_avx2(auVar29._0_16_);
        auVar6 = vpmovzxwd_avx2(auVar32._0_16_);
        auVar29 = vpmovzxwd_avx2(auVar29._16_16_);
        auVar33 = vpmovzxwd_avx2(auVar33._16_16_);
        auVar32 = vpmovzxwd_avx2(auVar32._16_16_);
        auVar5 = vpmulld_avx2(auVar21,auVar30);
        auVar31 = vpmulld_avx2(auVar22,auVar31);
        auVar6 = vpmulld_avx2(auVar23,auVar6);
        auVar33 = vpmulld_avx2(auVar21,auVar33);
        auVar32 = vpmulld_avx2(auVar23,auVar32);
        auVar29 = vpmulld_avx2(auVar22,auVar29);
        auVar30._0_4_ = auVar31._0_4_ + auVar6._0_4_ + auVar5._0_4_ + iVar11;
        auVar30._4_4_ = auVar31._4_4_ + auVar6._4_4_ + auVar5._4_4_ + iVar11;
        auVar30._8_4_ = auVar31._8_4_ + auVar6._8_4_ + auVar5._8_4_ + iVar11;
        auVar30._12_4_ = auVar31._12_4_ + auVar6._12_4_ + auVar5._12_4_ + iVar11;
        auVar30._16_4_ = auVar31._16_4_ + auVar6._16_4_ + auVar5._16_4_ + iVar11;
        auVar30._20_4_ = auVar31._20_4_ + auVar6._20_4_ + auVar5._20_4_ + iVar11;
        auVar30._24_4_ = auVar31._24_4_ + auVar6._24_4_ + auVar5._24_4_ + iVar11;
        auVar30._28_4_ = auVar31._28_4_ + auVar6._28_4_ + auVar5._28_4_ + iVar11;
        auVar31._0_4_ = auVar29._0_4_ + auVar32._0_4_ + auVar33._0_4_ + iVar11;
        auVar31._4_4_ = auVar29._4_4_ + auVar32._4_4_ + auVar33._4_4_ + iVar11;
        auVar31._8_4_ = auVar29._8_4_ + auVar32._8_4_ + auVar33._8_4_ + iVar11;
        auVar31._12_4_ = auVar29._12_4_ + auVar32._12_4_ + auVar33._12_4_ + iVar11;
        auVar31._16_4_ = auVar29._16_4_ + auVar32._16_4_ + auVar33._16_4_ + iVar11;
        auVar31._20_4_ = auVar29._20_4_ + auVar32._20_4_ + auVar33._20_4_ + iVar11;
        auVar31._24_4_ = auVar29._24_4_ + auVar32._24_4_ + auVar33._24_4_ + iVar11;
        auVar31._28_4_ = auVar29._28_4_ + auVar32._28_4_ + auVar33._28_4_ + iVar11;
        auVar30 = vpsrld_avx2(auVar30,0xb);
        auVar31 = vpsrld_avx2(auVar31,0xb);
        auVar30 = vpblendw_avx2(auVar30,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar31 = vpblendw_avx2(auVar31,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar30 = vpackusdw_avx2(auVar30,auVar31);
        auVar30 = vpermq_avx2(auVar30,0xd8);
        *(undefined1 (*) [32])(param_1 + uVar12) = auVar30;
        uVar12 = uVar12 + 0x20;
      } while ((param_3 >> 4) << 5 != uVar12);
      if ((param_3 & 0x7ffffff0) == param_3) {
        return;
      }
      uVar12 = uVar14;
      uVar7 = _UNK_005b02d0;
      if ((param_3 & 0xc) == 0) goto code_r0x003e20d0;
    }
    iVar11 = _UNK_005e4bac;
    uVar9 = _UNK_005b1c50;
    auVar8 = _UNK_005b09f0;
    auVar19._4_4_ = iVar1;
    auVar19._0_4_ = iVar1;
    auVar19._8_4_ = iVar1;
    auVar19._12_4_ = iVar1;
    auVar20._4_4_ = uVar15;
    auVar20._0_4_ = uVar15;
    auVar20._8_4_ = uVar15;
    auVar20._12_4_ = uVar15;
    uVar12 = (ulong)(param_3 & 0x7ffffffc);
    do {
      auVar28._8_8_ = 0;
      auVar28._0_8_ = *(ulong *)(lVar2 + uVar14 * 2);
      auVar24 = vpshufb_avx(auVar28,auVar8);
      auVar25._8_8_ = 0;
      auVar25._0_8_ = *(ulong *)(lVar3 + uVar14 * 2);
      auVar26 = vpshufb_avx(auVar25,auVar8);
      auVar27._8_8_ = 0;
      auVar27._0_8_ = *(ulong *)(lVar4 + uVar14 * 2);
      auVar28 = vpshufb_avx(auVar27,auVar8);
      auVar24 = vpsrlw_avx(auVar24,6);
      auVar26 = vpsrlw_avx(auVar26,6);
      auVar28 = vpsrlw_avx(auVar28,6);
      auVar24 = vpmovzxwd_avx(auVar24);
      auVar26 = vpmovzxwd_avx(auVar26);
      auVar28 = vpmovzxwd_avx(auVar28);
      auVar28 = vpmulld_avx(auVar19,auVar28);
      auVar25 = vpmulld_avx(auVar20,auVar24);
      auVar26 = vpmulld_avx(auVar18,auVar26);
      auVar24._0_4_ = auVar28._0_4_ + iVar11 + auVar26._0_4_ + auVar25._0_4_;
      auVar24._4_4_ = auVar28._4_4_ + iVar11 + auVar26._4_4_ + auVar25._4_4_;
      auVar24._8_4_ = auVar28._8_4_ + iVar11 + auVar26._8_4_ + auVar25._8_4_;
      auVar24._12_4_ = auVar28._12_4_ + iVar11 + auVar26._12_4_ + auVar25._12_4_;
      auVar24 = vpsrld_avx(auVar24,0xb);
      auVar26._8_8_ = 0;
      auVar26._0_8_ = uVar9;
      auVar24 = vpshufb_avx(auVar24,auVar26);
      *(long *)(param_1 + uVar14 * 2) = auVar24._0_8_;
      uVar14 = uVar14 + 4;
    } while (uVar12 != uVar14);
    uVar7 = _UNK_005b02d0;
    if ((param_3 & 0x7ffffffc) == param_3) {
      return;
    }
  }
code_r0x003e20d0:
  do {
    uVar13 = swap_bytes(*(undefined2 *)(lVar4 + uVar12 * 2));
    auVar18 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar2 + uVar12 * 2)),
                          (uint)*(ushort *)(lVar3 + uVar12 * 2),1);
    auVar18 = vpshufb_avx(auVar18,ZEXT416(uVar7));
    auVar18 = vpsrlw_avx(auVar18,6);
    auVar18 = vpmovzxwd_avx(auVar18);
    auVar18 = vpmulld_avx(auVar16,auVar18);
    *(short *)(param_1 + uVar12 * 2) =
         (short)((uint)(uVar13 >> 6) * iVar1 + 0x200400 + auVar18._4_4_ + auVar18._0_4_ >> 0xb);
    uVar12 = uVar12 + 1;
  } while (param_3 != uVar12);
  return;
}

