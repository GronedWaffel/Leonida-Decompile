/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pix_abs16_xy2_c(undefined8 param_1,long param_2,long param_3,long param_4,int param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  int iVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [32];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  if (param_5 < 1) {
    return 0;
  }
  lVar1 = param_4 + 1 + param_3;
  iVar15 = 0;
  lVar16 = 0;
  do {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = *(ulong *)(param_2 + lVar16);
    auVar6 = vpmovzxbd_avx2(auVar3);
    auVar23 = vpslldq_avx(*(undefined1 (*) [16])(lVar1 + lVar16),1);
    auVar18._8_8_ = 0;
    auVar18._0_8_ = *(ulong *)(param_3 + lVar16);
    auVar3 = vpshufb_avx(auVar18,_UNK_005b1710);
    auVar17._8_8_ = 0;
    auVar17._0_8_ = _UNK_005b1b40;
    auVar4 = vpshufb_avx(auVar18,auVar17);
    auVar19._8_8_ = 0;
    auVar19._0_8_ = *(ulong *)(param_3 + lVar16);
    auVar21._8_8_ = 0;
    auVar21._0_8_ = *(ulong *)(param_3 + 8 + lVar16);
    auVar5 = vpunpcklbw_avx(auVar21,auVar19);
    auVar7 = vpmovzxbd_avx2(*(undefined1 (*) [16])(lVar1 + lVar16));
    auVar8 = vpmovzxbd_avx2(auVar21);
    auVar23 = vpor_avx(auVar23,auVar3);
    auVar9 = vpmovzxbd_avx2(auVar4);
    auVar3 = vpshufb_avx(auVar5,_UNK_005b0a70);
    auVar3 = vpinsrb_avx(auVar3,(uint)*(byte *)(lVar1 + -1 + lVar16),0);
    auVar10 = vpmovzxbd_avx2(auVar23);
    auVar23 = vpshufd_avx(auVar23,0xee);
    auVar11 = vpmovzxbd_avx2(auVar23);
    auVar4 = vpinsrb_avx(auVar3,(uint)*(byte *)(param_3 + 0x10 + lVar16),0xf);
    auVar23._8_8_ = 0;
    auVar23._0_8_ = *(ulong *)(param_2 + 8 + lVar16);
    auVar12 = vpmovzxbd_avx2(auVar23);
    uVar2 = *(undefined8 *)(lVar1 + 8 + lVar16);
    auVar22._8_8_ = uVar2;
    auVar22._0_8_ = uVar2;
    lVar16 = lVar16 + param_4;
    auVar13 = vpmovzxbd_avx2(auVar3);
    auVar3 = vpshufd_avx(auVar4,0xee);
    auVar14 = vpmovzxbd_avx2(auVar3);
    auVar20._0_4_ = auVar7._0_4_ + auVar10._0_4_ + auVar9._0_4_ + auVar13._0_4_ + _UNK_005e4a14;
    auVar20._4_4_ = auVar7._4_4_ + auVar10._4_4_ + auVar9._4_4_ + auVar13._4_4_ + _UNK_005e4a14;
    auVar20._8_4_ = auVar7._8_4_ + auVar10._8_4_ + auVar9._8_4_ + auVar13._8_4_ + _UNK_005e4a14;
    auVar20._12_4_ = auVar7._12_4_ + auVar10._12_4_ + auVar9._12_4_ + auVar13._12_4_ + _UNK_005e4a14
    ;
    auVar20._16_4_ = auVar7._16_4_ + auVar10._16_4_ + auVar9._16_4_ + auVar13._16_4_ + _UNK_005e4a14
    ;
    auVar20._20_4_ = auVar7._20_4_ + auVar10._20_4_ + auVar9._20_4_ + auVar13._20_4_ + _UNK_005e4a14
    ;
    auVar20._24_4_ = auVar7._24_4_ + auVar10._24_4_ + auVar9._24_4_ + auVar13._24_4_ + _UNK_005e4a14
    ;
    auVar20._28_4_ = auVar7._28_4_ + auVar10._28_4_ + auVar9._28_4_ + auVar13._28_4_ + _UNK_005e4a14
    ;
    auVar9 = vpmovzxbd_avx2(auVar22);
    auVar20 = vpsrld_avx2(auVar20,2);
    auVar7 = vpminud_avx2(auVar6,auVar20);
    auVar20 = vpmaxud_avx2(auVar6,auVar20);
    auVar6._0_4_ = auVar9._0_4_ + auVar11._0_4_ + auVar8._0_4_ + auVar14._0_4_ + _UNK_005e4a14;
    auVar6._4_4_ = auVar9._4_4_ + auVar11._4_4_ + auVar8._4_4_ + auVar14._4_4_ + _UNK_005e4a14;
    auVar6._8_4_ = auVar9._8_4_ + auVar11._8_4_ + auVar8._8_4_ + auVar14._8_4_ + _UNK_005e4a14;
    auVar6._12_4_ = auVar9._12_4_ + auVar11._12_4_ + auVar8._12_4_ + auVar14._12_4_ + _UNK_005e4a14;
    auVar6._16_4_ = auVar9._16_4_ + auVar11._16_4_ + auVar8._16_4_ + auVar14._16_4_ + _UNK_005e4a14;
    auVar6._20_4_ = auVar9._20_4_ + auVar11._20_4_ + auVar8._20_4_ + auVar14._20_4_ + _UNK_005e4a14;
    auVar6._24_4_ = auVar9._24_4_ + auVar11._24_4_ + auVar8._24_4_ + auVar14._24_4_ + _UNK_005e4a14;
    auVar6._28_4_ = auVar9._28_4_ + auVar11._28_4_ + auVar8._28_4_ + auVar14._28_4_ + _UNK_005e4a14;
    auVar7 = vpsubd_avx2(auVar20,auVar7);
    auVar20 = vpsrld_avx2(auVar6,2);
    auVar6 = vpminud_avx2(auVar12,auVar20);
    auVar20 = vpmaxud_avx2(auVar12,auVar20);
    auVar20 = vpsubd_avx2(auVar20,auVar6);
    auVar4._0_4_ = auVar7._0_4_ + auVar20._0_4_ + auVar7._16_4_ + auVar20._16_4_;
    auVar4._4_4_ = auVar7._4_4_ + auVar20._4_4_ + auVar7._20_4_ + auVar20._20_4_;
    auVar4._8_4_ = auVar7._8_4_ + auVar20._8_4_ + auVar7._24_4_ + auVar20._24_4_;
    auVar4._12_4_ = auVar7._12_4_ + auVar20._12_4_ + auVar7._28_4_ + auVar20._28_4_;
    auVar3 = vpshufd_avx(auVar4,0xee);
    auVar5._0_4_ = auVar4._0_4_ + auVar3._0_4_;
    auVar5._4_4_ = auVar4._4_4_ + auVar3._4_4_;
    auVar5._8_4_ = auVar4._8_4_ + auVar3._8_4_;
    auVar5._12_4_ = auVar4._12_4_ + auVar3._12_4_;
    auVar3 = vpshufd_avx(auVar5,0x55);
    iVar15 = iVar15 + auVar5._0_4_ + auVar3._0_4_;
    param_5 = param_5 + -1;
  } while (param_5 != 0);
  return iVar15;
}

