/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cx_scan(uint param_1,long param_2,int param_3,int *param_4,int *param_5,undefined1 *param_6,
           undefined8 *param_7,long param_8)

{
  undefined1 auVar1 [32];
  ushort uVar2;
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined1 (*pauVar20) [16];
  undefined1 (*pauVar21) [16];
  undefined4 *puVar22;
  ulong uVar23;
  int *piVar24;
  undefined1 uVar25;
  uint uVar26;
  undefined *puVar27;
  ulong uVar28;
  short *psVar29;
  undefined8 uVar30;
  undefined1 (*pauVar31) [16];
  byte *pbVar32;
  code *pcVar33;
  undefined1 (*pauVar34) [16];
  undefined1 *puVar35;
  uint uVar36;
  undefined1 *puVar37;
  undefined1 (*pauVar38) [16];
  undefined8 *puVar39;
  uint uVar40;
  long lVar41;
  undefined *puVar42;
  ulong uVar43;
  char *pcVar44;
  char cVar45;
  undefined7 uVar46;
  ulong uVar47;
  undefined4 uVar48;
  char *pcVar49;
  char cVar50;
  long *plVar51;
  bool bVar52;
  bool bVar53;
  undefined1 auStack_5e8 [207];
  char cStack_519;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined1 *puStack_3e8;
  long lStack_3e0;
  long alStack_370 [16];
  char cStack_2e9;
  char acStack_2e8 [2];
  undefined6 uStack_2e6;
  int *piStack_1e8;
  undefined1 *puStack_1e0;
  long lStack_1d8;
  undefined1 *puStack_1d0;
  int *piStack_1c8;
  undefined1 (*pauStack_1c0) [16];
  undefined8 *puStack_1b8;
  undefined1 *puStack_1b0;
  long lStack_1a8;
  long lStack_1a0;
  undefined *puStack_198;
  undefined *puStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  long lStack_148;
  undefined4 uStack_140;
  uint uStack_13c;
  ushort uStack_138;
  undefined1 uStack_136;
  char cStack_135;
  undefined4 uStack_134;
  int iStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  long lStack_120;
  undefined1 *puStack_118;
  undefined *puStack_110;
  undefined1 auStack_108 [16];
  int iStack_f8;
  uint uStack_f4;
  ulong uStack_f0;
  undefined1 auStack_e8 [16];
  long lStack_d8;
  uint uStack_cc;
  undefined1 (*pauStack_c8) [16];
  undefined1 *puStack_c0;
  ulong uStack_b8;
  long lStack_b0;
  int iStack_a8;
  int iStack_a4;
  undefined1 (*pauStack_a0) [16];
  undefined1 (*pauStack_98) [16];
  undefined1 *puStack_90;
  long lStack_88;
  byte bStack_79;
  undefined1 *puStack_78;
  ulong uStack_70;
  ulong uStack_68;
  undefined1 *puStack_60;
  undefined1 (*pauStack_58) [16];
  undefined1 (*pauStack_50) [16];
  long lStack_48;
  uint uStack_3c;
  undefined1 (*pauStack_38) [16];
  
  iStack_12c = param_3;
  uStack_3c = param_1;
  (*(code *)PTR_snprintf_0058b398)
            (auStack_5e8,200,&UNK_0059029b /* "%s/%s" */,&UNK_005a90c2 /* "/data/leonida/xml" */,
             *(undefined8 *)(CX_K + (ulong)param_1 * 0x28));
  *param_5 = 0;
  *param_4 = 0;
  if (param_6 != (undefined1 *)0x0) {
    *param_6 = 0;
  }
  piStack_1e8 = param_5;
  piStack_1c8 = param_4;
  lVar17 = (*(code *)PTR_opendir_0058b5e0)(auStack_5e8);
  if (lVar17 == 0) {
    piVar24 = (int *)(*(code *)PTR___error_0058b3b8)();
    iVar15 = -*piVar24;
  }
  else {
    puStack_1e0 = param_6;
    lStack_1a0 = param_2;
    lVar18 = (*(code *)PTR_readdir_0058b5e8)(lVar17);
    iStack_a4 = 0;
    if (lVar18 != 0) {
      pauStack_1c0 = (undefined1 (*) [16])0x10000;
      puStack_110 = &UNK_005aed20 /* "no <SpoonerPlacements>" */;
      puStack_198 = &UNK_00596d0b /* "over 64 KB" */;
      auStack_e8._4_4_ = _UNK_005e4cd8;
      auStack_e8._0_4_ = _UNK_005e4cd8;
      auStack_e8._8_4_ = _UNK_005e4cd8;
      auStack_e8._12_4_ = _UNK_005e4cd8;
      iStack_a4 = 0;
      puStack_118 = CX_K + (ulong)param_1 * 0x28;
      if (3 < uStack_3c) {
        pauStack_1c0 = (undefined1 (*) [16])0x60000;
      }
      if (uStack_3c != 4) {
        puStack_110 = &UNK_005a2181 /* "no <Vehicle>" */;
      }
      if (3 < uStack_3c) {
        puStack_198 = &UNK_005a2169 /* "over 384 KB" */;
      }
      puStack_1d0 = *pauStack_1c0 + 1;
      puVar27 = &UNK_005a3452 /* "no <Favorites>" */;
      if (uStack_3c == 2) {
        puVar27 = &UNK_005a2181 /* "no <Vehicle>" */;
      }
      puStack_190 = &UNK_005a2175 /* "no <Outfit>" */;
      if (uStack_3c != 1) {
        puStack_190 = puVar27;
      }
      bStack_79 = uStack_3c == 5;
      uStack_128 = 0xfd;
      if ((bool)bStack_79) {
        uStack_128 = 0;
      }
      iVar15 = 0;
      iStack_124 = -(uint)!(bool)bStack_79;
      puStack_1b8 = param_7 + 4;
      pcVar33 = (code *)PTR_strlen_0058b450;
      lStack_48 = lVar17;
      do {
        if (iVar15 == 2000) break;
        lVar41 = lVar18 + 8;
        lVar19 = (*pcVar33)(lVar41);
        if ((0xffffffffffffff3b < lVar19 - 0xc9U && *(char *)(lVar18 + 8) != '.') &&
           (iVar13 = strcasecmp(lVar18 + 4 + lVar19,&UNK_005a5b5f /* ".xml" */), iVar13 == 0)) {
          lStack_1d8 = lVar19;
          lStack_120 = lVar41;
          iStack_a8 = iVar15;
          (*(code *)PTR_snprintf_0058b398)(cx_op_path,0x100,&UNK_0059029b /* "%s/%s" */,auStack_5e8,lVar41);
          lVar18 = (*(code *)PTR_fopen_0058b3d8)(cx_op_path);
          if (lVar18 == 0) {
            piVar24 = (int *)(*(code *)PTR___error_0058b3b8)();
            if (*piVar24 == 0) {
              pauVar20 = (undefined1 (*) [16])0x0;
code_r0x001211a6:
              cVar50 = (char)uStack_3c;
              pauStack_38 = pauVar20;
              if (uStack_3c < 4) {
                uStack_68 = *(ulong *)(puStack_118 + 8);
                pauVar20 = *(undefined1 (**) [16])(puStack_118 + 0x10);
                uStack_70 = (*pcVar33)();
                pauStack_58 = pauVar20;
                pauStack_c8 = (undefined1 (*) [16])(*pcVar33)(pauVar20);
                pauStack_a0 = (undefined1 (*) [16])((ulong)pauStack_a0 & 0xffffffff00000000);
                lStack_148 = 0;
                uStack_140 = 0;
                uStack_13c = 0;
                uStack_138 = 0;
                uStack_136 = 0;
                uStack_134 = 0;
                uStack_188 = 0;
                uStack_180 = 0;
                uStack_178 = 0;
                uStack_170 = 0;
                uStack_168 = 0;
                uStack_160 = 0;
                uStack_158 = 0;
                uStack_150 = 0;
                pcVar33 = (code *)PTR_strlen_0058b450;
                puVar27 = puStack_190;
                cStack_135 = cVar50;
                if (pauStack_38 != (undefined1 (*) [16])0x0) {
                  pauStack_c8 = (undefined1 (*) [16])(*pauStack_c8 + 1);
                  pauVar34 = (undefined1 (*) [16])0x0;
                  iVar15 = 0;
                  puStack_90 = (undefined1 *)(uStack_70 + 2);
                  lStack_b0 = uStack_70 + 1;
                  puStack_c0 = pauStack_38[-1] + 0xc;
                  pauVar20 = pauStack_38;
                  do {
                    puVar35 = (undefined1 *)((long)pauVar20 - (long)pauVar34);
                    if ((puVar35 < (undefined1 *)0x4) || (*(int *)pauVar34[0x132838] != 0x2d2d213c))
                    {
                      cVar50 = pauVar34[0x132838][0];
                      if (iVar15 == 0) {
                        lVar18 = (*(code *)PTR_strlen_0058b450)(uStack_68);
                        iVar15 = 0;
                        pauVar20 = pauStack_38;
                        lVar17 = lStack_48;
                        if ((cVar50 == '<') && ((undefined1 *)(lVar18 + 1U) < puVar35)) {
                          iVar13 = (*(code *)PTR_memcmp_0058b438)
                                             (pauVar34[0x132838] + 1,uStack_68,lVar18);
                          lVar17 = lStack_48;
                          pauVar20 = pauStack_38;
                          if (iVar13 == 0) {
                            bVar12 = (pauVar34[0x132838] + 1)[lVar18];
                            if ((((ulong)bVar12 != 0) && (iVar15 = 0, bVar12 < 0x40)) &&
                               ((1L << ((ulong)bVar12 & 0x3f) & 0x4000800100002601U) != 0)) {
                              puStack_3e8 = *pauVar34 + lStack_b0;
                              iVar15 = cx_attr(pauStack_38,&puStack_3e8,alStack_370 + 1,auStack_108,
                                               &uStack_518,&pauStack_a0);
                              uVar14 = uStack_3c;
                              while (0 < iVar15) {
                                lVar18 = lStack_148;
                                if (auStack_108._0_8_ == 6) {
                                  if (*(short *)(cx_scan_t + alStack_370[1] + 4) == 0x726f &&
                                      *(int *)(cx_scan_t + alStack_370[1]) == 0x68747561) {
                                    puVar39 = &uStack_168;
code_r0x001231af:
                                    tx_name(puVar39,&uStack_518);
                                    lVar18 = lStack_148;
                                  }
                                }
                                else if (auStack_108._0_8_ == 5) {
                                  if ((uVar14 != 3) &&
                                     (cx_scan_t[alStack_370[1] + 4] == 'l' &&
                                      *(int *)(cx_scan_t + alStack_370[1]) == 0x65646f6d)) {
                                    pcVar49 = &cStack_519;
                                    do {
                                      pcVar44 = pcVar49;
                                      pcVar49 = pcVar44 + 1;
                                    } while (pcVar44[1] == ' ');
                                    if ((byte)(pcVar44[1] - 0x30U) < 10) {
                                      puVar22 = (undefined4 *)(*(code *)PTR___error_0058b3b8)();
                                      *puVar22 = 0;
                                      uVar30 = 10;
                                      if ((*pcVar49 == '0') &&
                                         (uVar30 = 10, (pcVar44[2] & 0xdfU) == 0x58)) {
                                        uVar30 = 0x10;
                                      }
                                      lVar18 = (*(code *)PTR_strtoull_0058b610)
                                                         (pcVar49,acStack_2e8,uVar30);
                                      for (pcVar49 = (char *)CONCAT62(uStack_2e6,
                                                                      CONCAT11(acStack_2e8[1],
                                                                               acStack_2e8[0]));
                                          *pcVar49 == ' '; pcVar49 = pcVar49 + 1) {
                                      }
                                      if ((*pcVar49 == '\0') &&
                                         (piVar24 = (int *)(*(code *)PTR___error_0058b3b8)(),
                                         *piVar24 == 0)) goto code_r0x001231bf;
                                    }
                                    puVar27 = &UNK_005a5b71 /* "bad model" */;
                                    pcVar33 = (code *)PTR_strlen_0058b450;
                                    goto code_r0x0012356a;
                                  }
                                }
                                else if (auStack_108._0_8_ == 4) {
                                  if (*(int *)(cx_scan_t + alStack_370[1]) == 0x656d616e) {
                                    puVar39 = &uStack_188;
                                    goto code_r0x001231af;
                                  }
                                  if ((uVar14 == 1) &&
                                     (*(int *)(cx_scan_t + alStack_370[1]) == 0x65736162)) {
                                    pcVar49 = &cStack_519;
                                    do {
                                      pcVar44 = pcVar49;
                                      pcVar49 = pcVar44 + 1;
                                    } while (pcVar44[1] == ' ');
                                    if ((byte)(pcVar44[1] - 0x30U) < 10) {
                                      puVar22 = (undefined4 *)(*(code *)PTR___error_0058b3b8)();
                                      *puVar22 = 0;
                                      uVar30 = 10;
                                      if ((*pcVar49 == '0') &&
                                         (uVar30 = 10, (pcVar44[2] & 0xdfU) == 0x58)) {
                                        uVar30 = 0x10;
                                      }
                                      uVar23 = (*(code *)PTR_strtoull_0058b610)
                                                         (pcVar49,acStack_2e8,uVar30);
                                      for (pcVar49 = (char *)CONCAT62(uStack_2e6,
                                                                      CONCAT11(acStack_2e8[1],
                                                                               acStack_2e8[0]));
                                          *pcVar49 == ' '; pcVar49 = pcVar49 + 1) {
                                      }
                                      if (((*pcVar49 == '\0') &&
                                          (piVar24 = (int *)(*(code *)PTR___error_0058b3b8)(),
                                          *piVar24 == 0)) && (uVar23 >> 0x20 == 0)) {
                                        uStack_140 = (undefined4)uVar23;
                                        lVar18 = lStack_148;
                                        goto code_r0x001231bf;
                                      }
                                    }
                                    puVar27 = &UNK_005ac6fd /* "bad base" */;
                                    pcVar33 = (code *)PTR_strlen_0058b450;
                                    goto code_r0x0012356a;
                                  }
                                  if ((uVar14 == 2) &&
                                     (*(int *)(cx_scan_t + alStack_370[1]) == 0x6e6f656e)) {
                                    pcVar49 = &cStack_519;
                                    do {
                                      pcVar44 = pcVar49;
                                      pcVar49 = pcVar44 + 1;
                                    } while (pcVar44[1] == ' ');
                                    if ((byte)(pcVar44[1] - 0x30U) < 10) {
                                      puVar22 = (undefined4 *)(*(code *)PTR___error_0058b3b8)();
                                      *puVar22 = 0;
                                      uVar30 = 10;
                                      if ((*pcVar49 == '0') &&
                                         (uVar30 = 10, (pcVar44[2] & 0xdfU) == 0x58)) {
                                        uVar30 = 0x10;
                                      }
                                      uVar23 = (*(code *)PTR_strtoull_0058b610)
                                                         (pcVar49,acStack_2e8,uVar30);
                                      for (pcVar49 = (char *)CONCAT62(uStack_2e6,
                                                                      CONCAT11(acStack_2e8[1],
                                                                               acStack_2e8[0]));
                                          *pcVar49 == ' '; pcVar49 = pcVar49 + 1) {
                                      }
                                      if (((*pcVar49 == '\0') &&
                                          (piVar24 = (int *)(*(code *)PTR___error_0058b3b8)(),
                                          *piVar24 == 0)) && (uVar23 < 0x100)) {
                                        uStack_136 = (undefined1)uVar23;
                                        lVar18 = lStack_148;
                                        goto code_r0x001231bf;
                                      }
                                    }
                                    puVar27 = &UNK_005aed12 /* "bad neon" */;
                                    pcVar33 = (code *)PTR_strlen_0058b450;
                                    goto code_r0x0012356a;
                                  }
                                }
code_r0x001231bf:
                                lStack_148 = lVar18;
                                iVar15 = cx_attr(pauStack_38,&puStack_3e8,alStack_370 + 1,
                                                 auStack_108,&uStack_518,&pauStack_a0);
                              }
                              if (iVar15 < 0) {
                                puVar27 = &UNK_0058f536 /* "the root element is not understood" */;
                                pcVar33 = (code *)PTR_strlen_0058b450;
                                goto code_r0x0012356a;
                              }
                              if ((int)pauStack_a0 != 0) {
                                iVar15 = (int)pauStack_a0 + 1;
                                break;
                              }
                              iVar15 = 1;
                              pauVar34 = (undefined1 (*) [16])(puStack_3e8 + -1);
                              pauVar20 = pauStack_38;
                            }
                          }
                        }
                      }
                      else {
                        lVar17 = (*(code *)PTR_strlen_0058b450)(pauStack_58);
                        if ((cVar50 == '<') && ((undefined1 *)(lVar17 + 1) < puVar35)) {
                          iVar15 = (*(code *)PTR_memcmp_0058b438)
                                             (pauVar34[0x132838] + 1,pauStack_58,lVar17);
                          if (iVar15 == 0) {
                            bVar12 = (pauVar34[0x132838] + 1)[lVar17];
                            if ((((ulong)bVar12 != 0) && (bVar12 < 0x40)) &&
                               ((1L << ((ulong)bVar12 & 0x3f) & 0x4000800100002601U) != 0)) {
                              puStack_3e8 = *pauStack_c8 + (long)*pauVar34;
                              iVar15 = cx_attr(pauStack_38,&puStack_3e8,alStack_370 + 1,auStack_108,
                                               &uStack_518,&pauStack_a0);
                              lVar17 = lStack_48;
                              bVar52 = false;
                              if (iVar15 < 1) {
                                uVar23 = 0;
                                uVar48 = 0;
                              }
                              else {
                                uVar28 = 0;
                                uVar23 = 0;
                                do {
                                  if (auStack_108._0_8_ == 7) {
                                    if ((uStack_3c == 1) &&
                                       (*(int *)(cx_scan_t + alStack_370[1] + 3) == 0x746e6169 &&
                                        *(int *)(cx_scan_t + alStack_370[1]) == 0x69726176)) {
                                      pcVar49 = &cStack_519;
                                      do {
                                        pcVar44 = pcVar49;
                                        pcVar49 = pcVar44 + 1;
                                      } while (pcVar44[1] == ' ');
                                      if ((byte)(pcVar44[1] - 0x30U) < 10) {
                                        puVar22 = (undefined4 *)(*(code *)PTR___error_0058b3b8)();
                                        *puVar22 = 0;
                                        uVar30 = 10;
                                        if ((*pcVar49 == '0') &&
                                           (uVar30 = 10, (pcVar44[2] & 0xdfU) == 0x58)) {
                                          uVar30 = 0x10;
                                        }
                                        uVar28 = (*(code *)PTR_strtoull_0058b610)
                                                           (pcVar49,acStack_2e8,uVar30);
                                        for (pcVar49 = (char *)CONCAT62(uStack_2e6,
                                                                        CONCAT11(acStack_2e8[1],
                                                                                 acStack_2e8[0]));
                                            *pcVar49 == ' '; pcVar49 = pcVar49 + 1) {
                                        }
                                        if (((*pcVar49 == '\0') &&
                                            (piVar24 = (int *)(*(code *)PTR___error_0058b3b8)(),
                                            *piVar24 == 0)) && (uVar28 >> 0x20 == 0))
                                        goto code_r0x00122f33;
                                      }
                                      puVar27 = &UNK_005a5b7b /* "bad variant" */;
                                      pcVar33 = (code *)PTR_strlen_0058b450;
                                      goto code_r0x0012356a;
                                    }
                                  }
                                  else if ((auStack_108._0_8_ == 4) &&
                                          (*(int *)(cx_scan_t + alStack_370[1]) == 0x68736168)) {
                                    pcVar49 = &cStack_519;
                                    do {
                                      pcVar44 = pcVar49;
                                      pcVar49 = pcVar44 + 1;
                                    } while (pcVar44[1] == ' ');
                                    if ((byte)(pcVar44[1] - 0x30U) < 10) {
                                      puVar22 = (undefined4 *)(*(code *)PTR___error_0058b3b8)();
                                      *puVar22 = 0;
                                      uVar30 = 10;
                                      if ((*pcVar49 == '0') &&
                                         (uVar30 = 10, (pcVar44[2] & 0xdfU) == 0x58)) {
                                        uVar30 = 0x10;
                                      }
                                      uVar23 = (*(code *)PTR_strtoull_0058b610)
                                                         (pcVar49,acStack_2e8,uVar30);
                                      for (pcVar49 = (char *)CONCAT62(uStack_2e6,
                                                                      CONCAT11(acStack_2e8[1],
                                                                               acStack_2e8[0]));
                                          *pcVar49 == ' '; pcVar49 = pcVar49 + 1) {
                                      }
                                      if (*pcVar49 == '\0') {
                                        bVar52 = uStack_3c == 3;
                                        piVar24 = (int *)(*(code *)PTR___error_0058b3b8)();
                                        if ((*piVar24 == 0) && (bVar52 || uVar23 >> 0x20 == 0)) {
                                          bVar52 = true;
                                          goto code_r0x00122f33;
                                        }
                                      }
                                    }
                                    puVar27 = &UNK_0059a35d /* "bad hash" */;
                                    pcVar33 = (code *)PTR_strlen_0058b450;
                                    goto code_r0x0012356a;
                                  }
code_r0x00122f33:
                                  uVar48 = (undefined4)uVar28;
                                  iVar15 = cx_attr(pauStack_38,&puStack_3e8,alStack_370 + 1,
                                                   auStack_108,&uStack_518,&pauStack_a0);
                                } while (0 < iVar15);
                              }
                              pcVar33 = (code *)PTR_strlen_0058b450;
                              if ((((iVar15 == 0) && ((int)pauStack_a0 != 0)) && (bVar52)) &&
                                 (uVar23 != 0)) {
                                if ((int)(uint)uStack_138 < *(int *)(puStack_118 + 0x20)) {
                                  uVar4 = (int)(uVar23 >> 0x20);
                                  if (uStack_3c != 3) {
                                    uVar4 = uVar48;
                                  }
                                  *(int *)(cx_scan_tmp + (ulong)uStack_138 * 8) = (int)uVar23;
                                  *(undefined4 *)(cx_scan_tmp + (ulong)uStack_138 * 8 + 4) = uVar4;
                                  uStack_138 = uStack_138 + 1;
                                  pauVar34 = (undefined1 (*) [16])(puStack_3e8 + -1);
                                  pauVar20 = pauStack_38;
                                  iVar15 = 1;
                                  goto code_r0x00122c60;
                                }
                                puVar27 = &UNK_00595986 /* "too many entries" */;
                              }
                              else {
                                puVar27 = &UNK_0059b6b3 /* "an entry is not understood (hash, \"/>\")" */;
                              }
                              goto code_r0x0012356a;
                            }
                          }
                        }
                        uVar23 = uStack_70;
                        iVar15 = 1;
                        pauVar20 = pauStack_38;
                        lVar17 = lStack_48;
                        if ((((undefined1 *)0x1 < puVar35) &&
                            (*(short *)pauVar34[0x132838] == 0x2f3c)) && (puStack_90 < puVar35)) {
                          iVar13 = (*(code *)PTR_memcmp_0058b438)
                                             (pauVar34[0x132838] + 2,uStack_68,uStack_70);
                          pauVar20 = pauStack_38;
                          lVar17 = lStack_48;
                          if ((iVar13 == 0) && ((pauVar34[0x132838] + 2)[uVar23] == '>'))
                          goto code_r0x00123fec;
                        }
                      }
                    }
                    else {
                      lVar17 = lStack_48;
                      if (pauVar20 <= (undefined1 (*) [16])(*pauVar34 + 4)) {
code_r0x0012355c:
                        puVar27 = &UNK_0059596e /* "a comment is not closed" */;
                        pcVar33 = (code *)PTR_strlen_0058b450;
                        goto code_r0x0012356a;
                      }
                      psVar29 = (short *)(pauVar34[0x132838] + 4);
                      lVar18 = -6 - (long)pauVar34;
                      uVar23 = (long)puStack_c0 - (long)pauVar34;
                      while ((uVar23 < 3 || ((char)psVar29[1] != '>' || *psVar29 != 0x2d2d))) {
                        lVar18 = lVar18 + -1;
                        psVar29 = (short *)((long)psVar29 + 1);
                        uVar23 = uVar23 - 1;
                        if (uVar23 == 0) goto code_r0x0012355c;
                      }
                      pauVar34 = (undefined1 (*) [16])-lVar18;
                    }
code_r0x00122c60:
                    pauVar34 = (undefined1 (*) [16])(*pauVar34 + 1);
                  } while (pauVar34 < pauVar20);
                  pcVar33 = (code *)PTR_strlen_0058b450;
                  puVar27 = puStack_190;
                  if ((iVar15 != 0) && (puVar27 = &UNK_005ac706 /* "the root element is not closed" */, 1 < iVar15)) {
code_r0x00123fec:
                    puVar27 = (undefined *)0x0;
                    if (lStack_148 == 0) {
                      puVar27 = &UNK_00597d6b /* "no model" */;
                    }
                    pcVar33 = (code *)PTR_strlen_0058b450;
                    if (uStack_3c == 3) {
                      puVar27 = (undefined *)0x0;
                    }
                  }
                }
              }
              else {
                (*(code *)PTR_memset_0058b470)(g_sxRd,0,0x3b20);
                g_sxWhy._0_4_ = g_sxWhy._0_4_ & 0xffffff00;
                lStack_148 = 0;
                uStack_140 = 0;
                uStack_13c = 0;
                uStack_138 = 0;
                uStack_136 = 0;
                uStack_134 = 0;
                uStack_188 = 0;
                uStack_180 = 0;
                uStack_178 = 0;
                uStack_170 = 0;
                uStack_168 = 0;
                uStack_160 = 0;
                uStack_158 = 0;
                uStack_150 = 0;
                cStack_135 = cVar50;
                puVar27 = puStack_110;
                if (pauStack_38 != (undefined1 (*) [16])0x0) {
                  puVar35 = pauStack_38[-1] + 0xc;
                  uVar14 = 0xffffffff;
                  uVar23 = 0;
                  iVar15 = 0;
                  pauVar20 = (undefined1 (*) [16])0x0;
                  uVar26 = 0;
                  pauStack_c8 = (undefined1 (*) [16])0x0;
                  uStack_68 = CONCAT44(uStack_68._4_4_,0xffffffff);
                  uStack_70 = 0;
                  puStack_c0 = (undefined1 *)((ulong)puStack_c0 & 0xffffffff00000000);
                  puVar37 = pauStack_38[-1] + 0xe;
                  do {
                    while (pauVar20[0x132838][0] == '<') {
                      if (3 < (ulong)((long)pauStack_38 - (long)pauVar20)) {
                        if (*(int *)pauVar20[0x132838] != 0x2d2d213c) goto code_r0x0012128e;
                        if ((undefined1 (*) [16])(*pauVar20 + 4) < pauStack_38) {
                          puStack_90 = (undefined1 *)CONCAT44(puStack_90._4_4_,iVar15);
                          lStack_b0 = CONCAT44(lStack_b0._4_4_,uVar14);
                          lVar18 = -7 - (long)pauVar20;
                          uVar28 = (long)puVar35 - (long)pauVar20;
                          psVar29 = (short *)(pauVar20[0x132838] + 4);
                          while ((uVar28 < 3 || ((char)psVar29[1] != '>' || *psVar29 != 0x2d2d))) {
                            lVar18 = lVar18 + -1;
                            psVar29 = (short *)((long)psVar29 + 1);
                            uVar28 = uVar28 - 1;
                            if (uVar28 == 0) goto code_r0x001234e5;
                          }
code_r0x001212ec:
                          pauVar20 = (undefined1 (*) [16])-lVar18;
                          goto code_r0x001212f2;
                        }
code_r0x001234e5:
                        puVar27 = &UNK_0059596e /* "a comment is not closed" */;
                        goto code_r0x0012356a;
                      }
                      if ((ulong)((long)pauStack_38 - (long)pauVar20) < 2) {
                        uVar28 = 0;
                      }
                      else {
code_r0x0012128e:
                        if (*(short *)pauVar20[0x132838] == 0x3f3c) {
                          if ((undefined1 (*) [16])(*pauVar20 + 2) < pauStack_38) {
                            lVar18 = -4 - (long)pauVar20;
                            uVar28 = (long)puVar37 - (long)pauVar20;
                            psVar29 = (short *)(pauVar20[0x132838] + 2);
                            while ((uVar28 < 2 || (*psVar29 != 0x3e3f))) {
                              lVar18 = lVar18 + -1;
                              psVar29 = (short *)((long)psVar29 + 1);
                              uVar28 = uVar28 - 1;
                              if (uVar28 == 0) goto code_r0x00122c4c;
                            }
                            goto code_r0x001212ec;
                          }
code_r0x00122c4c:
                          puVar27 = &UNK_005a218e /* "<? is not closed" */;
                          goto code_r0x0012356a;
                        }
                        if (*(short *)pauVar20[0x132838] == 0x213c) {
                          puVar27 = &UNK_005ac725 /* "<! (CDATA / DOCTYPE) is not understood" */;
                          goto code_r0x0012356a;
                        }
                        uVar28 = (ulong)(*(short *)pauVar20[0x132838] == 0x2f3c);
                      }
                      pauVar34 = (undefined1 (*) [16])(*pauVar20 + uVar28 + 1);
                      puStack_78 = puVar35;
                      if (pauStack_38 <= pauVar34) {
code_r0x00123f88:
                        puVar27 = &UNK_0058cf7a /* "a tag is not understood" */;
                        lVar17 = lStack_48;
                        goto code_r0x0012356a;
                      }
                      lVar18 = 0;
                      lStack_88 = CONCAT44(lStack_88._4_4_,(int)uVar28);
                      lStack_b0 = CONCAT44(lStack_b0._4_4_,uVar14);
                      puStack_90 = (undefined1 *)CONCAT44(puStack_90._4_4_,iVar15);
                      pauVar31 = pauStack_38;
                      uStack_b8 = uVar23;
                      puStack_60 = puVar37;
                      do {
                        pauStack_58 = (undefined1 (*) [16])(*pauVar34 + lVar18);
                        cVar50 = pauStack_58[0x132838][0];
                        iVar15 = (*(code *)PTR_isalnum_0058b5f8)(cVar50);
                        if ((iVar15 == 0) &&
                           (lVar17 = (*(code *)PTR_memchr_0058b5c8)(&UNK_005aed1b /* "_-:." */,(int)cVar50,5),
                           pauVar21 = pauStack_58, lVar17 == 0)) break;
                        lVar17 = lVar18 + 1;
                        lVar18 = lVar18 + 1;
                        pauVar21 = pauStack_38;
                      } while ((undefined1 (*) [16])(*pauVar34 + lVar17) < pauStack_38);
                      pauVar38 = pauStack_38;
                      lVar17 = lStack_48;
                      pcVar33 = (code *)PTR_strlen_0058b450;
                      iVar15 = (int)puStack_90;
                      if (lVar18 == 0) goto code_r0x00123f88;
                      pauStack_58 = pauVar21;
                      iVar13 = (int)uStack_b8;
                      if ((int)lStack_88 == 0) {
                        if (0xe < iVar13) {
                          puVar27 = &UNK_0058f55b /* "nested too deep" */;
                          goto code_r0x0012356a;
                        }
                        uVar14 = iVar13 + 1;
                        (&puStack_3e8)[iVar13] = (undefined1 *)pauVar34;
                        alStack_370[(long)iVar13 + 1] = lVar18;
                        uStack_cc = uVar14;
                        if (iVar13 == 0) {
                          lStack_88 = lVar18;
                          pauStack_50 = pauVar34;
                          lVar18 = (*(code *)PTR_strlen_0058b450)();
                          puVar27 = puStack_110;
                          if ((lStack_88 != lVar18) ||
                             (iVar15 = (*(code *)PTR_memcmp_0058b438)(), puVar27 = puStack_110,
                             iVar15 != 0)) goto code_r0x0012356a;
                          iVar15 = 1;
                          uStack_f4 = (uint)CONCAT71((int7)((ulong)pauVar31 >> 8),1);
                          iVar13 = 1;
                          pauVar38 = pauStack_38;
                          pauVar34 = pauStack_50;
                          lVar18 = lStack_88;
                          if (uStack_3c != 5) {
code_r0x001218a9:
                            bVar52 = lVar18 == 10;
                            uStack_f4 = 0;
                            goto code_r0x00121adb;
                          }
code_r0x0012170d:
                          uVar14 = 0x48;
                          if ((int)uVar26 < 0x48) {
                            uVar14 = uVar26;
                          }
                          uStack_68 = CONCAT44(uStack_68._4_4_,uVar14);
                          lVar18 = (long)(int)uVar14;
                          *(undefined8 *)(sx_parse_T + lVar18 * 0x18 + 0x10) = 0;
                          lVar41 = lVar18 * 0x60;
                          *(undefined8 *)(sx_parse_P + lVar41 + 0x40) = 0;
                          *(undefined8 *)(sx_parse_P + lVar41 + 0x48) = 0;
                          *(undefined8 *)(sx_parse_P + lVar41 + 0x50) = 0;
                          *(undefined8 *)(sx_parse_P + lVar41 + 0x58) = 0;
                          *(undefined8 *)(sx_parse_P + lVar41 + 0x20) = 0;
                          *(undefined8 *)(sx_parse_P + lVar41 + 0x28) = 0;
                          *(undefined8 *)(sx_parse_P + lVar41 + 0x30) = 0;
                          *(undefined8 *)(sx_parse_P + lVar41 + 0x38) = 0;
                          *(undefined8 *)(sx_parse_P + lVar41) = 0;
                          *(undefined8 *)(sx_parse_P + lVar41 + 8) = 0;
                          *(undefined8 *)(sx_parse_P + lVar41 + 0x10) = 0;
                          *(undefined8 *)(sx_parse_P + lVar41 + 0x18) = 0;
                          *(undefined2 *)(sx_parse_P + lVar41 + 0x38) = 100;
                          sx_parse_P[lVar41 + 0x42] = 0xff;
                          *(short *)(sx_parse_P + lVar41 + 0x3a) = (short)puStack_c0;
                          *(undefined1 (*) [16])(sx_parse_T + lVar18 * 0x18) = (undefined1  [16])0x0
                          ;
                          if (0x47 < (int)uVar26) {
                            *(undefined **)(sx_parse_T + lVar18 * 0x18 + 0x10) = &UNK_00591321 /* "too many entries (72)" */;
                          }
                          uVar26 = uVar26 + 1;
                          pauStack_a0 = pauStack_58;
                          if ((int)uStack_b8 == 0) {
                            uStack_70 = 0;
                            sx_parse_P[lVar41 + 0x3e] = 2;
                          }
                          else {
                            uStack_70 = uStack_b8 & 0xffffffff;
                          }
                        }
                        else {
                          if (lVar18 == 9 && (uVar14 == 2 && uStack_3c == 4)) {
                            iVar13 = 0;
                            if (pauVar34[0x132838][8] != 't' ||
                                *(long *)pauVar34[0x132838] != 0x6e656d6563616c50)
                            goto code_r0x001218a9;
                            uStack_f4 = 0;
                            goto code_r0x0012170d;
                          }
                          bVar52 = lVar18 == 10;
                          iVar13 = 0;
                          if ((uVar14 == 3 && uStack_3c == 5) && bVar52) {
                            bVar52 = true;
                            uVar46 = (undefined7)((ulong)pauVar31 >> 8);
                            if ((*(short *)(pauVar34[0x132838] + 8) == 0x746e &&
                                 *(long *)pauVar34[0x132838] == 0x656d686361747441) &&
                               (alStack_370[2] == 0x12)) {
                              iVar13 = 0;
                              uStack_f4 = (uint)CONCAT71(uVar46,1);
                              bVar52 = true;
                              auVar3 = vpor_avx(_UNK_005b17b0 /* "SpoonerAttachmen" */ ^
                                                *(undefined1 (*) [16])(cx_scan_t + lStack_3e0),
                                                ZEXT216(*(ushort *)(cx_scan_t + lStack_3e0 + 0x10))
                                                ^ _UNK_005b0070 /* "ts" */);
                              if (auVar3 == (undefined1  [16])0x0) goto code_r0x0012170d;
                            }
                            else {
                              uStack_f4 = (uint)CONCAT71(uVar46,1);
                            }
                          }
                          else {
                            uStack_f4 = (uint)bStack_79;
                          }
code_r0x00121adb:
                          pauStack_a0 = pauStack_58;
                          if (-1 < (int)uStack_68) {
                            iVar16 = (int)uStack_70 + 1;
                            if (((bool)(bVar52 ^ 1U | (int)uStack_b8 != iVar16)) ||
                               (*(short *)(pauVar34[0x132838] + 8) != 0x746e ||
                                *(long *)pauVar34[0x132838] != 0x656d686361747441)) {
                              if (lVar18 == 0x11 && (int)uStack_b8 == iVar16) {
                                auVar3 = vpor_avx(_UNK_005b1030 ^ pauVar34[0x132838],
                                                  ZEXT116((byte)pauVar34[0x132839][0]) ^
                                                  _UNK_005b22d0);
                                if (auVar3 == (undefined1  [16])0x0) {
                                  iVar13 = 3;
                                  sx_parse_T[(uStack_68 & 0xffffffff) * 0x18 + 10] =
                                       sx_parse_T[(uStack_68 & 0xffffffff) * 0x18 + 10] + '\x01';
                                  lVar18 = (uStack_68 & 0xffffffff) * 0x60;
                                  *(short *)(sx_parse_P + lVar18 + 0x3a) = (short)puStack_c0;
                                  *(undefined2 *)(sx_parse_P + lVar18 + 0x3c) = 0;
                                }
                              }
                              else if ((((lVar18 == 4 && (int)uStack_b8 == (int)uStack_70 + 2) &&
                                        (0 < (int)uStack_b8 &&
                                         *(int *)pauVar34[0x132838] == 0x74726150)) &&
                                       (alStack_370[(ulong)((int)uStack_b8 - 1) + 1] == 0x11)) &&
                                      (auVar3 = vpor_avx(_UNK_005b1030 ^
                                                         *(undefined1 (*) [16])
                                                          (cx_scan_t +
                                                          (long)(&puStack_3e8)[(int)uStack_b8 - 1]),
                                                         ZEXT116((byte)cx_scan_t[(long)((&
                                                  puStack_3e8)[(int)uStack_b8 - 1] + 0x10)]) ^
                                                  _UNK_005b22d0), auVar3 == (undefined1  [16])0x0))
                              {
                                iVar13 = 4;
                              }
                            }
                            else {
                              iVar13 = 2;
                              sx_parse_T[(uStack_68 & 0xffffffff) * 0x18 + 9] = 0;
                            }
                          }
                        }
                        pauStack_58 = pauStack_98;
                        iVar16 = cx_attr(pauVar38,&pauStack_a0,&lStack_d8,&lStack_1a8,acStack_2e8,
                                         &iStack_f8);
                        lStack_88 = (long)(int)uStack_68;
                        if (iVar16 < 1) {
                          bVar52 = true;
                          uStack_f0 = 0;
                        }
                        else {
                          uStack_f0 = 0;
                          pauStack_50 = (undefined1 (*) [16])
                                        ((ulong)pauStack_50 & 0xffffffff00000000);
                          puStack_90 = sx_parse_T + lStack_88 * 0x18;
                          puStack_1b0 = sx_parse_P + lStack_88 * 0x60;
                          do {
                            if (lStack_1a8 == 4 && iVar13 == 1) {
                              if (*(int *)(cx_scan_t + lStack_d8) == 0x656d616e) {
                                puVar39 = &uStack_188;
code_r0x00121e2d:
                                tx_name(puVar39,acStack_2e8);
                              }
                            }
                            else if (lStack_1a8 == 6 && iVar13 == 1) {
                              if (*(short *)(cx_scan_t + lStack_d8 + 4) == 0x726f &&
                                  *(int *)(cx_scan_t + lStack_d8) == 0x68747561) {
                                puVar39 = &uStack_168;
                                goto code_r0x00121e2d;
                              }
                            }
                            else if (lStack_1a8 == 10 && iVar13 == 2) {
                              if (*(short *)(cx_scan_t + lStack_d8 + 8) == 0x6465 &&
                                  *(long *)(cx_scan_t + lStack_d8) == 0x6863617474417369) {
                                iVar16 = strcasecmp(acStack_2e8,&UNK_0059b6db /* "true" */);
                                if (iVar16 == 0) {
                                  bVar52 = true;
                                }
                                else if (acStack_2e8[0] == '1') {
                                  bVar52 = acStack_2e8[1] == '\0';
                                }
                                else {
                                  bVar52 = false;
                                }
                                iVar16 = strcasecmp(acStack_2e8,&UNK_0058bb76 /* "false" */);
                                if ((iVar16 == 0) ||
                                   (((acStack_2e8[0] == '0' && acStack_2e8[1] == '\0') | bVar52) ==
                                    1)) {
                                  puStack_90[9] = bVar52;
                                  pcVar33 = (code *)PTR_strlen_0058b450;
                                }
                                else {
                                  puVar27 = *(undefined **)(puStack_90 + 0x10);
                                  if (puVar27 == (undefined *)0x0) {
                                    puVar27 = &UNK_005aed37 /* "bad isAttached" */;
                                  }
                                  *(undefined **)(puStack_90 + 0x10) = puVar27;
                                  puStack_90[9] = 0;
                                  pcVar33 = (code *)PTR_strlen_0058b450;
                                }
                              }
                            }
                            else if (iVar13 == 3 && lStack_1a8 == 4) {
                              if (*(int *)(cx_scan_t + lStack_d8) == 0x6e6f656e) {
                                pcVar49 = &cStack_2e9;
                                do {
                                  pcVar44 = pcVar49;
                                  pcVar49 = pcVar44 + 1;
                                } while (pcVar44[1] == ' ');
                                if ((byte)(pcVar44[1] - 0x30U) < 10) {
                                  puVar22 = (undefined4 *)(*(code *)PTR___error_0058b3b8)();
                                  *puVar22 = 0;
                                  uVar30 = 10;
                                  if ((*pcVar49 == '0') &&
                                     (uVar30 = 10, (pcVar44[2] & 0xdfU) == 0x58)) {
                                    uVar30 = 0x10;
                                  }
                                  pauVar20 = (undefined1 (*) [16])
                                             (*(code *)PTR_strtoull_0058b610)
                                                       (pcVar49,&uStack_518,uVar30);
                                  for (pcVar49 = (char *)CONCAT44(uStack_514,uStack_518);
                                      *pcVar49 == ' '; pcVar49 = pcVar49 + 1) {
                                  }
                                  if (((*pcVar49 == '\0') &&
                                      (piVar24 = (int *)(*(code *)PTR___error_0058b3b8)(pauStack_38)
                                      , *piVar24 == 0)) && (pauVar20 < (undefined1 (*) [16])0x100))
                                  {
                                    puStack_1b0[0x41] = (char)pauVar20;
                                    pcVar33 = (code *)PTR_strlen_0058b450;
                                    pauStack_58 = pauVar20;
                                    goto code_r0x00121d00;
                                  }
                                }
                                puVar27 = *(undefined **)(puStack_90 + 0x10);
                                if (puVar27 == (undefined *)0x0) {
                                  puVar27 = &UNK_005aed12 /* "bad neon" */;
                                }
                                *(undefined **)(puStack_90 + 0x10) = puVar27;
                                pcVar33 = (code *)PTR_strlen_0058b450;
                              }
                            }
                            else if ((iVar13 == 4 && lStack_1a8 == 4) &&
                                    (*(int *)(cx_scan_t + lStack_d8) == 0x68736168)) {
                              pcVar49 = &cStack_2e9;
                              do {
                                pcVar44 = pcVar49;
                                pcVar49 = pcVar44 + 1;
                              } while (pcVar44[1] == ' ');
                              if ((byte)(pcVar44[1] - 0x30U) < 10) {
                                puVar22 = (undefined4 *)(*(code *)PTR___error_0058b3b8)(pauStack_38)
                                ;
                                *puVar22 = 0;
                                uVar30 = 10;
                                if ((*pcVar49 == '0') && (uVar30 = 10, (pcVar44[2] & 0xdfU) == 0x58)
                                   ) {
                                  uVar30 = 0x10;
                                }
                                uVar23 = (*(code *)PTR_strtoull_0058b610)
                                                   (pcVar49,&uStack_518,uVar30);
                                for (pcVar49 = (char *)CONCAT44(uStack_514,uStack_518);
                                    *pcVar49 == ' '; pcVar49 = pcVar49 + 1) {
                                }
                                if (*pcVar49 == '\0') {
                                  piVar24 = (int *)(*(code *)PTR___error_0058b3b8)();
                                  bVar53 = uVar23 >> 0x20 == 0;
                                  bVar52 = bVar53 && *piVar24 == 0;
                                  if (bVar53 && *piVar24 == 0) {
                                    uStack_f0 = uVar23;
                                  }
                                }
                                else {
                                  bVar52 = false;
                                }
                              }
                              else {
                                bVar52 = false;
                              }
                              pauStack_50 = (undefined1 (*) [16])
                                            CONCAT44(pauStack_50._4_4_,
                                                     (uint)(byte)(uStack_f0 != 0 & bVar52));
                              pcVar33 = (code *)PTR_strlen_0058b450;
                            }
code_r0x00121d00:
                            iVar16 = cx_attr(pauStack_38,&pauStack_a0,&lStack_d8,&lStack_1a8,
                                             acStack_2e8,&iStack_f8);
                          } while (0 < iVar16);
                          bVar52 = (int)pauStack_50 == 0;
                        }
                        pauStack_98 = pauStack_58;
                        if (iVar16 < 0) {
                          puVar27 = &UNK_0058cf7a /* "a tag is not understood" */;
                          goto code_r0x0012356a;
                        }
                        if ((iVar13 == 4) && ((int)uStack_68 != 0x48)) {
                          lVar18 = lStack_88 * 0x18;
                          if (bVar52) {
                            puVar27 = *(undefined **)(sx_parse_T + lVar18 + 0x10);
                            puVar42 = &UNK_005a4628 /* "a Part has no valid hash" */;
                          }
                          else {
                            if ((byte)sx_parse_T[lVar18 + 10] < 2) {
                              uVar2 = *(ushort *)(sx_parse_P + lStack_88 * 0x60 + 0x3c);
                              if (uVar2 < 0xfa) {
                                pauStack_58 = (undefined1 (*) [16])
                                              CONCAT44(pauStack_58._4_4_,(uint)uVar2);
                                if ((uint)puStack_c0 < 0x800) {
                                  puStack_90 = (undefined1 *)((ulong)puStack_c0 & 0xffffffff);
                                  puStack_c0 = (undefined1 *)
                                               CONCAT44(puStack_c0._4_4_,(uint)puStack_c0 + 1);
                                  *(int *)(sx_parse_parts + (long)puStack_90 * 4) = (int)uStack_f0;
                                  *(ushort *)(sx_parse_P + lStack_88 * 0x60 + 0x3c) = uVar2 + 1;
                                  goto code_r0x00122163;
                                }
                                puVar27 = *(undefined **)(sx_parse_T + lVar18 + 0x10);
                                puVar42 = &UNK_005ad904 /* "too many Parts in the file (2048)" */;
                                goto code_r0x00122158;
                              }
                            }
                            puVar27 = *(undefined **)(sx_parse_T + lVar18 + 0x10);
                            puVar42 = &UNK_005ac74c /* "too many Parts (250 per vehicle)" */;
                          }
code_r0x00122158:
                          if (puVar27 == (undefined *)0x0) {
                            puVar27 = puVar42;
                          }
                          *(undefined **)(sx_parse_T + lVar18 + 0x10) = puVar27;
                        }
code_r0x00122163:
                        puVar35 = puStack_78;
                        pauVar20 = pauStack_a0;
                        if (iStack_f8 != 0) {
                          uVar36 = (uint)uStack_b8;
                          if ((-1 < (int)uStack_68) && (uVar36 == (uint)uStack_70)) {
                            if (uVar36 == 0 && uStack_3c != 4) {
                              uStack_70 = 0;
                            }
                            else {
                              uStack_70 = 0;
                              uStack_68 = CONCAT44(uStack_68._4_4_,(uStack_f4 & 0xff) - 1);
                            }
                          }
                          uVar23 = uStack_b8 & 0xffffffff;
                          uVar14 = (uint)lStack_b0;
                          goto code_r0x00122b58;
                        }
                        uVar23 = (ulong)uStack_cc;
                        pauStack_c8 = pauStack_a0;
                        uVar14 = uStack_cc;
                      }
                      else {
                        if (iVar13 == 0) {
                          puVar27 = &UNK_0059c8d3 /* "an end tag does not match its start tag" */;
                          goto code_r0x0012356a;
                        }
                        if (lVar18 != alStack_370[iVar13]) {
code_r0x00123fb0:
                          puVar27 = &UNK_0059c8d3 /* "an end tag does not match its start tag" */;
                          goto code_r0x0012356a;
                        }
                        lStack_88 = lVar18;
                        pauStack_50 = pauVar34 + 0x132838;
                        iVar15 = (*(code *)PTR_memcmp_0058b438)
                                           (pauStack_50,
                                            cx_scan_t + (long)(&puStack_3e8)[(long)iVar13 + -1],
                                            lVar18);
                        if (iVar15 != 0) goto code_r0x00123fb0;
                        if (pauStack_38 <= pauStack_58) {
code_r0x0012385c:
                          puVar27 = &UNK_005ab4e0 /* "an end tag is not understood" */;
                          goto code_r0x0012356a;
                        }
                        pauVar34 = pauStack_58;
                        while( true ) {
                          bVar12 = pauVar34[0x132838][0];
                          if ((0x3f < bVar12) ||
                             ((1L << ((ulong)bVar12 & 0x3f) & 0x100002601U) == 0)) break;
                          pauVar34 = (undefined1 (*) [16])(*pauVar34 + 1);
                          if (pauStack_38 == pauVar34) goto code_r0x0012385c;
                        }
                        pauStack_a0 = pauVar34;
                        if (bVar12 != 0x3e) goto code_r0x0012385c;
                        uStack_cc = iVar13 - 1;
                        if (((uint)lStack_b0 == iVar13) && (-1 < (int)uStack_68)) {
                          pauVar21 = pauStack_c8;
                          pauVar31 = pauVar20;
                          pauVar38 = pauStack_c8;
                          if (pauStack_c8 < pauVar20) {
                            do {
                              pauVar38 = pauVar21;
                              if ((0x3f < (byte)pauVar21[0x132838][0]) ||
                                 ((1L << ((ulong)(byte)pauVar21[0x132838][0] & 0x3f) & 0x100002601U)
                                  == 0)) break;
                              puVar35 = *pauVar21;
                              pauVar21 = (undefined1 (*) [16])(puVar35 + 1);
                              pauVar38 = pauVar20;
                            } while (pauVar20 != (undefined1 (*) [16])(puVar35 + 1));
                          }
                          while (((pauVar38 < pauVar20 &&
                                  (pauVar31 = pauVar20, (byte)pauVar20[0x132837][0xf] < 0x40)) &&
                                 ((1L << ((ulong)(byte)pauVar20[0x132837][0xf] & 0x3f) &
                                  0x100002601U) != 0))) {
                            pauVar20 = (undefined1 (*) [16])(pauVar20[-1] + 0xf);
                            pauVar31 = pauVar38;
                          }
                          tx_unesc((undefined1 (*) [16])((long)pauVar38 + 0x1328380),
                                   (long)pauVar31 - (long)pauVar38,acStack_2e8);
                          lVar18 = lStack_48;
                          puVar35 = puStack_78;
                          uVar23 = uStack_68 & 0xffffffff;
                          lVar41 = uVar23 * 0x60;
                          pauVar20 = (undefined1 (*) [16])(sx_parse_P + lVar41);
                          if (iVar13 == (int)uStack_70 + 2) {
                            switch(lStack_88) {
                            case 4:
                              if (*(int *)*pauStack_50 == 0x65707954) {
                                bVar12 = cx_num(acStack_2e8,&pauStack_98,3);
                                if ((bVar12 & pauStack_98 != (undefined1 (*) [16])0x0) == 0) {
                                  puVar27 = &UNK_005a219f /* "bad Type (1 ped, 2 vehicle, 3 object)" */;
code_r0x00122958:
                                  puVar42 = *(undefined **)(sx_parse_T + uVar23 * 0x18 + 0x10);
                                  if (*(undefined **)(sx_parse_T + uVar23 * 0x18 + 0x10) ==
                                      (undefined *)0x0) {
                                    puVar42 = puVar27;
                                  }
                                  *(undefined **)(sx_parse_T + uVar23 * 0x18 + 0x10) = puVar42;
                                  lVar17 = lStack_48;
                                }
                                else {
                                  sx_parse_P[lVar41 + 0x3e] = (char)pauStack_98;
                                  lVar17 = lStack_48;
                                }
                              }
                              break;
                            case 5:
                              if ((*pauStack_50)[4] == 'e' && *(int *)*pauStack_50 == 0x6c616353) {
                                iVar15 = sx_flt(acStack_2e8,&uStack_518);
                                if (((iVar15 == 0) || (uStack_518 < _UNK_005e4c0c)) ||
                                   (_UNK_005e485c < uStack_518)) {
                                  puVar27 = &UNK_005ad8ee /* "Scale is not 0.1 - 10" */;
                                  goto code_r0x00122958;
                                }
                                *(short *)(sx_parse_P + lVar41 + 0x38) =
                                     (short)(int)(uStack_518 * _UNK_005e4d10 + _UNK_005e49d0);
                                lVar17 = lStack_48;
                              }
                              break;
                            case 8:
                              if (*(long *)*pauStack_50 == 0x656d614e68736148) {
                                sx_hname(lVar41 + 0x1388bd8,acStack_2e8);
                                puVar35 = puStack_78;
                              }
                              break;
                            case 9:
                              if ((*pauStack_50)[8] == 'h' &&
                                  *(long *)*pauStack_50 == 0x7361486c65646f4d) {
                                iVar15 = cx_num(acStack_2e8,&pauStack_98,0xffffffffffffffff);
                                puVar35 = puStack_78;
                                lVar17 = lStack_48;
                                if (iVar15 == 0) {
                                  puVar27 = *(undefined **)(sx_parse_T + uVar23 * 0x18 + 0x10);
                                  if (puVar27 == (undefined *)0x0) {
                                    puVar27 = &UNK_0059c8fb /* "bad ModelHash" */;
                                  }
                                  *(undefined **)(sx_parse_T + uVar23 * 0x18 + 0x10) = puVar27;
                                }
                                else {
                                  *(undefined1 (**) [16])*pauVar20 = pauStack_98;
                                }
                              }
                              else if ((*pauStack_50)[8] == 's' &&
                                       *(long *)*pauStack_50 == 0x6f506e657a6f7246) {
                                iVar15 = sx_bool(acStack_2e8,lVar41 + 0x1388bcf,1,0);
                                puVar35 = puStack_78;
                                lVar17 = lStack_48;
                                if (iVar15 == 0) {
                                  puVar27 = *(undefined **)(sx_parse_T + uVar23 * 0x18 + 0x10);
                                  puVar42 = &UNK_00596d16 /* "bad FrozenPos" */;
                                  goto code_r0x00122919;
                                }
                              }
                              else {
                                lVar17 = lVar18;
                                if (((*pauStack_50)[8] == 'e' &&
                                     *(long *)*pauStack_50 == 0x6c62697369567349) &&
                                   (iVar15 = sx_bool(acStack_2e8,lVar41 + 0x1388bcf,4,1),
                                   iVar15 == 0)) {
                                  puVar27 = *(undefined **)(sx_parse_T + uVar23 * 0x18 + 0x10);
                                  puVar42 = &UNK_005a5b87 /* "bad IsVisible" */;
                                  goto code_r0x00122919;
                                }
                              }
                              break;
                            case 0xb:
                              if ((((uStack_3c == 5) &&
                                   (*(long *)(*pauStack_50 + 3) == 0x6168706c41726579 &&
                                    *(long *)*pauStack_50 == 0x6c41726579616c50)) &&
                                  ((int)uStack_68 == 0)) &&
                                 (iVar15 = cx_num(acStack_2e8,&pauStack_98,100),
                                 puVar35 = puStack_78, iVar15 != 0)) {
                                g_sxRd._12_4_ = pauStack_98._0_4_;
                              }
                              break;
                            case 0xc:
                              if ((*(int *)(*pauStack_50 + 8) == 0x656c6269 &&
                                   *(long *)*pauStack_50 == 0x636e69766e497349) &&
                                 (iVar15 = sx_bool(acStack_2e8,lVar41 + 0x1388bcf,8,0),
                                 puVar35 = puStack_78, iVar15 == 0)) {
                                puVar27 = *(undefined **)(sx_parse_T + uVar23 * 0x18 + 0x10);
                                puVar42 = &UNK_005ab4fd /* "bad IsInvincible" */;
code_r0x00122919:
                                if (puVar27 == (undefined *)0x0) {
                                  puVar27 = puVar42;
                                }
                                *(undefined **)(sx_parse_T + uVar23 * 0x18 + 0x10) = puVar27;
                              }
                              break;
                            case 0xd:
                              if (*(long *)(*pauStack_50 + 5) == 0x656c646e61486c61 &&
                                  *(long *)*pauStack_50 == 0x486c616974696e49) {
                                iVar15 = cx_num(acStack_2e8,&pauStack_98,0xffffffff);
                                if (iVar15 == 0) {
                                  puVar27 = &UNK_005a3461 /* "bad InitialHandle" */;
                                  goto code_r0x00122958;
                                }
                                *(undefined4 *)(sx_parse_T + uVar23 * 0x18) = pauStack_98._0_4_;
                                lVar17 = lStack_48;
                              }
                              break;
                            case 0xf:
                              if (((uStack_3c == 5) &&
                                  (*(long *)(*pauStack_50 + 7) == 0x656c62697369766e &&
                                   *(long *)*pauStack_50 == 0x6e49726579616c50)) &&
                                 ((int)uStack_68 == 0)) {
                                uStack_518 = (float)((uint)uStack_518 & 0xffffff00);
                                iVar15 = sx_bool(acStack_2e8,&uStack_518,1,0);
                                lVar17 = lStack_48;
                                if (iVar15 != 0) {
                                  g_sxRd._4_4_ = (uint)uStack_518 & 0xff;
                                }
                              }
                              break;
                            case 0x10:
                              if ((_UNK_005b1910 == *pauStack_50) &&
                                 (iVar15 = sx_bool(acStack_2e8,lVar41 + 0x1388bcf,2,0),
                                 puVar35 = puStack_78, iVar15 == 0)) {
                                puVar27 = *(undefined **)(sx_parse_T + uVar23 * 0x18 + 0x10);
                                puVar42 = &UNK_005a6fc9 /* "bad IsCollisionProof" */;
                                goto code_r0x00122919;
                              }
                            }
                            goto code_r0x00122aeb;
                          }
                          if ((iVar13 < 2) || (iVar13 != (int)uStack_70 + 3)) goto code_r0x00122aeb;
                          uVar28 = (ulong)(iVar13 - 2);
                          if (alStack_370[uVar28 + 1] == 10) {
                            if (*(short *)(cx_scan_t + (long)((&puStack_3e8)[uVar28] + 8)) == 0x746e
                                && *(long *)(cx_scan_t + (long)(&puStack_3e8)[uVar28]) ==
                                   0x656d686361747441) {
                              bVar52 = false;
                              pauStack_58 = pauVar20;
                              goto code_r0x00122249;
                            }
                            goto code_r0x00122aeb;
                          }
                          if ((alStack_370[uVar28 + 1] != 0x10) ||
                             (_UNK_005b08c0 !=
                              *(undefined1 (*) [16])(cx_scan_t + (long)(&puStack_3e8)[uVar28])))
                          goto code_r0x00122aeb;
                          pauStack_58 = pauVar20;
                          bVar52 = true;
code_r0x00122249:
                          pauStack_58 = pauVar20;
                          switch(lStack_88) {
                          case 1:
                            uVar28 = 2;
                            cVar50 = (*pauStack_50)[0];
                            if (cVar50 != 'Z') {
                              uVar14 = -(uint)(cVar50 != 'X');
                              if (cVar50 == 'Y') {
                                uVar14 = 1;
                              }
                              uVar28 = (ulong)uVar14;
                              lVar17 = lVar18;
                              if ((int)uVar14 < 0) goto code_r0x00122aeb;
                            }
                            break;
                          default:
                            if (lStack_88 == 10 && !bVar52) {
                              lVar17 = lVar18;
                              if (*(short *)(*pauStack_50 + 8) == 0x6f54 &&
                                  *(long *)*pauStack_50 == 0x6465686361747441) {
                                iVar15 = strcasecmp(acStack_2e8,&UNK_00597d74 /* "PLAYER" */);
                                if (iVar15 == 0) {
                                  uVar25 = 1;
                                }
                                else {
                                  iVar15 = strcasecmp(acStack_2e8,&UNK_005a7f31 /* "VEHICLE" */);
                                  if (iVar15 == 0) {
                                    uVar25 = 2;
                                  }
                                  else {
                                    iVar15 = cx_num(acStack_2e8,&pauStack_98,0xffffffff);
                                    uVar25 = 3;
                                    if (iVar15 == 0) {
                                      puVar27 = &UNK_005912eb /* "AttachedTo is not PLAYER, VEHICLE or an InitialHandle" */;
                                      sx_parse_T[uVar23 * 0x18 + 8] = 0;
                                      *(undefined4 *)(sx_parse_T + uVar23 * 0x18 + 4) =
                                           pauStack_98._0_4_;
                                      goto code_r0x00122aa4;
                                    }
                                  }
                                }
                                sx_parse_T[uVar23 * 0x18 + 8] = uVar25;
                                *(undefined4 *)(sx_parse_T + uVar23 * 0x18 + 4) = pauStack_98._0_4_;
                                puVar35 = puStack_78;
                                lVar17 = lStack_48;
                              }
                              goto code_r0x00122aeb;
                            }
                            lVar17 = lVar18;
                            if (((lStack_88 != 0x16 || bVar52) ||
                                (auVar3 = vpor_avx(_UNK_005b03b0 ^ *pauStack_50,
                                                   _UNK_005b1ae0 ^
                                                   *(undefined1 (*) [16])(*pauStack_50 + 6)),
                                auVar3 != (undefined1  [16])0x0)) ||
                               (iVar15 = sx_bool(acStack_2e8,lVar41 + 0x1388bcf,0x10,0),
                               puVar35 = puStack_78, lVar17 = lStack_48, iVar15 != 0))
                            goto code_r0x00122aeb;
                            puVar27 = &UNK_005a0f0f /* "bad CollisionWhileAttached" */;
                            goto code_r0x00122aa4;
                          case 3:
                            lVar17 = lVar18;
                            if ((*pauStack_50)[2] != 'w' || *(short *)*pauStack_50 != 0x6159)
                            goto code_r0x00122aeb;
                            uVar28 = 5;
                            break;
                          case 4:
                            if (*(int *)*pauStack_50 != 0x6c6c6f52) {
                              lVar17 = lVar18;
                              if ((!bVar52) && (*(int *)*pauStack_50 == 0x656e6f42)) {
                                iVar15 = strcasecmp(acStack_2e8,&UNK_005a0f2a /* "root" */);
                                iVar13 = strcasecmp(acStack_2e8,&UNK_0059fd29 /* "skel_head" */);
                                iVar15 = -(uint)(iVar15 != 0);
                                if (iVar13 == 0) {
                                  iVar15 = 1;
                                }
                                iVar13 = strcasecmp(acStack_2e8,&UNK_0058cf92 /* "skel_spine3" */);
                                if (iVar13 == 0) {
                                  iVar15 = 2;
                                }
                                iVar13 = strcasecmp(acStack_2e8,&UNK_0058cf9e /* "skel_l_hand" */);
                                if (iVar13 == 0) {
                                  iVar15 = 3;
                                }
                                iVar13 = strcasecmp(acStack_2e8,&UNK_005a5ba7 /* "skel_r_hand" */);
                                if (iVar13 == 0) {
                                  iVar15 = 4;
                                }
                                iVar13 = strcasecmp(acStack_2e8,&UNK_00598dd8 /* "skel_pelvis" */);
                                if (iVar13 == 0) {
                                  iVar15 = 5;
                                }
                                if (iVar15 < 0) {
                                  puVar27 = &UNK_0059a36b /* "unknown Bone" */;
                                  goto code_r0x00122aa4;
                                }
                                pauStack_58[4][0] = (char)iVar15;
                                puVar35 = puStack_78;
                                lVar17 = lStack_48;
                              }
                              goto code_r0x00122aeb;
                            }
                            uVar28 = 4;
                            break;
                          case 5:
                            lVar17 = lVar18;
                            if ((*pauStack_50)[4] != 'h' || *(int *)*pauStack_50 != 0x63746950)
                            goto code_r0x00122aeb;
                            uVar28 = 3;
                          }
                          iVar15 = sx_flt(acStack_2e8,&uStack_518);
                          if (iVar15 == 0) {
                            puVar27 = &UNK_005ab50e /* "a coordinate is not a number" */;
code_r0x00122aa4:
                            puVar42 = *(undefined **)(sx_parse_T + uVar23 * 0x18 + 0x10);
                            if (*(undefined **)(sx_parse_T + uVar23 * 0x18 + 0x10) ==
                                (undefined *)0x0) {
                              puVar42 = puVar27;
                            }
                            *(undefined **)(sx_parse_T + uVar23 * 0x18 + 0x10) = puVar42;
                            puVar35 = puStack_78;
                            lVar17 = lStack_48;
                          }
                          else {
                            uVar14 = (uint)uVar28;
                            uVar23 = (ulong)(uVar14 - 3);
                            if (uVar14 < 3) {
                              uVar23 = uVar28;
                            }
                            if (bVar52) {
                              pauVar20 = (undefined1 (*) [16])(pauStack_58[1] + 4);
                              pauVar31 = (undefined1 (*) [16])(*pauStack_58 + 8);
                            }
                            else {
                              pauVar20 = (undefined1 (*) [16])(pauStack_58[2] + 0xc);
                              pauVar31 = pauStack_58 + 2;
                            }
                            if (2 < uVar14) {
                              pauVar31 = pauVar20;
                            }
                            *(float *)(*pauVar31 + uVar23 * 4) = uStack_518;
                            puVar35 = puStack_78;
                            lVar17 = lStack_48;
                          }
                        }
                        else {
                          puVar35 = puStack_78;
                          if (((((uint)lStack_b0 == iVar13) &&
                               ((((uStack_3c == 4 && (iVar13 == 3)) && (alStack_370[2] == 0xf)) &&
                                ((*(long *)(cx_scan_t + lStack_3e0 + 7) == 0x7364726f6f436563 &&
                                  *(long *)(cx_scan_t + lStack_3e0) == 0x636e657265666552 &&
                                 (tx_unesc(pauStack_c8 + 0x132838,(long)pauVar20 - (long)pauStack_c8
                                           ,acStack_2e8), puVar35 = puStack_78, lStack_88 == 1))))))
                              && ((byte)((*pauStack_50)[0] + 0xa8) < 3)) &&
                             (iVar15 = sx_flt(acStack_2e8,&uStack_518), puVar35 = puStack_78,
                             iVar15 != 0)) {
                            uVar14 = ((*pauStack_50)[0] != 'Y') + 1;
                            if ((*pauStack_50)[0] == 'X') {
                              uVar14 = 0;
                            }
                            *(float *)(g_sxRd + (ulong)uVar14 * 4 + 0x10) = uStack_518;
                          }
                        }
code_r0x00122aeb:
                        uVar14 = (uint)uStack_70;
                        iVar15 = (int)uStack_68;
                        if (uVar14 != 0) {
                          iVar15 = iStack_124;
                        }
                        if (uStack_3c == 4) {
                          iVar15 = iStack_124;
                        }
                        uVar23 = (ulong)uStack_cc;
                        iVar13 = (int)uStack_68;
                        if (-1 < (int)uStack_68 && uStack_cc == uVar14) {
                          iVar13 = iVar15;
                        }
                        uStack_70 = uStack_70 & 0xffffffff;
                        if (-1 < (int)uStack_68 && uStack_cc == uVar14) {
                          uStack_70 = 0;
                        }
                        uStack_68 = CONCAT44(uStack_68._4_4_,iVar13);
                        pauVar20 = (undefined1 (*) [16])(*pauVar34 + 1);
                        pcVar33 = (code *)PTR_strlen_0058b450;
                        uVar36 = uStack_cc;
                        uVar14 = 0xffffffff;
                        iVar15 = (int)puStack_90;
code_r0x00122b58:
                        if (uVar36 == 0) {
                          iVar15 = 2;
                        }
                      }
                      if ((pauStack_38 <= pauVar20) || (puVar37 = puStack_60, 1 < iVar15))
                      goto code_r0x001234f1;
                    }
                    pauVar20 = (undefined1 (*) [16])(*pauVar20 + 1);
code_r0x001212f2:
                  } while (pauVar20 < pauStack_38);
code_r0x001234f1:
                  puVar27 = puStack_110;
                  if ((iVar15 != 0) && (puVar27 = &UNK_005ac706 /* "the root element is not closed" */, 1 < iVar15)) {
                    if ((int)uVar26 < 0x49) {
                      auStack_108 = (undefined1  [16])0x0;
                      if (0 < (int)uVar26) goto code_r0x00123884;
                      bVar52 = false;
                    }
                    else {
                      g_sxRd._8_4_ = uVar26 - 0x48;
                      uVar26 = 0x48;
                      auStack_108 = (undefined1  [16])0x0;
code_r0x00123884:
                      uVar23 = (ulong)uVar26;
                      uVar28 = 0;
                      do {
                        lVar18 = uVar28 * 0x60;
                        if (*(long *)(sx_parse_P + lVar18) == 0) {
                          puVar27 = *(undefined **)(sx_parse_T + uVar28 * 0x18 + 0x10);
                          if (puVar27 == (undefined *)0x0) {
                            puVar27 = &UNK_0059eb2f /* "no ModelHash" */;
                          }
                          *(undefined **)(sx_parse_T + uVar28 * 0x18 + 0x10) = puVar27;
                        }
                        bVar12 = sx_parse_P[lVar18 + 0x3e];
                        if ((byte)(bVar12 - 4) < 0xfd) {
                          puVar27 = *(undefined **)(sx_parse_T + uVar28 * 0x18 + 0x10);
                          if (puVar27 == (undefined *)0x0) {
                            puVar27 = &UNK_005a6fde /* "no Type" */;
                          }
                          *(undefined **)(sx_parse_T + uVar28 * 0x18 + 0x10) = puVar27;
                        }
                        bVar52 = uStack_3c != 5;
                        bVar53 = uVar28 != 0;
                        if (bVar53 || bVar52) {
code_r0x0012392f:
                          if (bVar12 != 3) {
                            puVar27 = &UNK_005ab53e /* "too many vehicles (8)" */;
                            *(undefined2 *)(sx_parse_P + lVar18 + 0x38) = 100;
                            if (bVar12 == 2) goto code_r0x00123957;
                          }
                          puVar27 = &UNK_005a21c5 /* "too many objects (32)" */;
                          *(undefined2 *)(sx_parse_P + lVar18 + 0x3c) = 0;
                          sx_parse_P[lVar18 + 0x41] = 0;
                        }
                        else {
                          if (bVar12 != 2) {
                            if (sx_parse_T._16_8_ == 0) {
                              sx_parse_T._16_8_ = &UNK_00595997 /* "the build's car is not a vehicle" */;
                            }
                            goto code_r0x0012392f;
                          }
                          *(undefined2 *)(sx_parse_P + lVar18 + 0x38) = 100;
                          puVar27 = &UNK_005ab53e /* "too many vehicles (8)" */;
                        }
code_r0x00123957:
                        if (((_UNK_005e4b38 <
                              (float)(*(uint *)(sx_parse_P + lVar18 + 0x14) & auStack_e8._0_4_)) ||
                            (_UNK_005e4b38 <
                             (float)(*(uint *)(sx_parse_P + lVar18 + 0x18) & auStack_e8._0_4_))) ||
                           (_UNK_005e4b38 <
                            (float)(*(uint *)(sx_parse_P + lVar18 + 0x1c) & auStack_e8._0_4_))) {
                          puVar42 = *(undefined **)(sx_parse_T + uVar28 * 0x18 + 0x10);
                          if (puVar42 == (undefined *)0x0) {
                            puVar42 = &UNK_0059236d /* "a rotation is not -360 - 360" */;
                          }
                          *(undefined **)(sx_parse_T + uVar28 * 0x18 + 0x10) = puVar42;
                        }
                        lVar41 = uVar28 * 0x18;
                        if ((bVar53 || bVar52) && sx_parse_T[uVar28 * 0x18 + 9] != '\0') {
                          cVar50 = sx_parse_T[lVar41 + 8];
                        }
                        else {
                          cVar50 = '\0';
                          sx_parse_T[lVar41 + 8] = 0;
                        }
                        if (uStack_3c == 5 && uVar28 != 0) {
                          if (cVar50 != '\0') goto code_r0x00123a43;
                          puVar42 = *(undefined **)(sx_parse_T + lVar41 + 0x10);
                          if (puVar42 == (undefined *)0x0) {
                            puVar42 = &UNK_0059fcf3 /* "not attached (a vehicle build holds attachments only)" */;
                          }
                          *(undefined **)(sx_parse_T + lVar41 + 0x10) = puVar42;
code_r0x00123b27:
                          sx_parse_P[lVar18 + 0x40] = 0;
                          sx_parse_P[lVar18 + 0x3f] = sx_parse_P[lVar18 + 0x3f] & 0xef;
                          if (bVar53 || bVar52) {
                            puVar42 = &UNK_0058f56b /* "the position is outside the map" */;
                            if (((float)(*(uint *)(sx_parse_P + lVar18 + 8) & auStack_e8._0_4_) <=
                                 _UNK_005e4cdc) &&
                               (puVar42 = &UNK_0058f56b /* "the position is outside the map" */,
                               (float)(*(uint *)(sx_parse_P + lVar18 + 0xc) & auStack_e8._0_4_) <=
                               _UNK_005e4cdc)) {
                              puVar42 = &UNK_0058f56b /* "the position is outside the map" */;
                              if ((_UNK_005e4858 <= *(float *)(sx_parse_P + lVar18 + 0x10)) &&
                                 (puVar42 = &UNK_0058f56b /* "the position is outside the map" */,
                                 *(float *)(sx_parse_P + lVar18 + 0x10) <= _UNK_005e4b78))
                              goto code_r0x00123c63;
                            }
                            goto code_r0x00123c54;
                          }
                        }
                        else {
                          if (cVar50 == '\0') goto code_r0x00123b27;
code_r0x00123a43:
                          if (((_UNK_005e4894 <
                                (float)(*(uint *)(sx_parse_P + lVar18 + 0x20) & auStack_e8._0_4_))
                              || (_UNK_005e4894 <
                                  (float)(*(uint *)(sx_parse_P + lVar18 + 0x24) & auStack_e8._0_4_))
                              ) || (_UNK_005e4894 <
                                    (float)(*(uint *)(sx_parse_P + lVar18 + 0x28) & auStack_e8._0_4_
                                           ))) {
                            puVar42 = *(undefined **)(sx_parse_T + lVar41 + 0x10);
                            if (puVar42 == (undefined *)0x0) {
                              puVar42 = &UNK_005a6fe6 /* "an attachment offset is over 500 m" */;
                            }
                            *(undefined **)(sx_parse_T + lVar41 + 0x10) = puVar42;
                          }
                          if (((_UNK_005e4b38 <
                                (float)(*(uint *)(sx_parse_P + lVar18 + 0x2c) & auStack_e8._0_4_))
                              || (_UNK_005e4b38 <
                                  (float)(*(uint *)(sx_parse_P + lVar18 + 0x30) & auStack_e8._0_4_))
                              ) || (_UNK_005e4b38 <
                                    (float)(*(uint *)(sx_parse_P + lVar18 + 0x34) & auStack_e8._0_4_
                                           ))) {
                            puVar42 = *(undefined **)(sx_parse_T + lVar41 + 0x10);
                            if (puVar42 == (undefined *)0x0) {
                              puVar42 = &UNK_0059238a /* "an attachment rotation is not -360 - 360" */;
                            }
                            *(undefined **)(sx_parse_T + lVar41 + 0x10) = puVar42;
                          }
                          if (cVar50 == '\x01') {
                            sx_parse_P[lVar18 + 0x42] = 0xfe;
                            cVar45 = -2;
                          }
                          else {
                            uVar43 = (ulong)(byte)uStack_128;
                            sx_parse_P[lVar18 + 0x40] = 0;
                            if (cVar50 != '\x02') {
                              uVar43 = 0xff;
                            }
                            cVar45 = (char)uVar43;
                            sx_parse_P[lVar18 + 0x42] = cVar45;
                            if (cVar50 == '\x03') {
                              puVar35 = sx_parse_T;
                              uVar47 = 0;
                              do {
                                if (((uVar28 != uVar47) && (*(int *)puVar35 != 0)) &&
                                   (*(int *)puVar35 == *(int *)(sx_parse_T + lVar41 + 4))) {
                                  uVar43 = uVar47 & 0xffffffff;
                                  sx_parse_P[lVar18 + 0x42] = (char)uVar47;
                                }
                                cVar45 = (char)uVar43;
                                uVar47 = uVar47 + 1;
                                puVar35 = (undefined1 *)((long)puVar35 + 0x18);
                              } while (uVar23 != uVar47);
                              if (cVar45 == -1) {
                                puVar42 = *(undefined **)(sx_parse_T + lVar41 + 0x10);
                                cVar45 = -1;
                                if (puVar42 == (undefined *)0x0) {
                                  puVar42 = &UNK_00598dac /* "AttachedTo: no entry has that InitialHandle" */;
                                }
                                *(undefined **)(sx_parse_T + lVar41 + 0x10) = puVar42;
                              }
                            }
                          }
                          puVar42 = &UNK_0059eb3c /* "attached to itself" */;
                          if (uVar28 == (long)cVar45) {
code_r0x00123c54:
                            if (*(undefined **)(sx_parse_T + lVar41 + 0x10) != (undefined *)0x0) {
                              puVar42 = *(undefined **)(sx_parse_T + lVar41 + 0x10);
                            }
                            *(undefined **)(sx_parse_T + lVar41 + 0x10) = puVar42;
                          }
                        }
code_r0x00123c63:
                        if (((byte)(bVar12 - 1) < 3) && (*(long *)(sx_parse_T + lVar41 + 0x10) == 0)
                           ) {
                          uVar14 = (uint)bVar12 * 4;
                          iVar15 = *(int *)(auStack_108 + uVar14);
                          *(int *)(auStack_108 + uVar14) = iVar15 + 1;
                          if (*(int *)(&UNK_005b1a30 + uVar14) <= iVar15) {
                            if (bVar12 == 1) {
                              puVar27 = &UNK_005ab52b /* "too many peds (32)" */;
                            }
                            *(undefined **)(sx_parse_T + lVar41 + 0x10) = puVar27;
                          }
                        }
                        uVar28 = uVar28 + 1;
                      } while (uVar28 != uVar23);
                      uVar14 = 0;
                      do {
                        uVar28 = 0;
                        do {
                          uVar36 = 0xffffffff;
                          uVar43 = uVar28;
                          do {
                            uVar43 = (ulong)(char)sx_parse_P[uVar43 * 0x60 + 0x42];
                            if ((long)uVar43 < 0) goto code_r0x00123ce0;
                            uVar40 = uVar26 + 1;
                          } while ((uVar26 != uVar36) &&
                                  (uVar36 = uVar36 + 1, uVar40 = uVar36,
                                  *(long *)(sx_parse_T + uVar43 * 0x18 + 0x10) == 0));
                          if (*(long *)(sx_parse_T + uVar28 * 0x18 + 0x10) == 0) {
                            puVar27 = &UNK_005aa2af /* "attachments make a loop" */;
                            if ((int)uVar40 < (int)uVar26) {
                              puVar27 = &UNK_0059d7ad /* "attached to an entry that was left out" */;
                            }
                            *(undefined **)(sx_parse_T + uVar28 * 0x18 + 0x10) = puVar27;
                          }
code_r0x00123ce0:
                          uVar28 = uVar28 + 1;
                        } while (uVar28 != uVar23);
                        uVar14 = uVar14 + 1;
                      } while (uVar14 != uVar26);
                      bVar52 = true;
                    }
                    auStack_108 = (undefined1  [16])0x0;
                    pcVar33 = (code *)PTR_strlen_0058b450;
                    puVar27 = (undefined *)sx_parse_T._16_8_;
                    if (uStack_3c != 5 || sx_parse_T._16_8_ == 0) {
                      if (g_sxRd._8_4_ != 0) {
                        (*(code *)PTR_snprintf_0058b398)(g_sxWhy,0x80,&UNK_0058bb61 /* "more than %d entries" */,0x48);
                      }
                      if (bVar52) {
                        uVar23 = 0;
                        plVar51 = (long *)(sx_parse_T + 0x10);
                        pcVar49 = sx_parse_P + 0x48;
                        pauVar20 = (undefined1 (*) [16])0x0;
                        pauStack_58 = (undefined1 (*) [16])((ulong)pauStack_58 & 0xffffffff00000000)
                        ;
                        pauStack_38 = (undefined1 (*) [16])(ulong)uVar26;
                        do {
                          if (*plVar51 == 0) {
                            iVar13 = (int)uVar23;
                            uVar30 = *(undefined8 *)(pcVar49 + -0x48);
                            uVar5 = *(undefined8 *)(pcVar49 + -0x40);
                            uVar6 = *(undefined8 *)(pcVar49 + -0x38);
                            uVar7 = *(undefined8 *)(pcVar49 + -0x30);
                            uVar8 = *(undefined8 *)(pcVar49 + -0x28);
                            uVar9 = *(undefined8 *)(pcVar49 + -0x20);
                            uVar10 = *(undefined8 *)(pcVar49 + -0x18);
                            uVar11 = *(undefined8 *)(pcVar49 + -0x10);
                            auVar1 = *(undefined1 (*) [32])(pcVar49 + -8);
                            (&uStack_518)[(long)pauVar20] = iVar13;
                            pauVar34 = pauStack_58;
                            uStack_68 = (ulong)(iVar13 + 1);
                            iVar15 = (int)pauStack_58;
                            lVar17 = (long)iVar13 * 0x60;
                            uVar2 = *(ushort *)(pcVar49 + -0xe);
                            *(undefined1 (*) [32])(g_sxRd + lVar17 + 0x60) = auVar1;
                            *(undefined8 *)(g_sxRd + lVar17 + 0x40) = uVar8;
                            *(undefined8 *)(g_sxRd + lVar17 + 0x48) = uVar9;
                            *(undefined8 *)(g_sxRd + lVar17 + 0x50) = uVar10;
                            *(undefined8 *)(g_sxRd + lVar17 + 0x58) = uVar11;
                            *(undefined8 *)(g_sxRd + lVar17 + 0x20) = uVar30;
                            *(undefined8 *)(g_sxRd + lVar17 + 0x28) = uVar5;
                            *(undefined8 *)(g_sxRd + lVar17 + 0x30) = uVar6;
                            *(undefined8 *)(g_sxRd + lVar17 + 0x38) = uVar7;
                            uStack_70 = (ulong)*(ushort *)(pcVar49 + -0xc);
                            (*(code *)PTR_memcpy_0058b460)
                                      (((ulong)pauStack_58 & 0xffffffff) * 4 + 0x13227e0,
                                       sx_parse_parts + (ulong)uVar2 * 4,
                                       (uint)*(ushort *)(pcVar49 + -0xc) * 4);
                            *(short *)(g_sxRd + lVar17 + 0x5a) = (short)pauVar34;
                            pauStack_58 = (undefined1 (*) [16])
                                          CONCAT44(pauStack_58._4_4_,iVar15 + (int)uStack_70);
                            uVar23 = uStack_68;
                            lVar17 = lStack_48;
                          }
                          else {
                            iVar15 = g_sxRd._8_4_ + 1;
                            if ((g_sxRd._8_4_ == 0) ||
                               (g_sxRd._8_4_ = iVar15, g_sxWhy._0_4_ == 0x65726f6d)) {
                              pcVar44 = pcVar49;
                              if (*pcVar49 == '\0') {
                                pcVar44 = "no HashName";
                              }
                              g_sxRd._8_4_ = iVar15;
                              (*(code *)PTR_snprintf_0058b398)
                                        (g_sxWhy,0x80,&UNK_005a5b95 /* "entry %d (%s): %s" */,(int)pauVar20 + 1,pcVar44);
                            }
                            (&uStack_518)[(long)pauVar20] = 0xffffffff;
                          }
                          pauVar20 = (undefined1 (*) [16])(*pauVar20 + 1);
                          pcVar49 = pcVar49 + 0x60;
                          plVar51 = plVar51 + 3;
                        } while (pauStack_38 != pauVar20);
                        iVar15 = (int)uVar23;
                        g_sxRd._0_4_ = iVar15;
                        if (0 < iVar15) {
                          lVar18 = 0;
                          do {
                            if (-1 < (long)(char)g_sxRd[lVar18 + 0x62]) {
                              g_sxRd[lVar18 + 0x62] =
                                   *(undefined1 *)(&uStack_518 + (char)g_sxRd[lVar18 + 0x62]);
                            }
                            lVar18 = lVar18 + 0x60;
                          } while ((uVar23 & 0xffffffff) * 0x60 != lVar18);
                        }
                        puVar27 = &UNK_0058e090 /* "no valid entry" */;
                        pcVar33 = (code *)PTR_strlen_0058b450;
                        if (iVar15 != 0) {
                          uStack_138 = (ushort)uVar23;
                          lStack_148 = 0;
                          if (uStack_3c == 5) {
                            lStack_148 = g_sxRd._32_8_;
                          }
                          puVar27 = (undefined *)0x0;
                        }
                      }
                      else {
                        g_sxRd._0_4_ = 0;
                        puVar27 = &UNK_0058e090 /* "no valid entry" */;
                        pcVar33 = (code *)PTR_strlen_0058b450;
                      }
                    }
                  }
                }
              }
code_r0x0012356a:
              if (puVar27 == (undefined *)0x0) {
                if ((char)uStack_188 == '\0') {
                  (*(code *)PTR_snprintf_0058b398)
                            (&uStack_518,0x20,&UNK_0059c8ce /* "%.*s" */,(int)lStack_1d8 + -4,lStack_120);
                  tx_name();
                }
                iVar15 = iStack_a8;
                uVar2 = uStack_138;
                if (uStack_3c < 4) {
                  if (uStack_138 == 0) {
                    uStack_13c = 0x811c9dc5;
                  }
                  else {
                    puVar35 = cx_scan_tmp;
                    uStack_13c = 0x811c9dc5;
                    do {
                      bVar12 = *puVar35;
                      puVar35 = puVar35 + 1;
                      uStack_13c = (bVar12 ^ uStack_13c) * 0x1000193;
                    } while (puVar35 < cx_scan_tmp + (ulong)uStack_138 * 8);
                  }
                }
                else {
                  uVar14 = 0x48;
                  if ((uint)g_sxRd._0_4_ < 0x48) {
                    uVar14 = g_sxRd._0_4_;
                  }
                  if (g_sxRd._0_4_ == 0) {
                    uVar26 = 0;
                  }
                  else {
                    uVar26 = 0;
                    lVar18 = 0;
                    do {
                      uVar40 = (uint)*(ushort *)(g_sxRd + lVar18 + 0x5c) +
                               (uint)*(ushort *)(g_sxRd + lVar18 + 0x5a);
                      uVar36 = uVar26;
                      if (uVar40 < 0x801) {
                        uVar36 = uVar40;
                      }
                      if (uVar40 <= uVar26) {
                        uVar36 = uVar26;
                      }
                      uVar26 = uVar36;
                      lVar18 = lVar18 + 0x60;
                    } while ((ulong)uVar14 * 0x60 != lVar18);
                  }
                  puVar35 = g_sxRd;
                  uStack_13c = 0x811c9dc5;
                  do {
                    bVar12 = *puVar35;
                    puVar35 = puVar35 + 1;
                    uStack_13c = (bVar12 ^ uStack_13c) * 0x1000193;
                  } while (puVar35 < g_sxRd + (ulong)(uVar14 * 0x60) + 0x20);
                  if (uVar26 != 0) {
                    pbVar32 = g_sxRd + 0x1b20;
                    do {
                      bVar12 = *pbVar32;
                      pbVar32 = pbVar32 + 1;
                      uStack_13c = (bVar12 ^ uStack_13c) * 0x1000193;
                    } while (pbVar32 < g_sxRd + (ulong)uVar26 * 4 + 0x1b20);
                  }
                }
                *piStack_1c8 = *piStack_1c8 + 1;
                puVar27 = PTR_strncmp_0058b5b8;
                if (param_7 == (undefined8 *)0x0) {
                  if (iStack_a4 < iStack_12c) {
                    auVar1._8_8_ = lStack_148;
                    auVar1._0_8_ = uStack_150;
                    auVar1._16_4_ = uStack_140;
                    auVar1._20_4_ = uStack_13c;
                    auVar1._24_2_ = uStack_138;
                    auVar1[0x1a] = uStack_136;
                    auVar1[0x1b] = cStack_135;
                    auVar1._28_4_ = uStack_134;
                    lVar18 = (long)iStack_a4;
                    iStack_a4 = iStack_a4 + 1;
                    lVar18 = lVar18 * 0x58;
                    *(undefined1 (*) [32])(lStack_1a0 + 0x38 + lVar18) = auVar1;
                    puVar39 = (undefined8 *)(lStack_1a0 + 0x20 + lVar18);
                    *puVar39 = uStack_168;
                    puVar39[1] = uStack_160;
                    puVar39[2] = uStack_158;
                    puVar39[3] = uStack_150;
                    puVar39 = (undefined8 *)(lStack_1a0 + lVar18);
                    *puVar39 = uStack_188;
                    puVar39[1] = uStack_180;
                    puVar39[2] = uStack_178;
                    puVar39[3] = uStack_170;
                  }
                }
                else if (((((cStack_135 == *(char *)((long)param_7 + 0x53)) &&
                           (lStack_148 == param_7[8])) && (uStack_138 == *(ushort *)(param_7 + 10)))
                         && ((uStack_13c == *(uint *)((long)param_7 + 0x4c) &&
                             (iVar13 = (*(code *)PTR_strncmp_0058b5b8)(&uStack_188,param_7,0x20),
                             iVar13 == 0)))) &&
                        (iVar13 = (*(code *)puVar27)(&uStack_168,puStack_1b8,0x20), iVar13 == 0)) {
                  param_7[7] = uStack_150;
                  param_7[8] = lStack_148;
                  param_7[9] = CONCAT44(uStack_13c,uStack_140);
                  param_7[10] = CONCAT44(uStack_134,
                                         CONCAT13(cStack_135,CONCAT12(uStack_136,uStack_138)));
                  param_7[4] = uStack_168;
                  param_7[5] = uStack_160;
                  param_7[6] = uStack_158;
                  param_7[7] = uStack_150;
                  *param_7 = uStack_188;
                  param_7[1] = uStack_180;
                  param_7[2] = uStack_178;
                  param_7[3] = uStack_170;
                  if (uStack_3c < 4 && param_8 != 0) {
                    (*(code *)PTR_memcpy_0058b460)(param_8,cx_scan_tmp,(ulong)uVar2 << 3);
                  }
                  (*(code *)PTR_closedir_0058b5f0)(lStack_48);
                  return 1;
                }
                goto code_r0x00121020;
              }
            }
            else {
              puVar27 = &UNK_005a9164 /* "not readable" */;
              if (*piVar24 == 0x1b) {
                puVar27 = puStack_198;
              }
            }
          }
          else {
            pauVar20 = (undefined1 (*) [16])
                       (*(code *)PTR_fread_0058b448)(cx_scan_t,1,puStack_1d0,lVar18);
            if (*(int *)PTR___isthreaded_0058b510 == 0) {
              uVar14 = *(uint *)(lVar18 + 0x10) >> 6 & 1;
            }
            else {
              uVar14 = (*(code *)PTR_ferror_0058b518)(lVar18);
            }
            (*(code *)PTR_fclose_0058b3e8)(lVar18);
            pcVar33 = (code *)PTR_strlen_0058b450;
            puVar27 = &UNK_005a9164 /* "not readable" */;
            if ((uVar14 == 0) && (puVar27 = puStack_198, pauVar20 <= pauStack_1c0)) {
              pauVar20[0x132838][0] = 0;
              goto code_r0x001211a6;
            }
          }
          iVar13 = *piStack_1e8;
          *piStack_1e8 = iVar13 + 1;
          iVar15 = iStack_a8;
          if (iVar13 == 0 && puStack_1e0 != (undefined1 *)0x0) {
            (*(code *)PTR_snprintf_0058b398)(puStack_1e0,300,&UNK_0058baa6 /* "%s: %s" */,lStack_120,puVar27);
            iVar15 = iStack_a8;
          }
        }
code_r0x00121020:
        iVar15 = iVar15 + 1;
        lVar18 = (*(code *)PTR_readdir_0058b5e8)(lVar17);
      } while (lVar18 != 0);
    }
    (*(code *)PTR_closedir_0058b5f0)(lVar17);
    iVar13 = iStack_a4;
    iVar15 = 0;
    if (param_7 == (undefined8 *)0x0) {
      (*(code *)PTR_qsort_0058b5b0)(lStack_1a0,(long)iStack_a4,0x58,cx_cmp);
      iVar15 = iVar13;
    }
  }
  return iVar15;
}

