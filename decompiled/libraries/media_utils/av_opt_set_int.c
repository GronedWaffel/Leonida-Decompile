/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int av_opt_set_int(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uStack_28;
  long lStack_20;
  
  iVar1 = opt_set_init(param_1,param_2,param_4,0,0,&uStack_28,&lStack_20);
  if ((-1 < iVar1) && (iVar1 = 0, lStack_20 != 0)) {
    iVar1 = write_number(_UNK_005e42f8,param_1,uStack_28,lStack_20,1,param_3,0);
  }
  return iVar1;
}

