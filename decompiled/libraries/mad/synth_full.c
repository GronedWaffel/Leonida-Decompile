/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void synth_full(long param_1,long param_2,uint param_3,uint param_4)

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
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  int *piVar29;
  uint uVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  int *piVar34;
  int *piVar35;
  uint uVar36;
  ulong uVar37;
  long lVar38;
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  long lStack_e8;
  
  lVar20 = _UNK_005e4010;
  if ((param_3 != 0) && (param_4 != 0)) {
    uVar26 = 0;
    lVar33 = param_1 + 0x400;
    lStack_e8 = param_1;
    do {
      piVar34 = (int *)(param_1 + 0x100c + uVar26 * 0x1200);
      uVar36 = *(uint *)(param_1 + 0x1000);
      lVar27 = uVar26 * 0x800 + param_1;
      uVar22 = 0;
      do {
        uVar37 = (ulong)((uVar36 & 1) << 9);
        uVar19 = (ulong)(uVar36 >> 1);
        dct32(uVar22 * 0x80 + 0x3c + uVar26 * 0x1200 + param_2,uVar19,lVar27 + uVar37,
              uVar37 + 0x400 + lVar27);
        uVar30 = uVar36 & 1 ^ 1;
        uVar21 = (ulong)(uVar36 + 0xf & 0xe);
        uVar28 = (ulong)(uVar36 & 0xfffffffe);
        uVar23 = (ulong)(uVar30 << 9);
        auVar40 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar27 + 0x10 + uVar23));
        auVar41 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar27 + uVar23));
        lVar24 = uVar23 + lVar33;
        auVar39 = vpmovzxdq_avx2(ZEXT416(*(uint *)(D + uVar21 * 4 + 0x24)));
        auVar39 = vpmuldq_avx2(auVar39,auVar40);
        auVar40._0_8_ = auVar39._0_8_ + lVar20;
        auVar40._8_8_ = auVar39._8_8_ + lVar20;
        auVar40._16_8_ = auVar39._16_8_ + lVar20;
        auVar40._24_8_ = auVar39._24_8_ + lVar20;
        auVar39 = vpsrlq_avx2(auVar40,0x10);
        auVar40 = vpmovzxdq_avx2(ZEXT416(*(uint *)(D + uVar21 * 4 + 4)));
        auVar40 = vpmuldq_avx2(auVar40,auVar41);
        auVar8 = vshufps_avx(auVar39._0_16_,auVar39._16_16_,0x88);
        auVar41._0_8_ = auVar40._0_8_ + lVar20;
        auVar41._8_8_ = auVar40._8_8_ + lVar20;
        auVar41._16_8_ = auVar40._16_8_ + lVar20;
        auVar41._24_8_ = auVar40._24_8_ + lVar20;
        auVar40 = vpsrlq_avx2(auVar41,0x10);
        auVar9 = vshufps_avx(auVar40._0_16_,auVar40._16_16_,0x88);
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
        auVar40 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar27 + 4 + uVar37));
        lVar38 = uVar37 + lStack_e8;
        auVar41 = vpmovzxdq_avx2(ZEXT416(*(uint *)(D + uVar28 * 4 + 0x38)));
        auVar40 = vpmuldq_avx2(auVar41,auVar40);
        auVar39._0_8_ = auVar40._0_8_ + lVar20;
        auVar39._8_8_ = auVar40._8_8_ + lVar20;
        auVar39._16_8_ = auVar40._16_8_ + lVar20;
        auVar39._24_8_ = auVar40._24_8_ + lVar20;
        auVar40 = vpsrlq_avx2(auVar39,0x10);
        auVar10 = vshufps_avx(auVar40._0_16_,auVar40._16_16_,0x88);
        auVar7 = vpshufd_avx(auVar40._16_16_,0x88);
        auVar9._0_4_ = auVar10._0_4_ + auVar7._0_4_;
        auVar9._4_4_ = auVar10._4_4_ + auVar7._4_4_;
        auVar9._8_4_ = auVar10._8_4_ + auVar7._8_4_;
        auVar9._12_4_ = auVar10._12_4_ + auVar7._12_4_;
        auVar7 = vpshufd_avx(auVar9,0x55);
        *piVar34 = (int)((ulong)((long)*(int *)(D + uVar28 * 4 + 8) *
                                 (long)*(int *)(lVar27 + 0x1c + uVar37) + 0x8000) >> 0x10) +
                   (int)((ulong)((long)*(int *)(D + uVar28 * 4 + 0x10) *
                                 (long)*(int *)(lVar27 + 0x18 + uVar37) + 0x8000) >> 0x10) +
                   (int)((ulong)((long)*(int *)(D + uVar28 * 4 + 0x18) *
                                 (long)*(int *)(lVar27 + 0x14 + uVar37) + 0x8000) >> 0x10) +
                   auVar9._0_4_ + auVar7._0_4_ +
                   ((int)((ulong)((long)*(int *)(D + uVar28 * 4) * (long)*(int *)(lVar27 + uVar37) +
                                 0x8000) >> 0x10) - (auVar8._0_4_ + auVar6._0_4_));
        piVar29 = piVar34 + 0x1f;
        lVar25 = uVar19 * 8;
        lVar32 = 0;
        piVar34 = piVar34 + 0x11;
        do {
          piVar35 = piVar34;
          lVar31 = lVar32;
          auVar40 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar24 + 0x10 + lVar31));
          auVar41 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar24 + lVar31));
          auVar39 = vpmovzxdq_avx2(ZEXT416(*(uint *)(uVar21 * 4 + 0xef6374 + lVar31 * 4)));
          auVar17 = vpmovzxdq_avx2(ZEXT416(*(uint *)(uVar21 * 4 + 0xef6354 + lVar31 * 4)));
          auVar40 = vpmuldq_avx2(auVar39,auVar40);
          auVar41 = vpmuldq_avx2(auVar17,auVar41);
          auVar17._0_8_ = auVar40._0_8_ + lVar20;
          auVar17._8_8_ = auVar40._8_8_ + lVar20;
          auVar17._16_8_ = auVar40._16_8_ + lVar20;
          auVar17._24_8_ = auVar40._24_8_ + lVar20;
          auVar42._0_8_ = auVar41._0_8_ + lVar20;
          auVar42._8_8_ = auVar41._8_8_ + lVar20;
          auVar42._16_8_ = auVar41._16_8_ + lVar20;
          auVar42._24_8_ = auVar41._24_8_ + lVar20;
          auVar40 = vpsrlq_avx2(auVar17,0x10);
          auVar41 = vpsrlq_avx2(auVar42,0x10);
          auVar6 = vshufps_avx(auVar40._0_16_,auVar40._16_16_,0x88);
          auVar8 = vshufps_avx(auVar41._0_16_,auVar41._16_16_,0x88);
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
          auVar40 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar38 + 0x2c + lVar31));
          auVar41 = vpmovzxdq_avx2(ZEXT416(*(uint *)(lVar25 + 0xef6378 + lVar31 * 4)));
          auVar40 = vpmuldq_avx2(auVar41,auVar40);
          auVar18._0_8_ = auVar40._0_8_ + lVar20;
          auVar18._8_8_ = auVar40._8_8_ + lVar20;
          auVar18._16_8_ = auVar40._16_8_ + lVar20;
          auVar18._24_8_ = auVar40._24_8_ + lVar20;
          auVar40 = vpsrlq_avx2(auVar18,0x10);
          auVar9 = vshufps_avx(auVar40._0_16_,auVar40._16_16_,0x88);
          auVar8 = vpshufd_avx(auVar40._16_16_,0x88);
          auVar1._0_4_ = auVar9._0_4_ + auVar8._0_4_;
          auVar1._4_4_ = auVar9._4_4_ + auVar8._4_4_;
          auVar1._8_4_ = auVar9._8_4_ + auVar8._8_4_;
          auVar1._12_4_ = auVar9._12_4_ + auVar8._12_4_;
          auVar8 = vpshufd_avx(auVar1,0x55);
          piVar35[-0x10] =
               (int)((ulong)((long)*(int *)(lVar25 + 0xef6350 + lVar31 * 4) *
                             (long)*(int *)(lVar38 + 0x20 + lVar31) + 0x8000) >> 0x10) +
               (int)((ulong)((long)*(int *)(lVar25 + 0xef6388 + lVar31 * 4) *
                             (long)*(int *)(lVar38 + 0x24 + lVar31) + 0x8000) >> 0x10) +
               (int)((ulong)((long)*(int *)(lVar25 + 0xef6380 + lVar31 * 4) *
                             (long)*(int *)(lVar38 + 0x28 + lVar31) + 0x8000) >> 0x10) +
               auVar1._0_4_ + auVar8._0_4_ +
               ((int)((ulong)((long)*(int *)(lVar25 + 0xef6358 + lVar31 * 4) *
                              (long)*(int *)(lVar38 + 0x3c + lVar31) + 0x8000) >> 0x10) -
               (auVar10._0_4_ + auVar6._0_4_));
          piVar34 = piVar35 + 1;
          auVar40 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar24 + lVar31));
          auVar41 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar24 + 0x10 + lVar31));
          auVar39 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar38 + 0x20 + lVar31));
          auVar17 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar38 + 0x30 + lVar31));
          auVar42 = vpmovzxdq_avx2(ZEXT416(*(uint *)(uVar21 * -4 + 0xef6388 + lVar31 * 4)));
          auVar18 = vpmovzxdq_avx2(ZEXT416(*(uint *)(uVar19 * -8 + 0xef638c + lVar31 * 4)));
          auVar40 = vpmuldq_avx2(auVar42,auVar40);
          auVar39 = vpmuldq_avx2(auVar18,auVar39);
          auVar11._0_8_ = auVar40._0_8_ + lVar20;
          auVar11._8_8_ = auVar40._8_8_ + lVar20;
          auVar11._16_8_ = auVar40._16_8_ + lVar20;
          auVar11._24_8_ = auVar40._24_8_ + lVar20;
          auVar12._0_8_ = auVar39._0_8_ + lVar20;
          auVar12._8_8_ = auVar39._8_8_ + lVar20;
          auVar12._16_8_ = auVar39._16_8_ + lVar20;
          auVar12._24_8_ = auVar39._24_8_ + lVar20;
          auVar39 = vpsrlq_avx2(auVar11,0x10);
          auVar42 = vpsrlq_avx2(auVar12,0x10);
          auVar40 = vpmovzxdq_avx2(ZEXT416(*(uint *)(uVar21 * -4 + 0xef63a8 + lVar31 * 4)));
          auVar40 = vpmuldq_avx2(auVar40,auVar41);
          auVar13._0_8_ = auVar40._0_8_ + lVar20;
          auVar13._8_8_ = auVar40._8_8_ + lVar20;
          auVar13._16_8_ = auVar40._16_8_ + lVar20;
          auVar13._24_8_ = auVar40._24_8_ + lVar20;
          auVar41 = vpsrlq_avx2(auVar13,0x10);
          lVar32 = lVar31 + 0x20;
          auVar40 = vpmovzxdq_avx2(ZEXT416(*(uint *)(uVar19 * -8 + 0xef63ac + lVar31 * 4)));
          auVar40 = vpmuldq_avx2(auVar40,auVar17);
          auVar6 = vshufps_avx(auVar39._0_16_,auVar39._16_16_,0x88);
          auVar8 = vshufps_avx(auVar42._0_16_,auVar42._16_16_,0x88);
          auVar14._0_8_ = auVar40._0_8_ + lVar20;
          auVar14._8_8_ = auVar40._8_8_ + lVar20;
          auVar14._16_8_ = auVar40._16_8_ + lVar20;
          auVar14._24_8_ = auVar40._24_8_ + lVar20;
          auVar9 = vshufps_avx(auVar41._0_16_,auVar41._16_16_,0x88);
          auVar40 = vpsrlq_avx2(auVar14,0x10);
          auVar7 = vshufps_avx(auVar40._0_16_,auVar40._16_16_,0x88);
          auVar2._0_4_ = auVar8._0_4_ + auVar6._0_4_ + auVar7._0_4_ + auVar9._0_4_;
          auVar2._4_4_ = auVar8._4_4_ + auVar6._4_4_ + auVar7._4_4_ + auVar9._4_4_;
          auVar2._8_4_ = auVar8._8_4_ + auVar6._8_4_ + auVar7._8_4_ + auVar9._8_4_;
          auVar2._12_4_ = auVar8._12_4_ + auVar6._12_4_ + auVar7._12_4_ + auVar9._12_4_;
          auVar6 = vpshufd_avx(auVar2,0xee);
          auVar3._0_4_ = auVar2._0_4_ + auVar6._0_4_;
          auVar3._4_4_ = auVar2._4_4_ + auVar6._4_4_;
          auVar3._8_4_ = auVar2._8_4_ + auVar6._8_4_;
          auVar3._12_4_ = auVar2._12_4_ + auVar6._12_4_;
          auVar6 = vpshufd_avx(auVar3,0x55);
          *piVar29 = auVar3._0_4_ + auVar6._0_4_;
          piVar29 = piVar29 + -1;
        } while ((int)lVar32 != 0x1e0);
        lVar25 = (ulong)(uVar30 << 9) + lVar33;
        uVar36 = uVar36 + 1 & 0xf;
        auVar40 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar31 + 0x30 + lVar25));
        auVar41 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar32 + lVar25));
        auVar39 = vpmovzxdq_avx2(ZEXT416(*(uint *)(uVar21 * 4 + 0xef6374 + lVar32 * 4)));
        auVar40 = vpmuldq_avx2(auVar39,auVar40);
        auVar15._0_8_ = auVar40._0_8_ + lVar20;
        auVar15._8_8_ = auVar40._8_8_ + lVar20;
        auVar15._16_8_ = auVar40._16_8_ + lVar20;
        auVar15._24_8_ = auVar40._24_8_ + lVar20;
        auVar39 = vpsrlq_avx2(auVar15,0x10);
        auVar40 = vpmovzxdq_avx2(ZEXT416(*(uint *)(uVar21 * 4 + 0xef6354 + lVar32 * 4)));
        auVar40 = vpmuldq_avx2(auVar40,auVar41);
        auVar6 = vshufps_avx(auVar39._0_16_,auVar39._16_16_,0x88);
        auVar16._0_8_ = auVar40._0_8_ + lVar20;
        auVar16._8_8_ = auVar40._8_8_ + lVar20;
        auVar16._16_8_ = auVar40._16_8_ + lVar20;
        auVar16._24_8_ = auVar40._24_8_ + lVar20;
        auVar40 = vpsrlq_avx2(auVar16,0x10);
        auVar8 = vshufps_avx(auVar40._0_16_,auVar40._16_16_,0x88);
        auVar4._0_4_ = auVar8._0_4_ + auVar6._0_4_;
        auVar4._4_4_ = auVar8._4_4_ + auVar6._4_4_;
        auVar4._8_4_ = auVar8._8_4_ + auVar6._8_4_;
        auVar4._12_4_ = auVar8._12_4_ + auVar6._12_4_;
        auVar6 = vpshufd_avx(auVar4,0xee);
        auVar5._0_4_ = auVar4._0_4_ + auVar6._0_4_;
        auVar5._4_4_ = auVar4._4_4_ + auVar6._4_4_;
        auVar5._8_4_ = auVar4._8_4_ + auVar6._8_4_;
        auVar5._12_4_ = auVar4._12_4_ + auVar6._12_4_;
        auVar6 = vpshufd_avx(auVar5,0x55);
        piVar35[-0xf] = -(auVar5._0_4_ + auVar6._0_4_);
        uVar22 = uVar22 + 1;
      } while (uVar22 != param_4);
      lStack_e8 = lStack_e8 + 0x800;
      lVar33 = lVar33 + 0x800;
      uVar26 = uVar26 + 1;
    } while (uVar26 != param_3);
  }
  return;
}

