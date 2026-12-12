/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4 av_get_random_seed(void)

{
  undefined8 in_RAX;
  undefined4 uStack_4;
  
  uStack_4 = (undefined4)((ulong)in_RAX >> 0x20);
  arc4random_buf(&uStack_4,4);
  return uStack_4;
}

