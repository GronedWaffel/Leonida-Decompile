/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 init(long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  *(undefined8 *)(lVar1 + 0xcd0) = 0x8000000000000000;
  *(undefined4 *)(lVar1 + 0xcd8) = 0x7fffffff;
  ff_h264dsp_init(lVar1 + 0x948,8,1);
  return 0;
}

