/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void packed30togbra10(ulong param_1,uint param_2,ulong *param_3,int *param_4,uint param_5,
                     uint param_6,uint param_7,uint param_8,uint param_9)

{
  uint uVar1;
  ulong uVar2;
  undefined2 *puVar3;
  short *psVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  ushort uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  uint uVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  uint uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar31 [32];
  undefined1 auVar30 [16];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [16];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [16];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined2 uVar42;
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  short sVar48;
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [16];
  undefined1 auVar59 [32];
  undefined1 auVar60 [16];
  ulong uStack_180;
  ulong uStack_160;
  undefined1 auVar58 [32];
  undefined1 auVar61 [32];
  
  auVar7 = _UNK_005e35a0;
  auVar6 = _UNK_005b09f0;
  if (0 < (int)param_5) {
    uVar13 = param_3[3];
    uVar1 = param_7 - 10;
    uVar18 = 0x14 - param_7;
    uVar9 = ~(-1 << (param_7 & 0x1f));
    if (param_6 < 2) {
      uVar15 = (ulong)param_9;
      lVar20 = (long)(int)param_2;
      uVar12 = *param_3;
      uVar14 = (ulong)param_5;
      if (uVar13 == 0) {
        lVar24 = uVar15 * 2;
        auVar44._4_4_ = _UNK_005e4c5c;
        auVar44._0_4_ = _UNK_005e4c5c;
        auVar44._8_4_ = _UNK_005e4c5c;
        auVar44._12_4_ = _UNK_005e4c5c;
        auVar44._16_4_ = _UNK_005e4c5c;
        auVar44._20_4_ = _UNK_005e4c5c;
        auVar44._24_4_ = _UNK_005e4c5c;
        auVar44._28_4_ = _UNK_005e4c5c;
        uVar22 = 0;
        auVar33._4_4_ = uVar1;
        auVar33._0_4_ = uVar1;
        auVar33._8_4_ = uVar1;
        auVar33._12_4_ = uVar1;
        auVar33._16_4_ = uVar1;
        auVar33._20_4_ = uVar1;
        auVar33._24_4_ = uVar1;
        auVar33._28_4_ = uVar1;
        auVar37._4_4_ = uVar18;
        auVar37._0_4_ = uVar18;
        auVar37._8_4_ = uVar18;
        auVar37._12_4_ = uVar18;
        auVar37._16_4_ = uVar18;
        auVar37._20_4_ = uVar18;
        auVar37._24_4_ = uVar18;
        auVar37._28_4_ = uVar18;
        auVar40._4_4_ = param_8;
        auVar40._0_4_ = param_8;
        auVar40._8_4_ = param_8;
        auVar40._12_4_ = param_8;
        auVar40._16_4_ = param_8;
        auVar40._20_4_ = param_8;
        auVar40._24_4_ = param_8;
        auVar40._28_4_ = param_8;
        uVar13 = (uVar14 - 1) * lVar20 + param_1 + uVar15 * 4;
        uVar9 = param_9 & 0x7ffffff8;
        uVar25 = param_1;
        do {
          if ((int)param_9 < 1) {
            if (uVar12 != 0) goto code_r0x004175e0;
            uVar12 = 0;
          }
          else {
            uVar26 = param_3[1];
            uVar23 = param_3[2];
            lVar27 = uVar22 * lVar20 + param_1;
            if (param_9 < 8) {
code_r0x00417397:
              uVar11 = 0;
            }
            else {
              uVar11 = uVar26 + lVar24;
              uVar17 = uVar12 + lVar24;
              uVar10 = uVar23 + lVar24;
              if (uVar23 < uVar13 && param_1 < uVar10) {
                uVar11 = 0;
              }
              else {
                if (((uVar26 < uVar13 && param_1 < uVar11) || (uVar12 < uVar11 && uVar26 < uVar17))
                   || ((uVar12 < uVar10 && uVar23 < uVar17 ||
                       (((uVar12 < uVar13 && param_1 < uVar17 || ((int)param_2 < 0)) ||
                        (uVar26 < uVar10 && uVar23 < uVar11)))))) goto code_r0x00417397;
                lVar27 = lVar27 + (ulong)uVar9 * 4;
                uVar11 = 0;
                do {
                  auVar34 = *(undefined1 (*) [32])(uVar25 + uVar11 * 2);
                  auVar49 = vpsrld_avx2(auVar34,0x14);
                  auVar49 = vpand_avx2(auVar49,auVar44);
                  auVar41 = vpsllvd_avx2(auVar49,auVar33);
                  auVar49 = vpsrlvd_avx2(auVar49,auVar37);
                  auVar49 = vpor_avx2(auVar41,auVar49);
                  auVar49 = vpsllvd_avx2(auVar49,auVar40);
                  auVar49 = vpshufb_avx2(auVar49,auVar7);
                  auVar49 = vpermq_avx2(auVar49,0xe8);
                  *(undefined1 (*) [16])(uVar12 + uVar11) = auVar49._0_16_;
                  auVar49 = vpsrld_avx2(auVar34,10);
                  auVar34 = vpand_avx2(auVar34,auVar44);
                  auVar49 = vpand_avx2(auVar49,auVar44);
                  auVar41 = vpsllvd_avx2(auVar49,auVar33);
                  auVar49 = vpsrlvd_avx2(auVar49,auVar37);
                  auVar49 = vpor_avx2(auVar41,auVar49);
                  auVar41 = vpsllvd_avx2(auVar34,auVar33);
                  auVar34 = vpsrlvd_avx2(auVar34,auVar37);
                  auVar49 = vpsllvd_avx2(auVar49,auVar40);
                  auVar34 = vpor_avx2(auVar41,auVar34);
                  auVar41 = vpsllvd_avx2(auVar34,auVar40);
                  auVar34 = vpshufb_avx2(auVar49,auVar7);
                  auVar49 = vpermq_avx2(auVar34,0xe8);
                  auVar34 = vpshufb_avx2(auVar41,auVar7);
                  *(undefined1 (*) [16])(uVar26 + uVar11) = auVar49._0_16_;
                  auVar34 = vpermq_avx2(auVar34,0xe8);
                  *(undefined1 (*) [16])(uVar23 + uVar11) = auVar34._0_16_;
                  uVar11 = uVar11 + 0x10;
                } while ((param_9 >> 3) << 4 != uVar11);
                uVar11 = (ulong)uVar9;
                if (uVar9 == param_9) goto code_r0x004175e0;
              }
            }
            uVar10 = (ulong)(uint)((int)uVar11 * 2);
            lVar16 = 0;
            do {
              uVar21 = *(uint *)(lVar27 + lVar16 * 4);
              uVar19 = uVar21 >> 0x14 & 0x3ff;
              *(short *)(uVar12 + uVar10 + lVar16 * 2) =
                   (short)((uVar19 >> (uVar18 & 0x1f) | uVar19 << (uVar1 & 0x1f)) <<
                          (param_8 & 0x1f));
              uVar19 = uVar21 >> 10 & 0x3ff;
              *(short *)(uVar26 + uVar10 + lVar16 * 2) =
                   (short)((uVar19 >> (uVar18 & 0x1f) | uVar19 << (uVar1 & 0x1f)) <<
                          (param_8 & 0x1f));
              *(short *)(uVar23 + uVar10 + lVar16 * 2) =
                   (short)(((uVar21 & 0x3ff) >> (uVar18 & 0x1f) | (uVar21 & 0x3ff) << (uVar1 & 0x1f)
                           ) << (param_8 & 0x1f));
              lVar16 = lVar16 + 1;
            } while (uVar15 - uVar11 != lVar16);
code_r0x004175e0:
            uVar12 = uVar12 + (long)(*param_4 >> 1) * 2;
            *param_3 = uVar12;
            if (param_3[1] != 0) {
              param_3[1] = param_3[1] + (long)(param_4[1] >> 1) * 2;
              if (param_3[2] != 0) {
                param_3[2] = param_3[2] + (long)(param_4[2] >> 1) * 2;
              }
            }
          }
          uVar22 = uVar22 + 1;
          uVar25 = uVar25 + lVar20;
        } while (uVar22 != uVar14);
      }
      else {
        lVar24 = uVar15 * 2;
        auVar46._4_4_ = _UNK_005e4c5c;
        auVar46._0_4_ = _UNK_005e4c5c;
        auVar46._8_4_ = _UNK_005e4c5c;
        auVar46._12_4_ = _UNK_005e4c5c;
        auVar46._16_4_ = _UNK_005e4c5c;
        auVar46._20_4_ = _UNK_005e4c5c;
        auVar46._24_4_ = _UNK_005e4c5c;
        auVar46._28_4_ = _UNK_005e4c5c;
        uVar26 = 0;
        auVar31._4_4_ = uVar1;
        auVar31._0_4_ = uVar1;
        auVar31._8_4_ = uVar1;
        auVar31._12_4_ = uVar1;
        auVar31._16_4_ = uVar1;
        auVar31._20_4_ = uVar1;
        auVar31._24_4_ = uVar1;
        auVar31._28_4_ = uVar1;
        auVar36._4_4_ = uVar18;
        auVar36._0_4_ = uVar18;
        auVar36._8_4_ = uVar18;
        auVar36._12_4_ = uVar18;
        auVar36._16_4_ = uVar18;
        auVar36._20_4_ = uVar18;
        auVar36._24_4_ = uVar18;
        auVar36._28_4_ = uVar18;
        auVar39._4_4_ = param_8;
        auVar39._0_4_ = param_8;
        auVar39._8_4_ = param_8;
        auVar39._12_4_ = param_8;
        auVar39._16_4_ = param_8;
        auVar39._20_4_ = param_8;
        auVar39._24_4_ = param_8;
        auVar39._28_4_ = param_8;
        uVar42 = (undefined2)(uVar9 << (param_8 & 0x1f));
        uVar25 = (uVar14 - 1) * lVar20 + param_1 + uVar15 * 4;
        uVar9 = param_9 & 0x7ffffff8;
        uVar22 = param_1;
        do {
          if ((int)param_9 < 1) {
            if (uVar12 != 0) goto code_r0x00416cbc;
            uVar12 = 0;
          }
          else {
            uVar23 = param_3[2];
            uVar11 = param_3[1];
            lVar27 = uVar26 * lVar20 + param_1;
            if (param_9 < 0x10) {
code_r0x00416c16:
              uVar10 = 0;
            }
            else {
              uVar5 = uVar11 + lVar24;
              uVar10 = uVar12 + lVar24;
              uVar17 = uVar23 + lVar24;
              uVar2 = uVar13 + lVar24;
              if ((((uVar13 < uVar25 && param_1 < uVar2) || (uVar23 < uVar25 && param_1 < uVar17))
                  || ((uVar11 < uVar25 && param_1 < uVar5 ||
                      ((uVar12 < uVar5 && uVar11 < uVar10 || (uVar12 < uVar17 && uVar23 < uVar10))))
                     )) || ((uVar12 < uVar2 && uVar13 < uVar10 ||
                            ((((uVar12 < uVar25 && param_1 < uVar10 || ((int)param_2 < 0)) ||
                              (uVar11 < uVar17 && uVar23 < uVar5)) ||
                             ((uVar11 < uVar2 && uVar13 < uVar5 ||
                              (uVar23 < uVar2 && uVar13 < uVar17)))))))) goto code_r0x00416c16;
              lVar27 = lVar27 + (ulong)uVar9 * 4;
              uVar10 = 0;
              do {
                auVar34 = *(undefined1 (*) [32])(uVar22 + uVar10 * 2);
                auVar49 = vpsrld_avx2(auVar34,0x14);
                auVar49 = vpand_avx2(auVar49,auVar46);
                auVar41 = vpsllvd_avx2(auVar49,auVar31);
                auVar49 = vpsrlvd_avx2(auVar49,auVar36);
                auVar49 = vpor_avx2(auVar41,auVar49);
                auVar49 = vpsllvd_avx2(auVar49,auVar39);
                auVar49 = vpshufb_avx2(auVar49,auVar7);
                auVar49 = vpermq_avx2(auVar49,0xe8);
                *(undefined1 (*) [16])(uVar12 + uVar10) = auVar49._0_16_;
                auVar49 = vpsrld_avx2(auVar34,10);
                auVar34 = vpand_avx2(auVar34,auVar46);
                auVar49 = vpand_avx2(auVar49,auVar46);
                auVar41 = vpsllvd_avx2(auVar49,auVar31);
                auVar49 = vpsrlvd_avx2(auVar49,auVar36);
                auVar49 = vpor_avx2(auVar41,auVar49);
                auVar41 = vpsllvd_avx2(auVar34,auVar31);
                auVar34 = vpsrlvd_avx2(auVar34,auVar36);
                auVar49 = vpsllvd_avx2(auVar49,auVar39);
                auVar34 = vpor_avx2(auVar41,auVar34);
                auVar41 = vpsllvd_avx2(auVar34,auVar39);
                auVar34 = vpshufb_avx2(auVar49,auVar7);
                auVar49 = vpermq_avx2(auVar34,0xe8);
                auVar34 = vpshufb_avx2(auVar41,auVar7);
                *(undefined1 (*) [16])(uVar11 + uVar10) = auVar49._0_16_;
                auVar34 = vpermq_avx2(auVar34,0xe8);
                *(undefined1 (*) [16])(uVar23 + uVar10) = auVar34._0_16_;
                puVar3 = (undefined2 *)(uVar13 + uVar10);
                *puVar3 = uVar42;
                puVar3[1] = uVar42;
                puVar3[2] = uVar42;
                puVar3[3] = uVar42;
                puVar3[4] = uVar42;
                puVar3[5] = uVar42;
                puVar3[6] = uVar42;
                puVar3[7] = uVar42;
                uVar10 = uVar10 + 0x10;
              } while ((param_9 >> 3) << 4 != uVar10);
              uVar10 = (ulong)uVar9;
              if (uVar9 == param_9) goto code_r0x00416cbc;
            }
            uVar17 = (ulong)(uint)((int)uVar10 * 2);
            lVar16 = 0;
            do {
              uVar21 = *(uint *)(lVar27 + lVar16 * 4);
              uVar19 = uVar21 >> 0x14 & 0x3ff;
              *(short *)(uVar12 + uVar17 + lVar16 * 2) =
                   (short)((uVar19 >> (uVar18 & 0x1f) | uVar19 << (uVar1 & 0x1f)) <<
                          (param_8 & 0x1f));
              uVar19 = uVar21 >> 10 & 0x3ff;
              *(short *)(uVar11 + uVar17 + lVar16 * 2) =
                   (short)((uVar19 >> (uVar18 & 0x1f) | uVar19 << (uVar1 & 0x1f)) <<
                          (param_8 & 0x1f));
              *(short *)(uVar23 + uVar17 + lVar16 * 2) =
                   (short)(((uVar21 & 0x3ff) >> (uVar18 & 0x1f) | (uVar21 & 0x3ff) << (uVar1 & 0x1f)
                           ) << (param_8 & 0x1f));
              *(undefined2 *)(uVar17 + uVar13 + lVar16 * 2) = uVar42;
              lVar16 = lVar16 + 1;
            } while (uVar15 - uVar10 != lVar16);
code_r0x00416cbc:
            uVar12 = uVar12 + (long)(*param_4 >> 1) * 2;
            *param_3 = uVar12;
            if (param_3[1] != 0) {
              param_3[1] = param_3[1] + (long)(param_4[1] >> 1) * 2;
              if (param_3[2] != 0) {
                param_3[2] = param_3[2] + (long)(param_4[2] >> 1) * 2;
                uVar13 = uVar13 + (long)(param_4[3] >> 1) * 2;
                param_3[3] = uVar13;
              }
            }
          }
          uVar26 = uVar26 + 1;
          uVar22 = uVar22 + lVar20;
        } while (uVar26 != uVar14);
      }
    }
    else if (uVar13 == 0) {
      if ((int)param_9 < 1) {
        uVar13 = *param_3;
        do {
          if (uVar13 == 0) {
            uVar13 = 0;
          }
          else {
            uVar13 = uVar13 + (long)(*param_4 >> 1) * 2;
            *param_3 = uVar13;
            if (param_3[1] != 0) {
              param_3[1] = param_3[1] + (long)(param_4[1] >> 1) * 2;
              if (param_3[2] != 0) {
                param_3[2] = param_3[2] + (long)(param_4[2] >> 1) * 2;
              }
            }
          }
          param_5 = param_5 - 1;
        } while (param_5 != 0);
      }
      else {
        uVar25 = *param_3;
        uVar14 = param_3[2];
        uVar15 = param_3[1];
        auVar45._4_4_ = _UNK_005e4c5c;
        auVar45._0_4_ = _UNK_005e4c5c;
        auVar45._8_4_ = _UNK_005e4c5c;
        auVar45._12_4_ = _UNK_005e4c5c;
        auVar45._16_4_ = _UNK_005e4c5c;
        auVar45._20_4_ = _UNK_005e4c5c;
        auVar45._24_4_ = _UNK_005e4c5c;
        auVar45._28_4_ = _UNK_005e4c5c;
        lVar20 = (ulong)param_5 - 1;
        uVar23 = (ulong)param_9;
        auVar34._4_4_ = uVar1;
        auVar34._0_4_ = uVar1;
        auVar34._8_4_ = uVar1;
        auVar34._12_4_ = uVar1;
        auVar34._16_4_ = uVar1;
        auVar34._20_4_ = uVar1;
        auVar34._24_4_ = uVar1;
        auVar34._28_4_ = uVar1;
        auVar49._4_4_ = uVar18;
        auVar49._0_4_ = uVar18;
        auVar49._8_4_ = uVar18;
        auVar49._12_4_ = uVar18;
        auVar49._16_4_ = uVar18;
        auVar49._20_4_ = uVar18;
        auVar49._24_4_ = uVar18;
        auVar49._28_4_ = uVar18;
        auVar41._4_4_ = param_8;
        auVar41._0_4_ = param_8;
        auVar41._8_4_ = param_8;
        auVar41._12_4_ = param_8;
        auVar41._16_4_ = param_8;
        auVar41._20_4_ = param_8;
        auVar41._24_4_ = param_8;
        auVar41._28_4_ = param_8;
        lVar24 = (long)(int)param_2;
        uVar21 = *param_4 >> 1;
        uVar13 = lVar20 * lVar24 + param_1 + uVar23 * 4;
        uVar12 = uVar25 + (lVar20 * (int)uVar21 + uVar23) * 2;
        uVar9 = param_9 & 0x7ffffff8;
        uVar11 = 0;
        uVar22 = uVar25;
        uVar26 = param_1;
        uStack_180 = uVar14;
        do {
          lVar20 = uVar11 * lVar24 + param_1;
          if (param_9 < 8) {
code_r0x004177c3:
            uVar10 = 0;
code_r0x004177c6:
            uVar17 = (ulong)(uint)((int)uVar10 * 2);
            lVar27 = 0;
            do {
              uVar19 = *(uint *)(lVar20 + lVar27 * 4);
              uVar28 = uVar19 >> 0x14 & 0x3ff;
              uVar42 = swap_bytes((short)((uVar28 >> (uVar18 & 0x1f) | uVar28 << (uVar1 & 0x1f)) <<
                                         (param_8 & 0x1f)));
              *(undefined2 *)(uVar22 + uVar17 + lVar27 * 2) = uVar42;
              uVar28 = uVar19 >> 10 & 0x3ff;
              uVar42 = swap_bytes((short)((uVar28 >> (uVar18 & 0x1f) | uVar28 << (uVar1 & 0x1f)) <<
                                         (param_8 & 0x1f)));
              *(undefined2 *)(uVar15 + uVar17 + lVar27 * 2) = uVar42;
              uVar42 = swap_bytes((short)(((uVar19 & 0x3ff) >> (uVar18 & 0x1f) |
                                          (uVar19 & 0x3ff) << (uVar1 & 0x1f)) << (param_8 & 0x1f)));
              *(undefined2 *)(uVar17 + uStack_180 + lVar27 * 2) = uVar42;
              lVar27 = lVar27 + 1;
            } while (uVar23 - uVar10 != lVar27);
          }
          else {
            uVar17 = uVar15 + uVar23 * 2;
            uVar10 = uStack_180 + uVar23 * 2;
            if ((((uStack_180 < uVar13 && param_1 < uVar10) ||
                 ((uVar25 < uVar10 && uStack_180 < uVar12 || (int)uVar21 < 0) ||
                  (uVar25 < uVar17 && uVar15 < uVar12 ||
                  ((int)(param_2 | uVar21) < 0 || param_1 < uVar12 && uVar25 < uVar13)))) ||
                (uVar15 < uVar10 && uStack_180 < uVar17)) ||
               ((uVar15 < uVar13 && param_1 < uVar17 || ((int)param_2 < 0)))) goto code_r0x004177c3;
            lVar20 = lVar20 + (ulong)uVar9 * 4;
            uVar10 = 0;
            do {
              auVar43 = *(undefined1 (*) [32])(uVar26 + uVar10 * 2);
              auVar51 = vpsrld_avx2(auVar43,0x14);
              auVar51 = vpand_avx2(auVar51,auVar45);
              auVar47 = vpsllvd_avx2(auVar51,auVar34);
              auVar51 = vpsrlvd_avx2(auVar51,auVar49);
              auVar51 = vpor_avx2(auVar47,auVar51);
              auVar51 = vpsllvd_avx2(auVar51,auVar41);
              auVar51 = vpshufb_avx2(auVar51,auVar7);
              auVar51 = vpermq_avx2(auVar51,0xe8);
              auVar29 = vpshufb_avx(auVar51._0_16_,auVar6);
              *(undefined1 (*) [16])(uVar22 + uVar10) = auVar29;
              auVar51 = vpsrld_avx2(auVar43,10);
              auVar43 = vpand_avx2(auVar43,auVar45);
              auVar51 = vpand_avx2(auVar51,auVar45);
              auVar47 = vpsllvd_avx2(auVar51,auVar34);
              auVar51 = vpsrlvd_avx2(auVar51,auVar49);
              auVar51 = vpor_avx2(auVar47,auVar51);
              auVar47 = vpsllvd_avx2(auVar43,auVar34);
              auVar43 = vpsrlvd_avx2(auVar43,auVar49);
              auVar51 = vpsllvd_avx2(auVar51,auVar41);
              auVar43 = vpor_avx2(auVar47,auVar43);
              auVar47 = vpsllvd_avx2(auVar43,auVar41);
              auVar43 = vpshufb_avx2(auVar51,auVar7);
              auVar51 = vpermq_avx2(auVar43,0xe8);
              auVar43 = vpshufb_avx2(auVar47,auVar7);
              auVar29 = vpshufb_avx(auVar51._0_16_,auVar6);
              auVar43 = vpermq_avx2(auVar43,0xe8);
              *(undefined1 (*) [16])(uVar15 + uVar10) = auVar29;
              auVar29 = vpshufb_avx(auVar43._0_16_,auVar6);
              *(undefined1 (*) [16])(uStack_180 + uVar10) = auVar29;
              uVar10 = uVar10 + 0x10;
            } while ((param_9 >> 3) << 4 != uVar10);
            uVar10 = (ulong)uVar9;
            if (uVar9 != param_9) goto code_r0x004177c6;
          }
          uVar22 = uVar22 + (long)(int)uVar21 * 2;
          *param_3 = uVar22;
          if (uVar15 == 0) {
            uVar15 = 0;
          }
          else {
            uVar15 = uVar15 + (long)(param_4[1] >> 1) * 2;
            param_3[1] = uVar15;
            if (uVar14 == 0) {
              uVar14 = 0;
              uStack_180 = 0;
            }
            else {
              uVar14 = uVar14 + (long)(param_4[2] >> 1) * 2;
              param_3[2] = uVar14;
              uStack_180 = uVar14;
            }
          }
          uVar11 = uVar11 + 1;
          uVar26 = uVar26 + lVar24;
        } while (uVar11 != param_5);
      }
    }
    else if ((int)param_9 < 1) {
      uVar12 = *param_3;
      do {
        if (uVar12 == 0) {
          uVar12 = 0;
        }
        else {
          uVar12 = uVar12 + (long)(*param_4 >> 1) * 2;
          *param_3 = uVar12;
          if (param_3[1] != 0) {
            param_3[1] = param_3[1] + (long)(param_4[1] >> 1) * 2;
            if (param_3[2] != 0) {
              param_3[2] = param_3[2] + (long)(param_4[2] >> 1) * 2;
              uVar13 = uVar13 + (long)(param_4[3] >> 1) * 2;
              param_3[3] = uVar13;
            }
          }
        }
        param_5 = param_5 - 1;
      } while (param_5 != 0);
    }
    else {
      uVar23 = (ulong)param_9;
      uVar25 = *param_3;
      auVar50._8_8_ = _UNK_005e43e0;
      auVar50._0_8_ = _UNK_005e43e0;
      auVar50._16_8_ = _UNK_005e43e0;
      auVar50._24_8_ = _UNK_005e43e0;
      auVar52._4_4_ = _UNK_005e4c5c;
      auVar52._0_4_ = _UNK_005e4c5c;
      auVar52._8_4_ = _UNK_005e4c5c;
      auVar52._12_4_ = _UNK_005e4c5c;
      auVar52._16_4_ = _UNK_005e4c5c;
      auVar52._20_4_ = _UNK_005e4c5c;
      auVar52._24_4_ = _UNK_005e4c5c;
      auVar52._28_4_ = _UNK_005e4c5c;
      uVar8 = (ushort)uVar9;
      uVar15 = param_3[1];
      uVar14 = param_3[2];
      lVar20 = (ulong)param_5 - 1;
      sVar48 = (uVar8 << 8 | uVar8 >> 8) << (param_8 & 0x1f);
      auVar43._4_4_ = uVar1;
      auVar43._0_4_ = uVar1;
      auVar43._8_4_ = uVar1;
      auVar43._12_4_ = uVar1;
      auVar43._16_4_ = uVar1;
      auVar43._20_4_ = uVar1;
      auVar43._24_4_ = uVar1;
      auVar43._28_4_ = uVar1;
      auVar51._4_4_ = uVar18;
      auVar51._0_4_ = uVar18;
      auVar51._8_4_ = uVar18;
      auVar51._12_4_ = uVar18;
      auVar51._16_4_ = uVar18;
      auVar51._20_4_ = uVar18;
      auVar51._24_4_ = uVar18;
      auVar51._28_4_ = uVar18;
      auVar47._4_4_ = param_8;
      auVar47._0_4_ = param_8;
      auVar47._8_4_ = param_8;
      auVar47._12_4_ = param_8;
      auVar47._16_4_ = param_8;
      auVar47._20_4_ = param_8;
      auVar47._24_4_ = param_8;
      auVar47._28_4_ = param_8;
      uVar9 = *param_4 >> 1;
      lVar27 = (long)(int)param_2;
      lVar24 = uVar23 * 2;
      uVar12 = uVar25 + (lVar20 * (int)uVar9 + uVar23) * 2;
      uVar21 = param_9 & 0x7ffffff8;
      uVar11 = 0;
      auVar29._8_8_ = 0;
      auVar29._0_8_ = lVar20 * lVar27 + param_1 + uVar23 * 4;
      auVar35._8_8_ = 0;
      auVar35._0_8_ = uVar12;
      auVar29 = vpunpcklqdq_avx(auVar35,auVar29);
      auVar30._8_8_ = 0;
      auVar30._0_8_ = uVar25;
      auVar38._8_8_ = 0;
      auVar38._0_8_ = param_1;
      auVar35 = vpunpcklqdq_avx(auVar30,auVar38);
      uVar22 = param_1;
      uVar26 = uVar25;
      uStack_160 = uVar14;
      do {
        lVar20 = uVar11 * lVar27 + param_1;
        if (param_9 < 0x10) {
          uVar10 = 0;
code_r0x00417190:
          uVar17 = (ulong)(uint)((int)uVar10 * 2);
          lVar16 = 0;
          do {
            uVar19 = *(uint *)(lVar20 + lVar16 * 4);
            uVar28 = uVar19 >> 0x14 & 0x3ff;
            uVar42 = swap_bytes((short)((uVar28 >> (uVar18 & 0x1f) | uVar28 << (uVar1 & 0x1f)) <<
                                       (param_8 & 0x1f)));
            *(undefined2 *)(uVar26 + uVar17 + lVar16 * 2) = uVar42;
            uVar28 = uVar19 >> 10 & 0x3ff;
            uVar42 = swap_bytes((short)((uVar28 >> (uVar18 & 0x1f) | uVar28 << (uVar1 & 0x1f)) <<
                                       (param_8 & 0x1f)));
            *(undefined2 *)(uVar15 + uVar17 + lVar16 * 2) = uVar42;
            uVar42 = swap_bytes((short)(((uVar19 & 0x3ff) >> (uVar18 & 0x1f) |
                                        (uVar19 & 0x3ff) << (uVar1 & 0x1f)) << (param_8 & 0x1f)));
            *(undefined2 *)(uStack_160 + uVar17 + lVar16 * 2) = uVar42;
            *(short *)(uVar17 + uVar13 + lVar16 * 2) = sVar48;
            lVar16 = lVar16 + 1;
          } while (uVar23 - uVar10 != lVar16);
        }
        else {
          uVar17 = uVar15 + lVar24;
          uVar10 = uStack_160 + lVar24;
          auVar60._8_8_ = uStack_160;
          auVar60._0_8_ = uStack_160;
          auVar61._16_8_ = uStack_160;
          auVar61._0_16_ = auVar60;
          auVar61._24_8_ = uStack_160;
          auVar53._8_8_ = 0;
          auVar53._0_8_ = uVar13;
          auVar38 = vpunpcklqdq_avx(auVar30,auVar53);
          auVar32._8_8_ = uVar17;
          auVar32._0_8_ = uVar17;
          auVar32._16_8_ = uVar17;
          auVar32._24_8_ = uVar17;
          auVar57._8_8_ = uVar15;
          auVar57._0_8_ = uVar15;
          auVar58._16_8_ = uVar15;
          auVar58._0_16_ = auVar57;
          auVar58._24_8_ = uVar15;
          auVar53 = vpunpcklqdq_avx(auVar53,auVar57);
          auVar54._8_8_ = 0;
          auVar54._0_8_ = uVar13;
          auVar54 = vpunpcklqdq_avx(auVar60,auVar54);
          auVar34 = vpblendd_avx2(auVar61,ZEXT1632(auVar35),0xcf);
          auVar55._16_16_ = ZEXT116(1) * auVar54;
          auVar55._0_16_ = ZEXT116(0) * auVar54 | ZEXT116(1) * auVar53;
          auVar56._16_16_ = ZEXT116(1) * auVar53;
          auVar56._0_16_ = ZEXT116(0) * auVar53 | ZEXT116(1) * auVar38;
          auVar59._8_8_ = uVar10;
          auVar59._0_8_ = uVar10;
          auVar59._16_8_ = uVar10;
          auVar59._24_8_ = uVar10;
          auVar49 = vpblendd_avx2(auVar59,ZEXT1632(auVar29),0xcf);
          auVar41 = vpblendd_avx2(auVar34,auVar58,0xc0);
          auVar58 = vpermq_avx2(auVar34,0x95);
          auVar45 = vpshufd_avx2(auVar41,0x4e);
          auVar34 = vpblendd_avx2(auVar49,auVar32,0xc0);
          auVar49 = vpermq_avx2(auVar49,0x95);
          auVar41 = vpshufd_avx2(auVar34,0x4e);
          auVar34 = vpblendd_avx2(auVar41,ZEXT832(uVar13 + lVar24),3);
          auVar32 = vpermq_avx2(auVar34,0x81);
          auVar59 = vpermq_avx2(auVar34,0x38);
          auVar34 = vpcmpgtq_avx2(auVar49 ^ auVar50,auVar55 ^ auVar50);
          auVar49 = vpcmpgtq_avx2(auVar59 ^ auVar50,auVar58 ^ auVar50);
          auVar41 = vpcmpgtq_avx2(auVar41 ^ auVar50,auVar56 ^ auVar50);
          auVar45 = vpcmpgtq_avx2(auVar32 ^ auVar50,auVar45 ^ auVar50);
          auVar34 = vpand_avx2(auVar34,auVar49);
          auVar49 = vpand_avx2(auVar41,auVar45);
          auVar34 = vpackssdw_avx2(auVar49,auVar34);
          if ((((uVar15 < uVar12 && uVar25 < uVar17 || (int)uVar9 < 0) ||
               uStack_160 < uVar12 && uVar25 < uVar10) || (int)(param_2 | uVar9) < 0) ||
              ((((((((SUB321(auVar34 >> 0x1f,0) & 1) != 0 || (SUB321(auVar34 >> 0x3f,0) & 1) != 0)
                   || (SUB321(auVar34 >> 0x5f,0) & 1) != 0) || SUB321(auVar34 >> 0x7f,0) != '\0') ||
                 (SUB321(auVar34 >> 0x9f,0) & 1) != 0) || SUB321(auVar34 >> 0xbf,0) != '\0') ||
               (SUB321(auVar34 >> 0xdf,0) & 1) != 0) || auVar34[0x1f] < '\0')) {
            uVar10 = 0;
            goto code_r0x00417190;
          }
          lVar20 = lVar20 + (ulong)uVar21 * 4;
          uVar10 = 0;
          do {
            auVar34 = *(undefined1 (*) [32])(uVar22 + uVar10 * 2);
            auVar49 = vpsrld_avx2(auVar34,0x14);
            auVar49 = vpand_avx2(auVar52,auVar49);
            auVar41 = vpsllvd_avx2(auVar49,auVar43);
            auVar49 = vpsrlvd_avx2(auVar49,auVar51);
            auVar49 = vpor_avx2(auVar41,auVar49);
            auVar49 = vpsllvd_avx2(auVar49,auVar47);
            auVar49 = vpshufb_avx2(auVar49,auVar7);
            auVar49 = vpermq_avx2(auVar49,0xe8);
            auVar38 = vpshufb_avx(auVar49._0_16_,auVar6);
            *(undefined1 (*) [16])(uVar26 + uVar10) = auVar38;
            auVar49 = vpsrld_avx2(auVar34,10);
            auVar34 = vpand_avx2(auVar52,auVar34);
            auVar49 = vpand_avx2(auVar52,auVar49);
            auVar41 = vpsllvd_avx2(auVar49,auVar43);
            auVar49 = vpsrlvd_avx2(auVar49,auVar51);
            auVar49 = vpor_avx2(auVar41,auVar49);
            auVar41 = vpsllvd_avx2(auVar34,auVar43);
            auVar34 = vpsrlvd_avx2(auVar34,auVar51);
            auVar49 = vpsllvd_avx2(auVar49,auVar47);
            auVar34 = vpor_avx2(auVar41,auVar34);
            auVar41 = vpsllvd_avx2(auVar34,auVar47);
            auVar34 = vpshufb_avx2(auVar49,auVar7);
            auVar49 = vpermq_avx2(auVar34,0xe8);
            auVar34 = vpshufb_avx2(auVar41,auVar7);
            auVar38 = vpshufb_avx(auVar49._0_16_,auVar6);
            auVar34 = vpermq_avx2(auVar34,0xe8);
            *(undefined1 (*) [16])(uVar15 + uVar10) = auVar38;
            auVar38 = vpshufb_avx(auVar34._0_16_,auVar6);
            *(undefined1 (*) [16])(uStack_160 + uVar10) = auVar38;
            psVar4 = (short *)(uVar13 + uVar10);
            *psVar4 = sVar48;
            psVar4[1] = sVar48;
            psVar4[2] = sVar48;
            psVar4[3] = sVar48;
            psVar4[4] = sVar48;
            psVar4[5] = sVar48;
            psVar4[6] = sVar48;
            psVar4[7] = sVar48;
            uVar10 = uVar10 + 0x10;
          } while ((param_9 >> 3) << 4 != uVar10);
          uVar10 = (ulong)uVar21;
          if (uVar21 != param_9) goto code_r0x00417190;
        }
        uVar26 = uVar26 + (long)(int)uVar9 * 2;
        *param_3 = uVar26;
        if (uVar15 == 0) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar15 + (long)(param_4[1] >> 1) * 2;
          param_3[1] = uVar15;
          if (uVar14 == 0) {
            uVar14 = 0;
            uStack_160 = 0;
          }
          else {
            uVar14 = uVar14 + (long)(param_4[2] >> 1) * 2;
            param_3[2] = uVar14;
            uVar13 = uVar13 + (long)(param_4[3] >> 1) * 2;
            param_3[3] = uVar13;
            uStack_160 = uVar14;
          }
        }
        uVar11 = uVar11 + 1;
        uVar22 = uVar22 + lVar27;
      } while (uVar11 != param_5);
    }
  }
  return;
}

