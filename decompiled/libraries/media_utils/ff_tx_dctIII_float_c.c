/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_dctIII_float_c(int *param_1,long param_2,long param_3)

{
  undefined1 (*pauVar1) [32];
  long lVar2;
  float fVar3;
  undefined1 auVar4 [32];
  long lVar5;
  float fVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  float fVar11;
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  long lVar16;
  int iVar17;
  uint uVar18;
  undefined1 (*pauVar19) [32];
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  
  iVar17 = *param_1;
  lVar25 = (long)iVar17;
  lVar5 = *(long *)(param_1 + 4);
  fVar3 = *(float *)(param_3 + -4 + lVar25 * 4);
  uVar18 = iVar17 >> 1;
  *(float *)(param_3 + lVar25 * 4) = fVar3 + fVar3;
  auVar15 = _UNK_005e36c0;
  auVar14 = _UNK_005e22c0;
  auVar13 = _UNK_005e1dc0;
  auVar12 = _UNK_005e0cc0;
  if (3 < lVar25) {
    lVar16 = lVar25;
    if (0x1f < lVar25 - 4U) {
      pauVar1 = (undefined1 (*) [32])(param_3 + lVar25 * 4);
      pauVar19 = (undefined1 (*) [32])(lVar5 + 8);
      uVar21 = lVar25 * 4 & 0x1fffffff8;
      lVar20 = uVar21 - 0x10;
      uVar22 = (long)pauVar1 + (-0xc - lVar20);
      if (((ulong)(lVar5 + -4 + lVar25 * 4) <= uVar22 ||
           pauVar1 <= (undefined1 (*) [32])(((lVar5 + lVar25 * 4) - lVar20) + -8)) &&
         (lVar5 + -4 + uVar21 <= uVar22 || pauVar1 <= pauVar19)) {
        uVar23 = lVar25 - 4U >> 1;
        lVar20 = param_3 + -0x44 + lVar25 * 4;
        uVar21 = uVar23 + 1;
        uVar22 = 8;
        if ((uVar21 & 7) != 0) {
          uVar22 = (ulong)((uint)uVar21 & 7);
        }
        lVar24 = 1;
        lVar16 = lVar25 + (uVar21 - uVar22) * -2;
        lVar2 = lVar5 + -0x40 + lVar25 * 4;
        do {
          auVar4 = *(undefined1 (*) [32])(lVar20 + -4 + lVar24 * 8);
          auVar26 = *(undefined1 (*) [32])(lVar20 + 0x1c + lVar24 * 8);
          auVar7 = vinsertps_avx(ZEXT416(*(uint *)(lVar20 + 0x30 + lVar24 * 8)),
                                 ZEXT416(*(uint *)(lVar20 + 0x28 + lVar24 * 8)),0x10);
          auVar8 = vinsertps_avx(ZEXT416(*(uint *)(lVar2 + 0x30 + lVar24 * 8)),
                                 ZEXT416(*(uint *)(lVar2 + 0x28 + lVar24 * 8)),0x10);
          auVar7 = vinsertps_avx(auVar7,ZEXT416(*(uint *)(lVar20 + 0x20 + lVar24 * 8)),0x20);
          auVar8 = vinsertps_avx(auVar8,ZEXT416(*(uint *)(lVar2 + 0x20 + lVar24 * 8)),0x20);
          auVar7 = vinsertps_avx(auVar7,ZEXT416(*(uint *)(lVar20 + 0x18 + lVar24 * 8)),0x30);
          auVar8 = vinsertps_avx(auVar8,ZEXT416(*(uint *)(lVar2 + 0x18 + lVar24 * 8)),0x30);
          auVar10 = vshufps_avx(auVar26,auVar4,0x22);
          auVar4 = vshufps_avx(auVar26,auVar4,0x77);
          auVar9 = vinsertps_avx(ZEXT416(*(uint *)(lVar20 + 0x10 + lVar24 * 8)),
                                 ZEXT416(*(uint *)(lVar20 + 8 + lVar24 * 8)),0x10);
          auVar4 = vpermpd_avx2(auVar4,0x72);
          auVar10 = vpermpd_avx2(auVar10,0x72);
          auVar9 = vinsertps_avx(auVar9,ZEXT416(*(uint *)(lVar20 + lVar24 * 8)),0x20);
          auVar9 = vinsertps_avx(auVar9,ZEXT416(*(uint *)(lVar20 + -8 + lVar24 * 8)),0x30);
          auVar26._16_16_ = auVar9;
          auVar26._0_16_ = auVar7;
          auVar7 = vinsertps_avx(ZEXT416(*(uint *)(lVar2 + 0x10 + lVar24 * 8)),
                                 ZEXT416(*(uint *)(lVar2 + 8 + lVar24 * 8)),0x10);
          auVar7 = vinsertps_avx(auVar7,ZEXT416(*(uint *)(lVar2 + lVar24 * 8)),0x20);
          auVar26 = vsubps_avx(auVar26,auVar4);
          auVar7 = vinsertps_avx(auVar7,ZEXT416(*(uint *)(lVar2 + -8 + lVar24 * 8)),0x30);
          auVar4 = vshufps_avx(*pauVar19,pauVar19[1],0x88);
          pauVar19 = pauVar19 + 2;
          auVar4 = vpermpd_avx2(auVar4,0xd8);
          auVar28._0_4_ = auVar4._0_4_ * auVar10._0_4_ - auVar8._0_4_ * auVar26._0_4_;
          auVar28._4_4_ = auVar4._4_4_ * auVar10._4_4_ - auVar8._4_4_ * auVar26._4_4_;
          auVar28._8_4_ = auVar4._8_4_ * auVar10._8_4_ - auVar8._8_4_ * auVar26._8_4_;
          auVar28._12_4_ = auVar4._12_4_ * auVar10._12_4_ - auVar8._12_4_ * auVar26._12_4_;
          auVar28._16_4_ = auVar4._16_4_ * auVar10._16_4_ - auVar7._0_4_ * auVar26._16_4_;
          auVar28._20_4_ = auVar4._20_4_ * auVar10._20_4_ - auVar7._4_4_ * auVar26._20_4_;
          auVar28._24_4_ = auVar4._24_4_ * auVar10._24_4_ - auVar7._8_4_ * auVar26._24_4_;
          auVar28._28_4_ = auVar4._28_4_ * auVar10._28_4_ - auVar7._12_4_ * auVar26._28_4_;
          auVar27._0_4_ = auVar4._0_4_ * auVar26._0_4_ + auVar10._0_4_ * auVar8._0_4_;
          auVar27._4_4_ = auVar4._4_4_ * auVar26._4_4_ + auVar10._4_4_ * auVar8._4_4_;
          auVar27._8_4_ = auVar4._8_4_ * auVar26._8_4_ + auVar10._8_4_ * auVar8._8_4_;
          auVar27._12_4_ = auVar4._12_4_ * auVar26._12_4_ + auVar10._12_4_ * auVar8._12_4_;
          auVar27._16_4_ = auVar4._16_4_ * auVar26._16_4_ + auVar10._16_4_ * auVar7._0_4_;
          auVar27._20_4_ = auVar4._20_4_ * auVar26._20_4_ + auVar10._20_4_ * auVar7._4_4_;
          auVar27._24_4_ = auVar4._24_4_ * auVar26._24_4_ + auVar10._24_4_ * auVar7._8_4_;
          auVar27._28_4_ = auVar4._28_4_ * auVar26._28_4_ + auVar10._28_4_ * auVar7._12_4_;
          auVar4 = vpermps_avx2(auVar14,auVar28);
          auVar26 = vpermps_avx2(auVar13,auVar28);
          auVar10 = vpermps_avx2(auVar15,auVar27);
          auVar4 = vblendps_avx(auVar10,auVar4,0xaa);
          auVar10 = vpermps_avx2(auVar12,auVar27);
          *(undefined1 (*) [32])(lVar20 + -4 + lVar24 * 8) = auVar4;
          auVar4 = vblendps_avx(auVar10,auVar26,0xaa);
          *(undefined1 (*) [32])(lVar20 + 0x1c + lVar24 * 8) = auVar4;
          lVar24 = lVar24 + -8;
        } while (uVar22 - uVar23 != lVar24);
      }
    }
    lVar20 = lVar25 - lVar16;
    uVar21 = lVar16 + 2;
    do {
      lVar20 = lVar20 + 2;
      fVar3 = *(float *)(param_3 + -0x10 + uVar21 * 4);
      fVar11 = *(float *)(param_3 + -0x14 + uVar21 * 4) - *(float *)(param_3 + -0xc + uVar21 * 4);
      *(float *)(param_3 + -0xc + uVar21 * 4) =
           fVar3 * *(float *)(lVar5 + lVar20 * 4) - fVar11 * *(float *)(lVar5 + -0x10 + uVar21 * 4);
      *(float *)(param_3 + -0x10 + uVar21 * 4) =
           fVar11 * *(float *)(lVar5 + lVar20 * 4) + fVar3 * *(float *)(lVar5 + -0x10 + uVar21 * 4);
      uVar21 = uVar21 - 2;
    } while (5 < uVar21);
  }
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_3,4);
  if (0 < (int)uVar18) {
    uVar21 = 0;
    do {
      iVar17 = iVar17 + -1;
      fVar3 = *(float *)(param_2 + uVar21 * 4);
      fVar11 = *(float *)(param_2 + (long)iVar17 * 4);
      fVar6 = fVar3 + fVar11;
      fVar3 = (fVar3 - fVar11) * *(float *)(lVar5 + lVar25 * 4 + uVar21 * 4);
      *(float *)(param_2 + uVar21 * 4) = fVar6 + fVar3;
      *(float *)(param_2 + (long)iVar17 * 4) = fVar6 - fVar3;
      uVar21 = uVar21 + 1;
    } while (uVar18 != uVar21);
  }
  return;
}

