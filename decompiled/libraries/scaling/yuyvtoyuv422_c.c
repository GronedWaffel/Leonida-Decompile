/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuyvtoyuv422_c(ulong param_1,ulong param_2,ulong param_3,long param_4,uint param_5,int param_6,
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
  long lVar17;
  long lVar18;
  ulong uVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  int iVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  long lVar32;
  uint uVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  ulong uVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  ulong uVar42;
  ulong uVar43;
  long lVar44;
  bool bVar45;
  bool bVar46;
  bool bVar47;
  bool bVar48;
  bool bVar49;
  bool bVar50;
  bool bVar51;
  undefined1 auVar52 [32];
  undefined1 auVar53 [32];
  undefined4 uStack_b0;
  undefined4 uStack_40;
  
  auVar6 = _UNK_005e20c0;
  auVar53 = _UNK_005e1cc0;
  auVar12 = _UNK_005e1520;
  auVar11 = _UNK_005e1280;
  uVar16 = _UNK_005b0f60;
  auVar1 = _UNK_005b0d20;
  uVar15 = _UNK_005b0b60;
  if (0 < param_6) {
    lVar36 = (long)(int)param_5;
    uVar20 = param_5 + 1;
    lVar17 = (long)(int)param_7;
    uVar33 = (int)uVar20 >> 1;
    lVar24 = (long)(int)(param_5 * 2);
    lVar26 = (long)(int)-param_5;
    lVar27 = (long)(int)param_9;
    if ((int)uVar33 < 1) {
      if (0 < (int)param_5) {
        lVar38 = lVar24 + lVar36 * -2;
        uVar19 = param_4 + lVar38;
        lVar38 = param_4 + 0xc0 + lVar38;
        bVar45 = (ulong)(param_6 - 1) * lVar27 + (ulong)(param_5 - 1) * 2 + lVar24 + lVar36 * -2 + 1
                 + param_4 <= param_1;
        bVar46 = (ulong)(param_5 - 1) + 1 + lVar17 * (ulong)(param_6 - 1) + param_1 <= uVar19;
        uVar30 = 0x80;
        if ((param_5 & 0x7f) != 0) {
          uVar30 = (ulong)(param_5 & 0x7f);
        }
        lVar18 = param_5 - uVar30;
        uVar23 = 0x10;
        if ((param_5 & 0xf) != 0) {
          uVar23 = (ulong)(param_5 & 0xf);
        }
        lVar36 = lVar36 + param_1;
        param_4 = param_4 + lVar24;
        lVar24 = param_5 - uVar23;
        iVar25 = 0;
        do {
          lVar21 = lVar26;
          if (0x10 < param_5 && (-1 < (int)(param_7 | param_9) && (bVar46 || bVar45))) {
            if (param_5 < 0x81) {
              lVar28 = 0;
            }
            else {
              lVar21 = 0;
              do {
                auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(lVar38 + -0xa0 + lVar21 * 2),auVar6);
                auVar12 = vpshufb_avx2(*(undefined1 (*) [32])(lVar38 + -0xc0 + lVar21 * 2),auVar53);
                auVar52 = vpshufb_avx2(*(undefined1 (*) [32])(lVar38 + -0x80 + lVar21 * 2),auVar53);
                auVar2 = vpshufb_avx2(*(undefined1 (*) [32])(lVar38 + 0x20 + lVar21 * 2),auVar6);
                auVar12 = vpblendd_avx2(auVar12,auVar11,0xcc);
                auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(lVar38 + -0x60 + lVar21 * 2),auVar6);
                auVar11 = vpblendd_avx2(auVar52,auVar11,0xcc);
                auVar52 = vpermq_avx2(auVar12,0xd8);
                auVar3 = vpermq_avx2(auVar11,0xd8);
                auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(lVar38 + -0x20 + lVar21 * 2),auVar6);
                auVar12 = vpshufb_avx2(*(undefined1 (*) [32])(lVar38 + -0x40 + lVar21 * 2),auVar53);
                auVar12 = vpblendd_avx2(auVar12,auVar11,0xcc);
                auVar11 = *(undefined1 (*) [32])(lVar38 + lVar21 * 2);
                *(undefined1 (*) [32])(param_1 + lVar21) = auVar52;
                *(undefined1 (*) [32])(param_1 + 0x20 + lVar21) = auVar3;
                auVar12 = vpermq_avx2(auVar12,0xd8);
                *(undefined1 (*) [32])(param_1 + 0x40 + lVar21) = auVar12;
                auVar11 = vpshufb_avx2(auVar11,auVar53);
                auVar11 = vpblendd_avx2(auVar11,auVar2,0xcc);
                auVar11 = vpermq_avx2(auVar11,0xd8);
                *(undefined1 (*) [32])(param_1 + 0x60 + lVar21) = auVar11;
                lVar21 = lVar21 + 0x80;
              } while (lVar18 != lVar21);
              lVar28 = lVar18;
              lVar21 = lVar18 + lVar26;
              if ((uint)uVar30 < 0x11) goto code_r0x004522c0;
            }
            do {
              auVar7 = vpand_avx(auVar1,*(undefined1 (*) [16])(uVar19 + 0x10 + lVar28 * 2));
              auVar8 = vpand_avx(auVar1,*(undefined1 (*) [16])(uVar19 + lVar28 * 2));
              auVar7 = vpackuswb_avx(auVar8,auVar7);
              *(undefined1 (*) [16])(param_1 + lVar28) = auVar7;
              lVar28 = lVar28 + 0x10;
              lVar21 = lVar24 + lVar26;
            } while (lVar24 != lVar28);
          }
code_r0x004522c0:
          do {
            lVar21 = lVar21 + 1;
            *(undefined1 *)(lVar36 + -1 + lVar21) = *(undefined1 *)(param_4 + -2 + lVar21 * 2);
          } while ((int)lVar21 != 0);
          iVar25 = iVar25 + 1;
          param_1 = param_1 + lVar17;
          lVar38 = lVar38 + lVar27;
          uVar19 = uVar19 + lVar27;
          lVar36 = lVar36 + lVar17;
          param_4 = param_4 + lVar27;
        } while (iVar25 != param_6);
      }
    }
    else {
      lVar21 = (long)(int)uVar33;
      lVar38 = (long)(int)(uVar33 * 4);
      lVar18 = (long)(int)-uVar33;
      lVar28 = (long)(int)param_8;
      uVar23 = (ulong)(param_6 - 1);
      uVar42 = lVar27 * uVar23 + param_4 + lVar38;
      lVar29 = lVar28 * uVar23 + lVar21;
      uVar19 = param_2 + lVar29;
      uVar30 = lVar29 + param_3;
      uVar43 = lVar38 + 1 + lVar21 * -4 + param_4;
      if ((int)param_5 < 1) {
        bVar45 = uVar30 <= param_2;
        auVar53._8_8_ = _UNK_005e4128;
        auVar53._0_8_ = _UNK_005e4128;
        auVar53._16_8_ = _UNK_005e4128;
        auVar53._24_8_ = _UNK_005e4128;
        lVar17 = param_3 + lVar21;
        bVar46 = uVar19 <= param_3;
        bVar47 = uVar42 <= param_2;
        bVar49 = -1 < (int)(param_9 | param_8);
        bVar48 = uVar42 <= param_3;
        uVar23 = 0x20;
        if ((uVar20 & 0x3e) != 0) {
          uVar23 = (ulong)(uVar33 & 0x1f);
        }
        lVar24 = lVar21 - uVar23;
        uVar42 = 4;
        if ((uVar20 & 6) != 0) {
          uVar42 = (ulong)(uVar33 & 3);
        }
        lVar26 = lVar21 + param_2;
        iVar25 = 0;
        lVar36 = lVar38 + 1 + lVar21 * -4 + param_4;
        lVar38 = param_4 + 1 + lVar38;
        do {
          lVar29 = lVar18;
          if (4 < uVar33 &&
              (((uVar30 <= uVar43 || bVar48) && bVar49) &&
              (((uVar19 <= uVar43 || bVar47) && bVar49) && (-1 < (int)param_8 && (bVar46 || bVar45))
              ))) {
            if (uVar33 < 0x21) {
              lVar39 = 0;
            }
            else {
              lVar29 = 0;
              do {
                auVar6 = *(undefined1 (*) [32])(lVar36 + 0x40 + lVar29 * 4);
                auVar52 = *(undefined1 (*) [32])(lVar36 + 0x60 + lVar29 * 4);
                auVar2 = *(undefined1 (*) [32])(lVar36 + lVar29 * 4);
                auVar3 = *(undefined1 (*) [32])(lVar36 + 0x20 + lVar29 * 4);
                auVar4 = vpshufb_avx2(auVar52,auVar12);
                auVar5 = vpshufb_avx2(auVar6,auVar12);
                auVar52 = vpshufb_avx2(auVar52,auVar11);
                auVar6 = vpshufb_avx2(auVar6,auVar11);
                auVar4 = vpermd_avx2(auVar53,auVar4);
                auVar5 = vpermd_avx2(auVar53,auVar5);
                auVar9 = vpermd_avx2(auVar53,auVar52);
                auVar10 = vpermd_avx2(auVar53,auVar6);
                auVar4 = vpblendd_avx2(auVar5,auVar4,0xc0);
                auVar6 = vpshufb_avx2(auVar2,auVar12);
                auVar52 = vpshufb_avx2(auVar2,auVar11);
                auVar5 = vpblendd_avx2(auVar10,auVar9,0xc0);
                auVar1 = vpunpckldq_avx(auVar6._0_16_,auVar6._16_16_);
                auVar6 = vpshufb_avx2(auVar3,auVar12);
                auVar2 = vpshufb_avx2(auVar3,auVar11);
                auVar7 = vpunpckldq_avx(auVar52._0_16_,auVar52._16_16_);
                auVar6 = vpermd_avx2(auVar53,auVar6);
                auVar52 = vpermd_avx2(auVar53,auVar2);
                auVar7 = vpblendd_avx2(auVar7,auVar52._0_16_,0xc);
                auVar1 = vpblendd_avx2(auVar1,auVar6._0_16_,0xc);
                auVar6 = vpblendd_avx2(ZEXT1632(auVar1),auVar4,0xf0);
                auVar52 = vpblendd_avx2(ZEXT1632(auVar7),auVar5,0xf0);
                *(undefined1 (*) [32])(param_2 + lVar29) = auVar6;
                *(undefined1 (*) [32])(param_3 + lVar29) = auVar52;
                lVar29 = lVar29 + 0x20;
              } while (lVar24 != lVar29);
              lVar39 = lVar24;
              lVar29 = lVar24 + lVar18;
              if ((uint)uVar23 < 5) goto code_r0x00452550;
            }
            do {
              auVar1 = *(undefined1 (*) [16])(lVar36 + lVar39 * 4);
              auVar7 = vpshufb_avx(auVar1,ZEXT416(uVar16));
              auVar1 = vpshufb_avx(auVar1,ZEXT416(uVar15));
              *(int *)(param_2 + lVar39) = auVar7._0_4_;
              *(int *)(param_3 + lVar39) = auVar1._0_4_;
              lVar39 = lVar39 + 4;
              lVar29 = (lVar21 - uVar42) + lVar18;
            } while (lVar21 - uVar42 != lVar39);
          }
code_r0x00452550:
          do {
            *(undefined1 *)(lVar26 + lVar29) = *(undefined1 *)(lVar38 + lVar29 * 4);
            *(undefined1 *)(lVar17 + lVar29) = *(undefined1 *)(lVar38 + 2 + lVar29 * 4);
            lVar29 = lVar29 + 1;
          } while (lVar29 != 0);
          iVar25 = iVar25 + 1;
          param_2 = param_2 + lVar28;
          param_3 = param_3 + lVar28;
          lVar36 = lVar36 + lVar27;
          lVar17 = lVar17 + lVar28;
          lVar26 = lVar26 + lVar28;
          lVar38 = lVar38 + lVar27;
        } while (iVar25 != param_6);
      }
      else {
        auVar52._8_8_ = _UNK_005e4128;
        auVar52._0_8_ = _UNK_005e4128;
        auVar52._16_8_ = _UNK_005e4128;
        auVar52._24_8_ = _UNK_005e4128;
        lVar29 = lVar24 + lVar36 * -2;
        bVar45 = uVar23 * lVar27 + (ulong)(param_5 - 1) * 2 + lVar24 + lVar36 * -2 + 1 + param_4 <=
                 param_1;
        uVar37 = param_4 + lVar29;
        bVar46 = (ulong)(param_5 - 1) + 1 + lVar17 * uVar23 + param_1 <= uVar37;
        uVar23 = 0x80;
        if ((param_5 & 0x7f) != 0) {
          uVar23 = (ulong)(param_5 & 0x7f);
        }
        lVar39 = param_5 - uVar23;
        uVar31 = 0x10;
        if ((param_5 & 0xf) != 0) {
          uVar31 = (ulong)(param_5 & 0xf);
        }
        lVar41 = param_5 - uVar31;
        bVar47 = uVar30 <= param_2;
        bVar48 = uVar19 <= param_3;
        bVar49 = uVar42 <= param_2;
        bVar51 = -1 < (int)(param_9 | param_8);
        bVar50 = uVar42 <= param_3;
        iVar25 = 0;
        lVar40 = param_3 + lVar21;
        uVar42 = 0x20;
        if ((uVar20 & 0x3e) != 0) {
          uVar42 = (ulong)(uVar33 & 0x1f);
        }
        lVar34 = lVar21 - uVar42;
        uVar31 = 4;
        if ((uVar20 & 6) != 0) {
          uVar31 = (ulong)(uVar33 & 3);
        }
        lVar24 = lVar24 + param_4;
        lVar36 = lVar36 + param_1;
        lVar22 = lVar21 + param_2;
        lVar44 = lVar38 + 1 + lVar21 * -4 + param_4;
        lVar29 = param_4 + 0xc0 + lVar29;
        lVar38 = param_4 + 1 + lVar38;
        do {
          lVar35 = lVar26;
          if (0x10 < param_5 && (-1 < (int)(param_9 | param_7) && (bVar46 || bVar45))) {
            if (param_5 < 0x81) {
              lVar32 = 0;
            }
            else {
              lVar35 = 0;
              do {
                auVar2 = vpshufb_avx2(*(undefined1 (*) [32])(lVar29 + -0xa0 + lVar35 * 2),auVar6);
                auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(lVar29 + -0xc0 + lVar35 * 2),auVar53);
                auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(lVar29 + -0x80 + lVar35 * 2),auVar53);
                auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(lVar29 + 0x20 + lVar35 * 2),auVar6);
                auVar3 = vpblendd_avx2(auVar3,auVar2,0xcc);
                auVar2 = vpshufb_avx2(*(undefined1 (*) [32])(lVar29 + -0x60 + lVar35 * 2),auVar6);
                auVar2 = vpblendd_avx2(auVar4,auVar2,0xcc);
                auVar4 = vpermq_avx2(auVar3,0xd8);
                auVar9 = vpermq_avx2(auVar2,0xd8);
                auVar2 = vpshufb_avx2(*(undefined1 (*) [32])(lVar29 + -0x20 + lVar35 * 2),auVar6);
                auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(lVar29 + -0x40 + lVar35 * 2),auVar53);
                auVar3 = vpblendd_avx2(auVar3,auVar2,0xcc);
                auVar2 = *(undefined1 (*) [32])(lVar29 + lVar35 * 2);
                *(undefined1 (*) [32])(param_1 + lVar35) = auVar4;
                *(undefined1 (*) [32])(param_1 + 0x20 + lVar35) = auVar9;
                auVar3 = vpermq_avx2(auVar3,0xd8);
                *(undefined1 (*) [32])(param_1 + 0x40 + lVar35) = auVar3;
                auVar2 = vpshufb_avx2(auVar2,auVar53);
                auVar2 = vpblendd_avx2(auVar2,auVar5,0xcc);
                auVar2 = vpermq_avx2(auVar2,0xd8);
                *(undefined1 (*) [32])(param_1 + 0x60 + lVar35) = auVar2;
                lVar35 = lVar35 + 0x80;
              } while (lVar39 != lVar35);
              uStack_40 = (uint)uVar23;
              lVar32 = lVar39;
              lVar35 = lVar39 + lVar26;
              if (uStack_40 < 0x11) goto code_r0x00451ee0;
            }
            do {
              auVar7 = vpand_avx(auVar1,*(undefined1 (*) [16])(uVar37 + 0x10 + lVar32 * 2));
              auVar8 = vpand_avx(auVar1,*(undefined1 (*) [16])(uVar37 + lVar32 * 2));
              auVar7 = vpackuswb_avx(auVar8,auVar7);
              *(undefined1 (*) [16])(param_1 + lVar32) = auVar7;
              lVar32 = lVar32 + 0x10;
              lVar35 = lVar41 + lVar26;
            } while (lVar41 != lVar32);
          }
