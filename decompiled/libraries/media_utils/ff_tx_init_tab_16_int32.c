/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_init_tab_16_int32(void)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [16];
  
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (long)ROUND(_UNK_005e4acc);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (long)ROUND(_UNK_005e4c30);
  auVar2 = vpunpcklqdq_avx(auVar4,auVar2);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (long)ROUND(_UNK_005e4924);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = (long)ROUND(_UNK_005e484c);
  auVar4 = vpunpcklqdq_avx(auVar8,auVar5);
  auVar3._16_16_ = ZEXT116(1) * auVar2;
  auVar3._0_16_ = ZEXT116(0) * auVar2 | ZEXT116(1) * auVar4;
  auVar6._8_8_ = _UNK_005e43e8;
  auVar6._0_8_ = _UNK_005e43e8;
  auVar6._16_8_ = _UNK_005e43e8;
  auVar6._24_8_ = _UNK_005e43e8;
  auVar1 = vpcmpgtq_avx2(auVar3,auVar6);
  auVar1 = vblendvpd_avx(auVar6,auVar3,auVar1);
  auVar7._8_8_ = _UNK_005e44c8;
  auVar7._0_8_ = _UNK_005e44c8;
  auVar7._16_8_ = _UNK_005e44c8;
  auVar7._24_8_ = _UNK_005e44c8;
  auVar3 = vpcmpgtq_avx2(auVar7,auVar1);
  auVar1 = vblendvpd_avx(auVar7,auVar1,auVar3);
  ff_tx_tab_16_int32._0_16_ = vshufps_avx(auVar1._0_16_,auVar1._16_16_,0x88);
  ff_tx_tab_16_int32._16_4_ = 0;
  return;
}

