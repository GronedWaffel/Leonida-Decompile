/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft4_ns_int32_c(undefined8 param_1,undefined1 (*param_2) [32],undefined1 (*param_3) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  
  auVar1 = *param_3;
  auVar2 = param_3[1];
  auVar3 = vpshufd_avx(auVar1,0x4e);
  auVar4._0_4_ = auVar3._0_4_ + auVar1._0_4_;
  auVar4._4_4_ = auVar3._4_4_ + auVar1._4_4_;
  auVar4._8_4_ = auVar3._8_4_ + auVar1._8_4_;
  auVar4._12_4_ = auVar3._12_4_ + auVar1._12_4_;
  auVar1 = vpsubd_avx(auVar3,auVar1);
  auVar3 = vpblendd_avx2(auVar4,auVar1,0xc);
  auVar4 = vpshufd_avx(auVar2,0x4e);
  auVar1._0_4_ = auVar2._0_4_ + auVar4._0_4_;
  auVar1._4_4_ = auVar2._4_4_ + auVar4._4_4_;
  auVar1._8_4_ = auVar2._8_4_ + auVar4._8_4_;
  auVar1._12_4_ = auVar2._12_4_ + auVar4._12_4_;
  auVar2 = vpsubd_avx(auVar2,auVar4);
  auVar5._16_16_ = ZEXT116(1) * auVar3;
  auVar5._0_16_ = ZEXT116(0) * auVar3 | ZEXT116(1) * auVar3;
  auVar1 = vshufps_avx(auVar1,auVar2,0x9c);
  auVar6._16_16_ = ZEXT116(1) * auVar1;
  auVar6._0_16_ = ZEXT116(0) * auVar1 | ZEXT116(1) * auVar3;
  auVar5 = vpsubd_avx2(auVar5,auVar6);
  auVar5 = vpblendd_avx2(ZEXT1632(CONCAT412(auVar3._12_4_ + auVar1._12_4_,
                                            CONCAT48(auVar3._8_4_ + auVar1._8_4_,
                                                     CONCAT44(auVar3._4_4_ + auVar1._4_4_,
                                                              auVar3._0_4_ + auVar1._0_4_)))),auVar5
                         ,0xf0);
  *param_2 = auVar5;
  return;
}

