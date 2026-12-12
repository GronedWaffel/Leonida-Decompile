/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mix6to2_s32(undefined8 *param_1,undefined8 *param_2,int *param_3,ulong param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  long lVar31;
  long lVar32;
  ulong uVar33;
  ulong uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  
  lVar32 = _UNK_005e4208;
  if (0 < (long)param_4) {
    piVar4 = (int *)*param_1;
    piVar5 = (int *)param_2[2];
    piVar6 = (int *)param_2[3];
    piVar7 = (int *)*param_2;
    piVar8 = (int *)param_2[1];
    piVar9 = (int *)param_2[4];
    piVar10 = (int *)param_1[1];
    piVar11 = (int *)param_2[5];
    if (param_4 < 0x18) {
      uVar34 = 0;
    }
    else {
      piVar1 = piVar10 + param_4;
      piVar2 = piVar4 + param_4;
      uVar34 = 0;
      uVar33 = 0;
      if (((((piVar1 <= piVar4 || piVar2 <= piVar10) &&
            (piVar5 + param_4 <= piVar4 || piVar2 <= piVar5)) &&
           (param_3 + 0xc <= piVar4 || piVar2 <= param_3)) &&
          (((uVar34 = uVar33, piVar6 + param_4 <= piVar4 || piVar2 <= piVar6 &&
            (piVar7 + param_4 <= piVar4 || piVar2 <= piVar7)) &&
           ((piVar9 + param_4 <= piVar4 || piVar2 <= piVar9 &&
            ((piVar8 + param_4 <= piVar4 || piVar2 <= piVar8 &&
             (piVar11 + param_4 <= piVar4 || piVar2 <= piVar11)))))))) &&
         ((piVar5 + param_4 <= piVar10 || piVar1 <= piVar5 &&
          (((((param_3 + 0xc <= piVar10 || piVar1 <= param_3 &&
              (piVar6 + param_4 <= piVar10 || piVar1 <= piVar6)) &&
             (piVar7 + param_4 <= piVar10 || piVar1 <= piVar7)) &&
            ((piVar9 + param_4 <= piVar10 || piVar1 <= piVar9 &&
             (piVar8 + param_4 <= piVar10 || piVar1 <= piVar8)))) &&
           (piVar11 + param_4 <= piVar10 || piVar1 <= piVar11)))))) {
        iVar3 = param_3[2];
        auVar35._4_4_ = iVar3;
        auVar35._0_4_ = iVar3;
        auVar35._8_4_ = iVar3;
        auVar35._12_4_ = iVar3;
        iVar3 = param_3[3];
        auVar36._4_4_ = iVar3;
        auVar36._0_4_ = iVar3;
        auVar36._8_4_ = iVar3;
        auVar36._12_4_ = iVar3;
        iVar3 = *param_3;
        auVar37._4_4_ = iVar3;
        auVar37._0_4_ = iVar3;
        auVar37._8_4_ = iVar3;
        auVar37._12_4_ = iVar3;
        iVar3 = param_3[4];
        auVar38._4_4_ = iVar3;
        auVar38._0_4_ = iVar3;
        auVar38._8_4_ = iVar3;
        auVar38._12_4_ = iVar3;
        iVar3 = param_3[7];
        auVar39._4_4_ = iVar3;
        auVar39._0_4_ = iVar3;
        auVar39._8_4_ = iVar3;
        auVar39._12_4_ = iVar3;
        iVar3 = param_3[0xb];
        auVar40._4_4_ = iVar3;
        auVar40._0_4_ = iVar3;
        auVar40._8_4_ = iVar3;
        auVar40._12_4_ = iVar3;
        uVar33 = 0;
        uVar34 = param_4 & 0x7ffffffffffffff8;
        auVar19 = vpmovsxdq_avx2(auVar35);
        auVar20 = vpmovsxdq_avx2(auVar36);
        auVar21 = vpmovsxdq_avx2(auVar37);
        auVar22 = vpmovsxdq_avx2(auVar38);
        auVar23 = vpmovsxdq_avx2(auVar39);
        auVar24 = vpmovsxdq_avx2(auVar40);
        do {
          auVar41 = vpmovsxdq_avx2(*(undefined1 (*) [16])(piVar5 + uVar33 + 4));
          auVar42 = vpmovsxdq_avx2(*(undefined1 (*) [16])(piVar5 + uVar33));
          auVar25 = vpmovsxdq_avx2(*(undefined1 (*) [16])(piVar6 + uVar33 + 4));
          auVar26 = vpmovsxdq_avx2(*(undefined1 (*) [16])(piVar6 + uVar33));
          auVar27 = vpmovsxdq_avx2(*(undefined1 (*) [16])(piVar7 + uVar33));
          auVar28 = vpmovsxdq_avx2(*(undefined1 (*) [16])(piVar9 + uVar33 + 4));
          auVar29 = vpmuldq_avx2(auVar19,auVar42);
          auVar26 = vpmuldq_avx2(auVar20,auVar26);
          auVar30 = vpmuldq_avx2(auVar19,auVar41);
          auVar25 = vpmuldq_avx2(auVar20,auVar25);
          auVar28 = vpmuldq_avx2(auVar22,auVar28);
          auVar41 = vpmovsxdq_avx2(*(undefined1 (*) [16])(piVar7 + uVar33 + 4));
          auVar27 = vpmuldq_avx2(auVar21,auVar27);
          auVar42 = vpmovsxdq_avx2(*(undefined1 (*) [16])(piVar9 + uVar33));
          lVar31 = auVar26._0_8_ + auVar29._0_8_ + lVar32;
          lVar13 = auVar26._8_8_ + auVar29._8_8_ + lVar32;
          lVar15 = auVar26._16_8_ + auVar29._16_8_ + lVar32;
          lVar17 = auVar26._24_8_ + auVar29._24_8_ + lVar32;
          lVar12 = auVar25._0_8_ + auVar30._0_8_ + lVar32;
          lVar14 = auVar25._8_8_ + auVar30._8_8_ + lVar32;
          lVar16 = auVar25._16_8_ + auVar30._16_8_ + lVar32;
          lVar18 = auVar25._24_8_ + auVar30._24_8_ + lVar32;
          auVar25 = vpmuldq_avx2(auVar21,auVar41);
          auVar42 = vpmuldq_avx2(auVar22,auVar42);
          auVar41._0_8_ = lVar31 + auVar27._0_8_ + auVar42._0_8_;
          auVar41._8_8_ = lVar13 + auVar27._8_8_ + auVar42._8_8_;
          auVar41._16_8_ = lVar15 + auVar27._16_8_ + auVar42._16_8_;
          auVar41._24_8_ = lVar17 + auVar27._24_8_ + auVar42._24_8_;
          auVar42._0_8_ = auVar25._0_8_ + auVar28._0_8_ + lVar12;
          auVar42._8_8_ = auVar25._8_8_ + auVar28._8_8_ + lVar14;
          auVar42._16_8_ = auVar25._16_8_ + auVar28._16_8_ + lVar16;
          auVar42._24_8_ = auVar25._24_8_ + auVar28._24_8_ + lVar18;
          auVar42 = vpsrlq_avx2(auVar42,0xf);
          auVar41 = vpsrlq_avx2(auVar41,0xf);
          auVar41 = vshufps_avx(auVar41,auVar42,0x88);
          auVar41 = vpermpd_avx2(auVar41,0xd8);
          *(undefined1 (*) [32])(piVar4 + uVar33) = auVar41;
          auVar41 = vpmovsxdq_avx2(*(undefined1 (*) [16])(piVar8 + uVar33 + 4));
          auVar42 = vpmovsxdq_avx2(*(undefined1 (*) [16])(piVar8 + uVar33));
          auVar25 = vpmovsxdq_avx2(*(undefined1 (*) [16])(piVar11 + uVar33));
          auVar26 = vpmovsxdq_avx2(*(undefined1 (*) [16])(piVar11 + uVar33 + 4));
          auVar42 = vpmuldq_avx2(auVar23,auVar42);
          auVar27 = vpmuldq_avx2(auVar24,auVar25);
          auVar41 = vpmuldq_avx2(auVar23,auVar41);
          auVar28 = vpmuldq_avx2(auVar24,auVar26);
          auVar25._0_8_ = lVar31 + auVar42._0_8_ + auVar27._0_8_;
          auVar25._8_8_ = lVar13 + auVar42._8_8_ + auVar27._8_8_;
          auVar25._16_8_ = lVar15 + auVar42._16_8_ + auVar27._16_8_;
          auVar25._24_8_ = lVar17 + auVar42._24_8_ + auVar27._24_8_;
          auVar26._0_8_ = auVar41._0_8_ + auVar28._0_8_ + lVar12;
          auVar26._8_8_ = auVar41._8_8_ + auVar28._8_8_ + lVar14;
          auVar26._16_8_ = auVar41._16_8_ + auVar28._16_8_ + lVar16;
          auVar26._24_8_ = auVar41._24_8_ + auVar28._24_8_ + lVar18;
          auVar41 = vpsrlq_avx2(auVar26,0xf);
          auVar42 = vpsrlq_avx2(auVar25,0xf);
          auVar41 = vshufps_avx(auVar42,auVar41,0x88);
          auVar41 = vpermpd_avx2(auVar41,0xd8);
          *(undefined1 (*) [32])(piVar10 + uVar33) = auVar41;
          uVar33 = uVar33 + 8;
        } while (uVar34 != uVar33);
        if (param_4 == uVar34) {
          return;
        }
      }
    }
    lVar32 = 0;
    do {
      lVar31 = (long)param_3[3] * (long)piVar6[uVar34 + lVar32] +
               (long)param_3[2] * (long)piVar5[uVar34 + lVar32];
      piVar4[uVar34 + lVar32] =
           (int)((ulong)((long)*param_3 * (long)piVar7[uVar34 + lVar32] + 0x4000 + lVar31 +
                        (long)param_3[4] * (long)piVar9[uVar34 + lVar32]) >> 0xf);
      piVar10[uVar34 + lVar32] =
           (int)((ulong)((long)param_3[7] * (long)piVar8[uVar34 + lVar32] + 0x4000 + lVar31 +
                        (long)param_3[0xb] * (long)piVar11[uVar34 + lVar32]) >> 0xf);
      lVar32 = lVar32 + 1;
    } while (param_4 - uVar34 != lVar32);
  }
  return;
}

