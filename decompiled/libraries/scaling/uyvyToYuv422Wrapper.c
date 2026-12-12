/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4
uyvyToYuv422Wrapper(long param_1,undefined8 *param_2,undefined4 *param_3,int param_4,
                   undefined4 param_5,long *param_6,int *param_7)

{
  (*uyvytoyuv422)((long)(*param_7 * param_4) + *param_6,(long)(param_7[1] * param_4) + param_6[1],
                  (long)param_4 * (long)param_7[2] + param_6[2],*param_2,
                  *(undefined4 *)(param_1 + 0x38),param_5,*param_7,param_7[1],*param_3);
  return param_5;
}

