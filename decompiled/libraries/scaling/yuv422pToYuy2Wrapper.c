/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4
yuv422pToYuy2Wrapper
          (long param_1,undefined8 *param_2,undefined4 *param_3,int param_4,undefined4 param_5,
          long *param_6,int *param_7)

{
  (*yuv422ptoyuy2)(*param_2,param_2[1],param_2[2],(long)(param_4 * *param_7) + *param_6,
                   *(undefined4 *)(param_1 + 0x38),param_5,*param_3,param_3[1],*param_7);
  return param_5;
}

