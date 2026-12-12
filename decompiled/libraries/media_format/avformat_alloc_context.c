/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 * avformat_alloc_context(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  
  puVar1 = (undefined8 *)av_mallocz(0x268);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = av_format_context_class;
    puVar1[0x38] = io_open_default;
    puVar1[0x39] = io_close2_default;
    av_opt_set_defaults(puVar1);
    uVar2 = av_packet_alloc();
    puVar1[0x42] = uVar2;
    lVar3 = av_packet_alloc();
    puVar1[0x41] = lVar3;
    if ((puVar1[0x42] != 0) && (lVar3 != 0)) {
      return puVar1;
    }
    avformat_free_context(puVar1);
  }
  return (undefined8 *)0x0;
}

