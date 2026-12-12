/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 swri_check_chlayout(undefined8 param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined auStack_428 [1032];
  
  puVar2 = auStack_428;
  iVar1 = av_channel_layout_check(param_2);
  if (iVar1 == 0) {
    puVar2 = &UNK_00593546;
  }
  else {
    if (*(int *)(param_2 + 4) < 0x41) {
      return 0;
    }
    av_channel_layout_describe(param_2,auStack_428,0x400);
  }
  av_log(param_1,0x18,&UNK_005ad3c5,param_3,puVar2);
  return 0xffffffea;
}

