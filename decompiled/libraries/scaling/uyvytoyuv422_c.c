/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uyvytoyuv422_c(ulong param_1,ulong param_2,ulong param_3,long param_4,uint param_5,int param_6,
                   uint param_7,uint param_8,uint param_9)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  uint uVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  uint uVar22;
  long lVar23;
  ulong uVar24;
  int iVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  ulong uVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  ulong uVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  ulong uVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  long lVar44;
  long lVar45;
  long lVar46;
  bool bVar47;
  bool bVar48;
  bool bVar49;
  bool bVar50;
  bool bVar51;
  bool bVar52;
  bool bVar53;
  bool bVar54;
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined4 uStack_58;
  undefined4 uStack_40;
  
  auVar6 = _UNK_005e20c0;
  auVar56 = _UNK_005e1cc0;
  auVar12 = _UNK_005e1520;
  auVar11 = _UNK_005e1280;
  uVar16 = _UNK_005b0f60;
  auVar1 = _UNK_005b0d20;
  uVar15 = _UNK_005b0b60;
  if (0 < param_6) {
    lVar38 = (long)(int)param_5;
    uVar22 = param_5 + 1;
    lVar29 = (long)(int)param_7;
    uVar40 = (ulong)(int)(param_5 * 2);
    lVar35 = (long)(int)param_9;
    uVar17 = (int)uVar22 >> 1;
    lVar26 = (long)(int)-param_5;
    if ((int)uVar17 < 1) {
      if (0 < (int)param_5) {
        lVar18 = lVar29 * (ulong)(param_6 - 1) + param_1;
        bVar47 = (ulong)(param_6 - 1) * lVar35 + (ulong)(param_5 - 1) * 2 + uVar40 + lVar38 * -2 + 2
                 + param_4 <= param_1;
        uVar24 = 0x80;
        if ((param_5 & 0x7f) != 0) {
          uVar24 = (ulong)(param_5 & 0x7f);
        }
        lVar23 = param_5 - uVar24;
        uVar21 = 0x10;
        if ((param_5 & 0xf) != 0) {
          uVar21 = (ulong)(param_5 & 0xf);
        }
        lVar43 = lVar38 + param_1;
        lVar45 = param_5 - uVar21;
        lVar30 = uVar40 + lVar38 * -2;
        lVar31 = lVar30 + 0xc1 + param_4;
        lVar30 = lVar30 + 1 + param_4;
        lVar41 = param_4 + uVar40;
        iVar25 = 0;
        do {
          lVar33 = lVar26;
          if (0x10 < param_5 &&
              (-1 < (int)(param_7 | param_9) &&
              ((ulong)(param_5 - 1) + 1 + lVar18 <= (uVar40 | 1) + lVar38 * -2 + param_4 || bVar47))
             ) {
            if (param_5 < 0x81) {
              lVar44 = 0;
            }
            else {
              lVar33 = 0;
              do {
                auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(lVar31 + -0xa0 + lVar33 * 2),auVar6);
                auVar12 = vpshufb_avx2(*(undefined1 (*) [32])(lVar31 + -0xc0 + lVar33 * 2),auVar56);
                auVar55 = vpshufb_avx2(*(undefined1 (*) [32])(lVar31 + -0x80 + lVar33 * 2),auVar56);
                auVar2 = vpshufb_avx2(*(undefined1 (*) [32])(lVar31 + 0x20 + lVar33 * 2),auVar6);
                auVar12 = vpblendd_avx2(auVar12,auVar11,0xcc);
                auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(lVar31 + -0x60 + lVar33 * 2),auVar6);
                auVar11 = vpblendd_avx2(auVar55,auVar11,0xcc);
                auVar55 = vpermq_avx2(auVar12,0xd8);
                auVar3 = vpermq_avx2(auVar11,0xd8);
                auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(lVar31 + -0x20 + lVar33 * 2),auVar6);
                auVar12 = vpshufb_avx2(*(undefined1 (*) [32])(lVar31 + -0x40 + lVar33 * 2),auVar56);
                auVar12 = vpblendd_avx2(auVar12,auVar11,0xcc);
                auVar11 = *(undefined1 (*) [32])(lVar31 + lVar33 * 2);
                *(undefined1 (*) [32])(param_1 + lVar33) = auVar55;
                *(undefined1 (*) [32])(param_1 + 0x20 + lVar33) = auVar3;
                auVar12 = vpermq_avx2(auVar12,0xd8);
                *(undefined1 (*) [32])(param_1 + 0x40 + lVar33) = auVar12;
                auVar11 = vpshufb_avx2(auVar11,auVar56);
                auVar11 = vpblendd_avx2(auVar11,auVar2,0xcc);
                auVar11 = vpermq_avx2(auVar11,0xd8);
                *(undefined1 (*) [32])(param_1 + 0x60 + lVar33) = auVar11;
                lVar33 = lVar33 + 0x80;
              } while (lVar23 != lVar33);
              lVar44 = lVar23;
              lVar33 = lVar23 + lVar26;
              if ((uint)uVar24 < 0x11) goto code_r0x00450ad0;
            }
            do {
              auVar7 = vpand_avx(auVar1,*(undefined1 (*) [16])(lVar30 + 0x10 + lVar44 * 2));
              auVar8 = vpand_avx(auVar1,*(undefined1 (*) [16])(lVar30 + lVar44 * 2));
              auVar7 = vpackuswb_avx(auVar8,auVar7);
              *(undefined1 (*) [16])(param_1 + lVar44) = auVar7;
              lVar44 = lVar44 + 0x10;
              lVar33 = lVar45 + lVar26;
            } while (lVar45 != lVar44);
          }
code_r0x00450ad0:
          do {
            lVar33 = lVar33 + 1;
            *(undefined1 *)(lVar43 + -1 + lVar33) = *(undefined1 *)(lVar41 + -1 + lVar33 * 2);
          } while ((int)lVar33 != 0);
          iVar25 = iVar25 + 1;
          param_1 = param_1 + lVar29;
          lVar31 = lVar31 + lVar35;
          lVar30 = lVar30 + lVar35;
          lVar43 = lVar43 + lVar29;
          lVar41 = lVar41 + lVar35;
        } while (iVar25 != param_6);
      }
    }
    else {
      lVar45 = (long)(int)uVar17;
      lVar23 = (long)(int)(uVar17 * 4);
      lVar18 = (long)(int)-uVar17;
      lVar30 = (long)(int)param_8;
      uVar27 = (ulong)(param_6 - 1);
      uVar20 = lVar23 + lVar45 * -4 + param_4;
      uVar21 = lVar23 + -1 + lVar35 * uVar27 + param_4;
      lVar31 = lVar30 * uVar27 + lVar45;
      uVar24 = param_2 + lVar31;
      uVar32 = lVar31 + param_3;
      if ((int)param_5 < 1) {
        bVar47 = uVar32 <= param_2;
        auVar56._8_8_ = _UNK_005e4128;
        auVar56._0_8_ = _UNK_005e4128;
        auVar56._16_8_ = _UNK_005e4128;
        auVar56._24_8_ = _UNK_005e4128;
        bVar48 = uVar24 <= param_3;
        bVar49 = uVar21 <= param_2;
        bVar50 = uVar24 <= uVar20;
        bVar53 = -1 < (int)(param_9 | param_8);
        bVar51 = uVar21 <= param_3;
        bVar52 = uVar32 <= uVar20;
        uVar40 = 0x20;
        if ((uVar22 & 0x3e) != 0) {
          uVar40 = (ulong)(uVar17 & 0x1f);
        }
        lVar26 = lVar45 - uVar40;
        uVar24 = 4;
        if ((uVar22 & 6) != 0) {
          uVar24 = (ulong)(uVar17 & 3);
        }
        param_4 = param_4 + lVar23;
        lVar29 = param_3 + lVar45;
        lVar38 = lVar45 + param_2;
        iVar25 = 0;
        do {
          lVar23 = lVar18;
          if (4 < uVar17 &&
              (((bVar52 || bVar51) && bVar53) &&
              (((bVar50 || bVar49) && bVar53) && (-1 < (int)param_8 && (bVar48 || bVar47))))) {
            if (uVar17 < 0x21) {
              lVar31 = 0;
            }
            else {
              lVar23 = 0;
              do {
                auVar6 = *(undefined1 (*) [32])(uVar20 + 0x40 + lVar23 * 4);
                auVar55 = *(undefined1 (*) [32])(uVar20 + 0x60 + lVar23 * 4);
                auVar2 = *(undefined1 (*) [32])(uVar20 + lVar23 * 4);
                auVar3 = *(undefined1 (*) [32])(uVar20 + 0x20 + lVar23 * 4);
                auVar4 = vpshufb_avx2(auVar55,auVar12);
                auVar5 = vpshufb_avx2(auVar6,auVar12);
                auVar55 = vpshufb_avx2(auVar55,auVar11);
                auVar6 = vpshufb_avx2(auVar6,auVar11);
                auVar4 = vpermd_avx2(auVar56,auVar4);
                auVar5 = vpermd_avx2(auVar56,auVar5);
                auVar9 = vpermd_avx2(auVar56,auVar55);
                auVar10 = vpermd_avx2(auVar56,auVar6);
                auVar4 = vpblendd_avx2(auVar5,auVar4,0xc0);
                auVar6 = vpshufb_avx2(auVar2,auVar12);
                auVar55 = vpshufb_avx2(auVar2,auVar11);
                auVar5 = vpblendd_avx2(auVar10,auVar9,0xc0);
                auVar1 = vpunpckldq_avx(auVar6._0_16_,auVar6._16_16_);
                auVar6 = vpshufb_avx2(auVar3,auVar12);
                auVar2 = vpshufb_avx2(auVar3,auVar11);
                auVar7 = vpunpckldq_avx(auVar55._0_16_,auVar55._16_16_);
                auVar6 = vpermd_avx2(auVar56,auVar6);
                auVar55 = vpermd_avx2(auVar56,auVar2);
                auVar7 = vpblendd_avx2(auVar7,auVar55._0_16_,0xc);
                auVar1 = vpblendd_avx2(auVar1,auVar6._0_16_,0xc);
                auVar6 = vpblendd_avx2(ZEXT1632(auVar1),auVar4,0xf0);
                auVar55 = vpblendd_avx2(ZEXT1632(auVar7),auVar5,0xf0);
                *(undefined1 (*) [32])(param_2 + lVar23) = auVar6;
                *(undefined1 (*) [32])(param_3 + lVar23) = auVar55;
                lVar23 = lVar23 + 0x20;
              } while (lVar26 != lVar23);
              lVar31 = lVar26;
              lVar23 = lVar26 + lVar18;
              if ((uint)uVar40 < 5) goto code_r0x00450d40;
            }
            do {
              auVar1 = *(undefined1 (*) [16])(uVar20 + lVar31 * 4);
              auVar7 = vpshufb_avx(auVar1,ZEXT416(uVar16));
              auVar1 = vpshufb_avx(auVar1,ZEXT416(uVar15));
              *(int *)(param_2 + lVar31) = auVar7._0_4_;
              *(int *)(param_3 + lVar31) = auVar1._0_4_;
              lVar31 = lVar31 + 4;
              lVar23 = (lVar45 - uVar24) + lVar18;
            } while (lVar45 - uVar24 != lVar31);
          }
code_r0x00450d40:
          do {
            *(undefined1 *)(lVar38 + lVar23) = *(undefined1 *)(param_4 + lVar23 * 4);
            *(undefined1 *)(lVar29 + lVar23) = *(undefined1 *)(param_4 + 2 + lVar23 * 4);
            lVar23 = lVar23 + 1;
          } while (lVar23 != 0);
          iVar25 = iVar25 + 1;
          param_2 = param_2 + lVar30;
          param_3 = param_3 + lVar30;
          uVar20 = uVar20 + lVar35;
          lVar29 = lVar29 + lVar30;
          lVar38 = lVar38 + lVar30;
          param_4 = param_4 + lVar35;
        } while (iVar25 != param_6);
      }
      else {
        auVar55._8_8_ = _UNK_005e4128;
        auVar55._0_8_ = _UNK_005e4128;
        auVar55._16_8_ = _UNK_005e4128;
        auVar55._24_8_ = _UNK_005e4128;
        lVar31 = lVar29 * uVar27 + param_1;
        bVar47 = uVar27 * lVar35 + (ulong)(param_5 - 1) * 2 + uVar40 + lVar38 * -2 + 2 + param_4 <=
                 param_1;
        uVar27 = 0x80;
        if ((param_5 & 0x7f) != 0) {
          uVar27 = (ulong)(param_5 & 0x7f);
        }
        lVar41 = param_5 - uVar27;
        uVar36 = 0x10;
        if ((param_5 & 0xf) != 0) {
          uVar36 = (ulong)(param_5 & 0xf);
        }
        lVar43 = param_5 - uVar36;
        bVar48 = uVar32 <= param_2;
        bVar49 = uVar24 <= param_3;
        bVar50 = uVar21 <= param_2;
        bVar51 = uVar24 <= uVar20;
        bVar54 = -1 < (int)(param_9 | param_8);
        bVar52 = uVar21 <= param_3;
        bVar53 = uVar32 <= uVar20;
        uVar24 = 0x20;
        if ((uVar22 & 0x3e) != 0) {
          uVar24 = (ulong)(uVar17 & 0x1f);
        }
        lVar33 = lVar45 - uVar24;
        uVar21 = 4;
        if ((uVar22 & 6) != 0) {
          uVar21 = (ulong)(uVar17 & 3);
        }
        lVar23 = lVar23 + param_4;
        iVar25 = 0;
        lVar39 = lVar38 + param_1;
        lVar44 = param_4 + uVar40;
        lVar28 = uVar40 + lVar38 * -2;
        lVar19 = lVar28 + 0xc1 + param_4;
        lVar42 = lVar28 + 1 + param_4;
        lVar28 = param_3 + lVar45;
        lVar46 = lVar45 + param_2;
        do {
          lVar37 = lVar26;
          if (0x10 < param_5 &&
              (-1 < (int)(param_9 | param_7) &&
              ((ulong)(param_5 - 1) + 1 + lVar31 <= (uVar40 | 1) + lVar38 * -2 + param_4 || bVar47))
             ) {
            if (param_5 < 0x81) {
              lVar34 = 0;
            }
            else {
              lVar37 = 0;
              do {
                auVar2 = vpshufb_avx2(*(undefined1 (*) [32])(lVar19 + -0xa0 + lVar37 * 2),auVar6);
                auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(lVar19 + -0xc0 + lVar37 * 2),auVar56);
                auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(lVar19 + -0x80 + lVar37 * 2),auVar56);
                auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(lVar19 + 0x20 + lVar37 * 2),auVar6);
                auVar3 = vpblendd_avx2(auVar3,auVar2,0xcc);
                auVar2 = vpshufb_avx2(*(undefined1 (*) [32])(lVar19 + -0x60 + lVar37 * 2),auVar6);
                auVar2 = vpblendd_avx2(auVar4,auVar2,0xcc);
                auVar4 = vpermq_avx2(auVar3,0xd8);
                auVar9 = vpermq_avx2(auVar2,0xd8);
                auVar2 = vpshufb_avx2(*(undefined1 (*) [32])(lVar19 + -0x20 + lVar37 * 2),auVar6);
                auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(lVar19 + -0x40 + lVar37 * 2),auVar56);
                auVar3 = vpblendd_avx2(auVar3,auVar2,0xcc);
                auVar2 = *(undefined1 (*) [32])(lVar19 + lVar37 * 2);
                *(undefined1 (*) [32])(param_1 + lVar37) = auVar4;
                *(undefined1 (*) [32])(param_1 + 0x20 + lVar37) = auVar9;
                auVar3 = vpermq_avx2(auVar3,0xd8);
                *(undefined1 (*) [32])(param_1 + 0x40 + lVar37) = auVar3;
                auVar2 = vpshufb_avx2(auVar2,auVar56);
                auVar2 = vpblendd_avx2(auVar2,auVar5,0xcc);
                auVar2 = vpermq_avx2(auVar2,0xd8);
                *(undefined1 (*) [32])(param_1 + 0x60 + lVar37) = auVar2;
                lVar37 = lVar37 + 0x80;
              } while (lVar41 != lVar37);
              uStack_40 = (uint)uVar27;
              lVar34 = lVar41;
              lVar37 = lVar41 + lVar26;
              if (uStack_40 < 0x11) goto code_r0x004506f0;
            }
            do {
              auVar7 = vpand_avx(auVar1,*(undefined1 (*) [16])(lVar42 + 0x10 + lVar34 * 2));
              auVar8 = vpand_avx(auVar1,*(undefined1 (*) [16])(lVar42 + lVar34 * 2));
              auVar7 = vpackuswb_avx(auVar8,auVar7);
              *(undefined1 (*) [16])(param_1 + lVar34) = auVar7;
              lVar34 = lVar34 + 0x10;
              lVar37 = lVar43 + lVar26;
            } while (lVar43 != lVar34);
          }
