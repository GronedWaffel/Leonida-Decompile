/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuvPlanartouyvy_c(ulong param_1,ulong param_2,ulong param_3,ulong param_4,int param_5,
                      uint param_6,uint param_7,int param_8,uint param_9,int param_10)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 *puVar16;
  ulong uVar17;
  int iVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  uint uVar22;
  int iVar23;
  ulong uVar24;
  ulong uVar25;
  uint uVar26;
  long lVar27;
  uint uVar28;
  long lVar29;
  long lVar30;
  uint uVar31;
  uint uVar32;
  undefined1 *puVar33;
  uint uVar34;
  uint uVar35;
  long lVar36;
  bool bVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  ulong uVar37;
  
  uVar13 = _UNK_005b1a20;
  uVar12 = _UNK_005b0f60;
  uVar11 = _UNK_005b0d50;
  uVar10 = _UNK_005b0c90;
  uVar9 = _UNK_005b0b60;
  uVar32 = _UNK_005b0060;
  if (0 < (int)param_6) {
    lVar20 = (long)param_8;
    lVar30 = (long)(int)param_9;
    uVar31 = param_5 >> 1;
    uVar22 = uVar31 & 0xfffffffe;
    uVar28 = -param_10;
    lVar36 = (long)(int)uVar22;
    lVar29 = (long)(int)param_7;
    if ((int)uVar31 < 2) {
      if ((int)(uVar22 * 2) < param_5) {
        uVar32 = 0;
        do {
          puVar16 = (undefined1 *)(param_3 + lVar36);
          puVar33 = (undefined1 *)(lVar36 + param_2);
          lVar21 = lVar36 * 2;
          do {
            iVar18 = (int)lVar21;
            iVar23 = iVar18 + 1;
            if (param_5 <= iVar18 + 1) {
              iVar23 = iVar18;
            }
            *(undefined1 *)(param_4 + 1 + lVar21 * 2) = *(undefined1 *)(param_1 + (long)iVar18);
            *(undefined1 *)(param_4 + 3 + lVar21 * 2) = *(undefined1 *)(param_1 + (long)iVar23);
            uVar4 = *puVar33;
            puVar33 = puVar33 + 1;
            *(undefined1 *)(param_4 + lVar21 * 2) = uVar4;
            uVar4 = *puVar16;
            puVar16 = puVar16 + 1;
            *(undefined1 *)(param_4 + 2 + lVar21 * 2) = uVar4;
            lVar21 = lVar21 + 2;
          } while (lVar21 < param_5);
          lVar21 = 0;
          if ((uVar32 | uVar28) == 0xffffffff) {
            lVar21 = lVar20;
          }
          param_1 = param_1 + lVar29;
          param_4 = param_4 + lVar30;
          uVar32 = uVar32 + 1;
          param_3 = param_3 + lVar21;
          param_2 = param_2 + lVar21;
        } while (uVar32 != param_6);
      }
    }
    else {
      uVar31 = uVar31 - 2;
      uVar26 = uVar31 >> 1;
      lVar21 = (ulong)(uVar31 & 0xfffffffe) + 2;
      uVar34 = uVar26 + 1;
      uVar1 = lVar30 * (ulong)(param_6 - 1) + param_4 + 8 + (ulong)uVar26 * 8;
      uVar2 = (ulong)(param_6 - 1) * lVar29 + param_1 + 4 + (ulong)uVar26 * 4;
      if ((int)(uVar22 * 2) < param_5) {
        bVar38 = param_1 < uVar1;
        uVar35 = uVar34 & 0xfffffffc;
        uVar37 = (ulong)uVar35;
        uVar26 = 0;
        uVar14 = param_4;
        do {
          uVar15 = param_3;
          uVar17 = param_2;
          uVar19 = param_1;
          uVar25 = uVar14;
          iVar23 = 0;
          if (uVar31 < 6) {
code_r0x00452f4a:
            lVar27 = 0;
            do {
              *(ulong *)(uVar25 + lVar27 * 4) =
                   CONCAT17(*(undefined1 *)(uVar19 + 3 + lVar27 * 2),
                            CONCAT16(*(undefined1 *)(uVar15 + 1 + lVar27),
                                     CONCAT15(*(undefined1 *)(uVar19 + 2 + lVar27 * 2),
                                              CONCAT14(*(undefined1 *)(uVar17 + 1 + lVar27),
                                                       CONCAT13(*(undefined1 *)
                                                                 (uVar19 + 1 + lVar27 * 2),
                                                                CONCAT12(*(undefined1 *)
                                                                          (uVar15 + lVar27),
                                                                         CONCAT11(*(undefined1 *)
                                                                                   (uVar19 + lVar27 
                                                  * 2),*(undefined1 *)(uVar17 + lVar27))))))));
              lVar27 = lVar27 + 2;
            } while (iVar23 + (int)lVar27 < (int)uVar22);
          }
          else {
            iVar23 = 0;
            if ((param_4 < lVar21 + param_3 && param_3 < uVar1) ||
               (param_4 < param_2 + lVar21 && param_2 < uVar1 ||
                (((int)(param_7 | param_9) < 0 || (int)param_9 < 0) || bVar38 && param_4 < uVar2)))
            goto code_r0x00452f4a;
            uVar24 = 0;
            uVar25 = uVar14 + uVar37 * 8;
            uVar15 = param_3 + uVar37 * 2;
            uVar17 = uVar37 * 2 + param_2;
            uVar19 = uVar37 * 4 + param_1;
            do {
              auVar3 = *(undefined1 (*) [16])(param_1 + uVar24 * 4);
              auVar44 = vpshufb_avx(auVar3,ZEXT416(uVar12));
              auVar39._8_8_ = 0;
              auVar39._0_8_ = *(ulong *)(param_2 + uVar24 * 2);
              auVar43 = vpshufb_avx(auVar39,ZEXT416(uVar11));
              auVar40 = vpshufb_avx(auVar39,ZEXT416(uVar10));
              auVar39 = vpshufb_avx(auVar3,ZEXT416(uVar13));
              auVar5 = vpshufb_avx(auVar3,ZEXT416(uVar9));
              auVar3 = vpshufb_avx(auVar3,ZEXT416(uVar32));
              auVar41 = vpmovzxbq_avx2(auVar44);
              auVar46 = vpmovzxbq_avx2(auVar43);
              auVar6 = vpmovzxbq_avx2(auVar39);
              auVar7 = vpmovzxbq_avx2(auVar40);
              auVar42 = vpmovzxbq_avx2(auVar5);
              auVar8 = vpmovzxbq_avx2(auVar3);
              auVar45 = vpsllq_avx2(auVar41,8);
              auVar47 = vpsllq_avx2(auVar6,0x18);
              auVar48 = vpsllq_avx2(auVar42,0x28);
              auVar41 = vpsllq_avx2(auVar7,0x20);
              auVar42 = vpsllq_avx2(auVar8,0x38);
              auVar6 = vpor_avx2(auVar45,auVar46);
              auVar7 = vpor_avx2(auVar48,auVar41);
              auVar43._8_8_ = 0;
              auVar43._0_8_ = *(ulong *)(param_3 + uVar24 * 2);
              auVar3 = vpshufb_avx(auVar43,ZEXT416(uVar11));
              auVar44 = vpshufb_avx(auVar43,ZEXT416(uVar10));
              auVar41 = vpmovzxbq_avx2(auVar3);
              auVar46 = vpmovzxbq_avx2(auVar44);
              auVar41 = vpsllq_avx2(auVar41,0x10);
              auVar46 = vpsllq_avx2(auVar46,0x30);
              auVar41 = vpor_avx2(auVar41,auVar47);
              auVar46 = vpor_avx2(auVar46,auVar7);
              auVar41 = vpor_avx2(auVar41,auVar6);
              auVar41 = vpor_avx2(auVar41,auVar46);
              auVar41 = vpor_avx2(auVar42,auVar41);
              *(undefined1 (*) [32])(uVar14 + uVar24 * 8) = auVar41;
              uVar24 = uVar24 + 4;
            } while (uVar37 != uVar24);
            iVar23 = uVar35 * 2;
            if (uVar35 != uVar34) goto code_r0x00452f4a;
          }
          puVar16 = (undefined1 *)(param_3 + lVar36);
          puVar33 = (undefined1 *)(param_2 + lVar36);
          lVar27 = lVar36 * 2;
          do {
            iVar18 = (int)lVar27;
            iVar23 = iVar18 + 1;
            if (param_5 <= iVar18 + 1) {
              iVar23 = iVar18;
            }
            *(undefined1 *)(uVar14 + 1 + lVar27 * 2) = *(undefined1 *)(param_1 + (long)iVar18);
            *(undefined1 *)(uVar14 + 3 + lVar27 * 2) = *(undefined1 *)(param_1 + (long)iVar23);
            uVar4 = *puVar33;
            puVar33 = puVar33 + 1;
            *(undefined1 *)(uVar14 + lVar27 * 2) = uVar4;
            uVar4 = *puVar16;
            puVar16 = puVar16 + 1;
            *(undefined1 *)(uVar14 + 2 + lVar27 * 2) = uVar4;
            lVar27 = lVar27 + 2;
          } while (lVar27 < param_5);
          lVar27 = 0;
          if ((uVar26 | uVar28) == 0xffffffff) {
            lVar27 = lVar20;
          }
          param_1 = param_1 + lVar29;
          uVar14 = uVar14 + lVar30;
          uVar26 = uVar26 + 1;
          param_3 = param_3 + lVar27;
          param_2 = param_2 + lVar27;
        } while (uVar26 != param_6);
      }
      else {
        bVar38 = param_1 < uVar1;
        uVar35 = uVar34 & 0xfffffffc;
        uVar37 = (ulong)uVar35;
        uVar26 = 0;
        uVar14 = param_4;
        do {
          iVar23 = 0;
          uVar15 = param_3;
          uVar17 = param_2;
          uVar19 = param_1;
          uVar25 = uVar14;
          if (uVar31 < 6) {
code_r0x004533ae:
            lVar36 = 0;
            do {
              *(ulong *)(uVar25 + lVar36 * 4) =
                   CONCAT17(*(undefined1 *)(uVar19 + 3 + lVar36 * 2),
                            CONCAT16(*(undefined1 *)(uVar15 + 1 + lVar36),
                                     CONCAT15(*(undefined1 *)(uVar19 + 2 + lVar36 * 2),
                                              CONCAT14(*(undefined1 *)(uVar17 + 1 + lVar36),
                                                       CONCAT13(*(undefined1 *)
                                                                 (uVar19 + 1 + lVar36 * 2),
                                                                CONCAT12(*(undefined1 *)
                                                                          (uVar15 + lVar36),
                                                                         CONCAT11(*(undefined1 *)
                                                                                   (uVar19 + lVar36 
                                                  * 2),*(undefined1 *)(uVar17 + lVar36))))))));
              lVar36 = lVar36 + 2;
            } while (iVar23 + (int)lVar36 < (int)uVar22);
          }
          else {
            if ((param_4 < lVar21 + param_3 && param_3 < uVar1) ||
               (param_4 < param_2 + lVar21 && param_2 < uVar1 ||
                (((int)(param_7 | param_9) < 0 || (int)param_9 < 0) || bVar38 && param_4 < uVar2)))
            goto code_r0x004533ae;
            uVar24 = 0;
            uVar25 = uVar14 + uVar37 * 8;
            uVar15 = param_3 + uVar37 * 2;
            uVar17 = uVar37 * 2 + param_2;
            uVar19 = uVar37 * 4 + param_1;
            do {
              auVar3 = *(undefined1 (*) [16])(param_1 + uVar24 * 4);
              auVar44 = vpshufb_avx(auVar3,ZEXT416(uVar12));
              auVar40._8_8_ = 0;
              auVar40._0_8_ = *(ulong *)(param_2 + uVar24 * 2);
              auVar43 = vpshufb_avx(auVar40,ZEXT416(uVar11));
              auVar40 = vpshufb_avx(auVar40,ZEXT416(uVar10));
              auVar39 = vpshufb_avx(auVar3,ZEXT416(uVar13));
              auVar5 = vpshufb_avx(auVar3,ZEXT416(uVar9));
              auVar3 = vpshufb_avx(auVar3,ZEXT416(uVar32));
              auVar41 = vpmovzxbq_avx2(auVar44);
              auVar46 = vpmovzxbq_avx2(auVar43);
              auVar6 = vpmovzxbq_avx2(auVar39);
              auVar7 = vpmovzxbq_avx2(auVar40);
              auVar42 = vpmovzxbq_avx2(auVar5);
              auVar8 = vpmovzxbq_avx2(auVar3);
              auVar45 = vpsllq_avx2(auVar41,8);
              auVar47 = vpsllq_avx2(auVar6,0x18);
              auVar48 = vpsllq_avx2(auVar42,0x28);
              auVar41 = vpsllq_avx2(auVar7,0x20);
              auVar42 = vpsllq_avx2(auVar8,0x38);
              auVar6 = vpor_avx2(auVar45,auVar46);
              auVar7 = vpor_avx2(auVar48,auVar41);
              auVar44._8_8_ = 0;
              auVar44._0_8_ = *(ulong *)(param_3 + uVar24 * 2);
              auVar3 = vpshufb_avx(auVar44,ZEXT416(uVar11));
              auVar44 = vpshufb_avx(auVar44,ZEXT416(uVar10));
              auVar41 = vpmovzxbq_avx2(auVar3);
              auVar46 = vpmovzxbq_avx2(auVar44);
              auVar41 = vpsllq_avx2(auVar41,0x10);
              auVar46 = vpsllq_avx2(auVar46,0x30);
              auVar41 = vpor_avx2(auVar41,auVar47);
              auVar46 = vpor_avx2(auVar46,auVar7);
              auVar41 = vpor_avx2(auVar41,auVar6);
              auVar41 = vpor_avx2(auVar41,auVar46);
              auVar41 = vpor_avx2(auVar42,auVar41);
              *(undefined1 (*) [32])(uVar14 + uVar24 * 8) = auVar41;
              uVar24 = uVar24 + 4;
            } while (uVar37 != uVar24);
            iVar23 = uVar35 * 2;
            if (uVar35 != uVar34) goto code_r0x004533ae;
          }
          lVar36 = 0;
          if ((uVar26 | uVar28) == 0xffffffff) {
            lVar36 = lVar20;
          }
          param_1 = param_1 + lVar29;
          uVar14 = uVar14 + lVar30;
          uVar26 = uVar26 + 1;
          param_3 = param_3 + lVar36;
          param_2 = param_2 + lVar36;
        } while (uVar26 != param_6);
      }
    }
  }
  return;
}

