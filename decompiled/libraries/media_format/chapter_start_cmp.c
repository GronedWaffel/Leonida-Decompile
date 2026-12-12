/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong chapter_start_cmp(long *param_1,long *param_2)

{
  ulong uVar1;
  
  param_1 = (long *)*param_1;
  param_2 = (long *)*param_2;
  uVar1 = av_compare_ts(param_1[2],param_1[1],param_2[2],param_2[1]);
  if ((int)uVar1 != 0) {
    return uVar1;
  }
  return (ulong)(uint)(int)(char)((*param_2 < *param_1) - (*param_1 < *param_2));
}

