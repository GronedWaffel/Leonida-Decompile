/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft4_ns_double_c(undefined8 param_1,double *param_2,undefined1 (*param_3) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  
  auVar1 = *param_3;
  auVar4._16_16_ = auVar1;
  auVar4._0_16_ = auVar1;
  auVar2 = param_3[1];
  auVar5._16_16_ = auVar2;
  auVar5._0_16_ = auVar2;
  auVar7._0_8_ = auVar1._0_8_ + auVar2._0_8_;
  auVar7._8_8_ = auVar1._8_8_ + auVar2._8_8_;
  auVar7._16_8_ = auVar1._0_8_ + auVar2._0_8_;
  auVar7._24_8_ = auVar1._8_8_ + auVar2._8_8_;
  auVar5 = vsubpd_avx(auVar4,auVar5);
  auVar4 = *(undefined1 (*) [32])(param_3 + 2);
  auVar5 = vblendpd_avx(auVar7,auVar5,0xc);
  auVar7 = vpermpd_avx2(auVar4,0x9e);
  auVar3 = vpermpd_avx2(auVar4,0x34);
  auVar6._0_8_ = auVar7._0_8_ + auVar4._0_8_;
  auVar6._8_8_ = auVar7._8_8_ + auVar4._8_8_;
  auVar6._16_8_ = auVar7._16_8_ + auVar4._16_8_;
  auVar6._24_8_ = auVar7._24_8_ + auVar4._24_8_;
  auVar4 = vsubpd_avx(auVar7,auVar3);
  auVar4 = vblendpd_avx(auVar6,auVar4,0xc);
  auVar7 = vsubpd_avx(auVar5,auVar4);
  *(undefined1 (*) [32])(param_2 + 4) = auVar7;
  *param_2 = auVar5._0_8_ + auVar4._0_8_;
  param_2[1] = auVar5._8_8_ + auVar4._8_8_;
  param_2[2] = auVar5._16_8_ + auVar4._16_8_;
  param_2[3] = auVar5._24_8_ + auVar4._24_8_;
  return;
}

