/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_mpa_synth_filter_float
               (undefined8 *param_1,long param_2,uint *param_3,undefined8 param_4,undefined8 param_5
               ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  
  uVar1 = *param_3;
  param_2 = param_2 + (long)(int)uVar1 * 4;
  (*(code *)param_1[2])(param_2,param_8);
  (*(code *)*param_1)(param_2,param_4,param_5,param_6,param_7);
  *param_3 = uVar1 + 0x1e0 & 0x1ff;
  return;
}

