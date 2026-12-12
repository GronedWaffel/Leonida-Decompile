/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_init_tab_32_int32(void)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  
  auVar12._8_8_ = _UNK_005e43e8;
  auVar12._0_8_ = _UNK_005e43e8;
  auVar12._16_8_ = _UNK_005e43e8;
  auVar12._24_8_ = _UNK_005e43e8;
  auVar13._8_8_ = _UNK_005e44c8;
  auVar13._0_8_ = _UNK_005e44c8;
  auVar13._16_8_ = _UNK_005e44c8;
  auVar13._24_8_ = _UNK_005e44c8;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (long)ROUND(_UNK_005e4cd4);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (long)ROUND(_UNK_005e4acc);
  auVar2 = vpunpcklqdq_avx(auVar4,auVar2);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (long)ROUND(_UNK_005e4c34);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = (long)ROUND(_UNK_005e4c30);
  auVar4 = vpunpcklqdq_avx(auVar8,auVar5);
  auVar3._16_16_ = ZEXT116(1) * auVar2;
  auVar3._0_16_ = ZEXT116(0) * auVar2 | ZEXT116(1) * auVar4;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (long)ROUND(_UNK_005e4a04);
  auVar9._8_8_ = 0;
  auVar9._0_8_ = (long)ROUND(_UNK_005e4924);
  auVar2 = vpunpcklqdq_avx(auVar9,auVar6);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = (long)ROUND(_UNK_005e4944);
  auVar11._8_8_ = 0;
  auVar11._0_8_ = (long)ROUND(_UNK_005e484c);
  auVar4 = vpunpcklqdq_avx(auVar11,auVar10);
  auVar7._16_16_ = ZEXT116(1) * auVar2;
  auVar7._0_16_ = ZEXT116(0) * auVar2 | ZEXT116(1) * auVar4;
  auVar1 = vpcmpgtq_avx2(auVar7,auVar12);
  auVar1 = vblendvpd_avx(auVar12,auVar7,auVar1);
  auVar7 = vpcmpgtq_avx2(auVar3,auVar12);
  auVar7 = vblendvpd_avx(auVar12,auVar3,auVar7);
  auVar3 = vpcmpgtq_avx2(auVar13,auVar1);
  auVar12 = vpcmpgtq_avx2(auVar13,auVar7);
  auVar1 = vblendvpd_avx(auVar13,auVar1,auVar3);
  auVar7 = vblendvpd_avx(auVar13,auVar7,auVar12);
  auVar1 = vshufps_avx(auVar1,auVar7,0x88);
  ff_tx_tab_32_int32._0_32_ = vpermpd_avx2(auVar1,0xd8);
  ff_tx_tab_32_int32._32_4_ = 0;
  return;
}

