/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
av_timecode_make_smpte_tc_string2
          (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  ff_timecode_set_smpte
            (&iStack_1c,&uStack_c,&uStack_10,&uStack_14,&uStack_18,param_2,param_3,param_4,param_5);
  (*(code *)PTR_snprintf_0058b398)
            (param_1,0x17,&UNK_005ad561,uStack_c,uStack_10,uStack_14,0x3b - (uint)(iStack_1c == 0),
             uStack_18);
  return param_1;
}

