/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
avpriv_mpeg4audio_get_config2
          (undefined8 param_1,long param_2,uint param_3,undefined4 param_4,undefined8 param_5)

{
  undefined8 uVar1;
  bool bVar2;
  long lStack_18;
  undefined4 uStack_10;
  uint uStack_c;
  int iStack_8;
  
  uVar1 = 0xbebbb1b7;
  if (0 < (int)param_3) {
    uStack_c = 0xfffffff8;
    if (param_3 < 0x10000000) {
      uStack_c = param_3 * 8;
    }
    bVar2 = 0x7ffffdfe < uStack_c;
    lStack_18 = param_2;
    if (bVar2) {
      lStack_18 = 0;
    }
    if (param_2 == 0 || bVar2) {
      uStack_c = 0;
    }
    iStack_8 = uStack_c + 8;
    uStack_10 = 0;
    if (param_2 != 0 && !bVar2) {
      uVar1 = ff_mpeg4audio_get_config_gb(param_1,&lStack_18,param_4,param_5);
    }
  }
  return uVar1;
}

