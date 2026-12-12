/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_is_intra_only(void)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = avcodec_descriptor_get();
  uVar2 = 0;
  if ((lVar1 != 0) && ((1 < *(uint *)(lVar1 + 4) || ((*(byte *)(lVar1 + 0x18) & 1) != 0)))) {
    uVar2 = 1;
  }
  return uVar2;
}

