/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void weight_h264_pixels16_14_c
               (undefined1 (*param_1) [32],long param_2,int param_3,int param_4,undefined4 param_5,
               int param_6)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  int iVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  
  iVar4 = 1 << (param_4 - 1U & 0x1f);
  if (param_4 == 0) {
    iVar4 = 0;
  }
  if (0 < param_3) {
    auVar7._4_4_ = _UNK_005e4d54;
    auVar7._0_4_ = _UNK_005e4d54;
    auVar7._8_4_ = _UNK_005e4d54;
    auVar7._12_4_ = _UNK_005e4d54;
    auVar7._16_4_ = _UNK_005e4d54;
    auVar7._20_4_ = _UNK_005e4d54;
    auVar7._24_4_ = _UNK_005e4d54;
    auVar7._28_4_ = _UNK_005e4d54;
    iVar4 = (param_6 << (param_4 + 6U & 0x1f)) + iVar4;
    auVar5._4_4_ = param_5;
    auVar5._0_4_ = param_5;
    auVar5._8_4_ = param_5;
    auVar5._12_4_ = param_5;
    auVar5._16_4_ = param_5;
    auVar5._20_4_ = param_5;
    auVar5._24_4_ = param_5;
    auVar5._28_4_ = param_5;
    auVar6._4_4_ = param_4;
    auVar6._0_4_ = param_4;
    auVar6._8_4_ = param_4;
    auVar6._12_4_ = param_4;
    auVar6._16_4_ = param_4;
    auVar6._20_4_ = param_4;
    auVar6._24_4_ = param_4;
    auVar6._28_4_ = param_4;
    do {
      auVar1 = vpmovzxwd_avx2(*(undefined1 (*) [16])*param_1);
      auVar2 = vpmovzxwd_avx2(*(undefined1 (*) [16])(*param_1 + 0x10));
      auVar3 = vpmulld_avx2(auVar5,auVar2);
      auVar2 = vpmulld_avx2(auVar5,auVar1);
      auVar1._0_4_ = auVar2._0_4_ + iVar4;
      auVar1._4_4_ = auVar2._4_4_ + iVar4;
      auVar1._8_4_ = auVar2._8_4_ + iVar4;
      auVar1._12_4_ = auVar2._12_4_ + iVar4;
      auVar1._16_4_ = auVar2._16_4_ + iVar4;
      auVar1._20_4_ = auVar2._20_4_ + iVar4;
      auVar1._24_4_ = auVar2._24_4_ + iVar4;
      auVar1._28_4_ = auVar2._28_4_ + iVar4;
      auVar2._0_4_ = auVar3._0_4_ + iVar4;
      auVar2._4_4_ = auVar3._4_4_ + iVar4;
      auVar2._8_4_ = auVar3._8_4_ + iVar4;
      auVar2._12_4_ = auVar3._12_4_ + iVar4;
      auVar2._16_4_ = auVar3._16_4_ + iVar4;
      auVar2._20_4_ = auVar3._20_4_ + iVar4;
      auVar2._24_4_ = auVar3._24_4_ + iVar4;
      auVar2._28_4_ = auVar3._28_4_ + iVar4;
      auVar2 = vpsravd_avx2(auVar2,auVar6);
      auVar1 = vpsravd_avx2(auVar1,auVar6);
      auVar1 = vpmaxsd_avx2(auVar1,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
      auVar2 = vpmaxsd_avx2(auVar2,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
      auVar2 = vpminsd_avx2(auVar2,auVar7);
      auVar1 = vpminsd_avx2(auVar1,auVar7);
      auVar1 = vpackusdw_avx2(auVar1,auVar2);
      auVar1 = vpermq_avx2(auVar1,0xd8);
      *param_1 = auVar1;
      param_1 = (undefined1 (*) [32])(*param_1 + (param_2 >> 1) * 2);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

