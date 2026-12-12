/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void idctRowCondDC_int16_8bit(undefined1 (*param_1) [16])

{
  ulong uVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  int iVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  
  uVar1 = *(ulong *)*param_1;
  lVar6 = *(long *)(*param_1 + 8);
  if ((uVar1 & 0xffffffffffff0000) != 0 || lVar6 != 0) {
    auVar11._4_4_ = _UNK_005e4af8;
    auVar11._0_4_ = _UNK_005e4af8;
    auVar11._8_4_ = _UNK_005e4af8;
    auVar11._12_4_ = _UNK_005e4af8;
    auVar11._16_4_ = _UNK_005e4af8;
    auVar11._20_4_ = _UNK_005e4af8;
    auVar11._24_4_ = _UNK_005e4af8;
    auVar11._28_4_ = _UNK_005e4af8;
    auVar7._8_8_ = uVar1;
    auVar7._0_8_ = uVar1;
    auVar7 = vpshufb_avx(auVar7,_UNK_005b0930);
    iVar5 = (short)uVar1 * 0x3fff;
    auVar10._4_4_ = iVar5;
    auVar10._0_4_ = iVar5;
    auVar10._8_4_ = iVar5;
    auVar10._12_4_ = iVar5;
    auVar10._16_4_ = iVar5;
    auVar10._20_4_ = iVar5;
    auVar10._24_4_ = iVar5;
    auVar10._28_4_ = iVar5;
    auVar7 = vpsrad_avx(auVar7,0x10);
    auVar7 = vpmovzxdq_avx(auVar7);
    auVar9 = vpermq_avx2(ZEXT1632(auVar7),0xd4);
    auVar9 = vpblendd_avx2(auVar9,auVar10,0x40);
    auVar3 = vpermd_avx2(_UNK_005e1380,auVar9);
    auVar10 = vpblendd_avx2(auVar9,ZEXT432((uint)(int)(short)(uVar1 >> 0x30)),0xf);
    auVar8 = vpmulld_avx2(auVar3,_UNK_005e26e0);
    auVar9._0_4_ = auVar3._0_4_ + _UNK_005e4af8;
    auVar9._4_4_ = auVar3._4_4_ + _UNK_005e4af8;
    auVar9._8_4_ = auVar3._8_4_ + _UNK_005e4af8;
    auVar9._12_4_ = auVar3._12_4_ + _UNK_005e4af8;
    auVar9._16_4_ = auVar3._16_4_ + _UNK_005e4af8;
    auVar9._20_4_ = auVar3._20_4_ + _UNK_005e4af8;
    auVar9._24_4_ = auVar3._24_4_ + _UNK_005e4af8;
    auVar9._28_4_ = auVar3._28_4_ + _UNK_005e4af8;
    auVar4 = vpermd_avx2(_UNK_005e2ec0,auVar10);
    auVar10 = vpmulld_avx2(auVar4,_UNK_005e2580);
    auVar3 = vpblendd_avx2(auVar8,auVar9,0xf0);
    auVar9 = vpsubd_avx2(auVar4,auVar8);
    auVar3 = vpblendd_avx2(auVar3,auVar11,0x30);
    auVar9 = vpblendd_avx2(auVar10,auVar9,0x30);
    auVar8._0_4_ = auVar9._0_4_ + auVar3._0_4_;
    auVar8._4_4_ = auVar9._4_4_ + auVar3._4_4_;
    auVar8._8_4_ = auVar9._8_4_ + auVar3._8_4_;
    auVar8._12_4_ = auVar9._12_4_ + auVar3._12_4_;
    auVar8._16_4_ = auVar9._16_4_ + auVar3._16_4_;
    auVar8._20_4_ = auVar9._20_4_ + auVar3._20_4_;
    auVar8._24_4_ = auVar9._24_4_ + auVar3._24_4_;
    auVar8._28_4_ = auVar9._28_4_ + auVar3._28_4_;
    if (lVar6 != 0) {
      auVar7 = vpsrld_avx(ZEXT416((uint)lVar6),0x10);
      auVar7 = vpinsrw_avx(auVar7,(uint)lVar6,1);
      auVar7 = vpshufb_avx(auVar7,_UNK_005b0ec0);
      auVar9 = vpermq_avx2(ZEXT1632(auVar7),0x50);
      auVar9 = vpmaddwd_avx2(auVar9,_UNK_005e23a0);
      auVar3._0_4_ = auVar9._0_4_ + auVar8._0_4_;
      auVar3._4_4_ = auVar9._4_4_ + auVar8._4_4_;
      auVar3._8_4_ = auVar9._8_4_ + auVar8._8_4_;
      auVar3._12_4_ = auVar9._12_4_ + auVar8._12_4_;
      auVar3._16_4_ = auVar9._16_4_ + auVar8._16_4_;
      auVar3._20_4_ = auVar9._20_4_ + auVar8._20_4_;
      auVar3._24_4_ = auVar9._24_4_ + auVar8._24_4_;
      auVar3._28_4_ = auVar9._28_4_ + auVar8._28_4_;
      auVar7 = vpshufd_avx(ZEXT416((uint)(int)(short)((ulong)lVar6 >> 0x30)),0x50);
      auVar9 = vpermq_avx2(ZEXT1632(auVar7),0x50);
      auVar9 = vpmaddwd_avx2(auVar9,_UNK_005e25a0);
      auVar4._0_4_ = auVar3._0_4_ + auVar9._0_4_;
      auVar4._4_4_ = auVar3._4_4_ + auVar9._4_4_;
      auVar4._8_4_ = auVar3._8_4_ + auVar9._8_4_;
      auVar4._12_4_ = auVar3._12_4_ + auVar9._12_4_;
      auVar4._16_4_ = auVar3._16_4_ + auVar9._16_4_;
      auVar4._20_4_ = auVar3._20_4_ + auVar9._20_4_;
      auVar4._24_4_ = auVar3._24_4_ + auVar9._24_4_;
      auVar4._28_4_ = auVar3._28_4_ + auVar9._28_4_;
      auVar9 = vpsubd_avx2(auVar3,auVar9);
      auVar8 = vpblendd_avx2(auVar4,auVar9,0x50);
    }
    auVar9 = vpshufd_avx2(auVar8,0x1b);
    auVar9 = vpermq_avx2(auVar9,0x4e);
    auVar2._0_4_ = auVar8._0_4_ + auVar9._0_4_;
    auVar2._4_4_ = auVar8._4_4_ + auVar9._4_4_;
    auVar2._8_4_ = auVar8._8_4_ + auVar9._8_4_;
    auVar2._12_4_ = auVar8._12_4_ + auVar9._12_4_;
    auVar2._16_4_ = auVar8._16_4_ + auVar9._16_4_;
    auVar2._20_4_ = auVar8._20_4_ + auVar9._20_4_;
    auVar2._24_4_ = auVar8._24_4_ + auVar9._24_4_;
    auVar2._28_4_ = auVar8._28_4_ + auVar9._28_4_;
    auVar9 = vpsubd_avx2(auVar8,auVar9);
    auVar9 = vpblendd_avx2(auVar2,auVar9,0xf0);
    auVar9 = vpsrld_avx2(auVar9,0xb);
    auVar9 = vpshufb_avx2(auVar9,_UNK_005e3080);
    auVar9 = vpermq_avx2(auVar9,0xe8);
    *param_1 = auVar9._0_16_;
    return;
  }
  lVar6 = (ulong)(((uint)uVar1 & 0x1fff) << 3) * 0x1000100010001;
  *(long *)*param_1 = lVar6;
  *(long *)(*param_1 + 8) = lVar6;
  return;
}