code_r0x004506f0:
          do {
            lVar37 = lVar37 + 1;
            *(undefined1 *)(lVar39 + -1 + lVar37) = *(undefined1 *)(lVar44 + -1 + lVar37 * 2);
          } while ((int)lVar37 != 0);
          lVar37 = lVar18;
          if (4 < uVar17 &&
              (((bVar53 || bVar52) && bVar54) &&
              (((bVar51 || bVar50) && bVar54) && (-1 < (int)param_8 && (bVar49 || bVar48))))) {
            if (uVar17 < 0x21) {
              lVar34 = 0;
            }
            else {
              lVar37 = 0;
              do {
                auVar2 = *(undefined1 (*) [32])(uVar20 + 0x40 + lVar37 * 4);
                auVar3 = *(undefined1 (*) [32])(uVar20 + 0x60 + lVar37 * 4);
                auVar4 = *(undefined1 (*) [32])(uVar20 + lVar37 * 4);
                auVar5 = *(undefined1 (*) [32])(uVar20 + 0x20 + lVar37 * 4);
                auVar9 = vpshufb_avx2(auVar3,auVar12);
                auVar10 = vpshufb_avx2(auVar2,auVar12);
                auVar3 = vpshufb_avx2(auVar3,auVar11);
                auVar2 = vpshufb_avx2(auVar2,auVar11);
                auVar9 = vpermd_avx2(auVar55,auVar9);
                auVar10 = vpermd_avx2(auVar55,auVar10);
                auVar13 = vpermd_avx2(auVar55,auVar3);
                auVar14 = vpermd_avx2(auVar55,auVar2);
                auVar9 = vpblendd_avx2(auVar10,auVar9,0xc0);
                auVar2 = vpshufb_avx2(auVar4,auVar12);
                auVar3 = vpshufb_avx2(auVar4,auVar11);
                auVar10 = vpblendd_avx2(auVar14,auVar13,0xc0);
                auVar7 = vpunpckldq_avx(auVar2._0_16_,auVar2._16_16_);
                auVar2 = vpshufb_avx2(auVar5,auVar12);
                auVar4 = vpshufb_avx2(auVar5,auVar11);
                auVar8 = vpunpckldq_avx(auVar3._0_16_,auVar3._16_16_);
                auVar2 = vpermd_avx2(auVar55,auVar2);
                auVar3 = vpermd_avx2(auVar55,auVar4);
                auVar8 = vpblendd_avx2(auVar8,auVar3._0_16_,0xc);
                auVar7 = vpblendd_avx2(auVar7,auVar2._0_16_,0xc);
                auVar2 = vpblendd_avx2(ZEXT1632(auVar7),auVar9,0xf0);
                auVar3 = vpblendd_avx2(ZEXT1632(auVar8),auVar10,0xf0);
                *(undefined1 (*) [32])(param_2 + lVar37) = auVar2;
                *(undefined1 (*) [32])(param_3 + lVar37) = auVar3;
                lVar37 = lVar37 + 0x20;
              } while (lVar33 != lVar37);
              uStack_58 = (uint)uVar24;
              lVar34 = lVar33;
              lVar37 = lVar33 + lVar18;
              if (uStack_58 < 5) goto code_r0x00450850;
            }
            do {
              auVar7 = *(undefined1 (*) [16])(uVar20 + lVar34 * 4);
              auVar8 = vpshufb_avx(auVar7,ZEXT416(uVar16));
              auVar7 = vpshufb_avx(auVar7,ZEXT416(uVar15));
              *(int *)(param_2 + lVar34) = auVar8._0_4_;
              *(int *)(param_3 + lVar34) = auVar7._0_4_;
              lVar34 = lVar34 + 4;
              lVar37 = (lVar45 - uVar21) + lVar18;
            } while (lVar45 - uVar21 != lVar34);
          }
code_r0x00450850:
          do {
            *(undefined1 *)(lVar46 + lVar37) = *(undefined1 *)(lVar23 + lVar37 * 4);
            *(undefined1 *)(lVar28 + lVar37) = *(undefined1 *)(lVar23 + 2 + lVar37 * 4);
            lVar37 = lVar37 + 1;
          } while (lVar37 != 0);
          param_2 = param_2 + lVar30;
          param_3 = param_3 + lVar30;
          lVar28 = lVar28 + lVar30;
          lVar46 = lVar46 + lVar30;
          iVar25 = iVar25 + 1;
          param_1 = param_1 + lVar29;
          lVar19 = lVar19 + lVar35;
          lVar42 = lVar42 + lVar35;
          lVar39 = lVar39 + lVar29;
          lVar44 = lVar44 + lVar35;
          uVar20 = uVar20 + lVar35;
          lVar23 = lVar23 + lVar35;
        } while (iVar25 != param_6);
      }
    }
  }
  return;
}

