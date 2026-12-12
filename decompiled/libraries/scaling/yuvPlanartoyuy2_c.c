/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuvPlanartoyuy2_c(ulong param_1,ulong param_2,ulong param_3,ulong param_4,int param_5,
                      uint param_6,uint param_7,int param_8,uint param_9,int param_10)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined1 *puVar20;
  uint uVar21;
  undefined1 *puVar22;
  ulong uVar23;
  ulong uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  long lVar28;
  ulong uVar29;
  int iVar30;
  ulong uVar31;
  uint uVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  uint uVar36;
  uint uVar37;
  bool bVar38;
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [32];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [32];
  
  uVar13 = _UNK_005b1a20;
  uVar12 = _UNK_005b0f60;
  uVar11 = _UNK_005b0d50;
  uVar10 = _UNK_005b0c90;
  uVar9 = _UNK_005b0b60;
  uVar37 = _UNK_005b0060;
  if (0 < (int)param_6) {
    lVar35 = (long)(int)param_9;
    uVar25 = -param_10;
    lVar34 = (long)(int)param_7;
    uVar21 = param_5 >> 1;
    lVar28 = (long)param_8;
    uVar36 = uVar21 & 0xfffffffe;
    lVar15 = (long)(int)uVar36;
    if ((int)uVar21 < 2) {
      if ((int)(uVar36 * 2) < param_5) {
        uVar37 = 0;
        do {
          puVar20 = (undefined1 *)(param_3 + lVar15);
          puVar22 = (undefined1 *)(lVar15 + param_2);
          lVar16 = lVar15 * 2;
          do {
            iVar26 = (int)lVar16;
            iVar30 = iVar26 + 1;
            if (param_5 <= iVar26 + 1) {
              iVar30 = iVar26;
            }
            *(undefined1 *)(param_4 + lVar16 * 2) = *(undefined1 *)(param_1 + (long)iVar26);
            *(undefined1 *)(param_4 + 2 + lVar16 * 2) = *(undefined1 *)(param_1 + (long)iVar30);
            uVar4 = *puVar22;
            puVar22 = puVar22 + 1;
            *(undefined1 *)(param_4 + 1 + lVar16 * 2) = uVar4;
            uVar4 = *puVar20;
            puVar20 = puVar20 + 1;
            *(undefined1 *)(param_4 + 3 + lVar16 * 2) = uVar4;
            lVar16 = lVar16 + 2;
          } while (lVar16 < param_5);
          lVar16 = 0;
          if ((uVar37 | uVar25) == 0xffffffff) {
            lVar16 = lVar28;
          }
          param_1 = param_1 + lVar34;
          param_4 = param_4 + lVar35;
          uVar37 = uVar37 + 1;
          param_3 = param_3 + lVar16;
          param_2 = param_2 + lVar16;
        } while (uVar37 != param_6);
      }
    }
    else {
      uVar21 = uVar21 - 2;
      uVar32 = uVar21 >> 1;
      lVar16 = (ulong)(uVar21 & 0xfffffffe) + 2;
      uVar14 = uVar32 + 1;
      uVar1 = lVar35 * (ulong)(param_6 - 1) + param_4 + 8 + (ulong)uVar32 * 8;
      uVar2 = (ulong)(param_6 - 1) * lVar34 + param_1 + 4 + (ulong)uVar32 * 4;
      if ((int)(uVar36 * 2) < param_5) {
        bVar38 = param_1 < uVar1;
        uVar32 = uVar14 & 0xfffffffc;
        uVar17 = (ulong)uVar32;
        uVar27 = 0;
        uVar18 = param_4;
        do {
          uVar19 = param_3;
          uVar23 = param_2;
          uVar29 = param_1;
          uVar24 = uVar18;
          iVar30 = 0;
          if (uVar21 < 6) {
code_r0x00452757:
            lVar33 = 0;
            do {
              *(ulong *)(uVar24 + lVar33 * 4) =
                   CONCAT17(*(undefined1 *)(uVar19 + 1 + lVar33),
                            CONCAT16(*(undefined1 *)(uVar29 + 3 + lVar33 * 2),
                                     CONCAT15(*(undefined1 *)(uVar23 + 1 + lVar33),
                                              CONCAT14(*(undefined1 *)(uVar29 + 2 + lVar33 * 2),
                                                       CONCAT13(*(undefined1 *)(uVar19 + lVar33),
                                                                CONCAT12(*(undefined1 *)
                                                                          (uVar29 + 1 + lVar33 * 2),
                                                                         CONCAT11(*(undefined1 *)
                                                                                   (uVar23 + lVar33)
                                                                                  ,*(undefined1 *)
                                                                                    (uVar29 + lVar33
                                                                                              * 2)))
                                                               )))));
              lVar33 = lVar33 + 2;
            } while (iVar30 + (int)lVar33 < (int)uVar36);
          }
          else {
            iVar30 = 0;
            if ((param_4 < lVar16 + param_3 && param_3 < uVar1) ||
               (param_4 < param_2 + lVar16 && param_2 < uVar1 ||
                (((int)param_9 < 0 || (int)(param_7 | param_9) < 0) || bVar38 && param_4 < uVar2)))
            goto code_r0x00452757;
            uVar19 = param_3 + uVar17 * 2;
            uVar24 = uVar18 + uVar17 * 8;
            uVar23 = uVar17 * 2 + param_2;
            uVar29 = uVar17 * 4 + param_1;
            uVar31 = 0;
            do {
              auVar3 = *(undefined1 (*) [16])(param_1 + uVar31 * 4);
              auVar43._8_8_ = 0;
              auVar43._0_8_ = *(ulong *)(param_2 + uVar31 * 2);
              auVar47 = vpshufb_avx(auVar43,ZEXT416(uVar11));
              auVar46 = vpshufb_avx(auVar3,ZEXT416(uVar12));
              auVar5 = vpshufb_avx(auVar3,ZEXT416(uVar13));
              auVar6 = vpshufb_avx(auVar3,ZEXT416(uVar9));
              auVar44 = vpshufb_avx(auVar43,ZEXT416(uVar10));
              auVar3 = vpshufb_avx(auVar3,ZEXT416(uVar37));
              auVar42 = vpmovzxbq_avx2(auVar47);
              auVar41 = vpmovzxbq_avx2(auVar46);
              auVar7 = vpmovzxbq_avx2(auVar5);
              auVar39 = vpmovzxbq_avx2(auVar6);
              auVar45 = vpmovzxbq_avx2(auVar44);
              auVar8 = vpmovzxbq_avx2(auVar3);
              auVar48 = vpsllq_avx2(auVar42,8);
              auVar40 = vpsllq_avx2(auVar7,0x10);
              auVar45 = vpsllq_avx2(auVar45,0x28);
              auVar42 = vpsllq_avx2(auVar39,0x20);
              auVar39 = vpsllq_avx2(auVar8,0x30);
              auVar7 = vpor_avx2(auVar48,auVar41);
              auVar42 = vpor_avx2(auVar42,auVar45);
              auVar39 = vpor_avx2(auVar42,auVar39);
              auVar46._8_8_ = 0;
              auVar46._0_8_ = *(ulong *)(param_3 + uVar31 * 2);
              auVar3 = vpshufb_avx(auVar46,ZEXT416(uVar11));
              auVar47 = vpshufb_avx(auVar46,ZEXT416(uVar10));
              auVar42 = vpmovzxbq_avx2(auVar3);
              auVar41 = vpmovzxbq_avx2(auVar47);
              auVar42 = vpsllq_avx2(auVar42,0x18);
              auVar42 = vpor_avx2(auVar40,auVar42);
              auVar42 = vpor_avx2(auVar42,auVar7);
              auVar41 = vpsllq_avx2(auVar41,0x38);
              auVar42 = vpor_avx2(auVar42,auVar39);
              auVar42 = vpor_avx2(auVar41,auVar42);
              *(undefined1 (*) [32])(uVar18 + uVar31 * 8) = auVar42;
              uVar31 = uVar31 + 4;
            } while (uVar17 != uVar31);
            iVar30 = uVar32 * 2;
            if (uVar32 != uVar14) goto code_r0x00452757;
          }
          puVar20 = (undefined1 *)(param_3 + lVar15);
          puVar22 = (undefined1 *)(lVar15 + param_2);
          lVar33 = lVar15 * 2;
          do {
            iVar26 = (int)lVar33;
            iVar30 = iVar26 + 1;
            if (param_5 <= iVar26 + 1) {
              iVar30 = iVar26;
            }
            *(undefined1 *)(uVar18 + lVar33 * 2) = *(undefined1 *)(param_1 + (long)iVar26);
            *(undefined1 *)(uVar18 + 2 + lVar33 * 2) = *(undefined1 *)(param_1 + (long)iVar30);
            uVar4 = *puVar22;
            puVar22 = puVar22 + 1;
            *(undefined1 *)(uVar18 + 1 + lVar33 * 2) = uVar4;
            uVar4 = *puVar20;
            puVar20 = puVar20 + 1;
            *(undefined1 *)(uVar18 + 3 + lVar33 * 2) = uVar4;
            lVar33 = lVar33 + 2;
          } while (lVar33 < param_5);
          lVar33 = 0;
          if ((uVar27 | uVar25) == 0xffffffff) {
            lVar33 = lVar28;
          }
          param_1 = param_1 + lVar34;
          uVar18 = uVar18 + lVar35;
          uVar27 = uVar27 + 1;
          param_3 = param_3 + lVar33;
          param_2 = param_2 + lVar33;
        } while (uVar27 != param_6);
      }
      else {
        bVar38 = param_1 < uVar1;
        uVar32 = 0;
        uVar27 = uVar14 & 0xfffffffc;
        uVar17 = (ulong)uVar27;
        uVar18 = param_4;
        do {
          iVar30 = 0;
          uVar19 = param_3;
          uVar24 = param_2;
          uVar23 = param_1;
          uVar29 = uVar18;
          if (uVar21 < 6) {
code_r0x00452b89:
            lVar15 = 0;
            do {
              *(ulong *)(uVar29 + lVar15 * 4) =
                   CONCAT17(*(undefined1 *)(uVar19 + 1 + lVar15),
                            CONCAT16(*(undefined1 *)(uVar23 + 3 + lVar15 * 2),
                                     CONCAT15(*(undefined1 *)(uVar24 + 1 + lVar15),
                                              CONCAT14(*(undefined1 *)(uVar23 + 2 + lVar15 * 2),
                                                       CONCAT13(*(undefined1 *)(uVar19 + lVar15),
                                                                CONCAT12(*(undefined1 *)
                                                                          (uVar23 + 1 + lVar15 * 2),
                                                                         CONCAT11(*(undefined1 *)
                                                                                   (uVar24 + lVar15)
                                                                                  ,*(undefined1 *)
                                                                                    (uVar23 + lVar15
                                                                                              * 2)))
                                                               )))));
              lVar15 = lVar15 + 2;
            } while (iVar30 + (int)lVar15 < (int)uVar36);
          }
          else {
            if ((param_4 < lVar16 + param_3 && param_3 < uVar1) ||
               (param_4 < param_2 + lVar16 && param_2 < uVar1 ||
                (((int)param_9 < 0 || (int)(param_7 | param_9) < 0) || bVar38 && param_4 < uVar2)))
            goto code_r0x00452b89;
            uVar31 = 0;
            uVar23 = uVar17 * 4 + param_1;
            uVar29 = uVar17 * 8 + uVar18;
            uVar19 = param_3 + uVar17 * 2;
            uVar24 = uVar17 * 2 + param_2;
            do {
              auVar3 = *(undefined1 (*) [16])(param_1 + uVar31 * 4);
              auVar44._8_8_ = 0;
              auVar44._0_8_ = *(ulong *)(param_2 + uVar31 * 2);
              auVar47 = vpshufb_avx(auVar44,ZEXT416(uVar11));
              auVar46 = vpshufb_avx(auVar3,ZEXT416(uVar12));
              auVar5 = vpshufb_avx(auVar3,ZEXT416(uVar13));
              auVar6 = vpshufb_avx(auVar3,ZEXT416(uVar9));
              auVar44 = vpshufb_avx(auVar44,ZEXT416(uVar10));
              auVar3 = vpshufb_avx(auVar3,ZEXT416(uVar37));
              auVar42 = vpmovzxbq_avx2(auVar47);
              auVar41 = vpmovzxbq_avx2(auVar46);
              auVar7 = vpmovzxbq_avx2(auVar5);
              auVar39 = vpmovzxbq_avx2(auVar6);
              auVar45 = vpmovzxbq_avx2(auVar44);
              auVar8 = vpmovzxbq_avx2(auVar3);
              auVar48 = vpsllq_avx2(auVar42,8);
              auVar40 = vpsllq_avx2(auVar7,0x10);
              auVar45 = vpsllq_avx2(auVar45,0x28);
              auVar42 = vpsllq_avx2(auVar39,0x20);
              auVar39 = vpsllq_avx2(auVar8,0x30);
              auVar7 = vpor_avx2(auVar48,auVar41);
              auVar42 = vpor_avx2(auVar42,auVar45);
              auVar39 = vpor_avx2(auVar42,auVar39);
              auVar47._8_8_ = 0;
              auVar47._0_8_ = *(ulong *)(param_3 + uVar31 * 2);
              auVar3 = vpshufb_avx(auVar47,ZEXT416(uVar11));
              auVar47 = vpshufb_avx(auVar47,ZEXT416(uVar10));
              auVar42 = vpmovzxbq_avx2(auVar3);
              auVar41 = vpmovzxbq_avx2(auVar47);
              auVar42 = vpsllq_avx2(auVar42,0x18);
              auVar42 = vpor_avx2(auVar40,auVar42);
              auVar42 = vpor_avx2(auVar42,auVar7);
              auVar41 = vpsllq_avx2(auVar41,0x38);
              auVar42 = vpor_avx2(auVar42,auVar39);
              auVar42 = vpor_avx2(auVar41,auVar42);
              *(undefined1 (*) [32])(uVar18 + uVar31 * 8) = auVar42;
              uVar31 = uVar31 + 4;
            } while (uVar17 != uVar31);
            iVar30 = uVar27 * 2;
            if (uVar27 != uVar14) goto code_r0x00452b89;
          }
          lVar15 = 0;
          if ((uVar32 | uVar25) == 0xffffffff) {
            lVar15 = lVar28;
          }
          param_1 = param_1 + lVar34;
          uVar18 = uVar18 + lVar35;
          uVar32 = uVar32 + 1;
          param_3 = param_3 + lVar15;
          param_2 = param_2 + lVar15;
        } while (uVar32 != param_6);
      }
    }
  }
  return;
}

