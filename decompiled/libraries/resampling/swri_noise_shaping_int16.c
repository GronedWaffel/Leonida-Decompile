/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void swri_noise_shaping_int16(long param_1,long param_2,long param_3,long param_4,uint param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  int iVar20;
  int iVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar31;
  double dVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  
  iVar13 = *(int *)(param_1 + 0x114);
  lVar22 = (long)*(int *)(param_3 + 0x208);
  iVar21 = iVar13;
  if ((0 < lVar22) && (0 < (int)param_5)) {
    fVar11 = *(float *)(param_1 + 0x110);
    fVar12 = *(float *)(param_1 + 0x10c);
    iVar14 = *(int *)(param_1 + 0x108);
    iVar15 = *(int *)(param_1 + 0xfc);
    lVar1 = param_1 + 0x168;
    if (iVar14 < 3) {
      auVar28._8_8_ = 0;
      auVar28._0_8_ = _UNK_005e41d0;
      auVar30._8_8_ = 0;
      auVar30._0_8_ = _UNK_005e45a8;
      lVar25 = 0;
      do {
        lVar24 = *(long *)(param_4 + lVar25 * 8);
        uVar19 = 0;
        lVar26 = lVar25 * 0xa0 + lVar1;
        lVar16 = *(long *)(param_3 + lVar25 * 8);
        lVar17 = *(long *)(param_2 + lVar25 * 8);
        iVar21 = iVar13;
        do {
          dVar32 = (double)(fVar11 * (float)(int)*(short *)(lVar16 + uVar19 * 2));
          if (0 < iVar14) {
            dVar32 = dVar32 - (double)(*(float *)(param_1 + 0x118) *
                                      *(float *)(lVar26 + (long)iVar21 * 4));
          }
          iVar20 = iVar21;
          if (iVar21 == 0) {
            iVar20 = iVar14;
          }
          iVar21 = iVar20 + -1;
          auVar36._8_8_ = 0;
          auVar36._0_8_ = dVar32 + (double)*(float *)(lVar24 + (long)iVar15 * 4 + uVar19 * 4);
          auVar36 = vroundsd_avx(auVar36,auVar36,4);
          fVar31 = (float)(auVar36._0_8_ - dVar32);
          *(float *)(lVar26 + -4 + (long)iVar20 * 4) = fVar31;
          *(float *)(lVar26 + (long)(iVar20 + -1 + iVar14) * 4) = fVar31;
          auVar34._8_8_ = 0;
          auVar34._0_8_ = auVar36._0_8_ * (double)fVar12;
          auVar36 = vminsd_avx(auVar28,auVar34);
          auVar36 = vmaxsd_avx(auVar36,auVar30);
          *(short *)(lVar17 + uVar19 * 2) = (short)(int)auVar36._0_8_;
          uVar19 = uVar19 + 1;
        } while (param_5 != uVar19);
        lVar25 = lVar25 + 1;
      } while (lVar25 != lVar22);
    }
    else {
      auVar27._8_8_ = 0;
      auVar27._0_8_ = _UNK_005e41d0;
      auVar29._8_8_ = 0;
      auVar29._0_8_ = _UNK_005e45a8;
      lVar24 = 0;
      lVar25 = lVar1;
      do {
        lVar16 = *(long *)(param_4 + lVar24 * 8);
        lVar17 = *(long *)(param_3 + lVar24 * 8);
        lVar26 = *(long *)(param_2 + lVar24 * 8);
        lVar18 = lVar24 * 0xa0 + lVar1;
        uVar19 = 0;
        iVar21 = iVar13;
        do {
          lVar6 = lVar25 + (long)iVar21 * 4;
          uVar23 = 0;
          dVar32 = (double)(fVar11 * (float)(int)*(short *)(lVar17 + uVar19 * 2));
          do {
            lVar7 = uVar23 * 4;
            lVar8 = uVar23 * 4;
            lVar3 = uVar23 * 4;
            lVar2 = uVar23 * 4;
            lVar9 = uVar23 * 4;
            lVar4 = uVar23 * 4;
            lVar10 = uVar23 * 4;
            lVar5 = uVar23 * 4;
            uVar23 = uVar23 + 4;
            dVar32 = dVar32 + (double)(-(*(float *)(param_1 + 0x124 + lVar10) *
                                        *(float *)(lVar6 + 0xc + lVar5)) -
                                      (*(float *)(param_1 + 0x120 + lVar9) *
                                       *(float *)(lVar6 + 8 + lVar4) +
                                      *(float *)(param_1 + 0x118 + lVar8) *
                                      *(float *)(lVar6 + lVar2) +
                                      *(float *)(param_1 + 0x11c + lVar7) *
                                      *(float *)(lVar6 + 4 + lVar3)));
          } while (uVar23 < iVar14 - 2);
          if ((int)uVar23 < iVar14) {
            dVar32 = dVar32 - (double)(*(float *)(param_1 + 0x118 + (uVar23 & 0xffffffff) * 4) *
                                      *(float *)(lVar18 + (long)((int)uVar23 + iVar21) * 4));
          }
          iVar20 = iVar21;
          if (iVar21 == 0) {
            iVar20 = iVar14;
          }
          iVar21 = iVar20 + -1;
          auVar35._8_8_ = 0;
          auVar35._0_8_ = dVar32 + (double)*(float *)(lVar16 + (long)iVar15 * 4 + uVar19 * 4);
          auVar28 = vroundsd_avx(auVar35,auVar35,4);
          fVar31 = (float)(auVar28._0_8_ - dVar32);
          *(float *)(lVar18 + -4 + (long)iVar20 * 4) = fVar31;
          *(float *)(lVar18 + (long)(iVar20 + -1 + iVar14) * 4) = fVar31;
          auVar33._8_8_ = 0;
          auVar33._0_8_ = auVar28._0_8_ * (double)fVar12;
          auVar28 = vminsd_avx(auVar27,auVar33);
          auVar28 = vmaxsd_avx(auVar28,auVar29);
          *(short *)(lVar26 + uVar19 * 2) = (short)(int)auVar28._0_8_;
          uVar19 = uVar19 + 1;
        } while (uVar19 != param_5);
        lVar24 = lVar24 + 1;
        lVar25 = lVar25 + 0xa0;
      } while (lVar24 != lVar22);
    }
  }
  *(int *)(param_1 + 0x114) = iVar21;
  return;
}

