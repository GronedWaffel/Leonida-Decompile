/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vyuToY_c(ulong param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 auVar3 [16];
  undefined1 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 *puVar17;
  undefined1 (*pauVar18) [16];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  
  auVar12 = _UNK_005e3240;
  auVar11 = _UNK_005e09a0;
  if ((int)param_5 < 1) {
    return;
  }
  uVar13 = (ulong)param_5;
  if ((param_5 < 0x11) || (param_1 < param_2 + -1 + uVar13 * 3 && param_2 + 1U < param_1 + uVar13))
  {
    uVar14 = 0;
  }
  else {
    if (param_5 < 0x81) {
      uVar16 = 0;
    }
    else {
      auVar19._16_16_ = _UNK_005b0740;
      auVar19._0_16_ = _UNK_005b0740;
      pauVar18 = (undefined1 (*) [16])(param_2 + 0x121);
      uVar15 = 0x80;
      if ((param_5 & 0x7f) != 0) {
        uVar15 = (ulong)(param_5 & 0x7f);
      }
      uVar16 = 0;
      uVar14 = uVar13 - uVar15;
      do {
        auVar20._16_16_ = ZEXT116(1) * pauVar18[-0xf];
        auVar20._0_16_ = ZEXT116(0) * pauVar18[-0xf] | ZEXT116(1) * pauVar18[-0x12];
        auVar23._16_16_ = ZEXT116(1) * pauVar18[-0xd];
        auVar23._0_16_ = ZEXT116(0) * pauVar18[-0xd] | ZEXT116(1) * pauVar18[-0x10];
        auVar21._16_16_ = ZEXT116(1) * pauVar18[-0xe];
        auVar21._0_16_ = ZEXT116(0) * pauVar18[-0xe] | ZEXT116(1) * pauVar18[-0x11];
        auVar28._16_16_ = ZEXT116(1) * pauVar18[-1];
        auVar28._0_16_ = ZEXT116(0) * pauVar18[-1] | ZEXT116(1) * pauVar18[-4];
        auVar31._16_16_ = ZEXT116(1) * pauVar18[5];
        auVar31._0_16_ = ZEXT116(0) * pauVar18[5] | ZEXT116(1) * pauVar18[2];
        auVar30._16_16_ = ZEXT116(1) * pauVar18[4];
        auVar30._0_16_ = ZEXT116(0) * pauVar18[4] | ZEXT116(1) * pauVar18[1];
        auVar20 = vpblendvb_avx2(auVar23,auVar20,auVar19);
        auVar24._16_16_ = ZEXT116(1) * pauVar18[-9];
        auVar24._0_16_ = ZEXT116(0) * pauVar18[-9] | ZEXT116(1) * pauVar18[-0xc];
        auVar21 = vpshufb_avx2(auVar21,auVar11);
        auVar20 = vpshufb_avx2(auVar20,auVar12);
        auVar21 = vpor_avx2(auVar20,auVar21);
        auVar26._16_16_ = ZEXT116(1) * pauVar18[-7];
        auVar26._0_16_ = ZEXT116(0) * pauVar18[-7] | ZEXT116(1) * pauVar18[-10];
        auVar22._16_16_ = ZEXT116(1) * pauVar18[-8];
        auVar22._0_16_ = ZEXT116(0) * pauVar18[-8] | ZEXT116(1) * pauVar18[-0xb];
        auVar20 = vpblendvb_avx2(auVar26,auVar24,auVar19);
        auVar20 = vpshufb_avx2(auVar20,auVar12);
        auVar22 = vpshufb_avx2(auVar22,auVar11);
        auVar22 = vpor_avx2(auVar20,auVar22);
        auVar27._16_16_ = ZEXT116(1) * pauVar18[-2];
        auVar27._0_16_ = ZEXT116(0) * pauVar18[-2] | ZEXT116(1) * pauVar18[-5];
        auVar25._16_16_ = ZEXT116(1) * pauVar18[-3];
        auVar25._0_16_ = ZEXT116(0) * pauVar18[-3] | ZEXT116(1) * pauVar18[-6];
        auVar23 = vpshufb_avx2(auVar27,auVar11);
        auVar20 = vpblendvb_avx2(auVar28,auVar25,auVar19);
        auVar20 = vpshufb_avx2(auVar20,auVar12);
        auVar20 = vpor_avx2(auVar20,auVar23);
        auVar29._16_16_ = ZEXT116(1) * pauVar18[3];
        auVar29._0_16_ = ZEXT116(0) * pauVar18[3] | ZEXT116(1) * *pauVar18;
        *(undefined1 (*) [32])(param_1 + uVar16) = auVar21;
        *(undefined1 (*) [32])(param_1 + 0x20 + uVar16) = auVar22;
        *(undefined1 (*) [32])(param_1 + 0x40 + uVar16) = auVar20;
        pauVar18 = pauVar18 + 0x18;
        auVar20 = vpblendvb_avx2(auVar31,auVar29,auVar19);
        auVar21 = vpshufb_avx2(auVar30,auVar11);
        auVar20 = vpshufb_avx2(auVar20,auVar12);
        auVar20 = vpor_avx2(auVar20,auVar21);
        *(undefined1 (*) [32])(param_1 + 0x60 + uVar16) = auVar20;
        uVar16 = uVar16 + 0x80;
      } while (uVar14 != uVar16);
      uVar16 = uVar14;
      if ((uint)uVar15 < 0x11) goto code_r0x003e4a0f;
    }
    auVar10 = _UNK_005b16e0;
    auVar9 = _UNK_005b11a0;
    auVar8 = _UNK_005b1060;
    auVar7 = _UNK_005b0d10;
    uVar14 = 0x10;
    if ((param_5 & 0xf) != 0) {
      uVar14 = (ulong)(param_5 & 0xf);
    }
    uVar14 = uVar13 - uVar14;
    pauVar18 = (undefined1 (*) [16])(param_2 + 1 + uVar16 * 3);
    do {
      auVar3 = *pauVar18;
      pauVar1 = pauVar18 + 2;
      pauVar2 = pauVar18 + 1;
      pauVar18 = pauVar18 + 3;
      auVar3 = vpshufb_avx(auVar3,auVar7);
      auVar5 = vpshufb_avx(*pauVar1,auVar8);
      auVar6 = vpshufb_avx(*pauVar2,auVar10);
      auVar3 = vpor_avx(auVar3,auVar5);
      auVar3 = vpshufb_avx(auVar3,auVar9);
      auVar3 = vpor_avx(auVar3,auVar6);
      *(undefined1 (*) [16])(param_1 + uVar16) = auVar3;
      uVar16 = uVar16 + 0x10;
    } while (uVar14 != uVar16);
  }
code_r0x003e4a0f:
  puVar17 = (undefined1 *)(param_2 + 1 + uVar14 * 3);
  do {
    uVar4 = *puVar17;
    puVar17 = puVar17 + 3;
    *(undefined1 *)(param_1 + uVar14) = uVar4;
    uVar14 = uVar14 + 1;
  } while (uVar13 != uVar14);
  return;
}

