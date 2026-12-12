/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_init_tab_7_int32(void)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [16];
  
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (long)ROUND(_UNK_005e49b0);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (long)ROUND(_UNK_005e49ac);
  auVar3 = vpunpcklqdq_avx(auVar5,auVar3);
  lVar1 = (long)ROUND(_UNK_005e4950);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (long)ROUND(_UNK_005e4b34);
  auVar9._8_8_ = 0;
  auVar9._0_8_ = (long)ROUND(_UNK_005e4b08);
  auVar5 = vpunpcklqdq_avx(auVar9,auVar6);
  auVar4._16_16_ = ZEXT116(1) * auVar3;
  auVar4._0_16_ = ZEXT116(0) * auVar3 | ZEXT116(1) * auVar5;
  auVar7._8_8_ = _UNK_005e43e8;
  auVar7._0_8_ = _UNK_005e43e8;
  auVar7._16_8_ = _UNK_005e43e8;
  auVar7._24_8_ = _UNK_005e43e8;
  if (lVar1 < -0x7fffffff) {
    lVar1 = -0x80000000;
  }
  auVar8 = vpcmpgtq_avx2(auVar4,auVar7);
  auVar4 = vblendvpd_avx(auVar7,auVar4,auVar8);
  auVar8._8_8_ = _UNK_005e44c8;
  auVar8._0_8_ = _UNK_005e44c8;
  auVar8._16_8_ = _UNK_005e44c8;
  auVar8._24_8_ = _UNK_005e44c8;
  if (0x7ffffffe < lVar1) {
    lVar1 = 0x7fffffff;
  }
  lVar2 = -0x80000000;
  if (-0x80000000 < (long)ROUND(_UNK_005e4c70)) {
    lVar2 = (long)ROUND(_UNK_005e4c70);
  }
  if (0x7ffffffe < lVar2) {
    lVar2 = 0x7fffffff;
  }
  auVar7 = vpcmpgtq_avx2(auVar8,auVar4);
  auVar4 = vblendvpd_avx(auVar8,auVar4,auVar7);
  ff_tx_tab_7_int32._0_16_ = vshufps_avx(auVar4._0_16_,auVar4._16_16_,0x88);
  ff_tx_tab_7_int32._16_4_ = (int)lVar1;
  ff_tx_tab_7_int32._20_4_ = (int)lVar2;
  return;
}

