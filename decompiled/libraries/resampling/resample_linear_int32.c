/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int resample_linear_int32(long param_1,long param_2,long param_3,uint param_4,int param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  long lVar36;
  ulong uVar37;
  long lVar38;
  int iVar39;
  ulong uVar40;
  long lVar41;
  ulong uVar42;
  int iVar43;
  ulong uVar44;
  long lVar45;
  long lVar46;
  ulong uVar47;
  ulong uVar48;
  long lVar49;
  int iVar50;
  int iVar51;
  undefined1 auVar52 [64];
  undefined1 auVar53 [64];
  undefined1 auVar54 [64];
  undefined1 auVar55 [64];
  long lVar56;
  long lVar57;
  long lVar58;
  long lVar59;
  long lVar60;
  long lVar61;
  long lVar62;
  long lVar63;
  long lVar64;
  long lVar65;
  long lVar66;
  
  iVar43 = *(int *)(param_1 + 0x28);
  iVar51 = *(int *)(param_1 + 0x38);
  iVar50 = 0;
  if (iVar51 <= iVar43) {
    iVar50 = 0;
    do {
      iVar50 = iVar50 + 1;
      iVar43 = iVar43 - iVar51;
    } while (iVar51 <= iVar43);
  }
  iVar51 = *(int *)(param_1 + 0x2c);
  if (0 < (int)param_4) {
    lVar5 = *(long *)(param_1 + 8);
    uVar44 = 0;
    lVar36 = lVar5 + 0x30;
    do {
      uVar4 = *(uint *)(param_1 + 0x10);
      uVar47 = (ulong)(int)uVar4;
      if ((long)uVar47 < 1) {
        uVar48 = 0x20000000;
        uVar37 = 0x20000000;
      }
      else {
        iVar39 = *(int *)(param_1 + 0x14);
        lVar38 = param_3 + (long)iVar50 * 4;
        lVar45 = (long)(iVar39 * iVar43);
        lVar2 = lVar5 + lVar45 * 4;
        lVar3 = lVar2 + (long)iVar39 * 4;
        if (uVar4 < 4) {
          uVar37 = 0x20000000;
          uVar42 = 0;
          uVar48 = 0x20000000;
        }
        else {
          if (uVar4 < 0x10) {
            uVar37 = 0x20000000;
            uVar48 = 0x20000000;
            uVar40 = 0;
          }
          else {
            auVar52 = ZEXT464(_UNK_005e4a70);
            lVar56 = 0;
            lVar57 = 0;
            lVar58 = 0;
            lVar59 = 0;
            lVar60 = 0;
            lVar61 = 0;
            lVar62 = 0;
            lVar63 = 0;
            lVar41 = 0;
            lVar64 = 0;
            lVar65 = 0;
            lVar66 = 0;
            auVar53 = ZEXT1664((undefined1  [16])0x0);
            auVar54 = ZEXT1664((undefined1  [16])0x0);
            auVar55 = ZEXT1664((undefined1  [16])0x0);
            uVar42 = (ulong)(uVar4 & 0x7ffffff0);
            lVar49 = lVar45 * 4 + (long)iVar39 * 4 + lVar36;
            lVar45 = lVar36 + lVar45 * 4;
            lVar1 = param_3 + 0x30 + (long)iVar50 * 4;
            lVar46 = 0;
            auVar29 = ZEXT432(_UNK_005e4a70);
            do {
              auVar34 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar1 + -0x30 + lVar46));
              auVar30 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar45 + -0x30 + lVar46));
              auVar35 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar1 + -0x20 + lVar46));
              auVar27 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar1 + lVar46));
              auVar31 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar45 + lVar46));
              auVar32 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar45 + -0x20 + lVar46));
              auVar28 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar1 + -0x10 + lVar46));
              auVar33 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar45 + -0x10 + lVar46));
              auVar30 = vpmuldq_avx2(auVar30,auVar34);
              auVar31 = vpmuldq_avx2(auVar31,auVar27);
              lVar9 = auVar30._0_8_ + auVar52._0_8_;
              lVar15 = auVar30._8_8_ + auVar52._8_8_;
              lVar19 = auVar30._16_8_ + auVar52._16_8_;
              lVar23 = auVar30._24_8_ + auVar52._24_8_;
              auVar52 = ZEXT3264(CONCAT824(lVar23,CONCAT816(lVar19,CONCAT88(lVar15,lVar9))));
              auVar32 = vpmuldq_avx2(auVar32,auVar35);
              lVar10 = auVar31._0_8_ + auVar55._0_8_;
              lVar16 = auVar31._8_8_ + auVar55._8_8_;
              lVar20 = auVar31._16_8_ + auVar55._16_8_;
              lVar24 = auVar31._24_8_ + auVar55._24_8_;
              auVar55 = ZEXT3264(CONCAT824(lVar24,CONCAT816(lVar20,CONCAT88(lVar16,lVar10))));
              auVar30 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar49 + -0x30 + lVar46));
              auVar31 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar49 + -0x10 + lVar46));
              lVar11 = auVar32._0_8_ + auVar53._0_8_;
              lVar17 = auVar32._8_8_ + auVar53._8_8_;
              lVar21 = auVar32._16_8_ + auVar53._16_8_;
              lVar25 = auVar32._24_8_ + auVar53._24_8_;
              auVar53 = ZEXT3264(CONCAT824(lVar25,CONCAT816(lVar21,CONCAT88(lVar17,lVar11))));
              auVar33 = vpmuldq_avx2(auVar33,auVar28);
              auVar32 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar49 + lVar46));
              lVar12 = auVar33._0_8_ + auVar54._0_8_;
              lVar18 = auVar33._8_8_ + auVar54._8_8_;
              lVar22 = auVar33._16_8_ + auVar54._16_8_;
              lVar26 = auVar33._24_8_ + auVar54._24_8_;
              auVar54 = ZEXT3264(CONCAT824(lVar26,CONCAT816(lVar22,CONCAT88(lVar18,lVar12))));
              auVar33 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar49 + -0x20 + lVar46));
              auVar30 = vpmuldq_avx2(auVar30,auVar34);
              lVar46 = lVar46 + 0x40;
              auVar34._0_8_ = auVar30._0_8_ + auVar29._0_8_;
              auVar34._8_8_ = auVar30._8_8_ + auVar29._8_8_;
              auVar34._16_8_ = auVar30._16_8_ + auVar29._16_8_;
              auVar34._24_8_ = auVar30._24_8_ + auVar29._24_8_;
              auVar29 = vpmuldq_avx2(auVar32,auVar27);
              auVar35 = vpmuldq_avx2(auVar33,auVar35);
              auVar27 = vpmuldq_avx2(auVar31,auVar28);
              lVar41 = auVar29._0_8_ + lVar41;
              lVar64 = auVar29._8_8_ + lVar64;
              lVar65 = auVar29._16_8_ + lVar65;
              lVar66 = auVar29._24_8_ + lVar66;
              lVar56 = auVar35._0_8_ + lVar56;
              lVar57 = auVar35._8_8_ + lVar57;
              lVar58 = auVar35._16_8_ + lVar58;
              lVar59 = auVar35._24_8_ + lVar59;
              lVar60 = auVar27._0_8_ + lVar60;
              lVar61 = auVar27._8_8_ + lVar61;
              lVar62 = auVar27._16_8_ + lVar62;
              lVar63 = auVar27._24_8_ + lVar63;
              auVar29 = auVar34;
            } while ((ulong)(uVar4 >> 4 & 0x7ffffff) << 6 != lVar46);
            auVar7._0_8_ = lVar41 + lVar60 + lVar56 + auVar34._0_8_;
            auVar7._8_8_ = lVar64 + lVar61 + lVar57 + auVar34._8_8_;
            auVar29._16_8_ = lVar65 + lVar62 + lVar58 + auVar34._16_8_;
            auVar29._0_16_ = auVar7;
            auVar29._24_8_ = lVar66 + lVar63 + lVar59 + auVar34._24_8_;
            auVar7 = vpaddq_avx(auVar7,auVar29._16_16_);
            auVar8 = vpshufd_avx(auVar7,0xee);
            auVar7 = vpaddq_avx(auVar7,auVar8);
            uVar37 = auVar7._0_8_;
            auVar8._0_8_ = lVar10 + lVar12 + lVar11 + lVar9;
            auVar8._8_8_ = lVar16 + lVar18 + lVar17 + lVar15;
            auVar35._16_8_ = lVar20 + lVar22 + lVar21 + lVar19;
            auVar35._0_16_ = auVar8;
            auVar35._24_8_ = lVar24 + lVar26 + lVar25 + lVar23;
            auVar7 = vpaddq_avx(auVar8,auVar35._16_16_);
            auVar8 = vpshufd_avx(auVar7,0xee);
            auVar7 = vpaddq_avx(auVar7,auVar8);
            uVar48 = auVar7._0_8_;
            if ((uVar4 & 0x7ffffff0) == uVar4) goto code_r0x004af643;
            uVar40 = uVar42;
            if ((uVar47 & 0xc) == 0) goto code_r0x004af620;
          }
          auVar53 = ZEXT864(uVar37);
          auVar52 = ZEXT864(uVar48);
          uVar42 = (ulong)(uVar4 & 0x7ffffffc);
          do {
            auVar29 = vpmovsxdq_avx2(*(undefined1 (*) [16])(lVar38 + uVar40 * 4));
            auVar34 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar2 + uVar40 * 4));
            auVar35 = vpmovzxdq_avx2(*(undefined1 (*) [16])(lVar3 + uVar40 * 4));
            uVar40 = uVar40 + 4;
            auVar34 = vpmuldq_avx2(auVar34,auVar29);
            auVar29 = vpmuldq_avx2(auVar35,auVar29);
            auVar13._0_8_ = auVar34._0_8_ + auVar52._0_8_;
            auVar13._8_8_ = auVar34._8_8_ + auVar52._8_8_;
            auVar27._16_8_ = auVar34._16_8_ + auVar52._16_8_;
            auVar27._0_16_ = auVar13;
            auVar27._24_8_ = auVar34._24_8_ + auVar52._24_8_;
            auVar52 = ZEXT3264(auVar27);
            auVar14._0_8_ = auVar29._0_8_ + auVar53._0_8_;
            auVar14._8_8_ = auVar29._8_8_ + auVar53._8_8_;
            auVar28._16_8_ = auVar29._16_8_ + auVar53._16_8_;
            auVar28._0_16_ = auVar14;
            auVar28._24_8_ = auVar29._24_8_ + auVar53._24_8_;
            auVar53 = ZEXT3264(auVar28);
          } while (uVar42 != uVar40);
          auVar7 = vpaddq_avx(auVar14,auVar28._16_16_);
          auVar8 = vpshufd_avx(auVar7,0xee);
          auVar7 = vpaddq_avx(auVar7,auVar8);
          uVar37 = auVar7._0_8_;
          auVar7 = vpaddq_avx(auVar13,auVar27._16_16_);
          auVar8 = vpshufd_avx(auVar7,0xee);
          auVar7 = vpaddq_avx(auVar7,auVar8);
          uVar48 = auVar7._0_8_;
          if ((uVar4 & 0x7ffffffc) == uVar4) goto code_r0x004af643;
        }
