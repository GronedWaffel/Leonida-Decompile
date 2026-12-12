/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mix8to2_s32(ulong *param_1,undefined1 (*param_2) [32],int *param_3,ulong param_4)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  long lVar30;
  ulong uVar31;
  long lVar32;
  ulong uVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [32];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [32];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [32];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [32];
  undefined1 auVar53 [16];
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  
  lVar30 = _UNK_005e4208;
  if (0 < (long)param_4) {
    uVar4 = *(ulong *)param_2[1];
    uVar5 = *param_1;
    uVar6 = param_1[1];
    lVar7 = *(long *)(*param_2 + 0x18);
    lVar8 = *(long *)(*param_2 + 0x10);
    lVar9 = *(long *)*param_2;
    lVar10 = *(long *)(*param_2 + 8);
    lVar11 = *(long *)(param_2[1] + 0x10);
    lVar12 = *(long *)(param_2[1] + 8);
    uVar13 = *(ulong *)(param_2[1] + 0x18);
    if (param_4 < 0x18) {
      uVar31 = 0;
    }
    else {
      uVar3 = *(undefined8 *)(*param_2 + 8);
      auVar54._8_8_ = uVar3;
      auVar54._0_8_ = uVar3;
      auVar54._16_8_ = uVar3;
      auVar54._24_8_ = uVar3;
      uVar33 = uVar5 + param_4 * 4;
      auVar28 = vpermq_avx2(*param_2,0x36);
      auVar35._8_8_ = 0;
      auVar35._0_8_ = lVar12 + param_4 * 4;
      auVar38._8_8_ = 0;
      auVar38._0_8_ = lVar10 + param_4 * 4;
      auVar35 = vpunpcklqdq_avx(auVar38,auVar35);
      auVar41._8_8_ = 0;
      auVar41._0_8_ = lVar11 + param_4 * 4;
      auVar44._8_8_ = 0;
      auVar44._0_8_ = uVar4 + param_4 * 4;
      auVar38 = vpunpcklqdq_avx(auVar44,auVar41);
      auVar29 = vpermq_avx2(ZEXT1632(*(undefined1 (*) [16])(param_2[1] + 8)),0x24);
      auVar40._16_16_ = ZEXT116(1) * auVar35;
      auVar40._0_16_ = ZEXT116(0) * auVar35 | ZEXT116(1) * auVar38;
      auVar46._8_8_ = 0;
      auVar46._0_8_ = lVar9 + param_4 * 4;
      auVar48._8_8_ = 0;
      auVar48._0_8_ = lVar7 + param_4 * 4;
      auVar35 = vpunpcklqdq_avx(auVar48,auVar46);
      auVar29 = vpblendd_avx2(auVar29,auVar54,0x30);
      auVar43._8_8_ = uVar5;
      auVar43._0_8_ = uVar5;
      auVar43._16_8_ = uVar5;
      auVar43._24_8_ = uVar5;
      uVar1 = uVar6 + param_4 * 4;
      auVar50._8_8_ = 0;
      auVar50._0_8_ = lVar8 + param_4 * 4;
      auVar53._8_8_ = 0;
      auVar53._0_8_ = param_3 + 0x10;
      auVar38 = vpunpcklqdq_avx(auVar50,auVar53);
      auVar26 = vpblendd_avx2(auVar29,ZEXT832(uVar4),3);
      auVar56._8_8_ = uVar33;
      auVar56._0_8_ = uVar33;
      auVar56._16_8_ = uVar33;
      auVar56._24_8_ = uVar33;
      auVar55._8_8_ = _UNK_005e43e0;
      auVar55._0_8_ = _UNK_005e43e0;
      auVar55._16_8_ = _UNK_005e43e0;
      auVar55._24_8_ = _UNK_005e43e0;
      auVar57._8_8_ = uVar6;
      auVar57._0_8_ = uVar6;
      auVar57._16_8_ = uVar6;
      auVar57._24_8_ = uVar6;
      auVar37._16_16_ = ZEXT116(1) * auVar35;
      auVar37._0_16_ = ZEXT116(0) * auVar35 | ZEXT116(1) * auVar38;
      auVar27 = vpblendd_avx2(auVar28,ZEXT1632(CONCAT88(param_3,auVar28._0_8_)),0xf);
      auVar52._8_8_ = uVar1;
      auVar52._0_8_ = uVar1;
      auVar52._16_8_ = uVar1;
      auVar52._24_8_ = uVar1;
      uVar31 = 0;
      auVar28 = vpcmpgtq_avx2(auVar55 ^ auVar40,auVar55 ^ auVar57);
      auVar54 = vpcmpgtq_avx2(auVar55 ^ auVar52,auVar55 ^ auVar26);
      auVar29 = vpcmpgtq_avx2(auVar55 ^ auVar40,auVar55 ^ auVar43);
      auVar26 = vpcmpgtq_avx2(auVar55 ^ auVar56,auVar55 ^ auVar26);
      auVar40 = vpcmpgtq_avx2(auVar55 ^ auVar37,auVar55 ^ auVar57);
      auVar37 = vpcmpgtq_avx2(auVar55 ^ auVar37,auVar55 ^ auVar43);
      auVar29 = vpand_avx2(auVar29,auVar26);
      auVar28 = vpand_avx2(auVar28,auVar54);
      auVar54 = vpcmpgtq_avx2(auVar55 ^ auVar52,auVar55 ^ auVar27);
      auVar26 = vpcmpgtq_avx2(auVar55 ^ auVar56,auVar55 ^ auVar27);
      auVar27 = vpor_avx2(auVar28,auVar29);
      auVar29 = vpand_avx2(auVar40,auVar54);
      auVar28 = vpand_avx2(auVar37,auVar26);
      auVar29 = vpor_avx2(auVar28,auVar29);
      auVar29 = vpackssdw_avx2(auVar29,auVar27);
      if (((((((((((SUB321(auVar29 >> 0x1f,0) & 1) == 0 && (SUB321(auVar29 >> 0x3f,0) & 1) == 0) &&
                 (SUB321(auVar29 >> 0x5f,0) & 1) == 0) && SUB321(auVar29 >> 0x7f,0) == '\0') &&
               (SUB321(auVar29 >> 0x9f,0) & 1) == 0) && SUB321(auVar29 >> 0xbf,0) == '\0') &&
             (SUB321(auVar29 >> 0xdf,0) & 1) == 0) && -1 < auVar29[0x1f]) &&
           (uVar6 + param_4 * 4 <= uVar5 || uVar33 <= uVar6)) &&
          (uVar13 + param_4 * 4 <= uVar5 || uVar33 <= uVar13)) &&
         (uVar31 = 0, uVar13 + param_4 * 4 <= uVar6 || uVar1 <= uVar13)) {
        iVar2 = param_3[2];
        auVar34._4_4_ = iVar2;
        auVar34._0_4_ = iVar2;
        auVar34._8_4_ = iVar2;
        auVar34._12_4_ = iVar2;
        iVar2 = param_3[3];
        auVar36._4_4_ = iVar2;
        auVar36._0_4_ = iVar2;
        auVar36._8_4_ = iVar2;
        auVar36._12_4_ = iVar2;
        iVar2 = *param_3;
        auVar39._4_4_ = iVar2;
        auVar39._0_4_ = iVar2;
        auVar39._8_4_ = iVar2;
        auVar39._12_4_ = iVar2;
        iVar2 = param_3[4];
        auVar42._4_4_ = iVar2;
        auVar42._0_4_ = iVar2;
        auVar42._8_4_ = iVar2;
        auVar42._12_4_ = iVar2;
        iVar2 = param_3[6];
        auVar45._4_4_ = iVar2;
        auVar45._0_4_ = iVar2;
        auVar45._8_4_ = iVar2;
        auVar45._12_4_ = iVar2;
        iVar2 = param_3[9];
        auVar47._4_4_ = iVar2;
        auVar47._0_4_ = iVar2;
        auVar47._8_4_ = iVar2;
        auVar47._12_4_ = iVar2;
        iVar2 = param_3[0xd];
        auVar49._4_4_ = iVar2;
        auVar49._0_4_ = iVar2;
        auVar49._8_4_ = iVar2;
        auVar49._12_4_ = iVar2;
        iVar2 = param_3[0xf];
        auVar51._4_4_ = iVar2;
        auVar51._0_4_ = iVar2;
        auVar51._8_4_ = iVar2;
        auVar51._12_4_ = iVar2;
        uVar33 = 0;
        uVar31 = param_4 & 0x7ffffffffffffff8;
        auVar29 = vpmovsxdq_avx2(auVar34);
        auVar28 = vpmovsxdq_avx2(auVar36);
        auVar54 = vpmovsxdq_avx2(auVar39);
        auVar26 = vpmovsxdq_avx2(auVar42);
        auVar40 = vpmovsxdq_avx2(auVar45);
        auVar37 = vpmovsxdq_avx2(auVar47);
        auVar27 = vpmovsxdq_avx2(auVar49);
        auVar43 = vpmovsxdq_avx2(auVar51);
        do {
          auVar56 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar8 + uVar33 * 4));
          auVar57 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar7 + uVar33 * 4));
          auVar52 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar8 + 0x10 + uVar33 * 4));
          auVar55 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar7 + 0x10 + uVar33 * 4));
          auVar21 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar9 + 0x10 + uVar33 * 4));
          auVar22 = vpmovsxdq_avx2(*(undefined1 (*) [16])(uVar4 + uVar33 * 4));
          auVar23 = vpmuldq_avx2(auVar29,auVar56);
          auVar24 = vpmuldq_avx2(auVar28,auVar57);
          auVar52 = vpmuldq_avx2(auVar29,auVar52);
          auVar55 = vpmuldq_avx2(auVar28,auVar55);
          auVar25 = vpmuldq_avx2(auVar26,auVar22);
          auVar22 = vpmuldq_avx2(auVar54,auVar21);
          auVar56 = vpmovsxdq_avx2(*(undefined1 (*) [16])(uVar4 + 0x10 + uVar33 * 4));
          auVar57 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar9 + uVar33 * 4));
          lVar32 = auVar55._0_8_ + auVar52._0_8_ + lVar30;
          lVar15 = auVar55._8_8_ + auVar52._8_8_ + lVar30;
          lVar17 = auVar55._16_8_ + auVar52._16_8_ + lVar30;
          lVar19 = auVar55._24_8_ + auVar52._24_8_ + lVar30;
          lVar14 = auVar24._0_8_ + auVar23._0_8_ + lVar30;
          lVar16 = auVar24._8_8_ + auVar23._8_8_ + lVar30;
          lVar18 = auVar24._16_8_ + auVar23._16_8_ + lVar30;
          lVar20 = auVar24._24_8_ + auVar23._24_8_ + lVar30;
          auVar52 = vpmuldq_avx2(auVar26,auVar56);
          auVar55 = vpmuldq_avx2(auVar54,auVar57);
          auVar56 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar11 + 0x10 + uVar33 * 4));
          auVar57 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar11 + uVar33 * 4));
          auVar56 = vpmuldq_avx2(auVar40,auVar56);
          auVar57 = vpmuldq_avx2(auVar40,auVar57);
          auVar21._0_8_ = lVar32 + auVar22._0_8_ + auVar52._0_8_ + auVar56._0_8_;
          auVar21._8_8_ = lVar15 + auVar22._8_8_ + auVar52._8_8_ + auVar56._8_8_;
          auVar21._16_8_ = lVar17 + auVar22._16_8_ + auVar52._16_8_ + auVar56._16_8_;
          auVar21._24_8_ = lVar19 + auVar22._24_8_ + auVar52._24_8_ + auVar56._24_8_;
          auVar56 = vpsrlq_avx2(auVar21,0xf);
          auVar22._0_8_ = lVar14 + auVar55._0_8_ + auVar25._0_8_ + auVar57._0_8_;
          auVar22._8_8_ = lVar16 + auVar55._8_8_ + auVar25._8_8_ + auVar57._8_8_;
          auVar22._16_8_ = lVar18 + auVar55._16_8_ + auVar25._16_8_ + auVar57._16_8_;
          auVar22._24_8_ = lVar20 + auVar55._24_8_ + auVar25._24_8_ + auVar57._24_8_;
          auVar57 = vpsrlq_avx2(auVar22,0xf);
          auVar56 = vshufps_avx(auVar57,auVar56,0x88);
          auVar56 = vpermpd_avx2(auVar56,0xd8);
          *(undefined1 (*) [32])(uVar5 + uVar33 * 4) = auVar56;
          auVar56 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar10 + uVar33 * 4));
          auVar57 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar10 + 0x10 + uVar33 * 4));
          auVar52 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar12 + 0x10 + uVar33 * 4));
          auVar55 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar12 + uVar33 * 4));
          auVar21 = vpmuldq_avx2(auVar37,auVar57);
          auVar52 = vpmuldq_avx2(auVar27,auVar52);
          auVar22 = vpmuldq_avx2(auVar37,auVar56);
          auVar55 = vpmuldq_avx2(auVar27,auVar55);
          auVar56 = vpmovsxdq_avx2(*(undefined1 (*) [16])(uVar13 + uVar33 * 4));
          auVar57 = vpmovsxdq_avx2(*(undefined1 (*) [16])(uVar13 + 0x10 + uVar33 * 4));
          auVar57 = vpmuldq_avx2(auVar43,auVar57);
          auVar56 = vpmuldq_avx2(auVar43,auVar56);
          auVar23._0_8_ = lVar14 + auVar22._0_8_ + auVar55._0_8_ + auVar56._0_8_;
          auVar23._8_8_ = lVar16 + auVar22._8_8_ + auVar55._8_8_ + auVar56._8_8_;
          auVar23._16_8_ = lVar18 + auVar22._16_8_ + auVar55._16_8_ + auVar56._16_8_;
          auVar23._24_8_ = lVar20 + auVar22._24_8_ + auVar55._24_8_ + auVar56._24_8_;
          auVar24._0_8_ = lVar32 + auVar21._0_8_ + auVar52._0_8_ + auVar57._0_8_;
          auVar24._8_8_ = lVar15 + auVar21._8_8_ + auVar52._8_8_ + auVar57._8_8_;
          auVar24._16_8_ = lVar17 + auVar21._16_8_ + auVar52._16_8_ + auVar57._16_8_;
          auVar24._24_8_ = lVar19 + auVar21._24_8_ + auVar52._24_8_ + auVar57._24_8_;
          auVar57 = vpsrlq_avx2(auVar24,0xf);
          auVar56 = vpsrlq_avx2(auVar23,0xf);
          auVar56 = vshufps_avx(auVar56,auVar57,0x88);
          auVar56 = vpermpd_avx2(auVar56,0xd8);
          *(undefined1 (*) [32])(uVar6 + uVar33 * 4) = auVar56;
          uVar33 = uVar33 + 8;
        } while (uVar31 != uVar33);
        if (param_4 == uVar31) {
          return;
        }
      }
    }
    lVar30 = 0;
    do {
      lVar32 = (long)param_3[3] * (long)*(int *)(lVar7 + uVar31 * 4 + lVar30 * 4) +
               (long)param_3[2] * (long)*(int *)(lVar8 + uVar31 * 4 + lVar30 * 4);
      *(int *)(uVar5 + uVar31 * 4 + lVar30 * 4) =
           (int)((ulong)((long)*param_3 * (long)*(int *)(lVar9 + uVar31 * 4 + lVar30 * 4) + 0x4000 +
                         lVar32 + (long)param_3[6] *
                                  (long)*(int *)(lVar11 + uVar31 * 4 + lVar30 * 4) +
                                  (long)param_3[4] * (long)*(int *)(uVar4 + uVar31 * 4 + lVar30 * 4)
                        ) >> 0xf);
      *(int *)(uVar6 + uVar31 * 4 + lVar30 * 4) =
           (int)((ulong)((long)param_3[9] * (long)*(int *)(lVar10 + uVar31 * 4 + lVar30 * 4) +
                         0x4000 + lVar32 +
                        (long)param_3[0xf] * (long)*(int *)(uVar13 + uVar31 * 4 + lVar30 * 4) +
                        (long)param_3[0xd] * (long)*(int *)(lVar12 + uVar31 * 4 + lVar30 * 4)) >>
                0xf);
      lVar30 = lVar30 + 1;
    } while (param_4 - uVar31 != lVar30);
  }
  return;
}

