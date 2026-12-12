/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_init_tab_53_int32(void)

{
  undefined1 auVar1 [32];
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  
  auVar10._8_8_ = _UNK_005e43e8;
  auVar10._0_8_ = _UNK_005e43e8;
  auVar10._16_8_ = _UNK_005e43e8;
  auVar10._24_8_ = _UNK_005e43e8;
  auVar9._8_8_ = _UNK_005e44c8;
  auVar9._0_8_ = _UNK_005e44c8;
  auVar9._16_8_ = _UNK_005e44c8;
  auVar9._24_8_ = _UNK_005e44c8;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (long)ROUND(_UNK_005e48d8);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (long)ROUND(_UNK_005e494c);
  auVar4 = vpunpcklqdq_avx(auVar6,auVar4);
  lVar2 = (long)ROUND(_UNK_005e4d08);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = (long)ROUND(_UNK_005e4850);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = (long)ROUND(_UNK_005e4948);
  auVar6 = vpunpcklqdq_avx(auVar8,auVar7);
  auVar5._16_16_ = ZEXT116(1) * auVar4;
  auVar5._0_16_ = ZEXT116(0) * auVar4 | ZEXT116(1) * auVar6;
  auVar1 = vpcmpgtq_avx2(auVar5,auVar10);
  auVar1 = vblendvpd_avx(auVar10,auVar5,auVar1);
  auVar5 = vpcmpgtq_avx2(auVar9,auVar1);
  auVar1 = vblendvpd_avx(auVar9,auVar1,auVar5);
  ff_tx_tab_53_int32._0_32_ = vshufps_avx(auVar1,auVar1,0xa0);
  if (lVar2 < -0x7fffffff) {
    lVar2 = -0x80000000;
  }
  if (0x7ffffffe < lVar2) {
    lVar2 = 0x7fffffff;
  }
  ff_tx_tab_53_int32._32_4_ = (int)lVar2;
  ff_tx_tab_53_int32._36_4_ = (int)lVar2;
  lVar2 = (long)ROUND(_UNK_005e4ad4);
  if (lVar2 < -0x7fffffff) {
    lVar2 = -0x80000000;
  }
  if (0x7ffffffe < lVar2) {
    lVar2 = 0x7fffffff;
  }
  lVar3 = -0x80000000;
  if (-0x80000000 < (long)ROUND(_UNK_005e4d34)) {
    lVar3 = (long)ROUND(_UNK_005e4d34);
  }
  ff_tx_tab_53_int32._40_4_ = (int)lVar2;
  if (0x7ffffffe < lVar3) {
    lVar3 = 0x7fffffff;
  }
  ff_tx_tab_53_int32._44_4_ = (int)lVar3;
  return;
}

