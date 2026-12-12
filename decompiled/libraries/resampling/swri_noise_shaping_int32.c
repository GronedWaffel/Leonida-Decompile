/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void swri_noise_shaping_int32(long param_1,long param_2,long param_3,long param_4,uint param_5)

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
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  int iVar20;
  int iVar21;
  long lVar22;
  long lVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  double dVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  
  iVar21 = *(int *)(param_1 + 0x114);
  if ((0 < *(int *)(param_3 + 0x208)) && (0 < (int)param_5)) {
    fVar10 = *(float *)(param_1 + 0x110);
    fVar11 = *(float *)(param_1 + 0x10c);
    iVar12 = *(int *)(param_1 + 0x108);
    lVar22 = param_1 + 0x168;
    if (iVar12 < 3) {
      auVar25._8_8_ = 0;
      auVar25._0_8_ = _UNK_005e4480;
      auVar27._8_8_ = 0;
      auVar27._0_8_ = _UNK_005e46d8;
      lVar22 = 0;
      do {
        iVar13 = *(int *)(param_1 + 0xfc);
        lVar18 = *(long *)(param_3 + lVar22 * 8);
        lVar14 = *(long *)(param_2 + lVar22 * 8);
        uVar19 = 0;
        lVar23 = lVar22 * 0xa0 + param_1 + 0x168;
        iVar21 = *(int *)(param_1 + 0x114);
        lVar15 = *(long *)(param_4 + lVar22 * 8);
        do {
          dVar29 = (double)(fVar10 * (float)*(int *)(lVar18 + uVar19 * 4));
          if (0 < iVar12) {
            dVar29 = dVar29 - (double)(*(float *)(param_1 + 0x118) *
                                      *(float *)(lVar23 + (long)iVar21 * 4));
          }
          iVar20 = iVar21;
          if (iVar21 == 0) {
            iVar20 = iVar12;
          }
          iVar21 = iVar20 + -1;
          auVar33._8_8_ = 0;
          auVar33._0_8_ = dVar29 + (double)*(float *)((long)iVar13 * 4 + lVar15 + uVar19 * 4);
          auVar33 = vroundsd_avx(auVar33,auVar33,4);
          fVar28 = (float)(auVar33._0_8_ - dVar29);
          *(float *)(lVar23 + -4 + (long)iVar20 * 4) = fVar28;
          *(float *)(lVar23 + (long)(iVar20 + -1 + iVar12) * 4) = fVar28;
          auVar31._8_8_ = 0;
          auVar31._0_8_ = auVar33._0_8_ * (double)fVar11;
          auVar33 = vminsd_avx(auVar25,auVar31);
          auVar33 = vmaxsd_avx(auVar33,auVar27);
          *(int *)(lVar14 + uVar19 * 4) = (int)auVar33._0_8_;
          uVar19 = uVar19 + 1;
        } while (param_5 != uVar19);
        lVar22 = lVar22 + 1;
      } while (lVar22 < *(int *)(param_3 + 0x208));
    }
    else {
      auVar24._8_8_ = 0;
      auVar24._0_8_ = _UNK_005e4480;
      auVar26._8_8_ = 0;
      auVar26._0_8_ = _UNK_005e46d8;
      lVar18 = 0;
      do {
        iVar13 = *(int *)(param_1 + 0xfc);
        lVar14 = *(long *)(param_3 + lVar18 * 8);
        lVar15 = *(long *)(param_2 + lVar18 * 8);
        iVar21 = *(int *)(param_1 + 0x114);
        lVar23 = *(long *)(param_4 + lVar18 * 8);
        uVar19 = 0;
        lVar17 = lVar18 * 0xa0 + param_1 + 0x168;
        do {
          lVar2 = lVar22 + (long)iVar21 * 4;
          uVar16 = 0;
          dVar29 = (double)(fVar10 * (float)*(int *)(lVar14 + uVar19 * 4));
          do {
            lVar6 = uVar16 * 4;
            lVar7 = uVar16 * 4;
            lVar3 = uVar16 * 4;
            lVar1 = uVar16 * 4;
            lVar8 = uVar16 * 4;
            lVar4 = uVar16 * 4;
            lVar9 = uVar16 * 4;
            lVar5 = uVar16 * 4;
            uVar16 = uVar16 + 4;
            dVar29 = dVar29 + (double)(-(*(float *)(param_1 + 0x124 + lVar9) *
                                        *(float *)(lVar2 + 0xc + lVar5)) -
                                      (*(float *)(param_1 + 0x120 + lVar8) *
                                       *(float *)(lVar2 + 8 + lVar4) +
                                      *(float *)(param_1 + 0x118 + lVar7) *
                                      *(float *)(lVar2 + lVar1) +
                                      *(float *)(param_1 + 0x11c + lVar6) *
                                      *(float *)(lVar2 + 4 + lVar3)));
          } while (uVar16 < iVar12 - 2);
          if ((int)uVar16 < iVar12) {
            dVar29 = dVar29 - (double)(*(float *)(param_1 + 0x118 + (uVar16 & 0xffffffff) * 4) *
                                      *(float *)(lVar17 + (long)((int)uVar16 + iVar21) * 4));
          }
          iVar20 = iVar21;
          if (iVar21 == 0) {
            iVar20 = iVar12;
          }
          iVar21 = iVar20 + -1;
          auVar32._8_8_ = 0;
          auVar32._0_8_ = dVar29 + (double)*(float *)((long)iVar13 * 4 + lVar23 + uVar19 * 4);
          auVar25 = vroundsd_avx(auVar32,auVar32,4);
          fVar28 = (float)(auVar25._0_8_ - dVar29);
          *(float *)(lVar17 + -4 + (long)iVar20 * 4) = fVar28;
          *(float *)(lVar17 + (long)(iVar20 + -1 + iVar12) * 4) = fVar28;
          auVar30._8_8_ = 0;
          auVar30._0_8_ = auVar25._0_8_ * (double)fVar11;
          auVar25 = vminsd_avx(auVar24,auVar30);
          auVar25 = vmaxsd_avx(auVar25,auVar26);
          *(int *)(lVar15 + uVar19 * 4) = (int)auVar25._0_8_;
          uVar19 = uVar19 + 1;
        } while (uVar19 != param_5);
        lVar22 = lVar22 + 0xa0;
        lVar18 = lVar18 + 1;
      } while (lVar18 < *(int *)(param_3 + 0x208));
    }
  }
  *(int *)(param_1 + 0x114) = iVar21;
  return;
}

