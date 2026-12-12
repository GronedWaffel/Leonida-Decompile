/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ff_h264_execute_ref_pic_marking(long param_1)

{
  uint *puVar1;
  byte *pbVar2;
  int *piVar3;
  undefined8 *puVar4;
  long lVar5;
  code *pcVar6;
  sbyte sVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  byte bVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
  uint uVar19;
  uint uVar20;
  long *plVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  undefined1 auVar25 [32];
  uint uStack_74;
  
  if (*(long *)(param_1 + 0x8520) == 0) {
    av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_00591bf8);
    uStack_74 = 0xbebbb1b7;
    goto code_r0x001f645a;
  }
  if (*(int *)(param_1 + 0x8be4) == 0) {
    lVar12 = (long)*(int *)(param_1 + 0x8bec);
    uVar9 = 0;
    if ((lVar12 != 0) &&
       (*(int *)(*(long *)(param_1 + 0x8520) + 0x30) <=
        *(int *)(param_1 + 0x8be8) + *(int *)(param_1 + 0x8bec))) {
      if (*(int *)(param_1 + 0x795c) == 3) {
        *(undefined4 *)(param_1 + 35000) = 1;
        lVar18 = 0x88bc;
        iVar10 = *(int *)(*(long *)(param_1 + 0x85d0 + lVar12 * 8) + 0x94);
        uVar9 = 1;
      }
      else {
        if ((*(int *)(param_1 + 0x7960) == 0) && (*(int *)(*(long *)(param_1 + 0x6f50) + 700) != 0))
        goto code_r0x001f56d8;
        *(undefined4 *)(param_1 + 35000) = 1;
        lVar18 = 0x88c8;
        iVar10 = *(int *)(*(long *)(param_1 + 0x85d0 + lVar12 * 8) + 0x94);
        *(int *)(param_1 + 0x88bc) = iVar10 * 2;
        iVar10 = iVar10 * 2 + 1;
        uVar9 = 2;
        *(undefined4 *)(param_1 + 0x88c4) = 1;
      }
      *(int *)(param_1 + lVar18) = iVar10;
    }
code_r0x001f56d8:
    *(uint *)(param_1 + 0x8bdc) = uVar9;
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x8bdc);
  }
  if ((uVar9 == 0 & *(byte *)(*(long *)(param_1 + 8) + 0x20d) >> 3) == 1) {
    uStack_74 = 0;
    av_log(*(long *)(param_1 + 8),0x30,&UNK_005a9a3e);
    if (*(int *)(param_1 + 0x8bec) == 0) goto code_r0x001f6040;
code_r0x001f5fe6:
    lVar12 = *(long *)(param_1 + 0x6f50);
    if (*(long *)(param_1 + 0x85d8) != lVar12) {
      iVar10 = *(int *)(lVar12 + 0xa0);
      goto joined_r0x001f604e;
    }
    *(uint *)(lVar12 + 700) = *(uint *)(lVar12 + 700) | *(uint *)(param_1 + 0x795c);
  }
  else {
    if (0 < (int)uVar9) {
      auVar25._4_4_ = _UNK_005e4a4c;
      auVar25._0_4_ = _UNK_005e4a4c;
      auVar25._8_4_ = _UNK_005e4a4c;
      auVar25._12_4_ = _UNK_005e4a4c;
      auVar25._16_4_ = _UNK_005e4a4c;
      auVar25._20_4_ = _UNK_005e4a4c;
      auVar25._24_4_ = _UNK_005e4a4c;
      auVar25._28_4_ = _UNK_005e4a4c;
      uVar24 = 0;
      uStack_74 = 0;
      bVar8 = true;
code_r0x001f57a1:
      lVar12 = param_1 + 35000;
      if ((*(byte *)(*(long *)(param_1 + 8) + 0x20d) & 8) != 0) {
        av_log(*(long *)(param_1 + 8),0x30,&UNK_005ae3a0,*(undefined4 *)(lVar12 + uVar24 * 0xc),
               *(undefined4 *)(param_1 + 0x88bc + uVar24 * 0xc),
               *(undefined4 *)(param_1 + 0x88c0 + uVar24 * 0xc));
      }
      iVar10 = *(int *)(lVar12 + uVar24 * 0xc);
      if (5 < iVar10 - 1U) {
        av_log(0,0,&UNK_0058c017,&UNK_005a5e5e,&UNK_005a192d,0x2dc);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      piVar3 = (int *)(lVar12 + uVar24 * 0xc);
      switch(iVar10) {
      default:
        uVar14 = piVar3[1];
        uVar20 = *(uint *)(param_1 + 0x795c);
        uVar19 = uVar14;
        uVar16 = 0;
        if (uVar20 != 3) {
          uVar19 = (int)uVar14 >> 1;
          uVar16 = uVar20 ^ 3;
          if ((uVar14 & 1) == 0) {
            uVar16 = uVar20;
          }
        }
        iVar13 = *(int *)(param_1 + 0x8bec);
        if (0 < iVar13) {
          uVar23 = 0;
          do {
            lVar12 = *(long *)(param_1 + 0x85d8 + uVar23 * 8);
            if ((*(byte *)(*(long *)(param_1 + 8) + 0x20d) & 8) != 0) {
              av_log(*(long *)(param_1 + 8),0x30,&UNK_005963b8,uVar23 & 0xffffffff,
                     *(undefined4 *)(lVar12 + 0x94),lVar12);
            }
            if (*(uint *)(lVar12 + 0x94) == uVar19) {
              if (*piVar3 == 1) {
                if ((*(byte *)(*(long *)(param_1 + 8) + 0x20d) & 8) != 0) {
                  av_log(*(long *)(param_1 + 8),0x30,&UNK_00591c06,piVar3[1],
                         *(undefined4 *)(param_1 + 0x8bec));
                }
                remove_short(param_1,uVar19,uVar16);
                goto code_r0x001f578c;
              }
              lVar11 = (long)piVar3[2];
              lVar18 = *(long *)(param_1 + 0x86d8 + lVar11 * 8);
              if ((lVar18 == lVar12) || (lVar18 == 0)) goto code_r0x001f5d44;
              *(undefined4 *)(lVar18 + 700) = 0;
              plVar21 = (long *)(param_1 + 0x87e0);
              lVar5 = *(long *)(param_1 + 0x87d8);
              goto joined_r0x001f5cdc;
            }
            iVar13 = *(int *)(param_1 + 0x8bec);
            uVar23 = uVar23 + 1;
          } while ((long)uVar23 < (long)iVar13);
          iVar10 = *piVar3;
        }
        if (((iVar10 != 3) ||
            (lVar12 = *(long *)(param_1 + 0x86d8 + (long)piVar3[2] * 8), lVar12 == 0)) ||
           (*(uint *)(lVar12 + 0x94) != uVar19)) {
          av_log(*(undefined8 *)(param_1 + 8),(uint)(iVar13 == 0) << 5 | 0x10,&UNK_0059c005);
          uStack_74 = 0xbebbb1b7;
        }
        break;
      case 2:
        uVar14 = piVar3[2];
        uVar20 = *(uint *)(param_1 + 0x795c);
        uVar19 = uVar14;
        uVar16 = 0;
        if (uVar20 != 3) {
          uVar19 = (int)uVar14 >> 1;
          uVar16 = uVar20 ^ 3;
          if ((uVar14 & 1) == 0) {
            uVar16 = uVar20;
          }
        }
        lVar12 = *(long *)(param_1 + 0x86d8 + (long)(int)uVar19 * 8);
        if (lVar12 == 0) {
          if ((*(byte *)(*(long *)(param_1 + 8) + 0x20d) & 8) != 0) {
            av_log(*(long *)(param_1 + 8),0x30,&UNK_0058fca4);
          }
        }
        else {
          puVar1 = (uint *)(lVar12 + 700);
          *puVar1 = *puVar1 & uVar16;
          if (*puVar1 == 0) {
            lVar18 = *(long *)(param_1 + 0x87d8);
            plVar21 = (long *)(param_1 + 0x87e0);
            while (lVar18 != 0) {
              if (lVar12 == lVar18) {
                *(undefined4 *)(lVar12 + 700) = 4;
                break;
              }
              lVar18 = *plVar21;
              plVar21 = plVar21 + 1;
            }
            *(undefined4 *)(lVar12 + 0xa0) = 0;
            *(undefined8 *)(param_1 + 0x86d8 + (long)(int)uVar19 * 8) = 0;
            *(int *)(param_1 + 0x8be8) = *(int *)(param_1 + 0x8be8) + -1;
          }
        }
        break;
      case 4:
        lVar12 = (long)piVar3[2];
        if (lVar12 < 0x10) {
          do {
            lVar18 = *(long *)(param_1 + 0x86d8 + lVar12 * 8);
            if (lVar18 != 0) {
              *(undefined4 *)(lVar18 + 700) = 0;
              lVar11 = *(long *)(param_1 + 0x87d8);
              plVar21 = (long *)(param_1 + 0x87e0);
              while (lVar11 != 0) {
                if (lVar18 == lVar11) {
                  *(undefined4 *)(lVar18 + 700) = 4;
                  break;
                }
                lVar11 = *plVar21;
                plVar21 = plVar21 + 1;
              }
              *(undefined4 *)(lVar18 + 0xa0) = 0;
              *(undefined8 *)(param_1 + 0x86d8 + lVar12 * 8) = 0;
              *(int *)(param_1 + 0x8be8) = *(int *)(param_1 + 0x8be8) + -1;
            }
            lVar12 = lVar12 + 1;
          } while ((int)lVar12 != 0x10);
        }
        break;
      case 5:
        uVar23 = (ulong)*(uint *)(param_1 + 0x8bec);
        if (*(uint *)(param_1 + 0x8bec) != 0) {
code_r0x001f5a25:
          iVar10 = *(int *)(*(long *)(param_1 + 0x85d8) + 0x94);
          if ((*(byte *)(*(long *)(param_1 + 8) + 0x20d) & 8) != 0) {
            av_log(*(long *)(param_1 + 8),0x30,&UNK_005acf69,iVar10);
            uVar23 = (ulong)*(uint *)(param_1 + 0x8bec);
          }
          if (0 < (int)uVar23) {
            uVar22 = 0;
            do {
              lVar12 = *(long *)(param_1 + 0x85d8 + uVar22 * 8);
              if ((*(byte *)(*(long *)(param_1 + 8) + 0x20d) & 8) != 0) {
                av_log(*(long *)(param_1 + 8),0x30,&UNK_005963b8,uVar22 & 0xffffffff,
                       *(undefined4 *)(lVar12 + 0x94),lVar12);
              }
              if (*(int *)(lVar12 + 0x94) == iVar10) {
                *(undefined4 *)(lVar12 + 700) = 0;
                plVar21 = (long *)(param_1 + 0x87e0);
                lVar18 = *(long *)(param_1 + 0x87d8);
                goto joined_r0x001f5aec;
              }
              uVar23 = (ulong)*(int *)(param_1 + 0x8bec);
              uVar22 = uVar22 + 1;
            } while ((long)uVar22 < (long)uVar23);
          }
          goto code_r0x001f5a20;
        }
code_r0x001f5a02:
        lVar12 = 0;
        do {
          lVar18 = *(long *)(param_1 + 0x86d8 + lVar12 * 8);
          if (lVar18 != 0) {
            *(undefined4 *)(lVar18 + 700) = 0;
            lVar11 = *(long *)(param_1 + 0x87d8);
            plVar21 = (long *)(param_1 + 0x87e0);
            while (lVar11 != 0) {
              if (lVar18 == lVar11) {
                *(undefined4 *)(lVar18 + 700) = 4;
                break;
              }
              lVar11 = *plVar21;
              plVar21 = plVar21 + 1;
            }
            *(undefined4 *)(lVar18 + 0xa0) = 0;
            *(undefined8 *)(param_1 + 0x86d8 + lVar12 * 8) = 0;
            *(int *)(param_1 + 0x8be8) = *(int *)(param_1 + 0x8be8) + -1;
          }
          lVar12 = lVar12 + 1;
        } while (lVar12 != 0x10);
        lVar12 = *(long *)(param_1 + 0x6f50);
        *(undefined4 *)(lVar12 + 0x94) = 0;
        *(undefined4 *)(param_1 + 0x854c) = 0;
        *(undefined4 *)(param_1 + 0x8be0) = 1;
        *(undefined4 *)(lVar12 + 0x98) = 1;
        *(undefined1 (*) [32])(param_1 + 0x8868) = auVar25;
        *(undefined1 (*) [32])(param_1 + 0x8888) = auVar25;
        break;
      case 6:
        goto code_r0x001f5db0;
      }
      goto code_r0x001f578c;
    }
    uStack_74 = 0;
    iVar10 = *(int *)(param_1 + 0x8bec);
joined_r0x001f603e:
    if (iVar10 != 0) goto code_r0x001f5fe6;
code_r0x001f6040:
    lVar12 = *(long *)(param_1 + 0x6f50);
    iVar10 = *(int *)(lVar12 + 0xa0);
joined_r0x001f604e:
    if (iVar10 == 0) {
      lVar12 = remove_short(param_1,*(undefined4 *)(lVar12 + 0x94),0);
      if (lVar12 != 0) {
        av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005a6410);
        uStack_74 = 0xbebbb1b7;
      }
      if ((long)*(int *)(param_1 + 0x8bec) == 0) {
        iVar10 = 1;
      }
      else {
        (*(code *)PTR_memmove_0058b670)
                  (param_1 + 0x85e0,param_1 + 0x85d8,(long)*(int *)(param_1 + 0x8bec) << 3);
        iVar10 = *(int *)(param_1 + 0x8bec) + 1;
      }
      *(long *)(param_1 + 0x85d8) = *(long *)(param_1 + 0x6f50);
      *(int *)(param_1 + 0x8bec) = iVar10;
      puVar1 = (uint *)(*(long *)(param_1 + 0x6f50) + 700);
      *puVar1 = *puVar1 | *(uint *)(param_1 + 0x795c);
    }
    else {
      av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005abd25);
      uStack_74 = 0xbebbb1b7;
    }
  }
