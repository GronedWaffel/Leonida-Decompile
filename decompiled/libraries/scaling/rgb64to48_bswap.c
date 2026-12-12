/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb64to48_bswap(undefined1 *param_1,undefined1 (*param_2) [32],int param_3)

{
  long lVar1;
  long lVar2;
  undefined2 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  undefined2 *puVar15;
  undefined1 (*pauVar16) [32];
  undefined4 uVar17;
  undefined1 auVar18 [32];
  undefined1 auVar19 [16];
  
  auVar10 = _UNK_005e2040;
  auVar9 = _UNK_005e0b20;
  auVar8 = _UNK_005b1f70;
  auVar7 = _UNK_005b16a0;
  uVar13 = param_3 >> 3;
  if (0 < (int)uVar13) {
    uVar11 = (ulong)uVar13;
    if ((uVar13 < 9) ||
       ((param_2 < (undefined1 (*) [32])(param_1 + uVar11 * 8 + -2) &&
        (param_1 < *param_2 + uVar11 * 6)))) {
      uVar12 = 0;
    }
    else {
      uVar12 = 8;
      if ((uVar13 & 7) != 0) {
        uVar12 = (ulong)(uVar13 & 7);
      }
      uVar12 = uVar11 - uVar12;
      uVar14 = 0;
      pauVar16 = param_2;
      do {
        lVar2 = uVar14 * 8;
        lVar1 = uVar14 * 8;
        uVar14 = uVar14 + 8;
        auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(param_1 + lVar2),auVar10);
        auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(param_1 + lVar1 + 0x20),auVar10);
        auVar18 = vpshufb_avx2(auVar5,auVar9);
        auVar19 = vpsrldq_avx(auVar6._0_16_,10);
        uVar17 = auVar5._16_4_;
        auVar5 = vpblendd_avx2(auVar18,ZEXT1632(CONCAT412(uVar17,CONCAT48(uVar17,CONCAT44(uVar17,
                                                  uVar17)))),8);
        auVar4 = vpshufb_avx(auVar6._0_16_,auVar7);
        auVar18._16_16_ = ZEXT116(0) * auVar10._16_16_ | ZEXT116(1) * auVar4;
        auVar18._0_16_ = ZEXT116(0) * auVar4 | ZEXT116(1) * auVar10._0_16_;
        auVar4 = vpshufb_avx(auVar6._16_16_,auVar8);
        auVar4 = vpblendd_avx2(auVar4,auVar19,1);
        auVar5 = vpblendd_avx2(auVar5,auVar18,0xc0);
        *(undefined1 (*) [16])pauVar16[1] = auVar4;
        *pauVar16 = auVar5;
        pauVar16 = (undefined1 (*) [32])(pauVar16[1] + 0x10);
      } while (uVar12 != uVar14);
    }
    puVar15 = (undefined2 *)(*param_2 + uVar12 * 6 + 4);
    do {
      uVar3 = swap_bytes(*(undefined2 *)(param_1 + uVar12 * 8));
      puVar15[-2] = uVar3;
      uVar3 = swap_bytes(*(undefined2 *)(param_1 + uVar12 * 8 + 2));
      puVar15[-1] = uVar3;
      lVar2 = uVar12 * 8;
      uVar12 = uVar12 + 1;
      uVar3 = swap_bytes(*(undefined2 *)(param_1 + lVar2 + 4));
      *puVar15 = uVar3;
      puVar15 = puVar15 + 3;
    } while (uVar11 != uVar12);
  }
  return;
}

