/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_frame_remove_side_data(long param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  ulong uVar5;
  int *piStack_38;
  
  piVar1 = (int *)(param_1 + 0x110);
  if (0 < (long)*piVar1) {
    lVar4 = *(long *)(param_1 + 0x108);
    uVar5 = (long)*piVar1 + 1;
    do {
      piVar3 = *(int **)(lVar4 + -0x10 + uVar5 * 8);
      if (*piVar3 == param_2) {
        piStack_38 = piVar3;
        av_buffer_unref(piVar3 + 8);
        av_dict_free(piVar3 + 6);
        av_freep(&piStack_38);
        lVar4 = *(long *)(param_1 + 0x108);
        iVar2 = *piVar1;
        *(undefined8 *)(lVar4 + -0x10 + uVar5 * 8) = *(undefined8 *)(lVar4 + -8 + (long)iVar2 * 8);
        *piVar1 = iVar2 + -1;
      }
      uVar5 = uVar5 - 1;
    } while (1 < uVar5);
  }
  return;
}

