/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mix8to2_float(ulong *param_1,undefined1 (*param_2) [32],float *param_3,ulong param_4)

{
  ulong uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  ulong uVar44;
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  long lVar49;
  ulong uVar50;
  ulong uVar51;
  float fVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [32];
  undefined1 auVar55 [16];
  undefined1 auVar56 [32];
  undefined1 auVar57 [16];
  undefined1 auVar58 [32];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [32];
  undefined1 auVar62 [16];
  undefined1 auVar63 [32];
  undefined1 auVar64 [16];
  undefined1 auVar65 [32];
  float fVar66;
  float fVar68;
  float fVar69;
  undefined1 auVar67 [16];
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  undefined1 auVar75 [32];
  undefined1 auVar76 [32];
  
  if (0 < (long)param_4) {
    uVar35 = *(ulong *)param_2[1];
    uVar36 = *param_1;
    uVar37 = param_1[1];
    lVar38 = *(long *)(*param_2 + 0x18);
    lVar39 = *(long *)(*param_2 + 0x10);
    lVar40 = *(long *)*param_2;
    lVar41 = *(long *)(*param_2 + 8);
    lVar42 = *(long *)(param_2[1] + 0x10);
    lVar43 = *(long *)(param_2[1] + 8);
    uVar44 = *(ulong *)(param_2[1] + 0x18);
    if (param_4 < 0x20) {
      uVar50 = 0;
    }
    else {
      uVar13 = *(undefined8 *)(*param_2 + 8);
      auVar75._8_8_ = uVar13;
      auVar75._0_8_ = uVar13;
      auVar75._16_8_ = uVar13;
      auVar75._24_8_ = uVar13;
      uVar51 = uVar36 + param_4 * 4;
      auVar47 = vpermq_avx2(*param_2,0x36);
      auVar53._8_8_ = 0;
      auVar53._0_8_ = lVar43 + param_4 * 4;
      auVar55._8_8_ = 0;
      auVar55._0_8_ = lVar41 + param_4 * 4;
      auVar53 = vpunpcklqdq_avx(auVar55,auVar53);
      auVar57._8_8_ = 0;
      auVar57._0_8_ = lVar42 + param_4 * 4;
      auVar59._8_8_ = 0;
      auVar59._0_8_ = uVar35 + param_4 * 4;
      auVar55 = vpunpcklqdq_avx(auVar59,auVar57);
      auVar48 = vpermq_avx2(ZEXT1632(*(undefined1 (*) [16])(param_2[1] + 8)),0x24);
      auVar56._16_16_ = ZEXT116(1) * auVar53;
      auVar56._0_16_ = ZEXT116(0) * auVar53 | ZEXT116(1) * auVar55;
      auVar60._8_8_ = 0;
      auVar60._0_8_ = lVar40 + param_4 * 4;
      auVar62._8_8_ = 0;
      auVar62._0_8_ = lVar38 + param_4 * 4;
      auVar53 = vpunpcklqdq_avx(auVar62,auVar60);
      auVar48 = vpblendd_avx2(auVar48,auVar75,0x30);
      auVar58._8_8_ = uVar36;
      auVar58._0_8_ = uVar36;
      auVar58._16_8_ = uVar36;
      auVar58._24_8_ = uVar36;
      uVar1 = uVar37 + param_4 * 4;
      auVar64._8_8_ = 0;
      auVar64._0_8_ = lVar39 + param_4 * 4;
      auVar67._8_8_ = 0;
      auVar67._0_8_ = param_3 + 0x10;
      auVar55 = vpunpcklqdq_avx(auVar64,auVar67);
      auVar45 = vpblendd_avx2(auVar48,ZEXT832(uVar35),3);
      auVar61._8_8_ = uVar51;
      auVar61._0_8_ = uVar51;
      auVar61._16_8_ = uVar51;
      auVar61._24_8_ = uVar51;
      auVar76._8_8_ = _UNK_005e43e0;
      auVar76._0_8_ = _UNK_005e43e0;
      auVar76._16_8_ = _UNK_005e43e0;
      auVar76._24_8_ = _UNK_005e43e0;
      auVar63._8_8_ = uVar37;
      auVar63._0_8_ = uVar37;
      auVar63._16_8_ = uVar37;
      auVar63._24_8_ = uVar37;
      auVar54._16_16_ = ZEXT116(1) * auVar53;
      auVar54._0_16_ = ZEXT116(0) * auVar53 | ZEXT116(1) * auVar55;
      auVar46 = vpblendd_avx2(auVar47,ZEXT1632(CONCAT88(param_3,auVar47._0_8_)),0xf);
      auVar65._8_8_ = uVar1;
      auVar65._0_8_ = uVar1;
      auVar65._16_8_ = uVar1;
      auVar65._24_8_ = uVar1;
      uVar50 = 0;
      auVar47 = vpcmpgtq_avx2(auVar76 ^ auVar56,auVar76 ^ auVar63);
      auVar75 = vpcmpgtq_avx2(auVar76 ^ auVar65,auVar76 ^ auVar45);
      auVar48 = vpcmpgtq_avx2(auVar76 ^ auVar56,auVar76 ^ auVar58);
      auVar45 = vpcmpgtq_avx2(auVar76 ^ auVar61,auVar76 ^ auVar45);
      auVar56 = vpcmpgtq_avx2(auVar76 ^ auVar54,auVar76 ^ auVar63);
      auVar54 = vpcmpgtq_avx2(auVar76 ^ auVar54,auVar76 ^ auVar58);
      auVar48 = vpand_avx2(auVar48,auVar45);
      auVar47 = vpand_avx2(auVar47,auVar75);
      auVar75 = vpcmpgtq_avx2(auVar76 ^ auVar65,auVar76 ^ auVar46);
      auVar45 = vpcmpgtq_avx2(auVar76 ^ auVar61,auVar76 ^ auVar46);
      auVar46 = vpor_avx2(auVar47,auVar48);
      auVar48 = vpand_avx2(auVar56,auVar75);
      auVar47 = vpand_avx2(auVar54,auVar45);
      auVar48 = vpor_avx2(auVar47,auVar48);
      auVar48 = vpackssdw_avx2(auVar48,auVar46);
      if (((((((((((SUB321(auVar48 >> 0x1f,0) & 1) == 0 && (SUB321(auVar48 >> 0x3f,0) & 1) == 0) &&
                 (SUB321(auVar48 >> 0x5f,0) & 1) == 0) && SUB321(auVar48 >> 0x7f,0) == '\0') &&
               (SUB321(auVar48 >> 0x9f,0) & 1) == 0) && SUB321(auVar48 >> 0xbf,0) == '\0') &&
             (SUB321(auVar48 >> 0xdf,0) & 1) == 0) && -1 < auVar48[0x1f]) &&
           (uVar37 + param_4 * 4 <= uVar36 || uVar51 <= uVar37)) &&
          (uVar44 + param_4 * 4 <= uVar36 || uVar51 <= uVar44)) &&
         (uVar50 = 0, uVar44 + param_4 * 4 <= uVar37 || uVar1 <= uVar44)) {
        fVar52 = param_3[0xf];
        fVar6 = param_3[0xd];
        fVar7 = param_3[9];
        fVar8 = param_3[6];
        fVar9 = param_3[4];
        fVar10 = *param_3;
        fVar11 = param_3[3];
        fVar12 = param_3[2];
        uVar51 = 0;
        uVar50 = param_4 & 0x7ffffffffffffff8;
        do {
          pfVar2 = (float *)(lVar38 + uVar51 * 4);
          pfVar3 = (float *)(lVar40 + uVar51 * 4);
          fVar24 = pfVar3[1];
          fVar27 = pfVar3[2];
          fVar28 = pfVar3[3];
          fVar29 = pfVar3[4];
          fVar32 = pfVar3[5];
          fVar33 = pfVar3[6];
          fVar34 = pfVar3[7];
          pfVar4 = (float *)(lVar39 + uVar51 * 4);
          fVar66 = fVar12 * *pfVar4 + fVar11 * *pfVar2;
          fVar68 = fVar12 * pfVar4[1] + fVar11 * pfVar2[1];
          fVar69 = fVar12 * pfVar4[2] + fVar11 * pfVar2[2];
          fVar70 = fVar12 * pfVar4[3] + fVar11 * pfVar2[3];
          fVar71 = fVar12 * pfVar4[4] + fVar11 * pfVar2[4];
          fVar72 = fVar12 * pfVar4[5] + fVar11 * pfVar2[5];
          fVar73 = fVar12 * pfVar4[6] + fVar11 * pfVar2[6];
          fVar74 = fVar12 * pfVar4[7] + fVar11 * pfVar2[7];
          pfVar2 = (float *)(uVar35 + uVar51 * 4);
          fVar14 = pfVar2[1];
          fVar16 = pfVar2[2];
          fVar18 = pfVar2[3];
          fVar20 = pfVar2[4];
          fVar22 = pfVar2[5];
          fVar25 = pfVar2[6];
          fVar30 = pfVar2[7];
          pfVar4 = (float *)(lVar42 + uVar51 * 4);
          fVar15 = pfVar4[1];
          fVar17 = pfVar4[2];
          fVar19 = pfVar4[3];
          fVar21 = pfVar4[4];
          fVar23 = pfVar4[5];
          fVar26 = pfVar4[6];
          fVar31 = pfVar4[7];
          pfVar5 = (float *)(uVar36 + uVar51 * 4);
          *pfVar5 = fVar8 * *pfVar4 + fVar9 * *pfVar2 + *pfVar3 * fVar10 + fVar66;
          pfVar5[1] = fVar8 * fVar15 + fVar9 * fVar14 + fVar24 * fVar10 + fVar68;
          pfVar5[2] = fVar8 * fVar17 + fVar9 * fVar16 + fVar27 * fVar10 + fVar69;
          pfVar5[3] = fVar8 * fVar19 + fVar9 * fVar18 + fVar28 * fVar10 + fVar70;
          pfVar5[4] = fVar8 * fVar21 + fVar9 * fVar20 + fVar29 * fVar10 + fVar71;
          pfVar5[5] = fVar8 * fVar23 + fVar9 * fVar22 + fVar32 * fVar10 + fVar72;
          pfVar5[6] = fVar8 * fVar26 + fVar9 * fVar25 + fVar33 * fVar10 + fVar73;
          pfVar5[7] = fVar8 * fVar31 + fVar9 * fVar30 + fVar34 * fVar10 + fVar74;
          pfVar2 = (float *)(lVar41 + uVar51 * 4);
          fVar14 = pfVar2[1];
          fVar17 = pfVar2[2];
          fVar20 = pfVar2[3];
          fVar23 = pfVar2[4];
          fVar30 = pfVar2[5];
          fVar27 = pfVar2[6];
          fVar32 = pfVar2[7];
          pfVar3 = (float *)(lVar43 + uVar51 * 4);
          fVar15 = pfVar3[1];
          fVar18 = pfVar3[2];
          fVar21 = pfVar3[3];
          fVar25 = pfVar3[4];
          fVar31 = pfVar3[5];
          fVar28 = pfVar3[6];
          fVar33 = pfVar3[7];
          pfVar4 = (float *)(uVar44 + uVar51 * 4);
          fVar16 = pfVar4[1];
          fVar19 = pfVar4[2];
          fVar22 = pfVar4[3];
          fVar26 = pfVar4[4];
          fVar24 = pfVar4[5];
          fVar29 = pfVar4[6];
          fVar34 = pfVar4[7];
          pfVar5 = (float *)(uVar37 + uVar51 * 4);
          *pfVar5 = fVar52 * *pfVar4 + fVar6 * *pfVar3 + fVar7 * *pfVar2 + fVar66;
          pfVar5[1] = fVar52 * fVar16 + fVar6 * fVar15 + fVar7 * fVar14 + fVar68;
          pfVar5[2] = fVar52 * fVar19 + fVar6 * fVar18 + fVar7 * fVar17 + fVar69;
          pfVar5[3] = fVar52 * fVar22 + fVar6 * fVar21 + fVar7 * fVar20 + fVar70;
          pfVar5[4] = fVar52 * fVar26 + fVar6 * fVar25 + fVar7 * fVar23 + fVar71;
          pfVar5[5] = fVar52 * fVar24 + fVar6 * fVar31 + fVar7 * fVar30 + fVar72;
          pfVar5[6] = fVar52 * fVar29 + fVar6 * fVar28 + fVar7 * fVar27 + fVar73;
          pfVar5[7] = fVar52 * fVar34 + fVar6 * fVar33 + fVar7 * fVar32 + fVar74;
          uVar51 = uVar51 + 8;
        } while (uVar50 != uVar51);
        if (param_4 == uVar50) {
          return;
        }
      }
    }
    lVar49 = 0;
    do {
      fVar52 = *(float *)(lVar39 + uVar50 * 4 + lVar49 * 4) * param_3[2] +
               *(float *)(lVar38 + uVar50 * 4 + lVar49 * 4) * param_3[3];
      *(float *)(uVar36 + uVar50 * 4 + lVar49 * 4) =
           *(float *)(lVar42 + uVar50 * 4 + lVar49 * 4) * param_3[6] +
           *(float *)(uVar35 + uVar50 * 4 + lVar49 * 4) * param_3[4] +
           *(float *)(lVar40 + uVar50 * 4 + lVar49 * 4) * *param_3 + fVar52;
      *(float *)(uVar37 + uVar50 * 4 + lVar49 * 4) =
           *(float *)(uVar44 + uVar50 * 4 + lVar49 * 4) * param_3[0xf] +
           *(float *)(lVar43 + uVar50 * 4 + lVar49 * 4) * param_3[0xd] +
           *(float *)(lVar41 + uVar50 * 4 + lVar49 * 4) * param_3[9] + fVar52;
      lVar49 = lVar49 + 1;
    } while (param_4 - uVar50 != lVar49);
  }
  return;
}

