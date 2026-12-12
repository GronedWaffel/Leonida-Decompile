/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_er_frame_start(long *param_1)

{
  if (*(int *)(*param_1 + 0x208) != 0) {
    (*(code *)PTR_memset_0058b470)(param_1[8],0x7f,(long)(int)param_1[4] * param_1[5]);
    *(int *)(param_1 + 7) = (int)param_1[3] * 3;
    *(undefined4 *)((long)param_1 + 0x3c) = 0;
  }
  return;
}

