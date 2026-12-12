/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uyyvyyToUV_c(undefined1 (*param_1) [32],undefined1 (*param_2) [32],undefined8 param_3,
                 undefined1 (*param_4) [32],undefined8 param_5,uint param_6)

{
  undefined1 (*pauVar1) [32];
  undefined1 (*pauVar2) [32];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 *puVar5;
  undefined1 (*pauVar6) [32];
  undefined1 (*pauVar7) [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  ulong uVar24;
  undefined1 *puVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  undefined1 (*pauVar29) [16];
  undefined1 (*pauVar30) [32];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  
  auVar23 = _UNK_005e3bc0;
  auVar21 = _UNK_005e2f00;
  auVar20 = _UNK_005e12a0;
  auVar19 = _UNK_005e1100;
  auVar18 = _UNK_005e10e0;
  auVar10 = _UNK_005b21e0;
  auVar32 = _UNK_005b1b90;
  if ((int)param_6 < 1) {
    return;
  }
  uVar24 = (ulong)param_6;
  if (param_6 < 9) {
    uVar26 = 0;
  }
  else {
    uVar26 = 0;
    if ((((undefined1 (*) [32])(*param_2 + uVar24) <= param_1 ||
          (undefined1 (*) [32])(*param_1 + uVar24) <= param_2) &&
        ((undefined1 (*) [32])(param_4[-1] + uVar24 * 6 + 0x1e) <= param_1 ||
         (undefined1 (*) [32])(*param_1 + uVar24) <= param_4)) &&
       (uVar26 = 0,
       (undefined1 (*) [32])(param_4[-1] + uVar24 * 6 + 0x1e) <= param_2 ||
       (undefined1 (*) [32])(*param_2 + uVar24) <= param_4)) {
      if (param_6 < 0x21) {
        uVar28 = 0;
      }
      else {
        uVar27 = 0x20;
        if ((param_6 & 0x1f) != 0) {
          uVar27 = (ulong)(param_6 & 0x1f);
        }
        uVar28 = 0;
        uVar26 = uVar24 - uVar27;
        pauVar30 = param_4;
        do {
          auVar22 = _UNK_005e2f00;
          auVar8 = *pauVar30;
          auVar9 = pauVar30[1];
          pauVar1 = pauVar30 + 2;
          pauVar2 = pauVar30 + 3;
          pauVar6 = pauVar30 + 5;
          pauVar7 = pauVar30 + 4;
          pauVar30 = pauVar30 + 6;
          auVar12 = vpblendvb_avx2(auVar9,auVar8,auVar21);
          auVar31 = vpshufb_avx(auVar12._0_16_,_UNK_005b1800);
          auVar33 = vpshufb_avx(auVar12._16_16_,_UNK_005b0ed0);
          auVar31 = vpor_avx(auVar33,auVar31);
          auVar13 = vperm2i128_avx2(*pauVar1,*pauVar2,0x20);
          auVar14 = vperm2i128_avx2(*pauVar1,*pauVar2,0x31);
          auVar12 = vpblendvb_avx2(auVar14,auVar13,_UNK_005e2f20);
          auVar12 = vpshufb_avx2(auVar12,_UNK_005e0f20);
          auVar12 = vpblendvb_avx2(auVar12,ZEXT1632(auVar31),_UNK_005e12a0);
          auVar36 = vpblendvb_avx2(*pauVar7,*pauVar6,_UNK_005e30e0);
          auVar35 = vpblendvb_avx2(*pauVar6,*pauVar7,auVar21);
          auVar33 = vpshufb_avx(auVar36._16_16_,_UNK_005b1b80);
          auVar34 = vpshufb_avx(auVar36._0_16_,_UNK_005b2490);
          auVar31 = vpshufb_avx(auVar35._0_16_,auVar32);
          auVar11 = vpshufb_avx(auVar35._16_16_,auVar10);
          auVar31 = vpor_avx(auVar11,auVar31);
          auVar35._16_16_ = ZEXT116(0) * auVar21._16_16_ | ZEXT116(1) * auVar31;
          auVar35._0_16_ = ZEXT116(0) * auVar31 | ZEXT116(1) * auVar21._0_16_;
          auVar31 = vpor_avx(auVar34,auVar33);
          auVar36._16_16_ = ZEXT116(0) * auVar21._16_16_ | ZEXT116(1) * auVar31;
          auVar36._0_16_ = ZEXT116(0) * auVar31 | ZEXT116(1) * auVar21._0_16_;
          auVar36 = vpblendw_avx2(auVar12,auVar36,0xf8);
          auVar12 = vpblendd_avx2(auVar12,auVar36,0xf0);
          *(undefined1 (*) [32])(*param_1 + uVar28) = auVar12;
          auVar8 = vpblendvb_avx2(auVar8,auVar9,auVar22);
          auVar31 = vpshufb_avx(auVar8._16_16_,_UNK_005b10d0);
          auVar33 = vpshufb_avx(auVar8._0_16_,_UNK_005b0660);
          auVar31 = vpor_avx(auVar33,auVar31);
          auVar8 = vpblendvb_avx2(auVar13,auVar14,auVar18);
          auVar8 = vpshufb_avx2(auVar8,auVar23);
          auVar8 = vpblendvb_avx2(auVar8,ZEXT1632(auVar31),auVar20);
          auVar8 = vpblendvb_avx2(auVar35,auVar8,auVar19);
          *(undefined1 (*) [32])(*param_2 + uVar28) = auVar8;
          uVar28 = uVar28 + 0x20;
        } while (uVar26 != uVar28);
        uVar28 = uVar26;
        if ((uint)uVar27 < 9) goto code_r0x003c0452;
      }
      uVar17 = _UNK_005b1ba0;
      uVar16 = _UNK_005b11e0;
      uVar15 = _UNK_005b0950;
      uVar27 = _UNK_005b0180;
      uVar26 = 8;
      if ((param_6 & 7) != 0) {
        uVar26 = (ulong)(param_6 & 7);
      }
      uVar26 = uVar24 - uVar26;
      pauVar29 = (undefined1 (*) [16])(*param_4 + uVar28 * 6);
      do {
        auVar32 = *pauVar29;
        pauVar3 = pauVar29 + 2;
        pauVar4 = pauVar29 + 1;
        pauVar29 = pauVar29 + 3;
        auVar10 = vpblendw_avx(auVar32,*pauVar3,0x24);
        auVar32 = vpblendw_avx(auVar32,*pauVar3,0x49);
        auVar31._8_8_ = 0;
        auVar31._0_8_ = uVar15;
        auVar31 = vpshufb_avx(*pauVar4,auVar31);
        auVar33._8_8_ = 0;
        auVar33._0_8_ = uVar16;
        auVar33 = vpshufb_avx(*pauVar4,auVar33);
        auVar34._8_8_ = 0;
        auVar34._0_8_ = uVar27;
        auVar34 = vpshufb_avx(auVar32,auVar34);
        auVar32._8_8_ = 0;
        auVar32._0_8_ = uVar17;
        auVar32 = vpshufb_avx(auVar10,auVar32);
        auVar32 = vpor_avx(auVar32,auVar31);
        auVar10 = vpor_avx(auVar34,auVar33);
        *(long *)(*param_1 + uVar28) = auVar32._0_8_;
        *(long *)(*param_2 + uVar28) = auVar10._0_8_;
        uVar28 = uVar28 + 8;
      } while (uVar26 != uVar28);
    }
  }
code_r0x003c0452:
  puVar25 = *param_4 + uVar26 * 6;
  do {
    (*param_1)[uVar26] = *puVar25;
    puVar5 = puVar25 + 3;
    puVar25 = puVar25 + 6;
    (*param_2)[uVar26] = *puVar5;
    uVar26 = uVar26 + 1;
  } while (uVar24 != uVar26);
  return;
}

