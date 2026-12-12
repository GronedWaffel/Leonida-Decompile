/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft2_ns_int32_c(undefined8 param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  auVar1 = *param_3;
  auVar3 = vpshufd_avx(auVar1,0x4e);
  auVar2._0_4_ = auVar3._0_4_ + auVar1._0_4_;
  auVar2._4_4_ = auVar3._4_4_ + auVar1._4_4_;
  auVar2._8_4_ = auVar3._8_4_ + auVar1._8_4_;
  auVar2._12_4_ = auVar3._12_4_ + auVar1._12_4_;
  auVar1 = vpsubd_avx(auVar3,auVar1);
  auVar1 = vpblendd_avx2(auVar2,auVar1,0xc);
  *param_2 = auVar1;
  return;
}

