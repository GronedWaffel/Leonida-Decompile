/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_h264_decode_init_vlc(void)

{
  byte *pbVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 auStack_58 [5];
  
  uStack_68 = uRam000000000056e380;
  uStack_60 = uRam000000000056e388;
  ff_vlc_init_table_sparse
            (chroma_dc_coeff_token_vlc_table,0x100,8,0x14,chroma_dc_coeff_token_len,1,1,
             chroma_dc_coeff_token_bits,1,1,0,0,0,0);
  ff_vlc_init_table_sparse
            (chroma422_dc_coeff_token_vlc_table,0x2000,0xd,0x24,chroma422_dc_coeff_token_len,1,1,
             chroma422_dc_coeff_token_bits,1,1,0,0,0,0);
  ff_vlc_init_tables_sparse(&uStack_68,6,0x10,0xf0fe00,1,1,0xf0fe70,1,1,0,0,0,0);
  puVar5 = run_len;
  puVar4 = run_bits;
  lVar3 = 1;
  do {
    uVar2 = ff_vlc_init_tables_sparse(&uStack_68,3,7,puVar5,1,1,puVar4,1,1,0,0,0,0);
    *(undefined8 *)(run_vlc + lVar3 * 8) = uVar2;
    puVar5 = puVar5 + 0x10;
    puVar4 = puVar4 + 0x10;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 7);
  puVar4 = coeff_token_len;
  puVar5 = coeff_token_bits;
  lVar3 = 0;
  do {
    uVar2 = ff_vlc_init_tables_sparse(&uStack_68,8,0x44,puVar4,1,1,puVar5,1,1,0,0,0,0);
    auStack_58[lVar3] = uVar2;
    lVar3 = lVar3 + 1;
    puVar4 = puVar4 + 0x44;
    puVar5 = puVar5 + 0x44;
  } while (lVar3 != 4);
  puVar4 = coeff_token_vlc;
  lVar3 = 0;
  do {
    pbVar1 = ff_h264_decode_init_vlc_coeff_token_table_index + lVar3;
    lVar3 = lVar3 + 1;
    *(undefined8 *)puVar4 = auStack_58[*pbVar1];
    puVar4 = (undefined1 *)((long)puVar4 + 8);
  } while (lVar3 != 0x11);
  lVar3 = 0;
  do {
    uVar2 = ff_vlc_init_tables_sparse
                      (&uStack_68,3,4,chroma_dc_total_zeros_len + lVar3,1,1,
                       chroma_dc_total_zeros_bits + lVar3,1,1,0,0,0,0);
    *(undefined8 *)(chroma_dc_total_zeros_vlc + lVar3 * 2 + 8) = uVar2;
    lVar3 = lVar3 + 4;
  } while (lVar3 != 0xc);
  lVar3 = 0;
  do {
    uVar2 = ff_vlc_init_tables_sparse
                      (&uStack_68,5,8,chroma422_dc_total_zeros_len + lVar3,1,1,
                       chroma422_dc_total_zeros_bits + lVar3,1,1,0,0,0,0);
    *(undefined8 *)(chroma422_dc_total_zeros_vlc + lVar3 + 8) = uVar2;
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x38);
  puVar4 = total_zeros_len;
  puVar5 = total_zeros_bits;
  lVar3 = 1;
  do {
    uVar2 = ff_vlc_init_tables_sparse(&uStack_68,9,0x10,puVar4,1,1,puVar5,1,1,0,0,0,0);
    puVar4 = puVar4 + 0x10;
    puVar5 = puVar5 + 0x10;
    *(undefined8 *)(total_zeros_vlc + lVar3 * 8) = uVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x10);
  init_cavlc_level_tab();
  return;
}

