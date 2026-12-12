/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void interleave_bytes_sse2
               (long param_1,long param_2,long param_3,uint param_4,int param_5,uint param_6,
               uint param_7,uint param_8)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  int iVar27;
  ulong uVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  long lVar36;
  bool bVar37;
  bool bVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 in_ZMM0 [64];
  undefined1 auVar41 [64];
  undefined1 auVar49 [64];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar42 [64];
  undefined1 auVar50 [64];
  undefined1 auVar43 [64];
  undefined1 auVar51 [64];
  undefined1 auVar44 [64];
  undefined1 auVar52 [64];
  undefined1 auVar45 [64];
  undefined1 auVar53 [64];
  undefined1 auVar46 [64];
  undefined1 auVar54 [64];
  undefined1 auVar47 [64];
  undefined1 auVar55 [64];
  undefined1 auVar48 [64];
  undefined1 auVar56 [64];
  
  if (0 < param_5) {
    lVar30 = (long)(int)param_6;
    uVar13 = param_4 & 0xfffffff0;
    lVar23 = (long)(int)param_8;
    lVar25 = (long)(int)param_7;
    if ((int)param_4 < 0x10) {
      if (uVar13 != param_4) {
        uVar21 = (ulong)(int)uVar13;
        uVar18 = (ulong)(int)param_4;
        uVar1 = param_3 + uVar21 * 2;
        uVar14 = param_1 + uVar21;
        uVar19 = (ulong)(param_5 - 1);
        uVar33 = uVar21 | 1;
        if ((long)(uVar21 | 1) <= (long)uVar18) {
          uVar33 = uVar18;
        }
        lVar24 = param_1 + uVar33;
        uVar15 = lVar23 * uVar19 + param_3 + uVar33 * 2;
        lVar20 = uVar19 * lVar25 + param_2;
        uVar34 = uVar33 - uVar21;
        lVar31 = param_2 + 0x20 + uVar21;
        uVar26 = param_2 + uVar21;
        lVar22 = param_1 + 0x20 + uVar21;
        lVar32 = param_3 + 0x40 + uVar21 * 2;
        uVar28 = (ulong)((uint)uVar33 & 7);
        uVar35 = uVar34 & 0xffffffffffffffc0;
        uVar16 = uVar21 + 1;
        if ((long)(uVar21 + 1) <= (long)uVar18) {
          uVar16 = uVar18;
        }
        iVar27 = 0;
        do {
          uVar17 = uVar21;
          if (uVar34 < 8 ||
              (((int)(param_7 | param_8) < 0 || uVar26 < uVar15 && uVar1 < lVar20 + uVar33) ||
              ((int)(param_6 | param_8) < 0 || uVar14 < uVar15 && uVar1 < lVar30 * uVar19 + lVar24))
             ) {
code_r0x0045bcb0:
            do {
              *(undefined1 *)(param_3 + uVar17 * 2) = *(undefined1 *)(param_1 + uVar17);
              *(undefined1 *)(param_3 + 1 + uVar17 * 2) = *(undefined1 *)(param_2 + uVar17);
              uVar17 = uVar17 + 1;
            } while ((long)uVar17 < (long)uVar18);
          }
          else if (uVar34 < 0x40) {
            uVar29 = 0;
code_r0x0045bc7c:
            uVar29 = uVar29 + uVar21;
            do {
              auVar40._8_8_ = 0;
              auVar40._0_8_ = *(ulong *)(param_1 + uVar29);
              auVar60._8_8_ = 0;
              auVar60._0_8_ = *(ulong *)(param_2 + uVar29);
              auVar40 = vpunpcklbw_avx(auVar40,auVar60);
              *(undefined1 (*) [16])(param_3 + uVar29 * 2) = auVar40;
              uVar29 = uVar29 + 8;
            } while ((uVar16 & 0xfffffffffffffff8) != uVar29);
            uVar17 = (uVar34 - uVar28) + uVar21;
            if (uVar28 != 0) goto code_r0x0045bcb0;
          }
          else {
            uVar17 = 0;
            do {
              auVar7 = *(undefined1 (*) [32])(lVar22 + -0x20 + uVar17);
              auVar8 = *(undefined1 (*) [32])(lVar31 + -0x20 + uVar17);
              auVar9 = *(undefined1 (*) [32])(lVar22 + uVar17);
              auVar10 = *(undefined1 (*) [32])(lVar31 + uVar17);
              auVar11 = vpunpckhbw_avx2(auVar7,auVar8);
              auVar7 = vpunpcklbw_avx2(auVar7,auVar8);
              auVar12 = vperm2i128_avx2(auVar7,auVar11,0x20);
              auVar7 = vperm2i128_avx2(auVar7,auVar11,0x31);
              *(undefined1 (*) [32])(lVar32 + -0x20 + uVar17 * 2) = auVar7;
              auVar7 = vpunpckhbw_avx2(auVar9,auVar10);
              auVar8 = vpunpcklbw_avx2(auVar9,auVar10);
              *(undefined1 (*) [32])(lVar32 + -0x40 + uVar17 * 2) = auVar12;
              auVar9 = vperm2i128_avx2(auVar8,auVar7,0x20);
              auVar7 = vperm2i128_avx2(auVar8,auVar7,0x31);
              *(undefined1 (*) [32])(lVar32 + 0x20 + uVar17 * 2) = auVar7;
              *(undefined1 (*) [32])(lVar32 + uVar17 * 2) = auVar9;
              uVar17 = uVar17 + 0x40;
            } while (uVar35 != uVar17);
            if (uVar34 != uVar35) {
              uVar17 = uVar35 + uVar21;
              uVar29 = uVar35;
              if ((uVar34 & 0x38) == 0) goto code_r0x0045bcb0;
              goto code_r0x0045bc7c;
            }
          }
          iVar27 = iVar27 + 1;
          param_3 = param_3 + lVar23;
          param_1 = param_1 + lVar30;
          param_2 = param_2 + lVar25;
          lVar32 = lVar32 + lVar23;
          lVar31 = lVar31 + lVar25;
          lVar22 = lVar22 + lVar30;
        } while (iVar27 != param_5);
      }
    }
    else {
      uVar1 = (ulong)param_4 - 0xf;
      lVar24 = param_3;
      lVar31 = param_2;
      lVar22 = param_1;
      if (uVar13 == param_4) {
        do {
          if ((((uint)lVar22 | (uint)lVar31 | (uint)param_3) & 0xf) == 0) {
            uVar14 = 0;
            do {
              auVar40 = *(undefined1 (*) [16])(param_1 + uVar14);
              auVar48._16_48_ = in_ZMM0._16_48_;
              lVar32 = param_1 + uVar14;
              auVar60 = *(undefined1 (*) [16])(param_2 + uVar14);
              auVar48._0_15_ = auVar40._0_15_;
              auVar48[0xf] = auVar60[7];
              auVar47._15_49_ = auVar48._15_49_;
              auVar47._0_14_ = auVar40._0_14_;
              auVar47[0xe] = auVar40[7];
              auVar46._14_50_ = auVar47._14_50_;
              auVar46._0_13_ = auVar40._0_13_;
              auVar46[0xd] = auVar60[6];
              auVar45._13_51_ = auVar46._13_51_;
              auVar45._0_12_ = auVar40._0_12_;
              auVar45[0xc] = auVar40[6];
              auVar44._12_52_ = auVar45._12_52_;
              auVar44._0_11_ = auVar40._0_11_;
              auVar44[0xb] = auVar60[5];
              auVar43._11_53_ = auVar44._11_53_;
              auVar43._0_10_ = auVar40._0_10_;
              auVar43[10] = auVar40[5];
              auVar42._10_54_ = auVar43._10_54_;
              auVar42._0_9_ = auVar40._0_9_;
              auVar42[9] = auVar60[4];
              auVar41._9_55_ = auVar42._9_55_;
              auVar41._0_8_ = auVar40._0_8_;
              auVar41[8] = auVar40[4];
              in_ZMM0._8_56_ = auVar41._8_56_;
              in_ZMM0[7] = auVar60[3];
              in_ZMM0[6] = auVar40[3];
              in_ZMM0[5] = auVar60[2];
              in_ZMM0[4] = auVar40[2];
              in_ZMM0[3] = auVar60[1];
              in_ZMM0[2] = auVar40[1];
              in_ZMM0[0] = auVar40[0];
              in_ZMM0[1] = auVar60[0];
              auVar57[1] = auVar60[8];
              auVar57[0] = *(undefined1 *)(lVar32 + 8);
              auVar57[2] = *(undefined1 *)(lVar32 + 9);
              auVar57[3] = auVar60[9];
              auVar57[4] = *(undefined1 *)(lVar32 + 10);
              auVar57[5] = auVar60[10];
              auVar57[6] = *(undefined1 *)(lVar32 + 0xb);
              auVar57[7] = auVar60[0xb];
              auVar57[8] = *(undefined1 *)(lVar32 + 0xc);
              auVar57[9] = auVar60[0xc];
              auVar57[10] = *(undefined1 *)(lVar32 + 0xd);
              auVar57[0xb] = auVar60[0xd];
              auVar57[0xc] = *(undefined1 *)(lVar32 + 0xe);
              auVar57[0xd] = auVar60[0xe];
              auVar57[0xe] = *(undefined1 *)(lVar32 + 0xf);
              auVar57[0xf] = auVar60[0xf];
              *(undefined1 (*) [16])(lVar24 + uVar14 * 2) = in_ZMM0._0_16_;
              *(undefined1 (*) [16])(lVar24 + 0x10 + uVar14 * 2) = auVar57;
              uVar14 = uVar14 + 0x10;
            } while (uVar14 < uVar1);
          }
          else {
            uVar14 = 0;
            do {
              uVar3 = *(undefined8 *)(param_1 + uVar14);
              uVar4 = *(undefined8 *)(param_1 + 8 + uVar14);
              uVar5 = *(undefined8 *)(param_2 + uVar14);
              uVar6 = *(undefined8 *)(param_2 + 8 + uVar14);
              *(ulong *)(lVar24 + uVar14 * 2) =
                   CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar5 >> 0x18
                                                                               ),(char)((ulong)uVar3
                                                                                       >> 0x18)),
                                                                (char)((ulong)uVar5 >> 0x10)),
                                                       (char)((ulong)uVar3 >> 0x10)),
                                              (char)((ulong)uVar5 >> 8)),(char)((ulong)uVar3 >> 8)),
                            CONCAT11((char)uVar5,(char)uVar3));
              *(ulong *)(lVar24 + 8 + uVar14 * 2) =
                   CONCAT17((char)((ulong)uVar5 >> 0x38),
                            CONCAT16((char)((ulong)uVar3 >> 0x38),
                                     CONCAT15((char)((ulong)uVar5 >> 0x30),
                                              CONCAT14((char)((ulong)uVar3 >> 0x30),
                                                       CONCAT13((char)((ulong)uVar5 >> 0x28),
                                                                CONCAT12((char)((ulong)uVar3 >> 0x28
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar5 >> 0x20),(char)((ulong)uVar3 >> 0x20))
                                                  ))))));
              *(ulong *)(lVar24 + 0x10 + uVar14 * 2) =
                   CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar6 >> 0x18
                                                                               ),(char)((ulong)uVar4
                                                                                       >> 0x18)),
                                                                (char)((ulong)uVar6 >> 0x10)),
                                                       (char)((ulong)uVar4 >> 0x10)),
                                              (char)((ulong)uVar6 >> 8)),(char)((ulong)uVar4 >> 8)),
                            CONCAT11((char)uVar6,(char)uVar4));
              *(ulong *)(lVar24 + 0x18 + uVar14 * 2) =
                   CONCAT17((char)((ulong)uVar6 >> 0x38),
                            CONCAT16((char)((ulong)uVar4 >> 0x38),
                                     CONCAT15((char)((ulong)uVar6 >> 0x30),
                                              CONCAT14((char)((ulong)uVar4 >> 0x30),
                                                       CONCAT13((char)((ulong)uVar6 >> 0x28),
                                                                CONCAT12((char)((ulong)uVar4 >> 0x28
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar6 >> 0x20),(char)((ulong)uVar4 >> 0x20))
                                                  ))))));
              uVar14 = uVar14 + 0x10;
            } while (uVar14 < uVar1);
          }
          param_2 = param_2 + lVar25;
          param_3 = param_3 + lVar23;
          param_1 = param_1 + lVar30;
          param_5 = param_5 + -1;
          lVar24 = lVar24 + lVar23;
          lVar31 = lVar31 + lVar25;
          lVar22 = lVar22 + lVar30;
        } while (param_5 != 0);
      }
      else {
        uVar13 = (param_4 & 0xfffffff0) + 1;
        uVar21 = (ulong)(param_4 & 0x7ffffff0);
        uVar14 = param_1 + uVar21;
        uVar33 = param_2 + uVar21;
        uVar18 = (ulong)(param_5 - 1);
        uVar19 = (ulong)(param_4 >> 4) * 0x20 + param_3;
        if ((int)uVar13 < (int)param_4) {
          uVar13 = param_4;
        }
        uVar26 = (ulong)(~(param_4 & 0xfffffff0) + uVar13);
        uVar15 = lVar23 * uVar18 + uVar19 + 2 + uVar26 * 2;
        lVar31 = lVar30 * uVar18 + uVar14;
        lVar24 = uVar18 * lVar25 + uVar33;
        uVar13 = (param_4 & 0x7ffffff0) + 1;
        if ((int)uVar13 < (int)param_4) {
          uVar13 = param_4;
        }
        uVar13 = ~(param_4 & 0x7ffffff0) + uVar13;
        uVar18 = (ulong)uVar13 + 1;
        iVar27 = 0;
        bVar37 = uVar14 < uVar15;
        bVar38 = uVar33 < uVar15;
        lVar22 = param_2 + 0x20 + uVar21;
        lVar32 = param_1 + 0x20 + uVar21;
        uVar15 = (ulong)((param_4 >> 4) << 5);
        lVar20 = param_3 + 0x40 + uVar15;
        lVar36 = uVar15 + param_3;
        uVar15 = uVar18 & 0xffffffffffffffc0;
        do {
          if ((((uint)param_1 | (uint)param_2 | (uint)param_3) & 0xf) == 0) {
            uVar16 = 0;
            do {
              auVar40 = *(undefined1 (*) [16])(param_1 + uVar16);
              auVar56._16_48_ = in_ZMM0._16_48_;
              lVar2 = param_1 + uVar16;
              auVar60 = *(undefined1 (*) [16])(param_2 + uVar16);
              auVar56._0_15_ = auVar40._0_15_;
              auVar56[0xf] = auVar60[7];
              auVar55._15_49_ = auVar56._15_49_;
              auVar55._0_14_ = auVar40._0_14_;
              auVar55[0xe] = auVar40[7];
              auVar54._14_50_ = auVar55._14_50_;
              auVar54._0_13_ = auVar40._0_13_;
              auVar54[0xd] = auVar60[6];
              auVar53._13_51_ = auVar54._13_51_;
              auVar53._0_12_ = auVar40._0_12_;
              auVar53[0xc] = auVar40[6];
              auVar52._12_52_ = auVar53._12_52_;
              auVar52._0_11_ = auVar40._0_11_;
              auVar52[0xb] = auVar60[5];
              auVar51._11_53_ = auVar52._11_53_;
              auVar51._0_10_ = auVar40._0_10_;
              auVar51[10] = auVar40[5];
              auVar50._10_54_ = auVar51._10_54_;
              auVar50._0_9_ = auVar40._0_9_;
              auVar50[9] = auVar60[4];
              auVar49._9_55_ = auVar50._9_55_;
              auVar49._0_8_ = auVar40._0_8_;
              auVar49[8] = auVar40[4];
              in_ZMM0._8_56_ = auVar49._8_56_;
              in_ZMM0[7] = auVar60[3];
              in_ZMM0[6] = auVar40[3];
              in_ZMM0[5] = auVar60[2];
              in_ZMM0[4] = auVar40[2];
              in_ZMM0[3] = auVar60[1];
              in_ZMM0[2] = auVar40[1];
              in_ZMM0[0] = auVar40[0];
              in_ZMM0[1] = auVar60[0];
              auVar58[1] = auVar60[8];
              auVar58[0] = *(undefined1 *)(lVar2 + 8);
              auVar58[2] = *(undefined1 *)(lVar2 + 9);
              auVar58[3] = auVar60[9];
              auVar58[4] = *(undefined1 *)(lVar2 + 10);
              auVar58[5] = auVar60[10];
              auVar58[6] = *(undefined1 *)(lVar2 + 0xb);
              auVar58[7] = auVar60[0xb];
              auVar58[8] = *(undefined1 *)(lVar2 + 0xc);
              auVar58[9] = auVar60[0xc];
              auVar58[10] = *(undefined1 *)(lVar2 + 0xd);
              auVar58[0xb] = auVar60[0xd];
              auVar58[0xc] = *(undefined1 *)(lVar2 + 0xe);
              auVar58[0xd] = auVar60[0xe];
              auVar58[0xe] = *(undefined1 *)(lVar2 + 0xf);
              auVar58[0xf] = auVar60[0xf];
              *(undefined1 (*) [16])(param_3 + uVar16 * 2) = in_ZMM0._0_16_;
              *(undefined1 (*) [16])(param_3 + 0x10 + uVar16 * 2) = auVar58;
              uVar16 = uVar16 + 0x10;
            } while (uVar16 < uVar1);
          }
          else {
            uVar16 = 0;
            do {
              uVar3 = *(undefined8 *)(param_1 + uVar16);
              uVar4 = *(undefined8 *)(param_1 + 8 + uVar16);
              uVar5 = *(undefined8 *)(param_2 + uVar16);
              uVar6 = *(undefined8 *)(param_2 + 8 + uVar16);
              *(ulong *)(param_3 + uVar16 * 2) =
                   CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar5 >> 0x18
                                                                               ),(char)((ulong)uVar3
                                                                                       >> 0x18)),
                                                                (char)((ulong)uVar5 >> 0x10)),
                                                       (char)((ulong)uVar3 >> 0x10)),
                                              (char)((ulong)uVar5 >> 8)),(char)((ulong)uVar3 >> 8)),
                            CONCAT11((char)uVar5,(char)uVar3));
              *(ulong *)(param_3 + 8 + uVar16 * 2) =
                   CONCAT17((char)((ulong)uVar5 >> 0x38),
                            CONCAT16((char)((ulong)uVar3 >> 0x38),
                                     CONCAT15((char)((ulong)uVar5 >> 0x30),
                                              CONCAT14((char)((ulong)uVar3 >> 0x30),
                                                       CONCAT13((char)((ulong)uVar5 >> 0x28),
                                                                CONCAT12((char)((ulong)uVar3 >> 0x28
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar5 >> 0x20),(char)((ulong)uVar3 >> 0x20))
                                                  ))))));
              *(ulong *)(param_3 + 0x10 + uVar16 * 2) =
                   CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11((char)((ulong)uVar6 >> 0x18
                                                                               ),(char)((ulong)uVar4
                                                                                       >> 0x18)),
                                                                (char)((ulong)uVar6 >> 0x10)),
                                                       (char)((ulong)uVar4 >> 0x10)),
                                              (char)((ulong)uVar6 >> 8)),(char)((ulong)uVar4 >> 8)),
                            CONCAT11((char)uVar6,(char)uVar4));
              *(ulong *)(param_3 + 0x18 + uVar16 * 2) =
                   CONCAT17((char)((ulong)uVar6 >> 0x38),
                            CONCAT16((char)((ulong)uVar4 >> 0x38),
                                     CONCAT15((char)((ulong)uVar6 >> 0x30),
                                              CONCAT14((char)((ulong)uVar4 >> 0x30),
                                                       CONCAT13((char)((ulong)uVar6 >> 0x28),
                                                                CONCAT12((char)((ulong)uVar4 >> 0x28
                                                                               ),CONCAT11((char)((
                                                  ulong)uVar6 >> 0x20),(char)((ulong)uVar4 >> 0x20))
                                                  ))))));
              uVar16 = uVar16 + 0x10;
            } while (uVar16 < uVar1);
          }
          uVar16 = uVar21;
          if (uVar13 < 7 ||
              (((int)(param_7 | param_8) < 0 || bVar38 && uVar19 < uVar26 + 1 + lVar24) ||
              ((int)(param_6 | param_8) < 0 || bVar37 && uVar19 < uVar26 + 1 + lVar31))) {
code_r0x0045ba80:
            do {
              *(undefined1 *)(param_3 + uVar16 * 2) = *(undefined1 *)(param_1 + uVar16);
              *(undefined1 *)(param_3 + 1 + uVar16 * 2) = *(undefined1 *)(param_2 + uVar16);
              uVar16 = uVar16 + 1;
            } while ((int)uVar16 < (int)param_4);
          }
          else if (uVar13 < 0x3f) {
            uVar34 = 0;
code_r0x0045ba40:
            do {
              auVar39._8_8_ = 0;
              auVar39._0_8_ = *(ulong *)(uVar14 + uVar34);
              auVar59._8_8_ = 0;
              auVar59._0_8_ = *(ulong *)(uVar33 + uVar34);
              auVar40 = vpunpcklbw_avx(auVar39,auVar59);
              in_ZMM0 = ZEXT1664(auVar40);
              *(undefined1 (*) [16])(lVar36 + uVar34 * 2) = auVar40;
              uVar34 = uVar34 + 8;
            } while ((uVar18 & 0xfffffffffffffff8) != uVar34);
            uVar16 = (uVar18 & 0x1fffffff8) + uVar21;
            if (uVar18 != (uVar18 & 0x1fffffff8)) goto code_r0x0045ba80;
          }
          else {
            uVar16 = 0;
            do {
              auVar7 = *(undefined1 (*) [32])(lVar32 + -0x20 + uVar16);
              auVar8 = *(undefined1 (*) [32])(lVar22 + -0x20 + uVar16);
              auVar9 = *(undefined1 (*) [32])(lVar32 + uVar16);
              auVar10 = *(undefined1 (*) [32])(lVar22 + uVar16);
              auVar11 = vpunpckhbw_avx2(auVar7,auVar8);
              auVar7 = vpunpcklbw_avx2(auVar7,auVar8);
              auVar12 = vperm2i128_avx2(auVar7,auVar11,0x20);
              auVar7 = vperm2i128_avx2(auVar7,auVar11,0x31);
              *(undefined1 (*) [32])(lVar20 + -0x20 + uVar16 * 2) = auVar7;
              auVar7 = vpunpckhbw_avx2(auVar9,auVar10);
              auVar8 = vpunpcklbw_avx2(auVar9,auVar10);
              *(undefined1 (*) [32])(lVar20 + -0x40 + uVar16 * 2) = auVar12;
              auVar9 = vperm2i128_avx2(auVar8,auVar7,0x20);
              auVar7 = vperm2i128_avx2(auVar8,auVar7,0x31);
              in_ZMM0 = ZEXT3264(auVar7);
              *(undefined1 (*) [32])(lVar20 + 0x20 + uVar16 * 2) = auVar7;
              *(undefined1 (*) [32])(lVar20 + uVar16 * 2) = auVar9;
              uVar16 = uVar16 + 0x40;
            } while (uVar15 != uVar16);
            if (uVar18 != uVar15) {
              uVar16 = uVar15 + uVar21;
              uVar34 = uVar15;
              if ((uVar18 & 0x38) == 0) goto code_r0x0045ba80;
              goto code_r0x0045ba40;
            }
          }
          iVar27 = iVar27 + 1;
          param_3 = param_3 + lVar23;
          param_1 = param_1 + lVar30;
          param_2 = param_2 + lVar25;
          lVar20 = lVar20 + lVar23;
          lVar22 = lVar22 + lVar25;
          lVar32 = lVar32 + lVar30;
          uVar33 = uVar33 + lVar25;
          lVar36 = lVar36 + lVar23;
          uVar14 = uVar14 + lVar30;
        } while (iVar27 != param_5);
      }
    }
  }
  return;
}

