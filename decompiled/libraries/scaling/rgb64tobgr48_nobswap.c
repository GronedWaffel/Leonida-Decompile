/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb64tobgr48_nobswap(undefined1 *param_1,undefined1 (*param_2) [32],int param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  undefined2 *puVar13;
  undefined1 (*pauVar14) [32];
  undefined1 auVar15 [32];
  
  auVar8 = _UNK_005e1600;
  auVar7 = _UNK_005b23c0;
  auVar6 = _UNK_005b2170;
  auVar5 = _UNK_005b0cd0;
  uVar11 = param_3 >> 3;
  if (0 < (int)uVar11) {
    uVar9 = (ulong)uVar11;
    if ((uVar11 < 9) ||
       ((param_2 < (undefined1 (*) [32])(param_1 + uVar9 * 8 + -2) &&
        (param_1 < *param_2 + uVar9 * 6)))) {
      uVar10 = 0;
    }
    else {
      uVar10 = 8;
      if ((uVar11 & 7) != 0) {
        uVar10 = (ulong)(uVar11 & 7);
      }
      uVar10 = uVar9 - uVar10;
      uVar12 = 0;
      pauVar14 = param_2;
      do {
        auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(param_1 + uVar12 * 8),auVar8);
        auVar2 = vpshufb_avx(*(undefined1 (*) [16])(param_1 + uVar12 * 8 + 0x10),auVar6);
        auVar4 = vpblendd_avx2(auVar4,ZEXT1632(auVar2),8);
        auVar2 = vpshufb_avx(*(undefined1 (*) [16])(param_1 + uVar12 * 8 + 0x20),auVar5);
        auVar3 = vpshufb_avx(*(undefined1 (*) [16])(param_1 + uVar12 * 8 + 0x20),auVar7);
        auVar15._16_16_ = ZEXT116(1) * auVar2;
        auVar15._0_16_ = ZEXT116(0) * auVar2 | ZEXT116(1) * auVar6;
        auVar4 = vpblendd_avx2(auVar4,auVar15,0xc0);
        auVar2 = *(undefined1 (*) [16])(param_1 + uVar12 * 8 + 0x30);
        uVar12 = uVar12 + 8;
        *pauVar14 = auVar4;
        auVar2 = vpshufb_avx(auVar2,auVar7);
        auVar2 = vpblendd_avx2(auVar2,auVar3,1);
        *(undefined1 (*) [16])pauVar14[1] = auVar2;
        pauVar14 = (undefined1 (*) [32])(pauVar14[1] + 0x10);
      } while (uVar10 != uVar12);
    }
    puVar13 = (undefined2 *)(*param_2 + uVar10 * 6 + 4);
    do {
      puVar13[-2] = *(undefined2 *)(param_1 + uVar10 * 8 + 4);
      puVar13[-1] = *(undefined2 *)(param_1 + uVar10 * 8 + 2);
      lVar1 = uVar10 * 8;
      uVar10 = uVar10 + 1;
      *puVar13 = *(undefined2 *)(param_1 + lVar1);
      puVar13 = puVar13 + 3;
    } while (uVar9 != uVar10);
  }
  return;
}

