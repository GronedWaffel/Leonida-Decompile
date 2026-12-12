/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void set_audiodata_fmt(long param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x218) = param_2;
  uVar1 = av_get_bytes_per_sample(param_2);
  *(undefined4 *)(param_1 + 0x20c) = uVar1;
  uVar1 = av_sample_fmt_is_planar(param_2);
  if (*(int *)(param_1 + 0x208) == 1) {
    uVar1 = 1;
  }
  *(undefined4 *)(param_1 + 0x214) = uVar1;
  return;
}

