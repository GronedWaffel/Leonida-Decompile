/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mix8to2_double(ulong *param_1,undefined1 (*param_2) [32],double *param_3,ulong param_4)

{
  ulong uVar1;
  double *pdVar2;
  double *pdVar3;
  undefined1 (*pauVar4) [24];
  undefined1 (*pauVar5) [24];
  undefined1 (*pauVar6) [24];
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [24];
  undefined1 auVar33 [24];
  undefined1 auVar34 [24];
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  long lVar39;
  ulong uVar40;
  ulong uVar41;
  double dVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [32];
  undefined1 auVar45 [16];
  undefined1 auVar46 [32];
  undefined1 auVar47 [16];
  undefined1 auVar48 [32];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [32];
  undefined1 auVar52 [16];
  undefined1 auVar53 [32];
  undefined1 auVar54 [16];
  undefined1 auVar55 [32];
  double dVar56;
  undefined1 auVar57 [16];
  double dVar58;
  double dVar59;
  double dVar60;
  undefined1 auVar61 [32];
  undefined1 auVar62 [32];
  
  if (0 < (long)param_4) {
    uVar18 = *(ulong *)param_2[1];
    uVar19 = *param_1;
    uVar20 = param_1[1];
    lVar21 = *(long *)(*param_2 + 0x18);
    lVar22 = *(long *)(*param_2 + 0x10);
    lVar23 = *(long *)*param_2;
    lVar24 = *(long *)(*param_2 + 8);
    lVar25 = *(long *)(param_2[1] + 0x10);
    lVar26 = *(long *)(param_2[1] + 8);
    uVar27 = *(ulong *)(param_2[1] + 0x18);
    if (param_4 < 0x1c) {
      uVar40 = 0;
    }
    else {
      uVar7 = *(undefined8 *)(*param_2 + 8);
      auVar61._8_8_ = uVar7;
      auVar61._0_8_ = uVar7;
      auVar61._16_8_ = uVar7;
      auVar61._24_8_ = uVar7;
      uVar41 = uVar19 + param_4 * 8;
      auVar30 = vpermq_avx2(*param_2,0x36);
      auVar43._8_8_ = 0;
      auVar43._0_8_ = lVar26 + param_4 * 8;
      auVar45._8_8_ = 0;
      auVar45._0_8_ = lVar24 + param_4 * 8;
      auVar43 = vpunpcklqdq_avx(auVar45,auVar43);
      auVar47._8_8_ = 0;
      auVar47._0_8_ = lVar25 + param_4 * 8;
      auVar49._8_8_ = 0;
      auVar49._0_8_ = uVar18 + param_4 * 8;
      auVar45 = vpunpcklqdq_avx(auVar49,auVar47);
      auVar31 = vpermq_avx2(ZEXT1632(*(undefined1 (*) [16])(param_2[1] + 8)),0x24);
      auVar46._16_16_ = ZEXT116(1) * auVar43;
      auVar46._0_16_ = ZEXT116(0) * auVar43 | ZEXT116(1) * auVar45;
      auVar50._8_8_ = 0;
      auVar50._0_8_ = lVar23 + param_4 * 8;
      auVar52._8_8_ = 0;
      auVar52._0_8_ = lVar21 + param_4 * 8;
      auVar43 = vpunpcklqdq_avx(auVar52,auVar50);
      auVar31 = vpblendd_avx2(auVar31,auVar61,0x30);
      auVar48._8_8_ = uVar19;
      auVar48._0_8_ = uVar19;
      auVar48._16_8_ = uVar19;
      auVar48._24_8_ = uVar19;
      uVar1 = uVar20 + param_4 * 8;
      auVar54._8_8_ = 0;
      auVar54._0_8_ = lVar22 + param_4 * 8;
      auVar57._8_8_ = 0;
      auVar57._0_8_ = param_3 + 0x10;
      auVar45 = vpunpcklqdq_avx(auVar54,auVar57);
      auVar28 = vpblendd_avx2(auVar31,ZEXT832(uVar18),3);
      auVar51._8_8_ = uVar41;
      auVar51._0_8_ = uVar41;
      auVar51._16_8_ = uVar41;
      auVar51._24_8_ = uVar41;
      auVar62._8_8_ = _UNK_005e43e0;
      auVar62._0_8_ = _UNK_005e43e0;
      auVar62._16_8_ = _UNK_005e43e0;
      auVar62._24_8_ = _UNK_005e43e0;
      auVar53._8_8_ = uVar20;
      auVar53._0_8_ = uVar20;
      auVar53._16_8_ = uVar20;
      auVar53._24_8_ = uVar20;
      auVar44._16_16_ = ZEXT116(1) * auVar43;
      auVar44._0_16_ = ZEXT116(0) * auVar43 | ZEXT116(1) * auVar45;
      auVar29 = vpblendd_avx2(auVar30,ZEXT1632(CONCAT88(param_3,auVar30._0_8_)),0xf);
      auVar55._8_8_ = uVar1;
      auVar55._0_8_ = uVar1;
      auVar55._16_8_ = uVar1;
      auVar55._24_8_ = uVar1;
      uVar40 = 0;
      auVar30 = vpcmpgtq_avx2(auVar62 ^ auVar46,auVar62 ^ auVar53);
      auVar61 = vpcmpgtq_avx2(auVar62 ^ auVar55,auVar62 ^ auVar28);
      auVar31 = vpcmpgtq_avx2(auVar62 ^ auVar46,auVar62 ^ auVar48);
      auVar28 = vpcmpgtq_avx2(auVar62 ^ auVar51,auVar62 ^ auVar28);
      auVar46 = vpcmpgtq_avx2(auVar62 ^ auVar44,auVar62 ^ auVar53);
      auVar44 = vpcmpgtq_avx2(auVar62 ^ auVar44,auVar62 ^ auVar48);
      auVar31 = vpand_avx2(auVar31,auVar28);
      auVar30 = vpand_avx2(auVar30,auVar61);
      auVar61 = vpcmpgtq_avx2(auVar62 ^ auVar55,auVar62 ^ auVar29);
      auVar28 = vpcmpgtq_avx2(auVar62 ^ auVar51,auVar62 ^ auVar29);
      auVar29 = vpor_avx2(auVar30,auVar31);
      auVar31 = vpand_avx2(auVar46,auVar61);
      auVar30 = vpand_avx2(auVar44,auVar28);
      auVar31 = vpor_avx2(auVar30,auVar31);
      auVar31 = vpackssdw_avx2(auVar31,auVar29);
      if (((((((((((SUB321(auVar31 >> 0x1f,0) & 1) == 0 && (SUB321(auVar31 >> 0x3f,0) & 1) == 0) &&
                 (SUB321(auVar31 >> 0x5f,0) & 1) == 0) && SUB321(auVar31 >> 0x7f,0) == '\0') &&
               (SUB321(auVar31 >> 0x9f,0) & 1) == 0) && SUB321(auVar31 >> 0xbf,0) == '\0') &&
             (SUB321(auVar31 >> 0xdf,0) & 1) == 0) && -1 < auVar31[0x1f]) &&
           (uVar20 + param_4 * 8 <= uVar19 || uVar41 <= uVar20)) &&
          (uVar27 + param_4 * 8 <= uVar19 || uVar41 <= uVar27)) &&
         (uVar40 = 0, uVar27 + param_4 * 8 <= uVar20 || uVar1 <= uVar27)) {
        dVar42 = param_3[0xf];
        dVar8 = param_3[0xd];
        dVar9 = param_3[9];
        dVar10 = param_3[6];
        dVar11 = param_3[4];
        dVar12 = *param_3;
        dVar13 = param_3[3];
        dVar14 = param_3[2];
        uVar41 = 0;
        uVar40 = param_4 & 0x7ffffffffffffffc;
        do {
          pdVar2 = (double *)(lVar21 + uVar41 * 8);
          pdVar3 = (double *)(lVar23 + uVar41 * 8);
          dVar17 = pdVar3[1];
          dVar35 = pdVar3[2];
          dVar36 = pdVar3[3];
          pauVar4 = (undefined1 (*) [24])(lVar22 + uVar41 * 8);
          dVar56 = dVar14 * *(double *)*pauVar4 + dVar13 * *pdVar2;
          dVar58 = dVar14 * *(double *)(*pauVar4 + 8) + dVar13 * pdVar2[1];
          dVar59 = dVar14 * SUB248(*pauVar4,0x10) + dVar13 * pdVar2[2];
          dVar60 = dVar14 * *(double *)pauVar4[1] + dVar13 * pdVar2[3];
          pauVar4 = (undefined1 (*) [24])(uVar18 + uVar41 * 8);
          dVar37 = *(double *)(*pauVar4 + 8);
          auVar32 = *pauVar4;
          dVar15 = *(double *)pauVar4[1];
          pauVar5 = (undefined1 (*) [24])(lVar25 + uVar41 * 8);
          dVar38 = *(double *)(*pauVar5 + 8);
          auVar33 = *pauVar5;
          dVar16 = *(double *)pauVar5[1];
          pdVar2 = (double *)(uVar19 + uVar41 * 8);
          *pdVar2 = dVar10 * *(double *)*pauVar5 +
                    dVar11 * *(double *)*pauVar4 + *pdVar3 * dVar12 + dVar56;
          pdVar2[1] = dVar10 * dVar38 + dVar11 * dVar37 + dVar17 * dVar12 + dVar58;
          pdVar2[2] = dVar10 * auVar33._16_8_ + dVar11 * auVar32._16_8_ + dVar35 * dVar12 + dVar59;
          pdVar2[3] = dVar10 * dVar16 + dVar11 * dVar15 + dVar36 * dVar12 + dVar60;
          pauVar4 = (undefined1 (*) [24])(lVar24 + uVar41 * 8);
          dVar35 = *(double *)(*pauVar4 + 8);
          auVar32 = *pauVar4;
          dVar15 = *(double *)pauVar4[1];
          pauVar5 = (undefined1 (*) [24])(lVar26 + uVar41 * 8);
          dVar36 = *(double *)(*pauVar5 + 8);
          auVar33 = *pauVar5;
          dVar16 = *(double *)pauVar5[1];
          pauVar6 = (undefined1 (*) [24])(uVar27 + uVar41 * 8);
          dVar37 = *(double *)(*pauVar6 + 8);
          auVar34 = *pauVar6;
          dVar17 = *(double *)pauVar6[1];
          pdVar2 = (double *)(uVar20 + uVar41 * 8);
          *pdVar2 = dVar42 * *(double *)*pauVar6 +
                    dVar8 * *(double *)*pauVar5 + dVar9 * *(double *)*pauVar4 + dVar56;
          pdVar2[1] = dVar42 * dVar37 + dVar8 * dVar36 + dVar9 * dVar35 + dVar58;
          pdVar2[2] = dVar42 * auVar34._16_8_ +
                      dVar8 * auVar33._16_8_ + dVar9 * auVar32._16_8_ + dVar59;
          pdVar2[3] = dVar42 * dVar17 + dVar8 * dVar16 + dVar9 * dVar15 + dVar60;
          uVar41 = uVar41 + 4;
        } while (uVar40 != uVar41);
        if (param_4 == uVar40) {
          return;
        }
      }
    }
    lVar39 = 0;
    do {
      dVar42 = *(double *)(lVar22 + uVar40 * 8 + lVar39 * 8) * param_3[2] +
               *(double *)(lVar21 + uVar40 * 8 + lVar39 * 8) * param_3[3];
      *(double *)(uVar19 + uVar40 * 8 + lVar39 * 8) =
           *(double *)(lVar25 + uVar40 * 8 + lVar39 * 8) * param_3[6] +
           *(double *)(uVar18 + uVar40 * 8 + lVar39 * 8) * param_3[4] +
           *(double *)(lVar23 + uVar40 * 8 + lVar39 * 8) * *param_3 + dVar42;
      *(double *)(uVar20 + uVar40 * 8 + lVar39 * 8) =
           *(double *)(uVar27 + uVar40 * 8 + lVar39 * 8) * param_3[0xf] +
           *(double *)(lVar26 + uVar40 * 8 + lVar39 * 8) * param_3[0xd] +
           *(double *)(lVar24 + uVar40 * 8 + lVar39 * 8) * param_3[9] + dVar42;
      lVar39 = lVar39 + 1;
    } while (param_4 - uVar40 != lVar39);
  }
  return;
}

