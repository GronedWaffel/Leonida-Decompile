/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_frame_side_data_remove(long *param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  ulong uVar4;
  int *piStack_38;
  
  if (0 < (long)*param_2) {
    lVar3 = *param_1;
    uVar4 = (long)*param_2 + 1;
    do {
      piVar2 = *(int **)(lVar3 + -0x10 + uVar4 * 8);
      if (*piVar2 == param_3) {
        piStack_38 = piVar2;
        av_buffer_unref(piVar2 + 8);
        av_dict_free(piVar2 + 6);
        av_freep(&piStack_38);
        lVar3 = *param_1;
        iVar1 = *param_2;
        *(undefined8 *)(lVar3 + -0x10 + uVar4 * 8) = *(undefined8 *)(lVar3 + -8 + (long)iVar1 * 8);
        *param_2 = iVar1 + -1;
      }
      uVar4 = uVar4 - 1;
    } while (1 < uVar4);
  }
  return;
}

