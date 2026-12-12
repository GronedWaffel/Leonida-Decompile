/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void init_base_tables(void)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  lVar2 = 0;
  uStack_48 = uRam00000000005669b0;
  uStack_40 = uRam00000000005669b8;
  do {
    uVar1 = ff_vlc_init_tables_sparse
                      (&uStack_48,8,*(undefined2 *)(ff_aac_spectral_sizes + lVar2),
                       *(undefined8 *)(ff_aac_spectral_bits + lVar2 * 4),1,1,
                       *(undefined8 *)(ff_aac_spectral_codes + lVar2 * 4),2,2,
                       *(undefined8 *)(ff_aac_codebook_vector_idx + lVar2 * 4),2,2,0);
    *(undefined8 *)(ff_vlc_spectral + lVar2 * 4) = uVar1;
    lVar2 = lVar2 + 2;
  } while (lVar2 != 0x16);
  ff_vlc_init_table_sparse
            (ff_vlc_scalefactors,0x160,7,0x79,ff_aac_scalefactor_bits,1,1,ff_aac_scalefactor_code,4,
             4,0,0,0,0);
  return;
}

