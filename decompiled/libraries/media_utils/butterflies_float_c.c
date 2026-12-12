/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void butterflies_float_c(long param_1,long param_2,uint param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  
  if ((int)param_3 < 1) {
    return;
  }
  if (param_3 < 4) {
    uVar13 = 0;
  }
  else {
    if (param_3 < 0x10) {
      uVar14 = 0;
    }
    else {
      lVar15 = 0;
      uVar13 = (ulong)(param_3 & 0x7ffffff0);
      do {
        auVar6 = *(undefined1 (*) [32])(param_1 + lVar15);
        auVar7 = *(undefined1 (*) [32])(param_2 + lVar15);
        auVar8 = *(undefined1 (*) [32])(param_1 + 0x20 + lVar15);
        auVar9 = *(undefined1 (*) [32])(param_2 + 0x20 + lVar15);
        auVar11 = vsubps_avx(auVar6,auVar7);
        auVar12 = vsubps_avx(auVar8,auVar9);
        pfVar1 = (float *)(param_1 + lVar15);
        *pfVar1 = auVar6._0_4_ + auVar7._0_4_;
        pfVar1[1] = auVar6._4_4_ + auVar7._4_4_;
        pfVar1[2] = auVar6._8_4_ + auVar7._8_4_;
        pfVar1[3] = auVar6._12_4_ + auVar7._12_4_;
        pfVar1[4] = auVar6._16_4_ + auVar7._16_4_;
        pfVar1[5] = auVar6._20_4_ + auVar7._20_4_;
        pfVar1[6] = auVar6._24_4_ + auVar7._24_4_;
        pfVar1[7] = auVar6._28_4_ + auVar7._28_4_;
        *(undefined1 (*) [32])(param_2 + lVar15) = auVar11;
        pfVar1 = (float *)(param_1 + 0x20 + lVar15);
        *pfVar1 = auVar8._0_4_ + auVar9._0_4_;
        pfVar1[1] = auVar8._4_4_ + auVar9._4_4_;
        pfVar1[2] = auVar8._8_4_ + auVar9._8_4_;
        pfVar1[3] = auVar8._12_4_ + auVar9._12_4_;
        pfVar1[4] = auVar8._16_4_ + auVar9._16_4_;
        pfVar1[5] = auVar8._20_4_ + auVar9._20_4_;
        pfVar1[6] = auVar8._24_4_ + auVar9._24_4_;
        pfVar1[7] = auVar8._28_4_ + auVar9._28_4_;
        *(undefined1 (*) [32])(param_2 + 0x20 + lVar15) = auVar12;
        lVar15 = lVar15 + 0x40;
      } while ((ulong)(param_3 >> 4 & 0x7ffffff) << 6 != lVar15);
      if ((param_3 & 0x7ffffff0) == param_3) {
        return;
      }
      uVar14 = uVar13;
      if ((param_3 & 0xc) == 0) goto code_r0x004c2d90;
    }
    uVar13 = (ulong)(param_3 & 0x7ffffffc);
    do {
      auVar4 = *(undefined1 (*) [16])(param_1 + uVar14 * 4);
      auVar5 = *(undefined1 (*) [16])(param_2 + uVar14 * 4);
      auVar10 = vsubps_avx(auVar4,auVar5);
      pfVar1 = (float *)(param_1 + uVar14 * 4);
      *pfVar1 = auVar4._0_4_ + auVar5._0_4_;
      pfVar1[1] = auVar4._4_4_ + auVar5._4_4_;
      pfVar1[2] = auVar4._8_4_ + auVar5._8_4_;
      pfVar1[3] = auVar4._12_4_ + auVar5._12_4_;
      *(undefined1 (*) [16])(param_2 + uVar14 * 4) = auVar10;
      uVar14 = uVar14 + 4;
    } while (uVar13 != uVar14);
    if ((param_3 & 0x7ffffffc) == param_3) {
      return;
    }
  }
code_r0x004c2d90:
  do {
    fVar2 = *(float *)(param_1 + uVar13 * 4);
    fVar3 = *(float *)(param_2 + uVar13 * 4);
    *(float *)(param_1 + uVar13 * 4) = fVar2 + fVar3;
    *(float *)(param_2 + uVar13 * 4) = fVar2 - fVar3;
    uVar13 = uVar13 + 1;
  } while (param_3 != uVar13);
  return;
}

