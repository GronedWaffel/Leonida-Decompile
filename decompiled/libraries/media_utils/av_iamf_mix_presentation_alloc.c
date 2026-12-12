/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 * av_iamf_mix_presentation_alloc(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)av_mallocz(0x20);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = mix_presentation_class;
    av_opt_set_defaults(puVar1);
  }
  return puVar1;
}

