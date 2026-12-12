/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb64tobgr48_bswap(undefined1 *param_1,undefined1 (*param_2) [32],int param_3)

{
  long lVar1;
  long lVar2;
  undefined2 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  undefined2 *puVar17;
  undefined1 (*pauVar18) [32];
  undefined1 auVar19 [32];
  
  auVar12 = _UNK_005e2040;
  auVar11 = _UNK_005e1600;
  auVar10 = _UNK_005b23c0;
  auVar9 = _UNK_005b2170;
  auVar8 = _UNK_005b0cd0;
  uVar15 = param_3 >> 3;
  if (0 < (int)uVar15) {
    uVar13 = (ulong)uVar15;
    if ((uVar15 < 9) ||
       ((param_2 < (undefined1 (*) [32])(param_1 + uVar13 * 8 + -2) &&
        (param_1 < *param_2 + uVar13 * 6)))) {
      uVar14 = 0;
    }
    else {
      uVar14 = 8;
      if ((uVar15 & 7) != 0) {
        uVar14 = (ulong)(uVar15 & 7);
      }
      uVar14 = uVar13 - uVar14;
      uVar16 = 0;
      pauVar18 = param_2;
      do {
        lVar1 = uVar16 * 8;
        lVar2 = uVar16 * 8;
        uVar16 = uVar16 + 8;
        auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(param_1 + lVar1),auVar12);
        auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(param_1 + lVar2 + 0x20),auVar12);
        auVar19 = vpshufb_avx2(auVar6,auVar11);
        auVar4 = vpshufb_avx(auVar7._0_16_,auVar10);
        auVar5 = vpshufb_avx(auVar6._16_16_,auVar9);
        auVar6 = vpblendd_avx2(auVar19,ZEXT1632(auVar5),8);
        auVar5 = vpshufb_avx(auVar7._0_16_,auVar8);
        auVar19._16_16_ = ZEXT116(0) * auVar12._16_16_ | ZEXT116(1) * auVar5;
        auVar19._0_16_ = ZEXT116(0) * auVar5 | ZEXT116(1) * auVar12._0_16_;
        auVar5 = vpshufb_avx(auVar7._16_16_,auVar10);
        auVar4 = vpblendd_avx2(auVar5,auVar4,1);
        auVar6 = vpblendd_avx2(auVar6,auVar19,0xc0);
        *(undefined1 (*) [16])pauVar18[1] = auVar4;
        *pauVar18 = auVar6;
        pauVar18 = (undefined1 (*) [32])(pauVar18[1] + 0x10);
      } while (uVar14 != uVar16);
    }
    puVar17 = (undefined2 *)(*param_2 + uVar14 * 6 + 4);
    do {
      uVar3 = swap_bytes(*(undefined2 *)(param_1 + uVar14 * 8 + 4));
      puVar17[-2] = uVar3;
      uVar3 = swap_bytes(*(undefined2 *)(param_1 + uVar14 * 8 + 2));
      puVar17[-1] = uVar3;
      lVar1 = uVar14 * 8;
      uVar14 = uVar14 + 1;
      uVar3 = swap_bytes(*(undefined2 *)(param_1 + lVar1));
      *puVar17 = uVar3;
      puVar17 = puVar17 + 3;
    } while (uVar13 != uVar14);
  }
  return;
}

