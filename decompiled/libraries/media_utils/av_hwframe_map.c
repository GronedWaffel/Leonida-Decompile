/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong av_hwframe_map(long *param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  
  lVar13 = param_1[0x29];
  iVar11 = *(int *)((long)param_1 + 0x74);
  lVar14 = *(long *)(param_2 + 0x148);
  lVar10 = lVar13;
  if ((lVar14 == 0) || (lVar13 == 0)) {
    if (lVar14 != 0) goto code_r0x004c6057;
  }
  else {
    lVar1 = *(long *)(lVar14 + 8);
    lVar2 = *(long *)(lVar13 + 8);
    if ((((lVar1 == lVar2) && (*(int *)(param_2 + 0x74) == *(int *)(lVar2 + 0x40))) &&
        (iVar11 == *(int *)(lVar2 + 0x3c))) ||
       ((*(long *)(lVar1 + 0x78) != 0 && (*(long *)(*(long *)(lVar1 + 0x78) + 8) == lVar2)))) {
      if (*(long *)(param_2 + 0xb8) == 0) {
        av_log(lVar1,0x10,&UNK_005a7b4d);
        return 0xffffffea;
      }
      plVar3 = (long *)**(undefined8 **)(*(long *)(param_2 + 0xb8) + 8);
      if (param_1 == plVar3) {
        return 0xffffffea;
      }
      if (plVar3[0x17] == 0) {
        av_frame_unref(param_1);
        if (((*plVar3 != 0) || (plVar3[1] != 0)) || ((plVar3[2] != 0 || (plVar3[3] != 0)))) {
          lVar13 = plVar3[0xe];
          param_1[0xd] = plVar3[0xd];
          param_1[0xe] = lVar13;
          uVar8 = frame_copy_props(param_1,plVar3,0);
          if ((-1 < (int)uVar8) &&
             (uVar8 = av_channel_layout_copy(param_1 + 0x30,plVar3 + 0x30), -1 < (int)uVar8)) {
            if (plVar3[0x17] != 0) {
              lVar13 = av_buffer_ref();
              uVar12 = 0xfffffff4;
              param_1[0x17] = lVar13;
              if (lVar13 != 0) {
                if (plVar3[0x18] != 0) {
                  lVar13 = av_buffer_ref();
                  param_1[0x18] = lVar13;
                  if (lVar13 == 0) goto code_r0x004c37ea;
                }
                if (plVar3[0x19] != 0) {
                  lVar13 = av_buffer_ref();
                  param_1[0x19] = lVar13;
                  if (lVar13 == 0) goto code_r0x004c37ea;
                }
                if (plVar3[0x1a] != 0) {
                  lVar13 = av_buffer_ref();
                  param_1[0x1a] = lVar13;
                  if (lVar13 == 0) goto code_r0x004c37ea;
                }
                if (plVar3[0x1b] != 0) {
                  lVar13 = av_buffer_ref();
                  param_1[0x1b] = lVar13;
                  if (lVar13 == 0) goto code_r0x004c37ea;
                }
                if (plVar3[0x1c] != 0) {
                  lVar13 = av_buffer_ref();
                  param_1[0x1c] = lVar13;
                  if (lVar13 == 0) goto code_r0x004c37ea;
                }
                if (plVar3[0x1d] != 0) {
                  lVar13 = av_buffer_ref();
                  param_1[0x1d] = lVar13;
                  if (lVar13 == 0) goto code_r0x004c37ea;
                }
                if (plVar3[0x1e] != 0) {
                  lVar13 = av_buffer_ref();
                  param_1[0x1e] = lVar13;
                  if (lVar13 == 0) goto code_r0x004c37ea;
                }
                if (plVar3[0x1f] != 0) {
                  lVar13 = av_calloc((long)(int)plVar3[0x20],8);
                  param_1[0x1f] = lVar13;
                  if (lVar13 == 0) goto code_r0x004c37ea;
                  lVar13 = plVar3[0x20];
                  *(int *)(param_1 + 0x20) = (int)lVar13;
                  if (0 < (int)lVar13) {
                    lVar13 = 0;
                    do {
                      lVar14 = av_buffer_ref(*(undefined8 *)(plVar3[0x1f] + lVar13 * 8));
                      *(long *)(param_1[0x1f] + lVar13 * 8) = lVar14;
                      if (lVar14 == 0) goto code_r0x004c37ea;
                      lVar13 = lVar13 + 1;
                    } while (lVar13 < (int)plVar3[0x20]);
                  }
                }
                if (plVar3[0x29] != 0) {
                  lVar13 = av_buffer_ref();
                  param_1[0x29] = lVar13;
                  if (lVar13 == 0) goto code_r0x004c37ea;
                }
                if ((long *)plVar3[0xc] == plVar3) {
                  param_1[0xc] = (long)param_1;
code_r0x004c3805:
                  lVar13 = *plVar3;
                  lVar14 = plVar3[1];
                  lVar10 = plVar3[2];
                  lVar1 = plVar3[3];
                  lVar2 = plVar3[5];
                  lVar6 = plVar3[6];
                  lVar7 = plVar3[7];
                  param_1[4] = plVar3[4];
                  param_1[5] = lVar2;
                  param_1[6] = lVar6;
                  param_1[7] = lVar7;
                  *param_1 = lVar13;
                  param_1[1] = lVar14;
                  param_1[2] = lVar10;
                  param_1[3] = lVar1;
                  lVar13 = plVar3[9];
                  lVar14 = plVar3[10];
                  lVar10 = plVar3[0xb];
                  param_1[8] = plVar3[8];
                  param_1[9] = lVar13;
                  param_1[10] = lVar14;
                  param_1[0xb] = lVar10;
                  return 0;
                }
                if ((long)*(int *)((long)param_1 + 0x184) < 1) {
                  uVar12 = 0xffffffea;
                }
                else {
                  lVar13 = av_memdup((long *)plVar3[0xc],(long)*(int *)((long)param_1 + 0x184) << 3)
                  ;
                  param_1[0xc] = lVar13;
                  if (lVar13 != 0) goto code_r0x004c3805;
                }
              }
              goto code_r0x004c37ea;
            }
            uVar8 = av_frame_get_buffer(param_1,0);
            if ((-1 < (int)uVar8) && (uVar8 = av_frame_copy(param_1,plVar3), -1 < (int)uVar8)) {
              return 0;
            }
          }
          uVar12 = (ulong)uVar8;
code_r0x004c37ea:
          av_frame_unref(param_1);
          return uVar12;
        }
        uVar8 = frame_copy_props(param_1,plVar3,0);
        if (-1 < (int)uVar8) goto code_r0x004c3cc8;
      }
      else {
code_r0x004c3cc8:
        lVar13 = plVar3[0xe];
        param_1[0xd] = plVar3[0xd];
        param_1[0xe] = lVar13;
        uVar8 = av_channel_layout_copy(param_1 + 0x30,plVar3 + 0x30);
        if (-1 < (int)uVar8) {
          av_frame_side_data_free(param_1 + 0x21,param_1 + 0x22);
          av_dict_free(param_1 + 0x27);
          uVar8 = frame_copy_props(param_1,plVar3,0);
          if (((((-1 < (int)uVar8) &&
                (uVar8 = av_buffer_replace(param_1 + 0x17,plVar3[0x17]), -1 < (int)uVar8)) &&
               (uVar8 = av_buffer_replace(param_1 + 0x18,plVar3[0x18]), -1 < (int)uVar8)) &&
              (((uVar8 = av_buffer_replace(param_1 + 0x19,plVar3[0x19]), -1 < (int)uVar8 &&
                (uVar8 = av_buffer_replace(param_1 + 0x1a,plVar3[0x1a]), -1 < (int)uVar8)) &&
               ((uVar8 = av_buffer_replace(param_1 + 0x1b,plVar3[0x1b]), -1 < (int)uVar8 &&
                ((uVar8 = av_buffer_replace(param_1 + 0x1c,plVar3[0x1c]), -1 < (int)uVar8 &&
                 (uVar8 = av_buffer_replace(param_1 + 0x1d,plVar3[0x1d]), -1 < (int)uVar8)))))))) &&
             (uVar8 = av_buffer_replace(param_1 + 0x1e,plVar3[0x1e]), -1 < (int)uVar8)) {
            if (plVar3[0x1f] == 0) {
              if (param_1[0x1f] != 0) {
                if (0 < (int)param_1[0x20]) {
                  lVar14 = 0;
                  lVar13 = 0;
                  do {
                    av_buffer_unref(param_1[0x1f] + lVar14);
                    lVar13 = lVar13 + 1;
                    lVar14 = lVar14 + 8;
                  } while (lVar13 < (int)param_1[0x20]);
                }
                av_freep(param_1 + 0x1f);
              }
code_r0x004c3fb4:
              uVar8 = av_buffer_replace(param_1 + 0x29,plVar3[0x29]);
              if ((int)uVar8 < 0) goto code_r0x004c400d;
              if ((long *)param_1[0xc] != param_1) {
                av_freep(param_1 + 0xc);
              }
              if ((long *)plVar3[0xc] == plVar3) {
                param_1[0xc] = (long)param_1;
code_r0x004c4030:
                lVar13 = *plVar3;
                lVar14 = plVar3[1];
                lVar10 = plVar3[2];
                lVar1 = plVar3[3];
                lVar2 = plVar3[5];
                lVar6 = plVar3[6];
                lVar7 = plVar3[7];
                param_1[4] = plVar3[4];
                param_1[5] = lVar2;
                param_1[6] = lVar6;
                param_1[7] = lVar7;
                *param_1 = lVar13;
                param_1[1] = lVar14;
                param_1[2] = lVar10;
                param_1[3] = lVar1;
                lVar13 = plVar3[9];
                lVar14 = plVar3[10];
                lVar10 = plVar3[0xb];
                param_1[8] = plVar3[8];
                param_1[9] = lVar13;
                param_1[10] = lVar14;
                param_1[0xb] = lVar10;
                return 0;
              }
              if ((long)*(int *)((long)param_1 + 0x184) < 1) {
                uVar12 = 0xffffffea;
                goto code_r0x004c400f;
              }
              lVar13 = av_memdup((long *)plVar3[0xc],(long)*(int *)((long)param_1 + 0x184) << 3);
              param_1[0xc] = lVar13;
              if (lVar13 != 0) goto code_r0x004c4030;
            }
            else {
              iVar11 = (int)param_1[0x20];
              iVar9 = (int)plVar3[0x20];
              if (iVar11 == iVar9) {
code_r0x004c3eb7:
                if (0 < iVar11) {
                  lVar14 = 0;
                  lVar13 = 0;
                  do {
                    uVar8 = av_buffer_replace(param_1[0x1f] + lVar14,
                                              *(undefined8 *)(plVar3[0x1f] + lVar14));
                    if ((int)uVar8 < 0) goto code_r0x004c400d;
                    lVar13 = lVar13 + 1;
                    lVar14 = lVar14 + 8;
                  } while (lVar13 < (int)plVar3[0x20]);
                }
                goto code_r0x004c3fb4;
              }
              iVar5 = iVar11;
              if (iVar9 <= iVar11) {
                iVar5 = iVar9;
              }
              if (iVar9 < iVar11) {
                lVar14 = (long)iVar9;
                lVar13 = lVar14 * 8;
                do {
                  av_buffer_unref(param_1[0x1f] + lVar13);
                  lVar14 = lVar14 + 1;
                  lVar13 = lVar13 + 8;
                } while (lVar14 < (int)param_1[0x20]);
                iVar9 = (int)plVar3[0x20];
              }
              lVar13 = av_realloc_array(param_1[0x1f],(long)iVar9,8);
              if (lVar13 != 0) {
                param_1[0x1f] = lVar13;
                lVar14 = plVar3[0x20];
                *(int *)(param_1 + 0x20) = (int)lVar14;
                (*(code *)PTR_memset_0058b470)
                          (lVar13 + (long)iVar5 * 8,0,(long)((int)lVar14 - iVar5) << 3);
                iVar11 = (int)plVar3[0x20];
                goto code_r0x004c3eb7;
              }
            }
            uVar12 = 0xfffffff4;
            goto code_r0x004c400f;
          }
        }
      }
code_r0x004c400d:
      uVar12 = (ulong)uVar8;
code_r0x004c400f:
      av_frame_unref(param_1);
      return uVar12;
    }
code_r0x004c6057:
    lVar14 = *(long *)(lVar14 + 8);
    if ((*(int *)(lVar14 + 0x3c) == *(int *)(param_2 + 0x74)) &&
       (pcVar4 = *(code **)(*(long *)(lVar14 + 0x50) + 0x98), pcVar4 != (code *)0x0)) {
      uVar12 = (*pcVar4)(lVar14,param_1,param_2,param_3);
      if (-1 < (int)uVar12) {
        return uVar12;
      }
      if ((int)uVar12 != -0x4e) goto code_r0x004c60df;
      lVar10 = param_1[0x29];
    }
  }
  if (lVar10 == 0) {
    return 0xffffffb2;
  }
  lVar14 = *(long *)(lVar10 + 8);
  if (*(int *)(lVar14 + 0x3c) != *(int *)((long)param_1 + 0x74)) {
    return 0xffffffb2;
  }
  pcVar4 = *(code **)(*(long *)(lVar14 + 0x50) + 0x90);
  if (pcVar4 == (code *)0x0) {
    return 0xffffffb2;
  }
  uVar12 = (*pcVar4)(lVar14,param_1,param_2,param_3);
  if (-1 < (int)uVar12) {
    return uVar12;
  }
  if ((int)uVar12 == -0x4e) {
    return 0xffffffb2;
  }
code_r0x004c60df:
  if ((lVar13 != 0) && (lVar13 != param_1[0x29])) {
    av_log(0,0,&UNK_0058c017,&UNK_005a9f05,&UNK_0058ef83,0x394);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  param_1[0x29] = 0;
  av_frame_unref(param_1);
  param_1[0x29] = lVar13;
  *(int *)((long)param_1 + 0x74) = iVar11;
  return uVar12 & 0xffffffff;
}

