/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong ff_h2645_packet_split
                (long *param_1,int *param_2,uint param_3,undefined8 param_4,uint param_5,int param_6
                ,uint param_7)

{
  long *plVar1;
  byte *pbVar2;
  byte bVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  undefined *puVar14;
  uint uVar15;
  ulong uVar16;
  long *plVar17;
  byte bVar18;
  undefined4 uVar19;
  uint uVar20;
  int iVar21;
  byte *pbVar22;
  undefined1 *puVar23;
  int iVar24;
  ulong uVar25;
  long lVar26;
  uint uVar27;
  ulong uVar28;
  int *piVar29;
  bool bVar30;
  undefined1 auVar31 [16];
  uint uStack_d4;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [32];
  
  if ((param_2 == (int *)0x0) || (uVar25 = (ulong)param_3, (int)param_3 < 0)) {
    av_log(0,0,&UNK_0058c017,&UNK_0059519e,&UNK_005af754,0x8d);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  plVar1 = param_1 + 1;
  uVar15 = (param_7 & 2 ^ 2) * 0x20000 + param_3;
  if (uVar15 < 0x7fffffc0) {
    uVar7 = uVar15 + 0x40;
    if ((*(uint *)(param_1 + 3) < uVar7) ||
       ((param_1[2] != 0 && (iVar8 = av_buffer_is_writable(), iVar8 == 0)))) {
      uVar7 = (uVar7 >> 4) + uVar7;
      uVar15 = 0x7fffffdf;
      if (uVar7 < 0x7fffffdf) {
        uVar15 = uVar7;
      }
      iVar8 = uVar15 + 0x20;
      if (param_1[2] == 0) {
        av_free(*plVar1);
      }
      else {
        av_buffer_unref();
      }
      lVar26 = av_mallocz(iVar8);
      *plVar1 = lVar26;
      if (lVar26 != 0) {
        *(int *)(param_1 + 3) = iVar8;
        if ((param_7 & 4) == 0) goto code_r0x00203250;
        lVar26 = av_buffer_create(lVar26,iVar8,0,0,0);
        param_1[2] = lVar26;
        if (lVar26 != 0) goto code_r0x002031fa;
      }
      goto code_r0x00203127;
    }
    lVar26 = *plVar1;
    if (lVar26 == 0) {
      av_log(0,0,&UNK_0058c017,&UNK_005a04ff,&UNK_0059f4aa,0x1ea);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    *(undefined1 (*) [32])(lVar26 + 0x20 + (ulong)uVar15) = ZEXT1232(ZEXT812(0));
    *(undefined1 (*) [32])(lVar26 + (ulong)uVar15) = ZEXT1232(ZEXT812(0));
  }
  else {
code_r0x00203127:
    *(undefined4 *)(param_1 + 3) = 0;
    if (param_1[2] != 0) {
      av_buffer_unref(param_1 + 2);
      *plVar1 = 0;
      return 0xfffffff4;
    }
    av_freep(plVar1);
  }
code_r0x002031fa:
  if (*plVar1 == 0) {
    return 0xfffffff4;
  }
code_r0x00203250:
  uVar16 = (ulong)param_5;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  if (3 < param_3) {
    uStack_d4 = 0;
    if ((param_7 & 1) == 0) {
      uStack_d4 = param_3;
    }
    uVar15 = (param_6 == 0xac) + 1;
    uVar9 = uVar25;
    uVar28 = uVar25;
    piVar29 = param_2;
    do {
      iVar8 = (int)param_2;
      uVar7 = (int)piVar29 - iVar8;
      if (uStack_d4 == uVar7) {
        iVar24 = (int)uVar9;
        iVar21 = iVar24 - param_5;
        if (iVar21 == 0 || iVar24 < (int)param_5) {
          return 0xbebbb1b7;
        }
        uVar27 = 0;
        uVar7 = 0;
        if ((int)param_5 < 1) {
          param_5 = 0;
        }
        else {
          uVar9 = 0;
          do {
            pbVar2 = (byte *)((long)piVar29 + uVar9);
            uVar9 = uVar9 + 1;
            uVar27 = (uint)*pbVar2 | uVar27 << 8;
          } while (uVar16 != uVar9);
          uVar7 = uVar27;
          if (0 < (int)uVar27) {
            if (iVar21 < (int)uVar27) goto code_r0x00203a20;
            if ((long)uVar16 <= (long)uVar28) {
              uVar28 = uVar16;
            }
            lVar26 = (long)piVar29 + uVar28;
            uStack_d4 = ((int)lVar26 - iVar8) + uVar27;
            goto code_r0x00203448;
          }
        }
        iVar21 = iVar24 - param_5;
code_r0x00203a20:
        av_log(param_4,0x10,&UNK_005af88e,uVar7,iVar21);
        return 0xbebbb1b7;
      }
      if ((int)uStack_d4 < (int)uVar7) {
        av_log(param_4,0x18,&UNK_005a7770);
      }
      uVar9 = (long)param_2 + (long)(int)uStack_d4;
      lVar26 = uVar9 - (long)piVar29;
      uVar7 = (uint)lVar26;
      if ((long)piVar29 + 3U < uVar9) {
        lVar10 = 0;
        do {
          if (((*(char *)((long)piVar29 + lVar10) == '\0') &&
              (*(char *)((long)piVar29 + lVar10 + 1) == '\0')) &&
             (lVar12 = lVar10, *(char *)((long)piVar29 + lVar10 + 2) == '\x01')) break;
          lVar10 = lVar10 + 1;
          lVar12 = lVar26 + 0xfffffffd;
        } while ((long)param_2 + (((long)(int)uStack_d4 + -3) - (long)piVar29) != lVar10);
        uVar7 = (int)lVar12 + 3;
      }
      uVar9 = (ulong)uVar7;
      if ((long)uVar28 < (long)(ulong)uVar7) {
        uVar9 = uVar28;
      }
      lVar26 = (long)piVar29 + uVar9;
      uVar9 = (long)param_2 + (uVar25 - lVar26);
      uVar7 = (uint)uVar9;
      if (uVar7 == 0) {
        if (0 < (int)param_1[4]) {
          return 0;
        }
        av_log(param_4,0x10,&UNK_005abd96);
        return 0xbebbb1b7;
      }
      iVar8 = (int)lVar26 - iVar8;
      uVar27 = uStack_d4 - iVar8;
      if ((int)uVar7 <= (int)(uStack_d4 - iVar8)) {
        uVar27 = uVar7;
      }
      uVar7 = uStack_d4 - iVar8;
      if (uVar7 == 0 || (int)uStack_d4 < iVar8) {
        uVar28 = (ulong)uVar7;
        if ((long)uVar9 < (long)(ulong)uVar7) {
          uVar28 = uVar9;
        }
        piVar29 = (int *)(lVar26 + uVar28);
        uVar9 = (long)param_2 + (uVar25 - (long)piVar29);
        uVar28 = uVar9;
        goto code_r0x002032ef;
      }
code_r0x00203448:
      iVar8 = (int)param_1[4];
      if (*(int *)((long)param_1 + 0x24) <= iVar8) {
        uVar7 = *(int *)((long)param_1 + 0x24) + 1;
        if (0x1745d16 < uVar7) {
          return 0xfffffff4;
        }
        lVar10 = av_fast_realloc(*param_1,param_1 + 5,uVar7 * 0x58);
        if (lVar10 == 0) {
          return 0xfffffff4;
        }
        *param_1 = lVar10;
        auVar31._0_12_ = ZEXT812(0);
        auVar31._12_4_ = 0;
        lVar12 = (long)*(int *)((long)param_1 + 0x24) * 0x58;
        *(undefined1 (*) [32])(lVar10 + 0x38 + lVar12) = ZEXT1632(auVar31);
        *(undefined1 (*) [32])(lVar10 + 0x20 + lVar12) = ZEXT1632(auVar31);
        *(undefined1 (*) [32])(lVar10 + lVar12) = ZEXT1632(auVar31);
        iVar8 = 0x400;
        if ((int)uVar27 < 0xbfd) {
          iVar8 = (int)uVar27 / 3 + 1;
        }
        lVar12 = (long)(int)param_1[4] * 0x58 + *param_1;
        *(int *)(lVar12 + 0x4c) = iVar8;
        lVar10 = av_malloc_array((long)iVar8,4);
        *(long *)(lVar12 + 0x50) = lVar10;
        if (lVar10 == 0) {
          return 0xfffffff4;
        }
        *(uint *)((long)param_1 + 0x24) = uVar7;
        iVar8 = (int)param_1[4];
      }
      plVar17 = (long *)((long)iVar8 * 0x58 + *param_1);
      uVar7 = ff_h2645_extract_rbsp(lVar26,uVar27,plVar1,plVar17,(param_7 & 2) >> 1);
      uVar9 = (ulong)uVar7;
      if ((int)uVar7 < 0) {
        return uVar9;
      }
      if ((((param_7 & 1) != 0) && (uVar27 != 0)) && (uVar27 != uVar7)) {
        av_log(param_4,0x30,&UNK_005a198a,uVar7,uVar27);
      }
      uVar28 = (long)param_2 + (uVar25 - lVar26);
      if ((long)uVar9 <= (long)uVar28) {
        uVar28 = uVar9;
      }
      piVar29 = (int *)(uVar28 + lVar26);
      uVar28 = (long)param_2 + (uVar25 - (long)piVar29);
      uVar9 = uVar28 & 0xffffffff;
      if (((long)uVar28 < 4 || (int)uVar28 < 4) || (*piVar29 != -0x1fff0000)) {
        uVar7 = *(uint *)(plVar17 + 1);
        if ((int)uVar7 < 1) goto code_r0x00203600;
        uVar27 = uVar7;
        do {
          if (*(char *)(*plVar17 + -1 + (ulong)uVar27) != '\0') goto code_r0x00203606;
          uVar11 = uVar27 - 1;
          bVar30 = 0 < (int)uVar27;
          uVar27 = uVar11;
        } while (uVar11 != 0 && bVar30);
code_r0x00203640:
        uVar19 = 0;
code_r0x00203660:
        *(undefined4 *)((long)plVar17 + 0xc) = uVar19;
      }
      else {
        uVar7 = *(uint *)(plVar17 + 1);
code_r0x00203600:
        uVar27 = uVar7;
        if (uVar7 == 0) goto code_r0x00203640;
code_r0x00203606:
        if ((int)uVar27 <= (int)uVar15) {
          uVar11 = 0;
          uVar19 = 0xbebbb1b7;
          uVar27 = uVar15;
          if ((int)uVar15 <= (int)uVar7) goto code_r0x00203671;
          goto code_r0x00203660;
        }
        bVar3 = *(byte *)(*plVar17 + -1 + (ulong)uVar27);
        cVar5 = '\0';
        for (uVar11 = (uint)bVar3; (uVar11 & 1) == 0; uVar11 = uVar11 >> 1 | 0x80000000) {
          cVar5 = cVar5 + '\x01';
        }
        bVar18 = cVar5 + 1;
        if (bVar3 == 0) {
          bVar18 = 0;
        }
        uVar19 = 0xffffffde;
        if (0xfffffff < (int)uVar27) goto code_r0x00203660;
        uVar11 = (uint)bVar18;
code_r0x00203671:
        uVar20 = uVar27 * 8 - uVar11;
        *(uint *)((long)plVar17 + 0xc) = uVar20;
        if ((0 < (int)uVar7) && (uVar27 * 8 != uVar11)) {
          pbVar2 = (byte *)*plVar17;
          bVar30 = uVar20 < 0x7ffffdff;
          pbVar22 = (byte *)0x0;
          if (bVar30) {
            pbVar22 = pbVar2;
          }
          plVar17[4] = (long)pbVar22;
          if (!bVar30 || pbVar2 == (byte *)0x0) {
            uVar20 = 0;
          }
          uVar7 = uVar20 + 8;
          *(uint *)((long)plVar17 + 0x2c) = uVar20;
          *(uint *)(plVar17 + 6) = uVar7;
          *(undefined4 *)(plVar17 + 5) = 0;
          if (!bVar30 || pbVar2 == (byte *)0x0) {
            return 0xbebbb1b7;
          }
          *(undefined4 *)(plVar17 + 7) = 0;
          bVar3 = *pbVar2;
          *(undefined4 *)(plVar17 + 5) = 1;
          if (param_6 == 0x1800c) {
            uVar27 = 0;
            if (((char)bVar3 < '\0') ||
               (bVar3 = *pbVar2, *(undefined4 *)(plVar17 + 5) = 2, (bVar3 & 0x40) == 0))
            goto code_r0x0020395b;
            uVar7 = swap_bytes(*(undefined4 *)pbVar2);
            uVar7 = (uVar7 & 0x3fffffff) >> 0x19;
            *(undefined4 *)(plVar17 + 5) = 7;
            *(uint *)(plVar17 + 7) = uVar7;
            if (0x1f < uVar7) {
              av_log(0,0,&UNK_0058c017,&UNK_005a649e,&UNK_0059f4aa,0xbd);
              (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
              pcVar4 = (code *)invalidInstructionException();
              (*pcVar4)();
            }
            av_log(param_4,0x30,&UNK_00592f48,(ulong)uVar7,
                   lcevc_nal_type_name_rel + *(int *)(lcevc_nal_type_name_rel + (ulong)uVar7 * 4));
code_r0x00203938:
            *(int *)(param_1 + 4) = (int)param_1[4] + 1;
          }
          else {
            if (param_6 == 0xc3) {
              if ((char)bVar3 < '\0') {
code_r0x00203948:
                uVar27 = 0;
              }
              else {
                *(undefined4 *)(plVar17 + 5) = 2;
                uVar27 = swap_bytes(*(undefined4 *)pbVar2);
                *(undefined4 *)(plVar17 + 5) = 8;
                *(uint *)((long)plVar17 + 0x44) = (uVar27 & 0x3fffffff) >> 0x18;
                uVar27 = swap_bytes(*(undefined4 *)(pbVar2 + 1));
                uVar27 = uVar27 >> 0x1b;
                uVar11 = 0xd;
                if (uVar7 < 0xd) {
                  uVar11 = uVar7;
                }
                *(uint *)(plVar17 + 5) = uVar11;
                *(uint *)(plVar17 + 7) = uVar27;
                iVar8 = swap_bytes(*(undefined4 *)(pbVar2 + 1));
                uVar20 = uVar11 + 3;
                if (uVar7 < uVar11 + 3) {
                  uVar20 = uVar7;
                }
                iVar8 = ((uint)(iVar8 << (uVar11 & 7)) >> 0x1d) - 1;
                *(uint *)(plVar17 + 5) = uVar20;
                *(int *)(plVar17 + 8) = iVar8;
                if ((-1 < iVar8) && ((uVar27 - 0xc < 0xfffffffb || (iVar8 == 0)))) {
                  if (0x1f < uVar27) {
                    av_log(0,0,&UNK_0058c017,&UNK_005a649e,&UNK_0059f4aa,0xe6);
                    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
                    pcVar4 = (code *)invalidInstructionException();
                    (*pcVar4)();
                  }
                  uVar13 = (ulong)uVar27;
                  puVar23 = vvc_nal_type_name_rel +
                            *(int *)(vvc_nal_type_name_rel + (ulong)uVar27 * 4);
                  puVar14 = &UNK_005a0511;
code_r0x0020392c:
                  av_log(param_4,0x30,puVar14,uVar13,puVar23);
                  goto code_r0x00203938;
                }
              }
            }
            else {
              if (param_6 != 0xac) {
                if (-1 < (char)bVar3) {
                  uVar7 = swap_bytes(*(undefined4 *)pbVar2);
                  *(undefined4 *)(plVar17 + 5) = 3;
                  *(uint *)((long)plVar17 + 0x3c) = (uVar7 & 0x7fffffff) >> 0x1d;
                  uVar7 = swap_bytes(*(undefined4 *)pbVar2);
                  uVar7 = (uVar7 & 0x1fffffff) >> 0x18;
                  uVar13 = (ulong)uVar7;
                  *(undefined4 *)(plVar17 + 5) = 8;
                  *(uint *)(plVar17 + 7) = uVar7;
                  if (0x1f < uVar7) {
                    av_log(0,0,&UNK_0058c017,&UNK_005a649e,&UNK_0059f4aa,0x158);
                    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
                    pcVar4 = (code *)invalidInstructionException();
                    (*pcVar4)();
                  }
                  puVar23 = h264_nal_type_name_rel + *(int *)(h264_nal_type_name_rel + uVar13 * 4);
                  puVar14 = &UNK_005a0581;
                  goto code_r0x0020392c;
                }
                goto code_r0x00203948;
              }
              if (-1 < (char)bVar3) {
                uVar27 = swap_bytes(*(undefined4 *)pbVar2);
                uVar11 = (uVar27 & 0x7fffffff) >> 0x19;
                *(undefined4 *)(plVar17 + 5) = 7;
                *(uint *)(plVar17 + 7) = uVar11;
                uVar27 = swap_bytes(*(undefined4 *)pbVar2);
                uVar20 = (uVar27 & 0x1ffffff) >> 0x13;
                uVar27 = 0xd;
                if (uVar7 < 0xd) {
                  uVar27 = uVar7;
                }
                *(uint *)(plVar17 + 5) = uVar27;
                *(uint *)((long)plVar17 + 0x44) = uVar20;
                iVar8 = swap_bytes(*(undefined4 *)(pbVar2 + 1));
                uVar6 = uVar27 + 3;
                if (uVar7 < uVar27 + 3) {
                  uVar6 = uVar7;
                }
                iVar8 = ((uint)(iVar8 << (uVar27 & 7)) >> 0x1d) - 1;
                *(uint *)(plVar17 + 5) = uVar6;
                *(int *)(plVar17 + 8) = iVar8;
                if (-1 < iVar8) {
                  if (0x3f < uVar11) {
                    av_log(0,0,&UNK_0058c017,&UNK_005a19c7,&UNK_0059f4aa,0x12f);
                    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
                    pcVar4 = (code *)invalidInstructionException();
                    (*pcVar4)();
                  }
                  av_log(param_4,0x30,&UNK_005a0511,uVar11,
                         hevc_nal_type_name_rel +
                         *(int *)(hevc_nal_type_name_rel + (ulong)uVar11 * 4),uVar20,iVar8);
                  if (*(int *)((long)plVar17 + 0x44) != 0x3f) goto code_r0x00203938;
                  goto code_r0x002032ef;
                }
              }
              if (*(int *)((long)plVar17 + 0x44) == 0x3f) goto code_r0x002032ef;
              uVar27 = *(uint *)(plVar17 + 7);
            }
code_r0x0020395b:
            auStack_78 = ZEXT1232(ZEXT812(0));
            auStack_58 = auStack_78;
            av_strerror(0xbebbb1b7,auStack_78,0x40);
            av_log(param_4,0x18,&UNK_005a779b,uVar27,auStack_78);
          }
        }
      }
code_r0x002032ef:
    } while (3 < (int)uVar9);
  }
  return 0;
}

