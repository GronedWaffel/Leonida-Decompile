/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void vector_fmul_reverse_c(ulong param_1,ulong param_2,long param_3,uint param_4)

{
  ulong uVar1;
  float *pfVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float *pfVar38;
  ulong uVar39;
  undefined1 (*pauVar40) [32];
  ulong uVar41;
  ulong uVar42;
  long lVar43;
  
  if ((int)param_4 < 1) {
    return;
  }
  lVar43 = (long)(int)param_4;
  uVar41 = (ulong)param_4;
  uVar1 = param_3 + lVar43 * 4;
  if (param_4 < 8) {
    uVar42 = 0;
  }
  else {
    uVar39 = param_1 + uVar41 * 4;
    uVar42 = 0;
    if ((param_2 + uVar41 * 4 <= param_1 || uVar39 <= param_2) &&
       (uVar1 <= param_1 || uVar39 <= param_3 + (lVar43 - uVar41) * 4)) {
      if (param_4 < 0x20) {
        uVar39 = 0;
      }
      else {
        pauVar40 = (undefined1 (*) [32])(param_3 + -0x20 + lVar43 * 4);
        uVar39 = 0;
        uVar42 = (ulong)(param_4 & 0x7fffffe0);
        do {
          auVar6 = vpermilps_avx(*pauVar40,0x1b);
          auVar3 = vpermilps_avx(pauVar40[-1],0x1b);
          auVar4 = vpermilps_avx(pauVar40[-2],0x1b);
          auVar5 = vpermilps_avx(pauVar40[-3],0x1b);
          pauVar40 = pauVar40 + -4;
          auVar6 = vpermpd_avx2(auVar6,0x4e);
          auVar3 = vpermpd_avx2(auVar3,0x4e);
          auVar4 = vpermpd_avx2(auVar4,0x4e);
          auVar5 = vpermpd_avx2(auVar5,0x4e);
          pfVar38 = (float *)(param_2 + uVar39 * 4);
          fVar7 = pfVar38[1];
          fVar8 = pfVar38[2];
          fVar9 = pfVar38[3];
          fVar10 = pfVar38[4];
          fVar11 = pfVar38[5];
          fVar12 = pfVar38[6];
          fVar13 = pfVar38[7];
          pfVar2 = (float *)(param_2 + 0x20 + uVar39 * 4);
          fVar14 = *pfVar2;
          fVar15 = pfVar2[1];
          fVar16 = pfVar2[2];
          fVar17 = pfVar2[3];
          fVar18 = pfVar2[4];
          fVar19 = pfVar2[5];
          fVar20 = pfVar2[6];
          fVar21 = pfVar2[7];
          pfVar2 = (float *)(param_2 + 0x40 + uVar39 * 4);
          fVar22 = *pfVar2;
          fVar23 = pfVar2[1];
          fVar24 = pfVar2[2];
          fVar25 = pfVar2[3];
          fVar26 = pfVar2[4];
          fVar27 = pfVar2[5];
          fVar28 = pfVar2[6];
          fVar29 = pfVar2[7];
          pfVar2 = (float *)(param_2 + 0x60 + uVar39 * 4);
          fVar30 = *pfVar2;
          fVar31 = pfVar2[1];
          fVar32 = pfVar2[2];
          fVar33 = pfVar2[3];
          fVar34 = pfVar2[4];
          fVar35 = pfVar2[5];
          fVar36 = pfVar2[6];
          fVar37 = pfVar2[7];
          pfVar2 = (float *)(param_1 + uVar39 * 4);
          *pfVar2 = auVar6._0_4_ * *pfVar38;
          pfVar2[1] = auVar6._4_4_ * fVar7;
          pfVar2[2] = auVar6._8_4_ * fVar8;
          pfVar2[3] = auVar6._12_4_ * fVar9;
          pfVar2[4] = auVar6._16_4_ * fVar10;
          pfVar2[5] = auVar6._20_4_ * fVar11;
          pfVar2[6] = auVar6._24_4_ * fVar12;
          pfVar2[7] = auVar6._28_4_ * fVar13;
          pfVar38 = (float *)(param_1 + 0x20 + uVar39 * 4);
          *pfVar38 = auVar3._0_4_ * fVar14;
          pfVar38[1] = auVar3._4_4_ * fVar15;
          pfVar38[2] = auVar3._8_4_ * fVar16;
          pfVar38[3] = auVar3._12_4_ * fVar17;
          pfVar38[4] = auVar3._16_4_ * fVar18;
          pfVar38[5] = auVar3._20_4_ * fVar19;
          pfVar38[6] = auVar3._24_4_ * fVar20;
          pfVar38[7] = auVar3._28_4_ * fVar21;
          pfVar38 = (float *)(param_1 + 0x40 + uVar39 * 4);
          *pfVar38 = auVar4._0_4_ * fVar22;
          pfVar38[1] = auVar4._4_4_ * fVar23;
          pfVar38[2] = auVar4._8_4_ * fVar24;
          pfVar38[3] = auVar4._12_4_ * fVar25;
          pfVar38[4] = auVar4._16_4_ * fVar26;
          pfVar38[5] = auVar4._20_4_ * fVar27;
          pfVar38[6] = auVar4._24_4_ * fVar28;
          pfVar38[7] = auVar4._28_4_ * fVar29;
          pfVar38 = (float *)(param_1 + 0x60 + uVar39 * 4);
          *pfVar38 = auVar5._0_4_ * fVar30;
          pfVar38[1] = auVar5._4_4_ * fVar31;
          pfVar38[2] = auVar5._8_4_ * fVar32;
          pfVar38[3] = auVar5._12_4_ * fVar33;
          pfVar38[4] = auVar5._16_4_ * fVar34;
          pfVar38[5] = auVar5._20_4_ * fVar35;
          pfVar38[6] = auVar5._24_4_ * fVar36;
          pfVar38[7] = auVar5._28_4_ * fVar37;
          uVar39 = uVar39 + 0x20;
        } while (uVar42 != uVar39);
        if ((param_4 & 0x7fffffe0) == param_4) {
          return;
        }
        uVar39 = uVar42;
        if ((param_4 & 0x18) == 0) goto code_r0x004c2b4a;
      }
      uVar42 = (ulong)(param_4 & 0x7ffffff8);
      pauVar40 = (undefined1 (*) [32])(uVar1 + uVar39 * -4);
      do {
        pauVar40 = pauVar40 + -1;
        auVar6 = vpermilps_avx(*pauVar40,0x1b);
        auVar6 = vpermpd_avx2(auVar6,0x4e);
        pfVar38 = (float *)(param_2 + uVar39 * 4);
        fVar7 = pfVar38[1];
        fVar8 = pfVar38[2];
        fVar9 = pfVar38[3];
        fVar10 = pfVar38[4];
        fVar11 = pfVar38[5];
        fVar12 = pfVar38[6];
        fVar13 = pfVar38[7];
        pfVar2 = (float *)(param_1 + uVar39 * 4);
        *pfVar2 = auVar6._0_4_ * *pfVar38;
        pfVar2[1] = auVar6._4_4_ * fVar7;
        pfVar2[2] = auVar6._8_4_ * fVar8;
        pfVar2[3] = auVar6._12_4_ * fVar9;
        pfVar2[4] = auVar6._16_4_ * fVar10;
        pfVar2[5] = auVar6._20_4_ * fVar11;
        pfVar2[6] = auVar6._24_4_ * fVar12;
        pfVar2[7] = auVar6._28_4_ * fVar13;
        uVar39 = uVar39 + 8;
      } while (uVar42 != uVar39);
      if ((param_4 & 0x7ffffff8) == param_4) {
        return;
      }
    }
  }
code_r0x004c2b4a:
  pfVar38 = (float *)(uVar1 + uVar42 * -4);
  do {
    pfVar38 = pfVar38 + -1;
    *(float *)(param_1 + uVar42 * 4) = *(float *)(param_2 + uVar42 * 4) * *pfVar38;
    uVar42 = uVar42 + 1;
  } while (uVar41 != uVar42);
  return;
}

