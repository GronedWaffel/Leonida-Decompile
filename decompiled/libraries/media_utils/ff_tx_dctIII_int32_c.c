/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_dctIII_int32_c(int *param_1,long param_2,long param_3)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  int iVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  long lVar13;
  int iVar14;
  uint uVar15;
  undefined1 (*pauVar16) [16];
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  
  iVar14 = *param_1;
  lVar23 = (long)iVar14;
  lVar7 = *(long *)(param_1 + 4);
  uVar15 = iVar14 >> 1;
  *(int *)(param_3 + lVar23 * 4) =
       (int)((long)*(int *)(param_3 + -4 + lVar23 * 4) * 2 + 0x40000000U >> 0x1f);
  lVar17 = _UNK_005e44d0;
  if (3 < lVar23) {
    lVar13 = lVar23;
    if (0xf < lVar23 - 4U) {
      pauVar2 = (undefined1 (*) [16])(param_3 + lVar23 * 4);
      pauVar16 = (undefined1 (*) [16])(lVar7 + 8);
      uVar18 = lVar23 * 4 & 0x1fffffff8;
      lVar21 = uVar18 - 0x10;
      uVar22 = (long)pauVar2 + (-0xc - lVar21);
      if (((ulong)(lVar7 + -4 + lVar23 * 4) <= uVar22 ||
           pauVar2 <= (undefined1 (*) [16])(((lVar7 + lVar23 * 4) - lVar21) + -8)) &&
         (lVar7 + -4 + uVar18 <= uVar22 || pauVar2 <= pauVar16)) {
        uVar19 = lVar23 - 4U >> 1;
        lVar21 = param_3 + -0x24 + lVar23 * 4;
        uVar18 = uVar19 + 1;
        uVar22 = 4;
        if ((uVar18 & 3) != 0) {
          uVar22 = (ulong)((uint)uVar18 & 3);
        }
        lVar20 = 1;
        lVar13 = lVar23 + (uVar18 - uVar22) * -2;
        do {
          auVar3 = *(undefined1 (*) [16])(lVar21 + -4 + lVar20 * 8);
          auVar4 = *(undefined1 (*) [16])(lVar21 + 0xc + lVar20 * 8);
          auVar8 = vshufps_avx(*pauVar16,pauVar16[1],0x88);
          pauVar16 = pauVar16 + 2;
          auVar9 = vshufps_avx(auVar4,auVar3,0x22);
          auVar3 = vshufps_avx(auVar4,auVar3,0x77);
          auVar24 = vpmovsxdq_avx2(auVar9);
          auVar25 = vpmovsxdq_avx2(auVar8);
          auVar10 = vpmovsxdq_avx2(ZEXT416(*(uint *)(lVar7 + lVar23 * 4 + -0x10 + lVar20 * 8)));
          auVar3 = vpsubd_avx(ZEXT416(*(uint *)(lVar21 + 0x10 + lVar20 * 8)),auVar3);
          auVar11 = vpmuldq_avx2(auVar25,auVar24);
          auVar12 = vpmuldq_avx2(auVar10,auVar24);
          auVar24 = vpmovsxdq_avx2(auVar3);
          auVar10 = vpmuldq_avx2(auVar10,auVar24);
          auVar25 = vpmuldq_avx2(auVar25,auVar24);
          auVar10 = vpsubq_avx2(auVar11,auVar10);
          auVar24._0_8_ = auVar25._0_8_ + auVar12._0_8_ + lVar17;
          auVar24._8_8_ = auVar25._8_8_ + auVar12._8_8_ + lVar17;
          auVar24._16_8_ = auVar25._16_8_ + auVar12._16_8_ + lVar17;
          auVar24._24_8_ = auVar25._24_8_ + auVar12._24_8_ + lVar17;
          auVar25._0_8_ = auVar10._0_8_ + lVar17;
          auVar25._8_8_ = auVar10._8_8_ + lVar17;
          auVar25._16_8_ = auVar10._16_8_ + lVar17;
          auVar25._24_8_ = auVar10._24_8_ + lVar17;
          auVar24 = vpsrlq_avx2(auVar24,0x1f);
          auVar25 = vpsrlq_avx2(auVar25,0x1f);
          auVar24 = vpermq_avx2(auVar24,0x1b);
          auVar25 = vpermq_avx2(auVar25,0x1b);
          auVar3 = vshufps_avx(auVar24._0_16_,auVar24._16_16_,0x88);
          auVar4 = vshufps_avx(auVar25._0_16_,auVar25._16_16_,0x88);
          auVar8 = vunpckhps_avx(auVar3,auVar4);
          auVar3 = vunpcklps_avx(auVar3,auVar4);
          *(undefined1 (*) [16])(lVar21 + -4 + lVar20 * 8) = auVar3;
          *(undefined1 (*) [16])(lVar21 + 0xc + lVar20 * 8) = auVar8;
          lVar20 = lVar20 + -4;
        } while (uVar22 - uVar19 != lVar20);
      }
    }
    lVar17 = lVar23 - lVar13;
    uVar18 = lVar13 + 2;
    do {
      lVar17 = lVar17 + 2;
      lVar13 = (long)*(int *)(param_3 + -0x10 + uVar18 * 4);
      lVar21 = (long)*(int *)(param_3 + -0x14 + uVar18 * 4) -
               (long)*(int *)(param_3 + -0xc + uVar18 * 4);
      *(int *)(param_3 + -0xc + uVar18 * 4) =
           (int)((*(int *)(lVar7 + lVar17 * 4) * lVar13 -
                 *(int *)(lVar7 + -0x10 + uVar18 * 4) * lVar21) + 0x40000000U >> 0x1f);
      *(int *)(param_3 + -0x10 + uVar18 * 4) =
           (int)((ulong)(*(int *)(lVar7 + lVar17 * 4) * lVar21 + 0x40000000 +
                        *(int *)(lVar7 + -0x10 + uVar18 * 4) * lVar13) >> 0x1f);
      uVar18 = uVar18 - 2;
    } while (5 < uVar18);
  }
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_3,4);
  if (0 < (int)uVar15) {
    uVar18 = 0;
    do {
      iVar14 = iVar14 + -1;
      iVar5 = *(int *)(param_2 + uVar18 * 4);
      iVar6 = *(int *)(param_2 + (long)iVar14 * 4);
      iVar1 = iVar6 + iVar5;
      iVar5 = (int)((long)(iVar5 - iVar6) * (long)*(int *)(lVar7 + lVar23 * 4 + uVar18 * 4) +
                    0x40000000U >> 0x1f);
      *(int *)(param_2 + uVar18 * 4) = iVar1 + iVar5;
      *(int *)(param_2 + (long)iVar14 * 4) = iVar1 - iVar5;
      uVar18 = uVar18 + 1;
    } while (uVar15 != uVar18);
  }
  return;
}

