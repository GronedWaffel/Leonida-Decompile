/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int * av_frame_side_data_get_c(long param_1,uint param_2,int param_3)

{
  int *piVar1;
  ulong uVar2;
  
  if (0 < (int)param_2) {
    uVar2 = 0;
    do {
      piVar1 = *(int **)(param_1 + uVar2 * 8);
      if (*piVar1 == param_3) {
        return piVar1;
      }
      uVar2 = uVar2 + 1;
    } while (param_2 != uVar2);
  }
  return (int *)0x0;
}

