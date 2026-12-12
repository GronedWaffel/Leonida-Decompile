/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int tx_parse(long param_1,ulong param_2,long param_3,int param_4,int *param_5,int *param_6,
            uint *param_7,long param_8,ulong *param_9)

{
  ulong *puVar1;
  uint *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  undefined8 *puVar6;
  byte bVar7;
  char cVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  undefined1 auVar29 [32];
  undefined *puVar30;
  undefined1 auVar31 [16];
  int iVar32;
  ulong uVar33;
  long lVar34;
  undefined1 *puVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  char *pcVar39;
  uint uVar40;
  ulong uVar41;
  long lVar42;
  long *plVar43;
  ulong uVar44;
  ulong uVar45;
  ulong uVar46;
  bool bVar47;
  uint uVar48;
  float fVar49;
  int iVar50;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  undefined1 auVar51 [64];
  int iVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  int iVar65;
  undefined1 auVar66 [64];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [64];
  undefined1 auVar72 [16];
  undefined1 auVar73 [32];
  undefined1 auVar74 [64];
  int iStack_27c;
  uint uStack_254;
  long lStack_238;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [32];
  int iStack_1ec;
  long lStack_1e8;
  long lStack_1e0;
  long lStack_1d8;
  long lStack_1d0;
  long lStack_1c8;
  long lStack_1c0;
  long lStack_1b8;
  uint uStack_1b0;
  uint uStack_1ac;
  float fStack_1a8;
  uint uStack_1a4;
  char cStack_1a0;
  undefined7 uStack_19f;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [304];
  
  *param_7 = 0;
  *param_6 = 0;
  *param_5 = 0;
  *param_9 = param_2;
  if (param_2 == 0) {
    return 0;
  }
  auVar51 = ZEXT1664(CONCAT412(_UNK_005e4cd8,
                               CONCAT48(_UNK_005e4cd8,CONCAT44(_UNK_005e4cd8,_UNK_005e4cd8))));
  auVar71 = ZEXT1664(CONCAT412(_UNK_005e4b0c,
                               CONCAT48(_UNK_005e4b0c,CONCAT44(_UNK_005e4b0c,_UNK_005e4b0c))));
  auVar74 = ZEXT3264(CONCAT428(_UNK_005e4b0c,
                               CONCAT424(_UNK_005e4b0c,
                                         CONCAT420(_UNK_005e4b0c,
                                                   CONCAT416(_UNK_005e4b0c,
                                                             CONCAT412(_UNK_005e4b0c,
                                                                       CONCAT48(_UNK_005e4b0c,
                                                                                CONCAT44(
                                                  _UNK_005e4b0c,_UNK_005e4b0c))))))));
  lStack_1b8 = param_2 - 4;
  uVar46 = 0;
  iStack_27c = 0;
  lStack_1d0 = param_2 - 1;
  lStack_1d8 = param_1 + 1;
  lStack_1c8 = param_1 + -8;
  lStack_1c0 = param_1 + -4;
  iStack_1ec = param_4;
  lStack_1e0 = param_3;
code_r0x0011fecc:
  uVar33 = param_2 - uVar46;
  if (uVar33 < 4) {
code_r0x0011fec0:
    uVar46 = uVar46 + 1;
  }
  else {
    if (*(int *)(param_1 + uVar46) != 0x2d2d213c) {
      if (uVar33 < 0xc) {
        if (uVar33 < 9) goto code_r0x0011fec0;
      }
      else if (*(int *)(param_1 + 8 + uVar46) == 0x3e737472 &&
               *(long *)(param_1 + uVar46) == 0x6f70656c65542f3c) {
        *param_9 = uVar46;
      }
      if ((((*(char *)(param_1 + 8 + uVar46) == 'n' &&
             *(long *)(param_1 + uVar46) == 0x6f697461636f4c3c) &&
           (uVar33 = uVar46 + 9, uVar33 < param_2)) &&
          (0xc0 < (byte)(*(byte *)(param_1 + uVar33) - 0x40))) &&
         ((1L << ((ulong)*(byte *)(param_1 + uVar33) & 0x3f) & 0x4000800100002601U) != 0)) {
        auStack_230 = auVar51._0_16_;
        uStack_1a4 = 0x4e6e6b28;
        auStack_220 = auVar74._0_32_;
        tx_name(&cStack_1a0,&UNK_00593546);
        tx_name(&uStack_180,&UNK_00593546);
        auVar74 = ZEXT3264(auStack_220);
        uStack_254 = 0;
code_r0x0012003b:
        puVar30 = PTR_isalnum_0058b5f8;
        auVar72._8_8_ = 0;
        auVar72._0_8_ = _UNK_005b1180;
        plVar43 = (long *)(param_1 + uVar33);
        lVar34 = -0xb - uVar33;
        uVar41 = param_2 - uVar33;
        while( true ) {
          bVar7 = *(byte *)(param_1 + uVar33);
          uVar36 = param_2;
          if (((byte)(bVar7 - 0x40) < 0xc1) || ((1L << ((ulong)bVar7 & 0x3f) & 0x100002601U) == 0))
          break;
          uVar33 = uVar33 + 1;
          lVar34 = lVar34 + -1;
          uVar41 = uVar41 - 1;
          plVar43 = (long *)((long)plVar43 + 1);
          if (param_2 <= uVar33) goto code_r0x0012061e;
        }
        if ((param_2 - uVar33 < 2) || (*(short *)(param_1 + uVar33) != 0x3e2f)) {
          if (bVar7 != 0x3e) {
            uVar38 = uVar33;
            lVar34 = lStack_1e8;
            uVar41 = param_2;
            if (uVar33 < param_2) {
              while( true ) {
                bVar7 = *(byte *)(param_1 + uVar38);
                iVar32 = (*(code *)puVar30)(bVar7);
                if ((iVar32 == 0) &&
                   ((uVar40 = bVar7 - 0x2d, lVar34 = lStack_1e8, 0x32 < uVar40 ||
                    ((0x4000000002001U >> ((ulong)uVar40 & 0x3f) & 1) == 0)))) break;
                uVar38 = uVar38 + 1;
                if (param_2 <= uVar38) goto code_r0x001205b6;
              }
            }
            lStack_1e8 = lVar34;
            if (uVar38 < param_2) {
              auVar72._8_8_ = 0;
              auVar72._0_8_ = _UNK_005b1180;
              auVar74 = ZEXT3264(auStack_220);
              lStack_1e8 = uVar38 - uVar33;
              uVar37 = uVar38 + 2;
              uVar45 = uVar38 + 3;
              lVar42 = 0;
              uVar44 = uVar38;
              while ((cVar8 = *(char *)(param_1 + uVar44), cVar8 == ' ' || (cVar8 == '\t'))) {
                uVar44 = uVar44 + 1;
                uVar37 = uVar37 + 1;
                uVar45 = uVar45 + 1;
                lVar42 = lVar42 + 1;
                if (param_2 == uVar44) goto code_r0x001205f0;
              }
              if ((uVar38 != uVar33) && (lVar34 = lStack_1e8, cVar8 == '=')) {
                if (uVar44 + 1 < param_2) {
                  do {
                    cVar8 = *(char *)(param_1 + -1 + uVar37);
                    switch(cVar8) {
                    case '\t':
                    case ' ':
                      uVar45 = uVar45 + 1;
                      lVar42 = lVar42 + 1;
                      bVar47 = param_2 <= uVar37;
                      uVar37 = uVar37 + 1;
                      if (bVar47) goto code_r0x001205f7;
                      break;
                    default:
                      uVar37 = uVar37 - 1;
                      goto code_r0x0012081a;
                    case '\"':
                    case '\'':
                      goto code_r0x0012020f;
                    }
                  } while( true );
                }
                goto code_r0x001205f7;
              }
              goto code_r0x001205a4;
            }
            goto code_r0x001205b6;
          }
          goto code_r0x00120563;
        }
        uVar36 = uVar33 + 2;
        goto code_r0x00120841;
      }
      goto code_r0x0011fec0;
    }
    uVar33 = uVar46 + 4;
    uVar41 = param_2;
    if (uVar33 < param_2) {
      uVar46 = lStack_1b8 - uVar46;
      do {
        if ((2 < uVar46) &&
           (uVar41 = uVar33,
           *(char *)(param_1 + 2 + uVar33) == '>' && *(short *)(param_1 + uVar33) == 0x2d2d)) break;
        uVar33 = uVar33 + 1;
        uVar46 = uVar46 - 1;
        uVar41 = param_2;
      } while (uVar33 != param_2);
    }
    uVar46 = uVar41 + 3;
    if (param_2 <= uVar41) {
      uVar46 = param_2;
    }
  }
  goto code_r0x0011fec3;
code_r0x0012020f:
  if (param_2 <= uVar37) goto code_r0x0012061e;
  lVar34 = 0;
  while (*(char *)(uVar37 + param_1 + lVar34) != cVar8) {
    lVar34 = lVar34 + 1;
    bVar47 = param_2 <= uVar45;
    uVar45 = uVar45 + 1;
    if (bVar47) goto code_r0x0012061e;
  }
  tx_unesc(uVar37 + param_1,lVar34,auStack_160);
  uVar40 = uStack_1a4;
  switch(lStack_1e8) {
  case 1:
    cVar8 = *(char *)(param_1 + uVar33);
    if (cVar8 == 'z') {
      fVar49 = (float)(*(code *)PTR_strtof_0058b600)(auStack_160,&lStack_238);
      puVar35 = (undefined1 *)(lStack_238 + -1);
      do {
        pcVar39 = puVar35 + 1;
        puVar35 = puVar35 + 1;
      } while (*pcVar39 == ' ');
      uVar40 = 8;
      if (((puVar35 != auStack_160) && (*pcVar39 == '\0')) &&
         ((float)((uint)fVar49 & auStack_230._0_4_) <= _UNK_005e4c50)) {
        uVar40 = 4;
        fStack_1a8 = fVar49;
      }
    }
    else if (cVar8 == 'y') {
      uVar48 = (*(code *)PTR_strtof_0058b600)(auStack_160,&lStack_238);
      puVar35 = (undefined1 *)(lStack_238 + -1);
      do {
        pcVar39 = puVar35 + 1;
        puVar35 = puVar35 + 1;
      } while (*pcVar39 == ' ');
      uVar40 = 8;
      if (((puVar35 != auStack_160) && (*pcVar39 == '\0')) &&
         ((float)(uVar48 & auStack_230._0_4_) <= _UNK_005e4c50)) {
        uStack_254 = uStack_254 | 2;
        uStack_1ac = uVar48;
        uVar40 = uStack_1a4;
        break;
      }
    }
    else {
      if (cVar8 != 'x') break;
      uVar48 = (*(code *)PTR_strtof_0058b600)(auStack_160,&lStack_238);
      puVar35 = (undefined1 *)(lStack_238 + -1);
      do {
        pcVar39 = puVar35 + 1;
        puVar35 = puVar35 + 1;
      } while (*pcVar39 == ' ');
      uVar40 = 8;
      if (((puVar35 != auStack_160) && (*pcVar39 == '\0')) &&
         ((float)(uVar48 & auStack_230._0_4_) <= _UNK_005e4c50)) {
        uVar40 = 1;
        uStack_1b0 = uVar48;
      }
    }
    uStack_254 = uStack_254 | uVar40;
    uVar40 = uStack_1a4;
    break;
  case 2:
  case 3:
  case 5:
    break;
  case 4:
    if (*(int *)(param_1 + uVar33) != 0x656d616e) break;
    pcVar39 = &cStack_1a0;
    goto code_r0x00120350;
  case 6:
    if (*(short *)(param_1 + 4 + uVar33) != 0x726f || *(int *)(param_1 + uVar33) != 0x68747561)
    break;
    pcVar39 = (char *)&uStack_180;
code_r0x00120350:
    tx_name(pcVar39,auStack_160);
    uVar40 = uStack_1a4;
    break;
  case 7:
    if (*(int *)(param_1 + 3 + uVar33) == 0x676e6964 && *(int *)(param_1 + uVar33) == 0x64616568) {
      uVar40 = (*(code *)PTR_strtof_0058b600)(auStack_160,&lStack_238);
      puVar35 = (undefined1 *)(lStack_238 + -1);
      do {
        pcVar39 = puVar35 + 1;
        puVar35 = puVar35 + 1;
      } while (*pcVar39 == ' ');
      if (((puVar35 == auStack_160) || (*pcVar39 != '\0')) ||
         (_UNK_005e4c50 < (float)(uVar40 & auStack_230._0_4_))) {
        uStack_254 = uStack_254 | 8;
        uVar40 = uStack_1a4;
      }
    }
  }
  uStack_1a4 = uVar40;
  auVar72._8_8_ = 0;
  auVar72._0_8_ = _UNK_005b1180;
  auVar74 = ZEXT3264(auStack_220);
  uVar33 = uVar45;
  if (param_2 <= uVar45) goto code_r0x0012061e;
  goto code_r0x0012003b;
  while( true ) {
    uVar37 = uVar37 + 1;
    lVar42 = lVar42 + 1;
    uVar41 = param_2;
    if (lStack_1d0 - uVar38 == lVar42) break;
code_r0x0012081a:
    uVar41 = uVar37;
    if (*(char *)(uVar38 + lStack_1d8 + lVar42) == '>') break;
  }
  goto code_r0x001205f7;
  while (uVar44 = uVar44 + 1, uVar41 = param_2, lVar34 = lStack_1e8, param_2 != uVar44) {
code_r0x001205a4:
    lStack_1e8 = lVar34;
    uVar41 = uVar44;
    if (*(char *)(param_1 + uVar44) == '>') break;
  }
code_r0x001205b6:
  auVar74 = ZEXT3264(auStack_220);
  lVar34 = lStack_1e8;
code_r0x001205f0:
  lStack_1e8 = lVar34;
  auVar72._8_8_ = 0;
  auVar72._0_8_ = _UNK_005b1180;
code_r0x001205f7:
  uVar36 = uVar41 + 1;
  if (param_2 <= uVar41) {
    uVar36 = param_2;
  }
code_r0x0012061e:
  auVar31 = _UNK_005b23e0;
  auVar9 = _UNK_005b1440 /* "\n\n\n\n\n\n\n\n" */;
  auVar12 = _UNK_005b0230;
  auVar51 = ZEXT1664(auStack_230);
  iVar32 = *param_6;
  *param_6 = iVar32 + 1;
  if (iVar32 != 0) goto code_r0x001207f1;
  uVar40 = 1;
  if (uVar46 != 0) {
    uVar33 = uVar46;
    if (3 < uVar46) {
      if (uVar46 < 0x20) {
        uVar33 = 0;
      }
      else {
        iVar59 = 0;
        iVar60 = 0;
        iVar61 = 0;
        iVar62 = 0;
        iVar63 = 0;
        iVar64 = 0;
        iVar65 = 0;
        iVar50 = 0;
        iVar52 = 0;
        iVar53 = 0;
        iVar54 = 0;
        iVar55 = 0;
        iVar56 = 0;
        iVar57 = 0;
        iVar58 = 0;
        lVar34 = 0;
        auVar51 = ZEXT1264(ZEXT812(0));
        auVar66 = ZEXT1664((undefined1  [16])0x0);
        uVar33 = uVar46 & 0xffffffffffffffe0;
        lVar42 = lStack_1c8 + uVar46;
        iVar32 = _UNK_005e4b0c;
        do {
          puVar1 = (ulong *)(lVar42 + lVar34);
          puVar3 = (ulong *)(lVar42 + -8 + lVar34);
          puVar4 = (ulong *)(lVar42 + -0x10 + lVar34);
          puVar5 = (ulong *)(lVar42 + -0x18 + lVar34);
          lVar34 = lVar34 + -0x20;
          auVar67._8_8_ = 0;
          auVar67._0_8_ = *puVar1;
          auVar67 = vpshufb_avx(auVar67,auVar72);
          auVar68._8_8_ = 0;
          auVar68._0_8_ = *puVar3;
          auVar68 = vpshufb_avx(auVar68,auVar72);
          auVar69._8_8_ = 0;
          auVar69._0_8_ = *puVar4;
          auVar69 = vpshufb_avx(auVar69,auVar72);
          auVar70._8_8_ = 0;
          auVar70._0_8_ = *puVar5;
          auVar70 = vpshufb_avx(auVar70,auVar72);
          auVar67 = vpcmpeqb_avx(auVar9,auVar67);
          auVar29 = vpmovzxbd_avx2(auVar67);
          auVar73 = auVar74._0_32_;
          auVar29 = vpand_avx2(auVar73,auVar29);
          iVar32 = iVar32 + auVar29._0_4_;
          iVar59 = iVar59 + auVar29._4_4_;
          iVar60 = iVar60 + auVar29._8_4_;
          iVar61 = iVar61 + auVar29._12_4_;
          iVar62 = iVar62 + auVar29._16_4_;
          iVar63 = iVar63 + auVar29._20_4_;
          iVar64 = iVar64 + auVar29._24_4_;
          iVar65 = iVar65 + auVar29._28_4_;
          auVar67 = vpcmpeqb_avx(auVar9,auVar68);
          auVar29 = vpmovzxbd_avx2(auVar67);
          auVar29 = vpand_avx2(auVar73,auVar29);
          iVar50 = iVar50 + auVar29._0_4_;
          iVar52 = iVar52 + auVar29._4_4_;
          iVar53 = iVar53 + auVar29._8_4_;
          iVar54 = iVar54 + auVar29._12_4_;
          iVar55 = iVar55 + auVar29._16_4_;
          iVar56 = iVar56 + auVar29._20_4_;
          iVar57 = iVar57 + auVar29._24_4_;
          iVar58 = iVar58 + auVar29._28_4_;
          auVar67 = vpcmpeqb_avx(auVar9,auVar69);
          auVar29 = vpmovzxbd_avx2(auVar67);
          auVar29 = vpand_avx2(auVar73,auVar29);
          iVar13 = auVar51._0_4_ + auVar29._0_4_;
          iVar15 = auVar51._4_4_ + auVar29._4_4_;
          iVar17 = auVar51._8_4_ + auVar29._8_4_;
          iVar19 = auVar51._12_4_ + auVar29._12_4_;
          iVar21 = auVar51._16_4_ + auVar29._16_4_;
          iVar23 = auVar51._20_4_ + auVar29._20_4_;
          iVar25 = auVar51._24_4_ + auVar29._24_4_;
          iVar27 = auVar51._28_4_ + auVar29._28_4_;
          auVar51 = ZEXT3264(CONCAT428(iVar27,CONCAT424(iVar25,CONCAT420(iVar23,CONCAT416(iVar21,
                                                  CONCAT412(iVar19,CONCAT48(iVar17,CONCAT44(iVar15,
                                                  iVar13))))))));
          auVar67 = vpcmpeqb_avx(auVar9,auVar70);
          auVar29 = vpmovzxbd_avx2(auVar67);
          auVar29 = vpand_avx2(auVar73,auVar29);
          iVar14 = auVar66._0_4_ + auVar29._0_4_;
          iVar16 = auVar66._4_4_ + auVar29._4_4_;
          iVar18 = auVar66._8_4_ + auVar29._8_4_;
          iVar20 = auVar66._12_4_ + auVar29._12_4_;
          iVar22 = auVar66._16_4_ + auVar29._16_4_;
          iVar24 = auVar66._20_4_ + auVar29._20_4_;
          iVar26 = auVar66._24_4_ + auVar29._24_4_;
          iVar28 = auVar66._28_4_ + auVar29._28_4_;
          auVar66 = ZEXT3264(CONCAT428(iVar28,CONCAT424(iVar26,CONCAT420(iVar24,CONCAT416(iVar22,
                                                  CONCAT412(iVar20,CONCAT48(iVar18,CONCAT44(iVar16,
                                                  iVar14))))))));
        } while (-lVar34 != uVar33);
        auVar9._0_4_ = iVar14 + iVar13 + iVar50 + iVar32 + iVar22 + iVar21 + iVar55 + iVar62;
        auVar9._4_4_ = iVar16 + iVar15 + iVar52 + iVar59 + iVar24 + iVar23 + iVar56 + iVar63;
        auVar9._8_4_ = iVar18 + iVar17 + iVar53 + iVar60 + iVar26 + iVar25 + iVar57 + iVar64;
        auVar9._12_4_ = iVar20 + iVar19 + iVar54 + iVar61 + iVar28 + iVar27 + iVar58 + iVar65;
        auVar72 = vpshufd_avx(auVar9,0xee);
        auVar10._0_4_ = auVar9._0_4_ + auVar72._0_4_;
        auVar10._4_4_ = auVar9._4_4_ + auVar72._4_4_;
        auVar10._8_4_ = auVar9._8_4_ + auVar72._8_4_;
        auVar10._12_4_ = auVar9._12_4_ + auVar72._12_4_;
        auVar72 = vpshufd_avx(auVar10,0x55);
        uVar40 = auVar10._0_4_ + auVar72._0_4_;
        if (uVar46 == uVar33) goto code_r0x001207e0;
        if ((uVar46 & 0x1c) == 0) {
          uVar33 = (ulong)((uint)uVar46 & 0x1f);
          goto code_r0x001207cd;
        }
      }
      auVar51 = ZEXT464(uVar40);
      lVar34 = -uVar33;
      uVar33 = (ulong)((uint)uVar46 & 3);
      do {
        puVar2 = (uint *)(lStack_1c0 + uVar46 + lVar34);
        lVar34 = lVar34 + -4;
        auVar72 = vpshufb_avx(ZEXT416(*puVar2),auVar12);
        auVar72 = vpcmpeqb_avx(auVar31,auVar72);
        auVar72 = vpand_avx(auVar71._0_16_,auVar72);
        auVar11._0_4_ = auVar51._0_4_ + auVar72._0_4_;
        auVar11._4_4_ = auVar51._4_4_ + auVar72._4_4_;
        auVar11._8_4_ = auVar51._8_4_ + auVar72._8_4_;
        auVar11._12_4_ = auVar51._12_4_ + auVar72._12_4_;
        auVar51 = ZEXT1664(auVar11);
      } while (-lVar34 != (uVar46 & 0xfffffffffffffffc));
      auVar72 = vpshufd_avx(auVar11,0xee);
      auVar12._0_4_ = auVar11._0_4_ + auVar72._0_4_;
      auVar12._4_4_ = auVar11._4_4_ + auVar72._4_4_;
      auVar12._8_4_ = auVar11._8_4_ + auVar72._8_4_;
      auVar12._12_4_ = auVar11._12_4_ + auVar72._12_4_;
      auVar72 = vpshufd_avx(auVar12,0x55);
      uVar40 = auVar12._0_4_ + auVar72._0_4_;
      if (uVar46 == (uVar46 & 0xfffffffffffffffc)) goto code_r0x001207e0;
    }
code_r0x001207cd:
    do {
      uVar40 = uVar40 + (*(char *)(param_1 + -1 + uVar33) == '\n');
      uVar33 = uVar33 - 1;
    } while (uVar33 != 0);
  }
code_r0x001207e0:
  auVar51 = ZEXT1664(auStack_230);
  *param_7 = uVar40;
code_r0x001207f1:
  auVar71 = ZEXT1664(auVar71._0_16_);
  uVar46 = uVar46 + 1;
  if (uVar46 < uVar36) {
    uVar46 = uVar36;
  }
code_r0x0011fec3:
  if (param_2 <= uVar46) {
    return iStack_27c;
  }
  goto code_r0x0011fecc;
code_r0x00120563:
  if ((uVar41 < 0xb) ||
     (*(long *)((long)plVar43 + 3) != 0x3e6e6f697461636f || *plVar43 != 0x697461636f4c2f3c))
  goto code_r0x00120554;
  uVar36 = -lVar34;
code_r0x00120841:
  if (((uStack_254 != 7) || (_UNK_005e4cdc < (float)(uStack_1b0 & auStack_230._0_4_))) ||
     (_UNK_005e4cdc < (float)(uStack_1ac & auStack_230._0_4_))) goto code_r0x0012061e;
  if ((fStack_1a8 < _UNK_005e4858) || (_UNK_005e4b78 < fStack_1a8)) {
    auVar72._8_8_ = 0;
    auVar74 = ZEXT3264(auStack_220);
    goto code_r0x0012061e;
  }
  if (cStack_1a0 == '\0') {
    (*(code *)PTR_snprintf_0058b398)(&cStack_1a0,0x20,&UNK_005a7f05 /* "Location %d" */,*param_5 + 1);
  }
  if (iStack_27c < iStack_1ec) {
    auVar29._8_8_ = uStack_178;
    auVar29._0_8_ = uStack_180;
    auVar29._16_16_ = auStack_170;
    lVar34 = (long)iStack_27c * 0x50;
    *(undefined1 (*) [32])(lStack_1e0 + 0x30 + lVar34) = auVar29;
    puVar6 = (undefined8 *)(lStack_1e0 + 0x20 + lVar34);
    *puVar6 = uStack_190;
    puVar6[1] = uStack_188;
    puVar6[2] = uStack_180;
    puVar6[3] = uStack_178;
    puVar6 = (undefined8 *)(lStack_1e0 + lVar34);
    *puVar6 = CONCAT44(uStack_1ac,uStack_1b0);
    puVar6[1] = CONCAT44(uStack_1a4,fStack_1a8);
    puVar6[2] = CONCAT71(uStack_19f,cStack_1a0);
    puVar6[3] = uStack_198;
    if (param_8 != 0) {
      lVar34 = (long)iStack_27c * 0x10;
      *(ulong *)(param_8 + lVar34) = uVar46;
      *(ulong *)(param_8 + 8 + lVar34) = uVar36;
    }
    iStack_27c = iStack_27c + 1;
  }
  auVar51 = ZEXT1664(auStack_230);
  auVar74 = ZEXT3264(auStack_220);
  *param_5 = *param_5 + 1;
  goto code_r0x001207f1;
code_r0x00120554:
  lVar34 = lVar34 + -1;
  plVar43 = (long *)((long)plVar43 + 1);
  uVar41 = uVar41 - 1;
  if (uVar41 == 0) goto code_r0x00120835;
  goto code_r0x00120563;
code_r0x00120835:
  uVar36 = uVar33 + 1;
  goto code_r0x0012061e;
}

