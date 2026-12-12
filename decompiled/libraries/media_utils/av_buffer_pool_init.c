/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_buffer_pool_init(undefined8 param_1,code *param_2)

{
  long lVar1;
  
  lVar1 = av_mallocz(0x40);
  if (lVar1 != 0) {
    *(undefined8 *)(lVar1 + 0x18) = param_1;
    if (param_2 == (code *)0x0) {
      param_2 = av_buffer_alloc;
    }
    *(code **)(lVar1 + 0x28) = param_2;
    *(undefined4 *)(lVar1 + 0x10) = 1;
  }
  return;
}

