/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mpadsp_init_tabs(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  int iVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined *puVar7;
  undefined *puVar8;
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  double dVar13;
  double dVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  double dVar31;
  double dStack_60;
  
  puVar8 = PTR_cos_0058b880;
  puVar7 = PTR_sin_0058b878;
  uVar20 = 0;
  dVar21 = 0.0;
  dVar25 = _UNK_005e43c8;
  do {
    dVar22 = (double)(*(code *)puVar7)(((dVar21 + dVar25) * _UNK_005e47d0) / _UNK_005e44a8);
    dVar23 = (double)(*(code *)puVar7)((((double)(int)(uVar20 - 6) + _UNK_005e43c8) * _UNK_005e47d0)
                                       / _UNK_005e4788);
    uVar1 = uVar20 + 2;
    dVar31 = _UNK_005e42f8;
    dVar25 = dVar22;
    if (uVar20 < 0x12) {
      uVar1 = uVar20;
      dVar31 = dVar22;
      dVar25 = _UNK_005e42f8;
    }
    if (0xb < uVar20) {
      dVar23 = dVar25;
    }
    dVar27 = 0.0;
    if (5 < uVar20) {
      dVar27 = dVar23;
    }
    dVar25 = ((double)(int)(uVar20 * 2 + 0x13) * _UNK_005e47d0) / _UNK_005e4740;
    dStack_60 = (double)(*(code *)puVar7)((((double)(int)(uVar20 - 0x12) + _UNK_005e43c8) *
                                          _UNK_005e47d0) / _UNK_005e4788);
    dVar24 = (double)(*(code *)puVar8)(dVar25);
    dVar14 = _UNK_005e47a0;
    dVar25 = _UNK_005e43c8;
    dVar13 = _UNK_005e42f8;
    dVar23 = _UNK_005e4260;
    if (uVar20 < 0x18) {
      dStack_60 = dVar31;
    }
    dVar31 = 0.0;
    if (uVar20 < 0x1e) {
      dVar31 = dStack_60;
    }
    lVar18 = (ulong)uVar1 << 2;
    lVar15 = 0;
    dVar24 = _UNK_005e4700 / dVar24;
    do {
      if (uVar20 % 3 == 1 || lVar15 != 2) {
        dVar26 = dVar27;
        if (((int)lVar15 != 3) && (dVar26 = dVar22, (int)lVar15 == 1)) {
          dVar26 = dVar31;
        }
        dVar26 = dVar24 * dVar26 * dVar14;
        if (lVar15 == 2) {
          *(float *)(ff_mdct_win_float + ((ulong)uVar20 / 3) * 4 + 0x140) = (float)dVar26;
          *(int *)(ff_mdct_win_fixed + ((ulong)uVar20 / 3) * 4 + 0x140) =
               (int)(dVar23 * dVar26 + dVar25);
        }
        else {
          *(float *)(ff_mdct_win_float + lVar18) = (float)dVar26;
          *(int *)(ff_mdct_win_fixed + lVar18) = (int)(dVar23 * dVar26 + dVar25);
        }
      }
      lVar15 = lVar15 + 1;
      lVar18 = lVar18 + 0xa0;
    } while (lVar15 != 4);
    uVar20 = uVar20 + 1;
    dVar21 = dVar21 + dVar13;
  } while (uVar20 != 0x24);
  lVar18 = 0x1ca0e54;
  lVar19 = 0x1ca0944;
  lVar15 = 0;
  do {
    uVar16 = 0xfffffffffffffffe;
    do {
      uVar2 = *(undefined4 *)(lVar18 + -0x27c + uVar16 * 4);
      *(undefined4 *)(lVar19 + 4 + uVar16 * 4) = *(undefined4 *)(lVar19 + -0x27c + uVar16 * 4);
      iVar4 = *(int *)(lVar19 + -0x278 + uVar16 * 4);
      *(undefined4 *)(lVar18 + 4 + uVar16 * 4) = uVar2;
      uVar20 = *(uint *)(lVar18 + -0x278 + uVar16 * 4);
      *(int *)(lVar19 + 8 + uVar16 * 4) = -iVar4;
      *(uint *)(lVar18 + 8 + uVar16 * 4) = uVar20 ^ 0x80000000;
      auVar12 = _UNK_005e33c0;
      auVar11 = _UNK_005e33a0;
      auVar10 = _UNK_005e24a0;
      auVar9 = _UNK_005e1e60;
      uVar16 = uVar16 + 2;
    } while (uVar16 < 0x26);
    lVar15 = lVar15 + 1;
    lVar18 = lVar18 + 0xa0;
    lVar19 = lVar19 + 0xa0;
  } while (lVar15 != 4);
  lVar15 = 0x1cb2670;
  lVar18 = 0;
  lVar19 = 0;
  do {
    lVar17 = 0;
    do {
      auVar3 = *(undefined1 (*) [16])(lVar18 + 0x1ca0e50 + lVar17);
      auVar28._16_16_ = auVar3;
      auVar28._0_16_ = auVar3;
      auVar30._16_16_ = *(undefined1 (*) [16])(ff_mdct_win_float + lVar17 + lVar18);
      auVar30._0_16_ = *(undefined1 (*) [16])(ff_mdct_win_float + lVar17 + lVar18);
      auVar29 = vunpcklps_avx(auVar30,auVar28);
      auVar5 = vblendpd_avx(auVar30,auVar28,0xc);
      auVar28 = vunpckhps_avx(auVar30,auVar28);
      auVar28 = vshufpd_avx(auVar28,auVar28,0xc);
      auVar29 = vshufpd_avx(auVar29,auVar29,0xc);
      auVar30 = vpermps_avx2(auVar10,auVar5);
      auVar6 = vpermps_avx2(auVar12,auVar5);
      *(undefined1 (*) [32])(lVar15 + -0x9e0 + lVar17 * 4) = auVar28;
      auVar3 = *(undefined1 (*) [16])(ff_mdct_win_float + lVar17);
      *(undefined1 (*) [32])(lVar15 + -0xa00 + lVar17 * 4) = auVar29;
      auVar29._16_16_ = *(undefined1 (*) [16])(ff_mdct_win_float + lVar17 + 0x280);
      auVar29._0_16_ = auVar3;
      auVar5 = vpermps_avx2(auVar11,auVar29);
      auVar28 = vpermps_avx2(auVar9,auVar29);
      auVar5 = vblendpd_avx(auVar5,auVar30,10);
      auVar28 = vblendpd_avx(auVar28,auVar6,10);
      *(undefined1 (*) [32])(lVar15 + 0x20 + lVar17 * 4) = auVar28;
      *(undefined1 (*) [32])(lVar15 + lVar17 * 4) = auVar5;
      lVar17 = lVar17 + 0x10;
    } while (lVar17 != 0xa0);
    lVar19 = lVar19 + 1;
    lVar18 = lVar18 + 0xa0;
    lVar15 = lVar15 + 0x280;
  } while (lVar19 != 4);
  return;
}

