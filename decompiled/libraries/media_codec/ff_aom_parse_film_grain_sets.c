/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ff_aom_parse_film_grain_sets(uint *param_1,byte *param_2,uint param_3)

{
  long lVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined8 uVar11;
  ulong uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  long lVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  byte bVar35;
  uint uVar36;
  int iVar37;
  uint *puVar38;
  int iVar39;
  int iVar40;
  char cVar41;
  int iVar42;
  ulong uVar43;
  uint *puVar44;
  uint uVar45;
  ulong uVar46;
  ulong uVar47;
  long lVar48;
  ulong uVar49;
  undefined8 uVar50;
  ulong uVar51;
  bool bVar52;
  undefined1 auVar53 [32];
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  undefined1 auVar58 [32];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [32];
  undefined1 in_ZMM12 [64];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  uint *puStack_178;
  uint *puStack_160;
  uint uStack_158;
  uint uStack_154;
  long lStack_150;
  uint *puStack_148;
  ulong uStack_140;
  uint uStack_134;
  uint uStack_130;
  uint uStack_12c;
  ulong uStack_128;
  uint *puStack_120;
  uint *puStack_118;
  uint *puStack_110;
  uint *puStack_108;
  uint *puStack_100;
  uint *puStack_f8;
  uint *puStack_f0;
  uint *puStack_e8;
  uint *puStack_e0;
  uint *puStack_d8;
  uint *puStack_d0;
  long lStack_c8;
  undefined8 uStack_c0;
  uint auStack_b8 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined1 auVar7 [32];
  
  uVar50 = 0xbebbb1b7;
  puStack_160 = (uint *)0x0;
  uVar25 = 0xfffffff8;
  if (param_3 < 0x10000000) {
    uVar25 = param_3 * 8;
  }
  uVar27 = uVar25 + 8;
  if (param_2 != (byte *)0x0 && uVar25 < 0x7ffffdff) {
    bVar35 = *param_2;
    uVar50 = 0;
    *param_1 = (uint)(bVar35 >> 7);
    if ((char)bVar35 < '\0') {
      puStack_148 = param_1 + 2;
      av_buffer_unref(puStack_148);
      puStack_d8 = param_1 + 4;
      av_buffer_unref();
      puStack_e0 = param_1 + 6;
      av_buffer_unref();
      puStack_e8 = param_1 + 8;
      av_buffer_unref();
      puStack_f0 = param_1 + 10;
      av_buffer_unref();
      puStack_f8 = param_1 + 0xc;
      av_buffer_unref();
      puStack_100 = param_1 + 0xe;
      av_buffer_unref();
      puStack_108 = param_1 + 0x10;
      puStack_d0 = param_1;
      av_buffer_unref();
      uVar25 = swap_bytes(*(undefined4 *)param_2);
      uStack_134 = (uVar25 & 0x7ffffff) >> 0x18;
      if (uStack_134 < 0x7fffffff) {
        uStack_128 = 8;
        uStack_140 = 0;
        puStack_178 = (uint *)0x0;
        iStack_58 = _UNK_005e4bec;
        iStack_54 = _UNK_005e4bec;
        iStack_50 = _UNK_005e4bec;
        iStack_4c = _UNK_005e4bec;
        iStack_48 = _UNK_005e4bec;
        iStack_44 = _UNK_005e4bec;
        iStack_40 = _UNK_005e4bec;
        iStack_3c = _UNK_005e4bec;
        uStack_78 = _UNK_005e4820;
        uStack_74 = _UNK_005e4820;
        uStack_70 = _UNK_005e4820;
        uStack_6c = _UNK_005e4820;
        uStack_68 = _UNK_005e4820;
        uStack_64 = _UNK_005e4820;
        uStack_60 = _UNK_005e4820;
        uStack_5c = _UNK_005e4820;
        do {
          iVar32 = (int)uStack_128;
          bVar2 = iVar32 < (int)uVar27;
          bVar52 = -1 < (char)(param_2[uStack_128 >> 3] << ((byte)uStack_128 & 7));
          iVar39 = swap_bytes(*(undefined4 *)(param_2 + (iVar32 + (uint)bVar2 >> 3)));
          bVar35 = 0xfe;
          if (bVar52) {
            bVar35 = 0xf8;
          }
          uVar25 = iVar32 + 2 + (uint)bVar2;
          if (bVar52) {
            uVar25 = iVar32 + 8 + (uint)bVar2;
          }
          uStack_154 = (uint)(iVar39 << (iVar32 + (uint)bVar2 & 7)) >> (bVar35 & 0x1f);
          if (uVar27 < uVar25) {
            uVar25 = uVar27;
          }
          iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar25 >> 3)));
          uVar28 = uVar25 + 3;
          if (uVar27 < uVar25 + 3) {
            uVar28 = uVar27;
          }
          in_ZMM12 = ZEXT1664(in_ZMM12._0_16_);
          puStack_160 = (uint *)av_film_grain_params_alloc(&uStack_c0);
          iVar37 = iStack_3c;
          iVar24 = iStack_40;
          iVar23 = iStack_44;
          iVar22 = iStack_48;
          iVar21 = iStack_4c;
          iVar34 = iStack_50;
          iVar33 = iStack_54;
          iVar32 = iStack_58;
          uVar20 = uStack_5c;
          uVar19 = uStack_60;
          uVar18 = uStack_64;
          uVar17 = uStack_68;
          uVar16 = uStack_6c;
          uVar15 = uStack_70;
          uVar14 = uStack_74;
          uVar13 = uStack_78;
          if ((puStack_160 == (uint *)0x0) ||
             (lStack_c8 = (long)(int)((uint)(iVar39 << (uVar25 & 7)) >> 0x1d),
             *(long *)(puStack_148 + lStack_c8 * 2) != 0)) goto code_r0x002f9ae1;
          uVar25 = ((int)uVar28 < (int)uVar27) + uVar28;
          uVar28 = ((uint)param_2[uVar28 >> 3] << (uVar28 & 7)) >> 7 & 1;
          *puStack_160 = uVar28;
          if (uVar28 == 0) {
code_r0x002f88f0:
            av_freep(&puStack_160);
          }
          else {
            iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar25 >> 3)));
            uVar28 = uVar25 + 0x10;
            if (uVar27 < uVar25 + 0x10) {
              uVar28 = uVar27;
            }
            *(ulong *)(puStack_160 + 2) = (ulong)((uint)(iVar39 << ((byte)uVar25 & 7)) >> 0x10);
            uVar25 = ((int)uVar28 < (int)uVar27) + uVar28;
            if (-1 < (char)(param_2[uVar28 >> 3] << (uVar28 & 7))) goto code_r0x002f88f0;
            iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar25 >> 3)));
            uVar29 = (uint)(iVar39 << ((byte)uVar25 & 7)) >> 0x1c;
            uVar28 = uVar25 + 4;
            if (uVar27 < uVar25 + 4) {
              uVar28 = uVar27;
            }
            iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar28 >> 3)));
            uVar25 = uVar28 + 0xc;
            if (uVar27 < uVar28 + 0xc) {
              uVar25 = uVar27;
            }
            puStack_160[4] = ((uint)(iVar39 << ((byte)uVar28 & 7)) >> 0x14) << uVar29;
            iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar25 >> 3)));
            uVar28 = uVar25 + 0xc;
            if (uVar27 < uVar25 + 0xc) {
              uVar28 = uVar27;
            }
            puStack_160[5] = ((uint)(iVar39 << ((byte)uVar25 & 7)) >> 0x14) << uVar29;
            uVar25 = ((int)uVar28 < (int)uVar27) + uVar28;
            uVar28 = 0x80U >> (uVar28 & 7) & (uint)param_2[uVar28 >> 3];
            bVar2 = uVar28 != 0;
            if (uVar28 == 0) {
              uVar29 = ((int)uVar25 < (int)uVar27) + uVar25;
              puStack_160[6] = ((uint)param_2[uVar25 >> 3] << ((byte)uVar25 & 7)) >> 7 & 1;
              uVar25 = ((int)uVar29 < (int)uVar27) + uVar29;
              uVar29 = ((uint)param_2[uVar29 >> 3] << ((byte)uVar29 & 7)) >> 7 & 1;
            }
            else {
              puStack_160[6] = 0;
              uVar29 = 0;
            }
            uVar11 = _UNK_005b0ea8;
            uVar50 = _UNK_005b0ea0;
            puStack_160[7] = uVar29;
            puStack_160[0xc] = 0;
            puStack_160[0xd] = 0;
            uVar29 = ((int)uVar25 < (int)uVar27) + uVar25;
            *(undefined8 *)(puStack_160 + 8) = uVar50;
            *(undefined8 *)(puStack_160 + 10) = uVar11;
            if ((char)(param_2[uVar25 >> 3] << ((byte)uVar25 & 7)) < '\0') {
              iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar29 >> 3)));
              uVar25 = uVar29 + 3;
              if (uVar27 < uVar29 + 3) {
                uVar25 = uVar27;
              }
              uVar29 = ((uint)(iVar39 << ((byte)uVar29 & 7)) >> 0x1d) + 8;
              puStack_160[0xc] = uVar29;
              if (uVar28 == 0) {
                puStack_160[0xd] = uVar29;
              }
              uVar29 = ((int)uVar25 < (int)uVar27) + uVar25;
              if ((char)(param_2[uVar25 >> 3] << ((byte)uVar25 & 7)) < '\0') {
                iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar29 >> 3)));
                uVar30 = iVar39 << ((byte)uVar29 & 7);
                uVar31 = uVar30 >> 0x18;
                puStack_160[9] = uVar31;
                uVar25 = uVar29 + 8;
                if (uVar27 < uVar29 + 8) {
                  uVar25 = uVar27;
                }
                iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar25 >> 3)));
                uVar36 = (uint)(iVar39 << ((byte)uVar25 & 7)) >> 0x18;
                puStack_160[10] = uVar36;
                uVar45 = uVar25 + 8;
                if (uVar27 < uVar25 + 8) {
                  uVar45 = uVar27;
                }
                iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar45 >> 3)));
                uVar25 = (uint)(iVar39 << (uVar45 & 7)) >> 0x18;
                puStack_160[0xb] = uVar25;
                uVar29 = uVar45 + 8;
                if (uVar27 < uVar45 + 8) {
                  uVar29 = uVar27;
                }
                puStack_160[8] = ((char)(param_2[uVar29 >> 3] << (uVar29 & 7)) < '\0') + 1;
                if (((((0x16 < uVar31) || (uVar30 >> 0x18 == 0)) || (uVar31 == 3)) ||
                    ((0x12 < uVar36 || (uVar36 == 0)))) ||
                   ((uVar36 == 3 || ((0x11 < uVar25 || (uVar25 == 3)))))) goto code_r0x002f9ae1;
                uVar29 = uVar29 + ((int)uVar29 < (int)uVar27);
              }
            }
            uStack_158 = 0x80U >> ((byte)uVar29 & 7) & (uint)param_2[uVar29 >> 3];
            if ((uStack_158 != 0) && (puStack_178 == (uint *)0x0)) goto code_r0x002f9ae1;
            uVar29 = uVar29 + ((int)uVar29 < (int)uVar27);
            uVar25 = uVar29;
            if ((uStack_158 == 0) ||
               (uVar25 = ((int)uVar29 < (int)uVar27) + uVar29,
               -1 < (char)(param_2[uVar29 >> 3] << ((byte)uVar29 & 7)))) {
              iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar25 >> 3)));
              uVar30 = iVar39 << (uVar25 & 7);
              uVar31 = uVar30 >> 0x1c;
              puStack_160[0xe] = uVar31;
              uVar29 = uVar25 + 4;
              if (uVar27 < uVar25 + 4) {
                uVar29 = uVar27;
              }
              uVar46 = (ulong)uVar29;
              if (0xe < uVar31) goto code_r0x002f9ae1;
              if (uVar30 >> 0x1c != 0) {
                iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar29 >> 3)));
                uVar45 = iVar39 << ((byte)uVar29 & 7);
                uVar25 = uVar29 + 3;
                if (uVar27 < uVar29 + 3) {
                  uVar25 = uVar27;
                }
                iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar25 >> 3)));
                uVar29 = uVar25 + 2;
                if (uVar27 < uVar25 + 2) {
                  uVar29 = uVar27;
                }
                uVar46 = (ulong)uVar29;
                if (uVar30 >> 0x1c != 0) {
                  bVar35 = ~(byte)(uVar45 >> 0x1d);
                  iVar32 = swap_bytes(*(undefined4 *)(param_2 + (uVar29 >> 3)));
                  uVar30 = (uint)(iVar32 << ((byte)uVar29 & 7)) >> (bVar35 & 0x1f);
                  if (0xff < (int)uVar30) goto code_r0x002f9ae1;
                  iVar32 = (uVar45 >> 0x1d) + 1;
                  iVar39 = ((uint)(iVar39 << ((byte)uVar25 & 7)) >> 0x1e) + 5;
                  *(char *)(puStack_160 + 0xf) = (char)uVar30;
                  uVar29 = uVar29 + iVar32;
                  if (uVar27 < uVar29) {
                    uVar29 = uVar27;
                  }
                  iVar33 = swap_bytes(*(undefined4 *)(param_2 + (uVar29 >> 3)));
                  *(char *)((long)puStack_160 + 0x3d) =
                       (char)((uint)(iVar33 << ((byte)uVar29 & 7)) >> (-(char)iVar39 & 0x1fU));
                  uVar25 = uVar29 + iVar39;
                  if (uVar27 < uVar29 + iVar39) {
                    uVar25 = uVar27;
                  }
                  uVar46 = (ulong)uVar25;
                  if (uVar31 != 1) {
                    lVar26 = 0;
                    do {
                      uVar25 = (int)uVar46 + iVar32;
                      iVar33 = swap_bytes(*(undefined4 *)(param_2 + (uVar46 >> 3)));
                      if (uVar27 < uVar25) {
                        uVar25 = uVar27;
                      }
                      uVar30 = ((uint)(iVar33 << ((byte)uVar46 & 7)) >> (bVar35 & 0x1f)) + uVar30;
                      if ((0xff < (int)uVar30) ||
                         (uVar30 == *(byte *)((long)puStack_160 + lVar26 * 2 + 0x3c)))
                      goto code_r0x002f9ae1;
                      *(char *)((long)puStack_160 + lVar26 * 2 + 0x3e) = (char)uVar30;
                      iVar33 = swap_bytes(*(undefined4 *)(param_2 + (uVar25 >> 3)));
                      *(char *)((long)puStack_160 + lVar26 * 2 + 0x3f) =
                           (char)((uint)(iVar33 << ((byte)uVar25 & 7)) >> (-(char)iVar39 & 0x1fU));
                      uVar29 = uVar25 + iVar39;
                      if (uVar27 < uVar25 + iVar39) {
                        uVar29 = uVar27;
                      }
                      uVar46 = (ulong)uVar29;
                      uVar47 = lVar26 + 2;
                      lVar26 = lVar26 + 1;
                    } while (uVar47 < uVar31);
                  }
                }
              }
            }
            else {
              iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar25 >> 3)));
              uVar29 = uVar25 + 9;
              if (uVar27 < uVar25 + 9) {
                uVar29 = uVar27;
              }
              iVar40 = swap_bytes(*(undefined4 *)(param_2 + (uVar29 >> 3)));
              uVar30 = uVar29 + 9;
              if (uVar27 < uVar29 + 9) {
                uVar30 = uVar27;
              }
              iVar42 = swap_bytes(*(undefined4 *)(param_2 + (uVar30 >> 3)));
              uVar45 = iVar42 << ((byte)uVar30 & 7);
              uVar31 = uVar30 + 3;
              if (uVar27 < uVar30 + 3) {
                uVar31 = uVar27;
              }
              uVar46 = (ulong)uVar31;
              if (uVar45 >> 0x1d != 0) {
                uVar30 = puStack_178[0xe];
                uVar51 = (ulong)(int)uVar30;
                puStack_160[0xe] = uVar30;
                uVar12 = _UNK_005b2400;
                uVar47 = _UNK_005b17c0;
                auVar61 = in_ZMM12._0_32_;
                bVar35 = (byte)(uVar45 >> 0x1d);
                if ((long)uVar51 < 1) {
                  auVar61 = vpcmpeqd_avx2(auVar61,auVar61);
                }
                else {
                  uVar43 = 0;
                  auVar61 = vpcmpeqd_avx2(auVar61,auVar61);
                  do {
                    uVar31 = (uint)uVar46 + (uVar45 >> 0x1d);
                    iVar42 = swap_bytes(*(undefined4 *)(param_2 + (uVar46 >> 3)));
                    auStack_b8[uVar43] = (uint)(iVar42 << ((uint)uVar46 & 7)) >> (-bVar35 & 0x1f);
                    if (uVar27 < uVar31) {
                      uVar31 = uVar27;
                    }
                    uVar46 = (ulong)uVar31;
                    uVar43 = uVar43 + 1;
                  } while (uVar51 != uVar43);
                }
                auVar57._4_4_ = uVar14;
                auVar57._0_4_ = uVar13;
                auVar57._8_4_ = uVar15;
                auVar57._12_4_ = uVar16;
                auVar57._16_4_ = uVar17;
                auVar57._20_4_ = uVar18;
                auVar57._24_4_ = uVar19;
                auVar57._28_4_ = uVar20;
                in_ZMM12 = ZEXT3264(auVar61);
                uVar31 = (int)uVar46 + 3;
                iVar42 = swap_bytes(*(undefined4 *)(param_2 + (uVar46 >> 3)));
                uVar45 = (uint)(iVar42 << ((byte)uVar46 & 7)) >> 0x1d;
                if (uVar27 < uVar31) {
                  uVar31 = uVar27;
                }
                uVar46 = (ulong)uVar31;
                if (0 < (int)uVar30) {
                  iVar39 = ((uint)(iVar39 << ((byte)uVar25 & 7)) >> 0x17) - 0x100;
                  iVar40 = ((uint)(iVar40 << ((byte)uVar29 & 7)) >> 0x17) - 0x100;
                  iVar42 = -1 << ((byte)(bVar35 - 1) & 0x1f);
                  if (uVar30 < 8) {
                    uVar43 = 0;
                  }
                  else {
                    puVar38 = puStack_160 + 0xf;
                    bVar52 = puVar38 < (uint *)((long)puStack_178 + uVar51 * 2 + 0x3c);
                    lStack_150 = CONCAT71(lStack_150._1_7_,bVar52);
                    if (bVar52 && puStack_178 + 0xf <
                                  (uint *)((long)puStack_160 + uVar51 * 2 + 0x3c)) {
                      uVar43 = 0;
                    }
                    else {
                      uVar43 = 0;
                      if (auStack_b8 + uVar51 <= puVar38 ||
                          (uint *)((long)puStack_160 + uVar51 * 2 + 0x3c) <= auStack_b8) {
                        uVar49 = 0;
                        uVar43 = (ulong)(uVar30 & 0x7ffffff8);
                        auVar54._4_4_ = iVar39;
                        auVar54._0_4_ = iVar39;
                        auVar54._8_4_ = iVar39;
                        auVar54._12_4_ = iVar39;
                        auVar54._16_4_ = iVar39;
                        auVar54._20_4_ = iVar39;
                        auVar54._24_4_ = iVar39;
                        auVar54._28_4_ = iVar39;
                        auVar56._4_4_ = uVar45;
                        auVar56._0_4_ = uVar45;
                        auVar56._8_4_ = uVar45;
                        auVar56._12_4_ = uVar45;
                        auVar56._16_4_ = uVar45;
                        auVar56._20_4_ = uVar45;
                        auVar56._24_4_ = uVar45;
                        auVar56._28_4_ = uVar45;
                        do {
                          auVar59 = *(undefined1 (*) [16])((long)(puStack_178 + 0xf) + uVar49);
                          lVar26 = uVar49 * 2;
                          auVar58._0_4_ = iVar42 + *(int *)((long)auStack_b8 + lVar26);
                          auVar58._4_4_ = iVar42 + *(int *)((long)auStack_b8 + lVar26 + 4);
                          auVar58._8_4_ = iVar42 + *(int *)((long)auStack_b8 + lVar26 + 8);
                          auVar58._12_4_ = iVar42 + *(int *)((long)auStack_b8 + lVar26 + 0xc);
                          auVar58._16_4_ = iVar42 + *(int *)((long)auStack_b8 + lVar26 + 0x10);
                          auVar58._20_4_ = iVar42 + *(int *)((long)auStack_b8 + lVar26 + 0x14);
                          auVar58._24_4_ = iVar42 + *(int *)((long)auStack_b8 + lVar26 + 0x18);
                          auVar58._28_4_ = iVar42 + *(int *)((long)auStack_b8 + lVar26 + 0x1c);
                          auVar60._8_8_ = 0;
                          auVar60._0_8_ = uVar12;
                          auVar3 = vpshufb_avx(auVar59,auVar60);
                          auVar10 = vpmulld_avx2(auVar58,auVar56);
                          auVar63._8_8_ = 0;
                          auVar63._0_8_ = uVar47;
                          auVar63 = vpshufb_avx(auVar59,auVar63);
                          auVar58 = vpmovzxbd_avx2(auVar3);
                          auVar58 = vpmulld_avx2(auVar54,auVar58);
                          auVar8._0_4_ = iVar32 + auVar58._0_4_;
                          auVar8._4_4_ = iVar33 + auVar58._4_4_;
                          auVar8._8_4_ = iVar34 + auVar58._8_4_;
                          auVar8._12_4_ = iVar21 + auVar58._12_4_;
                          auVar8._16_4_ = iVar22 + auVar58._16_4_;
                          auVar8._20_4_ = iVar23 + auVar58._20_4_;
                          auVar8._24_4_ = iVar24 + auVar58._24_4_;
                          auVar8._28_4_ = iVar37 + auVar58._28_4_;
                          auVar58 = vpsrad_avx2(auVar8,4);
                          auVar3._0_4_ = iVar40 + auVar10._0_4_ + auVar58._0_4_;
                          auVar3._4_4_ = iVar40 + auVar10._4_4_ + auVar58._4_4_;
                          auVar3._8_4_ = iVar40 + auVar10._8_4_ + auVar58._8_4_;
                          auVar3._12_4_ = iVar40 + auVar10._12_4_ + auVar58._12_4_;
                          auVar9._16_4_ = iVar40 + auVar10._16_4_ + auVar58._16_4_;
                          auVar9._0_16_ = auVar3;
                          auVar9._20_4_ = iVar40 + auVar10._20_4_ + auVar58._20_4_;
                          auVar9._24_4_ = iVar40 + auVar10._24_4_ + auVar58._24_4_;
                          auVar9._28_4_ = iVar40 + auVar10._28_4_ + auVar58._28_4_;
                          auVar58 = vpminud_avx2(auVar9,auVar57);
                          auVar58 = vpcmpeqd_avx2(auVar9,auVar58);
                          auVar59 = vpackssdw_avx(auVar58._0_16_,auVar58._16_16_);
                          auVar58 = vpcmpgtd_avx2(auVar9,auVar61);
                          auVar3 = vpackusdw_avx(auVar3,auVar9._16_16_);
                          auVar59 = vpacksswb_avx(auVar59,auVar59);
                          auVar60 = vpackuswb_avx(auVar3,auVar3);
                          auVar3 = vpackssdw_avx(auVar58._0_16_,auVar58._16_16_);
                          auVar3 = vpacksswb_avx(auVar3,auVar3);
                          auVar59 = vpblendvb_avx(auVar3,auVar60,auVar59);
                          auVar59 = vpunpcklbw_avx(auVar63,auVar59);
                          *(undefined1 (*) [16])((long)puVar38 + uVar49) = auVar59;
                          uVar49 = uVar49 + 0x10;
                        } while ((uVar30 >> 3) << 4 != uVar49);
                        if ((uVar30 & 0x7ffffff8) == uVar30) goto code_r0x002f8ec6;
                      }
                    }
                  }
                  do {
                    uVar25 = (auStack_b8[uVar43] + iVar42) * uVar45 + iVar40 +
                             ((int)((uint)*(byte *)((long)puStack_178 + uVar43 * 2 + 0x3d) * iVar39
                                   + 8) >> 4);
                    *(undefined1 *)((long)puStack_160 + uVar43 * 2 + 0x3c) =
                         *(undefined1 *)((long)puStack_178 + uVar43 * 2 + 0x3c);
                    cVar41 = -(-1 < (int)uVar25);
                    if (uVar25 < 0x100) {
                      cVar41 = (char)uVar25;
                    }
                    *(char *)((long)puStack_160 + uVar43 * 2 + 0x3d) = cVar41;
                    uVar43 = uVar43 + 1;
                  } while (uVar43 < uVar51);
                }
              }
            }
