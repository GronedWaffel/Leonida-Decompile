/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 * sws_alloc_context(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)av_mallocz(0xd050);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = ff_sws_context_class;
    av_opt_set_defaults(puVar1);
    puVar1[0x19fb] = 0;
  }
  return puVar1;
}

