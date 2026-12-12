/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ac3_decode_end(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x20);
  av_tx_uninit(lVar1 + 0xa0);
  av_tx_uninit(lVar1 + 0x98);
  av_freep(lVar1 + 0x38);
  av_freep(lVar1 + 0x140);
  return 0;
}