code_r0x00451ee0:
          do {
            lVar35 = lVar35 + 1;
            *(undefined1 *)(lVar36 + -1 + lVar35) = *(undefined1 *)(lVar24 + -2 + lVar35 * 2);
          } while ((int)lVar35 != 0);
          lVar35 = lVar18;
          if (4 < uVar33 &&
              (((uVar30 <= uVar43 || bVar50) && bVar51) &&
              (((uVar19 <= uVar43 || bVar49) && bVar51) && (-1 < (int)param_8 && (bVar48 || bVar47))
              ))) {
            if (uVar33 < 0x21) {
              lVar32 = 0;
            }
            else {
              lVar35 = 0;
              do {
                auVar2 = *(undefined1 (*) [32])(lVar44 + 0x40 + lVar35 * 4);
                auVar3 = *(undefined1 (*) [32])(lVar44 + 0x60 + lVar35 * 4);
                auVar4 = *(undefined1 (*) [32])(lVar44 + lVar35 * 4);
                auVar5 = *(undefined1 (*) [32])(lVar44 + 0x20 + lVar35 * 4);
                auVar9 = vpshufb_avx2(auVar3,auVar12);
                auVar10 = vpshufb_avx2(auVar2,auVar12);
                auVar3 = vpshufb_avx2(auVar3,auVar11);
                auVar2 = vpshufb_avx2(auVar2,auVar11);
                auVar9 = vpermd_avx2(auVar52,auVar9);
                auVar10 = vpermd_avx2(auVar52,auVar10);
                auVar13 = vpermd_avx2(auVar52,auVar3);
                auVar14 = vpermd_avx2(auVar52,auVar2);
                auVar9 = vpblendd_avx2(auVar10,auVar9,0xc0);
                auVar2 = vpshufb_avx2(auVar4,auVar12);
                auVar3 = vpshufb_avx2(auVar4,auVar11);
                auVar10 = vpblendd_avx2(auVar14,auVar13,0xc0);
                auVar7 = vpunpckldq_avx(auVar2._0_16_,auVar2._16_16_);
                auVar2 = vpshufb_avx2(auVar5,auVar12);
                auVar4 = vpshufb_avx2(auVar5,auVar11);
                auVar8 = vpunpckldq_avx(auVar3._0_16_,auVar3._16_16_);
                auVar2 = vpermd_avx2(auVar52,auVar2);
                auVar3 = vpermd_avx2(auVar52,auVar4);
                auVar8 = vpblendd_avx2(auVar8,auVar3._0_16_,0xc);
                auVar7 = vpblendd_avx2(auVar7,auVar2._0_16_,0xc);
                auVar2 = vpblendd_avx2(ZEXT1632(auVar7),auVar9,0xf0);
                auVar3 = vpblendd_avx2(ZEXT1632(auVar8),auVar10,0xf0);
                *(undefined1 (*) [32])(param_2 + lVar35) = auVar2;
                *(undefined1 (*) [32])(param_3 + lVar35) = auVar3;
                lVar35 = lVar35 + 0x20;
              } while (lVar34 != lVar35);
              uStack_b0 = (uint)uVar42;
              lVar32 = lVar34;
              lVar35 = lVar34 + lVar18;
              if (uStack_b0 < 5) goto code_r0x00452040;
            }
            do {
              auVar7 = *(undefined1 (*) [16])(lVar44 + lVar32 * 4);
              auVar8 = vpshufb_avx(auVar7,ZEXT416(uVar16));
              auVar7 = vpshufb_avx(auVar7,ZEXT416(uVar15));
              *(int *)(param_2 + lVar32) = auVar8._0_4_;
              *(int *)(param_3 + lVar32) = auVar7._0_4_;
              lVar32 = lVar32 + 4;
              lVar35 = lVar18 + (lVar21 - uVar31);
            } while (lVar21 - uVar31 != lVar32);
          }
code_r0x00452040:
          do {
            *(undefined1 *)(lVar22 + lVar35) = *(undefined1 *)(lVar38 + lVar35 * 4);
            *(undefined1 *)(lVar40 + lVar35) = *(undefined1 *)(lVar38 + 2 + lVar35 * 4);
            lVar35 = lVar35 + 1;
          } while (lVar35 != 0);
          param_2 = param_2 + lVar28;
          param_3 = param_3 + lVar28;
          lVar40 = lVar40 + lVar28;
          lVar22 = lVar22 + lVar28;
          iVar25 = iVar25 + 1;
          param_1 = param_1 + lVar17;
          lVar29 = lVar29 + lVar27;
          uVar37 = uVar37 + lVar27;
          lVar36 = lVar36 + lVar17;
          lVar24 = lVar24 + lVar27;
          lVar44 = lVar44 + lVar27;
          lVar38 = lVar38 + lVar27;
        } while (iVar25 != param_6);
      }
    }
  }
  return;
}

