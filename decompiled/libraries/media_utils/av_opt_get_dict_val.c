/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4
av_opt_get_dict_val(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  long lVar2;
  long lStack_10;
  
  lVar2 = av_opt_find2(param_1,param_2,0,0,param_3,&lStack_10);
  uVar1 = 0xabafb008;
  if ((lStack_10 != 0 && lVar2 != 0) && (uVar1 = 0xffffffea, *(int *)(lVar2 + 0x14) == 9)) {
    uVar1 = av_dict_copy(param_4,*(undefined8 *)(lStack_10 + *(int *)(lVar2 + 0x10)),0);
  }
  return uVar1;
}

