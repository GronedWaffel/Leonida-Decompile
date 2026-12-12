/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft2_ns_double_c
               (undefined8 param_1,undefined1 (*param_2) [32],undefined1 (*param_3) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  
  auVar1 = *param_3;
  auVar3._16_16_ = auVar1;
  auVar3._0_16_ = auVar1;
  auVar2 = param_3[1];
  auVar4._16_16_ = auVar2;
  auVar4._0_16_ = auVar2;
  auVar5._0_8_ = auVar1._0_8_ + auVar2._0_8_;
  auVar5._8_8_ = auVar1._8_8_ + auVar2._8_8_;
  auVar5._16_8_ = auVar1._0_8_ + auVar2._0_8_;
  auVar5._24_8_ = auVar1._8_8_ + auVar2._8_8_;
  auVar3 = vsubpd_avx(auVar3,auVar4);
  auVar3 = vblendpd_avx(auVar5,auVar3,0xc);
  *param_2 = auVar3;
  return;
}

