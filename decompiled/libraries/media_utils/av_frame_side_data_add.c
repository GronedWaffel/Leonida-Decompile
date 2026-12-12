/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int * av_frame_side_data_add(long *param_1,uint *param_2,int param_3,long *param_4,uint param_5)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  ulong uVar7;
  long lStack_48;
  long *plStack_40;
  int *piStack_38;
  
  lVar4 = *param_4;
  if (((param_5 & 4) == 0) || (lStack_48 = lVar4, lVar4 = av_buffer_ref(lVar4), lVar4 != 0)) {
    lStack_48 = lVar4;
    plStack_40 = param_4;
    if (((param_5 & 1) != 0) && (0 < (long)(int)*param_2)) {
      lVar6 = *param_1;
      uVar7 = (long)(int)*param_2 + 1;
      do {
        piVar5 = *(int **)(lVar6 + -0x10 + uVar7 * 8);
        piStack_38 = piVar5;
        if (*piVar5 == param_3) {
          av_buffer_unref(piVar5 + 8);
          av_dict_free(piVar5 + 6);
          av_freep(&piStack_38);
          lVar6 = *param_1;
          uVar1 = *param_2;
          *(undefined8 *)(lVar6 + -0x10 + uVar7 * 8) =
               *(undefined8 *)(lVar6 + -8 + (long)(int)uVar1 * 8);
          *param_2 = uVar1 - 1;
        }
        uVar7 = uVar7 - 1;
      } while (1 < uVar7);
    }
    if ((param_3 != 0x14) && (0 < (long)(int)*param_2)) {
      lVar6 = 0;
      do {
        piVar5 = *(int **)(*param_1 + lVar6 * 8);
        if (*piVar5 == param_3) {
          if ((param_5 & 2) == 0) goto code_r0x004d2ded;
          av_dict_free(piVar5 + 6);
          av_buffer_unref(piVar5 + 8);
          *(long *)(piVar5 + 8) = lVar4;
          *(undefined8 *)(piVar5 + 2) = *(undefined8 *)(lVar4 + 8);
          *(undefined8 *)(piVar5 + 4) = *(undefined8 *)(lVar4 + 0x10);
          if ((param_5 & 4) != 0) {
            return piVar5;
          }
          goto code_r0x004d2e46;
        }
        lVar6 = lVar6 + 1;
      } while ((int)*param_2 != lVar6);
    }
    if ((lVar4 != 0) && ((ulong)*param_2 < 0x7fffffff)) {
      uVar2 = *(undefined8 *)(lVar4 + 8);
      uVar3 = *(undefined8 *)(lVar4 + 0x10);
      lVar6 = av_realloc_array(*param_1,(ulong)*param_2 + 1,8);
      if (lVar6 != 0) {
        *param_1 = lVar6;
        piVar5 = (int *)av_mallocz(0x28);
        if (piVar5 != (int *)0x0) {
          *(long *)(piVar5 + 8) = lVar4;
          *(undefined8 *)(piVar5 + 2) = uVar2;
          *(undefined8 *)(piVar5 + 4) = uVar3;
          *piVar5 = param_3;
          uVar1 = *param_2;
          lVar4 = *param_1;
          *param_2 = uVar1 + 1;
          *(int **)(lVar4 + (long)(int)uVar1 * 8) = piVar5;
          if ((param_5 & 4) != 0) {
            return piVar5;
          }
code_r0x004d2e46:
          *plStack_40 = 0;
          return piVar5;
        }
      }
    }
code_r0x004d2ded:
    if ((param_5 & 4) != 0) {
      av_buffer_unref(&lStack_48);
    }
  }
  return (int *)0x0;
}

