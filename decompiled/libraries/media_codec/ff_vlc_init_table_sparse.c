/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_vlc_init_table_sparse
               (undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8,
               undefined4 param_9,undefined4 param_10,undefined8 param_11,undefined4 param_12,
               undefined4 param_13,uint param_14)

{
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uStack_48 = 0;
  uStack_38 = 0;
  uStack_40 = param_1;
  uStack_34 = param_2;
  ff_vlc_init_sparse(&uStack_48,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                     param_11,param_12,param_13,param_14 | 1);
  return;
}

