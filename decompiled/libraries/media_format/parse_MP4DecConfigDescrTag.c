/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 parse_MP4DecConfigDescrTag(long param_1,undefined4 param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = *(long *)(param_1 + 0x128);
  if (lVar1 == 0) {
    return 0xbebbb1b7;
  }
  uVar2 = av_malloc(param_2);
  *(undefined8 *)(*(long *)(param_1 + 0x128) + 8) = uVar2;
  if (*(long *)(lVar1 + 8) != 0) {
    *(undefined4 *)(lVar1 + 4) = param_2;
    avio_read(param_1 + 8,*(long *)(lVar1 + 8),param_2);
    return 0;
  }
  return 0xfffffff4;
}

