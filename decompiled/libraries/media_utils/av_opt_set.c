/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_opt_set(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  long lStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  iVar1 = opt_set_init(param_1,param_2,param_4,0,&uStack_20,&lStack_28,&uStack_18);
  if (-1 < iVar1) {
    pcVar2 = opt_set_array;
    if ((*(uint *)(lStack_28 + 0x14) & 0x10000) == 0) {
      pcVar2 = opt_set_elem;
    }
    (*pcVar2)(param_1,uStack_20,lStack_28,param_3,uStack_18);
  }
  return;
}

