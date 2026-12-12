/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 init(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(*(long *)(param_1 + 0x48) + 0x10);
  if (0.0 < (double)(int)uVar1 / (double)(int)((ulong)uVar1 >> 0x20)) {
    *(undefined4 *)(*(long *)(param_1 + 0x48) + 0x1c) = 100;
    return 0;
  }
  av_log(param_1,0x10,&UNK_00599471);
  return 0xffffffea;
}

