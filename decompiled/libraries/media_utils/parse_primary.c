/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong parse_primary(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  char *pcVar5;
  char cVar6;
  short sVar7;
  uint uVar8;
  undefined1 *puVar9;
  ulong uVar10;
  char *pcVar11;
  int iVar12;
  long lVar13;
  char *pcVar14;
  undefined *puVar15;
  long lVar16;
  undefined1 *puVar17;
  undefined8 uVar18;
  undefined1 *puStack_40;
  char *pcStack_38;
  
  puVar9 = (undefined1 *)av_mallocz(0x30);
  pcVar1 = *(char **)(param_2 + 0x10);
  if (puVar9 == (undefined1 *)0x0) {
    return 0xfffffff4;
  }
  puStack_40 = puVar9;
  pcStack_38 = pcVar1;
  uVar18 = av_strtod(pcVar1,&pcStack_38);
  pcVar5 = pcStack_38;
  *(undefined8 *)(puVar9 + 8) = uVar18;
  pcVar11 = *(char **)(param_2 + 0x10);
  if (pcStack_38 == pcVar11) {
    *(undefined8 *)(puVar9 + 8) = 0x3ff0000000000000;
    puVar2 = *(undefined8 **)(param_2 + 0x20);
    if ((puVar2 != (undefined8 *)0x0) && (pcVar14 = (char *)*puVar2, pcVar14 != (char *)0x0)) {
      lVar16 = 0;
      do {
        lVar13 = 0;
        cVar6 = *pcVar14;
        while (cVar6 != '\0') {
          if (cVar6 != pcVar11[lVar13]) goto code_r0x004cf3b0;
          lVar4 = lVar13 + 1;
          lVar13 = lVar13 + 1;
          cVar6 = pcVar14[lVar4];
        }
        iVar12 = (int)pcVar11[lVar13];
        if ((((iVar12 != 0x5f) && (9 < iVar12 - 0x30U)) && (0x19 < iVar12 - 0x61U)) &&
           (0x19 < iVar12 - 0x41U)) {
          lVar13 = (*(code *)PTR_strlen_0058b450)();
          *(char **)(param_2 + 0x10) = pcVar11 + lVar13;
          *puVar9 = 1;
          *(int *)(puVar9 + 4) = (int)lVar16;
          goto code_r0x004cf4fa;
        }
code_r0x004cf3b0:
        pcVar14 = (char *)puVar2[lVar16 + 1];
        lVar16 = lVar16 + 1;
      } while (pcVar14 != (char *)0x0);
    }
    cVar6 = *pcVar11;
    if (cVar6 == 'E') {
      iVar12 = (int)pcVar11[1];
      if (((iVar12 == 0x5f) || (iVar12 - 0x30U < 10)) ||
         ((iVar12 - 0x61U < 0x1a || (iVar12 - 0x41U < 0x1a)))) {
        cVar6 = *pcVar11;
        goto code_r0x004cf45d;
      }
      puVar15 = &UNK_0059d4bf;
      puVar17 = constants;
    }
    else {
code_r0x004cf45d:
      if (((cVar6 == 'P') && (pcVar11[1] == 'I')) &&
         ((iVar12 = (int)pcVar11[2], iVar12 != 0x5f &&
          (((9 < iVar12 - 0x30U && (0x19 < iVar12 - 0x61U)) && (0x19 < iVar12 - 0x41U)))))) {
        puVar15 = &UNK_0058dcfc;
        puVar17 = (undefined1 *)0x57b320;
      }
      else {
        cVar6 = *pcVar11;
        if (cVar6 == 'P') {
          if ((((pcVar11[1] == 'H') && (pcVar11[2] == 'I')) &&
              ((iVar12 = (int)pcVar11[3], iVar12 != 0x5f &&
               ((9 < iVar12 - 0x30U && (0x19 < iVar12 - 0x61U)))))) && (0x19 < iVar12 - 0x41U)) {
            puVar15 = &UNK_005ae942;
            puVar17 = (undefined1 *)0x57b330;
            goto code_r0x004cf4df;
          }
          cVar6 = *pcVar11;
        }
        if ((((((cVar6 != 'Q') || (pcVar11[1] != 'P')) || (pcVar11[2] != '2')) ||
             ((pcVar11[3] != 'L' || (pcVar11[4] != 'A')))) ||
            (((pcVar11[5] != 'M' || ((pcVar11[6] != 'B' || (pcVar11[7] != 'D')))) ||
             (pcVar11[8] != 'A')))) ||
           ((((iVar12 = (int)pcVar11[9], iVar12 == 0x5f || (iVar12 - 0x30U < 10)) ||
             (iVar12 - 0x61U < 0x1a)) || (iVar12 - 0x41U < 0x1a)))) {
          lVar16 = (*(code *)PTR_strchr_0058b3c8)(pcVar11,0x28);
          *(long *)(param_2 + 0x10) = lVar16;
          if (lVar16 == 0) {
            av_log(param_2,0x10,&UNK_005a3104,pcVar1);
            *(char **)(param_2 + 0x10) = pcVar5;
            goto code_r0x004cf744;
          }
          *(long *)(param_2 + 0x10) = lVar16 + 1;
          if (*pcVar5 == '(') {
            av_freep(&puStack_40);
            uVar10 = parse_expr(&puStack_40,param_2);
            if ((int)uVar10 < 0) {
              return uVar10;
            }
            if (**(char **)(param_2 + 0x10) == ')') {
              *(char **)(param_2 + 0x10) = *(char **)(param_2 + 0x10) + 1;
              *param_1 = puStack_40;
              return 0;
            }
            av_log(param_2,0x10,&UNK_005a9ffc,pcVar1);
            puVar9 = puStack_40;
            goto code_r0x004cf744;
          }
          uVar8 = parse_expr(puVar9 + 0x18,param_2);
          if ((int)uVar8 < 0) {
            av_expr_free(puVar9);
            return (ulong)uVar8;
          }
          pcVar11 = *(char **)(param_2 + 0x10);
          cVar6 = *pcVar11;
          if (cVar6 == ',') {
            *(char **)(param_2 + 0x10) = pcVar11 + 1;
            parse_expr(puVar9 + 0x20,param_2);
            pcVar11 = *(char **)(param_2 + 0x10);
            cVar6 = *pcVar11;
            if (cVar6 == ',') {
              *(char **)(param_2 + 0x10) = pcVar11 + 1;
              parse_expr(puVar9 + 0x28,param_2);
              pcVar11 = *(char **)(param_2 + 0x10);
              cVar6 = *pcVar11;
            }
          }
          if (cVar6 != ')') {
            puVar15 = &UNK_0059e64d;
code_r0x004cf72e:
            av_log(param_2,0x10,puVar15,pcVar1);
code_r0x004cf744:
            av_expr_free(puVar9);
            return 0xffffffea;
          }
          *(char **)(param_2 + 0x10) = pcVar11 + 1;
          sVar7 = *(short *)(puVar9 + 2);
          if (*(long *)(puVar9 + 0x18) != 0) {
            iVar12 = *(short *)(*(long *)(puVar9 + 0x18) + 2) + 1;
            if (iVar12 <= sVar7) {
              iVar12 = (int)sVar7;
            }
            sVar7 = (short)iVar12;
            *(short *)(puVar9 + 2) = sVar7;
          }
          if (*(long *)(puVar9 + 0x20) != 0) {
            iVar12 = *(short *)(*(long *)(puVar9 + 0x20) + 2) + 1;
            if (iVar12 <= sVar7) {
              iVar12 = (int)sVar7;
            }
            sVar7 = (short)iVar12;
            *(short *)(puVar9 + 2) = sVar7;
          }
          if (*(long *)(puVar9 + 0x28) != 0) {
            iVar12 = *(short *)(*(long *)(puVar9 + 0x28) + 2) + 1;
            if (iVar12 <= sVar7) {
              iVar12 = (int)sVar7;
            }
            sVar7 = (short)iVar12;
            *(short *)(puVar9 + 2) = sVar7;
          }
          if (100 < sVar7) goto code_r0x004cf744;
          *puVar9 = 2;
          iVar12 = strmatch(pcVar5,&UNK_005a0b0f);
          if (iVar12 == 0) {
            iVar12 = strmatch(pcVar5,&UNK_005ac26d);
            if (iVar12 == 0) {
              iVar12 = strmatch(pcVar5,&UNK_0059c562);
              if (iVar12 == 0) {
                iVar12 = strmatch(pcVar5,&UNK_00599e6e);
                if (iVar12 == 0) {
                  iVar12 = strmatch(pcVar5,&UNK_005955aa);
                  if (iVar12 == 0) {
                    iVar12 = strmatch(pcVar5,&UNK_0058dcef);
                    if (iVar12 == 0) {
                      iVar12 = strmatch(pcVar5,&UNK_005955ae);
                      if (iVar12 == 0) {
                        iVar12 = strmatch(pcVar5,&UNK_0058caf3);
                        if (iVar12 == 0) {
                          iVar12 = strmatch(pcVar5,&UNK_0058dcf3);
                          if (iVar12 == 0) {
                            iVar12 = strmatch(pcVar5,&UNK_0058dcf8);
                            if (iVar12 == 0) {
                              iVar12 = strmatch(pcVar5,&UNK_005afbf4);
                              if (iVar12 == 0) {
                                iVar12 = strmatch(pcVar5,&UNK_00593380);
                                if (iVar12 == 0) {
                                  iVar12 = strmatch(pcVar5,&UNK_00590140);
                                  if (iVar12 == 0) {
                                    iVar12 = strmatch(pcVar5,&UNK_0059d4b8);
                                    if (iVar12 == 0) {
                                      iVar12 = strmatch(pcVar5,&UNK_0059b001);
                                      if (iVar12 == 0) {
                                        iVar12 = strmatch(pcVar5,&UNK_005943d3);
                                        if (iVar12 == 0) {
                                          iVar12 = strmatch(pcVar5,&UNK_00598a4a);
                                          if (iVar12 == 0) {
                                            iVar12 = strmatch(pcVar5,&UNK_0059013c);
                                            if (iVar12 == 0) {
                                              iVar12 = strmatch(pcVar5,&UNK_005a6c68);
                                              if (iVar12 == 0) {
                                                iVar12 = strmatch(pcVar5,&UNK_005ae93e);
                                                if (iVar12 == 0) {
                                                  iVar12 = strmatch(pcVar5,&UNK_005aff28);
                                                  if (iVar12 == 0) {
                                                    iVar12 = strmatch(pcVar5,&UNK_0059b2d8);
                                                    if (iVar12 == 0) {
                                                      iVar12 = strmatch(pcVar5,&UNK_0059f949);
                                                      if (iVar12 == 0) {
                                                        iVar12 = strmatch(pcVar5,&UNK_005a8d23);
                                                        if (iVar12 == 0) {
                                                          iVar12 = strmatch(pcVar5,&UNK_00599e72);
                                                          if (iVar12 == 0) {
                                                            iVar12 = strmatch(pcVar5,&UNK_005a6c6b);
                                                            if (iVar12 == 0) {
                                                              iVar12 = strmatch(pcVar5,&UNK_005ab28c
                                                                               );
                                                              if (iVar12 == 0) {
                                                                iVar12 = strmatch(pcVar5,&
                                                  UNK_005a312f);
                                                  if (iVar12 == 0) {
                                                    iVar12 = strmatch(pcVar5,&UNK_005ac272);
                                                    if (iVar12 == 0) {
                                                      iVar12 = strmatch(pcVar5,&UNK_005a0f2a);
                                                      if (iVar12 == 0) {
                                                        iVar12 = strmatch(pcVar5,&UNK_005ac279);
                                                        if (iVar12 == 0) {
                                                          iVar12 = strmatch(pcVar5,&UNK_00590145);
                                                          if (iVar12 == 0) {
                                                            iVar12 = strmatch(pcVar5,&UNK_00591e09);
                                                            if (iVar12 == 0) {
                                                              iVar12 = strmatch(pcVar5,&UNK_00593384
                                                                               );
                                                              if (iVar12 == 0) {
                                                                iVar12 = strmatch(pcVar5,&
                                                  UNK_005a4161);
                                                  if (iVar12 == 0) {
                                                    iVar12 = strmatch(pcVar5,&UNK_005a4166);
                                                    if (iVar12 == 0) {
                                                      iVar12 = strmatch(pcVar5,&UNK_005aff2b);
                                                      if (iVar12 == 0) {
                                                        iVar12 = strmatch(pcVar5,&UNK_005a1e21);
                                                        if (iVar12 == 0) {
                                                          iVar12 = strmatch(pcVar5,&UNK_0058f0a4);
                                                          if (iVar12 == 0) {
                                                            iVar12 = strmatch(pcVar5,&UNK_005943d7);
                                                            if (iVar12 == 0) {
                                                              iVar12 = strmatch(pcVar5,&UNK_005a8d26
                                                                               );
                                                              if (iVar12 == 0) {
                                                                iVar12 = strmatch(pcVar5,&
                                                  UNK_005a0b14);
                                                  if (iVar12 == 0) {
                                                    iVar12 = strmatch(pcVar5,&UNK_005979e0);
                                                    if (iVar12 == 0) {
                                                      iVar12 = strmatch(pcVar5,&UNK_005a8d2c);
                                                      if (iVar12 == 0) {
                                                        iVar12 = strmatch(pcVar5,&UNK_00591fa0);
                                                        if (iVar12 == 0) {
                                                          iVar12 = strmatch(pcVar5,&UNK_0059c567);
                                                          if (iVar12 == 0) {
                                                            iVar12 = strmatch(pcVar5,&UNK_005ab28f);
                                                            if (iVar12 == 0) {
                                                              iVar12 = strmatch(pcVar5,&UNK_005aa011
                                                                               );
                                                              if (iVar12 == 0) {
                                                                iVar12 = strmatch(pcVar5,&
                                                  UNK_00599e78);
                                                  if (iVar12 == 0) {
                                                    iVar12 = strmatch(pcVar5,&UNK_005a3135);
                                                    if (iVar12 == 0) {
                                                      iVar12 = strmatch(pcVar5,&UNK_0059c56d);
                                                      if (iVar12 == 0) {
                                                        plVar3 = *(long **)(param_2 + 0x30);
                                                        if ((plVar3 != (long *)0x0) &&
                                                           (*plVar3 != 0)) {
                                                          lVar16 = 0;
                                                          do {
                                                            iVar12 = strmatch(pcVar5);
                                                            if (iVar12 != 0) {
                                                              *(undefined8 *)(puVar9 + 0x10) =
                                                                   *(undefined8 *)
                                                                    (*(long *)(param_2 + 0x28) +
                                                                    lVar16 * 8);
                                                              *puVar9 = 3;
                                                              goto code_r0x004cfd72;
                                                            }
                                                            lVar13 = lVar16 + 1;
                                                            lVar16 = lVar16 + 1;
                                                          } while (plVar3[lVar13] != 0);
                                                        }
                                                        plVar3 = *(long **)(param_2 + 0x40);
                                                        if ((plVar3 != (long *)0x0) &&
                                                           (*plVar3 != 0)) {
                                                          lVar16 = 0;
code_r0x004cfd2d:
                                                          iVar12 = strmatch(pcVar5);
                                                          if (iVar12 == 0) goto code_r0x004cfd39;
                                                          *(undefined8 *)(puVar9 + 0x10) =
                                                               *(undefined8 *)
                                                                (*(long *)(param_2 + 0x38) +
                                                                lVar16 * 8);
                                                          *puVar9 = 4;
code_r0x004cfd72:
                                                          *(int *)(puVar9 + 4) = (int)lVar16;
                                                          goto code_r0x004cf4fa;
                                                        }
code_r0x004cfd46:
                                                        puVar15 = &UNK_0058caf8;
                                                        goto code_r0x004cf72e;
                                                      }
                                                      *puVar9 = 0x2d;
                                                    }
                                                    else {
                                                      *puVar9 = 0x2c;
                                                    }
                                                  }
                                                  else {
                                                    *puVar9 = 0x2b;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x2a;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x29;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x28;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x27;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x25;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x24;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x23;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x22;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x2e;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x21;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x26;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x12;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x20;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x1f;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x1e;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x1d;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x1c;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x1b;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x1a;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x19;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x18;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x17;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 9;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 8;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 7;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x11;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0x10;
                                                  }
                                                  }
                                                  else {
                                                    *puVar9 = 0xe;
                                                  }
                                                }
                                                else {
                                                  *puVar9 = 0xf;
                                                }
                                              }
                                              else {
                                                *puVar9 = 0xd;
                                              }
                                            }
                                            else {
                                              *puVar9 = 0xc;
                                            }
                                          }
                                          else {
                                            *puVar9 = 0xb;
                                          }
                                        }
                                        else {
                                          *puVar9 = 10;
                                        }
                                      }
                                      else {
                                        *puVar9 = 6;
                                      }
                                    }
                                    else {
                                      *puVar9 = 5;
                                    }
                                  }
                                  else {
                                    *(code **)(puVar9 + 0x10) = etime;
                                  }
                                }
                                else {
                                  *(undefined **)(puVar9 + 0x10) = PTR_fabs_0058b980;
                                }
                              }
                              else {
                                *(undefined **)(puVar9 + 0x10) = PTR_log_0058b910;
                              }
                            }
                            else {
                              *(undefined **)(puVar9 + 0x10) = PTR_exp_0058b8e0;
                            }
                          }
                          else {
                            *(undefined **)(puVar9 + 0x10) = PTR_acos_0058b978;
                          }
                        }
                        else {
                          *(undefined **)(puVar9 + 0x10) = PTR_asin_0058b970;
                        }
                      }
                      else {
                        *(undefined **)(puVar9 + 0x10) = PTR_atan_0058b968;
                      }
                    }
                    else {
                      *(undefined **)(puVar9 + 0x10) = PTR_tan_0058b960;
                    }
                  }
                  else {
                    *(undefined **)(puVar9 + 0x10) = PTR_cos_0058b880;
                  }
                }
                else {
                  *(undefined **)(puVar9 + 0x10) = PTR_sin_0058b878;
                }
              }
              else {
                *(undefined **)(puVar9 + 0x10) = PTR_tanh_0058b958;
              }
            }
            else {
              *(undefined **)(puVar9 + 0x10) = PTR_cosh_0058b950;
            }
          }
          else {
            *(undefined **)(puVar9 + 0x10) = PTR_sinh_0058b948;
          }
          goto code_r0x004cf36c;
        }
        puVar15 = &UNK_005a57ed;
        puVar17 = (undefined1 *)0x57b340;
      }
    }
code_r0x004cf4df:
    lVar16 = (*(code *)PTR_strlen_0058b450)(puVar15);
    *(char **)(param_2 + 0x10) = pcVar11 + lVar16;
    *puVar9 = 0;
    *(undefined8 *)(puVar9 + 8) = *(undefined8 *)(puVar17 + 8);
code_r0x004cf4fa:
    *param_1 = puVar9;
  }
  else {
    *puVar9 = 0;
    *(char **)(param_2 + 0x10) = pcStack_38;
code_r0x004cf36c:
    *param_1 = puVar9;
  }
  return 0;
code_r0x004cfd39:
  lVar13 = lVar16 + 1;
  lVar16 = lVar16 + 1;
  if (plVar3[lVar13] == 0) goto code_r0x004cfd46;
  goto code_r0x004cfd2d;
}

