/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb15to32_mmxext(ulong *param_1,char *param_2,int param_3)

{
  ulong *puVar1;
  ulong uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [32];
  undefined2 uVar21;
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  ulong uVar25;
  uint uVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  ulong uVar30;
  ulong *puVar31;
  ulong uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined2 uVar36;
  undefined1 auVar37 [32];
  undefined1 in_ZMM4 [64];
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [32];
  undefined1 auVar45 [16];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  
  lVar29 = (long)(param_3 / 2);
  puVar1 = (ulong *)((long)param_1 + lVar29 * 2);
  puVar31 = param_1;
  auVar22 = _UNK_005e3040;
  auVar23 = _UNK_005e2a20;
  auVar24 = _UNK_005e2640;
  if (7 < param_3) {
    do {
      uVar33 = pmulhw((*puVar31 & mask15b) << 5,mul15_mid);
      uVar34 = pmulhw(*puVar31 & mask15g,mul15_mid);
      uVar35 = pmulhw(*puVar31 & mask15r,mul15_hi);
      sVar4 = (short)uVar33;
      sVar7 = (short)((ulong)uVar33 >> 0x10);
      sVar10 = (short)((ulong)uVar33 >> 0x20);
      sVar13 = (short)((ulong)uVar33 >> 0x30);
      sVar5 = (short)uVar34;
      sVar8 = (short)((ulong)uVar34 >> 0x10);
      sVar11 = (short)((ulong)uVar34 >> 0x20);
      sVar14 = (short)((ulong)uVar34 >> 0x30);
      sVar6 = (short)uVar35;
      sVar9 = (short)((ulong)uVar35 >> 0x10);
      sVar12 = (short)((ulong)uVar35 >> 0x20);
      sVar15 = (short)((ulong)uVar35 >> 0x30);
      uVar21 = CONCAT11((0 < sVar14) * (sVar14 < 0x100) * (char)((ulong)uVar34 >> 0x30) -
                        (0xff < sVar14),
                        (0 < sVar13) * (sVar13 < 0x100) * (char)((ulong)uVar33 >> 0x30) -
                        (0xff < sVar13));
      uVar36 = (undefined2)
               (CONCAT17(0xff,(uint7)(byte)((0 < sVar15) * (sVar15 < 0x100) *
                                            (char)((ulong)uVar35 >> 0x30) - (0xff < sVar15)) << 0x30
                        ) >> 0x30);
      *(ulong *)param_2 =
           CONCAT44(CONCAT22((short)CONCAT51(0xff,(0 < sVar9) * (sVar9 < 0x100) *
                                                  (char)((ulong)uVar35 >> 0x10) - (0xff < sVar9)),
                             CONCAT11((0 < sVar8) * (sVar8 < 0x100) * (char)((ulong)uVar34 >> 0x10)
                                      - (0xff < sVar8),
                                      (0 < sVar7) * (sVar7 < 0x100) * (char)((ulong)uVar33 >> 0x10)
                                      - (0xff < sVar7))),
                    CONCAT22(CONCAT11(0xff,(0 < sVar6) * (sVar6 < 0x100) * (char)uVar35 -
                                           (0xff < sVar6)),
                             CONCAT11((0 < sVar5) * (sVar5 < 0x100) * (char)uVar34 - (0xff < sVar5),
                                      (0 < sVar4) * (sVar4 < 0x100) * (char)uVar33 - (0xff < sVar4))
                            ));
      *(ulong *)(param_2 + 8) =
           CONCAT26(uVar36,CONCAT24(uVar21,CONCAT22((short)CONCAT31((int3)(CONCAT26(uVar36,
                                                  0xff0000000000) >> 0x28),
                                                  (0 < sVar12) * (sVar12 < 0x100) *
                                                  (char)((ulong)uVar35 >> 0x20) - (0xff < sVar12)),
                                                  (short)CONCAT31(CONCAT21(uVar21,(0 < sVar11) *
                                                                                  (sVar11 < 0x100) *
                                                                                  (char)((ulong)
                                                  uVar34 >> 0x20) - (0xff < sVar11)),
                                                  (0 < sVar10) * (sVar10 < 0x100) *
                                                  (char)((ulong)uVar33 >> 0x20) - (0xff < sVar10))))
                   );
      param_2 = param_2 + 0x10;
      puVar31 = puVar31 + 1;
      auVar22 = _UNK_005e3040;
      auVar23 = _UNK_005e2a20;
      auVar24 = _UNK_005e2640;
    } while (puVar31 < (ulong *)((long)param_1 + lVar29 * 2 + -6));
  }
  if (puVar1 <= puVar31) {
    _UNK_005e2640 = auVar24;
    _UNK_005e2a20 = auVar23;
    _UNK_005e3040 = auVar22;
    return;
  }
  uVar27 = (long)puVar31 + 2;
  uVar30 = lVar29 * 2 + (long)param_1;
  uVar28 = uVar27;
  if (uVar27 < uVar30) {
    uVar28 = uVar30;
  }
  uVar28 = uVar28 + ~(ulong)puVar31;
  _UNK_005e2640 = auVar24;
  _UNK_005e2a20 = auVar23;
  _UNK_005e3040 = auVar22;
  if (5 < uVar28) {
    if (uVar27 < uVar30) {
      uVar27 = uVar30;
    }
    if (((char *)((long)puVar31 + (~((long)puVar31 - uVar27) & 0xfffffffffffffffe) + 2) <= param_2)
       || (param_2 + (uVar27 + ~(ulong)puVar31 & 0xfffffffffffffffe) * 2 + 4 <= puVar31)) {
      uVar27 = (uVar28 >> 1) + 1;
      if (uVar28 < 0x1e) {
        uVar28 = 0;
      }
      else {
        auVar37._2_2_ = _UNK_00f1cc76;
        auVar37._0_2_ = _UNK_00f1cc76;
        auVar37._4_2_ = _UNK_00f1cc76;
        auVar37._6_2_ = _UNK_00f1cc76;
        auVar37._8_2_ = _UNK_00f1cc76;
        auVar37._10_2_ = _UNK_00f1cc76;
        auVar37._12_2_ = _UNK_00f1cc76;
        auVar37._14_2_ = _UNK_00f1cc76;
        auVar37._16_2_ = _UNK_00f1cc76;
        auVar37._18_2_ = _UNK_00f1cc76;
        auVar37._20_2_ = _UNK_00f1cc76;
        auVar37._22_2_ = _UNK_00f1cc76;
        auVar37._24_2_ = _UNK_00f1cc76;
        auVar37._26_2_ = _UNK_00f1cc76;
        auVar37._28_2_ = _UNK_00f1cc76;
        auVar37._30_2_ = _UNK_00f1cc76;
        uVar30 = 0;
        auVar17 = vpcmpeqd_avx(in_ZMM4._0_16_,in_ZMM4._0_16_);
        uVar28 = uVar27 & 0xfffffffffffffff0;
        do {
          auVar38 = *(undefined1 (*) [32])((long)puVar31 + uVar30 * 2);
          auVar20 = vpand_avx2(auVar38,auVar24);
          auVar40 = vpand_avx2(auVar38,auVar22);
          auVar39 = vpsllw_avx2(auVar38,3);
          auVar38 = vpsrlw_avx2(auVar38,2);
          auVar38 = vpand_avx2(auVar38,auVar23);
          auVar44 = vpsrlw_avx2(auVar20,2);
          auVar47 = vpsrlw_avx2(auVar40,7);
          auVar46 = vpsrlw_avx2(auVar40,0xc);
          auVar38 = vpor_avx2(auVar39,auVar38);
          auVar40 = vpsrlw_avx2(auVar20,7);
          auVar20 = vpor_avx2(auVar47,auVar46);
          auVar38 = vpand_avx2(auVar38,auVar37);
          auVar40 = vpor_avx2(auVar44,auVar40);
          auVar38 = vpackuswb_avx2(auVar38,auVar40);
          auVar16 = vpackuswb_avx(auVar20._0_16_,auVar20._16_16_);
          auVar38 = vpermq_avx2(auVar38,0xd8);
          auVar18 = vpunpckhbw_avx(auVar16,auVar17);
          auVar43 = vpunpcklbw_avx(auVar38._0_16_,auVar38._16_16_);
          auVar19 = vpunpckhbw_avx(auVar38._0_16_,auVar38._16_16_);
          auVar16 = vpunpcklbw_avx(auVar16,auVar17);
          auVar41 = vpunpcklwd_avx(auVar43,auVar16);
          auVar42 = vpunpcklwd_avx(auVar19,auVar18);
          auVar16 = vpunpckhwd_avx(auVar43,auVar16);
          auVar18 = vpunpckhwd_avx(auVar19,auVar18);
          *(undefined1 (*) [16])(param_2 + uVar30 * 4 + 0x30) = auVar18;
          *(undefined1 (*) [16])(param_2 + uVar30 * 4 + 0x20) = auVar42;
          *(undefined1 (*) [16])(param_2 + uVar30 * 4 + 0x10) = auVar16;
          *(undefined1 (*) [16])(param_2 + uVar30 * 4) = auVar41;
          uVar30 = uVar30 + 0x10;
        } while (uVar28 != uVar30);
        if (uVar27 == uVar28) {
          return;
        }
        if ((uVar27 & 0xc) == 0) {
          param_2 = param_2 + uVar28 * 4;
          puVar31 = (ulong *)((long)puVar31 + uVar28 * 2);
          goto code_r0x0045d2d0;
        }
      }
      uVar25 = _UNK_005b2060;
      auVar19 = _UNK_005b1900;
      auVar18 = _UNK_005b0f20;
      uVar30 = _UNK_005b09a0;
      auVar16 = _UNK_005b07e0;
      auVar17 = _UNK_005b0200;
      uVar32 = uVar27 & 0xfffffffffffffffc;
      do {
        uVar2 = *(ulong *)((long)puVar31 + uVar28 * 2);
        auVar43._8_8_ = 0;
        auVar43._0_8_ = uVar2;
        auVar42 = vpsrlw_avx(auVar43,2);
        auVar41 = vpsllw_avx(auVar43,3);
        auVar43 = vpand_avx(auVar42,auVar18);
        auVar42 = vpor_avx(auVar43,auVar41);
        auVar45._8_8_ = 0;
        auVar45._0_8_ = uVar2;
        auVar43 = vpand_avx(auVar45,auVar17);
        auVar41 = vpand_avx(auVar45,auVar16);
        auVar45 = vpsrlw_avx(auVar43,2);
        auVar43 = vpsrlw_avx(auVar43,7);
        auVar43 = vpor_avx(auVar45,auVar43);
        auVar45 = vpsrlw_avx(auVar41,7);
        auVar41 = vpsrlw_avx(auVar41,0xc);
        auVar41 = vpor_avx(auVar45,auVar41);
        auVar42 = vpunpcklqdq_avx(auVar42,auVar43);
        auVar43 = vpackuswb_avx(auVar41,auVar41);
        auVar41._8_8_ = 0;
        auVar41._0_8_ = uVar25;
        auVar41 = vpshufb_avx(auVar42,auVar41);
        auVar43 = vpshufb_avx(auVar43,auVar19);
        auVar43 = vpinsrb_avx(auVar43,0xff,4);
        auVar43 = vpinsrb_avx(auVar43,0xff,5);
        auVar43 = vpinsrb_avx(auVar43,0xff,6);
        auVar43 = vpinsrb_avx(auVar43,0xff,7);
        auVar42._8_8_ = 0;
        auVar42._0_8_ = uVar30;
        auVar43 = vpshufb_avx(auVar43,auVar42);
        auVar43 = vpunpcklwd_avx(auVar41,auVar43);
        *(undefined1 (*) [16])(param_2 + uVar28 * 4) = auVar43;
        uVar28 = uVar28 + 4;
      } while (uVar32 != uVar28);
      param_2 = param_2 + uVar32 * 4;
      puVar31 = (ulong *)((long)puVar31 + uVar32 * 2);
      if (uVar27 == uVar32) {
        return;
      }
    }
  }
code_r0x0045d2d0:
  do {
    uVar3 = (ushort)*puVar31;
    puVar31 = (ulong *)((long)puVar31 + 2);
    *param_2 = (char)((uVar3 & 0x1c) >> 2) + (char)uVar3 * '\b';
    uVar26 = uVar3 & 0x3e0;
    param_2[1] = (byte)(uVar26 >> 7) | (byte)(uVar26 >> 2);
    param_2[2] = (byte)((uVar3 & 0x7c00) >> 0xc) | (byte)((uVar3 & 0x7c00) >> 7);
    param_2[3] = -1;
    param_2 = param_2 + 4;
  } while (puVar31 < puVar1);
  return;
}

