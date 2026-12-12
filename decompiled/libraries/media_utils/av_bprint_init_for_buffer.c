/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_bprint_init_for_buffer(long *param_1,undefined1 *param_2,int param_3)

{
  if (param_3 != 0) {
    *param_1 = (long)param_2;
    *(undefined4 *)(param_1 + 1) = 0;
    *(int *)((long)param_1 + 0xc) = param_3;
    *(int *)(param_1 + 2) = param_3;
    *param_2 = 0;
    return;
  }
  *param_1 = (long)param_1 + 0x14;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  param_1[1] = 0;
  return;
}

