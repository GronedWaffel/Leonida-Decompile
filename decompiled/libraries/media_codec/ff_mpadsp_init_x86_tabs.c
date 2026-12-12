/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_mpadsp_init_x86_tabs(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  
  auVar7 = _UNK_005e33c0;
  auVar6 = _UNK_005e33a0;
  auVar5 = _UNK_005e24a0;
  auVar4 = _UNK_005e1e60;
  lVar8 = 0x1cb2670;
  lVar9 = 0;
  lVar10 = 0;
  do {
    lVar11 = 0;
    do {
      auVar1 = *(undefined1 (*) [16])(lVar9 + 0x1ca0e50 + lVar11);
      auVar12._16_16_ = auVar1;
      auVar12._0_16_ = auVar1;
      auVar14._16_16_ = *(undefined1 (*) [16])(ff_mdct_win_float + lVar11 + lVar9);
      auVar14._0_16_ = *(undefined1 (*) [16])(ff_mdct_win_float + lVar11 + lVar9);
      auVar13 = vunpcklps_avx(auVar14,auVar12);
      auVar2 = vblendpd_avx(auVar14,auVar12,0xc);
      auVar12 = vunpckhps_avx(auVar14,auVar12);
      auVar12 = vshufpd_avx(auVar12,auVar12,0xc);
      auVar13 = vshufpd_avx(auVar13,auVar13,0xc);
      auVar14 = vpermps_avx2(auVar5,auVar2);
      auVar3 = vpermps_avx2(auVar7,auVar2);
      *(undefined1 (*) [32])(lVar8 + -0x9e0 + lVar11 * 4) = auVar12;
      auVar1 = *(undefined1 (*) [16])(ff_mdct_win_float + lVar11);
      *(undefined1 (*) [32])(lVar8 + -0xa00 + lVar11 * 4) = auVar13;
      auVar13._16_16_ = *(undefined1 (*) [16])(ff_mdct_win_float + lVar11 + 0x280);
      auVar13._0_16_ = auVar1;
      auVar2 = vpermps_avx2(auVar6,auVar13);
      auVar12 = vpermps_avx2(auVar4,auVar13);
      auVar2 = vblendpd_avx(auVar2,auVar14,10);
      auVar12 = vblendpd_avx(auVar12,auVar3,10);
      *(undefined1 (*) [32])(lVar8 + 0x20 + lVar11 * 4) = auVar12;
      *(undefined1 (*) [32])(lVar8 + lVar11 * 4) = auVar2;
      lVar11 = lVar11 + 0x10;
    } while (lVar11 != 0xa0);
    lVar10 = lVar10 + 1;
    lVar9 = lVar9 + 0xa0;
    lVar8 = lVar8 + 0x280;
  } while (lVar10 != 4);
  return;
}

