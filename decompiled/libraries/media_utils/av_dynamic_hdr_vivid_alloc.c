/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_dynamic_hdr_vivid_alloc(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  uVar2 = 0x55c;
  lVar1 = av_mallocz(0x55c);
  if (param_1 != (undefined8 *)0x0) {
    if (lVar1 == 0) {
      uVar2 = 0;
    }
    *param_1 = uVar2;
  }
  return;
}

