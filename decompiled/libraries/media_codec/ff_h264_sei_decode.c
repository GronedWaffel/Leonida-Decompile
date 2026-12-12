/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ff_h264_sei_decode(long param_1,long *param_2,long param_3,undefined8 param_4)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  ulong uVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  undefined2 uVar14;
  long lVar15;
  byte *pbVar16;
  byte *pbVar17;
  long lVar18;
  uint uVar19;
  byte *pbVar20;
  ulong uVar21;
  byte *pbVar22;
  long lVar23;
  byte *pbStack_90;
  byte *pbStack_88;
  byte *pbStack_80;
  byte *pbStack_78;
  byte *pbStack_70;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  int iStack_58;
  int iStack_54;
  ulong uStack_50;
  long lStack_48;
  long lStack_40;
  long lStack_38;
  
  lVar18 = *param_2;
  if (lVar18 != 0) {
    iVar4 = (int)param_2[1];
    iVar3 = *(int *)((long)param_2 + 0xc) - iVar4;
    if (-8 < iVar3) {
      iVar12 = iVar3 + 7;
      if (-1 < iVar3) {
        iVar12 = iVar3;
      }
      uVar11 = iVar12 >> 3;
      iVar12 = iVar4 + 7;
      if (-1 < iVar4) {
        iVar12 = iVar4;
      }
      iVar4 = 0;
      if (1 < uVar11 && 0x17 < iVar3) {
        iVar12 = iVar12 >> 3;
        lStack_48 = param_1 + 0x100;
        iStack_54 = (int)lVar18 + iVar12 + uVar11;
        iStack_58 = (int)lVar18 + -1 + iVar12 + uVar11;
        lStack_38 = 1 - (iVar12 + lVar18 + (ulong)uVar11);
        iVar4 = 0;
        pbVar6 = (byte *)(lVar18 + iVar12);
        lStack_40 = param_3;
        while (*(short *)pbVar6 != 0) {
          iVar12 = 0;
          iVar3 = iStack_54 - (int)pbVar6;
          lVar18 = 1;
          pbVar16 = pbVar6;
          pbVar17 = pbVar6 + lStack_38;
          uVar11 = iStack_58 - (int)pbVar6;
          pbVar20 = pbVar6;
          do {
            uVar19 = uVar11;
            pbVar10 = pbVar17;
            lVar13 = lVar18;
            pbVar20 = pbVar20 + 1;
            if (iVar3 < 1) {
              return -0x41444e49;
            }
            bVar1 = *pbVar16;
            pbVar16 = pbVar16 + 1;
            iVar3 = iVar3 + -1;
            iVar12 = iVar12 + (uint)bVar1;
            lVar18 = lVar13 + 1;
            pbVar17 = pbVar10 + 1;
            uVar11 = uVar19 - 1;
          } while (bVar1 == 0xff);
          uVar9 = 0;
          do {
            uVar21 = uVar9;
            lVar18 = lVar13;
            if ((int)uVar19 < 1) {
              return -0x41444e49;
            }
            bVar1 = pbVar6[lVar18];
            lVar13 = lVar18 + 1;
            pbVar10 = pbVar10 + 1;
            uVar19 = uVar19 - 1;
            pbVar20 = pbVar20 + 1;
            uVar11 = (int)uVar21 + (uint)bVar1;
            uVar9 = (ulong)uVar11;
          } while (bVar1 == 0xff);
          if (uVar19 < uVar11) {
            av_log(param_4,0x10,&UNK_005af789,iVar12,uVar11,uVar19);
            return -0x41444e49;
          }
          uStack_50 = uVar21;
          if ((int)uVar11 < 0) goto code_r0x001f811e;
          pbStack_90 = pbVar6 + lVar13;
          uVar9 = (ulong)uVar11;
          pbStack_88 = pbStack_90 + uVar9;
          uVar8 = uVar11 * 8;
          if (0xfffffff < uVar11) {
            uVar8 = 0xfffffff8;
          }
          pbStack_70 = pbStack_90;
          uStack_64 = uVar8;
          if (0x7ffffdfe < uVar8) {
            pbStack_70 = (byte *)0x0;
            uStack_64 = 0;
          }
          uStack_60 = uStack_64 + 8;
          uStack_68 = 0;
          if (0x7ffffdfe < uVar8) {
            return -0x41444e49;
          }
          pbVar16 = pbStack_90;
          pbStack_80 = pbStack_90;
          pbStack_78 = pbStack_88;
          if (iVar12 < 6) {
            if (iVar12 == 0) {
              uVar11 = swap_bytes(*(undefined4 *)pbStack_90);
              iVar3 = -0x41444e49;
              uStack_68 = (uint)(byte)ff_golomb_vlc_len[uVar11 >> 0x17];
              if (uStack_60 < (byte)ff_golomb_vlc_len[uVar11 >> 0x17]) {
                uStack_68 = uStack_60;
              }
              if ((byte)ff_ue_golomb_vlc_code[uVar11 >> 0x17] < 0x20) {
                lVar18 = *(long *)(lStack_40 +
                                  (ulong)(uint)(byte)ff_ue_golomb_vlc_code[uVar11 >> 0x17] * 8);
                if (lVar18 != 0) {
                  if ((*(int *)(lVar18 + 0x6ac) != 0) && (0 < *(int *)(lVar18 + 0x6bc))) {
                    iVar3 = *(int *)(lVar18 + 0x7c8);
                    lVar23 = 0;
                    do {
                      if (iVar3 == 0) {
                        uVar8 = 0;
                        uVar11 = uStack_68;
                      }
                      else {
                        lVar15 = swap_bytes(*(undefined8 *)
                                             (pbVar6 + lVar13 + (ulong)(uStack_68 >> 3)));
                        uVar8 = (uint)((ulong)(lVar15 << ((byte)uStack_68 & 7)) >> 0x20) >>
                                (-(char)iVar3 & 0x1fU);
                        uVar11 = iVar3 + uStack_68;
                        if (uStack_60 < iVar3 + uStack_68) {
                          uVar11 = uStack_60;
                        }
                      }
                      *(uint *)(param_1 + 0x194 + lVar23 * 4) = uVar8;
                      iVar3 = *(int *)(lVar18 + 0x7c8);
                      uStack_68 = uVar11 + iVar3;
                      if (uStack_60 < uVar11 + iVar3) {
                        uStack_68 = uStack_60;
                      }
                      lVar23 = lVar23 + 1;
                    } while (lVar23 < *(int *)(lVar18 + 0x6bc));
                  }
                  if ((*(int *)(lVar18 + 0x6b0) != 0) && (0 < *(int *)(lVar18 + 0x6bc))) {
                    iVar3 = *(int *)(lVar18 + 0x7c8);
                    lVar23 = 0;
                    do {
                      if (iVar3 == 0) {
                        uVar8 = 0;
                        uVar11 = uStack_68;
                      }
                      else {
                        lVar15 = swap_bytes(*(undefined8 *)
                                             (pbVar6 + lVar13 + (ulong)(uStack_68 >> 3)));
                        uVar8 = (uint)((ulong)(lVar15 << ((byte)uStack_68 & 7)) >> 0x20) >>
                                (-(char)iVar3 & 0x1fU);
                        uVar11 = iVar3 + uStack_68;
                        if (uStack_60 < iVar3 + uStack_68) {
                          uVar11 = uStack_60;
                        }
                      }
                      *(uint *)(param_1 + 0x194 + lVar23 * 4) = uVar8;
                      iVar3 = *(int *)(lVar18 + 0x7c8);
                      uStack_68 = uVar11 + iVar3;
                      if (uStack_60 < uVar11 + iVar3) {
                        uStack_68 = uStack_60;
                      }
                      lVar23 = lVar23 + 1;
                    } while (lVar23 < *(int *)(lVar18 + 0x6bc));
                  }
                  *(undefined4 *)(param_1 + 400) = 1;
                  goto code_r0x001f7e0f;
                }
                iVar3 = -0x53503ff8;
              }
              av_log(param_4,0x10,&UNK_0059acd1);
code_r0x001f7dec:
              if (iVar3 < 0 && iVar3 != -0x53503ff8) {
                return iVar3;
              }
              pbVar16 = pbStack_90;
              if (iVar3 < 0) {
                iVar4 = iVar3;
              }
            }
            else if (iVar12 == 1) {
              if (0x28 < uVar11) {
                av_log(param_4,0x10,&UNK_005a643a);
                iVar3 = -0x41444e49;
                goto code_r0x001f7dec;
              }
              (*(code *)PTR_memcpy_0058b460)(lStack_48,pbStack_90,uVar9);
              pbStack_90 = pbStack_78;
              *(uint *)(param_1 + 0x128) = uVar11;
              *(undefined4 *)(param_1 + 300) = 1;
              pbVar16 = pbStack_90;
            }
            else {
code_r0x001f7af6:
              iVar3 = ff_h2645_sei_message_decode
                                (param_1,iVar12,0x1b,&pbStack_70,&pbStack_90,param_4);
              if (iVar3 != 1) goto code_r0x001f7dec;
              av_log(param_4,0x30,&UNK_00597660,iVar12);
              pbVar16 = pbStack_90;
            }
          }
          else {
            if (iVar12 == 6) {
              uVar5 = swap_bytes(*(undefined8 *)(pbVar6 + lVar13));
              uVar8 = LZCOUNT((uint)((ulong)uVar5 >> 0x20) | 1);
              uVar11 = uStack_60;
              if (uVar8 < uStack_60) {
                uVar11 = uVar8;
              }
              uStack_68 = uVar8 + 1 + uVar11;
              lVar18 = swap_bytes(*(undefined8 *)(pbStack_90 + (uVar11 >> 3)));
              if (uStack_60 < uStack_68) {
                uStack_68 = uStack_60;
              }
              uVar11 = ((uint)((ulong)(lVar18 << ((byte)uVar11 & 7)) >> 0x20) >>
                       (~(byte)uVar8 & 0x1f)) - 1;
              if (uVar11 < 0x10000) {
                uStack_68 = uStack_68 + 4;
                *(uint *)(param_1 + 0x18c) = uVar11;
                if (uStack_60 < uStack_68) {
                  uStack_68 = uStack_60;
                }
                goto code_r0x001f7e0f;
              }
              av_log(param_4,0x10,&UNK_005acf83,uVar11);
              iVar3 = -0x41444e49;
              goto code_r0x001f7dec;
            }
            if (iVar12 != 0x38) goto code_r0x001f7af6;
            pbVar17 = pbVar6 + lVar13 + uVar9;
            if (uVar11 == 0) {
              *(undefined1 *)(param_1 + 0x214) = 0;
              pbVar16 = pbVar17;
              pbVar22 = pbStack_90;
code_r0x001f7d3b:
              if ((long)(pbStack_90 + (uVar9 - (long)pbVar16)) < 1) {
                *(undefined1 *)(param_1 + 0x215) = 0;
                pbVar16 = pbStack_90 + uVar9;
              }
              else {
                pbVar16 = pbVar22 + 1;
                bVar7 = *pbVar22;
                *(byte *)(param_1 + 0x215) = bVar7;
                if (bVar7 == 3) {
                  if ((long)(pbVar6 + lVar18 + (uVar9 - (long)pbVar22)) < 2) {
                    uVar14 = 0;
                    pbVar16 = pbStack_90 + uVar9;
                  }
                  else {
                    pbVar16 = pbVar22 + 3;
                    uVar14 = swap_bytes(*(undefined2 *)(pbVar22 + 1));
                  }
                  *(undefined2 *)(param_1 + 0x218) = uVar14;
                }
                else if (bVar7 == 2) {
                  if ((long)(pbVar6 + lVar18 + (uVar9 - (long)pbVar22)) < 2) {
                    uVar14 = 0;
                    pbVar16 = pbStack_90 + uVar9;
                  }
                  else {
                    pbVar16 = pbVar22 + 3;
                    uVar14 = swap_bytes(*(undefined2 *)(pbVar22 + 1));
                  }
                  *(undefined2 *)(param_1 + 0x216) = uVar14;
                }
              }
              lVar18 = uVar9 - (long)pbVar16;
              if ((long)(pbStack_90 + lVar18) < 1) {
                bVar7 = 0;
                pbVar22 = pbStack_90 + uVar9;
              }
              else {
                pbVar22 = pbVar16 + 1;
                bVar7 = *pbVar16;
              }
              pbVar20 = pbVar20 + lVar18;
              if (0 < (long)pbVar20) {
                pbVar20 = (byte *)0x1;
              }
              *(byte *)(param_1 + 0x21a) = bVar7;
              if ((long)(pbVar6 + ((lVar13 + lVar18) - (long)pbVar20)) < 1) {
                bVar7 = 0;
                pbVar6 = pbStack_90 + uVar9;
                pbVar20 = pbVar17;
              }
              else {
                pbVar6 = pbVar22 + 1;
                bVar7 = *pbVar22;
                pbVar20 = pbVar6;
              }
              *(byte *)(param_1 + 0x21b) = bVar7;
              if ((long)(pbStack_90 + (uVar9 - (long)pbVar20)) < 1) {
                bVar7 = 0;
                pbVar20 = pbStack_90 + uVar9;
              }
              else {
                pbVar20 = pbVar6 + 1;
                bVar7 = *pbVar6;
                pbVar17 = pbVar20;
              }
              *(byte *)(param_1 + 0x21c) = bVar7;
              if ((long)(pbStack_90 + (uVar9 - (long)pbVar17)) < 1) {
                *(undefined1 *)(param_1 + 0x21d) = 0;
                pbVar16 = pbStack_88;
              }
              else {
                *(byte *)(param_1 + 0x21d) = *pbVar20;
                pbVar16 = pbVar20 + 1;
              }
            }
            else {
              bVar7 = pbVar6[lVar13];
              *(byte *)(param_1 + 0x214) = bVar7;
              if (bVar7 == 1) {
                if (uVar11 == 1) {
                  bVar7 = 0;
                  pbVar20 = pbStack_90 + 1;
                }
                else {
                  pbVar20 = pbVar6 + lVar18 + 3;
                  bVar7 = pbVar6[lVar18 + 2];
                  pbVar17 = pbVar20;
                }
                *(byte *)(param_1 + 0x21e) = bVar7;
                if ((long)(pbStack_90 + (uVar9 - (long)pbVar17)) < 2) {
                  *(undefined2 *)(param_1 + 0x220) = 0;
                  pbVar16 = pbStack_88;
                }
                else {
                  uVar14 = swap_bytes(*(undefined2 *)pbVar20);
                  *(undefined2 *)(param_1 + 0x220) = uVar14;
                  pbVar16 = pbVar20 + 2;
                }
              }
              else {
                pbVar16 = pbVar6 + lVar18 + 2;
                if (bVar7 == 0) {
                  pbVar16 = pbVar6 + lVar18 + 2;
                  pbVar22 = pbVar6 + lVar18 + 2;
                  goto code_r0x001f7d3b;
                }
              }
            }
          }
code_r0x001f7e0f:
          pbStack_90 = pbVar16;
          if ((int)(uStack_64 - uStack_68) < 0) {
            av_log(param_4,0x18,&UNK_005a2cd4,iVar12,-(uStack_64 - uStack_68));
          }
          if (-(long)(pbVar10 + uVar9) < 2) {
            return iVar4;
          }
          pbVar6 = pbStack_78;
          if ((int)(uVar19 - ((int)uStack_50 + (uint)bVar1)) < 3) {
            return iVar4;
          }
        }
      }
      return iVar4;
    }
  }
code_r0x001f811e:
  av_log(0,0,&UNK_0058c017,&UNK_0059519e,&UNK_005af754,0x8d);
  (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}

