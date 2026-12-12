/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
decode_audio_specific_config
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,ulong param_5)

{
  undefined8 uVar1;
  
  if (0x7fffffff < param_5) {
    av_log(param_2,0x10,&UNK_0059f05a);
    return 0xbebbb1b7;
  }
  uVar1 = 0xbebbb1b7;
  if (param_4 != 0 && param_5 < 0x7ffffdff) {
    uVar1 = decode_audio_specific_config_gb();
  }
  return uVar1;
}

