/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int pix_abs16_y2_c(undefined8 param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16],
                  long param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  int iVar6;
  
  iVar6 = 0;
  if (0 < param_5) {
    do {
      auVar1 = *param_2;
      param_2 = (undefined1 (*) [16])(*param_2 + param_4);
      auVar2 = vpavgb_avx(*param_3,*(undefined1 (*) [16])(*param_3 + param_4));
      param_3 = (undefined1 (*) [16])(*param_3 + param_4);
      auVar3 = vpminub_avx(auVar1,auVar2);
      auVar1 = vpmaxub_avx(auVar1,auVar2);
      auVar1 = vpsubb_avx(auVar1,auVar3);
      auVar4 = vpmovzxbd_avx2(auVar1);
      auVar1 = vpshufd_avx(auVar1,0xee);
      auVar5 = vpmovzxbd_avx2(auVar1);
      auVar1._0_4_ = auVar4._0_4_ + auVar5._0_4_ + auVar4._16_4_ + auVar5._16_4_;
      auVar1._4_4_ = auVar4._4_4_ + auVar5._4_4_ + auVar4._20_4_ + auVar5._20_4_;
      auVar1._8_4_ = auVar4._8_4_ + auVar5._8_4_ + auVar4._24_4_ + auVar5._24_4_;
      auVar1._12_4_ = auVar4._12_4_ + auVar5._12_4_ + auVar4._28_4_ + auVar5._28_4_;
      auVar3 = vpshufd_avx(auVar1,0xee);
      auVar2._0_4_ = auVar1._0_4_ + auVar3._0_4_;
      auVar2._4_4_ = auVar1._4_4_ + auVar3._4_4_;
      auVar2._8_4_ = auVar1._8_4_ + auVar3._8_4_;
      auVar2._12_4_ = auVar1._12_4_ + auVar3._12_4_;
      auVar1 = vpshufd_avx(auVar2,0x55);
      iVar6 = iVar6 + auVar2._0_4_ + auVar1._0_4_;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return iVar6;
}

