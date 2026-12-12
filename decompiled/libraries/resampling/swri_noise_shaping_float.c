/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void swri_noise_shaping_float(long param_1,long param_2,long param_3,long param_4,uint param_5)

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
  float fVar27;
  double dVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  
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
      lVar25 = 0;
      do {
        lVar24 = *(long *)(param_4 + lVar25 * 8);
        uVar19 = 0;
        lVar26 = lVar25 * 0xa0 + lVar1;
        lVar16 = *(long *)(param_3 + lVar25 * 8);
        lVar17 = *(long *)(param_2 + lVar25 * 8);
        iVar21 = iVar13;
        do {
          dVar28 = (double)(fVar11 * *(float *)(lVar16 + uVar19 * 4));
          if (0 < iVar14) {
            dVar28 = dVar28 - (double)(*(float *)(param_1 + 0x118) *
                                      *(float *)(lVar26 + (long)iVar21 * 4));
          }
          iVar20 = iVar21;
          if (iVar21 == 0) {
            iVar20 = iVar14;
          }
          iVar21 = iVar20 + -1;
          auVar30._8_8_ = 0;
          auVar30._0_8_ = dVar28 + (double)*(float *)(lVar24 + (long)iVar15 * 4 + uVar19 * 4);
          auVar30 = vroundsd_avx(auVar30,auVar30,4);
          fVar27 = (float)(auVar30._0_8_ - dVar28);
          *(float *)(lVar26 + -4 + (long)iVar20 * 4) = fVar27;
          *(float *)(lVar26 + (long)(iVar20 + -1 + iVar14) * 4) = fVar27;
          *(float *)(lVar17 + uVar19 * 4) = (float)(auVar30._0_8_ * (double)fVar12);
          uVar19 = uVar19 + 1;
        } while (param_5 != uVar19);
        lVar25 = lVar25 + 1;
      } while (lVar25 != lVar22);
    }
    else {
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
          uVar23 = 0;
          lVar6 = lVar25 + (long)iVar21 * 4;
          dVar28 = (double)(fVar11 * *(float *)(lVar17 + uVar19 * 4));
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
            dVar28 = dVar28 + (double)(-(*(float *)(param_1 + 0x124 + lVar10) *
                                        *(float *)(lVar6 + 0xc + lVar5)) -
                                      (*(float *)(param_1 + 0x120 + lVar9) *
                                       *(float *)(lVar6 + 8 + lVar4) +
                                      *(float *)(param_1 + 0x118 + lVar8) *
                                      *(float *)(lVar6 + lVar2) +
                                      *(float *)(param_1 + 0x11c + lVar7) *
                                      *(float *)(lVar6 + 4 + lVar3)));
          } while (uVar23 < iVar14 - 2);
          if ((int)uVar23 < iVar14) {
            dVar28 = dVar28 - (double)(*(float *)(param_1 + 0x118 + (uVar23 & 0xffffffff) * 4) *
                                      *(float *)(lVar18 + (long)((int)uVar23 + iVar21) * 4));
          }
          iVar20 = iVar21;
          if (iVar21 == 0) {
            iVar20 = iVar14;
          }
          iVar21 = iVar20 + -1;
          auVar29._8_8_ = 0;
          auVar29._0_8_ = dVar28 + (double)*(float *)(lVar16 + (long)iVar15 * 4 + uVar19 * 4);
          auVar30 = vroundsd_avx(auVar29,auVar29,4);
          fVar27 = (float)(auVar30._0_8_ - dVar28);
          *(float *)(lVar18 + -4 + (long)iVar20 * 4) = fVar27;
          *(float *)(lVar18 + (long)(iVar20 + -1 + iVar14) * 4) = fVar27;
          *(float *)(lVar26 + uVar19 * 4) = (float)(auVar30._0_8_ * (double)fVar12);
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

