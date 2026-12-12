/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void id3v2_read_internal(undefined1 *param_1,undefined8 *param_2,long param_3,char *param_4,
                        undefined8 *param_5,long param_6)

{
  undefined8 uVar1;
  char cVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 *puVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  byte bVar14;
  byte bVar15;
  undefined8 *puVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  char *pcVar23;
  undefined1 *puVar24;
  long lVar25;
  char *pcVar26;
  char *pcVar27;
  undefined8 extraout_RDX;
  ulong uVar28;
  int iVar29;
  char *pcVar30;
  long lVar31;
  ulong uVar32;
  undefined *puVar33;
  char *pcVar34;
  uint uVar35;
  uint uVar36;
  bool bVar38;
  undefined1 in_ZMM4 [64];
  undefined4 uStack_205;
  undefined1 uStack_201;
  long lStack_200;
  uint uStack_1f4;
  undefined4 uStack_1f0;
  byte bStack_1ea;
  byte bStack_1e9;
  byte bStack_1e8;
  byte bStack_1e7;
  char cStack_1e6;
  byte bStack_1e5;
  uint uStack_1e4;
  long lStack_1e0;
  undefined8 uStack_1d8;
  char *pcStack_1d0;
  undefined4 uStack_1c4;
  undefined *puStack_1c0;
  undefined8 *puStack_1b8;
  long lStack_1b0;
  undefined4 uStack_1a4;
  ulong uStack_1a0;
  undefined8 *puStack_198;
  long lStack_190;
  undefined8 uStack_188;
  undefined1 *puStack_180;
  long lStack_178;
  long lStack_170;
  long lStack_168;
  char *pcStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined1 uStack_138;
  ulong uVar37;
  
  auStack_158 = (undefined1  [16])0x0;
  if (param_5 != (undefined8 *)0x0) {
    *param_5 = 0;
  }
  if (param_6 - 1U < 9) {
    return;
  }
  lStack_200 = param_3;
  puStack_1b8 = param_2;
  pcStack_160 = param_4;
  lStack_168 = avio_seek(param_1,0,1);
  puStack_180 = auStack_158;
  if (param_5 == (undefined8 *)0x0) {
    puStack_180 = (undefined1 *)0x0;
  }
  puStack_198 = param_5;
  lVar21 = avio_seek(param_1,0,1);
  lVar25 = param_6 + -10;
  lVar22 = lVar25;
  lVar31 = param_6;
  if (lVar21 - lStack_168 < lVar25 || param_6 == 0) {
    do {
      lStack_170 = lVar31;
      lStack_178 = lVar22;
      iVar17 = ffio_ensure_seekback(param_1,10);
      if (((((iVar17 < 0) ||
            (iVar17 = avio_read(param_1,&bStack_1ea,10), bVar15 = bStack_1e5, bVar14 = bStack_1e7,
            iVar17 != 10)) || ((uint)bStack_1ea != (int)*pcStack_160)) ||
          (((uint)bStack_1e9 != (int)pcStack_160[1] ||
           (auVar5 = vpmovsxbd_avx(ZEXT416(uStack_1e4)),
           (((SUB161(auVar5 >> 0x1f,0) & 1) != 0 || (SUB161(auVar5 >> 0x3f,0) & 1) != 0) ||
           (SUB161(auVar5 >> 0x5f,0) & 1) != 0) || auVar5[0xf] < '\0')))) ||
         ((bStack_1e7 == 0xff || (((uint)bStack_1e8 != (int)pcStack_160[2] || (cStack_1e6 == -1)))))
         ) break;
      uVar36 = uStack_1e4 >> 0x18 | (uStack_1e4 >> 0x10 & 0xff) << 7 |
               (uStack_1e4 >> 8 & 0xff) << 0xe | (uStack_1e4 & 0xff) << 0x15;
      uVar37 = (ulong)uVar36;
      lVar22 = avio_seek(param_1,0,1);
      pcStack_1d0 = (char *)0x0;
      uStack_1a4 = 0;
      if (lVar22 <= (long)(0x7ffffffffffffff5 - uVar37)) {
        lStack_190 = lVar22 + uVar37;
        uVar32 = (ulong)bVar14;
        av_log(lStack_200,0x30,&UNK_00594bb3,uVar32,bVar15,uVar37);
        uStack_1a0 = uVar32;
        if (bVar14 - 3 < 2) {
          uStack_1c4 = 1;
          uStack_1f4 = (uint)bVar15;
          uStack_1d8 = 10;
          if ((bVar15 & 0x40) == 0) {
code_r0x0018771d:
            uStack_1f0 = 0;
            puStack_1c0 = &UNK_00591795;
            if ((uint)uStack_1d8 <= (uint)uVar37) {
code_r0x001877c8:
              lStack_1b0 = 0;
              do {
                if ((char)uStack_1f0 == '\0') {
                  iVar17 = avio_read(param_1,&uStack_205,4);
                  if (iVar17 < 4) break;
                  uStack_201 = 0;
                  uVar18 = avio_rb32(param_1);
                  uVar36 = uVar18;
                  if (0x7f < uVar18 && bVar14 != 3) {
                    uVar19 = (int)uVar37 - (uint)uStack_1d8;
                    if (uVar19 < uVar18) {
                      if ((uVar18 & 0x80808080) == 0) {
                        uVar36 = uVar18 >> 3 & 0xfe00000 |
                                 uVar18 >> 2 & 0x1fc000 | uVar18 >> 1 & 0x3f80 | uVar18 & 0x7f;
                      }
                    }
                    else {
                      lStack_1e0 = avio_seek(param_1,0,1);
                      uVar36 = uVar18 + 10;
                      if (uVar19 < uVar18 + 10) {
                        uVar36 = uVar19;
                      }
                      iVar17 = ffio_ensure_seekback(param_1,uVar36 + 2);
                      if (iVar17 != 0) break;
                      if ((uVar18 & 0x80808080) == 0) {
                        uVar36 = uVar18 >> 3 & 0xfe00000 |
                                 uVar18 >> 2 & 0x1fc000 | uVar18 >> 1 & 0x3f80 | uVar18 & 0x7f;
                        iVar17 = check_tag(param_1,(ulong)uVar36 + 2 + lStack_1e0,uVar19 - uVar36);
                        if (iVar17 != 1) goto code_r0x00187ac5;
                      }
                      else {
code_r0x00187ac5:
                        iVar17 = check_tag(param_1,(ulong)uVar18 + 2 + lStack_1e0,uVar19 - uVar18);
                        uVar36 = uVar18;
                        if (iVar17 != 1) break;
                      }
                      avio_seek(param_1,lStack_1e0,0);
                    }
                  }
                  uVar19 = avio_rb16(param_1);
                  uVar18 = (uVar19 & 2) >> 1;
                }
                else {
                  iVar17 = avio_read(param_1,&uStack_205,3);
                  if (iVar17 < 3) break;
                  uStack_205 = uStack_205 & 0xffffff;
                  uVar36 = avio_rb24(param_1);
                  uVar19 = 0;
                  uVar18 = 0;
                }
                if (0x10000000 < uVar36) break;
                uVar20 = (int)uVar37 - ((int)uStack_1d8 + uVar36);
                uVar37 = (ulong)uVar20;
                if ((int)uVar20 < 0) break;
                lVar25 = avio_seek(param_1,0,1);
                if (uVar36 == 0) {
                  if ((char)uStack_205 != '\0') {
                    av_log(lStack_200,0x30,&UNK_00594bd3,&uStack_205);
                  }
                }
                else {
                  uVar35 = uVar36;
                  lStack_1e0 = lVar25;
                  if ((uVar19 & 1) != 0) {
                    if (uVar36 < 4) break;
                    avio_rb32(param_1);
                    uVar35 = uVar36 - 4;
                  }
                  if ((uVar19 & 0xc) == 0) {
                    cVar2 = (char)uStack_205;
                    if ((((char)uStack_205 == 'T') || (uStack_205 == 0x544c5355)) ||
                       (iVar17 = (*(code *)PTR_strcmp_0058b4c0)(&uStack_205,puStack_1c0),
                       iVar17 == 0)) {
code_r0x00187992:
                      puVar9 = param_1;
                      if ((char)uStack_1f4 < '\0' || uVar18 != 0) {
                        av_fast_malloc(&pcStack_1d0,&uStack_1a4,(ulong)uVar35);
                        pcVar27 = pcStack_1d0;
                        if (pcStack_1d0 == (char *)0x0) {
                          av_log(lStack_200,0x10,&UNK_00594c13,uVar35);
                        }
                        else {
                          uVar18 = avio_read(param_1,pcStack_1d0,uVar35);
                          if (uVar18 == uVar35) {
                            if (uVar35 != 0) {
                              pcVar34 = pcVar27 + uVar35;
                              pcVar30 = pcVar27;
                              pcVar26 = pcVar27;
                              do {
                                pcVar27 = pcVar26 + 1;
                                cVar2 = *pcVar30;
                                pcVar23 = pcVar30 + 1;
                                *pcVar26 = cVar2;
                                if (pcVar23 == pcVar34) break;
                                if ((cVar2 == -1) && (pcVar30[1] == '\0')) {
                                  pcVar23 = pcVar30 + 2;
                                }
                                pcVar30 = pcVar23;
                                pcVar26 = pcVar27;
                              } while (pcVar23 != pcVar34);
                            }
                            ffio_init_read_context
                                      (auStack_148,pcStack_1d0,(int)pcVar27 - (int)pcStack_1d0);
                            uVar35 = (int)pcVar27 - (int)pcStack_1d0;
                            puVar9 = auStack_148;
                            goto joined_r0x00187b97;
                          }
                          av_log(lStack_200,0x10,&UNK_005a822e);
                        }
                      }
                      else {
joined_r0x00187b97:
                        if ((lStack_200 != 0) && ((*(byte *)(lStack_200 + 0xe8) & 2) != 0)) {
                          uStack_188 = avio_seek(puVar9,0,1);
                          puVar24 = (undefined1 *)av_malloc(uVar35 + 3);
                          if (puVar24 != (undefined1 *)0x0) {
                            uVar18 = avio_read(puVar9,puVar24 + 1,uVar35);
                            auVar13 = _UNK_005e3540;
                            auVar12 = _UNK_005e24c0;
                            auVar11 = _UNK_005b1920;
                            auVar10 = _UNK_005b12c0;
                            auVar5 = _UNK_005b0ba0;
                            if (-1 < (int)uVar18) {
                              auVar3 = vpcmpeqd_avx(in_ZMM4._0_16_,in_ZMM4._0_16_);
                              *puVar24 = 0x7c;
                              if (uVar18 != 0) {
                                uVar32 = 1;
                                if (7 < uVar18) {
                                  if (uVar18 < 0x20) {
                                    uVar28 = 0;
                                  }
                                  else {
                                    uVar32 = 0;
                                    uVar28 = (ulong)(uVar18 & 0x7fffffe0);
                                    do {
                                      pcVar27 = puVar24 + uVar32 + 1;
                                      auVar6[0] = auVar12[0] + *pcVar27;
                                      auVar6[1] = auVar12[1] + pcVar27[1];
                                      auVar6[2] = auVar12[2] + pcVar27[2];
                                      auVar6[3] = auVar12[3] + pcVar27[3];
                                      auVar6[4] = auVar12[4] + pcVar27[4];
                                      auVar6[5] = auVar12[5] + pcVar27[5];
                                      auVar6[6] = auVar12[6] + pcVar27[6];
                                      auVar6[7] = auVar12[7] + pcVar27[7];
                                      auVar6[8] = auVar12[8] + pcVar27[8];
                                      auVar6[9] = auVar12[9] + pcVar27[9];
                                      auVar6[10] = auVar12[10] + pcVar27[10];
                                      auVar6[0xb] = auVar12[0xb] + pcVar27[0xb];
                                      auVar6[0xc] = auVar12[0xc] + pcVar27[0xc];
                                      auVar6[0xd] = auVar12[0xd] + pcVar27[0xd];
                                      auVar6[0xe] = auVar12[0xe] + pcVar27[0xe];
                                      auVar6[0xf] = auVar12[0xf] + pcVar27[0xf];
                                      auVar7[0x10] = auVar12[0x10] + pcVar27[0x10];
                                      auVar7._0_16_ = auVar6;
                                      auVar7[0x11] = auVar12[0x11] + pcVar27[0x11];
                                      auVar7[0x12] = auVar12[0x12] + pcVar27[0x12];
                                      auVar7[0x13] = auVar12[0x13] + pcVar27[0x13];
                                      auVar7[0x14] = auVar12[0x14] + pcVar27[0x14];
                                      auVar7[0x15] = auVar12[0x15] + pcVar27[0x15];
                                      auVar7[0x16] = auVar12[0x16] + pcVar27[0x16];
                                      auVar7[0x17] = auVar12[0x17] + pcVar27[0x17];
                                      auVar7[0x18] = auVar12[0x18] + pcVar27[0x18];
                                      auVar7[0x19] = auVar12[0x19] + pcVar27[0x19];
                                      auVar7[0x1a] = auVar12[0x1a] + pcVar27[0x1a];
                                      auVar7[0x1b] = auVar12[0x1b] + pcVar27[0x1b];
                                      auVar7[0x1c] = auVar12[0x1c] + pcVar27[0x1c];
                                      auVar7[0x1d] = auVar12[0x1d] + pcVar27[0x1d];
                                      auVar7[0x1e] = auVar12[0x1e] + pcVar27[0x1e];
                                      auVar7[0x1f] = auVar12[0x1f] + pcVar27[0x1f];
                                      auVar4 = vpminub_avx(auVar6,auVar5);
                                      auVar4 = vpcmpeqb_avx(auVar6,auVar4);
                                      if ((auVar4._0_4_ & 1) != 0) {
                                        puVar24[uVar32 + 1] = 0x2e;
                                      }
                                      auVar4 = vpminub_avx(auVar6,auVar5);
                                      auVar4 = vpcmpeqb_avx(auVar6,auVar4);
                                      if ((auVar4[1] & 1) != 0) {
                                        puVar24[uVar32 + 2] = 0x2e;
                                      }
                                      auVar4 = vpminub_avx(auVar6,auVar5);
                                      auVar4 = vpcmpeqb_avx(auVar6,auVar4);
                                      if ((auVar4[2] & 1) != 0) {
                                        puVar24[uVar32 + 3] = 0x2e;
                                      }
                                      auVar4 = vpminub_avx(auVar6,auVar5);
                                      auVar4 = vpcmpeqb_avx(auVar6,auVar4);
                                      if ((auVar4[3] & 1) != 0) {
                                        puVar24[uVar32 + 4] = 0x2e;
                                      }
                                      auVar4 = vpminub_avx(auVar6,auVar5);
                                      auVar4 = vpcmpeqb_avx(auVar6,auVar4);
                                      if ((auVar4[4] & 1) != 0) {
                                        puVar24[uVar32 + 5] = 0x2e;
                                      }
                                      auVar4 = vpminub_avx(auVar6,auVar5);
                                      auVar4 = vpcmpeqb_avx(auVar6,auVar4);
                                      if ((auVar4[5] & 1) != 0) {
                                        puVar24[uVar32 + 6] = 0x2e;
                                      }
                                      auVar4 = vpminub_avx(auVar6,auVar5);
                                      auVar4 = vpcmpeqb_avx(auVar6,auVar4);
                                      if ((auVar4[6] & 1) != 0) {
                                        puVar24[uVar32 + 7] = 0x2e;
                                      }
                                      auVar4 = vpminub_avx(auVar6,auVar5);
                                      auVar4 = vpcmpeqb_avx(auVar6,auVar4);
                                      if ((auVar4[7] & 1) != 0) {
                                        puVar24[uVar32 + 8] = 0x2e;
                                      }
                                      auVar4 = vpminub_avx(auVar6,auVar5);
                                      auVar4 = vpcmpeqb_avx(auVar6,auVar4);
                                      if ((auVar4[8] & 1) != 0) {
                                        puVar24[uVar32 + 9] = 0x2e;
                                      }
                                      auVar4 = vpminub_avx(auVar6,auVar5);
                                      auVar4 = vpcmpeqb_avx(auVar6,auVar4);
                                      if ((auVar4[9] & 1) != 0) {
                                        puVar24[uVar32 + 10] = 0x2e;
                                      }
                                      auVar4 = vpminub_avx(auVar6,auVar5);
                                      auVar4 = vpcmpeqb_avx(auVar6,auVar4);
                                      if ((auVar4[10] & 1) != 0) {
                                        puVar24[uVar32 + 0xb] = 0x2e;
                                      }
                                      auVar4 = vpminub_avx(auVar6,auVar5);
                                      auVar4 = vpcmpeqb_avx(auVar6,auVar4);
                                      if ((auVar4[0xb] & 1) != 0) {
                                        puVar24[uVar32 + 0xc] = 0x2e;
                                      }
                                      auVar4 = vpminub_avx(auVar6,auVar5);
                                      auVar4 = vpcmpeqb_avx(auVar6,auVar4);
                                      if ((auVar4[0xc] & 1) != 0) {
                                        puVar24[uVar32 + 0xd] = 0x2e;
                                      }
                                      auVar4 = vpminub_avx(auVar6,auVar5);
                                      auVar4 = vpcmpeqb_avx(auVar6,auVar4);
                                      if ((auVar4[0xd] & 1) != 0) {
                                        puVar24[uVar32 + 0xe] = 0x2e;
                                      }
                                      auVar4 = vpminub_avx(auVar6,auVar5);
                                      auVar4 = vpcmpeqb_avx(auVar6,auVar4);
                                      if ((auVar4[0xe] & 1) != 0) {
                                        puVar24[uVar32 + 0xf] = 0x2e;
                                      }
                                      auVar4 = vpminub_avx(auVar6,auVar5);
                                      auVar4 = vpcmpeqb_avx(auVar6,auVar4);
                                      if ((auVar4[0xf] & 1) != 0) {
                                        puVar24[uVar32 + 0x10] = 0x2e;
                                      }
                                      auVar8 = vpminub_avx2(auVar7,auVar13);
                                      auVar7 = vpcmpeqb_avx2(auVar7,auVar8);
                                      if ((auVar7._16_4_ & 1) != 0) {
                                        puVar24[uVar32 + 0x11] = 0x2e;
                                      }
                                      if ((auVar7[0x11] & 1) != 0) {
                                        puVar24[uVar32 + 0x12] = 0x2e;
                                      }
                                      if ((auVar7[0x12] & 1) != 0) {
                                        puVar24[uVar32 + 0x13] = 0x2e;
                                      }
                                      if ((auVar7[0x13] & 1) != 0) {
                                        puVar24[uVar32 + 0x14] = 0x2e;
                                      }
                                      if ((auVar7[0x14] & 1) != 0) {
                                        puVar24[uVar32 + 0x15] = 0x2e;
                                      }
                                      if ((auVar7[0x15] & 1) != 0) {
                                        puVar24[uVar32 + 0x16] = 0x2e;
                                      }
                                      if ((auVar7[0x16] & 1) != 0) {
                                        puVar24[uVar32 + 0x17] = 0x2e;
                                      }
                                      if ((auVar7[0x17] & 1) != 0) {
                                        puVar24[uVar32 + 0x18] = 0x2e;
                                      }
                                      if ((auVar7[0x18] & 1) != 0) {
                                        puVar24[uVar32 + 0x19] = 0x2e;
                                      }
                                      if ((auVar7[0x19] & 1) != 0) {
                                        puVar24[uVar32 + 0x1a] = 0x2e;
                                      }
                                      if ((auVar7[0x1a] & 1) != 0) {
                                        puVar24[uVar32 + 0x1b] = 0x2e;
                                      }
                                      if ((auVar7[0x1b] & 1) != 0) {
                                        puVar24[uVar32 + 0x1c] = 0x2e;
                                      }
                                      if ((auVar7[0x1c] & 1) != 0) {
                                        puVar24[uVar32 + 0x1d] = 0x2e;
                                      }
                                      if ((auVar7[0x1d] & 1) != 0) {
                                        puVar24[uVar32 + 0x1e] = 0x2e;
                                      }
                                      if ((auVar7[0x1e] & 1) != 0) {
                                        puVar24[uVar32 + 0x1f] = 0x2e;
                                      }
                                      if ((auVar7[0x1f] & 1) != 0) {
                                        puVar24[uVar32 + 0x20] = 0x2e;
                                      }
                                      uVar32 = uVar32 + 0x20;
                                    } while (uVar28 != uVar32);
                                    if ((uVar18 & 0x7fffffe0) == uVar18) goto code_r0x00188253;
                                    if ((uVar18 & 0x18) == 0) {
                                      uVar32 = uVar28 | 1;
                                      goto code_r0x00188346;
                                    }
                                  }
                                  uVar19 = uVar18 & 0x7ffffff8;
                                  uVar32 = (ulong)uVar19 + 1;
                                  do {
                                    uVar1 = *(undefined8 *)(puVar24 + uVar28 + 1);
                                    auVar5[0] = (char)uVar1 + auVar11[0];
                                    auVar5[1] = (char)((ulong)uVar1 >> 8) + auVar11[1];
                                    auVar5[2] = (char)((ulong)uVar1 >> 0x10) + auVar11[2];
                                    auVar5[3] = (char)((ulong)uVar1 >> 0x18) + auVar11[3];
                                    auVar5[4] = (char)((ulong)uVar1 >> 0x20) + auVar11[4];
                                    auVar5[5] = (char)((ulong)uVar1 >> 0x28) + auVar11[5];
                                    auVar5[6] = (char)((ulong)uVar1 >> 0x30) + auVar11[6];
                                    auVar5[7] = (char)((ulong)uVar1 >> 0x38) + auVar11[7];
                                    auVar5[8] = auVar11[8];
                                    auVar5[9] = auVar11[9];
                                    auVar5[10] = auVar11[10];
                                    auVar5[0xb] = auVar11[0xb];
                                    auVar5[0xc] = auVar11[0xc];
                                    auVar5[0xd] = auVar11[0xd];
                                    auVar5[0xe] = auVar11[0xe];
                                    auVar5[0xf] = auVar11[0xf];
                                    auVar4 = vpmaxub_avx(auVar5,auVar10);
                                    auVar5 = vpcmpeqb_avx(auVar5,auVar4);
                                    if ((~auVar5[0] & 1) != 0) {
                                      puVar24[uVar28 + 1] = 0x2e;
                                    }
                                    if (((auVar5[1] ^ auVar3[1]) & 1) != 0) {
                                      puVar24[uVar28 + 2] = 0x2e;
                                    }
                                    if (((auVar5[2] ^ auVar3[2]) & 1) != 0) {
                                      puVar24[uVar28 + 3] = 0x2e;
                                    }
                                    if (((auVar5[3] ^ auVar3[3]) & 1) != 0) {
                                      puVar24[uVar28 + 4] = 0x2e;
                                    }
                                    if (((auVar5[4] ^ auVar3[4]) & 1) != 0) {
                                      puVar24[uVar28 + 5] = 0x2e;
                                    }
                                    if (((auVar5[5] ^ auVar3[5]) & 1) != 0) {
                                      puVar24[uVar28 + 6] = 0x2e;
                                    }
                                    if (((auVar5[6] ^ auVar3[6]) & 1) != 0) {
                                      puVar24[uVar28 + 7] = 0x2e;
                                    }
                                    if (((auVar5[7] ^ auVar3[7]) & 1) != 0) {
                                      puVar24[uVar28 + 8] = 0x2e;
                                    }
                                    uVar28 = uVar28 + 8;
                                  } while (uVar19 != uVar28);
                                  if (uVar19 == uVar18) goto code_r0x00188253;
                                }
code_r0x00188346:
                                do {
                                  if (0x5e < (byte)(puVar24[uVar32] - 0x20)) {
                                    puVar24[uVar32] = 0x2e;
                                  }
                                  uVar32 = uVar32 + 1;
                                } while (uVar18 + 1 != uVar32);
                              }
code_r0x00188253:
                              *(undefined2 *)(puVar24 + (ulong)uVar18 + 1) = 0x7c;
                              in_ZMM4 = ZEXT1664(auVar3);
                              av_log(lStack_200,0x20,&UNK_005a0021,&uStack_205,uVar35,puVar24);
                            }
                            av_free(puVar24);
                            avio_seek(puVar9,uStack_188,0);
                          }
                        }
                        if ((char)uStack_205 == 'T') {
                          read_ttag(lStack_200,puVar9,uVar35,puStack_1b8,&uStack_205);
                        }
                        else {
                          if (uStack_205 == 0x544c5355) {
                            puVar33 = &UNK_005906c1;
                          }
                          else {
                            iVar17 = (*(code *)PTR_strcmp_0058b4c0)(&uStack_205,puStack_1c0);
                            if (iVar17 != 0) {
                              (**(code **)(lStack_1b0 + 0x10))
                                        (lStack_200,puVar9,uVar35,&uStack_205,puStack_180,uStack_1a0
                                        );
                              goto code_r0x00187846;
                            }
                            puVar33 = &UNK_00598e17;
                          }
                          read_lang_descr_tag(lStack_200,puVar9,puVar33,uVar35,puStack_1b8);
                        }
                      }
                    }
                    else {
                      if (puStack_198 != (undefined8 *)0x0) {
                        lStack_1b0 = get_extra_meta_func(&uStack_205,uStack_1c4);
                        if (lStack_1b0 != 0) goto code_r0x00187992;
                        lStack_1b0 = 0;
                      }
                      if (cVar2 == '\0') {
                        if (uStack_205._1_1_ != '\0') {
                          av_log(lStack_200,0x18,&UNK_005a8247);
                        }
                        avio_skip(param_1,uVar35);
                        break;
                      }
                    }
                  }
                  else {
                    puVar33 = &UNK_005aa6d0;
                    if ((uVar19 & 4) == 0) {
                      puVar33 = &UNK_0058f7ba;
                    }
                    if ((uVar19 & 8) == 0) {
                      puVar33 = &UNK_0059a864;
                    }
                    av_log(lStack_200,0x18,&UNK_00594bf6,puVar33,&uStack_205);
                    avio_skip(param_1,uVar35);
                  }
code_r0x00187846:
                  avio_seek(param_1,lStack_1e0 + (ulong)uVar36,0);
                }
              } while ((int)(uint)uStack_1d8 <= (int)uVar20);
            }
            goto code_r0x001877a0;
          }
          uVar18 = avio_r8(param_1);
          uVar19 = avio_r8(param_1);
          uVar20 = avio_r8(param_1);
          uVar19 = (uVar20 & 0x7f) << 7 | (uVar19 & 0x7f | (uVar18 & 0x7f) << 7) << 0xe;
          uVar18 = avio_r8(param_1);
          puVar33 = &UNK_00595da7;
          iVar17 = uVar19 + (uVar18 & 0x7f);
          iVar29 = ((uVar18 & 0x7f) - 4) + uVar19;
          if (bVar14 != 4) {
            iVar29 = iVar17;
          }
          if (-1 < iVar29) {
            avio_skip(param_1,iVar29,extraout_RDX,iVar17,&UNK_00595da7);
            puVar33 = &UNK_005917c3;
            uVar36 = (uVar36 - iVar29) - 4;
            uVar37 = (ulong)uVar36;
            if (-1 < (int)uVar36) goto code_r0x0018771d;
          }
code_r0x001874c0:
          av_log(lStack_200,0x20,&UNK_005add26,uStack_1a0,puVar33);
          lVar31 = lStack_190;
        }
        else {
          puVar33 = &UNK_0059cb5f;
          if ((bVar14 != 2) || (puVar33 = &UNK_00599130, (bVar15 & 0x40) != 0))
          goto code_r0x001874c0;
          uStack_1c4 = 0;
          uStack_1d8 = 6;
          uStack_1f0 = 1;
          puStack_1c0 = &UNK_00592822;
          uStack_1f4 = (uint)bVar15;
          if (5 < uVar36) goto code_r0x001877c8;
code_r0x001877a0:
          lVar22 = lStack_190 + 10;
          if ((uStack_1f4 & 0x10) == 0) {
            lVar22 = lStack_190;
          }
          lVar31 = lStack_190;
          lVar25 = lStack_178;
          if (bVar14 == 4) {
            lVar31 = lVar22;
          }
        }
        avio_seek(param_1,lVar31,0);
        av_free(pcStack_1d0);
        av_free(0);
      }
      bVar38 = lStack_170 == 0;
      lVar21 = avio_seek(param_1,0,1);
      lVar22 = lStack_178;
      lVar31 = lStack_170;
    } while (lVar21 - lStack_168 < lVar25 || bVar38);
  }
  avio_seek(param_1,lVar21,0);
  puVar16 = puStack_1b8;
  ff_metadata_conv(puStack_1b8,0,ff_id3v2_34_metadata_conv);
  ff_metadata_conv(puVar16,0,id3v2_2_metadata_conv);
  ff_metadata_conv(puVar16,0,ff_id3v2_4_metadata_conv);
  uStack_138 = 0;
  auStack_148 = (undefined1  [16])0x0;
  lVar25 = av_dict_get(*puVar16,&UNK_005aa715,0,1);
  if (lVar25 == 0) {
code_r0x00188442:
    lVar25 = av_dict_get(*puVar16,&UNK_0059282a,0,1);
    if (lVar25 == 0) goto code_r0x001886bb;
    pcVar27 = *(char **)(lVar25 + 8);
    lVar25 = (*(code *)PTR_strlen_0058b450)(pcVar27);
    pcVar26 = pcVar27;
    if (lVar25 != 4) goto code_r0x001886bb;
    do {
      cVar2 = *pcVar26;
      pcVar26 = pcVar26 + 1;
    } while ((byte)(cVar2 - 0x30U) < 10);
    if (cVar2 != '\0') goto code_r0x001886bb;
  }
  else {
    pcVar27 = *(char **)(lVar25 + 8);
    lVar25 = (*(code *)PTR_strlen_0058b450)(pcVar27);
    pcVar26 = pcVar27;
    if (lVar25 != 4) goto code_r0x00188442;
    do {
      cVar2 = *pcVar26;
      pcVar26 = pcVar26 + 1;
    } while ((byte)(cVar2 - 0x30U) < 10);
    if (cVar2 != '\0') goto code_r0x00188442;
  }
  av_strlcpy(auStack_148,pcVar27,5);
  av_dict_set(puVar16,&UNK_005aa715,0,0);
  av_dict_set(puVar16,&UNK_0059282a,0,0);
  lVar25 = av_dict_get(*puVar16,&UNK_005917dd,0,1);
  if (lVar25 == 0) {
code_r0x00188522:
    lVar25 = av_dict_get(*puVar16,&UNK_005906f0,0,1);
    if (lVar25 != 0) {
      pcVar27 = *(char **)(lVar25 + 8);
      lVar25 = (*(code *)PTR_strlen_0058b450)(pcVar27);
      pcVar26 = pcVar27;
      if (lVar25 == 4) {
        do {
          cVar2 = *pcVar26;
          pcVar26 = pcVar26 + 1;
        } while ((byte)(cVar2 - 0x30U) < 10);
        if (cVar2 == '\0') goto code_r0x00188576;
      }
    }
  }
  else {
    pcVar27 = *(char **)(lVar25 + 8);
    lVar25 = (*(code *)PTR_strlen_0058b450)(pcVar27);
    pcVar26 = pcVar27;
    if (lVar25 != 4) goto code_r0x00188522;
    do {
      cVar2 = *pcVar26;
      pcVar26 = pcVar26 + 1;
    } while ((byte)(cVar2 - 0x30U) < 10);
    if (cVar2 != '\0') goto code_r0x00188522;
code_r0x00188576:
    (*(code *)PTR_snprintf_0058b398)(auStack_148 + 4,0xd,&UNK_005a72fb,pcVar27 + 2,pcVar27);
    av_dict_set(puVar16,&UNK_005917dd,0,0);
    av_dict_set(puVar16,&UNK_005906f0,0,0);
    lVar25 = av_dict_get(*puVar16,&UNK_005a4963,0,1);
    if (lVar25 == 0) {
code_r0x00188602:
      lVar25 = av_dict_get(*puVar16,&UNK_0058c170,0,1);
      if (lVar25 != 0) {
        pcVar27 = *(char **)(lVar25 + 8);
        lVar25 = (*(code *)PTR_strlen_0058b450)(pcVar27);
        pcVar26 = pcVar27;
        if (lVar25 == 4) {
          do {
            cVar2 = *pcVar26;
            pcVar26 = pcVar26 + 1;
          } while ((byte)(cVar2 - 0x30U) < 10);
          if (cVar2 == '\0') goto code_r0x00188652;
        }
      }
    }
    else {
      pcVar27 = *(char **)(lVar25 + 8);
      lVar25 = (*(code *)PTR_strlen_0058b450)(pcVar27);
      pcVar26 = pcVar27;
      if (lVar25 != 4) goto code_r0x00188602;
      do {
        cVar2 = *pcVar26;
        pcVar26 = pcVar26 + 1;
      } while ((byte)(cVar2 - 0x30U) < 10);
      if (cVar2 != '\0') goto code_r0x00188602;
code_r0x00188652:
      (*(code *)PTR_snprintf_0058b398)(auStack_148 + 10,7,&UNK_005ab904,pcVar27,pcVar27 + 2);
      av_dict_set(puVar16,&UNK_005a4963,0,0);
      av_dict_set(puVar16,&UNK_0058c170,0,0);
    }
  }
  if (auStack_148[0] != '\0') {
    av_dict_set(puVar16,&UNK_00597131,auStack_148,0);
  }
code_r0x001886bb:
  if (puStack_198 != (undefined8 *)0x0) {
    *puStack_198 = auStack_158._0_8_;
  }
  return;
}

