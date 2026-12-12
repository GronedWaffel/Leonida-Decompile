/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_channel_layout_from_mask(undefined4 *param_1,long param_2)

{
  if (param_2 != 0) {
    *param_1 = 1;
    param_1[1] = (int)POPCOUNT(param_2);
    *(long *)(param_1 + 2) = param_2;
    return 0;
  }
  return 0xffffffea;
}

