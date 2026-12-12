/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_buffer_pool_init2
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  
  lVar1 = av_mallocz(0x40);
  if (lVar1 != 0) {
    *(undefined8 *)(lVar1 + 0x18) = param_1;
    *(undefined8 *)(lVar1 + 0x20) = param_2;
    *(undefined8 *)(lVar1 + 0x30) = param_3;
    *(code **)(lVar1 + 0x28) = av_buffer_alloc;
    *(undefined8 *)(lVar1 + 0x38) = param_4;
    *(undefined4 *)(lVar1 + 0x10) = 1;
  }
  return;
}

