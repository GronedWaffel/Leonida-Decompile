/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mpegaudiodec_common_init_static(void)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  byte bVar6;
  ulong uVar7;
  short sVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  long lVar14;
  bool bVar15;
  undefined8 uStack_248;
  undefined8 uStack_240;
  ushort auStack_238 [260];
  
  puVar13 = mpa_hufflens;
  puVar12 = mpa_huffsymbols;
  lVar14 = 0;
  uStack_248 = uRam000000000056f610;
  uStack_240 = uRam000000000056f618;
  ff_scale_factor_modshift._0_8_ = _UNK_005e1ca0;
  ff_scale_factor_modshift._8_8_ = _UNK_005e1ca8;
  ff_scale_factor_modshift._16_8_ = _UNK_005e1cb0;
  ff_scale_factor_modshift._24_8_ = _UNK_005e1cb8;
  ff_scale_factor_modshift._32_8_ = _UNK_005e2d40;
  ff_scale_factor_modshift._40_8_ = _UNK_005e2d48;
  ff_scale_factor_modshift._48_8_ = _UNK_005e2d50;
  ff_scale_factor_modshift._56_8_ = _UNK_005e2d58;
  ff_scale_factor_modshift._64_8_ = _UNK_005e3ee0;
  ff_scale_factor_modshift._72_8_ = _UNK_005e3ee8;
  ff_scale_factor_modshift._80_8_ = _UNK_005e3ef0;
  ff_scale_factor_modshift._88_8_ = _UNK_005e3ef8;
  ff_scale_factor_modshift._96_8_ = _UNK_005e3b80;
  ff_scale_factor_modshift._104_8_ = _UNK_005e3b88;
  ff_scale_factor_modshift._112_8_ = _UNK_005e3b90;
  ff_scale_factor_modshift._120_8_ = _UNK_005e3b98;
  do {
    lVar4 = 0;
    lVar9 = (ulong)(byte)mpa_huff_sizes_minus_one[lVar14] + 1;
    do {
      bVar6 = puVar12[lVar4];
      auStack_238[lVar4] =
           (ushort)((bVar6 & 0xf) != 0 && (bVar6 & 0xf0) != 0) * 0x10 + (bVar6 & 0xfff0) * 2 |
           bVar6 & 0xf;
      lVar4 = lVar4 + 1;
    } while (lVar9 != lVar4);
    uVar5 = ff_vlc_init_tables_from_lengths(&uStack_248,7,lVar9,puVar13,1,auStack_238,2,2,0,0);
    puVar13 = puVar13 + lVar9;
    puVar12 = puVar12 + lVar9;
    *(undefined8 *)(ff_huff_vlc + lVar14 * 8 + 8) = uVar5;
    lVar14 = lVar14 + 1;
  } while (lVar14 != 0xf);
  lVar14 = 0;
  uVar11 = 0;
  bVar6 = 1;
  do {
    iVar1 = (uint)bVar6 * 2 + 4;
    iVar10 = 1 << iVar1;
    lVar4 = lVar14 * 0x18;
    *(undefined1 **)(ff_huff_quad_vlc + lVar4 + 8) = huff_quad_vlc_tables + (ulong)uVar11 * 4;
    *(int *)(ff_huff_quad_vlc + lVar4 + 0x14) = iVar10;
    uVar11 = iVar10 + uVar11;
    ff_vlc_init_sparse(ff_huff_quad_vlc + lVar4,iVar1,0x10,mpa_quad_bits + lVar14 * 0x10,1,1,
                       mpa_quad_codes + lVar14 * 0x10,1,1,0,0,0,1);
    lVar14 = 1;
    bVar15 = bVar6 != 0;
    bVar6 = 0;
  } while (bVar15);
  puVar12 = ff_band_size_long;
  lVar14 = 0;
  puVar13 = ff_band_index_long;
  do {
    lVar4 = lVar14 * 0x2e;
    lVar9 = 0;
    sVar8 = 0;
    do {
      bVar6 = puVar12[lVar9];
      *(short *)(puVar13 + lVar9 * 2) = sVar8;
      lVar9 = lVar9 + 1;
      sVar8 = (ushort)(bVar6 >> 1) + sVar8;
    } while (lVar9 != 0x16);
    lVar14 = lVar14 + 1;
    puVar13 = puVar13 + 0x2e;
    puVar12 = puVar12 + 0x16;
    *(short *)(ff_band_index_long + lVar4 + 0x2c) = sVar8;
  } while (lVar14 != 9);
  lVar14 = 0;
  do {
    iVar1 = *(int *)(ff_mpa_quant_bits + lVar14 * 4);
    if (iVar1 != -0x1e && iVar1 < 0) {
      iVar10 = *(int *)(ff_mpa_quant_steps + lVar14 * 4);
      lVar4 = *(long *)(ff_division_tabs + lVar14 * 8);
      uVar11 = 1 << ((byte)(1 - (char)iVar1) & 0x1f);
      if ((int)uVar11 < 2) {
        uVar11 = 1;
      }
      uVar7 = 0;
      do {
        uVar2 = (ulong)(uint)((int)uVar7 >> 0x1f) << 0x20 | uVar7 & 0xffffffff;
        uVar3 = (long)uVar2 / (long)iVar10;
        uVar3 = (ulong)(uint)((int)uVar3 >> 0x1f) << 0x20 | uVar3 & 0xffffffff;
        *(short *)(lVar4 + uVar7 * 2) =
             (short)((int)((long)uVar3 / (long)iVar10) << 8) +
             (short)((long)uVar3 % (long)iVar10) * 0x10 + (short)((long)uVar2 % (long)iVar10);
        uVar7 = uVar7 + 1;
      } while (uVar11 != uVar7);
    }
    lVar14 = lVar14 + 1;
  } while (lVar14 != 4);
  mpegaudiodec_common_tableinit();
  return;
}

