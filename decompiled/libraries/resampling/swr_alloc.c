/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 * swr_alloc(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)av_mallocz(0x10ff0);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = av_class;
    av_opt_set_defaults(puVar1);
    puVar1[0x7e5] = 0x8000000000000000;
  }
  return puVar1;
}

