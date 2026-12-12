/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2plane1_floatLE_c(long param_1,long param_2,uint param_3)

{
  int *piVar1;
  float *pfVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  uint uVar6;
  float fVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 in_ZMM2 [64];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  
  fVar7 = _UNK_005e4c94;
  iVar8 = _UNK_005e4868;
  auVar14 = in_ZMM2._0_32_;
  if ((int)param_3 < 1) {
    return;
  }
  if (param_3 < 8) {
    uVar9 = 0;
  }
  else {
    if (param_3 < 0x20) {
      uVar11 = 0;
    }
    else {
      auVar13._4_4_ = _UNK_005e4a6c;
      auVar13._0_4_ = _UNK_005e4a6c;
      auVar13._8_4_ = _UNK_005e4a6c;
      auVar13._12_4_ = _UNK_005e4a6c;
      auVar13._16_4_ = _UNK_005e4a6c;
      auVar13._20_4_ = _UNK_005e4a6c;
      auVar13._24_4_ = _UNK_005e4a6c;
      auVar13._28_4_ = _UNK_005e4a6c;
      lVar12 = 0;
      auVar14 = vpcmpeqd_avx2(auVar14,auVar14);
      uVar9 = (ulong)(param_3 & 0x7fffffe0);
      do {
        piVar1 = (int *)(param_1 + lVar12);
        auVar5._0_4_ = iVar8 + *piVar1;
        auVar5._4_4_ = iVar8 + piVar1[1];
        auVar5._8_4_ = iVar8 + piVar1[2];
        auVar5._12_4_ = iVar8 + piVar1[3];
        auVar5._16_4_ = iVar8 + piVar1[4];
        auVar5._20_4_ = iVar8 + piVar1[5];
        auVar5._24_4_ = iVar8 + piVar1[6];
        auVar5._28_4_ = iVar8 + piVar1[7];
        piVar1 = (int *)(param_1 + 0x20 + lVar12);
        auVar17._0_4_ = iVar8 + *piVar1;
        auVar17._4_4_ = iVar8 + piVar1[1];
        auVar17._8_4_ = iVar8 + piVar1[2];
        auVar17._12_4_ = iVar8 + piVar1[3];
        auVar17._16_4_ = iVar8 + piVar1[4];
        auVar17._20_4_ = iVar8 + piVar1[5];
        auVar17._24_4_ = iVar8 + piVar1[6];
        auVar17._28_4_ = iVar8 + piVar1[7];
        piVar1 = (int *)(param_1 + 0x40 + lVar12);
        auVar4._0_4_ = iVar8 + *piVar1;
        auVar4._4_4_ = iVar8 + piVar1[1];
        auVar4._8_4_ = iVar8 + piVar1[2];
        auVar4._12_4_ = iVar8 + piVar1[3];
        auVar4._16_4_ = iVar8 + piVar1[4];
        auVar4._20_4_ = iVar8 + piVar1[5];
        auVar4._24_4_ = iVar8 + piVar1[6];
        auVar4._28_4_ = iVar8 + piVar1[7];
        piVar1 = (int *)(param_1 + 0x60 + lVar12);
        auVar3._0_4_ = iVar8 + *piVar1;
        auVar3._4_4_ = iVar8 + piVar1[1];
        auVar3._8_4_ = iVar8 + piVar1[2];
        auVar3._12_4_ = iVar8 + piVar1[3];
        auVar3._16_4_ = iVar8 + piVar1[4];
        auVar3._20_4_ = iVar8 + piVar1[5];
        auVar3._24_4_ = iVar8 + piVar1[6];
        auVar3._28_4_ = iVar8 + piVar1[7];
        auVar16 = vpsrad_avx2(auVar5,3);
        auVar18 = vpsrad_avx2(auVar17,3);
        auVar19 = vpsrad_avx2(auVar4,3);
        auVar20 = vpsrad_avx2(auVar3,3);
        auVar17 = vpmaxud_avx2(auVar16,auVar13);
        auVar5 = vpcmpgtd_avx2(auVar16,auVar14);
        auVar17 = vpcmpeqd_avx2(auVar17,auVar16);
        auVar15 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
        auVar5 = vpblendw_avx2(auVar5,auVar15,0xaa);
        auVar5 = vblendvps_avx(auVar16,auVar5,auVar17);
        auVar17 = vpmaxud_avx2(auVar18,auVar13);
        auVar4 = vpcmpgtd_avx2(auVar18,auVar14);
        auVar3 = vcvtdq2ps_avx(auVar5);
        auVar17 = vpcmpeqd_avx2(auVar17,auVar18);
        auVar5 = vpblendw_avx2(auVar4,auVar15,0xaa);
        auVar5 = vblendvps_avx(auVar18,auVar5,auVar17);
        auVar4 = vpmaxud_avx2(auVar19,auVar13);
        auVar17 = vpcmpgtd_avx2(auVar19,auVar14);
        auVar4 = vpcmpeqd_avx2(auVar4,auVar19);
        auVar17 = vpblendw_avx2(auVar17,auVar15,0xaa);
        auVar17 = vblendvps_avx(auVar19,auVar17,auVar4);
        auVar16 = vpmaxud_avx2(auVar20,auVar13);
        auVar4 = vpcmpgtd_avx2(auVar20,auVar14);
        auVar16 = vpcmpeqd_avx2(auVar20,auVar16);
        auVar4 = vpblendw_avx2(auVar4,auVar15,0xaa);
        auVar4 = vblendvps_avx(auVar20,auVar4,auVar16);
        pfVar2 = (float *)(param_2 + lVar12);
        *pfVar2 = auVar3._0_4_ * fVar7;
        pfVar2[1] = auVar3._4_4_ * fVar7;
        pfVar2[2] = auVar3._8_4_ * fVar7;
        pfVar2[3] = auVar3._12_4_ * fVar7;
        pfVar2[4] = auVar3._16_4_ * fVar7;
        pfVar2[5] = auVar3._20_4_ * fVar7;
        pfVar2[6] = auVar3._24_4_ * fVar7;
        pfVar2[7] = auVar3._28_4_ * fVar7;
        auVar5 = vcvtdq2ps_avx(auVar5);
        pfVar2 = (float *)(param_2 + 0x20 + lVar12);
        *pfVar2 = auVar5._0_4_ * fVar7;
        pfVar2[1] = auVar5._4_4_ * fVar7;
        pfVar2[2] = auVar5._8_4_ * fVar7;
        pfVar2[3] = auVar5._12_4_ * fVar7;
        pfVar2[4] = auVar5._16_4_ * fVar7;
        pfVar2[5] = auVar5._20_4_ * fVar7;
        pfVar2[6] = auVar5._24_4_ * fVar7;
        pfVar2[7] = auVar5._28_4_ * fVar7;
        auVar5 = vcvtdq2ps_avx(auVar17);
        pfVar2 = (float *)(param_2 + 0x40 + lVar12);
        *pfVar2 = auVar5._0_4_ * fVar7;
        pfVar2[1] = auVar5._4_4_ * fVar7;
        pfVar2[2] = auVar5._8_4_ * fVar7;
        pfVar2[3] = auVar5._12_4_ * fVar7;
        pfVar2[4] = auVar5._16_4_ * fVar7;
        pfVar2[5] = auVar5._20_4_ * fVar7;
        pfVar2[6] = auVar5._24_4_ * fVar7;
        pfVar2[7] = auVar5._28_4_ * fVar7;
        auVar5 = vcvtdq2ps_avx(auVar4);
        pfVar2 = (float *)(param_2 + 0x60 + lVar12);
        *pfVar2 = auVar5._0_4_ * fVar7;
        pfVar2[1] = auVar5._4_4_ * fVar7;
        pfVar2[2] = auVar5._8_4_ * fVar7;
        pfVar2[3] = auVar5._12_4_ * fVar7;
        pfVar2[4] = auVar5._16_4_ * fVar7;
        pfVar2[5] = auVar5._20_4_ * fVar7;
        pfVar2[6] = auVar5._24_4_ * fVar7;
        pfVar2[7] = auVar5._28_4_ * fVar7;
        lVar12 = lVar12 + 0x80;
      } while ((ulong)(param_3 >> 5 & 0x3ffffff) << 7 != lVar12);
      if ((param_3 & 0x7fffffe0) == param_3) {
        return;
      }
      uVar11 = uVar9;
      fVar7 = _UNK_005e4c94;
      if ((param_3 & 0x18) == 0) goto code_r0x0034b020;
    }
    fVar7 = _UNK_005e4c94;
    iVar8 = _UNK_005e4868;
    auVar16._4_4_ = _UNK_005e4a6c;
    auVar16._0_4_ = _UNK_005e4a6c;
    auVar16._8_4_ = _UNK_005e4a6c;
    auVar16._12_4_ = _UNK_005e4a6c;
    auVar16._16_4_ = _UNK_005e4a6c;
    auVar16._20_4_ = _UNK_005e4a6c;
    auVar16._24_4_ = _UNK_005e4a6c;
    auVar16._28_4_ = _UNK_005e4a6c;
    auVar14 = vpcmpeqd_avx2(auVar14,auVar14);
    uVar9 = (ulong)(param_3 & 0x7ffffff8);
    do {
      piVar1 = (int *)(param_1 + uVar11 * 4);
      auVar15._0_4_ = iVar8 + *piVar1;
      auVar15._4_4_ = iVar8 + piVar1[1];
      auVar15._8_4_ = iVar8 + piVar1[2];
      auVar15._12_4_ = iVar8 + piVar1[3];
      auVar15._16_4_ = iVar8 + piVar1[4];
      auVar15._20_4_ = iVar8 + piVar1[5];
      auVar15._24_4_ = iVar8 + piVar1[6];
      auVar15._28_4_ = iVar8 + piVar1[7];
      auVar17 = vpsrad_avx2(auVar15,3);
      auVar5 = vpmaxud_avx2(auVar17,auVar16);
      auVar13 = vpcmpgtd_avx2(auVar17,auVar14);
      auVar5 = vpcmpeqd_avx2(auVar17,auVar5);
      auVar13 = vpblendw_avx2(auVar13,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
      auVar13 = vblendvps_avx(auVar17,auVar13,auVar5);
      auVar13 = vcvtdq2ps_avx(auVar13);
      pfVar2 = (float *)(param_2 + uVar11 * 4);
      *pfVar2 = auVar13._0_4_ * fVar7;
      pfVar2[1] = auVar13._4_4_ * fVar7;
      pfVar2[2] = auVar13._8_4_ * fVar7;
      pfVar2[3] = auVar13._12_4_ * fVar7;
      pfVar2[4] = auVar13._16_4_ * fVar7;
      pfVar2[5] = auVar13._20_4_ * fVar7;
      pfVar2[6] = auVar13._24_4_ * fVar7;
      pfVar2[7] = auVar13._28_4_ * fVar7;
      uVar11 = uVar11 + 8;
    } while (uVar9 != uVar11);
    fVar7 = _UNK_005e4c94;
    if ((param_3 & 0x7ffffff8) == param_3) {
      return;
    }
  }
code_r0x0034b020:
  do {
    uVar10 = *(int *)(param_1 + uVar9 * 4) + 4 >> 3;
    uVar6 = -(uint)(-1 < (int)uVar10);
    if (uVar10 < 0x10000) {
      uVar6 = uVar10;
    }
    *(float *)(param_2 + uVar9 * 4) = (float)(uVar6 & 0xffff) * fVar7;
    uVar9 = uVar9 + 1;
  } while (param_3 != uVar9);
  return;
}

