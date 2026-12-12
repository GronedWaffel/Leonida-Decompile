/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft4_ns_float_c(undefined8 param_1,undefined1 (*param_2) [32],undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [32];
  
  uVar1 = *param_3;
  auVar5._8_8_ = uVar1;
  auVar5._0_8_ = uVar1;
  uVar2 = param_3[1];
  auVar7._8_8_ = uVar2;
  auVar7._0_8_ = uVar2;
  fVar9 = (float)uVar1 + (float)uVar2;
  fVar11 = (float)((ulong)uVar1 >> 0x20) + (float)((ulong)uVar2 >> 0x20);
  auVar6._4_4_ = fVar11;
  auVar6._0_4_ = fVar9;
  auVar4 = vsubps_avx(auVar5,auVar7);
  auVar6._8_8_ = auVar4._8_8_;
  auVar5 = *(undefined1 (*) [16])(param_3 + 2);
  auVar8._16_16_ = auVar6;
  auVar8._0_16_ = auVar6;
  auVar7 = vshufps_avx(auVar5,auVar5,0x9e);
  auVar3 = vshufps_avx(auVar5,auVar5,0x34);
  fVar10 = auVar7._0_4_ + auVar5._0_4_;
  fVar12 = auVar7._4_4_ + auVar5._4_4_;
  auVar13._20_4_ = fVar12;
  auVar13._16_4_ = fVar10;
  auVar5 = vsubps_avx(auVar7,auVar3);
  auVar13._24_8_ = auVar5._8_8_;
  auVar13._0_16_ = auVar6;
  auVar8 = vsubps_avx(auVar8,auVar13);
  auVar8 = vblendps_avx(ZEXT1632(CONCAT412(auVar4._12_4_ + auVar5._12_4_,
                                           CONCAT48(auVar4._8_4_ + auVar5._8_4_,
                                                    CONCAT44(fVar11 + fVar12,fVar9 + fVar10)))),
                        auVar8,0xf0);
  *param_2 = auVar8;
  return;
}

