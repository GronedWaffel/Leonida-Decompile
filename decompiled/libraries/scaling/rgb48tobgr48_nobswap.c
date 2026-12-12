/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb48tobgr48_nobswap(ulong param_1,ulong param_2,int param_3)

{
  undefined2 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined1 auVar13 [32];
  undefined1 auVar14 [16];
  
  auVar6 = _UNK_005e31a0;
  auVar5 = _UNK_005e2660;
  auVar4 = _UNK_005b1420;
  uVar9 = param_3 >> 1;
  if (0 < (int)uVar9) {
    uVar8 = (ulong)uVar9 - 1;
    if (uVar9 < 0x16) {
      uVar8 = 0;
    }
    else {
      uVar7 = uVar8 / 3;
      if (param_2 < param_1 + 6 + uVar7 * 6 && param_1 < param_2 + 6 + uVar7 * 6) {
        uVar8 = 0;
      }
      else {
        lVar12 = 0;
        uVar11 = uVar8 / 3 + 1;
        uVar10 = uVar11 & 0xfffffffffffffff8;
        uVar8 = uVar10 * 3;
        uVar7 = uVar10;
        do {
          uVar1 = *(undefined2 *)(param_1 + 0x1e + lVar12);
          auVar14._2_2_ = uVar1;
          auVar14._0_2_ = uVar1;
          auVar14._4_2_ = uVar1;
          auVar14._6_2_ = uVar1;
          auVar14._8_2_ = uVar1;
          auVar14._10_2_ = uVar1;
          auVar14._12_2_ = uVar1;
          auVar14._14_2_ = uVar1;
          auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(param_1 + lVar12),auVar6);
          auVar13 = vpermq_avx2(*(undefined1 (*) [32])(param_1 + lVar12),0x4e);
          auVar13 = vpshufd_avx2(auVar13,0x27);
          auVar3 = vpblendvb_avx2(auVar13,auVar3,auVar5);
          uVar1 = *(undefined2 *)(param_1 + 0x22 + lVar12);
          auVar13._2_2_ = uVar1;
          auVar13._0_2_ = uVar1;
          auVar13._4_2_ = uVar1;
          auVar13._6_2_ = uVar1;
          auVar13._8_2_ = uVar1;
          auVar13._10_2_ = uVar1;
          auVar13._12_2_ = uVar1;
          auVar13._14_2_ = uVar1;
          auVar13._16_2_ = uVar1;
          auVar13._18_2_ = uVar1;
          auVar13._20_2_ = uVar1;
          auVar13._22_2_ = uVar1;
          auVar13._24_2_ = uVar1;
          auVar13._26_2_ = uVar1;
          auVar13._28_2_ = uVar1;
          auVar13._30_2_ = uVar1;
          auVar13 = vpblendw_avx2(auVar3,auVar13,0x80);
          auVar3 = vpblendd_avx2(auVar3,auVar13,0xf0);
          auVar2 = vpshufb_avx(*(undefined1 (*) [16])(param_1 + 0x20 + lVar12),auVar4);
          auVar2 = vpblendw_avx(auVar2,auVar14,2);
          *(undefined1 (*) [32])(param_2 + lVar12) = auVar3;
          *(undefined1 (*) [16])(param_2 + 0x20 + lVar12) = auVar2;
          lVar12 = lVar12 + 0x30;
          uVar7 = uVar7 - 8;
        } while (uVar7 != 0);
        if (uVar11 == uVar10) {
          return;
        }
      }
    }
    do {
      *(undefined2 *)(param_2 + uVar8 * 2) = *(undefined2 *)(param_1 + 4 + uVar8 * 2);
      *(undefined2 *)(param_2 + 2 + uVar8 * 2) = *(undefined2 *)(param_1 + 2 + uVar8 * 2);
      *(undefined2 *)(param_2 + 4 + uVar8 * 2) = *(undefined2 *)(param_1 + uVar8 * 2);
      uVar8 = uVar8 + 3;
    } while (uVar8 < uVar9);
  }
  return;
}

