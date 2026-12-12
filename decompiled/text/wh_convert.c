/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

void wh_convert(long param_1,ulong param_2,int param_3)

{
  ulong uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  undefined *puVar11;
  undefined8 uVar12;
  short *psVar13;
  short sVar14;
  uint uVar15;
  ulong uVar16;
  char *pcVar17;
  long lVar18;
  char cVar19;
  ulong uVar20;
  ulong uVar21;
  undefined1 *puVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  undefined1 *puVar26;
  bool bVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auStack_1978 [2048];
  undefined1 auStack_1178 [1024];
  undefined1 auStack_d78 [32];
  undefined1 auStack_d58 [32];
  undefined1 auStack_d38 [32];
  undefined1 auStack_d18 [32];
  undefined1 auStack_cf8 [32];
  undefined1 auStack_cd8 [32];
  undefined1 auStack_cb8 [32];
  undefined1 auStack_c98 [32];
  undefined1 auStack_c78 [32];
  undefined1 auStack_c58 [32];
  undefined1 auStack_c38 [32];
  undefined1 auStack_c18 [32];
  undefined1 auStack_bf8 [32];
  undefined1 auStack_bd8 [32];
  undefined1 auStack_bb8 [32];
  undefined1 auStack_b98 [32];
  undefined1 auStack_578 [32];
  undefined1 auStack_558 [32];
  undefined1 auStack_538 [32];
  undefined1 auStack_518 [32];
  undefined1 auStack_4f8 [32];
  undefined1 auStack_4d8 [32];
  undefined1 auStack_4b8 [32];
  undefined1 auStack_498 [32];
  undefined1 auStack_478 [32];
  undefined1 auStack_458 [32];
  undefined1 auStack_438 [32];
  undefined1 auStack_418 [32];
  undefined1 auStack_3f8 [32];
  undefined1 auStack_3d8 [32];
  undefined1 auStack_3b8 [32];
  undefined1 auStack_398 [32];
  undefined1 auStack_178 [32];
  undefined1 auStack_158 [32];
  undefined1 auStack_138 [32];
  undefined1 auStack_118 [32];
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [32];
  undefined8 uStack_98;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  long lStack_68;
  undefined8 *puStack_60;
  long lStack_58;
  ulong uStack_50;
  undefined8 uStack_48;
  byte abStack_3c [9];
  undefined2 uStack_33;
  
  (*(code *)PTR_memset_0058b470)(wh_convert_C,0,0x3060);
  g_wo._360452_4_ = 0;
  g_wo._196608_4_ = 0;
  g_wo._368748_4_ = 0;
  g_wo._368456_4_ = 0;
  g_wo._370032_4_ = 0;
  g_wo[0x5a070] = '\0';
  g_wo[0] = 0;
  g_wo._370036_4_ = param_3;
  (*(code *)PTR_snprintf_0058b398)(0x1a68488,0x400,&UNK_0059a28b /* "%s" */,wf_page_final);
  wh_convert_C._0_8_ = g_wo;
  wh_convert_C._8_8_ = 0x1a68488;
  wh_convert_C._12316_8_ = 0xffff;
  wh_convert_C._12308_8_ = 0xffff;
  iVar7 = wh_convert_C._12344_4_;
  if (param_3 != 0) {
    lVar10 = strcasestr(param_1,&UNK_005ab5d1 /* "<main" */);
    iVar7 = 1;
    if ((lVar10 == 0) && (lVar10 = strcasestr(param_1,&UNK_0059058f /* "role=\"main\"" */), lVar10 == 0)) {
      lVar10 = strcasestr(param_1,&UNK_00598e0c /* "<article" */);
      iVar7 = (uint)(lVar10 != 0) * 2;
    }
  }
  wh_convert_C._12344_4_ = iVar7;
  if ((param_2 == 0) || (wh_convert_C._12336_4_ != 0)) {
code_r0x0012c858:
    while (wh_convert_C._12304_4_ != 0) {
      wh_pop();
    }
    if (wh_convert_C._12324_4_ != 0) {
      wh_sync(wh_convert_C,&WH_PLAIN);
      uVar12 = wh_convert_C._0_8_;
      if (wh_convert_C._12336_4_ == 0) {
        if ((ulong)*(uint *)(wh_convert_C._0_8_ + 0x30000) < 0x2ffa0) {
          *(undefined1 *)(wh_convert_C._0_8_ + (ulong)*(uint *)(wh_convert_C._0_8_ + 0x30000)) = 10;
          uVar15 = *(int *)(uVar12 + 0x30000) + 1;
          *(uint *)(uVar12 + 0x30000) = uVar15;
          *(undefined1 *)(uVar12 + (ulong)uVar15) = 0;
        }
        else {
          *(undefined4 *)(wh_convert_C._0_8_ + 0x5a570) = 1;
          wh_convert_C._12336_4_ = 1;
        }
      }
      wh_convert_C._12324_8_ = 0;
      wh_convert_C._12332_4_ = 0;
    }
    wh_convert_C._12324_8_ = wh_convert_C._12324_8_ & 0xffffffff;
    while( true ) {
      if (g_wo._196608_4_ == 0) {
        return;
      }
      uVar15 = g_wo._196608_4_ - 1;
      if (uVar15 == 0) {
        return;
      }
      if (g_wo[uVar15] != '\n') {
        return;
      }
      if (g_wo[g_wo._196608_4_ - 2] != '\n') break;
      g_wo._196608_4_ = uVar15;
      g_wo[uVar15] = 0;
    }
    return;
  }
  uVar20 = 0;
  lStack_68 = -param_2;
  uStack_50 = param_2;
code_r0x0012ad70:
  lVar10 = param_1 + uVar20;
  if (*(char *)(param_1 + uVar20) != '<') {
    lVar24 = (*(code *)PTR_memchr_0058b5c8)(lVar10,0x3c,param_2 - uVar20);
    uVar21 = lVar24 - param_1;
    if (lVar24 == 0) {
      uVar21 = param_2;
    }
    uVar12 = wh_ent(lVar10,uVar21 - uVar20,lVar10);
    wh_text(wh_convert_C,lVar10,uVar12);
    uVar20 = uVar21;
    goto code_r0x0012ae51;
  }
  iVar7 = (*(code *)PTR_strncmp_0058b5b8)(lVar10,&UNK_0059fcda /* "<!--" */,4);
  uVar21 = uStack_50;
  if (iVar7 != 0) {
    cVar2 = *(char *)(param_1 + 1 + uVar20);
    if ((cVar2 == '?') || (cVar2 == '!')) {
      lVar10 = (*(code *)PTR_memchr_0058b5c8)(lVar10,0x3e,uStack_50 - uVar20);
      uVar20 = (lVar10 - param_1) + 1;
      param_2 = uVar21;
      goto code_r0x0012ae4a;
    }
    uVar21 = uVar20 + 1;
    uVar23 = (cVar2 == '/') + uVar21;
    iVar7 = (*(code *)PTR_isalpha_0058b640)();
    if (iVar7 == 0) {
      puVar11 = &UNK_00598e15;
code_r0x0012aefd:
      wh_text(wh_convert_C,puVar11,1);
      uVar20 = uVar21;
      param_2 = uStack_50;
      goto code_r0x0012ae51;
    }
    if (uVar23 < uStack_50) {
      iVar7 = 0;
      do {
        cVar19 = *(char *)(param_1 + uVar23);
        iVar8 = (*(code *)PTR_isalnum_0058b5f8)();
        if (((iVar8 == 0) && (cVar19 != ':')) && (uVar20 = uVar23, cVar19 != '-')) break;
        if (iVar7 < 0xb) {
          bVar6 = (*(code *)PTR_tolower_0058b638)();
          lVar10 = (long)iVar7;
          iVar7 = iVar7 + 1;
          abStack_3c[lVar10] = bVar6;
        }
        uVar23 = uVar23 + 1;
        uVar20 = uStack_50;
      } while (uVar23 < uStack_50);
      lVar10 = (long)iVar7;
      uVar23 = uVar20;
    }
    else {
      lVar10 = 0;
    }
    uVar20 = uStack_50;
    iVar7 = wh_convert_C._12304_4_;
    abStack_3c[lVar10] = 0;
    uVar21 = uStack_50;
    if (uVar23 < uStack_50) {
      lVar10 = 0;
      cVar19 = '\0';
      do {
        cVar3 = *(char *)(param_1 + uVar23 + lVar10);
        if (cVar19 == '\0') {
          if ((cVar3 == '\"') || (cVar3 == '\'')) {
            cVar4 = *(char *)(param_1 + uVar23 + -1 + lVar10);
            cVar19 = cVar3;
            if ((cVar4 == '=') || (cVar4 == ' ')) goto code_r0x0012af4a;
          }
          else if (cVar3 == '>') {
            uVar21 = uVar23 + 1 + lVar10;
            if (lVar10 == 0) goto code_r0x0012afa4;
            cVar19 = *(char *)(param_1 + -1 + uVar23 + lVar10);
            goto code_r0x0012b09e;
          }
          cVar19 = '\0';
        }
        else if (cVar3 == cVar19) {
          cVar19 = '\0';
        }
code_r0x0012af4a:
        lVar10 = lVar10 + 1;
      } while (lStack_68 + uVar23 + lVar10 != 0);
      lVar10 = uStack_50 - uVar23;
      if (lVar10 == 0) goto code_r0x0012afa4;
      cVar19 = *(char *)(param_1 + -1 + uStack_50);
code_r0x0012b09e:
      bVar27 = cVar19 == '/';
    }
    else {
code_r0x0012afa4:
      bVar27 = false;
      lVar10 = 0;
    }
    if (cVar2 == '/') {
      uVar20 = (ulong)(uint)wh_convert_C._12304_4_;
      lVar10 = uVar20 * 0x20 + 0x1a9d4d8;
      do {
        param_2 = uStack_50;
        iVar8 = (int)uVar20;
        if (iVar8 < 1) {
          if ((CONCAT11(abStack_3c[1],abStack_3c[0]) == 0x70) ||
             (uVar20 = uVar21,
             abStack_3c[2] == '\0' && CONCAT11(abStack_3c[1],abStack_3c[0]) == 0x7262)) {
            if (wh_convert_C._12324_4_ != 0) {
              wh_sync(wh_convert_C,&WH_PLAIN);
              uVar12 = wh_convert_C._0_8_;
              if (wh_convert_C._12336_4_ == 0) {
                if ((ulong)*(uint *)(wh_convert_C._0_8_ + 0x30000) < 0x2ffa0) {
                  *(undefined1 *)
                   (wh_convert_C._0_8_ + (ulong)*(uint *)(wh_convert_C._0_8_ + 0x30000)) = 10;
                  uVar15 = *(int *)(uVar12 + 0x30000) + 1;
                  *(uint *)(uVar12 + 0x30000) = uVar15;
                  *(undefined1 *)(uVar12 + (ulong)uVar15) = 0;
                }
                else {
                  *(undefined4 *)(wh_convert_C._0_8_ + 0x5a570) = 1;
                  wh_convert_C._12336_4_ = 1;
                }
              }
              wh_convert_C._12324_8_ = 0;
              wh_convert_C._12332_4_ = 0;
            }
            wh_convert_C._12324_8_ = wh_convert_C._12324_8_ & 0xffffffff;
            uVar20 = uVar21;
          }
          goto code_r0x0012ae51;
        }
        iVar9 = (*(code *)PTR_strcmp_0058b4c0)(lVar10,abStack_3c);
        uVar20 = (ulong)(iVar8 - 1);
        lVar10 = lVar10 + -0x20;
      } while (iVar9 != 0);
      while (uVar20 = uVar21, param_2 = uStack_50, iVar8 <= iVar7) {
        wh_pop();
        iVar7 = wh_convert_C._12304_4_;
      }
      goto code_r0x0012ae51;
    }
    if ((((CONCAT11(abStack_3c[5],abStack_3c[4]) != 0x65 ||
           CONCAT13(abStack_3c[3],CONCAT12(abStack_3c[2],CONCAT11(abStack_3c[1],abStack_3c[0]))) !=
           0x6c746974) &&
         (CONCAT13(abStack_3c[6],CONCAT12(abStack_3c[5],CONCAT11(abStack_3c[4],abStack_3c[3]))) !=
          0x747069 ||
          CONCAT13(abStack_3c[3],CONCAT12(abStack_3c[2],CONCAT11(abStack_3c[1],abStack_3c[0]))) !=
          0x69726373)) &&
        (CONCAT11(abStack_3c[5],abStack_3c[4]) != 0x65 ||
         CONCAT13(abStack_3c[3],CONCAT12(abStack_3c[2],CONCAT11(abStack_3c[1],abStack_3c[0]))) !=
         0x6c797473)) &&
       ((uVar16 = CONCAT17(abStack_3c[7],
                           CONCAT16(abStack_3c[6],
                                    CONCAT15(abStack_3c[5],
                                             CONCAT14(abStack_3c[4],
                                                      CONCAT13(abStack_3c[3],
                                                               CONCAT12(abStack_3c[2],
                                                                        CONCAT11(abStack_3c[1],
                                                                                 abStack_3c[0]))))))
                          ) ^ 0x6165726174786574, abStack_3c[8] != '\0' || uVar16 != 0 &&
        (CONCAT13(abStack_3c[3],CONCAT12(abStack_3c[2],CONCAT11(abStack_3c[1],abStack_3c[0]))) !=
         0x706d78)))) {
      lStack_58 = CONCAT44(lStack_58._4_4_,(uint)bVar27);
      uStack_48 = (*(code *)PTR_strlen_0058b450)(abStack_3c);
      puVar11 = (undefined *)(*(code *)PTR_strstr_0058b418)(&UNK_005aeddc /* "area base br col embed hr img input link meta param source track wbr" */,abStack_3c);
      if (puVar11 != (undefined *)0x0) {
        do {
          if (((puVar11 == &UNK_005aeddc /* "area base br col embed hr img input link meta param source track wbr" */) || (puVar11[-1] == ' ')) &&
             (uVar16 = 0, (puVar11[uStack_48] & 0xdf) == 0)) {
            uVar15 = 1;
            goto code_r0x0012b3c4;
          }
          puVar11 = (undefined *)(*(code *)PTR_strstr_0058b418)(puVar11 + uStack_48,abStack_3c);
        } while (puVar11 != (undefined *)0x0);
        uVar15 = 0;
code_r0x0012b3c4:
        lStack_58 = CONCAT44(lStack_58._4_4_,(uint)lStack_58 | uVar15);
      }
      puVar11 = (undefined *)(*(code *)PTR_strstr_0058b418)(&UNK_0058bc54,abStack_3c);
      puStack_60 = (undefined8 *)CONCAT44(puStack_60._4_4_,(int)CONCAT71((int7)(uVar16 >> 8),1));
      for (; puVar11 != (undefined *)0x0;
          puVar11 = (undefined *)(*(code *)PTR_strstr_0058b418)(puVar11 + uStack_48,abStack_3c)) {
        if (((puVar11 == &UNK_0058bc54) || (puVar11[-1] == ' ')) &&
           ((puVar11[uStack_48] & 0xdf) == 0)) {
          puStack_60 = (undefined8 *)((ulong)puStack_60 & 0xffffffff00000000);
          uStack_48 = CONCAT44(uStack_48._4_4_,(int)CONCAT71((int7)((ulong)puVar11 >> 8),1));
          goto code_r0x0012b435;
        }
      }
      uStack_48 = (ulong)uStack_48._4_4_ << 0x20;
code_r0x0012b435:
      lVar24 = uVar23 + param_1;
      if (((abStack_3c[4] == '\0' &&
            CONCAT13(abStack_3c[3],CONCAT12(abStack_3c[2],CONCAT11(abStack_3c[1],abStack_3c[0]))) ==
            0x65736162) &&
          (iVar7 = wh_attr(lVar24,lVar10,&UNK_005a7fec /* "href" */,auStack_1978,0x800), iVar7 != 0)) &&
         (iVar7 = wh_resolve(wh_convert_C._8_8_,auStack_1978,auStack_1178), iVar7 == 0)) {
        (*(code *)PTR_snprintf_0058b398)
                  (wh_convert_C._0_8_ + 0x5a170,0x400,&UNK_0059a28b /* "%s" */,auStack_1178);
        wh_convert_C._8_8_ = wh_convert_C._0_8_ + 0x5a170;
      }
      uVar12 = wh_convert_C._0_8_;
      param_2 = uStack_50;
      if (CONCAT13(abStack_3c[3],CONCAT12(abStack_3c[2],CONCAT11(abStack_3c[1],abStack_3c[0]))) ==
          0x676d69) {
        auVar28._0_12_ = ZEXT812(0);
        auVar28._12_4_ = 0;
        uStack_98 = 0;
        auStack_d8 = ZEXT1632(auVar28);
        auStack_158 = ZEXT1632(auVar28);
        auStack_88 = ZEXT416(0) << 0x20;
        uVar20 = uVar21;
        auStack_138 = auStack_158;
        auStack_118 = auStack_158;
        auStack_f8 = auStack_158;
        auStack_b8 = auStack_d8;
        auStack_78 = auStack_88;
        if ((wh_convert_C._12340_4_ == 0) &&
           ((wh_convert_C._12344_4_ == 0 || (wh_convert_C._12348_4_ != 0)))) {
          wh_attr(lVar24,lVar10,&UNK_0059141b /* "alt" */,auStack_158,200);
          iVar7 = wh_attr(lVar24,lVar10,&UNK_005a357e /* "width" */,auStack_88,0x10);
          if (((iVar7 == 0) ||
              (iVar7 = (*(code *)PTR_atoi_0058b500)(auStack_88), param_2 = uStack_50,
              0x16 < iVar7 - 1U)) &&
             ((iVar7 = wh_attr(lVar24,lVar10,&UNK_005a3584 /* "height" */,auStack_78,0x10), iVar7 == 0 ||
              (iVar7 = (*(code *)PTR_atoi_0058b500)(auStack_78), param_2 = uStack_50,
              0x16 < iVar7 - 1U)))) {
            iVar7 = wh_attr(lVar24,lVar10,&UNK_0059b74f /* "src" */,auStack_d78,0x800);
            if (((iVar7 == 0) ||
                (iVar7 = (*(code *)PTR_strncasecmp_0058b618)(auStack_d78,&UNK_005a703c /* "data:" */,5),
                iVar7 == 0)) &&
               (((iVar7 = wh_attr(lVar24,lVar10,&UNK_00596e63 /* "data-src" */,auStack_d78,0x800), iVar7 == 0 &&
                 (iVar7 = wh_attr(lVar24,lVar10,&UNK_0059c92a /* "data-lazy-src" */,auStack_d78,0x800), iVar7 == 0)) &&
                (iVar7 = wh_attr(lVar24,lVar10,&UNK_005a9269 /* "data-original" */,auStack_d78,0x800), iVar7 == 0)))) {
              iVar7 = wh_attr(lVar24,lVar10,&UNK_005a236c /* "srcset" */,auStack_d78,0x800);
              if ((iVar7 != 0) ||
                 (iVar7 = wh_attr(lVar24,lVar10,&UNK_0059fe2a /* "data-srcset" */,auStack_d78,0x800), iVar7 != 0)) {
                lVar10 = (*(code *)PTR_strcspn_0058b578)(auStack_d78,&UNK_005a474e /* " ," */);
                auStack_d78[lVar10] = 0;
                if (auStack_d78[0] != '\0') goto code_r0x0012b7cb;
              }
            }
            else {
code_r0x0012b7cb:
              lVar10 = (*(code *)PTR_strrchr_0058b648)(auStack_d78,0x2e);
              if (((lVar10 == 0) ||
                  ((iVar7 = (*(code *)PTR_strncasecmp_0058b618)(lVar10,&UNK_0059fe36 /* ".svg" */,4), iVar7 != 0
                   && (iVar7 = (*(code *)PTR_strncasecmp_0058b618)(lVar10,&UNK_005ab5d7 /* ".gif" */,4),
                      iVar7 != 0)))) &&
                 ((*(int *)(uVar12 + 0x5a06c) < 0x18 &&
                  (iVar7 = wh_resolve(wh_convert_C._8_8_,auStack_d78,auStack_578), iVar7 == 0)))) {
                lVar10 = (*(code *)PTR_strlen_0058b450)(auStack_578);
                if (lVar10 + 1 + (ulong)*(uint *)(uVar12 + 0x58004) < 0x28001) {
                  (*(code *)PTR_memcpy_0058b460)
                            (uVar12 + 0x30004 + (ulong)*(uint *)(uVar12 + 0x58004),auStack_578,
                             lVar10 + 1);
                  iVar7 = *(int *)(uVar12 + 0x58004);
                  uVar15 = (int)(lVar10 + 1) + iVar7;
                  uStack_48 = CONCAT44(uStack_48._4_4_,iVar7);
                  *(uint *)(uVar12 + 0x58004) = uVar15;
                  if (iVar7 != -1) {
                    lVar10 = (*(code *)PTR_strlen_0058b450)(auStack_158);
                    if (lVar10 + 1 + (ulong)uVar15 < 0x28001) {
                      (*(code *)PTR_memcpy_0058b460)
                                (uVar12 + 0x30004 + (ulong)uVar15,auStack_158,lVar10 + 1);
                      iVar7 = *(int *)(uVar12 + 0x58004);
                      *(int *)(uVar12 + 0x58004) = (int)(lVar10 + 1) + iVar7;
                      if (iVar7 != -1) {
                        iVar8 = *(int *)(uVar12 + 0x5a06c);
                        lVar10 = (long)iVar8;
                        *(int *)(uVar12 + 0x5a06c) = iVar8 + 1;
                        *(int *)(uVar12 + 0x59f4c + lVar10 * 4) = (int)uStack_48;
                        *(int *)(uVar12 + 0x59fac + lVar10 * 4) = iVar7;
                        *(int *)(uVar12 + 0x5a00c + lVar10 * 4) = (int)(short)wh_convert_C._12308_2_
                        ;
                        uVar12 = wh_convert_C._12308_8_;
                        wh_break(wh_convert_C,0);
                        (*(code *)PTR_snprintf_0058b398)(auStack_178,0x18,&UNK_0059a515 /* "{p:%d}\n" */,iVar8);
                        wh_puts(wh_convert_C,auStack_178);
                        wh_convert_C._12332_4_ = 0;
                        param_2 = uStack_50;
                        wh_convert_C._12308_8_ = uVar12;
                        goto code_r0x0012ae51;
                      }
                    }
                  }
                }
              }
            }
            param_2 = uStack_50;
            if (auStack_158[0] != '\0') {
              puVar11 = &UNK_0058df7f;
              wh_text(wh_convert_C,&UNK_0058df7f,1);
              uVar12 = (*(code *)PTR_strlen_0058b450)(auStack_158);
              wh_text(wh_convert_C,auStack_158,uVar12);
              goto code_r0x0012aefd;
            }
          }
        }
        goto code_r0x0012ae51;
      }
      switch((byte)(abStack_3c[0] + 0x9e) >> 1 | abStack_3c[0] << 7) {
      case 0:
        if ((abStack_3c[1] == 0x72) && (abStack_3c[2] == '\0')) {
          uVar20 = uVar21;
          if ((wh_convert_C._12340_4_ == 0) &&
             ((wh_convert_C._12344_4_ == 0 || (wh_convert_C._12348_4_ != 0)))) {
            if (wh_convert_C._12324_4_ == 0) {
              if (wh_convert_C._12332_4_ == 0) {
                uVar20 = (ulong)*(uint *)(wh_convert_C._0_8_ + 0x30000);
                if (uVar20 != 0) {
                  if (wh_convert_C._12336_4_ == 0) {
                    if (0x2ff9f < *(uint *)(wh_convert_C._0_8_ + 0x30000)) goto code_r0x0012c126;
                    goto code_r0x0012c077;
                  }
                  goto code_r0x0012c13a;
                }
              }
              goto code_r0x0012c144;
            }
            wh_sync(wh_convert_C,&WH_PLAIN);
            uVar12 = wh_convert_C._0_8_;
            if (wh_convert_C._12336_4_ == 0) {
              if ((ulong)*(uint *)(wh_convert_C._0_8_ + 0x30000) < 0x2ffa0) {
                *(undefined1 *)(wh_convert_C._0_8_ + (ulong)*(uint *)(wh_convert_C._0_8_ + 0x30000))
                     = 10;
                uVar15 = *(int *)(uVar12 + 0x30000) + 1;
                *(uint *)(uVar12 + 0x30000) = uVar15;
                *(undefined1 *)(uVar12 + (ulong)uVar15) = 0;
              }
              else {
                *(undefined4 *)(wh_convert_C._0_8_ + 0x5a570) = 1;
                wh_convert_C._12336_4_ = 1;
              }
            }
            wh_convert_C._12324_8_ = 0;
            wh_convert_C._12332_4_ = 0;
            param_2 = uStack_50;
          }
          goto code_r0x0012ae51;
        }
        break;
      default:
code_r0x0012b9ee:
        if ((((abStack_3c[0] == 0x6c) && (abStack_3c[1] == 0x69)) && (abStack_3c[2] == '\0')) &&
           (0 < (long)(int)wh_convert_C._12304_4_)) {
          pcVar17 = wh_plain_C + (long)(int)wh_convert_C._12304_4_ * 0x20 + 0x3052;
          iVar7 = wh_convert_C._12304_4_;
          do {
            cVar2 = pcVar17[-2];
            if (cVar2 == 'l') {
              if ((pcVar17[-1] == 'i') && (*pcVar17 == '\0')) goto joined_r0x0012c022;
            }
            else if (((cVar2 == 'o') || (cVar2 == 'u')) &&
                    ((pcVar17[-1] == 'l' && (*pcVar17 == '\0')))) break;
            if (iVar7 + -1 < 1) break;
            pcVar17 = pcVar17 + -0x20;
            iVar7 = iVar7 + -1;
          } while( true );
        }
        break;
      case 3:
        if ((abStack_3c[1] == 0x72) && (abStack_3c[2] == '\0')) {
          uVar20 = uVar21;
          if ((wh_convert_C._12340_4_ == 0) &&
             ((wh_convert_C._12344_4_ == 0 || (wh_convert_C._12348_4_ != 0)))) {
            if (wh_convert_C._12324_4_ == 0) {
              if (wh_convert_C._12332_4_ != 0) goto code_r0x0012c144;
            }
            else {
              wh_sync(wh_convert_C,&WH_PLAIN);
              uVar12 = wh_convert_C._0_8_;
              if (wh_convert_C._12336_4_ == 0) {
                if ((ulong)*(uint *)(wh_convert_C._0_8_ + 0x30000) < 0x2ffa0) {
                  *(undefined1 *)
                   (wh_convert_C._0_8_ + (ulong)*(uint *)(wh_convert_C._0_8_ + 0x30000)) = 10;
                  uVar15 = *(int *)(uVar12 + 0x30000) + 1;
                  *(uint *)(uVar12 + 0x30000) = uVar15;
                  *(undefined1 *)(uVar12 + (ulong)uVar15) = 0;
                }
                else {
                  *(undefined4 *)(wh_convert_C._0_8_ + 0x5a570) = 1;
                  wh_convert_C._12336_4_ = 1;
                }
              }
              wh_convert_C._12324_8_ = 0;
              wh_convert_C._12332_4_ = 0;
            }
            uVar20 = (ulong)*(uint *)(wh_convert_C._0_8_ + 0x30000);
            if (uVar20 != 0) {
              if (wh_convert_C._12336_4_ == 0) {
                if (*(uint *)(wh_convert_C._0_8_ + 0x30000) < 0x2ffa0) {
code_r0x0012c077:
                  uVar12 = wh_convert_C._0_8_;
                  *(undefined1 *)(wh_convert_C._0_8_ + uVar20) = 10;
                  uVar15 = *(int *)(uVar12 + 0x30000) + 1;
                  *(uint *)(uVar12 + 0x30000) = uVar15;
                  *(undefined1 *)(uVar12 + (ulong)uVar15) = 0;
                }
                else {
code_r0x0012c126:
                  *(undefined4 *)(wh_convert_C._0_8_ + 0x5a570) = 1;
                  wh_convert_C._12336_4_ = 1;
                }
              }
code_r0x0012c13a:
              wh_convert_C._12332_4_ = 1;
            }
code_r0x0012c144:
            wh_convert_C._12324_8_ = wh_convert_C._12324_8_ & 0xffffffff;
            uVar20 = uVar21;
            param_2 = uStack_50;
          }
          goto code_r0x0012ae51;
        }
        break;
      case 7:
        if (((abStack_3c[1] == 0) && ((long)(int)wh_convert_C._12304_4_ != 0)) &&
           ((lVar25 = (long)(int)wh_convert_C._12304_4_ * 0x20, wh_plain_C[lVar25 + 0x3050] == 'p'
            && (wh_plain_C[lVar25 + 0x3051] == '\0')))) {
          wh_pop();
          goto code_r0x0012b9ee;
        }
        break;
      case 9:
        if ((((abStack_3c[1] == 0x68) || (abStack_3c[1] == 100)) && (abStack_3c[2] == '\0')) &&
           (wh_convert_C._12324_4_ != 0)) {
          wh_convert_C._12328_4_ = 1;
        }
      }
      goto code_r0x0012bb35;
    }
    lVar10 = (*(code *)PTR_strlen_0058b450)(abStack_3c);
    uVar23 = uVar20;
    uVar16 = uVar21;
    if (lVar10 + 2 + uVar21 <= uVar20) {
      do {
        if (((*(char *)(param_1 + uVar16) == '<') && (*(char *)(param_1 + 1 + uVar16) == '/')) &&
           (iVar7 = (*(code *)PTR_strncasecmp_0058b618)(param_1 + 2 + uVar16,abStack_3c,lVar10),
           uVar1 = uStack_50, iVar7 == 0)) {
          lVar10 = (*(code *)PTR_memchr_0058b5c8)(param_1 + uVar16,0x3e,uStack_50 - uVar16);
          uVar20 = (lVar10 - param_1) + 1;
          uVar23 = uVar16;
          if (lVar10 == 0) {
            uVar20 = uVar1;
          }
          break;
        }
        uVar1 = lVar10 + 3 + uVar16;
        uVar20 = uStack_50;
        uVar23 = uStack_50;
        uVar16 = uVar16 + 1;
      } while (uVar1 <= uStack_50);
    }
    param_2 = uStack_50;
    if (((abStack_3c[0] != 0x74) || (abStack_3c[1] != 0x69)) || (g_wo[0x5a070] != '\0'))
    goto code_r0x0012ae51;
    uVar23 = uVar23 - uVar21;
    if (0x3fe < uVar23) {
      uVar23 = 0x3ff;
    }
    uVar21 = wh_ent(uVar21 + param_1,uVar23,wh_convert_tb);
    if (uVar21 == 0) {
      uVar21 = 0;
    }
    else {
      uVar16 = 1;
      uVar23 = 0;
      do {
        bVar6 = *(byte *)(uVar16 + 0x1aa054f);
        if (((ulong)bVar6 < 0x21) && ((0x100002600U >> ((ulong)bVar6 & 0x3f) & 1) != 0)) {
          if (uVar23 == 0) {
            uVar23 = 0;
          }
          else {
            bVar6 = 0x20;
            if (g_wo[uVar23 + 0x5a06f] != ' ') goto code_r0x0012b2cd;
          }
        }
        else {
code_r0x0012b2cd:
          g_wo[uVar23 + 0x5a070] = bVar6;
          uVar23 = uVar23 + 1;
        }
      } while ((uVar16 < uVar21) && (uVar16 = uVar16 + 1, uVar23 < 0xff));
      for (; uVar23 != 0; uVar23 = uVar23 - 1) {
        if (g_wo[uVar23 + 0x5a06f] != ' ') goto code_r0x0012b320;
      }
      uVar21 = 0;
    }
    goto code_r0x0012b351;
  }
  lVar10 = (*(code *)PTR_strstr_0058b418)(lVar10 + 4,&UNK_00598d9b /* "-->" */);
  uVar20 = (lVar10 - param_1) + 3;
code_r0x0012ae4a:
  if (lVar10 == 0) {
    uVar20 = param_2;
  }
  goto code_r0x0012ae51;
joined_r0x0012c022:
  while (iVar7 <= (int)wh_convert_C._12304_4_) {
    wh_pop();
  }
code_r0x0012bb35:
  if ((char)puStack_60 == '\0') {
    if (abStack_3c[0] == 0x68) {
      bVar6 = 1;
      if (5 < (byte)(abStack_3c[1] - 0x31)) goto code_r0x0012bb64;
    }
    else {
      if ((abStack_3c[0] != 0x70) || (abStack_3c[1] != 0)) {
code_r0x0012bb64:
        if (CONCAT11(abStack_3c[5],abStack_3c[4]) != 0x65 ||
            CONCAT13(abStack_3c[3],CONCAT12(abStack_3c[2],CONCAT11(abStack_3c[1],abStack_3c[0]))) !=
            0x6c626174) {
          if ((((abStack_3c[0] != 0x6f) && (bVar6 = 0, abStack_3c[0] != 0x75)) ||
              (bVar6 = 0, abStack_3c[1] != 0x6c)) || (bVar6 = 0, abStack_3c[2] != '\0'))
          goto code_r0x0012bbd4;
          uVar20 = (ulong)(int)wh_convert_C._12304_4_;
          if (0 < (long)uVar20) {
            pcVar17 = wh_plain_C + uVar20 * 0x20 + 0x3052;
            do {
              if (((pcVar17[-2] == 'l') && (pcVar17[-1] == 'i')) && (*pcVar17 == '\0')) {
                bVar6 = 0;
                goto code_r0x0012bbd4;
              }
              pcVar17 = pcVar17 + -0x20;
              iVar7 = (int)uVar20;
              uVar15 = iVar7 - 1;
              uVar20 = (ulong)uVar15;
            } while (uVar15 != 0 && 0 < iVar7);
          }
        }
      }
      bVar6 = 1;
    }
code_r0x0012bbd4:
    if (wh_convert_C._12324_4_ == 0) {
      bVar27 = wh_convert_C._12332_4_ == 0;
    }
    else {
      wh_sync(wh_convert_C,&WH_PLAIN);
      uVar12 = wh_convert_C._0_8_;
      if (wh_convert_C._12336_4_ == 0) {
        if ((ulong)*(uint *)(wh_convert_C._0_8_ + 0x30000) < 0x2ffa0) {
          *(undefined1 *)(wh_convert_C._0_8_ + (ulong)*(uint *)(wh_convert_C._0_8_ + 0x30000)) = 10;
          uVar15 = *(int *)(uVar12 + 0x30000) + 1;
          *(uint *)(uVar12 + 0x30000) = uVar15;
          *(undefined1 *)(uVar12 + (ulong)uVar15) = 0;
        }
        else {
          *(undefined4 *)(wh_convert_C._0_8_ + 0x5a570) = 1;
          wh_convert_C._12336_4_ = 1;
        }
      }
      bVar27 = true;
      wh_convert_C._12324_8_ = 0;
      wh_convert_C._12332_4_ = 0;
    }
    uVar12 = wh_convert_C._0_8_;
    if ((bool)(bVar6 & bVar27)) {
      uVar15 = *(uint *)(wh_convert_C._0_8_ + 0x30000);
      if ((ulong)uVar15 != 0) {
        if (wh_convert_C._12336_4_ == 0) {
          if (uVar15 < 0x2ffa0) {
            *(undefined1 *)(wh_convert_C._0_8_ + (ulong)uVar15) = 10;
            uVar15 = *(int *)(uVar12 + 0x30000) + 1;
            *(uint *)(uVar12 + 0x30000) = uVar15;
            *(undefined1 *)(uVar12 + (ulong)uVar15) = 0;
          }
          else {
            *(undefined4 *)(wh_convert_C._0_8_ + 0x5a570) = 1;
            wh_convert_C._12336_4_ = 1;
          }
        }
        wh_convert_C._12332_4_ = 1;
      }
    }
    wh_convert_C._12328_4_ = 0;
  }
  uVar20 = uVar21;
  param_2 = uStack_50;
  if (((uint)lStack_58 != 0) || (lVar25 = (long)(int)wh_convert_C._12304_4_, 0x17f < lVar25))
  goto code_r0x0012ae51;
  wh_convert_C._12304_4_ = wh_convert_C._12304_4_ + 1;
  lVar25 = lVar25 * 0x20;
  lStack_58 = lVar25 + 0x1a9d4f8;
  *(undefined1 (*) [32])(wh_convert_C + lVar25 + 0x10) = ZEXT1232(ZEXT812(0));
  (*(code *)PTR_snprintf_0058b398)(lStack_58,0xc,&UNK_0059a28b /* "%s" */,abStack_3c);
  *(undefined8 *)(wh_convert_C + lVar25 + 0x28) = wh_convert_C._12308_8_;
  wh_convert_C[lVar25 + 0x22] = (char)uStack_48;
  uStack_48 = (*(code *)PTR_strlen_0058b450)(abStack_3c);
  for (puVar11 = (undefined *)(*(code *)PTR_strstr_0058b418)(&UNK_005aee21 /* "script style template svg math iframe object embed canvas video audio select button textarea input head noembed" */,abStack_3c);
      puVar11 != (undefined *)0x0;
      puVar11 = (undefined *)(*(code *)PTR_strstr_0058b418)(puVar11 + uStack_48,abStack_3c)) {
    if (((puVar11 == &UNK_005aee21 /* "script style template svg math iframe object embed canvas video audio select button textarea input head noembed" */) || (puVar11[-1] == ' ')) && ((puVar11[uStack_48] & 0xdf) == 0))
    {
      uVar15 = 1;
      goto code_r0x0012be7b;
    }
  }
  iVar7 = wh_attr(lVar24,lVar10,&UNK_0058f5ee /* "hidden" */,auStack_1978,0x800);
  uVar15 = 1;
  if (iVar7 == 0) {
    iVar7 = wh_attr(lVar24,lVar10,&UNK_005a7ff1 /* "aria-hidden" */,auStack_1978,0x800);
    if (iVar7 == 0) {
      uVar15 = 0;
    }
    else {
      iVar7 = strcasecmp(auStack_1978,&UNK_0059b6db /* "true" */);
      uVar15 = (uint)(iVar7 == 0);
    }
  }
code_r0x0012be7b:
  auVar29._0_12_ = ZEXT812(0);
  auVar29._12_4_ = 0;
  uStack_48 = CONCAT44(uStack_48._4_4_,uVar15);
  auStack_bb8 = ZEXT1632(auVar29);
  auStack_c38 = ZEXT1632(auVar29);
  auStack_d38 = ZEXT1632(auVar29);
  auStack_d78 = ZEXT1632(auVar29);
  auStack_d58 = auStack_d78;
  auStack_d18 = auStack_d38;
  auStack_cf8 = auStack_d38;
  auStack_cd8 = auStack_d38;
  auStack_cb8 = auStack_d38;
  auStack_c98 = auStack_d38;
  auStack_c78 = auStack_d38;
  auStack_c58 = auStack_d38;
  auStack_c18 = auStack_c38;
  auStack_bf8 = auStack_c38;
  auStack_bd8 = auStack_c38;
  auStack_b98 = auStack_bb8;
  wh_attr(lVar24,lVar10,&UNK_00595ab0 /* "style" */,auStack_d78,0x200);
  lVar25 = strcasestr(auStack_d78,&UNK_005a2359 /* "display:none" */);
  if (((lVar25 == 0) && (lVar25 = strcasestr(auStack_d78,&UNK_0059a4e3 /* "display: none" */), lVar25 == 0)) &&
     (lVar25 = strcasestr(auStack_d78,&UNK_0059b73d /* "visibility:hidden" */), lVar25 == 0)) {
    if (*(int *)(wh_convert_C._0_8_ + 0x5a574) == 0) goto code_r0x0012c3a8;
    if ((int)uStack_48 == 0) {
      puStack_60 = (undefined8 *)(*(code *)PTR_strlen_0058b450)(abStack_3c);
      puVar11 = (undefined *)(*(code *)PTR_strstr_0058b418)(&UNK_0059a4f1 /* "nav header footer aside form" */,abStack_3c);
      bVar27 = true;
      if (puVar11 == (undefined *)0x0) {
        uStack_48 = (ulong)uStack_48._4_4_ << 0x20;
      }
      else {
        uStack_48 = (ulong)uStack_48._4_4_ << 0x20;
        do {
          if (((puVar11 == &UNK_0059a4f1 /* "nav header footer aside form" */) || (puVar11[-1] == ' ')) &&
             ((puVar11[(long)puStack_60] & 0xdf) == 0)) {
            uStack_48 = CONCAT44(uStack_48._4_4_,1);
            bVar27 = false;
            break;
          }
          puVar11 = (undefined *)
                    (*(code *)PTR_strstr_0058b418)(puVar11 + (long)puStack_60,abStack_3c);
        } while (puVar11 != (undefined *)0x0);
      }
      auVar30._0_12_ = ZEXT812(0);
      auVar30._12_4_ = 0;
      auStack_3b8 = ZEXT1632(auVar30);
      auStack_438 = ZEXT1632(auVar30);
      auStack_538 = ZEXT1632(auVar30);
      auStack_578 = ZEXT1632(auVar30);
      auStack_558 = auStack_578;
      auStack_518 = auStack_538;
      auStack_4f8 = auStack_538;
      auStack_4d8 = auStack_538;
      auStack_4b8 = auStack_538;
      auStack_498 = auStack_538;
      auStack_478 = auStack_538;
      auStack_458 = auStack_538;
      auStack_418 = auStack_438;
      auStack_3f8 = auStack_438;
      auStack_3d8 = auStack_438;
      auStack_398 = auStack_3b8;
      auStack_158 = auStack_578;
      auStack_138 = auStack_578;
      auStack_118 = auStack_578;
      auStack_f8 = auStack_578;
      wh_attr(lVar24,lVar10,&UNK_005a2366 /* "class" */,auStack_578,0x200);
      wh_attr(lVar24,lVar10,&UNK_0059d7f5 /* "id" */,auStack_158,0x80);
      if (bVar27) {
        puVar26 = WH_RCLASS;
        uStack_48 = 0;
        do {
          uVar12 = *(undefined8 *)puVar26;
          puStack_60 = (undefined8 *)puVar26;
          lVar25 = strcasestr(auStack_578);
          if (lVar25 != 0) {
            uStack_48 = CONCAT44(uStack_48._4_4_,1);
            goto code_r0x0012c2c6;
          }
          lVar25 = strcasestr(auStack_158,uVar12);
          if (lVar25 != 0) break;
          puVar26 = (undefined1 *)(puStack_60 + 1);
          uVar20 = uStack_48 + 1;
          bVar27 = uStack_48 < 0x17;
          uStack_48 = uVar20;
        } while (bVar27);
        uStack_48 = CONCAT44(uStack_48._4_4_,(uint)(lVar25 != 0));
      }
code_r0x0012c2c6:
      wh_attr(lVar24,lVar10,&UNK_0058bd39 /* "role" */,auStack_1978,0x800);
      iVar7 = strcasecmp(auStack_1978,&UNK_00596e58 /* "navigation" */);
      if ((((iVar7 == 0) || (iVar7 = strcasecmp(auStack_1978,&UNK_005aa337 /* "banner" */), iVar7 == 0)) ||
          (iVar7 = strcasecmp(auStack_1978,&UNK_0058e0be /* "contentinfo" */), iVar7 == 0)) ||
         (iVar7 = strcasecmp(auStack_1978,&UNK_00595ab6 /* "complementary" */), iVar7 == 0)) {
        uStack_48 = CONCAT44(uStack_48._4_4_,1);
      }
      if (wh_convert_C._12344_4_ == 2) {
        if (CONCAT17(abStack_3c[7],
                     CONCAT16(abStack_3c[6],
                              CONCAT15(abStack_3c[5],
                                       CONCAT14(abStack_3c[4],
                                                CONCAT13(abStack_3c[3],
                                                         CONCAT12(abStack_3c[2],
                                                                  CONCAT11(abStack_3c[1],
                                                                           abStack_3c[0]))))))) ==
            0x656c6369747261) goto code_r0x0012c39e;
      }
      else if ((wh_convert_C._12344_4_ == 1) &&
              ((abStack_3c[4] == '\0' &&
                CONCAT13(abStack_3c[3],CONCAT12(abStack_3c[2],CONCAT11(abStack_3c[1],abStack_3c[0]))
                        ) == 0x6e69616d ||
               (iVar7 = strcasecmp(auStack_1978,&UNK_0059c925 /* "main" */), iVar7 == 0)))) {
code_r0x0012c39e:
        *(undefined1 *)(lStack_58 + 0xd) = 1;
        wh_convert_C._12348_4_ = wh_convert_C._12348_4_ + 1;
      }
code_r0x0012c3a8:
    }
    if ((int)uStack_48 != 0) goto code_r0x0012c3af;
  }
  else {
code_r0x0012c3af:
    *(undefined1 *)(lStack_58 + 0xc) = 1;
    wh_convert_C._12340_4_ = wh_convert_C._12340_4_ + 1;
  }
  if (((abStack_3c[0] == 0x68) && ((byte)(abStack_3c[1] - 0x31) < 6)) && (abStack_3c[2] == '\0')) {
    wh_convert_C._12352_4_ = abStack_3c[1] - 0x30;
    *(undefined1 *)(lStack_58 + 0xe) = 1;
    if (0x32 < abStack_3c[1]) {
      wh_convert_C._12352_4_ = 3;
    }
  }
  if ((CONCAT26(uStack_33,
                CONCAT15(abStack_3c[8],
                         CONCAT14(abStack_3c[7],
                                  CONCAT13(abStack_3c[6],
                                           CONCAT12(abStack_3c[5],
                                                    CONCAT11(abStack_3c[4],abStack_3c[3])))))) ==
       0x65746f75716b63 &&
       CONCAT17(abStack_3c[7],
                CONCAT16(abStack_3c[6],
                         CONCAT15(abStack_3c[5],
                                  CONCAT14(abStack_3c[4],
                                           CONCAT13(abStack_3c[3],
                                                    CONCAT12(abStack_3c[2],
                                                             CONCAT11(abStack_3c[1],abStack_3c[0])))
                                          )))) == 0x6f75716b636f6c62) ||
     (CONCAT26(uStack_33,
               CONCAT15(abStack_3c[8],
                        CONCAT14(abStack_3c[7],
                                 CONCAT13(abStack_3c[6],
                                          CONCAT12(abStack_3c[5],
                                                   CONCAT11(abStack_3c[4],abStack_3c[3])))))) ==
      0x6e6f6974706163 &&
      CONCAT17(abStack_3c[7],
               CONCAT16(abStack_3c[6],
                        CONCAT15(abStack_3c[5],
                                 CONCAT14(abStack_3c[4],
                                          CONCAT13(abStack_3c[3],
                                                   CONCAT12(abStack_3c[2],
                                                            CONCAT11(abStack_3c[1],abStack_3c[0]))))
                                ))) == 0x6974706163676966)) {
    *(undefined1 *)(lStack_58 + 0xf) = 1;
    wh_convert_C._12356_4_ = wh_convert_C._12356_4_ + 1;
    if (CONCAT13(abStack_3c[3],CONCAT12(abStack_3c[2],CONCAT11(abStack_3c[1],abStack_3c[0]))) ==
        0x657270) goto code_r0x0012c48b;
code_r0x0012c445:
    if (abStack_3c[0] == 0x62) goto code_r0x0012c44a;
code_r0x0012c49a:
    if (CONCAT13(abStack_3c[6],CONCAT12(abStack_3c[5],CONCAT11(abStack_3c[4],abStack_3c[3]))) !=
        0x676e6f ||
        CONCAT13(abStack_3c[3],CONCAT12(abStack_3c[2],CONCAT11(abStack_3c[1],abStack_3c[0]))) !=
        0x6f727473) {
      switch(abStack_3c[0]) {
      case 100:
        if (abStack_3c[1] != 0x74) break;
code_r0x0012c502:
        if (abStack_3c[2] != '\0') break;
        goto code_r0x0012c508;
      case 0x65:
        goto code_r0x0012c4ee;
      case 0x69:
code_r0x0012c4e6:
        if (abStack_3c[1] == 0) goto code_r0x0012c533;
        break;
      case 0x74:
        if (abStack_3c[1] == 0x68) goto code_r0x0012c502;
      }
      goto code_r0x0012c50f;
    }
    wh_convert_C[0x3016] = 1;
    if (abStack_3c[0] != 0x65) {
      if (abStack_3c[0] == 0x69) goto code_r0x0012c4e6;
      goto code_r0x0012c50f;
    }
code_r0x0012c4ee:
    if ((abStack_3c[1] != 0x6d) || (abStack_3c[2] != '\0')) goto code_r0x0012c50f;
code_r0x0012c533:
    wh_convert_C[0x3017] = 1;
  }
  else {
    if (CONCAT13(abStack_3c[3],CONCAT12(abStack_3c[2],CONCAT11(abStack_3c[1],abStack_3c[0]))) !=
        0x657270) goto code_r0x0012c445;
code_r0x0012c48b:
    *(undefined1 *)(lStack_58 + 0x10) = 1;
    wh_convert_C._12360_4_ = wh_convert_C._12360_4_ + 1;
    if (abStack_3c[0] != 0x62) goto code_r0x0012c49a;
code_r0x0012c44a:
    if ((abStack_3c[1] == 0) ||
       (CONCAT13(abStack_3c[6],CONCAT12(abStack_3c[5],CONCAT11(abStack_3c[4],abStack_3c[3]))) ==
        0x676e6f &&
        CONCAT13(abStack_3c[3],CONCAT12(abStack_3c[2],CONCAT11(abStack_3c[1],abStack_3c[0]))) ==
        0x6f727473)) {
code_r0x0012c508:
      wh_convert_C[0x3016] = 1;
    }
code_r0x0012c50f:
    if (((abStack_3c[4] == '\0' &&
          CONCAT13(abStack_3c[3],CONCAT12(abStack_3c[2],CONCAT11(abStack_3c[1],abStack_3c[0]))) ==
          0x65746963) ||
        (CONCAT13(abStack_3c[3],CONCAT12(abStack_3c[2],CONCAT11(abStack_3c[1],abStack_3c[0]))) ==
         0x726176)) ||
       (CONCAT13(abStack_3c[3],CONCAT12(abStack_3c[2],CONCAT11(abStack_3c[1],abStack_3c[0]))) ==
        0x6e6664)) goto code_r0x0012c533;
  }
  if (abStack_3c[0] == 0x6c) {
    if (((abStack_3c[1] == 0x69) && (abStack_3c[2] == '\0')) &&
       ((wh_convert_C._12340_4_ == 0 &&
        ((wh_convert_C._12344_4_ == 0 || (wh_convert_C._12348_4_ != 0)))))) {
      if (1 < (int)wh_convert_C._12304_4_) {
        psVar13 = (short *)(wh_convert_C + (ulong)(wh_convert_C._12304_4_ - 2) * 0x20 + 0x24);
        lVar25 = (ulong)(wh_convert_C._12304_4_ - 2) + 1;
        do {
          if (*(char *)((long)psVar13 + -3) != '\0') {
            if (*(char *)((long)psVar13 + -3) == '\x02') {
              sVar14 = (short)*(undefined4 *)psVar13 + 1;
              *psVar13 = sVar14;
              (*(code *)PTR_snprintf_0058b398)(0x1aa0534,0x10,&UNK_0059a50e /* "+ %d. " */,(int)sVar14);
              goto code_r0x0012c615;
            }
            break;
          }
          psVar13 = psVar13 + -0x10;
          lVar18 = lVar25 + -1;
          bVar27 = 0 < lVar25;
          lVar25 = lVar18;
        } while (lVar18 != 0 && bVar27);
      }
      wh_convert_C[0x304e] = 0;
      wh_convert_C._12364_2_ = 0x202d;
    }
  }
  else if ((((abStack_3c[0] == 0x6f) || (abStack_3c[0] == 0x75)) && (abStack_3c[1] == 0x6c)) &&
          (abStack_3c[2] == '\0')) {
    *(char *)(lStack_58 + 0x11) = (abStack_3c[0] == 0x6f) + '\x01';
  }
code_r0x0012c615:
  if (auStack_d78[0] != '\0') {
    puVar26 = auStack_d78;
    while (puVar26 = (undefined1 *)strcasestr(puVar26,&UNK_0059fe24 /* "color" */), puVar26 != (undefined1 *)0x0)
    {
      if ((puVar26 == auStack_d78) ||
         (((ulong)(byte)puVar26[-1] < 0x3c &&
          ((0x800000500000000U >> ((ulong)(byte)puVar26[-1] & 0x3f) & 1) != 0)))) {
        for (puVar22 = puVar26 + 6; puVar22[-1] == ' '; puVar22 = puVar22 + 1) {
        }
        if (puVar22[-1] == ':') {
          iVar7 = wh_color();
          if (iVar7 != 0) goto code_r0x0012c6d0;
          break;
        }
      }
      puVar26 = puVar26 + 5;
    }
  }
  if (((abStack_3c[4] == '\0' &&
        CONCAT13(abStack_3c[3],CONCAT12(abStack_3c[2],CONCAT11(abStack_3c[1],abStack_3c[0]))) ==
        0x746e6f66) && (iVar7 = wh_attr(lVar24,lVar10,&UNK_0059fe24 /* "color" */,auStack_1978,0x800), iVar7 != 0)
      ) && (iVar7 = wh_color(auStack_1978), iVar7 != 0)) {
code_r0x0012c6d0:
    wh_convert_C._12312_4_ = iVar7;
  }
  uVar20 = uVar21;
  param_2 = uStack_50;
  if ((((abStack_3c[0] != 0x61) || (abStack_3c[1] != 0)) ||
      (iVar7 = wh_attr(lVar24,lVar10,&UNK_005a7fec /* "href" */,auStack_1978,0x800), param_2 = uStack_50,
      iVar7 == 0)) ||
     (iVar8 = wh_resolve(wh_convert_C._8_8_,auStack_1978,auStack_1178),
     uVar5 = wh_convert_C._12348_4_, iVar7 = wh_convert_C._12344_4_, uVar12 = wh_convert_C._0_8_,
     param_2 = uStack_50, iVar8 != 0)) goto code_r0x0012ae51;
  if (*(int *)(wh_convert_C._0_8_ + 0x59f48) < 2000) {
    if (wh_convert_C._12340_4_ != 0) goto code_r0x0012ae51;
    iVar8 = 0;
    if (wh_convert_C._12344_4_ == 0 || wh_convert_C._12348_4_ != 0) {
      lVar10 = (*(code *)PTR_strlen_0058b450)(auStack_1178);
      iVar8 = uVar5;
      if (lVar10 + 1 + (ulong)*(uint *)(uVar12 + 0x58004) < 0x28001) {
        (*(code *)PTR_memcpy_0058b460)
                  (uVar12 + 0x30004 + (ulong)*(uint *)(uVar12 + 0x58004),auStack_1178,lVar10 + 1);
        iVar7 = *(int *)(uVar12 + 0x58004);
        *(int *)(uVar12 + 0x58004) = (int)(lVar10 + 1) + iVar7;
        if (iVar7 != -1) {
          *(int *)(uVar12 + 0x58008 + (long)*(int *)(uVar12 + 0x59f48) * 4) = iVar7;
          iVar7 = *(int *)(uVar12 + 0x59f48);
          *(int *)(uVar12 + 0x59f48) = iVar7 + 1;
          wh_convert_C._12308_2_ = (short)iVar7;
          param_2 = uStack_50;
          goto code_r0x0012ae51;
        }
        goto code_r0x0012c812;
      }
    }
  }
  else {
code_r0x0012c812:
    param_2 = uStack_50;
    iVar7 = wh_convert_C._12344_4_;
    iVar8 = wh_convert_C._12348_4_;
    if (wh_convert_C._12340_4_ != 0) goto code_r0x0012ae51;
  }
  param_2 = uStack_50;
  if ((iVar7 == 0) || (iVar8 != 0)) {
    *(undefined4 *)(uVar12 + 0x5a570) = 1;
  }
code_r0x0012ae51:
  if ((param_2 <= uVar20) || (wh_convert_C._12336_4_ != 0)) goto code_r0x0012c858;
  goto code_r0x0012ad70;
  while (uVar23 = uVar21 - 1, (char)g_wo[uVar21 + 0x5a06f] < -0x40) {
code_r0x0012b320:
    uVar21 = uVar23;
    if (uVar21 < 0xff) break;
  }
code_r0x0012b351:
  g_wo[uVar21 + 0x5a070] = 0;
  param_2 = uStack_50;
  goto code_r0x0012ae51;
}

