/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void synth_half(long param_1,long param_2,uint param_3,uint param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  int *piVar26;
  ulong uVar27;
  int *piVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  bool bVar32;
  int *piVar33;
  ulong uVar34;
  long lVar35;
  uint uVar36;
  uint uVar37;
  ulong uVar38;
  long lVar39;
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  long lStack_e0;
  
  lVar20 = _UNK_005e4010;
  if ((param_3 != 0) && (param_4 != 0)) {
    uVar23 = 0;
    lVar31 = param_1 + 0x400;
    lStack_e0 = param_1;
    do {
      lVar25 = uVar23 * 0x800 + param_1;
      uVar36 = *(uint *)(param_1 + 0x1000);
      piVar26 = (int *)(param_1 + 0x100c + uVar23 * 0x1200);
      uVar21 = 0;
      do {
        uVar34 = (ulong)((uVar36 & 1) << 9);
        uVar19 = (ulong)(uVar36 >> 1);
        dct32(uVar21 * 0x80 + 0x3c + uVar23 * 0x1200 + param_2,uVar19,lVar25 + uVar34,
              uVar34 + 0x400 + lVar25);
        uVar37 = uVar36 & 1 ^ 1;
        bVar32 = true;
        uVar22 = (ulong)(uVar36 + 0xf & 0xe);
        uVar38 = (ulong)(uVar37 << 9);
        uVar27 = (ulong)(uVar36 & 0xfffffffe);
        auVar42 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar25 + 0x10 + uVar38));
        auVar43 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar25 + uVar38));
        lVar39 = uVar38 + lVar31;
        auVar40 = vpmovzxdq_avx2(ZEXT416(*(uint *)(D + uVar22 * 4 + 0x24)));
        auVar40 = vpmuldq_avx2(auVar40,auVar42);
        auVar42._0_8_ = auVar40._0_8_ + lVar20;
        auVar42._8_8_ = auVar40._8_8_ + lVar20;
        auVar42._16_8_ = auVar40._16_8_ + lVar20;
        auVar42._24_8_ = auVar40._24_8_ + lVar20;
        auVar40 = vpsrlq_avx2(auVar42,0x10);
        auVar42 = vpmovzxdq_avx2(ZEXT416(*(uint *)(D + uVar22 * 4 + 4)));
        auVar42 = vpmuldq_avx2(auVar42,auVar43);
        auVar8 = vshufps_avx(auVar40._0_16_,auVar40._16_16_,0x88);
        auVar43._0_8_ = auVar42._0_8_ + lVar20;
        auVar43._8_8_ = auVar42._8_8_ + lVar20;
        auVar43._16_8_ = auVar42._16_8_ + lVar20;
        auVar43._24_8_ = auVar42._24_8_ + lVar20;
        auVar42 = vpsrlq_avx2(auVar43,0x10);
        auVar9 = vshufps_avx(auVar42._0_16_,auVar42._16_16_,0x88);
        auVar6._0_4_ = auVar9._0_4_ + auVar8._0_4_;
        auVar6._4_4_ = auVar9._4_4_ + auVar8._4_4_;
        auVar6._8_4_ = auVar9._8_4_ + auVar8._8_4_;
        auVar6._12_4_ = auVar9._12_4_ + auVar8._12_4_;
        auVar9 = vpshufd_avx(auVar6,0xee);
        auVar8._0_4_ = auVar6._0_4_ + auVar9._0_4_;
        auVar8._4_4_ = auVar6._4_4_ + auVar9._4_4_;
        auVar8._8_4_ = auVar6._8_4_ + auVar9._8_4_;
        auVar8._12_4_ = auVar6._12_4_ + auVar9._12_4_;
        auVar6 = vpshufd_avx(auVar8,0x55);
        auVar42 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar25 + 4 + uVar34));
        lVar35 = uVar34 + lStack_e0;
        piVar28 = piVar26 + 1;
        auVar43 = vpmovzxdq_avx2(ZEXT416(*(uint *)(D + uVar27 * 4 + 0x38)));
        auVar42 = vpmuldq_avx2(auVar43,auVar42);
        auVar40._0_8_ = auVar42._0_8_ + lVar20;
        auVar40._8_8_ = auVar42._8_8_ + lVar20;
        auVar40._16_8_ = auVar42._16_8_ + lVar20;
        auVar40._24_8_ = auVar42._24_8_ + lVar20;
        auVar42 = vpsrlq_avx2(auVar40,0x10);
        auVar10 = vshufps_avx(auVar42._0_16_,auVar42._16_16_,0x88);
        auVar7 = vpshufd_avx(auVar42._16_16_,0x88);
        auVar9._0_4_ = auVar10._0_4_ + auVar7._0_4_;
        auVar9._4_4_ = auVar10._4_4_ + auVar7._4_4_;
        auVar9._8_4_ = auVar10._8_4_ + auVar7._8_4_;
        auVar9._12_4_ = auVar10._12_4_ + auVar7._12_4_;
        auVar7 = vpshufd_avx(auVar9,0x55);
        *piVar26 = (int)((ulong)((long)*(int *)(D + uVar27 * 4 + 8) *
                                 (long)*(int *)(lVar25 + 0x1c + uVar34) + 0x8000) >> 0x10) +
                   (int)((ulong)((long)*(int *)(D + uVar27 * 4 + 0x10) *
                                 (long)*(int *)(lVar25 + 0x18 + uVar34) + 0x8000) >> 0x10) +
                   (int)((ulong)((long)*(int *)(D + uVar27 * 4 + 0x18) *
                                 (long)*(int *)(lVar25 + 0x14 + uVar34) + 0x8000) >> 0x10) +
                   auVar9._0_4_ + auVar7._0_4_ +
                   ((int)((ulong)((long)*(int *)(D + uVar27 * 4) * (long)*(int *)(lVar25 + uVar34) +
                                 0x8000) >> 0x10) - (auVar8._0_4_ + auVar6._0_4_));
        lVar24 = uVar19 * 8;
        lVar29 = 0;
        piVar26 = piVar26 + 0xf;
        do {
          lVar30 = lVar29;
          piVar33 = piVar26;
          if (!bVar32) {
            auVar42 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar39 + 0x10 + lVar30));
            auVar43 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar39 + lVar30));
            auVar40 = vpmovzxdq_avx2(ZEXT416(*(uint *)(uVar22 * 4 + 0xef6374 + lVar30 * 4)));
            auVar42 = vpmuldq_avx2(auVar40,auVar42);
            auVar18._0_8_ = auVar42._0_8_ + lVar20;
            auVar18._8_8_ = auVar42._8_8_ + lVar20;
            auVar18._16_8_ = auVar42._16_8_ + lVar20;
            auVar18._24_8_ = auVar42._24_8_ + lVar20;
            auVar40 = vpsrlq_avx2(auVar18,0x10);
            auVar42 = vpmovzxdq_avx2(ZEXT416(*(uint *)(uVar22 * 4 + 0xef6354 + lVar30 * 4)));
            auVar42 = vpmuldq_avx2(auVar42,auVar43);
            auVar6 = vshufps_avx(auVar40._0_16_,auVar40._16_16_,0x88);
            auVar41._0_8_ = auVar42._0_8_ + lVar20;
            auVar41._8_8_ = auVar42._8_8_ + lVar20;
            auVar41._16_8_ = auVar42._16_8_ + lVar20;
            auVar41._24_8_ = auVar42._24_8_ + lVar20;
            auVar42 = vpsrlq_avx2(auVar41,0x10);
            auVar8 = vshufps_avx(auVar42._0_16_,auVar42._16_16_,0x88);
            auVar7._0_4_ = auVar8._0_4_ + auVar6._0_4_;
            auVar7._4_4_ = auVar8._4_4_ + auVar6._4_4_;
            auVar7._8_4_ = auVar8._8_4_ + auVar6._8_4_;
            auVar7._12_4_ = auVar8._12_4_ + auVar6._12_4_;
            auVar6 = vpshufd_avx(auVar7,0xee);
            auVar10._0_4_ = auVar7._0_4_ + auVar6._0_4_;
            auVar10._4_4_ = auVar7._4_4_ + auVar6._4_4_;
            auVar10._8_4_ = auVar7._8_4_ + auVar6._8_4_;
            auVar10._12_4_ = auVar7._12_4_ + auVar6._12_4_;
            auVar6 = vpshufd_avx(auVar10,0x55);
            auVar42 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar35 + 0x2c + lVar30));
            auVar43 = vpmovzxdq_avx2(ZEXT416(*(uint *)(lVar24 + 0xef6378 + lVar30 * 4)));
            auVar42 = vpmuldq_avx2(auVar43,auVar42);
            auVar13._0_8_ = auVar42._0_8_ + lVar20;
            auVar13._8_8_ = auVar42._8_8_ + lVar20;
            auVar13._16_8_ = auVar42._16_8_ + lVar20;
            auVar13._24_8_ = auVar42._24_8_ + lVar20;
            auVar42 = vpsrlq_avx2(auVar13,0x10);
            auVar9 = vshufps_avx(auVar42._0_16_,auVar42._16_16_,0x88);
            auVar8 = vpshufd_avx(auVar42._16_16_,0x88);
            auVar3._0_4_ = auVar9._0_4_ + auVar8._0_4_;
            auVar3._4_4_ = auVar9._4_4_ + auVar8._4_4_;
            auVar3._8_4_ = auVar9._8_4_ + auVar8._8_4_;
            auVar3._12_4_ = auVar9._12_4_ + auVar8._12_4_;
            auVar8 = vpshufd_avx(auVar3,0x55);
            *piVar28 = (int)((ulong)((long)*(int *)(lVar24 + 0xef6350 + lVar30 * 4) *
                                     (long)*(int *)(lVar35 + 0x20 + lVar30) + 0x8000) >> 0x10) +
                       (int)((ulong)((long)*(int *)(lVar24 + 0xef6388 + lVar30 * 4) *
                                     (long)*(int *)(lVar35 + 0x24 + lVar30) + 0x8000) >> 0x10) +
                       (int)((ulong)((long)*(int *)(lVar24 + 0xef6380 + lVar30 * 4) *
                                     (long)*(int *)(lVar35 + 0x28 + lVar30) + 0x8000) >> 0x10) +
                       auVar3._0_4_ + auVar8._0_4_ +
                       ((int)((ulong)((long)*(int *)(lVar24 + 0xef6358 + lVar30 * 4) *
                                      (long)*(int *)(lVar35 + 0x3c + lVar30) + 0x8000) >> 0x10) -
                       (auVar10._0_4_ + auVar6._0_4_));
            piVar28 = piVar28 + 1;
            auVar42 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar35 + 0x20 + lVar30));
            auVar43 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar39 + lVar30));
            auVar40 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar35 + 0x30 + lVar30));
            auVar18 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar39 + 0x10 + lVar30));
            piVar33 = piVar26 + -1;
            auVar41 = vpmovzxdq_avx2(ZEXT416(*(uint *)(uVar19 * -8 + 0xef638c + lVar30 * 4)));
            auVar42 = vpmuldq_avx2(auVar41,auVar42);
            auVar14._0_8_ = auVar42._0_8_ + lVar20;
            auVar14._8_8_ = auVar42._8_8_ + lVar20;
            auVar14._16_8_ = auVar42._16_8_ + lVar20;
            auVar14._24_8_ = auVar42._24_8_ + lVar20;
            auVar41 = vpsrlq_avx2(auVar14,0x10);
            auVar42 = vpmovzxdq_avx2(ZEXT416(*(uint *)(uVar22 * -4 + 0xef6388 + lVar30 * 4)));
            auVar42 = vpmuldq_avx2(auVar42,auVar43);
            auVar15._0_8_ = auVar42._0_8_ + lVar20;
            auVar15._8_8_ = auVar42._8_8_ + lVar20;
            auVar15._16_8_ = auVar42._16_8_ + lVar20;
            auVar15._24_8_ = auVar42._24_8_ + lVar20;
            auVar43 = vpsrlq_avx2(auVar15,0x10);
            auVar42 = vpmovzxdq_avx2(ZEXT416(*(uint *)(uVar19 * -8 + 0xef63ac + lVar30 * 4)));
            auVar42 = vpmuldq_avx2(auVar42,auVar40);
            auVar16._0_8_ = auVar42._0_8_ + lVar20;
            auVar16._8_8_ = auVar42._8_8_ + lVar20;
            auVar16._16_8_ = auVar42._16_8_ + lVar20;
            auVar16._24_8_ = auVar42._24_8_ + lVar20;
            auVar40 = vpsrlq_avx2(auVar16,0x10);
            auVar42 = vpmovzxdq_avx2(ZEXT416(*(uint *)(uVar22 * -4 + 0xef63a8 + lVar30 * 4)));
            auVar42 = vpmuldq_avx2(auVar42,auVar18);
            auVar6 = vshufps_avx(auVar41._0_16_,auVar41._16_16_,0x88);
            auVar8 = vshufps_avx(auVar43._0_16_,auVar43._16_16_,0x88);
            auVar17._0_8_ = auVar42._0_8_ + lVar20;
            auVar17._8_8_ = auVar42._8_8_ + lVar20;
            auVar17._16_8_ = auVar42._16_8_ + lVar20;
            auVar17._24_8_ = auVar42._24_8_ + lVar20;
            auVar9 = vshufps_avx(auVar40._0_16_,auVar40._16_16_,0x88);
            auVar42 = vpsrlq_avx2(auVar17,0x10);
            auVar7 = vshufps_avx(auVar42._0_16_,auVar42._16_16_,0x88);
            auVar4._0_4_ = auVar8._0_4_ + auVar6._0_4_ + auVar7._0_4_ + auVar9._0_4_;
            auVar4._4_4_ = auVar8._4_4_ + auVar6._4_4_ + auVar7._4_4_ + auVar9._4_4_;
            auVar4._8_4_ = auVar8._8_4_ + auVar6._8_4_ + auVar7._8_4_ + auVar9._8_4_;
            auVar4._12_4_ = auVar8._12_4_ + auVar6._12_4_ + auVar7._12_4_ + auVar9._12_4_;
            auVar6 = vpshufd_avx(auVar4,0xee);
            auVar5._0_4_ = auVar4._0_4_ + auVar6._0_4_;
            auVar5._4_4_ = auVar4._4_4_ + auVar6._4_4_;
            auVar5._8_4_ = auVar4._8_4_ + auVar6._8_4_;
            auVar5._12_4_ = auVar4._12_4_ + auVar6._12_4_;
            auVar6 = vpshufd_avx(auVar5,0x55);
            *piVar26 = auVar5._0_4_ + auVar6._0_4_;
          }
          bVar32 = (bool)(bVar32 ^ 1);
          lVar29 = lVar30 + 0x20;
          piVar26 = piVar33;
        } while ((int)lVar29 != 0x1e0);
        lVar24 = (ulong)(uVar37 << 9) + lVar31;
        uVar36 = uVar36 + 1 & 0xf;
        auVar42 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar30 + 0x30 + lVar24));
        auVar43 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar29 + lVar24));
        auVar40 = vpmovzxdq_avx2(ZEXT416(*(uint *)(uVar22 * 4 + 0xef6374 + lVar29 * 4)));
        auVar18 = vpmovzxdq_avx2(ZEXT416(*(uint *)(uVar22 * 4 + 0xef6354 + lVar29 * 4)));
        auVar42 = vpmuldq_avx2(auVar40,auVar42);
        auVar43 = vpmuldq_avx2(auVar18,auVar43);
        auVar11._0_8_ = auVar42._0_8_ + lVar20;
        auVar11._8_8_ = auVar42._8_8_ + lVar20;
        auVar11._16_8_ = auVar42._16_8_ + lVar20;
        auVar11._24_8_ = auVar42._24_8_ + lVar20;
        auVar12._0_8_ = auVar43._0_8_ + lVar20;
        auVar12._8_8_ = auVar43._8_8_ + lVar20;
        auVar12._16_8_ = auVar43._16_8_ + lVar20;
        auVar12._24_8_ = auVar43._24_8_ + lVar20;
        auVar43 = vpsrlq_avx2(auVar12,0x10);
        auVar42 = vpsrlq_avx2(auVar11,0x10);
        auVar6 = vshufps_avx(auVar42._0_16_,auVar42._16_16_,0x88);
        auVar8 = vshufps_avx(auVar43._0_16_,auVar43._16_16_,0x88);
        auVar1._0_4_ = auVar8._0_4_ + auVar6._0_4_;
        auVar1._4_4_ = auVar8._4_4_ + auVar6._4_4_;
        auVar1._8_4_ = auVar8._8_4_ + auVar6._8_4_;
        auVar1._12_4_ = auVar8._12_4_ + auVar6._12_4_;
        auVar6 = vpshufd_avx(auVar1,0xee);
        auVar2._0_4_ = auVar1._0_4_ + auVar6._0_4_;
        auVar2._4_4_ = auVar1._4_4_ + auVar6._4_4_;
        auVar2._8_4_ = auVar1._8_4_ + auVar6._8_4_;
        auVar2._12_4_ = auVar1._12_4_ + auVar6._12_4_;
        auVar6 = vpshufd_avx(auVar2,0x55);
        *piVar28 = -(auVar2._0_4_ + auVar6._0_4_);
        piVar26 = piVar28 + 8;
        uVar21 = uVar21 + 1;
      } while (uVar21 != param_4);
      lStack_e0 = lStack_e0 + 0x800;
      lVar31 = lVar31 + 0x800;
      uVar23 = uVar23 + 1;
    } while (uVar23 != param_3);
  }
  return;
}

