/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb64to48_nobswap(undefined1 *param_1,undefined1 (*param_2) [32],int param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  undefined2 *puVar12;
  undefined1 (*pauVar13) [32];
  undefined1 auVar14 [16];
  undefined1 auVar15 [32];
  
  auVar7 = _UNK_005e0b20;
  auVar6 = _UNK_005b1f70;
  auVar5 = _UNK_005b16a0;
  uVar10 = param_3 >> 3;
  if (0 < (int)uVar10) {
    uVar8 = (ulong)uVar10;
    if ((uVar10 < 9) ||
       ((param_2 < (undefined1 (*) [32])(param_1 + uVar8 * 8 + -2) &&
        (param_1 < *param_2 + uVar8 * 6)))) {
      uVar9 = 0;
    }
    else {
      uVar9 = 8;
      if ((uVar10 & 7) != 0) {
        uVar9 = (ulong)(uVar10 & 7);
      }
      uVar9 = uVar8 - uVar9;
      uVar11 = 0;
      pauVar13 = param_2;
      do {
        uVar2 = *(undefined4 *)(param_1 + uVar11 * 8 + 0x10);
        auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(param_1 + uVar11 * 8),auVar7);
        auVar4 = vpblendd_avx2(auVar4,ZEXT1632(CONCAT412(uVar2,CONCAT48(uVar2,CONCAT44(uVar2,uVar2))
                                                        )),8);
        auVar3 = vpshufb_avx(*(undefined1 (*) [16])(param_1 + uVar11 * 8 + 0x20),auVar5);
        auVar14 = vpsrldq_avx(*(undefined1 (*) [16])(param_1 + uVar11 * 8 + 0x20),10);
        auVar15._16_16_ = ZEXT116(0) * auVar7._16_16_ | ZEXT116(1) * auVar3;
        auVar15._0_16_ = ZEXT116(0) * auVar3 | ZEXT116(1) * auVar7._0_16_;
        auVar4 = vpblendd_avx2(auVar4,auVar15,0xc0);
        auVar3 = *(undefined1 (*) [16])(param_1 + uVar11 * 8 + 0x30);
        uVar11 = uVar11 + 8;
        *pauVar13 = auVar4;
        auVar3 = vpshufb_avx(auVar3,auVar6);
        auVar3 = vpblendd_avx2(auVar3,auVar14,1);
        *(undefined1 (*) [16])pauVar13[1] = auVar3;
        pauVar13 = (undefined1 (*) [32])(pauVar13[1] + 0x10);
      } while (uVar9 != uVar11);
    }
    puVar12 = (undefined2 *)(*param_2 + uVar9 * 6 + 4);
    do {
      puVar12[-2] = *(undefined2 *)(param_1 + uVar9 * 8);
      puVar12[-1] = *(undefined2 *)(param_1 + uVar9 * 8 + 2);
      lVar1 = uVar9 * 8;
      uVar9 = uVar9 + 1;
      *puVar12 = *(undefined2 *)(param_1 + lVar1 + 4);
      puVar12 = puVar12 + 3;
    } while (uVar8 != uVar9);
  }
  return;
}