code_r0x002f8ec6:
            auVar59 = in_ZMM12._0_16_;
            uVar25 = (uint)uVar46;
            if (uVar28 == 0) {
              uVar47 = uVar46 >> 3;
              uVar46 = (ulong)(((int)uVar25 < (int)uVar27) + uVar25);
              uVar25 = (uint)param_2[uVar47] << (uVar25 & 7);
              puStack_160[0x16] = uVar25 >> 7 & 1;
              if ((uVar25 >> 7 & 1) != 0) goto code_r0x002f8f39;
              lVar26 = 0;
              puStack_110 = puStack_178 + 0x19;
              lStack_150 = (long)puStack_178 + 0x65;
              puVar38 = &uStack_12c;
              bVar2 = true;
              do {
                bVar52 = bVar2;
                iVar24 = iStack_3c;
                iVar23 = iStack_40;
                iVar22 = iStack_44;
                iVar21 = iStack_48;
                iVar34 = iStack_4c;
                iVar33 = iStack_50;
                iVar32 = iStack_54;
                iVar39 = iStack_58;
                uVar20 = uStack_5c;
                uVar19 = uStack_60;
                uVar18 = uStack_64;
                uVar17 = uStack_68;
                uVar16 = uStack_6c;
                uVar15 = uStack_70;
                uVar14 = uStack_74;
                uVar13 = uStack_78;
                if (uStack_158 == 0) {
                  *puVar38 = 0;
code_r0x002f9425:
                  iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar46 >> 3)));
                  uVar25 = iVar39 << ((uint)uVar46 & 7);
                  uVar28 = uVar25 >> 0x1c;
                  puStack_160[lVar26 + 0x17] = uVar28;
                  if (10 < uVar28) goto code_r0x002f9ae1;
                  uVar29 = (uint)uVar46 + 4;
                  if (uVar27 < uVar29) {
                    uVar29 = uVar27;
                  }
                  iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar29 >> 3)));
                  uVar31 = iVar39 << ((byte)uVar29 & 7);
                  uVar30 = uVar29 + 3;
                  if (uVar27 < uVar29 + 3) {
                    uVar30 = uVar27;
                  }
                  iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar30 >> 3)));
                  uVar29 = uVar30 + 2;
                  if (uVar27 < uVar30 + 2) {
                    uVar29 = uVar27;
                  }
                  iVar32 = swap_bytes(*(undefined4 *)(param_2 + (uVar29 >> 3)));
                  uVar45 = uVar29 + 8;
                  if (uVar27 < uVar29 + 8) {
                    uVar45 = uVar27;
                  }
                  uVar46 = (ulong)uVar45;
                  if (uVar25 >> 0x1c != 0) {
                    bVar35 = ~(byte)(uVar31 >> 0x1d);
                    iVar33 = swap_bytes(*(undefined4 *)(param_2 + (uVar45 >> 3)));
                    uVar25 = (uint)(iVar33 << ((byte)uVar45 & 7)) >> (bVar35 & 0x1f);
                    if (0xff < (int)uVar25) goto code_r0x002f9ae1;
                    iVar33 = (uVar31 >> 0x1d) + 1;
                    iVar39 = ((uint)(iVar39 << ((byte)uVar30 & 7)) >> 0x1e) + 5;
                    uVar45 = uVar45 + iVar33;
                    *(char *)(puStack_160 + lVar26 * 5 + 0x19) = (char)uVar25;
                    if (uVar27 < uVar45) {
                      uVar45 = uVar27;
                    }
                    iVar34 = swap_bytes(*(undefined4 *)(param_2 + (uVar45 >> 3)));
                    uVar30 = uVar45 + iVar39;
                    if (uVar27 < uVar45 + iVar39) {
                      uVar30 = uVar27;
                    }
                    uVar46 = (ulong)uVar30;
                    cVar41 = (char)((uint)(iVar32 << ((byte)uVar29 & 7)) >> 0x18);
                    *(char *)((long)(puStack_160 + lVar26 * 5 + 0x19) + 1) =
                         (char)((uint)(iVar34 << ((byte)uVar45 & 7)) >> (-(char)iVar39 & 0x1fU)) +
                         cVar41;
                    if (uVar28 != 1) {
                      lVar26 = lVar26 * 0x14;
                      lVar48 = 0;
                      do {
                        uVar29 = (int)uVar46 + iVar33;
                        iVar32 = swap_bytes(*(undefined4 *)(param_2 + (uVar46 >> 3)));
                        if (uVar27 < uVar29) {
                          uVar29 = uVar27;
                        }
                        uVar25 = ((uint)(iVar32 << ((byte)uVar46 & 7)) >> (bVar35 & 0x1f)) + uVar25;
                        if ((0xff < (int)uVar25) ||
                           (uVar25 == *(byte *)((long)puStack_160 + lVar48 * 2 + lVar26 + 100)))
                        goto code_r0x002f9ae1;
                        *(char *)((long)puStack_160 + lVar48 * 2 + lVar26 + 0x66) = (char)uVar25;
                        iVar32 = swap_bytes(*(undefined4 *)(param_2 + (uVar29 >> 3)));
                        uVar30 = uVar29 + iVar39;
                        if (uVar27 < uVar29 + iVar39) {
                          uVar30 = uVar27;
                        }
                        uVar46 = (ulong)uVar30;
                        *(char *)((long)puStack_160 + lVar48 * 2 + lVar26 + 0x67) =
                             (char)((uint)(iVar32 << ((byte)uVar29 & 7)) >> (-(char)iVar39 & 0x1fU))
                             + cVar41;
                        uVar47 = lVar48 + 2;
                        lVar48 = lVar48 + 1;
                      } while (uVar47 < uVar28);
                    }
                  }
                }
                else {
                  uVar25 = (uint)((int)uVar46 < (int)uVar27) + (int)uVar46;
                  uVar28 = ((uint)param_2[uVar46 >> 3] << ((byte)uVar46 & 7)) >> 7 & 1;
                  *puVar38 = uVar28;
                  if (uVar28 == 0) {
                    uVar46 = (ulong)uVar25;
                    goto code_r0x002f9425;
                  }
                  iVar37 = swap_bytes(*(undefined4 *)(param_2 + (uVar25 >> 3)));
                  uVar28 = uVar25 + 9;
                  if (uVar27 < uVar25 + 9) {
                    uVar28 = uVar27;
                  }
                  iVar40 = swap_bytes(*(undefined4 *)(param_2 + (uVar28 >> 3)));
                  uVar29 = uVar28 + 9;
                  if (uVar27 < uVar28 + 9) {
                    uVar29 = uVar27;
                  }
                  iVar42 = swap_bytes(*(undefined4 *)(param_2 + (uVar29 >> 3)));
                  uVar31 = iVar42 << ((byte)uVar29 & 7);
                  uVar30 = uVar29 + 3;
                  if (uVar27 < uVar29 + 3) {
                    uVar30 = uVar27;
                  }
                  uVar46 = (ulong)uVar30;
                  puStack_160[lVar26 + 0x3a] = puStack_178[lVar26 + 0x3a];
                  puStack_160[lVar26 + 0x3c] = puStack_178[lVar26 + 0x3c];
                  puStack_160[lVar26 + 0x3e] = puStack_178[lVar26 + 0x3e];
                  if (uVar31 >> 0x1d != 0) {
                    uVar29 = puStack_178[lVar26 + 0x17];
                    uVar51 = (ulong)(int)uVar29;
                    puStack_160[lVar26 + 0x17] = uVar29;
                    uVar12 = _UNK_005b2400;
                    uVar47 = _UNK_005b17c0;
                    auVar61 = in_ZMM12._0_32_;
                    bVar35 = (byte)(uVar31 >> 0x1d);
                    if ((long)uVar51 < 1) {
                      auVar61 = vpcmpeqd_avx2(auVar61,auVar61);
                    }
                    else {
                      uVar43 = 0;
                      auVar61 = vpcmpeqd_avx2(auVar61,auVar61);
                      do {
                        uVar30 = (uint)uVar46 + (uVar31 >> 0x1d);
                        iVar42 = swap_bytes(*(undefined4 *)(param_2 + (uVar46 >> 3)));
                        auStack_b8[uVar43] =
                             (uint)(iVar42 << ((uint)uVar46 & 7)) >> (-bVar35 & 0x1f);
                        if (uVar27 < uVar30) {
                          uVar30 = uVar27;
                        }
                        uVar46 = (ulong)uVar30;
                        uVar43 = uVar43 + 1;
                      } while (uVar51 != uVar43);
                    }
                    auVar10._4_4_ = uVar14;
                    auVar10._0_4_ = uVar13;
                    auVar10._8_4_ = uVar15;
                    auVar10._12_4_ = uVar16;
                    auVar10._16_4_ = uVar17;
                    auVar10._20_4_ = uVar18;
                    auVar10._24_4_ = uVar19;
                    auVar10._28_4_ = uVar20;
                    in_ZMM12 = ZEXT3264(auVar61);
                    uVar30 = (int)uVar46 + 3;
                    iVar42 = swap_bytes(*(undefined4 *)(param_2 + (uVar46 >> 3)));
                    uVar31 = (uint)(iVar42 << ((byte)uVar46 & 7)) >> 0x1d;
                    if (uVar27 < uVar30) {
                      uVar30 = uVar27;
                    }
                    uVar46 = (ulong)uVar30;
                    if (0 < (int)uVar29) {
                      iVar37 = ((uint)(iVar37 << ((byte)uVar25 & 7)) >> 0x17) - 0x100;
                      iVar42 = ((uint)(iVar40 << ((byte)uVar28 & 7)) >> 0x17) - 0x100;
                      lVar48 = lVar26 * 0x14;
                      iVar40 = -1 << ((byte)(bVar35 - 1) & 0x1f);
                      if (uVar29 < 8) {
code_r0x002f9797:
                        uVar43 = 0;
                      }
                      else {
                        puStack_118 = puStack_160 + 0x19;
                        puVar38 = puStack_118 + lVar26 * 5;
                        lVar1 = uVar51 * 2 + lVar26 * 0x14;
                        puStack_120 = puStack_110 + lVar26 * 5;
                        puVar44 = (uint *)((long)puStack_118 + lVar1);
                        if (puVar38 < (uint *)(lVar1 + (long)puStack_110) && puStack_120 < puVar44)
                        goto code_r0x002f9797;
                        uVar43 = 0;
                        if (auStack_b8 + uVar51 <= puVar38 || puVar44 <= auStack_b8) {
                          uVar49 = 0;
                          uVar43 = (ulong)(uVar29 & 0x7ffffff8);
                          auVar53._4_4_ = iVar37;
                          auVar53._0_4_ = iVar37;
                          auVar53._8_4_ = iVar37;
                          auVar53._12_4_ = iVar37;
                          auVar53._16_4_ = iVar37;
                          auVar53._20_4_ = iVar37;
                          auVar53._24_4_ = iVar37;
                          auVar53._28_4_ = iVar37;
                          auVar55._4_4_ = uVar31;
                          auVar55._0_4_ = uVar31;
                          auVar55._8_4_ = uVar31;
                          auVar55._12_4_ = uVar31;
                          auVar55._16_4_ = uVar31;
                          auVar55._20_4_ = uVar31;
                          auVar55._24_4_ = uVar31;
                          auVar55._28_4_ = uVar31;
                          do {
                            lVar26 = uVar49 * 2;
                            auVar5._0_4_ = iVar40 + *(int *)((long)auStack_b8 + lVar26);
                            auVar5._4_4_ = iVar40 + *(int *)((long)auStack_b8 + lVar26 + 4);
                            auVar5._8_4_ = iVar40 + *(int *)((long)auStack_b8 + lVar26 + 8);
                            auVar5._12_4_ = iVar40 + *(int *)((long)auStack_b8 + lVar26 + 0xc);
                            auVar5._16_4_ = iVar40 + *(int *)((long)auStack_b8 + lVar26 + 0x10);
                            auVar5._20_4_ = iVar40 + *(int *)((long)auStack_b8 + lVar26 + 0x14);
                            auVar5._24_4_ = iVar40 + *(int *)((long)auStack_b8 + lVar26 + 0x18);
                            auVar5._28_4_ = iVar40 + *(int *)((long)auStack_b8 + lVar26 + 0x1c);
                            auVar59._8_8_ = 0;
                            auVar59._0_8_ = uVar12;
                            auVar59 = vpshufb_avx(*(undefined1 (*) [16])((long)puStack_120 + uVar49)
                                                  ,auVar59);
                            auVar54 = vpmulld_avx2(auVar5,auVar55);
                            auVar62._8_8_ = 0;
                            auVar62._0_8_ = uVar47;
                            auVar63 = vpshufb_avx(*(undefined1 (*) [16])((long)puStack_120 + uVar49)
                                                  ,auVar62);
                            auVar57 = vpmovzxbd_avx2(auVar59);
                            auVar57 = vpmulld_avx2(auVar53,auVar57);
                            auVar6._0_4_ = iVar39 + auVar57._0_4_;
                            auVar6._4_4_ = iVar32 + auVar57._4_4_;
                            auVar6._8_4_ = iVar33 + auVar57._8_4_;
                            auVar6._12_4_ = iVar34 + auVar57._12_4_;
                            auVar6._16_4_ = iVar21 + auVar57._16_4_;
                            auVar6._20_4_ = iVar22 + auVar57._20_4_;
                            auVar6._24_4_ = iVar23 + auVar57._24_4_;
                            auVar6._28_4_ = iVar24 + auVar57._28_4_;
                            auVar57 = vpsrad_avx2(auVar6,4);
                            auVar4._0_4_ = iVar42 + auVar54._0_4_ + auVar57._0_4_;
                            auVar4._4_4_ = iVar42 + auVar54._4_4_ + auVar57._4_4_;
                            auVar4._8_4_ = iVar42 + auVar54._8_4_ + auVar57._8_4_;
                            auVar4._12_4_ = iVar42 + auVar54._12_4_ + auVar57._12_4_;
                            auVar7._16_4_ = iVar42 + auVar54._16_4_ + auVar57._16_4_;
                            auVar7._0_16_ = auVar4;
                            auVar7._20_4_ = iVar42 + auVar54._20_4_ + auVar57._20_4_;
                            auVar7._24_4_ = iVar42 + auVar54._24_4_ + auVar57._24_4_;
                            auVar7._28_4_ = iVar42 + auVar54._28_4_ + auVar57._28_4_;
                            auVar57 = vpminud_avx2(auVar7,auVar10);
                            auVar57 = vpcmpeqd_avx2(auVar7,auVar57);
                            auVar59 = vpackssdw_avx(auVar57._0_16_,auVar57._16_16_);
                            auVar57 = vpcmpgtd_avx2(auVar7,auVar61);
                            auVar3 = vpackusdw_avx(auVar4,auVar7._16_16_);
                            auVar59 = vpacksswb_avx(auVar59,auVar59);
                            auVar60 = vpackuswb_avx(auVar3,auVar3);
                            auVar3 = vpackssdw_avx(auVar57._0_16_,auVar57._16_16_);
                            auVar3 = vpacksswb_avx(auVar3,auVar3);
                            auVar59 = vpblendvb_avx(auVar3,auVar60,auVar59);
                            auVar59 = vpunpcklbw_avx(auVar63,auVar59);
                            *(undefined1 (*) [16])((long)puVar38 + uVar49) = auVar59;
                            uVar49 = uVar49 + 0x10;
                          } while ((uVar29 >> 3) << 4 != uVar49);
                          if ((uVar29 & 0x7ffffff8) == uVar29) goto code_r0x002f93cc;
                        }
                      }
                      do {
                        uVar28 = (auStack_b8[uVar43] + iVar40) * uVar31 + iVar42 +
                                 ((int)((uint)*(byte *)(lStack_150 + lVar48 + uVar43 * 2) * iVar37 +
                                       8) >> 4);
                        *(undefined1 *)((long)puStack_160 + uVar43 * 2 + lVar48 + 100) =
                             *(undefined1 *)(lStack_150 + lVar48 + -1 + uVar43 * 2);
                        uVar25 = (uint)(byte)-(-1 < (int)uVar28);
                        if (uVar28 < 0x100) {
                          uVar25 = uVar28;
                        }
                        *(char *)((long)puStack_160 + uVar43 * 2 + lVar48 + 0x65) = (char)uVar25;
                        uVar43 = uVar43 + 1;
                      } while (uVar43 < uVar51);
                    }
                  }
                }
