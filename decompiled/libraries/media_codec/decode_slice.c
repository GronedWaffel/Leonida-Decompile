/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong decode_slice(undefined8 param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  ulong uVar8;
  byte *pbVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  byte bVar18;
  bool bVar19;
  undefined1 auVar20 [16];
  int iStack_50;
  
  iStack_50 = (int)param_2[0xa4c];
  lVar15 = *param_2;
  uVar4 = *(undefined4 *)((long)param_2 + 0x8c);
  lVar10 = **(long **)(lVar15 + 0x6f50);
  iVar12 = *(int *)(lVar10 + 0x40);
  param_2[0xa48] = (long)iVar12;
  iVar14 = -iVar12;
  if (-iVar12 < 0) {
    iVar14 = iVar12;
  }
  uVar13 = iVar14 + 0x3fU & 0x7fffffe0;
  param_2[0xa49] = (long)*(int *)(lVar10 + 0x44);
  av_fast_malloc(param_2 + 0xdfb,(undefined1 (*) [16])(param_2 + 0xdff),uVar13 * 0x60);
  plVar1 = param_2 + 0xdfc;
  av_fast_malloc(plVar1,(long)param_2 + 0x6ffc,uVar13 * 0x2a);
  plVar2 = param_2 + 0xdfd;
  av_fast_mallocz(plVar2,param_2 + 0xe00,(long)*(int *)(lVar15 + 0x7bf0) * 0x60);
  plVar3 = param_2 + 0xdfe;
  av_fast_mallocz(plVar3,(long)param_2 + 0x7004,(long)*(int *)(lVar15 + 0x7bf0) * 0x60);
  if ((((param_2[0xdfb] == 0) || (*plVar1 == 0)) || (*plVar2 == 0)) || (*plVar3 == 0)) {
    av_freep(param_2 + 0xdfb);
    av_freep(plVar1);
    av_freep(plVar2);
    av_freep(plVar3);
    auVar20._0_12_ = ZEXT812(0);
    auVar20._12_4_ = 0;
    *(undefined1 (*) [16])(param_2 + 0xdff) = auVar20;
    uVar8 = 0xfffffff4;
  }
  else {
    *(undefined4 *)((long)param_2 + 0x527c) = 0xffffffff;
    if ((long)(0xc << (*(byte *)(lVar15 + 0x7588) & 0x1f)) + param_2[0xa48] * 0xc !=
        (long)*(int *)(lVar15 + 0x77f4)) {
      av_log(0,0,&UNK_0058c017,&UNK_00598588,&UNK_005a3dcd,0xa8f);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    if (*(int *)(lVar15 + 0x75b0) != 0) {
      *(undefined4 *)((long)param_2 + 0x8c) = 0;
    }
    uVar13 = 1;
    if (*(int *)(lVar15 + 0x7958) == 0) {
      uVar13 = (uint)(*(int *)(lVar15 + 0x795c) != 3);
    }
    *(uint *)(param_2 + 0xa50) = uVar13;
    lVar10 = *(long *)(lVar15 + 8);
    if (((*(byte *)(lVar10 + 0x298) & 2) == 0) && (*(int *)(lVar15 + 0x795c) == 3)) {
      lVar16 = param_2[4];
      if (*(long *)(lVar16 + 0x40) != 0) {
        iVar14 = *(int *)(lVar15 + 0x7bf0) * (int)param_2[0xa4e] + *(int *)((long)param_2 + 0x526c);
        iVar12 = *(int *)(lVar15 + 0x7bf8) + -1;
        if (iVar14 < iVar12) {
          iVar12 = iVar14;
        }
        if ((iVar12 != 0 && -1 < iVar14) &&
           ((*(byte *)(*(long *)(lVar16 + 0x40) +
                      (long)*(int *)(*(long *)(lVar16 + 0x10) + -4 + (long)iVar12 * 4)) & 0xfe) !=
            0x70)) {
          *(undefined4 *)(lVar16 + 0x3c) = 1;
        }
      }
    }
    if (*(int *)(*(long *)(lVar15 + 0x8518) + 8) == 0) {
      if (*(int *)(lVar15 + 0x7bf0) * *(int *)((long)param_2 + 0x5264) + (int)param_2[0xa4c] <
          (int)param_2[0xa4f]) {
        do {
          uVar13 = ff_h264_decode_mb_cavlc(lVar15,param_2);
          if ((int)uVar13 < 0) {
            iVar12 = *(int *)((long)param_2 + 0x5264);
code_r0x0020ef4f:
            av_log(*(undefined8 *)(lVar15 + 8),0x10,&UNK_0058d981,(int)param_2[0xa4c],iVar12);
            if (*(int *)(*param_2 + 0x8c64) == 0) {
              return (ulong)uVar13;
            }
            ff_er_add_slice(param_2[4],*(undefined4 *)((long)param_2 + 0x526c),(int)param_2[0xa4e],
                            (int)param_2[0xa4c],*(undefined4 *)((long)param_2 + 0x5264),0xe);
            return (ulong)uVar13;
          }
          ff_h264_hl_decode_mb(lVar15,param_2);
          if (*(int *)(lVar15 + 0x7958) != 0) {
            *(int *)((long)param_2 + 0x5264) = *(int *)((long)param_2 + 0x5264) + 1;
            uVar13 = ff_h264_decode_mb_cavlc(lVar15,param_2);
            if ((int)uVar13 < 0) {
              iVar12 = *(int *)((long)param_2 + 0x5264) + -1;
              *(int *)((long)param_2 + 0x5264) = iVar12;
              goto code_r0x0020ef4f;
            }
            ff_h264_hl_decode_mb(lVar15,param_2);
            *(int *)((long)param_2 + 0x5264) = *(int *)((long)param_2 + 0x5264) + -1;
          }
          iVar12 = (int)param_2[0xa4c] + 1;
          *(int *)(param_2 + 0xa4c) = iVar12;
          if (*(int *)(lVar15 + 0x7bf0) <= iVar12) {
            loop_filter(lVar15,param_2,iStack_50);
            *(undefined4 *)(param_2 + 0xa4c) = 0;
            decode_finish_row(lVar15,param_2);
            iVar14 = *(int *)((long)param_2 + 0x5264);
            iVar12 = iVar14 + 1;
            *(int *)((long)param_2 + 0x5264) = iVar12;
            if (*(int *)(lVar15 + 0x7958) == 0) {
              if (*(int *)(lVar15 + 0x795c) != 3) {
                *(int *)((long)param_2 + 0x5264) = iVar14 + 2;
                goto code_r0x0020ed94;
              }
            }
            else {
              iVar12 = iVar14 + 2;
              *(int *)((long)param_2 + 0x5264) = iVar12;
              if (iVar12 < *(int *)(lVar15 + 0x7bec)) {
                lVar16 = (long)(*(int *)(lVar15 + 0x7bf4) * iVar12);
                lVar10 = lVar16 + (int)param_2[0xa4c];
                if (*(uint *)(param_2 + 0xd) ==
                    (uint)*(ushort *)(*(long *)(lVar15 + 0x7950) + -2 + lVar10 * 2)) {
                  lVar10 = lVar16 + -1 + (long)(int)param_2[0xa4c];
code_r0x0020ed7a:
                  uVar13 = *(uint *)(*(long *)(lVar15 + 0x6fc0) + lVar10 * 4) >> 7 & 1;
                }
                else {
                  uVar13 = 0;
                  lVar10 = (long)((int)lVar10 - *(int *)(lVar15 + 0x7bf4));
                  if (*(uint *)(param_2 + 0xd) ==
                      (uint)*(ushort *)(*(long *)(lVar15 + 0x7950) + lVar10 * 2))
                  goto code_r0x0020ed7a;
                }
                *(uint *)(param_2 + 0xa51) = uVar13;
                *(uint *)((long)param_2 + 0x528c) = uVar13;
              }
code_r0x0020ed94:
              iVar12 = iVar14 + 2;
            }
            iStack_50 = 0;
            if (*(int *)(lVar15 + 0x7bec) <= iVar12) {
              if ((*(int *)((long)param_2 + 0x14) == (int)param_2[2]) ||
                 (((int)param_2[2] < *(int *)((long)param_2 + 0x14) &&
                  ((*(byte *)(*(long *)(lVar15 + 8) + 0x212) & 4) == 0)))) {
                if (*(int *)(*param_2 + 0x8c64) != 0) {
                  ff_er_add_slice(param_2[4],*(undefined4 *)((long)param_2 + 0x526c),
                                  (int)param_2[0xa4e],(int)param_2[0xa4c] + -1,iVar12,0x70);
                }
                goto code_r0x0020eedd;
              }
              if (*(int *)(*param_2 + 0x8c64) == 0) {
                return 0xbebbb1b7;
              }
              uVar4 = (undefined4)param_2[0xa4c];
              uVar6 = (undefined4)param_2[0xa4e];
              uVar5 = *(undefined4 *)((long)param_2 + 0x526c);
              lVar15 = param_2[4];
              uVar17 = 0x70;
              goto code_r0x0020ee75;
            }
          }
          if ((*(int *)((long)param_2 + 0x14) <= (int)param_2[2]) &&
             (*(int *)((long)param_2 + 0x527c) < 1)) {
            iVar12 = *(int *)(*param_2 + 0x8c64);
            if (*(int *)((long)param_2 + 0x14) != (int)param_2[2]) goto joined_r0x0020f03c;
            iVar14 = (int)param_2[0xa4c];
            if (iVar12 != 0) {
              ff_er_add_slice(param_2[4],*(undefined4 *)((long)param_2 + 0x526c),(int)param_2[0xa4e]
                              ,iVar14 + -1,*(undefined4 *)((long)param_2 + 0x5264),0x70);
              iVar14 = (int)param_2[0xa4c];
            }
            if (iVar14 <= iStack_50) goto code_r0x0020eedd;
            goto code_r0x0020eed8;
          }
        } while (*(int *)(lVar15 + 0x7bf0) * *(int *)((long)param_2 + 0x5264) + (int)param_2[0xa4c]
                 < (int)param_2[0xa4f]);
code_r0x0020ee24:
        lVar10 = *(long *)(lVar15 + 8);
      }
      av_log(lVar10,0x10,&UNK_00591d39);
      uVar8 = 0xbebbb1b7;
      if (*(int *)(*param_2 + 0x8c64) != 0) {
code_r0x0020ee52:
        iVar12 = *(int *)((long)param_2 + 0x5264);
        uVar4 = (undefined4)param_2[0xa4c];
        uVar6 = (undefined4)param_2[0xa4e];
        uVar5 = *(undefined4 *)((long)param_2 + 0x526c);
        lVar15 = param_2[4];
        uVar17 = 0xe;
code_r0x0020ee75:
        ff_er_add_slice(lVar15,uVar5,uVar6,uVar4,iVar12,uVar17);
        uVar8 = 0xbebbb1b7;
      }
    }
    else {
      uVar13 = *(uint *)(param_2 + 2);
      if ((-uVar13 & 7) != 0) {
        uVar13 = (-uVar13 & 7) + uVar13;
        if (*(uint *)(param_2 + 3) < uVar13) {
          uVar13 = *(uint *)(param_2 + 3);
        }
        *(uint *)(param_2 + 2) = uVar13;
      }
      uVar11 = uVar13 + 7;
      if (-1 < (int)uVar13) {
        uVar11 = uVar13;
      }
      iVar14 = *(int *)((long)param_2 + 0x14) - uVar13;
      iVar12 = iVar14 + 7;
      iVar14 = iVar14 + 0xe;
      if (-1 < iVar12) {
        iVar14 = iVar12;
      }
      uVar8 = ff_init_cabac_decoder
                        (param_2 + 0x1076,(long)((int)uVar11 >> 3) + param_2[1],iVar14 >> 3);
      if (-1 < (int)uVar8) {
        ff_h264_init_cabac_states(lVar15,param_2);
        iVar12 = *(int *)((long)param_2 + 0x5264);
        do {
          if ((int)param_2[0xa4f] <= iVar12 * *(int *)(lVar15 + 0x7bf0) + (int)param_2[0xa4c])
          goto code_r0x0020ee24;
          iVar12 = ff_h264_decode_mb_cabac(lVar15,param_2);
          if (iVar12 < 0) {
            bVar18 = 1;
          }
          else {
            ff_h264_hl_decode_mb(lVar15,param_2);
            if (*(int *)(lVar15 + 0x7958) == 0) {
              bVar18 = 0;
            }
            else {
              *(int *)((long)param_2 + 0x5264) = *(int *)((long)param_2 + 0x5264) + 1;
              iVar12 = ff_h264_decode_mb_cabac(lVar15,param_2);
              if (-1 < iVar12) {
                ff_h264_hl_decode_mb(lVar15,param_2);
              }
              *(int *)((long)param_2 + 0x5264) = *(int *)((long)param_2 + 0x5264) + -1;
              bVar18 = (byte)((uint)iVar12 >> 0x1f);
            }
          }
          iVar14 = *(int *)((long)param_2 + 0x83b4);
          iVar12 = iVar14 + -2;
          *(int *)((long)param_2 + 0x83b4) = iVar12;
          if ((int)param_2[0x1076] < iVar12 * 0x20000) {
            uVar13 = iVar14 - 0x102U >> 0x1f;
            iVar14 = (int)param_2[0x1076] << uVar13;
            *(int *)((long)param_2 + 0x83b4) = iVar12 << uVar13;
            *(int *)(param_2 + 0x1076) = iVar14;
            if ((short)iVar14 == 0) {
              pbVar9 = (byte *)param_2[0x1078];
              *(uint *)(param_2 + 0x1076) =
                   iVar14 + -0xffff + (uint)*pbVar9 * 0x200 + (uint)pbVar9[1] * 2;
              bVar19 = true;
              if (pbVar9 < (byte *)param_2[0x1079]) {
                pbVar9 = pbVar9 + 2;
                param_2[0x1078] = (long)pbVar9;
                bVar19 = true;
              }
            }
            else {
              pbVar9 = (byte *)param_2[0x1078];
              bVar19 = true;
            }
          }
          else {
            pbVar9 = (byte *)param_2[0x1078];
            bVar19 = (int)pbVar9 == (int)param_2[0x1077];
          }
          lVar10 = param_2[0x1079];
          if (((*(byte *)(lVar15 + 0x75a9) & 0x40) != 0) && ((byte *)(lVar10 + 2U) < pbVar9)) {
            if (*(int *)(*param_2 + 0x8c64) != 0) {
              ff_er_add_slice(param_2[4],*(undefined4 *)((long)param_2 + 0x526c),(int)param_2[0xa4e]
                              ,(int)param_2[0xa4c] + -1,*(undefined4 *)((long)param_2 + 0x5264),0x70
                             );
            }
            if ((int)param_2[0xa4c] < iStack_50) goto code_r0x0020eedd;
            iVar14 = (int)param_2[0xa4c] + 1;
            goto code_r0x0020eed8;
          }
          if ((byte *)(lVar10 + 2U) < pbVar9) {
            av_log(*(undefined8 *)(lVar15 + 8),0x30,&UNK_005a8957,lVar10 - (long)pbVar9);
            pbVar9 = (byte *)param_2[0x1078];
            lVar10 = param_2[0x1079];
          }
          if ((bVar18 | (byte *)(lVar10 + 4U) < pbVar9) == 1) {
            av_log(*(undefined8 *)(lVar15 + 8),0x10,&UNK_0059983d,(int)param_2[0xa4c],
                   *(undefined4 *)((long)param_2 + 0x5264),lVar10 - (long)pbVar9);
            iVar12 = *(int *)(*param_2 + 0x8c64);
joined_r0x0020f03c:
            if (iVar12 == 0) {
              return 0xbebbb1b7;
            }
            goto code_r0x0020ee52;
          }
          iVar12 = (int)param_2[0xa4c] + 1;
          *(int *)(param_2 + 0xa4c) = iVar12;
          if (*(int *)(lVar15 + 0x7bf0) <= iVar12) {
            loop_filter(lVar15,param_2,iStack_50);
            *(undefined4 *)(param_2 + 0xa4c) = 0;
            decode_finish_row(lVar15,param_2);
            iVar12 = *(int *)((long)param_2 + 0x5264);
            *(int *)((long)param_2 + 0x5264) = iVar12 + 1;
            if (*(int *)(lVar15 + 0x7958) == 0) {
              iStack_50 = 0;
              if (*(int *)(lVar15 + 0x795c) != 3) {
                *(int *)((long)param_2 + 0x5264) = iVar12 + 2;
              }
            }
            else {
              iVar12 = iVar12 + 2;
              iStack_50 = 0;
              *(int *)((long)param_2 + 0x5264) = iVar12;
              if (iVar12 < *(int *)(lVar15 + 0x7bec)) {
                lVar16 = (long)(iVar12 * *(int *)(lVar15 + 0x7bf4));
                lVar10 = lVar16 + (int)param_2[0xa4c];
                if (*(uint *)(param_2 + 0xd) ==
                    (uint)*(ushort *)(*(long *)(lVar15 + 0x7950) + -2 + lVar10 * 2)) {
                  lVar10 = lVar16 + -1 + (long)(int)param_2[0xa4c];
code_r0x0020eb24:
                  uVar13 = *(uint *)(*(long *)(lVar15 + 0x6fc0) + lVar10 * 4) >> 7 & 1;
                }
                else {
                  uVar13 = 0;
                  lVar10 = (long)((int)lVar10 - *(int *)(lVar15 + 0x7bf4));
                  if (*(uint *)(param_2 + 0xd) ==
                      (uint)*(ushort *)(*(long *)(lVar15 + 0x7950) + lVar10 * 2))
                  goto code_r0x0020eb24;
                }
                *(uint *)(param_2 + 0xa51) = uVar13;
                *(uint *)((long)param_2 + 0x528c) = uVar13;
              }
            }
          }
        } while ((bVar19) &&
                (iVar12 = *(int *)((long)param_2 + 0x5264), iVar12 < *(int *)(lVar15 + 0x7bec)));
        iVar14 = (int)param_2[0xa4c];
        if (*(int *)(*param_2 + 0x8c64) != 0) {
          ff_er_add_slice(param_2[4],*(undefined4 *)((long)param_2 + 0x526c),(int)param_2[0xa4e],
                          iVar14 + -1,*(undefined4 *)((long)param_2 + 0x5264),0x70);
          iVar14 = (int)param_2[0xa4c];
        }
        if (iStack_50 < iVar14) {
code_r0x0020eed8:
          loop_filter(lVar15,param_2,iStack_50,iVar14);
        }
code_r0x0020eedd:
        *(undefined4 *)((long)param_2 + 0x8c) = uVar4;
        uVar8 = 0;
      }
    }
  }
  return uVar8;
}