code_r0x001f60d8:
  iVar13 = *(int *)(param_1 + 0x8bec);
  iVar10 = *(int *)(*(long *)(param_1 + 0x8520) + 0x30);
  iVar17 = 1;
  if (1 < iVar10) {
    iVar17 = iVar10;
  }
  if (iVar17 < iVar13 + *(int *)(param_1 + 0x8be8)) {
    av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_0058fcbe);
    iVar10 = *(int *)(param_1 + 0x8be8);
    if (*(int *)(param_1 + 0x8bec) != 0 || iVar10 == 0) {
      remove_short(param_1,*(undefined4 *)
                            (*(long *)(param_1 + 0x85d0 + (long)*(int *)(param_1 + 0x8bec) * 8) +
                            0x94),0);
      iVar13 = *(int *)(param_1 + 0x8bec);
      uStack_74 = 0xbebbb1b7;
      goto code_r0x001f617e;
    }
    lVar12 = *(long *)(param_1 + 0x86d8);
    if (lVar12 == 0) {
      lVar12 = *(long *)(param_1 + 0x86e0);
      lVar18 = 1;
      if (lVar12 != 0) goto code_r0x001f630e;
      lVar12 = *(long *)(param_1 + 0x86e8);
      lVar18 = 2;
      if (lVar12 != 0) goto code_r0x001f630e;
      lVar12 = *(long *)(param_1 + 0x86f0);
      lVar18 = 3;
      if (lVar12 != 0) goto code_r0x001f630e;
      lVar12 = *(long *)(param_1 + 0x86f8);
      lVar18 = 4;
      if (lVar12 != 0) goto code_r0x001f630e;
      lVar12 = *(long *)(param_1 + 0x8700);
      lVar18 = 5;
      if (lVar12 != 0) goto code_r0x001f630e;
      lVar12 = *(long *)(param_1 + 0x8708);
      lVar18 = 6;
      if (lVar12 != 0) goto code_r0x001f630e;
      lVar12 = *(long *)(param_1 + 0x8710);
      lVar18 = 7;
      if (lVar12 != 0) goto code_r0x001f630e;
      lVar12 = *(long *)(param_1 + 0x8718);
      lVar18 = 8;
      if (lVar12 != 0) goto code_r0x001f630e;
      lVar12 = *(long *)(param_1 + 0x8720);
      lVar18 = 9;
      if (lVar12 != 0) goto code_r0x001f630e;
      lVar12 = *(long *)(param_1 + 0x8728);
      lVar18 = 10;
      if (lVar12 != 0) goto code_r0x001f630e;
      lVar12 = *(long *)(param_1 + 0x8730);
      lVar18 = 0xb;
      if (lVar12 != 0) goto code_r0x001f630e;
      lVar12 = *(long *)(param_1 + 0x8738);
      lVar18 = 0xc;
      if (lVar12 != 0) goto code_r0x001f630e;
      lVar12 = *(long *)(param_1 + 0x8740);
      lVar18 = 0xd;
      if (lVar12 != 0) goto code_r0x001f630e;
      lVar12 = *(long *)(param_1 + 0x8748);
      lVar18 = 0xe;
      if (lVar12 != 0) goto code_r0x001f630e;
      lVar12 = *(long *)(param_1 + 0x8750);
      lVar18 = 0xf;
      if (lVar12 != 0) goto code_r0x001f630e;
      lVar12 = *(long *)(param_1 + 0x8758);
      if (lVar12 != 0) {
        puVar4 = (undefined8 *)(param_1 + 0x8758);
        *(undefined4 *)(lVar12 + 700) = 0;
        lVar18 = *(long *)(param_1 + 0x87d8);
        goto joined_r0x001f65cd;
      }
    }
    else {
      lVar18 = 0;
code_r0x001f630e:
      puVar4 = (undefined8 *)(param_1 + 0x86d8 + lVar18 * 8);
      *(undefined4 *)(lVar12 + 700) = 0;
      lVar18 = *(long *)(param_1 + 0x87d8);
joined_r0x001f65cd:
      if (lVar18 != 0) {
        plVar21 = (long *)(param_1 + 0x87e0);
        do {
          if (lVar12 == lVar18) {
            *(undefined4 *)(lVar12 + 700) = 4;
            break;
          }
          lVar18 = *plVar21;
          plVar21 = plVar21 + 1;
        } while (lVar18 != 0);
      }
      *(undefined4 *)(lVar12 + 0xa0) = 0;
      *puVar4 = 0;
      *(int *)(param_1 + 0x8be8) = iVar10 + -1;
    }
    uStack_74 = 0xbebbb1b7;
  }
  else {
code_r0x001f617e:
    if (0 < iVar13) {
      lVar12 = 0;
      do {
        lVar18 = *(long *)(param_1 + 0x85d8 + lVar12 * 8);
        if ((*(int *)(lVar18 + 0x2c4) != 0) &&
           (iVar10 = *(int *)(lVar18 + 0x94),
           bVar15 = (byte)*(undefined4 *)(*(long *)(param_1 + 0x8520) + 0x14),
           sVar7 = (bVar15 < 0x21) * (' ' - bVar15),
           *(int *)(*(long *)(param_1 + 0x8520) + 0x30) <
           (int)((uint)(*(int *)(*(long *)(param_1 + 0x6f50) + 0x94) - iVar10 << sVar7) >> sVar7)))
        {
          remove_short(param_1,iVar10,0);
          iVar13 = *(int *)(param_1 + 0x8bec);
        }
        lVar12 = lVar12 + 1;
      } while (lVar12 < iVar13);
    }
  }
  if (((*(byte *)(*(long *)(param_1 + 8) + 0x20d) & 8) != 0) &&
     (av_log(*(long *)(param_1 + 8),0x30,&UNK_00591c55), *(int *)(param_1 + 0x8bec) != 0)) {
    uVar24 = 0;
    do {
      puVar4 = *(undefined8 **)(param_1 + 0x85d8 + uVar24 * 8);
      av_log(*(undefined8 *)(param_1 + 8),0x30,&UNK_0059e03a,uVar24 & 0xffffffff,
             *(undefined4 *)((long)puVar4 + 0x94),*(undefined4 *)(puVar4 + 0x12),
             *(undefined8 *)*puVar4);
      uVar24 = uVar24 + 1;
    } while (uVar24 < *(uint *)(param_1 + 0x8bec));
  }
  print_long_term(param_1);
  uVar9 = 0;
  lVar12 = 0;
  uVar14 = 0;
  do {
    lVar18 = *(long *)(param_1 + 0x7d18 + lVar12 * 8);
    if (lVar18 != 0) {
      if (uVar9 <= *(uint *)(lVar18 + 0x18)) {
        uVar9 = *(uint *)(lVar18 + 0x18);
      }
      if (uVar14 <= *(uint *)(lVar18 + 0x1c)) {
        uVar14 = *(uint *)(lVar18 + 0x1c);
      }
    }
    lVar12 = lVar12 + 1;
  } while (lVar12 != 0x100);
  if (-1 < (int)uStack_74) {
    uVar20 = 0;
    uStack_74 = 0;
    if (((*(int *)(param_1 + 0x8be8) == 0) &&
        ((*(int *)(param_1 + 0x8bec) < 3 ||
         ((((int)uVar14 < 2 && (int)uVar9 < 3 && (*(int *)(*(long *)(param_1 + 8) + 0xac) != 0)) ||
          ((int)uVar9 <= (int)((*(int *)(param_1 + 0x795c) != 3) + 1) && (int)uVar14 < 2)))))) &&
       (((uStack_74 = uVar20,
         (int)uVar9 <=
         (int)((*(int *)(param_1 + 0x795c) == 3 ^ 3) + (uint)(*(int *)(param_1 + 0x8c04) == 0) * 2)
         && (*(int *)(**(long **)(param_1 + 0x6f50) + 0x78) == 1)) &&
        (pbVar2 = (byte *)(*(long **)(param_1 + 0x6f50) + 0x58), *pbVar2 = *pbVar2 | 4,
        *(int *)(*(long *)(param_1 + 8) + 0xac) == 0)))) {
      *(byte *)(param_1 + 0x8c00) = *(byte *)(param_1 + 0x8c00) | 4;
    }
  }