code_r0x002f93cc:
                auVar59 = in_ZMM12._0_16_;
                lVar26 = 1;
                puVar38 = &uStack_130;
                bVar2 = false;
              } while (bVar52);
              bVar2 = true;
            }
            else {
              puStack_160[0x16] = 0;
code_r0x002f8f39:
              puStack_160[0x17] = 0;
              puStack_160[0x18] = 0;
            }
            uVar25 = (int)uVar46 + 2;
            iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar46 >> 3)));
            if (uVar27 < uVar25) {
              uVar25 = uVar27;
            }
            puStack_160[0x23] = ((uint)(iVar39 << ((byte)uVar46 & 7)) >> 0x1e) + 8;
            iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar25 >> 3)));
            uVar29 = (uint)(iVar39 << ((byte)uVar25 & 7)) >> 0x1e;
            puStack_160[0x24] = uVar29;
            uVar28 = uVar25 + 2;
            if (uVar27 < uVar25 + 2) {
              uVar28 = uVar27;
            }
            uVar46 = (ulong)uVar28;
            iVar39 = (uVar29 + 1) * uVar29;
            uVar25 = puStack_160[0xe];
            uVar29 = iVar39 * 2;
            if (uVar25 != 0) {
              iVar32 = swap_bytes(*(undefined4 *)(param_2 + (uVar28 >> 3)));
              uVar31 = iVar32 << ((byte)uVar28 & 7);
              uVar30 = uVar28 + 2;
              if (uVar27 < uVar28 + 2) {
                uVar30 = uVar27;
              }
              uVar46 = (ulong)uVar30;
              if (iVar39 != 0) {
                iVar39 = (uVar31 >> 0x1e) + 5;
                uVar47 = 0;
                do {
                  uVar30 = (uint)uVar46;
                  uVar28 = uVar30 + iVar39;
                  iVar32 = swap_bytes(*(undefined4 *)(param_2 + (uVar46 >> 3)));
                  if (uVar27 < uVar28) {
                    uVar28 = uVar27;
                  }
                  uVar46 = (ulong)uVar28;
                  *(char *)((long)puStack_160 + uVar47 + 0x94) =
                       (char)((uint)(iVar32 << (uVar30 & 7)) >> (-(char)iVar39 & 0x1fU)) +
                       (char)(-1 << (byte)(uVar31 >> 0x1e) + 4);
                  uVar47 = uVar47 + 1;
                } while (uVar29 != uVar47);
              }
            }
            if ((bVar2) && (puStack_160[0x17] == 0)) {
code_r0x002f90cd:
              if (puStack_160[0x18] != 0) goto code_r0x002f90d7;
            }
            else {
              uVar28 = (int)uVar46 + 2;
              iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar46 >> 3)));
              uVar30 = iVar39 << ((byte)uVar46 & 7);
              if (uVar27 < uVar28) {
                uVar28 = uVar27;
              }
              uVar46 = (ulong)uVar28;
              uVar28 = uVar25 != 0 | uVar29;
              if (uVar28 != 0) {
                iVar39 = (uVar30 >> 0x1e) + 5;
                uVar47 = 0;
                do {
                  uVar45 = (uint)uVar46;
                  uVar31 = uVar45 + iVar39;
                  iVar32 = swap_bytes(*(undefined4 *)(param_2 + (uVar46 >> 3)));
                  if (uVar27 < uVar31) {
                    uVar31 = uVar27;
                  }
                  uVar46 = (ulong)uVar31;
                  *(char *)((long)puStack_160 + uVar47 + 0xac) =
                       (char)((uint)(iVar32 << (uVar45 & 7)) >> (-(char)iVar39 & 0x1fU)) +
                       (char)(-1 << (byte)(uVar30 >> 0x1e) + 4);
                  uVar47 = uVar47 + 1;
                } while (uVar47 < uVar28);
              }
              if (bVar2) goto code_r0x002f90cd;
