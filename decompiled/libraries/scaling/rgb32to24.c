/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb32to24(undefined1 *param_1,undefined1 (*param_2) [32],int param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 *puVar18;
  ulong uVar19;
  undefined8 *puVar20;
  undefined1 (*pauVar21) [32];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  
  auVar12 = _UNK_005e3a80;
  auVar11 = _UNK_005e2de0;
  auVar10 = _UNK_005e27a0;
  auVar9 = _UNK_005e2120;
  auVar8 = _UNK_005e1780;
  auVar3 = _UNK_005b2260;
  uVar17 = _UNK_005b2150;
  auVar7 = _UNK_005b1a90;
  uVar15 = param_3 >> 2;
  if ((int)uVar15 < 1) {
    return;
  }
  uVar13 = (ulong)uVar15;
  if ((uVar15 < 5) ||
     ((param_2 < (undefined1 (*) [32])(param_1 + uVar13 * 4 + -1) &&
      (param_1 < *param_2 + uVar13 * 3)))) {
    uVar14 = 0;
  }
  else {
    if (uVar15 < 0x21) {
      uVar17 = 0;
    }
    else {
      auVar23._16_16_ = _UNK_005b1850;
      auVar23._0_16_ = _UNK_005b1850;
      uVar16 = 0x20;
      if ((uVar15 & 0x1f) != 0) {
        uVar16 = (ulong)(uVar15 & 0x1f);
      }
      uVar19 = 0;
      uVar14 = uVar13 - uVar16;
      pauVar21 = param_2;
      do {
        auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(param_1 + uVar19 * 4 + 0x20),auVar10);
        auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(param_1 + uVar19 * 4 + 0x40),auVar8);
        auVar2 = vpshufb_avx(*(undefined1 (*) [16])(param_1 + uVar19 * 4 + 0x20),auVar3);
        auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(param_1 + uVar19 * 4 + 0x60),auVar12);
        auVar4 = vpermd_avx2(ZEXT1632(auVar7),auVar4);
        auVar5 = vpermd_avx2(auVar23,auVar5);
        auVar24._16_16_ = ZEXT116(1) * auVar2;
        auVar24._0_16_ = ZEXT116(0) * auVar2 | ZEXT116(1) * auVar3;
        auVar6 = vpermd_avx2(auVar11,auVar6);
        auVar5 = vpblendd_avx2(auVar4,auVar5,0xf0);
        auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(param_1 + uVar19 * 4),auVar12);
        auVar4 = vpermd_avx2(auVar9,auVar4);
        auVar4 = vpblendd_avx2(auVar4,auVar24,0xc0);
        auVar2 = *(undefined1 (*) [16])(param_1 + uVar19 * 4 + 0x50);
        pauVar21[1] = auVar5;
        uVar19 = uVar19 + 0x20;
        *pauVar21 = auVar4;
        auVar22._8_8_ = 0;
        auVar22._0_8_ = uVar17;
        auVar2 = vpshufb_avx(auVar2,auVar22);
        auVar4 = vpblendd_avx2(auVar6,ZEXT1632(auVar2),3);
        pauVar21[2] = auVar4;
        pauVar21 = pauVar21 + 3;
      } while (uVar14 != uVar19);
      uVar17 = uVar14;
      if ((uint)uVar16 < 5) goto code_r0x004479a3;
    }
    auVar7 = _UNK_005b1140;
    uVar14 = 4;
    if ((uVar15 & 3) != 0) {
      uVar14 = (ulong)(uVar15 & 3);
    }
    uVar14 = uVar13 - uVar14;
    puVar20 = (undefined8 *)(*param_2 + uVar17 * 3);
    do {
      lVar1 = uVar17 * 4;
      uVar17 = uVar17 + 4;
      auVar3 = vpshufb_avx(*(undefined1 (*) [16])(param_1 + lVar1),auVar7);
      *(int *)(puVar20 + 1) = auVar3._8_4_;
      *puVar20 = auVar3._0_8_;
      puVar20 = (undefined8 *)((long)puVar20 + 0xc);
    } while (uVar14 != uVar17);
  }
code_r0x004479a3:
  puVar18 = *param_2 + uVar14 * 3 + 2;
  do {
    puVar18[-2] = param_1[uVar14 * 4 + 2];
    puVar18[-1] = param_1[uVar14 * 4 + 1];
    lVar1 = uVar14 * 4;
    uVar14 = uVar14 + 1;
    *puVar18 = param_1[lVar1];
    puVar18 = puVar18 + 3;
  } while (uVar13 != uVar14);
  return;
}

