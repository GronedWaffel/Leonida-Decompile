/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_dctIII_double_c(int *param_1,long param_2,long param_3)

{
  undefined1 (*pauVar1) [32];
  long lVar2;
  double dVar3;
  undefined1 auVar4 [32];
  long lVar5;
  double dVar6;
  double dVar7;
  undefined1 auVar8 [32];
  long lVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  undefined1 (*pauVar14) [32];
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  undefined1 auVar19 [32];
  undefined1 auVar20 [16];
  undefined1 auVar21 [32];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [32];
  
  iVar11 = *param_1;
  lVar18 = (long)iVar11;
  lVar5 = *(long *)(param_1 + 4);
  dVar3 = *(double *)(param_3 + -8 + lVar18 * 8);
  uVar12 = iVar11 >> 1;
  *(double *)(param_3 + lVar18 * 8) = dVar3 + dVar3;
  if (3 < lVar18) {
    lVar13 = lVar18;
    if (0x17 < lVar18 - 4U) {
      pauVar1 = (undefined1 (*) [32])(param_3 + lVar18 * 8);
      pauVar14 = (undefined1 (*) [32])(lVar5 + 0x10);
      uVar15 = lVar18 * 8 & 0x3fffffff0;
      lVar10 = uVar15 - 0x20;
      uVar16 = (long)pauVar1 + (-0x18 - lVar10);
      if (((ulong)(lVar5 + -8 + lVar18 * 8) <= uVar16 ||
           pauVar1 <= (undefined1 (*) [32])(((lVar5 + lVar18 * 8) - lVar10) + -0x10)) &&
         (lVar5 + -8 + uVar15 <= uVar16 || pauVar1 <= pauVar14)) {
        lVar10 = param_3 + -0x48 + lVar18 * 8;
        uVar16 = (lVar18 - 4U >> 1) + 1;
        uVar15 = 4;
        if ((uVar16 & 3) != 0) {
          uVar15 = (ulong)((uint)uVar16 & 3);
        }
        lVar17 = 0;
        lVar9 = uVar16 - uVar15;
        lVar13 = lVar18 + lVar9 * -2;
        lVar2 = lVar5 + -0x10 + lVar18 * 8;
        do {
          auVar4 = *(undefined1 (*) [32])(lVar10 + 8 + lVar17);
          auVar21 = *(undefined1 (*) [32])(lVar10 + 0x28 + lVar17);
          auVar22._8_8_ = 0;
          auVar22._0_8_ = *(ulong *)(lVar10 + 0x30 + lVar17);
          auVar22 = vmovhpd_avx(auVar22,*(undefined8 *)(lVar10 + 0x20 + lVar17));
          auVar19 = vperm2f128_avx(auVar21,auVar4,0x20);
          auVar4 = vperm2f128_avx(auVar21,auVar4,0x31);
          auVar8 = vunpcklpd_avx(auVar4,auVar19);
          auVar4 = vunpckhpd_avx(auVar4,auVar19);
          auVar20._8_8_ = 0;
          auVar20._0_8_ = *(ulong *)(lVar10 + 0x10 + lVar17);
          auVar20 = vmovhpd_avx(auVar20,*(undefined8 *)(lVar10 + lVar17));
          auVar21._16_16_ = auVar20;
          auVar21._0_16_ = auVar22;
          pauVar1 = pauVar14 + 1;
          auVar21 = vsubpd_avx(auVar21,auVar4);
          auVar4 = *pauVar14;
          pauVar14 = pauVar14 + 2;
          auVar19 = vperm2f128_avx(auVar4,*pauVar1,0x31);
          auVar4 = vperm2f128_avx(auVar4,*pauVar1,0x20);
          auVar23._8_8_ = 0;
          auVar23._0_8_ = *(ulong *)(lVar2 + -0x20 + lVar17);
          auVar22 = vmovhpd_avx(auVar23,*(undefined8 *)(lVar2 + -0x30 + lVar17));
          auVar4 = vunpcklpd_avx(auVar4,auVar19);
          auVar24._8_8_ = 0;
          auVar24._0_8_ = *(ulong *)(lVar2 + lVar17);
          auVar20 = vmovhpd_avx(auVar24,*(undefined8 *)(lVar2 + -0x10 + lVar17));
          auVar25._0_8_ = auVar4._0_8_ * auVar8._0_8_ - auVar20._0_8_ * auVar21._0_8_;
          auVar25._8_8_ = auVar4._8_8_ * auVar8._8_8_ - auVar20._8_8_ * auVar21._8_8_;
          auVar25._16_8_ = auVar4._16_8_ * auVar8._16_8_ - auVar22._0_8_ * auVar21._16_8_;
          auVar25._24_8_ = auVar4._24_8_ * auVar8._24_8_ - auVar22._8_8_ * auVar21._24_8_;
          auVar19._0_8_ = auVar4._0_8_ * auVar21._0_8_ + auVar8._0_8_ * auVar20._0_8_;
          auVar19._8_8_ = auVar4._8_8_ * auVar21._8_8_ + auVar8._8_8_ * auVar20._8_8_;
          auVar19._16_8_ = auVar4._16_8_ * auVar21._16_8_ + auVar8._16_8_ * auVar22._0_8_;
          auVar19._24_8_ = auVar4._24_8_ * auVar21._24_8_ + auVar8._24_8_ * auVar22._8_8_;
          auVar4 = vpermpd_avx2(auVar25,0x24);
          auVar21 = vpermpd_avx2(auVar25,0xec);
          auVar8 = vpermpd_avx2(auVar19,0xc5);
          auVar19 = vpermpd_avx2(auVar19,0xec);
          auVar4 = vblendpd_avx(auVar8,auVar4,10);
          auVar21 = vshufpd_avx(auVar19,auVar21,3);
          *(undefined1 (*) [32])(lVar10 + 8 + lVar17) = auVar21;
          *(undefined1 (*) [32])(lVar10 + 0x28 + lVar17) = auVar4;
          lVar17 = lVar17 + -0x40;
          lVar9 = lVar9 + -4;
        } while (lVar9 != 0);
      }
    }
    lVar10 = lVar18 - lVar13;
    uVar15 = lVar13 + 2;
    do {
      lVar10 = lVar10 + 2;
      dVar3 = *(double *)(param_3 + -0x20 + uVar15 * 8);
      dVar7 = *(double *)(param_3 + -0x28 + uVar15 * 8) - *(double *)(param_3 + -0x18 + uVar15 * 8);
      *(double *)(param_3 + -0x18 + uVar15 * 8) =
           dVar3 * *(double *)(lVar5 + lVar10 * 8) - dVar7 * *(double *)(lVar5 + -0x20 + uVar15 * 8)
      ;
      *(double *)(param_3 + -0x20 + uVar15 * 8) =
           dVar7 * *(double *)(lVar5 + lVar10 * 8) + dVar3 * *(double *)(lVar5 + -0x20 + uVar15 * 8)
      ;
      uVar15 = uVar15 - 2;
    } while (5 < uVar15);
  }
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_3,4);
  if (0 < (int)uVar12) {
    uVar15 = 0;
    do {
      iVar11 = iVar11 + -1;
      dVar3 = *(double *)(param_2 + uVar15 * 8);
      dVar7 = *(double *)(param_2 + (long)iVar11 * 8);
      dVar6 = dVar3 + dVar7;
      dVar3 = (dVar3 - dVar7) * *(double *)(lVar5 + lVar18 * 8 + uVar15 * 8);
      *(double *)(param_2 + uVar15 * 8) = dVar6 + dVar3;
      *(double *)(param_2 + (long)iVar11 * 8) = dVar6 - dVar3;
      uVar15 = uVar15 + 1;
    } while (uVar12 != uVar15);
  }
  return;
}

