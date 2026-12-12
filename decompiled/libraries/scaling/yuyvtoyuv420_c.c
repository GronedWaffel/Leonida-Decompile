/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuyvtoyuv420_c(ulong param_1,ulong param_2,ulong param_3,long param_4,uint param_5,uint param_6
                   ,uint param_7,int param_8,uint param_9)

{
  ulong uVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [32];
  uint uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  ulong uVar33;
  long lVar34;
  long lVar35;
  uint uVar36;
  long lVar37;
  ulong uVar38;
  long lVar39;
  long lVar40;
  ulong uVar41;
  uint uVar42;
  long lVar43;
  long lVar44;
  uint uVar45;
  long lVar46;
  long lVar47;
  bool bVar48;
  bool bVar49;
  long lStack_d0;
  uint uStack_b0;
  uint uStack_60;
  uint uStack_38;
  
  auVar5 = _UNK_005e20c0;
  auVar4 = _UNK_005e1cc0;
  auVar13 = _UNK_005e1520;
  auVar12 = _UNK_005e1280;
  uVar17 = _UNK_005b0f60;
  auVar9 = _UNK_005b0d20;
  uVar42 = _UNK_005b0b60;
  auVar8 = _UNK_005b0870;
  if (0 < (int)param_6) {
    uVar45 = param_5 + 1;
    lVar39 = (long)(int)param_5;
    uVar36 = (int)uVar45 >> 1;
    lVar43 = (long)(int)(param_5 * 2);
    lVar34 = (long)(int)-param_5;
    lVar44 = (long)(int)param_9;
    lVar18 = (long)(int)param_7;
    if ((int)uVar36 < 1) {
      if (0 < (int)param_5) {
        lVar30 = lVar43 + lVar39 * -2;
        uVar19 = param_4 + lVar30;
        bVar48 = (ulong)(param_6 - 1) * lVar44 + (ulong)(param_5 - 1) * 2 + lVar43 + lVar39 * -2 + 1
                 + param_4 <= param_1;
        bVar49 = (ulong)(param_5 - 1) + 1 + lVar18 * (ulong)(param_6 - 1) + param_1 <= uVar19;
        uVar22 = 0x80;
        if ((param_5 & 0x7f) != 0) {
          uVar22 = (ulong)(param_5 & 0x7f);
        }
        lVar40 = param_5 - uVar22;
        uVar23 = 0x10;
        if ((param_5 & 0xf) != 0) {
          uVar23 = (ulong)(param_5 & 0xf);
        }
        lVar39 = lVar39 + param_1;
        lVar46 = param_5 - uVar23;
        lVar30 = param_4 + 0xc0 + lVar30;
        param_4 = param_4 + lVar43;
        uVar42 = 0;
        do {
          lVar43 = lVar34;
          if (0x10 < param_5 && (-1 < (int)(param_9 | param_7) && (bVar49 || bVar48))) {
            if (param_5 < 0x81) {
              lVar26 = 0;
            }
            else {
              lVar43 = 0;
              do {
                auVar12 = vpshufb_avx2(*(undefined1 (*) [32])(lVar30 + -0xa0 + lVar43 * 2),auVar5);
                auVar13 = vpshufb_avx2(*(undefined1 (*) [32])(lVar30 + -0xc0 + lVar43 * 2),auVar4);
                auVar2 = vpshufb_avx2(*(undefined1 (*) [32])(lVar30 + -0x80 + lVar43 * 2),auVar4);
                auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(lVar30 + 0x20 + lVar43 * 2),auVar5);
                auVar13 = vpblendd_avx2(auVar13,auVar12,0xcc);
                auVar12 = vpshufb_avx2(*(undefined1 (*) [32])(lVar30 + -0x60 + lVar43 * 2),auVar5);
                auVar12 = vpblendd_avx2(auVar2,auVar12,0xcc);
                auVar2 = vpermq_avx2(auVar13,0xd8);
                auVar11 = vpermq_avx2(auVar12,0xd8);
                auVar12 = vpshufb_avx2(*(undefined1 (*) [32])(lVar30 + -0x20 + lVar43 * 2),auVar5);
                auVar13 = vpshufb_avx2(*(undefined1 (*) [32])(lVar30 + -0x40 + lVar43 * 2),auVar4);
                auVar13 = vpblendd_avx2(auVar13,auVar12,0xcc);
                auVar12 = *(undefined1 (*) [32])(lVar30 + lVar43 * 2);
                *(undefined1 (*) [32])(param_1 + lVar43) = auVar2;
                *(undefined1 (*) [32])(param_1 + 0x20 + lVar43) = auVar11;
                auVar13 = vpermq_avx2(auVar13,0xd8);
                *(undefined1 (*) [32])(param_1 + 0x40 + lVar43) = auVar13;
                auVar12 = vpshufb_avx2(auVar12,auVar4);
                auVar12 = vpblendd_avx2(auVar12,auVar3,0xcc);
                auVar12 = vpermq_avx2(auVar12,0xd8);
                *(undefined1 (*) [32])(param_1 + 0x60 + lVar43) = auVar12;
                lVar43 = lVar43 + 0x80;
              } while (lVar40 != lVar43);
              lVar26 = lVar40;
              lVar43 = lVar40 + lVar34;
              if ((uint)uVar22 < 0x11) goto code_r0x004516c0;
            }
            do {
              auVar8 = vpand_avx(auVar9,*(undefined1 (*) [16])(uVar19 + 0x10 + lVar26 * 2));
              auVar6 = vpand_avx(auVar9,*(undefined1 (*) [16])(uVar19 + lVar26 * 2));
              auVar8 = vpackuswb_avx(auVar6,auVar8);
              *(undefined1 (*) [16])(param_1 + lVar26) = auVar8;
              lVar26 = lVar26 + 0x10;
              lVar43 = lVar46 + lVar34;
            } while (lVar46 != lVar26);
          }
code_r0x004516c0:
          do {
            lVar43 = lVar43 + 1;
            *(undefined1 *)(lVar39 + -1 + lVar43) = *(undefined1 *)(param_4 + -2 + lVar43 * 2);
          } while ((int)lVar43 != 0);
          uVar42 = uVar42 + 1;
          param_1 = param_1 + lVar18;
          lVar30 = lVar30 + lVar44;
          uVar19 = uVar19 + lVar44;
          lVar39 = lVar39 + lVar18;
          param_4 = param_4 + lVar44;
        } while (uVar42 != param_6);
      }
    }
    else {
      lVar40 = (long)(int)uVar36;
      lVar30 = (long)param_8;
      uVar19 = (ulong)(int)(uVar36 * 4);
      lVar46 = (long)(int)-uVar36;
      uVar31 = (ulong)(param_6 - 1);
      uVar22 = (uVar19 | 1) + lVar40 * -4 + param_4;
      uVar25 = lVar44 * uVar31 + param_4 + uVar19;
      uVar23 = (uVar31 - 1) * lVar44 + param_4 + uVar19;
      uVar24 = ((uVar19 + 1) - (lVar44 + lVar40 * 4)) + param_4;
      if ((int)param_5 < 1) {
        uVar31 = 0x10;
        if ((uVar45 & 0x1e) != 0) {
          uVar31 = (ulong)(uVar36 & 0xf);
        }
        lVar18 = lVar40 - uVar31;
        uVar41 = 4;
        if ((uVar45 & 6) != 0) {
          uVar41 = (ulong)(uVar36 & 3);
        }
        uVar45 = 0;
        lVar34 = param_4 + 1 + uVar19;
        lVar43 = uVar19 + 1 + lVar40 * -4 + param_4;
        lVar39 = ((uVar19 + 1) - lVar44) + lVar40 * -4 + param_4;
        param_4 = (uVar19 - lVar44) + 3 + param_4;
        do {
          if ((uVar45 & 1) != 0) {
            uVar19 = param_2 + lVar40;
            uVar33 = param_3 + lVar40;
            lVar26 = lVar46;
            if (4 < uVar36) {
              if ((((uVar23 <= param_3 || uVar33 <= uVar24) &&
                   (uVar25 <= param_3 || uVar33 <= uVar22)) &&
                  (uVar23 <= param_2 || uVar19 <= uVar24)) &&
                 (((uVar33 <= param_2 || uVar19 <= param_3 &&
                   (uVar25 <= param_2 || uVar19 <= uVar22)) && (-1 < (int)param_9)))) {
                if (uVar36 < 0x11) {
                  lVar32 = 0;
                }
                else {
                  lVar26 = 0;
                  do {
                    auVar4 = *(undefined1 (*) [32])(lVar39 + lVar26 * 4);
                    auVar5 = *(undefined1 (*) [32])(lVar39 + 0x20 + lVar26 * 4);
                    auVar2 = vpshufb_avx2(auVar4,auVar13);
                    auVar4 = vpshufb_avx2(auVar4,auVar12);
                    auVar9 = vpunpckldq_avx(auVar2._0_16_,auVar2._16_16_);
                    auVar2 = vpshufb_avx2(auVar5,auVar13);
                    auVar5 = vpshufb_avx2(auVar5,auVar12);
                    auVar2 = vpermd_avx2(ZEXT1632(auVar8),auVar2);
                    auVar5 = vpermd_avx2(ZEXT1632(auVar8),auVar5);
                    auVar7 = vpblendd_avx2(auVar9,auVar2._0_16_,0xc);
                    auVar9 = vpunpckldq_avx(auVar4._0_16_,auVar4._16_16_);
                    auVar4 = *(undefined1 (*) [32])(lVar43 + 0x20 + lVar26 * 4);
                    auVar14 = vpblendd_avx2(auVar9,auVar5._0_16_,0xc);
                    auVar5 = *(undefined1 (*) [32])(lVar43 + lVar26 * 4);
                    auVar2 = vpshufb_avx2(auVar5,auVar13);
                    auVar5 = vpshufb_avx2(auVar5,auVar12);
                    auVar9 = vpunpckldq_avx(auVar2._0_16_,auVar2._16_16_);
                    auVar2 = vpshufb_avx2(auVar4,auVar13);
                    auVar4 = vpshufb_avx2(auVar4,auVar12);
                    auVar2 = vpermd_avx2(ZEXT1632(auVar8),auVar2);
                    auVar4 = vpermd_avx2(ZEXT1632(auVar8),auVar4);
                    auVar9 = vpblendd_avx2(auVar9,auVar2._0_16_,0xc);
                    auVar6 = vpunpckldq_avx(auVar5._0_16_,auVar5._16_16_);
                    auVar9 = vpavgb_avx(auVar9,auVar7);
                    auVar6 = vpblendd_avx2(auVar6,auVar4._0_16_,0xc);
                    *(undefined1 (*) [16])(param_2 + lVar26) = auVar9;
                    auVar9 = vpavgb_avx(auVar14,auVar6);
                    *(undefined1 (*) [16])(param_3 + lVar26) = auVar9;
                    lVar26 = lVar26 + 0x10;
                  } while (lVar18 != lVar26);
                  uStack_b0 = (uint)uVar31;
                  lVar26 = lVar18 + lVar46;
                  lVar32 = lVar18;
                  if (uStack_b0 < 5) goto code_r0x00451a20;
                }
                lVar47 = 0;
                do {
                  auVar9 = vpavgb_avx(*(undefined1 (*) [16])(lVar39 + lVar32 * 4 + lVar47 * 4),
                                      *(undefined1 (*) [16])(lVar43 + lVar32 * 4 + lVar47 * 4));
                  auVar6 = vpshufb_avx(auVar9,ZEXT416(uVar17));
                  auVar9 = vpshufb_avx(auVar9,ZEXT416(uVar42));
                  *(int *)(param_2 + lVar32 + lVar47) = auVar6._0_4_;
                  *(int *)(param_3 + lVar32 + lVar47) = auVar9._0_4_;
                  lVar47 = lVar47 + 4;
                  lVar26 = (lVar40 - uVar41) + lVar46;
                } while ((lVar40 - uVar41) - lVar32 != lVar47);
              }
            }
code_r0x00451a20:
            lVar32 = lVar34 + lVar26 * 4;
            lVar47 = param_4 + lVar26 * 4;
            lVar35 = 0;
            do {
              *(char *)(uVar19 + lVar26 + lVar35) =
                   (char)(*(byte *)(lVar47 + -2 + lVar35 * 4) + 1 +
                          (uint)*(byte *)(lVar32 + lVar35 * 4) >> 1);
              *(char *)(uVar33 + lVar26 + lVar35) =
                   (char)(*(byte *)(lVar47 + lVar35 * 4) + 1 +
                          (uint)*(byte *)(lVar32 + 2 + lVar35 * 4) >> 1);
              lVar35 = lVar35 + 1;
            } while (-lVar35 != lVar26);
            param_2 = param_2 + lVar30;
            param_3 = param_3 + lVar30;
          }
          uVar45 = uVar45 + 1;
          lVar43 = lVar43 + lVar44;
          lVar39 = lVar39 + lVar44;
          lVar34 = lVar34 + lVar44;
          param_4 = param_4 + lVar44;
        } while (uVar45 != param_6);
      }
      else {
        lVar26 = lVar43 + lVar39 * -2;
        uVar41 = param_4 + lVar26;
        bVar48 = uVar31 * lVar44 + (ulong)(param_5 - 1) * 2 + lVar43 + lVar39 * -2 + 1 + param_4 <=
                 param_1;
        bVar49 = (ulong)(param_5 - 1) + 1 + lVar18 * uVar31 + param_1 <= uVar41;
        uVar31 = 0x80;
        if ((param_5 & 0x7f) != 0) {
          uVar31 = (ulong)(param_5 & 0x7f);
        }
        lVar32 = param_5 - uVar31;
        uVar33 = (ulong)(param_5 & 0xf);
        if ((param_5 & 0xf) == 0) {
          uVar33 = 0x10;
        }
        lVar47 = param_5 - uVar33;
        uVar33 = (ulong)(uVar36 & 0xf);
        if ((uVar45 & 0x1e) == 0) {
          uVar33 = 0x10;
        }
        lVar37 = lVar40 - uVar33;
        lVar26 = param_4 + 0xc0 + lVar26;
        lVar35 = param_4 + 1 + uVar19;
        uVar38 = 4;
        if ((uVar45 & 6) != 0) {
          uVar38 = (ulong)(uVar36 & 3);
        }
        lVar43 = lVar43 + param_4;
        lVar39 = lVar39 + param_1;
        lStack_d0 = (uVar19 - lVar44) + 3 + param_4;
        lVar27 = uVar19 + 1 + lVar40 * -4 + param_4;
        param_4 = ((uVar19 + 1) - lVar44) + lVar40 * -4 + param_4;
        uVar45 = 0;
        do {
          lVar20 = lVar34;
          if (0x10 < param_5 && (-1 < (int)(param_9 | param_7) && (bVar49 || bVar48))) {
            if (param_5 < 0x81) {
              lVar21 = 0;
            }
            else {
              lVar20 = 0;
              do {
                auVar2 = vpshufb_avx2(*(undefined1 (*) [32])(lVar26 + -0xa0 + lVar20 * 2),auVar5);
                auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(lVar26 + -0xc0 + lVar20 * 2),auVar4);
                auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(lVar26 + -0x80 + lVar20 * 2),auVar4);
                auVar10 = vpshufb_avx2(*(undefined1 (*) [32])(lVar26 + 0x20 + lVar20 * 2),auVar5);
                auVar3 = vpblendd_avx2(auVar3,auVar2,0xcc);
                auVar2 = vpshufb_avx2(*(undefined1 (*) [32])(lVar26 + -0x60 + lVar20 * 2),auVar5);
                auVar2 = vpblendd_avx2(auVar11,auVar2,0xcc);
                auVar11 = vpermq_avx2(auVar3,0xd8);
                auVar16 = vpermq_avx2(auVar2,0xd8);
                auVar2 = vpshufb_avx2(*(undefined1 (*) [32])(lVar26 + -0x20 + lVar20 * 2),auVar5);
                auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(lVar26 + -0x40 + lVar20 * 2),auVar4);
                auVar3 = vpblendd_avx2(auVar3,auVar2,0xcc);
                auVar2 = *(undefined1 (*) [32])(lVar26 + lVar20 * 2);
                *(undefined1 (*) [32])(param_1 + lVar20) = auVar11;
                *(undefined1 (*) [32])(param_1 + 0x20 + lVar20) = auVar16;
                auVar3 = vpermq_avx2(auVar3,0xd8);
                *(undefined1 (*) [32])(param_1 + 0x40 + lVar20) = auVar3;
                auVar2 = vpshufb_avx2(auVar2,auVar4);
                auVar2 = vpblendd_avx2(auVar2,auVar10,0xcc);
                auVar2 = vpermq_avx2(auVar2,0xd8);
                *(undefined1 (*) [32])(param_1 + 0x60 + lVar20) = auVar2;
                lVar20 = lVar20 + 0x80;
              } while (lVar32 != lVar20);
              uStack_38 = (uint)uVar31;
              lVar21 = lVar32;
              lVar20 = lVar34 + lVar32;
              if (uStack_38 < 0x11) goto code_r0x004511c0;
            }
            do {
              auVar6 = vpand_avx(auVar9,*(undefined1 (*) [16])(uVar41 + 0x10 + lVar21 * 2));
              auVar7 = vpand_avx(auVar9,*(undefined1 (*) [16])(uVar41 + lVar21 * 2));
              auVar6 = vpackuswb_avx(auVar7,auVar6);
              *(undefined1 (*) [16])(param_1 + lVar21) = auVar6;
              lVar21 = lVar21 + 0x10;
              lVar20 = lVar34 + lVar47;
            } while (lVar47 != lVar21);
          }
code_r0x004511c0:
          do {
            lVar20 = lVar20 + 1;
            *(undefined1 *)(lVar39 + -1 + lVar20) = *(undefined1 *)(lVar43 + -2 + lVar20 * 2);
          } while ((int)lVar20 != 0);
          if ((uVar45 & 1) != 0) {
            uVar19 = param_2 + lVar40;
            uVar1 = param_3 + lVar40;
            lVar20 = lVar46;
            if (4 < uVar36) {
              if (((uVar23 <= param_3 || uVar1 <= uVar24) && (uVar25 <= param_3 || uVar1 <= uVar22))
                 && ((uVar23 <= param_2 || uVar19 <= uVar24 &&
                     (((uVar1 <= param_2 || uVar19 <= param_3 &&
                       (uVar25 <= param_2 || uVar19 <= uVar22)) && (-1 < (int)param_9)))))) {
                if (uVar36 < 0x11) {
                  lVar21 = 0;
                }
                else {
                  lVar20 = 0;
                  do {
                    auVar2 = *(undefined1 (*) [32])(param_4 + lVar20 * 4);
                    auVar3 = *(undefined1 (*) [32])(param_4 + 0x20 + lVar20 * 4);
                    auVar11 = vpshufb_avx2(auVar2,auVar13);
                    auVar2 = vpshufb_avx2(auVar2,auVar12);
                    auVar6 = vpunpckldq_avx(auVar11._0_16_,auVar11._16_16_);
                    auVar11 = vpshufb_avx2(auVar3,auVar13);
                    auVar3 = vpshufb_avx2(auVar3,auVar12);
                    auVar11 = vpermd_avx2(ZEXT1632(auVar8),auVar11);
                    auVar3 = vpermd_avx2(ZEXT1632(auVar8),auVar3);
                    auVar14 = vpblendd_avx2(auVar6,auVar11._0_16_,0xc);
                    auVar6 = vpunpckldq_avx(auVar2._0_16_,auVar2._16_16_);
                    auVar2 = *(undefined1 (*) [32])(lVar27 + 0x20 + lVar20 * 4);
                    auVar15 = vpblendd_avx2(auVar6,auVar3._0_16_,0xc);
                    auVar3 = *(undefined1 (*) [32])(lVar27 + lVar20 * 4);
                    auVar11 = vpshufb_avx2(auVar3,auVar13);
                    auVar3 = vpshufb_avx2(auVar3,auVar12);
                    auVar6 = vpunpckldq_avx(auVar11._0_16_,auVar11._16_16_);
                    auVar11 = vpshufb_avx2(auVar2,auVar13);
                    auVar2 = vpshufb_avx2(auVar2,auVar12);
                    auVar11 = vpermd_avx2(ZEXT1632(auVar8),auVar11);
                    auVar2 = vpermd_avx2(ZEXT1632(auVar8),auVar2);
                    auVar6 = vpblendd_avx2(auVar6,auVar11._0_16_,0xc);
                    auVar7 = vpunpckldq_avx(auVar3._0_16_,auVar3._16_16_);
                    auVar6 = vpavgb_avx(auVar14,auVar6);
                    auVar7 = vpblendd_avx2(auVar7,auVar2._0_16_,0xc);
                    *(undefined1 (*) [16])(param_2 + lVar20) = auVar6;
                    auVar6 = vpavgb_avx(auVar15,auVar7);
                    *(undefined1 (*) [16])(param_3 + lVar20) = auVar6;
                    lVar20 = lVar20 + 0x10;
                  } while (lVar37 != lVar20);
                  uStack_60 = (uint)uVar33;
                  lVar20 = lVar37 + lVar46;
                  lVar21 = lVar37;
                  if (uStack_60 < 5) goto code_r0x0045142f;
                }
                lVar29 = 0;
                do {
                  auVar6 = vpavgb_avx(*(undefined1 (*) [16])(param_4 + lVar21 * 4 + lVar29 * 4),
                                      *(undefined1 (*) [16])(lVar27 + lVar21 * 4 + lVar29 * 4));
                  auVar7 = vpshufb_avx(auVar6,ZEXT416(uVar17));
                  auVar6 = vpshufb_avx(auVar6,ZEXT416(uVar42));
                  *(int *)(param_2 + lVar21 + lVar29) = auVar7._0_4_;
                  *(int *)(param_3 + lVar21 + lVar29) = auVar6._0_4_;
                  lVar29 = lVar29 + 4;
                  lVar20 = (lVar40 - uVar38) + lVar46;
                } while ((lVar40 - uVar38) - lVar21 != lVar29);
              }
            }
code_r0x0045142f:
            lVar21 = lVar35 + lVar20 * 4;
            lVar29 = lStack_d0 + lVar20 * 4;
            lVar28 = 0;
            do {
              *(char *)(uVar19 + lVar20 + lVar28) =
                   (char)(*(byte *)(lVar29 + -2 + lVar28 * 4) + 1 +
                          (uint)*(byte *)(lVar21 + lVar28 * 4) >> 1);
              *(char *)(uVar1 + lVar20 + lVar28) =
                   (char)(*(byte *)(lVar29 + lVar28 * 4) + 1 +
                          (uint)*(byte *)(lVar21 + 2 + lVar28 * 4) >> 1);
              lVar28 = lVar28 + 1;
            } while (-lVar28 != lVar20);
            param_2 = param_2 + lVar30;
            param_3 = param_3 + lVar30;
          }
          lStack_d0 = lStack_d0 + lVar44;
          uVar45 = uVar45 + 1;
          lVar26 = lVar26 + lVar44;
          uVar41 = uVar41 + lVar44;
          lVar43 = lVar43 + lVar44;
          lVar27 = lVar27 + lVar44;
          param_4 = param_4 + lVar44;
          lVar35 = lVar35 + lVar44;
          param_1 = param_1 + lVar18;
          lVar39 = lVar39 + lVar18;
        } while (uVar45 != param_6);
      }
    }
  }
  return;
}

