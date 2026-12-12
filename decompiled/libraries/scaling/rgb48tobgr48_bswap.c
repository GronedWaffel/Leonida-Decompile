/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb48tobgr48_bswap(ulong param_1,ulong param_2,int param_3)

{
  undefined2 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined4 uVar16;
  undefined1 auVar17 [32];
  
  auVar9 = _UNK_005e31a0;
  auVar8 = _UNK_005e2660;
  auVar7 = _UNK_005e2040;
  auVar6 = _UNK_005b1420;
  uVar12 = param_3 >> 1;
  if (0 < (int)uVar12) {
    uVar11 = (ulong)uVar12 - 1;
    if (uVar12 < 0x16) {
      uVar11 = 0;
    }
    else {
      uVar10 = uVar11 / 3;
      if (param_2 < param_1 + 6 + uVar10 * 6 && param_1 < param_2 + 6 + uVar10 * 6) {
        uVar11 = 0;
      }
      else {
        lVar15 = 0;
        uVar14 = uVar11 / 3 + 1;
        uVar13 = uVar14 & 0xfffffffffffffff8;
        uVar11 = uVar13 * 3;
        uVar10 = uVar13;
        do {
          auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(param_1 + lVar15),auVar7);
          auVar2 = vpshufb_avx(*(undefined1 (*) [16])(param_1 + 0x20 + lVar15),auVar7._0_16_);
          auVar5 = vpermq_avx2(auVar4,0x4e);
          auVar17 = vpshufb_avx2(auVar4,auVar9);
          auVar3 = vpshufd_avx(auVar4._16_16_,0xff);
          auVar4 = vpshufd_avx2(auVar5,0x27);
          auVar4 = vpblendvb_avx2(auVar4,auVar17,auVar8);
          uVar16 = auVar2._0_4_;
          auVar17._4_4_ = uVar16;
          auVar17._0_4_ = uVar16;
          auVar17._8_4_ = uVar16;
          auVar17._12_4_ = uVar16;
          auVar17._16_4_ = uVar16;
          auVar17._20_4_ = uVar16;
          auVar17._24_4_ = uVar16;
          auVar17._28_4_ = uVar16;
          auVar2 = vpshufb_avx(auVar2,auVar6);
          auVar2 = vpblendw_avx(auVar2,auVar3,2);
          auVar17 = vpblendw_avx2(auVar4,auVar17,0x80);
          *(undefined1 (*) [16])(param_2 + 0x20 + lVar15) = auVar2;
          auVar4 = vpblendd_avx2(auVar4,auVar17,0xf0);
          *(undefined1 (*) [32])(param_2 + lVar15) = auVar4;
          lVar15 = lVar15 + 0x30;
          uVar10 = uVar10 - 8;
        } while (uVar10 != 0);
        if (uVar14 == uVar13) {
          return;
        }
      }
    }
    do {
      uVar1 = swap_bytes(*(undefined2 *)(param_1 + 4 + uVar11 * 2));
      *(undefined2 *)(param_2 + uVar11 * 2) = uVar1;
      uVar1 = swap_bytes(*(undefined2 *)(param_1 + 2 + uVar11 * 2));
      *(undefined2 *)(param_2 + 2 + uVar11 * 2) = uVar1;
      uVar1 = swap_bytes(*(undefined2 *)(param_1 + uVar11 * 2));
      *(undefined2 *)(param_2 + 4 + uVar11 * 2) = uVar1;
      uVar11 = uVar11 + 3;
    } while (uVar11 < uVar12);
  }
  return;
}