code_r0x004af620:
        do {
          lVar41 = (long)*(int *)(lVar38 + uVar42 * 4);
          lVar45 = uVar42 * 4;
          lVar1 = uVar42 * 4;
          uVar42 = uVar42 + 1;
          uVar48 = uVar48 + *(int *)(lVar2 + lVar45) * lVar41;
          uVar37 = uVar37 + *(int *)(lVar3 + lVar1) * lVar41;
        } while (uVar47 != uVar42);
      }
code_r0x004af643:
      uVar4 = *(uint *)(param_1 + 0x30);
      uVar37 = uVar37 - uVar48;
      if ((uVar37 | (long)(int)uVar4) >> 0x20 == 0) {
        uVar37 = (uVar37 & 0xffffffff) / (ulong)uVar4;
      }
      else {
        uVar37 = (long)uVar37 / (long)(int)uVar4;
      }
      lVar38 = (long)(uVar37 * (long)iVar51 + uVar48) >> 0x1e;
      if (lVar38 < -0x7fffffff) {
        lVar38 = -0x80000000;
      }
      if (0x7ffffffe < lVar38) {
        lVar38 = 0x7fffffff;
      }
      *(int *)(param_2 + uVar44 * 4) = (int)lVar38;
      iVar51 = iVar51 + *(int *)(param_1 + 0x24);
      iVar39 = *(int *)(param_1 + 0x30);
      bVar6 = iVar39 <= iVar51;
      if (iVar51 < iVar39) {
        iVar39 = 0;
      }
      for (iVar43 = (uint)bVar6 + iVar43 + *(int *)(param_1 + 0x20);
          *(int *)(param_1 + 0x38) <= iVar43; iVar43 = iVar43 - *(int *)(param_1 + 0x38)) {
        iVar50 = iVar50 + 1;
      }
      iVar51 = iVar51 - iVar39;
      uVar44 = uVar44 + 1;
    } while (uVar44 != param_4);
  }
  if (param_5 != 0) {
    *(int *)(param_1 + 0x2c) = iVar51;
    *(int *)(param_1 + 0x28) = iVar43;
  }
  return iVar50;
}

