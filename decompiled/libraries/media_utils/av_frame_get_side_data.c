/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int * av_frame_get_side_data(long param_1,int param_2)

{
  int *piVar1;
  ulong uVar2;
  
  if (0 < (int)*(uint *)(param_1 + 0x110)) {
    uVar2 = 0;
    do {
      piVar1 = *(int **)(*(long *)(param_1 + 0x108) + uVar2 * 8);
      if (*piVar1 == param_2) {
        return piVar1;
      }
      uVar2 = uVar2 + 1;
    } while (*(uint *)(param_1 + 0x110) != uVar2);
  }
  return (int *)0x0;
}

