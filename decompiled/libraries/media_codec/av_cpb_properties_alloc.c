/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_cpb_properties_alloc(undefined8 *param_1)

{
  long lVar1;
  
  lVar1 = av_mallocz(0x28);
  if (lVar1 != 0) {
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = 0x28;
    }
    *(undefined8 *)(lVar1 + 0x20) = 0xffffffffffffffff;
  }
  return;
}