code_r0x001f645a:
  return (*(int *)(*(long *)(param_1 + 8) + 0x210) << 0x1c) >> 0x1f & uStack_74;
code_r0x001f5db0:
  if (*(long *)(param_1 + 0x85d8) == *(long *)(param_1 + 0x6f50)) {
    av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005a3d24);
    *(undefined8 *)(param_1 + 0x85d8) = 0;
    lVar12 = (long)*(int *)(param_1 + 0x8bec) + -1;
    iVar10 = (int)lVar12;
    *(int *)(param_1 + 0x8bec) = iVar10;
    if (iVar10 != 0) {
      (*(code *)PTR_memmove_0058b670)(param_1 + 0x85d8,param_1 + 0x85e0,lVar12 * 8);
    }
  }
  lVar12 = *(long *)(param_1 + 0x6f50);
  if (*(int *)(lVar12 + 0xa0) != 0) {
    uVar23 = 0;
    do {
      lVar12 = *(long *)(param_1 + 0x86d8 + uVar23 * 8);
      if (lVar12 == *(long *)(param_1 + 0x6f50)) {
        if (uVar23 != (uint)piVar3[2]) {
          av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_0059c020);
          lVar12 = *(long *)(param_1 + 0x86d8 + uVar23 * 8);
        }
        if (lVar12 != 0) {
          *(undefined4 *)(lVar12 + 700) = 0;
          lVar18 = *(long *)(param_1 + 0x87d8);
          plVar21 = (long *)(param_1 + 0x87e0);
          while (lVar18 != 0) {
            if (lVar12 == lVar18) {
              *(undefined4 *)(lVar12 + 700) = 4;
              break;
            }
            lVar18 = *plVar21;
            plVar21 = plVar21 + 1;
          }
          *(undefined4 *)(lVar12 + 0xa0) = 0;
          *(undefined8 *)(param_1 + 0x86d8 + uVar23 * 8) = 0;
          *(int *)(param_1 + 0x8be8) = *(int *)(param_1 + 0x8be8) + -1;
        }
      }
      uVar23 = uVar23 + 1;
    } while (uVar23 != 0x20);
    lVar12 = *(long *)(param_1 + 0x6f50);
  }
  lVar11 = (long)piVar3[2];
  lVar18 = *(long *)(param_1 + 0x86d8 + lVar11 * 8);
  if (lVar18 != lVar12) {
    if (*(int *)(lVar12 + 0xa0) != 0) {
      av_log(0,0,&UNK_0058c017,&UNK_005aad1c,&UNK_005a192d,0x2bf);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    if (lVar18 == 0) {
      iVar10 = *(int *)(param_1 + 0x8be8) + 1;
    }
    else {
      *(undefined4 *)(lVar18 + 700) = 0;
      lVar12 = *(long *)(param_1 + 0x87d8);
      plVar21 = (long *)(param_1 + 0x87e0);
      while (lVar12 != 0) {
        if (lVar18 == lVar12) {
          *(undefined4 *)(lVar18 + 700) = 4;
          break;
        }
        lVar12 = *plVar21;
        plVar21 = plVar21 + 1;
      }
      *(undefined4 *)(lVar18 + 0xa0) = 0;
      *(undefined8 *)(param_1 + 0x86d8 + lVar11 * 8) = 0;
      iVar10 = *(int *)(param_1 + 0x8be8);
      lVar12 = *(long *)(param_1 + 0x6f50);
    }
    *(long *)(param_1 + 0x86d8 + lVar11 * 8) = lVar12;
    *(undefined4 *)(lVar12 + 0xa0) = 1;
    *(int *)(param_1 + 0x8be8) = iVar10;
    lVar12 = *(long *)(param_1 + 0x6f50);
  }
  uVar24 = uVar24 + 1;
  *(uint *)(lVar12 + 700) = *(uint *)(lVar12 + 700) | *(uint *)(param_1 + 0x795c);
  bVar8 = false;
  if (uVar24 == uVar9) goto code_r0x001f60d8;
  goto code_r0x001f57a1;
joined_r0x001f5aec:
  if (lVar18 == 0) goto code_r0x001f5b0e;
  if (lVar12 == lVar18) {
    *(undefined4 *)(lVar12 + 700) = 4;
    goto code_r0x001f5b0e;
  }
  lVar18 = *plVar21;
  plVar21 = plVar21 + 1;
  goto joined_r0x001f5aec;
code_r0x001f5b0e:
  *(undefined8 *)(param_1 + 0x85d8 + uVar22 * 8) = 0;
  iVar10 = *(int *)(param_1 + 0x8bec);
  iVar13 = iVar10 + -1;
  *(int *)(param_1 + 0x8bec) = iVar13;
  if (iVar13 == 0) goto code_r0x001f5a02;
  (*(code *)PTR_memmove_0058b670)
            (param_1 + 0x85d8 + uVar22 * 8,param_1 + 0x85e0 + uVar22 * 8,
             ((long)iVar10 - uVar22) * 8 + -8);
  uVar23 = (ulong)*(uint *)(param_1 + 0x8bec);
code_r0x001f5a20:
  if ((int)uVar23 == 0) goto code_r0x001f5a02;
  goto code_r0x001f5a25;
joined_r0x001f5cdc:
  if (lVar5 == 0) goto code_r0x001f5d28;
  if (lVar18 == lVar5) {
    *(undefined4 *)(lVar18 + 700) = 4;
    goto code_r0x001f5d28;
  }
  lVar5 = *plVar21;
  plVar21 = plVar21 + 1;
  goto joined_r0x001f5cdc;
code_r0x001f5d28:
  *(undefined4 *)(lVar18 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0x86d8 + lVar11 * 8) = 0;
  *(int *)(param_1 + 0x8be8) = *(int *)(param_1 + 0x8be8) + -1;
code_r0x001f5d44:
  *(undefined8 *)(param_1 + 0x85d8 + uVar23 * 8) = 0;
  iVar10 = *(int *)(param_1 + 0x8bec);
  iVar13 = iVar10 + -1;
  *(int *)(param_1 + 0x8bec) = iVar13;
  if (iVar13 != 0) {
    (*(code *)PTR_memmove_0058b670)
              (param_1 + 0x85d8 + uVar23 * 8,param_1 + 0x85e0 + uVar23 * 8,
               ((long)iVar10 - uVar23) * 8 + -8);
    lVar11 = (long)piVar3[2];
  }
  *(long *)(param_1 + 0x86d8 + lVar11 * 8) = lVar12;
  *(undefined4 *)(lVar12 + 0xa0) = 1;
  *(int *)(param_1 + 0x8be8) = *(int *)(param_1 + 0x8be8) + 1;
code_r0x001f578c:
  uVar24 = uVar24 + 1;
  if (uVar24 == uVar9) {
    if (bVar8) {
      iVar10 = *(int *)(param_1 + 0x8bec);
      goto joined_r0x001f603e;
    }
    goto code_r0x001f60d8;
  }
  goto code_r0x001f57a1;
}

