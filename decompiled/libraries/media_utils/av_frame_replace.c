/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_frame_replace(long *param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  
  if (param_1 == param_2) {
    return -0x16;
  }
  if (param_2[0x17] == 0) {
    av_frame_unref(param_1);
    if ((((*param_2 != 0) || (param_2[1] != 0)) || (param_2[2] != 0)) || (param_2[3] != 0)) {
      lVar9 = param_2[0xe];
      param_1[0xd] = param_2[0xd];
      param_1[0xe] = lVar9;
      iVar7 = frame_copy_props(param_1,param_2,0);
      if ((-1 < iVar7) &&
         (iVar7 = av_channel_layout_copy(param_1 + 0x30,param_2 + 0x30), -1 < iVar7)) {
        if (param_2[0x17] == 0) {
          iVar7 = av_frame_get_buffer(param_1,0);
          if ((-1 < iVar7) && (iVar7 = av_frame_copy(param_1,param_2), -1 < iVar7)) {
            return 0;
          }
        }
        else {
          lVar9 = av_buffer_ref();
          iVar7 = -0xc;
          param_1[0x17] = lVar9;
          if (lVar9 != 0) {
            if (param_2[0x18] != 0) {
              lVar9 = av_buffer_ref();
              param_1[0x18] = lVar9;
              if (lVar9 == 0) goto code_r0x004c37ea;
            }
            if (param_2[0x19] != 0) {
              lVar9 = av_buffer_ref();
              param_1[0x19] = lVar9;
              if (lVar9 == 0) goto code_r0x004c37ea;
            }
            if (param_2[0x1a] != 0) {
              lVar9 = av_buffer_ref();
              param_1[0x1a] = lVar9;
              if (lVar9 == 0) goto code_r0x004c37ea;
            }
            if (param_2[0x1b] != 0) {
              lVar9 = av_buffer_ref();
              param_1[0x1b] = lVar9;
              if (lVar9 == 0) goto code_r0x004c37ea;
            }
            if (param_2[0x1c] != 0) {
              lVar9 = av_buffer_ref();
              param_1[0x1c] = lVar9;
              if (lVar9 == 0) goto code_r0x004c37ea;
            }
            if (param_2[0x1d] != 0) {
              lVar9 = av_buffer_ref();
              param_1[0x1d] = lVar9;
              if (lVar9 == 0) goto code_r0x004c37ea;
            }
            if (param_2[0x1e] != 0) {
              lVar9 = av_buffer_ref();
              param_1[0x1e] = lVar9;
              if (lVar9 == 0) goto code_r0x004c37ea;
            }
            if (param_2[0x1f] != 0) {
              lVar9 = av_calloc((long)(int)param_2[0x20],8);
              param_1[0x1f] = lVar9;
              if (lVar9 == 0) goto code_r0x004c37ea;
              lVar9 = param_2[0x20];
              *(int *)(param_1 + 0x20) = (int)lVar9;
              if (0 < (int)lVar9) {
                lVar9 = 0;
                do {
                  lVar10 = av_buffer_ref(*(undefined8 *)(param_2[0x1f] + lVar9 * 8));
                  *(long *)(param_1[0x1f] + lVar9 * 8) = lVar10;
                  if (lVar10 == 0) goto code_r0x004c37ea;
                  lVar9 = lVar9 + 1;
                } while (lVar9 < (int)param_2[0x20]);
              }
            }
            if (param_2[0x29] != 0) {
              lVar9 = av_buffer_ref();
              param_1[0x29] = lVar9;
              if (lVar9 == 0) goto code_r0x004c37ea;
            }
            if ((long *)param_2[0xc] == param_2) {
              param_1[0xc] = (long)param_1;
code_r0x004c3805:
              lVar9 = *param_2;
              lVar10 = param_2[1];
              lVar2 = param_2[2];
              lVar3 = param_2[3];
              lVar4 = param_2[5];
              lVar5 = param_2[6];
              lVar6 = param_2[7];
              param_1[4] = param_2[4];
              param_1[5] = lVar4;
              param_1[6] = lVar5;
              param_1[7] = lVar6;
              *param_1 = lVar9;
              param_1[1] = lVar10;
              param_1[2] = lVar2;
              param_1[3] = lVar3;
              lVar9 = param_2[9];
              lVar10 = param_2[10];
              lVar2 = param_2[0xb];
              param_1[8] = param_2[8];
              param_1[9] = lVar9;
              param_1[10] = lVar10;
              param_1[0xb] = lVar2;
              return 0;
            }
            if ((long)*(int *)((long)param_1 + 0x184) < 1) {
              iVar7 = -0x16;
            }
            else {
              lVar9 = av_memdup((long *)param_2[0xc],(long)*(int *)((long)param_1 + 0x184) << 3);
              param_1[0xc] = lVar9;
              if (lVar9 != 0) goto code_r0x004c3805;
            }
          }
        }
      }
code_r0x004c37ea:
      av_frame_unref(param_1);
      return iVar7;
    }
    iVar7 = frame_copy_props(param_1,param_2,0);
    if (iVar7 < 0) goto code_r0x004c400f;
  }
  lVar9 = param_2[0xe];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = lVar9;
  iVar7 = av_channel_layout_copy(param_1 + 0x30,param_2 + 0x30);
  if (iVar7 < 0) goto code_r0x004c400f;
  av_frame_side_data_free(param_1 + 0x21,param_1 + 0x22);
  av_dict_free(param_1 + 0x27);
  iVar7 = frame_copy_props(param_1,param_2,0);
  if ((((iVar7 < 0) || (iVar7 = av_buffer_replace(param_1 + 0x17,param_2[0x17]), iVar7 < 0)) ||
      (iVar7 = av_buffer_replace(param_1 + 0x18,param_2[0x18]), iVar7 < 0)) ||
     ((((iVar7 = av_buffer_replace(param_1 + 0x19,param_2[0x19]), iVar7 < 0 ||
        (iVar7 = av_buffer_replace(param_1 + 0x1a,param_2[0x1a]), iVar7 < 0)) ||
       ((iVar7 = av_buffer_replace(param_1 + 0x1b,param_2[0x1b]), iVar7 < 0 ||
        ((iVar7 = av_buffer_replace(param_1 + 0x1c,param_2[0x1c]), iVar7 < 0 ||
         (iVar7 = av_buffer_replace(param_1 + 0x1d,param_2[0x1d]), iVar7 < 0)))))) ||
      (iVar7 = av_buffer_replace(param_1 + 0x1e,param_2[0x1e]), iVar7 < 0)))) goto code_r0x004c400f;
  if (param_2[0x1f] == 0) {
    if (param_1[0x1f] != 0) {
      if (0 < (int)param_1[0x20]) {
        lVar10 = 0;
        lVar9 = 0;
        do {
          av_buffer_unref(param_1[0x1f] + lVar10);
          lVar9 = lVar9 + 1;
          lVar10 = lVar10 + 8;
        } while (lVar9 < (int)param_1[0x20]);
      }
      av_freep(param_1 + 0x1f);
    }
code_r0x004c3fb4:
    iVar7 = av_buffer_replace(param_1 + 0x29,param_2[0x29]);
    if (iVar7 < 0) goto code_r0x004c400f;
    if ((long *)param_1[0xc] != param_1) {
      av_freep(param_1 + 0xc);
    }
    if ((long *)param_2[0xc] == param_2) {
      param_1[0xc] = (long)param_1;
code_r0x004c4030:
      lVar9 = *param_2;
      lVar10 = param_2[1];
      lVar2 = param_2[2];
      lVar3 = param_2[3];
      lVar4 = param_2[5];
      lVar5 = param_2[6];
      lVar6 = param_2[7];
      param_1[4] = param_2[4];
      param_1[5] = lVar4;
      param_1[6] = lVar5;
      param_1[7] = lVar6;
      *param_1 = lVar9;
      param_1[1] = lVar10;
      param_1[2] = lVar2;
      param_1[3] = lVar3;
      lVar9 = param_2[9];
      lVar10 = param_2[10];
      lVar2 = param_2[0xb];
      param_1[8] = param_2[8];
      param_1[9] = lVar9;
      param_1[10] = lVar10;
      param_1[0xb] = lVar2;
      return 0;
    }
    if ((long)*(int *)((long)param_1 + 0x184) < 1) {
      iVar7 = -0x16;
      goto code_r0x004c400f;
    }
    lVar9 = av_memdup((long *)param_2[0xc],(long)*(int *)((long)param_1 + 0x184) << 3);
    param_1[0xc] = lVar9;
    if (lVar9 != 0) goto code_r0x004c4030;
  }
  else {
    iVar7 = (int)param_1[0x20];
    iVar8 = (int)param_2[0x20];
    if (iVar7 == iVar8) {
code_r0x004c3eb7:
      if (0 < iVar7) {
        lVar10 = 0;
        lVar9 = 0;
        do {
          iVar7 = av_buffer_replace(param_1[0x1f] + lVar10,*(undefined8 *)(param_2[0x1f] + lVar10));
          if (iVar7 < 0) goto code_r0x004c400f;
          lVar9 = lVar9 + 1;
          lVar10 = lVar10 + 8;
        } while (lVar9 < (int)param_2[0x20]);
      }
      goto code_r0x004c3fb4;
    }
    iVar1 = iVar7;
    if (iVar8 <= iVar7) {
      iVar1 = iVar8;
    }
    if (iVar8 < iVar7) {
      lVar10 = (long)iVar8;
      lVar9 = lVar10 * 8;
      do {
        av_buffer_unref(param_1[0x1f] + lVar9);
        lVar10 = lVar10 + 1;
        lVar9 = lVar9 + 8;
      } while (lVar10 < (int)param_1[0x20]);
      iVar8 = (int)param_2[0x20];
    }
    lVar9 = av_realloc_array(param_1[0x1f],(long)iVar8,8);
    if (lVar9 != 0) {
      param_1[0x1f] = lVar9;
      lVar10 = param_2[0x20];
      *(int *)(param_1 + 0x20) = (int)lVar10;
      (*(code *)PTR_memset_0058b470)(lVar9 + (long)iVar1 * 8,0,(long)((int)lVar10 - iVar1) << 3);
      iVar7 = (int)param_2[0x20];
      goto code_r0x004c3eb7;
    }
  }
  iVar7 = -0xc;
code_r0x004c400f:
  av_frame_unref(param_1);
  return iVar7;
}

