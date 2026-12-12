/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void aacdec_common_init(void)

{
  byte bVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  init_base_tables();
  init_sbr_tables();
  puVar5 = aacps_huff_tabs;
  puVar3 = vlc_ps;
  uVar4 = 0;
  uStack_48 = uRam00000000005669d0;
  uStack_40 = uRam00000000005669d8;
  do {
    bVar1 = huff_sizes[uVar4];
    uVar2 = ff_vlc_init_tables_from_lengths
                      (&uStack_48,(uVar4 < 6) * '\x04' + '\x05',(ulong)bVar1,puVar5 + 1,2,puVar5,2,1
                       ,(int)(char)huff_offset[uVar4],0);
    *(undefined8 *)puVar3 = uVar2;
    puVar5 = puVar5 + (ulong)bVar1 * 2;
    uVar4 = uVar4 + 1;
    puVar3 = (undefined1 *)((long)puVar3 + 8);
  } while (uVar4 != 10);
  return;
}

