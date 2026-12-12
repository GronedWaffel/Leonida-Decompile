/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 more_rbsp_data_in_pps(long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = 1;
  uVar1 = *(int *)(param_1 + 4) - 0x42;
  if (((uVar1 < 0x17) && ((0x400801U >> (uVar1 & 0x1f) & 1) != 0)) &&
     ((*(byte *)(param_1 + 0x7e0) & 7) != 0)) {
    uVar2 = 0;
    av_log(param_2,0x28,&UNK_0059c0b3);
  }
  return uVar2;
}

