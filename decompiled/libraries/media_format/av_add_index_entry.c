/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_add_index_entry(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6)

{
  undefined8 uVar1;
  
  uVar1 = ff_wrap_timestamp(param_1,param_3);
  ff_add_index_entry(param_1 + 0x140,param_1 + 0x148,param_1 + 0x14c,param_2,uVar1,param_4,param_5,
                     param_6);
  return;
}

