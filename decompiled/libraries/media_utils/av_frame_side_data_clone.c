/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong av_frame_side_data_clone(long *param_1,uint *param_2,int *param_3,ulong param_4)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  uint uVar8;
  ulong uVar9;
  int *piStack_50;
  ulong uStack_48;
  int *piStack_40;
  long lStack_38;
  
  uVar4 = 0xffffffea;
  if (((param_2 != (uint *)0x0) && (param_1 != (long *)0x0)) && (param_3 != (int *)0x0)) {
    uVar4 = (ulong)*param_2;
    if (uVar4 == 0) {
      iVar1 = *param_3;
      uVar4 = 0;
    }
    else {
      if (*param_1 == 0) {
        return 0xffffffea;
      }
      iVar1 = *param_3;
      if (0 < (int)*param_2 && (param_4 & 1) != 0) {
        lVar5 = *param_1;
        uStack_48 = CONCAT44(uStack_48._4_4_,(int)param_4);
        uVar9 = uVar4 + 1;
        piStack_40 = param_3;
        do {
          piVar7 = *(int **)(lVar5 + -0x10 + uVar9 * 8);
          piStack_50 = piVar7;
          if (*piVar7 == iVar1) {
            av_buffer_unref(piVar7 + 8);
            av_dict_free(piVar7 + 6);
            av_freep(&piStack_50);
            lVar5 = *param_1;
            uVar8 = *param_2 - 1;
            uVar4 = (ulong)uVar8;
            *(undefined8 *)(lVar5 + -0x10 + uVar9 * 8) =
                 *(undefined8 *)(lVar5 + -8 + (long)(int)*param_2 * 8);
            *param_2 = uVar8;
          }
          uVar9 = uVar9 - 1;
        } while (1 < uVar9);
        param_4 = uStack_48 & 0xffffffff;
        param_3 = piStack_40;
      }
    }
    if ((iVar1 != 0x14) && (0 < (int)uVar4)) {
      uVar9 = 0;
      do {
        piVar7 = *(int **)(*param_1 + uVar9 * 8);
        if (*piVar7 == *param_3) {
          piStack_50 = (int *)0x0;
          if ((param_4 & 2) == 0) {
            return 0xffffffef;
          }
          uVar4 = av_dict_copy(&piStack_50,*(undefined8 *)(param_3 + 6),0);
          if ((int)uVar4 < 0) {
            return uVar4;
          }
          uVar8 = av_buffer_replace(piVar7 + 8,*(undefined8 *)(param_3 + 8));
          if (-1 < (int)uVar8) {
            av_dict_free(piVar7 + 6);
            *(int **)(piVar7 + 6) = piStack_50;
            *(undefined8 *)(piVar7 + 2) = *(undefined8 *)(param_3 + 2);
            *(undefined8 *)(piVar7 + 4) = *(undefined8 *)(param_3 + 4);
            return 0;
          }
          av_dict_free(&piStack_50);
          return (ulong)uVar8;
        }
        uVar9 = uVar9 + 1;
      } while (uVar4 != uVar9);
    }
    lVar5 = av_buffer_ref(*(undefined8 *)(param_3 + 8));
    uVar4 = 0xfffffff4;
    if (lVar5 != 0) {
      lStack_38 = lVar5;
      if ((ulong)*param_2 < 0x7fffffff) {
        uStack_48 = *(ulong *)(param_3 + 2);
        uVar2 = *(undefined8 *)(param_3 + 4);
        piStack_40 = (int *)CONCAT44(piStack_40._4_4_,*param_3);
        lVar6 = av_realloc_array(*param_1,(ulong)*param_2 + 1,8);
        if (lVar6 != 0) {
          *param_1 = lVar6;
          piVar7 = (int *)av_mallocz(0x28);
          if (piVar7 != (int *)0x0) {
            *(long *)(piVar7 + 8) = lVar5;
            *(ulong *)(piVar7 + 2) = uStack_48;
            *(undefined8 *)(piVar7 + 4) = uVar2;
            *piVar7 = (int)piStack_40;
            uVar8 = *param_2;
            lVar5 = *param_1;
            *param_2 = uVar8 + 1;
            *(int **)(lVar5 + (long)(int)uVar8 * 8) = piVar7;
            uVar8 = av_dict_copy(piVar7 + 6,*(undefined8 *)(param_3 + 6),0);
            uVar4 = (ulong)uVar8;
            if (-1 < (int)uVar8) {
              return 0;
            }
            if ((long)(int)*param_2 < 1) {
              return uVar4;
            }
            uVar9 = (long)(int)*param_2 + 1;
            do {
              piVar3 = *(int **)(*param_1 + -0x10 + uVar9 * 8);
              if (piVar3 == piVar7) {
                piStack_50 = piVar3;
                av_buffer_unref(piVar3 + 8);
                av_dict_free(piVar3 + 6);
                av_freep(&piStack_50);
                uVar8 = *param_2;
                *(undefined8 *)(*param_1 + -0x10 + uVar9 * 8) =
                     *(undefined8 *)(*param_1 + -8 + (long)(int)uVar8 * 8);
                *param_2 = uVar8 - 1;
                return uVar4;
              }
              uVar9 = uVar9 - 1;
            } while (1 < uVar9);
            return uVar4;
          }
        }
      }
      av_buffer_unref(&lStack_38);
      uVar4 = 0xfffffff4;
    }
  }
  return uVar4;
}