code_r0x002f90d7:
              uVar28 = (int)uVar46 + 2;
              iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar46 >> 3)));
              uVar30 = iVar39 << ((byte)uVar46 & 7);
              if (uVar27 < uVar28) {
                uVar28 = uVar27;
              }
              uVar46 = (ulong)uVar28;
              uVar29 = uVar29 | uVar25 != 0;
              if (uVar29 != 0) {
                iVar39 = (uVar30 >> 0x1e) + 5;
                uVar47 = 0;
                do {
                  uVar28 = (uint)uVar46;
                  uVar25 = uVar28 + iVar39;
                  iVar32 = swap_bytes(*(undefined4 *)(param_2 + (uVar46 >> 3)));
                  if (uVar27 < uVar25) {
                    uVar25 = uVar27;
                  }
                  uVar46 = (ulong)uVar25;
                  *(char *)((long)puStack_160 + uVar47 + 0xc5) =
                       (char)((uint)(iVar32 << (uVar28 & 7)) >> (-(char)iVar39 & 0x1fU)) +
                       (char)(-1 << (byte)(uVar30 >> 0x1e) + 4);
                  uVar47 = uVar47 + 1;
                } while (uVar47 < uVar29);
              }
            }
            uVar25 = (int)uVar46 + 2;
            iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar46 >> 3)));
            if (uVar27 < uVar25) {
              uVar25 = uVar27;
            }
            puStack_160[0x38] = ((uint)(iVar39 << ((byte)uVar46 & 7)) >> 0x1e) + 6;
            iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar25 >> 3)));
            puStack_160[0x39] = (uint)(iVar39 << (uVar25 & 7)) >> 0x1e;
            uVar28 = uVar25 + 2;
            if (uVar27 < uVar25 + 2) {
              uVar28 = uVar27;
            }
            uVar46 = (ulong)uVar28;
            if (puStack_160[0x17] == 0) {
              uVar25 = puStack_160[0x18];
            }
            else {
              if (uStack_12c == 0) {
                iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar28 >> 3)));
                uVar25 = uVar28 + 8;
                if (uVar27 < uVar28 + 8) {
                  uVar25 = uVar27;
                }
                puStack_160[0x3a] = ((uint)(iVar39 << ((byte)uVar28 & 7)) >> 0x18) - 0x80;
                iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar25 >> 3)));
                uVar28 = uVar25 + 8;
                if (uVar27 < uVar25 + 8) {
                  uVar28 = uVar27;
                }
                puStack_160[0x3c] = ((uint)(iVar39 << ((byte)uVar25 & 7)) >> 0x18) - 0x80;
                iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar28 >> 3)));
                uVar25 = uVar28 + 9;
                if (uVar27 < uVar28 + 9) {
                  uVar25 = uVar27;
                }
                uVar46 = (ulong)uVar25;
                puStack_160[0x3e] = ((uint)(iVar39 << (uVar28 & 7)) >> 0x17) - 0x100;
              }
              uVar25 = puStack_160[0x18];
            }
            if ((uVar25 != 0) && (uStack_130 == 0)) {
              uVar25 = (int)uVar46 + 8;
              iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar46 >> 3)));
              if (uVar27 < uVar25) {
                uVar25 = uVar27;
              }
              puStack_160[0x3b] = ((uint)(iVar39 << ((byte)uVar46 & 7)) >> 0x18) - 0x80;
              iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar25 >> 3)));
              uVar28 = uVar25 + 8;
              if (uVar27 < uVar25 + 8) {
                uVar28 = uVar27;
              }
              puStack_160[0x3d] = ((uint)(iVar39 << ((byte)uVar25 & 7)) >> 0x18) - 0x80;
              iVar39 = swap_bytes(*(undefined4 *)(param_2 + (uVar28 >> 3)));
              uVar25 = uVar28 + 9;
              if (uVar27 < uVar28 + 9) {
                uVar25 = uVar27;
              }
              uVar46 = (ulong)uVar25;
              puStack_160[0x3f] = ((uint)(iVar39 << (uVar28 & 7)) >> 0x17) - 0x100;
            }
            uVar25 = (uint)((int)uVar46 < (int)uVar27) + (int)uVar46;
            puStack_160[0x40] = ((uint)param_2[uVar46 >> 3] << ((byte)uVar46 & 7)) >> 7 & 1;
            iVar32 = ((int)uVar25 < (int)uVar27) + uVar25;
            puStack_160[0x41] = ((uint)param_2[uVar25 >> 3] << (uVar25 & 7)) >> 7 & 1;
            iVar39 = iVar32 - (int)uStack_128;
            if ((int)(uStack_154 * 8) < iVar39) {
code_r0x002f9ae1:
              av_free(puStack_160);
              av_buffer_unref(puStack_148);
              av_buffer_unref(puStack_d8);
              av_buffer_unref(puStack_e0);
              av_buffer_unref(puStack_e8);
              av_buffer_unref(puStack_f0);
              av_buffer_unref(puStack_f8);
              av_buffer_unref(puStack_100);
              av_buffer_unref(puStack_108);
              *puStack_d0 = 0;
              return 0xbebbb1b7;
            }
            if ((int)uStack_140 == 0) {
              puStack_178 = puStack_160;
            }
            uVar25 = (iVar32 + uStack_154 * 8) - iVar39;
            if (uVar27 < uVar25) {
              uVar25 = uVar27;
            }
            puVar38 = puStack_148 + lStack_c8 * 2;
            in_ZMM12 = ZEXT1664(auVar59);
            av_buffer_unref(puVar38);
            lVar26 = av_buffer_create(puStack_160,uStack_c0,0,0,0);
            *(long *)puVar38 = lVar26;
            if (lVar26 == 0) goto code_r0x002f9ae1;
          }
          uVar50 = 0;
          uStack_128 = (ulong)uVar25;
          uVar25 = (uint)uStack_140;
          uStack_140 = (ulong)(uVar25 + 1);
        } while (uVar25 != uStack_134);
      }
    }
  }
  return uVar50;
}

