/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void resample_common_int32(long param_1,long param_2,long param_3,uint param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long lVar8;
  bool bVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  uint uVar17;
  int iVar18;
  ulong uVar19;
  int iVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  int iVar25;
  int iVar26;
  long lVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  
  uVar17 = _UNK_005e4a70;
  iVar26 = *(int *)(param_1 + 0x28);
  iVar25 = *(int *)(param_1 + 0x38);
  iVar18 = 0;
  if (iVar25 <= iVar26) {
    iVar18 = 0;
    do {
      iVar18 = iVar18 + 1;
      iVar26 = iVar26 - iVar25;
    } while (iVar25 <= iVar26);
  }
  iVar25 = *(int *)(param_1 + 0x2c);
  if (0 < (int)param_4) {
    lVar8 = *(long *)(param_1 + 8);
    uVar22 = 0;
    do {
      iVar20 = *(int *)(param_1 + 0x10);
      uVar24 = (ulong)iVar20;
      lVar27 = (long)(*(int *)(param_1 + 0x14) * iVar26);
      lVar30 = lVar8 + lVar27 * 4;
      if ((long)uVar24 < 2) {
        lVar29 = 0x20000000;
        lVar27 = 0;
        uVar28 = 0;
        if (0 < iVar20) goto code_r0x004af23e;
      }
      else {
        if (uVar24 - 2 < 0xe) {
          lVar29 = 0x20000000;
          uVar28 = 0;
          lVar27 = 0;
code_r0x004af1eb:
          lVar31 = param_3 + (long)iVar18 * 4;
          uVar19 = uVar28 + 1;
          do {
            uVar28 = uVar19;
            lVar29 = lVar29 + (long)*(int *)(lVar30 + -4 + uVar28 * 4) *
                              (long)*(int *)(lVar31 + -4 + uVar28 * 4);
            lVar27 = lVar27 + (long)*(int *)(lVar30 + uVar28 * 4) *
                              (long)*(int *)(lVar31 + uVar28 * 4);
            uVar19 = uVar28 + 2;
          } while (uVar28 + 2 < uVar24);
          uVar28 = uVar28 + 1;
        }
        else {
          lVar35 = 0;
          lVar36 = 0;
          lVar37 = 0;
          lVar38 = 0;
          lVar39 = 0;
          lVar40 = 0;
          lVar41 = 0;
          lVar42 = 0;
          lVar31 = 0;
          lVar32 = 0;
          lVar33 = 0;
          lVar34 = 0;
          uVar21 = (uVar24 - 2 >> 1) + 1;
          uVar19 = uVar21 & 0xfffffffffffffff8;
          lVar29 = param_3 + 0x20 + (long)iVar18 * 4;
          uVar28 = uVar19 * 2;
          lVar27 = lVar8 + 0x20 + lVar27 * 4;
          uVar23 = 0;
          auVar16 = ZEXT432(uVar17);
          do {
            auVar1 = *(undefined1 (*) [16])(lVar29 + -0x20 + uVar23 * 8);
            auVar2 = *(undefined1 (*) [16])(lVar29 + -0x10 + uVar23 * 8);
            auVar3 = *(undefined1 (*) [16])(lVar29 + uVar23 * 8);
            auVar4 = *(undefined1 (*) [16])(lVar29 + 0x10 + uVar23 * 8);
            auVar5 = *(undefined1 (*) [16])(lVar27 + -0x10 + uVar23 * 8);
            auVar6 = *(undefined1 (*) [16])(lVar27 + uVar23 * 8);
            auVar7 = *(undefined1 (*) [16])(lVar27 + 0x10 + uVar23 * 8);
            auVar10 = vshufps_avx(auVar1,auVar2,0x88);
            auVar2 = vshufps_avx(auVar1,auVar2,0xdd);
            auVar11 = vshufps_avx(auVar3,auVar4,0x88);
            auVar3 = vshufps_avx(auVar3,auVar4,0xdd);
            auVar12 = vpmovzxdq_avx2(auVar10);
            auVar1 = *(undefined1 (*) [16])(lVar27 + -0x20 + uVar23 * 8);
            auVar13 = vpmovzxdq_avx2(auVar11);
            auVar14 = vpmovzxdq_avx2(auVar2);
            uVar23 = uVar23 + 8;
            auVar2 = vshufps_avx(auVar1,auVar5,0x88);
            auVar1 = vshufps_avx(auVar1,auVar5,0xdd);
            auVar4 = vshufps_avx(auVar6,auVar7,0x88);
            auVar5 = vshufps_avx(auVar6,auVar7,0xdd);
            auVar15 = vpmovzxdq_avx2(auVar2);
            auVar15 = vpmuldq_avx2(auVar15,auVar12);
            auVar12._0_8_ = auVar15._0_8_ + auVar16._0_8_;
            auVar12._8_8_ = auVar15._8_8_ + auVar16._8_8_;
            auVar12._16_8_ = auVar15._16_8_ + auVar16._16_8_;
            auVar12._24_8_ = auVar15._24_8_ + auVar16._24_8_;
            auVar16 = vpmovzxdq_avx2(auVar4);
            auVar15 = vpmovzxdq_avx2(auVar3);
            auVar13 = vpmuldq_avx2(auVar16,auVar13);
            auVar16 = vpmovzxdq_avx2(auVar1);
            auVar16 = vpmuldq_avx2(auVar16,auVar14);
            lVar31 = auVar13._0_8_ + lVar31;
            lVar32 = auVar13._8_8_ + lVar32;
            lVar33 = auVar13._16_8_ + lVar33;
            lVar34 = auVar13._24_8_ + lVar34;
            lVar35 = auVar16._0_8_ + lVar35;
            lVar36 = auVar16._8_8_ + lVar36;
            lVar37 = auVar16._16_8_ + lVar37;
            lVar38 = auVar16._24_8_ + lVar38;
            auVar16 = vpmovzxdq_avx2(auVar5);
            auVar16 = vpmuldq_avx2(auVar16,auVar15);
            lVar39 = auVar16._0_8_ + lVar39;
            lVar40 = auVar16._8_8_ + lVar40;
            lVar41 = auVar16._16_8_ + lVar41;
            lVar42 = auVar16._24_8_ + lVar42;
            auVar16 = auVar12;
          } while (uVar19 != uVar23);
          auVar1._0_8_ = lVar39 + lVar35;
          auVar1._8_8_ = lVar40 + lVar36;
          auVar16._16_8_ = lVar41 + lVar37;
          auVar16._0_16_ = auVar1;
          auVar16._24_8_ = lVar42 + lVar38;
          auVar2._0_8_ = lVar31 + auVar12._0_8_;
          auVar2._8_8_ = lVar32 + auVar12._8_8_;
          auVar13._16_8_ = lVar33 + auVar12._16_8_;
          auVar13._0_16_ = auVar2;
          auVar13._24_8_ = lVar34 + auVar12._24_8_;
          auVar1 = vpaddq_avx(auVar1,auVar16._16_16_);
          auVar2 = vpaddq_avx(auVar2,auVar13._16_16_);
          auVar3 = vpshufd_avx(auVar1,0xee);
          auVar4 = vpshufd_avx(auVar2,0xee);
          auVar1 = vpaddq_avx(auVar1,auVar3);
          auVar2 = vpaddq_avx(auVar2,auVar4);
          lVar27 = auVar1._0_8_;
          lVar29 = auVar2._0_8_;
          if (uVar21 != uVar19) goto code_r0x004af1eb;
        }
        if ((int)uVar28 < iVar20) {
code_r0x004af23e:
          lVar29 = lVar29 + (long)*(int *)(lVar30 + (uVar28 & 0xffffffff) * 4) *
                            (long)*(int *)(param_3 + (long)((int)uVar28 + iVar18) * 4);
        }
      }
      lVar30 = lVar29 + lVar27 >> 0x1e;
      if (lVar30 < -0x7fffffff) {
        lVar30 = -0x80000000;
      }
      if (0x7ffffffe < lVar30) {
        lVar30 = 0x7fffffff;
      }
      *(int *)(param_2 + uVar22 * 4) = (int)lVar30;
      iVar25 = iVar25 + *(int *)(param_1 + 0x24);
      iVar20 = *(int *)(param_1 + 0x30);
      bVar9 = iVar20 <= iVar25;
      if (iVar25 < iVar20) {
        iVar20 = 0;
      }
      for (iVar26 = (uint)bVar9 + iVar26 + *(int *)(param_1 + 0x20);
          *(int *)(param_1 + 0x38) <= iVar26; iVar26 = iVar26 - *(int *)(param_1 + 0x38)) {
        iVar18 = iVar18 + 1;
      }
      iVar25 = iVar25 - iVar20;
      uVar22 = uVar22 + 1;
    } while (uVar22 != param_4);
  }
  if (param_5 != 0) {
    *(int *)(param_1 + 0x2c) = iVar25;
    *(int *)(param_1 + 0x28) = iVar26;
  }
  return;
}

