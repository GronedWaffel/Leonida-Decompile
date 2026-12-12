/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void init_sbr_tables(void)

{
  byte bVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar4 = sbr_huffman_tab;
  lVar3 = 0;
  uStack_48 = uRam00000000005669c0;
  uStack_40 = uRam00000000005669c8;
  do {
    bVar1 = sbr_huffman_nb_codes[lVar3];
    uVar2 = ff_vlc_init_tables_from_lengths
                      (&uStack_48,9,(ulong)bVar1,puVar4 + 1,2,puVar4,2,1,
                       (int)(char)sbr_vlc_offsets[lVar3],0);
    *(undefined8 *)(ff_aac_sbr_vlc + lVar3 * 8) = uVar2;
    puVar4 = puVar4 + (ulong)bVar1 * 2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 10);
  return;
}

