/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2plane1_16BE_c(ulong param_1,ulong param_2,uint param_3)

{
  int *piVar1;
  undefined2 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  uint uVar10;
  undefined1 auVar11 [16];
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 in_ZMM2 [64];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  
  iVar12 = _UNK_005e4868;
  auVar11 = _UNK_005b09f0;
  auVar18 = in_ZMM2._0_32_;
  if ((int)param_3 < 1) {
    return;
  }
  uVar13 = (ulong)param_3;
  if (param_3 < 8) {
    uVar14 = 0;
  }
  else if (param_2 < param_1 + uVar13 * 4 && param_1 < param_2 + uVar13 * 2) {
    uVar14 = 0;
  }
  else {
    if (param_3 < 0x20) {
      uVar16 = 0;
    }
    else {
      auVar17._4_4_ = _UNK_005e4a6c;
      auVar17._0_4_ = _UNK_005e4a6c;
      auVar17._8_4_ = _UNK_005e4a6c;
      auVar17._12_4_ = _UNK_005e4a6c;
      auVar17._16_4_ = _UNK_005e4a6c;
      auVar17._20_4_ = _UNK_005e4a6c;
      auVar17._24_4_ = _UNK_005e4a6c;
      auVar17._28_4_ = _UNK_005e4a6c;
      uVar16 = 0;
      auVar18 = vpcmpeqd_avx2(auVar18,auVar18);
      uVar14 = (ulong)(param_3 & 0x7fffffe0);
      do {
        piVar1 = (int *)(param_1 + uVar16 * 2);
        auVar20._0_4_ = iVar12 + *piVar1;
        auVar20._4_4_ = iVar12 + piVar1[1];
        auVar20._8_4_ = iVar12 + piVar1[2];
        auVar20._12_4_ = iVar12 + piVar1[3];
        auVar20._16_4_ = iVar12 + piVar1[4];
        auVar20._20_4_ = iVar12 + piVar1[5];
        auVar20._24_4_ = iVar12 + piVar1[6];
        auVar20._28_4_ = iVar12 + piVar1[7];
        piVar1 = (int *)(param_1 + 0x20 + uVar16 * 2);
        auVar19._0_4_ = iVar12 + *piVar1;
        auVar19._4_4_ = iVar12 + piVar1[1];
        auVar19._8_4_ = iVar12 + piVar1[2];
        auVar19._12_4_ = iVar12 + piVar1[3];
        auVar19._16_4_ = iVar12 + piVar1[4];
        auVar19._20_4_ = iVar12 + piVar1[5];
        auVar19._24_4_ = iVar12 + piVar1[6];
        auVar19._28_4_ = iVar12 + piVar1[7];
        piVar1 = (int *)(param_1 + 0x40 + uVar16 * 2);
        auVar21._0_4_ = iVar12 + *piVar1;
        auVar21._4_4_ = iVar12 + piVar1[1];
        auVar21._8_4_ = iVar12 + piVar1[2];
        auVar21._12_4_ = iVar12 + piVar1[3];
        auVar21._16_4_ = iVar12 + piVar1[4];
        auVar21._20_4_ = iVar12 + piVar1[5];
        auVar21._24_4_ = iVar12 + piVar1[6];
        auVar21._28_4_ = iVar12 + piVar1[7];
        piVar1 = (int *)(param_1 + 0x60 + uVar16 * 2);
        auVar9._0_4_ = iVar12 + *piVar1;
        auVar9._4_4_ = iVar12 + piVar1[1];
        auVar9._8_4_ = iVar12 + piVar1[2];
        auVar9._12_4_ = iVar12 + piVar1[3];
        auVar9._16_4_ = iVar12 + piVar1[4];
        auVar9._20_4_ = iVar12 + piVar1[5];
        auVar9._24_4_ = iVar12 + piVar1[6];
        auVar9._28_4_ = iVar12 + piVar1[7];
        auVar23 = vpsrad_avx2(auVar20,3);
        auVar22 = vpsrad_avx2(auVar19,3);
        auVar21 = vpsrad_avx2(auVar21,3);
        auVar19 = vpsrad_avx2(auVar9,3);
        auVar20 = vpmaxud_avx2(auVar23,auVar17);
        auVar20 = vpcmpeqd_avx2(auVar20,auVar23);
        auVar5 = vpackssdw_avx(auVar20._0_16_,auVar20._16_16_);
        auVar20 = vpmaxud_avx2(auVar22,auVar17);
        auVar20 = vpcmpeqd_avx2(auVar20,auVar22);
        auVar6 = vpackssdw_avx(auVar20._0_16_,auVar20._16_16_);
        auVar20 = vpmaxud_avx2(auVar21,auVar17);
        auVar20 = vpcmpeqd_avx2(auVar20,auVar21);
        auVar8 = vpackssdw_avx(auVar20._0_16_,auVar20._16_16_);
        auVar20 = vpmaxud_avx2(auVar19,auVar17);
        auVar20 = vpcmpeqd_avx2(auVar20,auVar19);
        auVar3 = vpackssdw_avx(auVar20._0_16_,auVar20._16_16_);
        auVar20 = vpcmpgtd_avx2(auVar23,auVar18);
        auVar4 = vpackssdw_avx(auVar20._0_16_,auVar20._16_16_);
        auVar7 = vpackusdw_avx(auVar23._0_16_,auVar23._16_16_);
        auVar5 = vpblendvb_avx(auVar7,auVar4,auVar5);
        auVar20 = vpcmpgtd_avx2(auVar22,auVar18);
        auVar4 = vpackusdw_avx(auVar22._0_16_,auVar22._16_16_);
        auVar7 = vpshufb_avx(auVar5,auVar11);
        auVar5 = vpackssdw_avx(auVar20._0_16_,auVar20._16_16_);
        *(undefined1 (*) [16])(param_2 + uVar16) = auVar7;
        auVar5 = vpblendvb_avx(auVar4,auVar5,auVar6);
        auVar20 = vpcmpgtd_avx2(auVar21,auVar18);
        auVar6 = vpshufb_avx(auVar5,auVar11);
        auVar5 = vpackssdw_avx(auVar20._0_16_,auVar20._16_16_);
        *(undefined1 (*) [16])(param_2 + 0x10 + uVar16) = auVar6;
        auVar6 = vpackusdw_avx(auVar21._0_16_,auVar21._16_16_);
        auVar5 = vpblendvb_avx(auVar6,auVar5,auVar8);
        auVar20 = vpcmpgtd_avx2(auVar19,auVar18);
        auVar6 = vpackusdw_avx(auVar19._0_16_,auVar19._16_16_);
        auVar8 = vpshufb_avx(auVar5,auVar11);
        auVar5 = vpackssdw_avx(auVar20._0_16_,auVar20._16_16_);
        *(undefined1 (*) [16])(param_2 + 0x20 + uVar16) = auVar8;
        auVar5 = vpblendvb_avx(auVar6,auVar5,auVar3);
        auVar5 = vpshufb_avx(auVar5,auVar11);
        *(undefined1 (*) [16])(param_2 + 0x30 + uVar16) = auVar5;
        uVar16 = uVar16 + 0x40;
      } while ((param_3 >> 5) << 6 != uVar16);
      if ((param_3 & 0x7fffffe0) == param_3) {
        return;
      }
      uVar16 = uVar14;
      if ((param_3 & 0x18) == 0) goto code_r0x00346510;
    }
    iVar12 = _UNK_005e4868;
    auVar11 = _UNK_005b09f0;
    auVar22._4_4_ = _UNK_005e4a6c;
    auVar22._0_4_ = _UNK_005e4a6c;
    auVar22._8_4_ = _UNK_005e4a6c;
    auVar22._12_4_ = _UNK_005e4a6c;
    auVar22._16_4_ = _UNK_005e4a6c;
    auVar22._20_4_ = _UNK_005e4a6c;
    auVar22._24_4_ = _UNK_005e4a6c;
    auVar22._28_4_ = _UNK_005e4a6c;
    auVar18 = vpcmpeqd_avx2(auVar18,auVar18);
    uVar14 = (ulong)(param_3 & 0x7ffffff8);
    do {
      piVar1 = (int *)(param_1 + uVar16 * 4);
      auVar23._0_4_ = iVar12 + *piVar1;
      auVar23._4_4_ = iVar12 + piVar1[1];
      auVar23._8_4_ = iVar12 + piVar1[2];
      auVar23._12_4_ = iVar12 + piVar1[3];
      auVar23._16_4_ = iVar12 + piVar1[4];
      auVar23._20_4_ = iVar12 + piVar1[5];
      auVar23._24_4_ = iVar12 + piVar1[6];
      auVar23._28_4_ = iVar12 + piVar1[7];
      auVar20 = vpsrad_avx2(auVar23,3);
      auVar17 = vpmaxud_avx2(auVar20,auVar22);
      auVar17 = vpcmpeqd_avx2(auVar20,auVar17);
      auVar5 = vpackssdw_avx(auVar17._0_16_,auVar17._16_16_);
      auVar17 = vpcmpgtd_avx2(auVar20,auVar18);
      auVar8 = vpackusdw_avx(auVar20._0_16_,auVar20._16_16_);
      auVar6 = vpackssdw_avx(auVar17._0_16_,auVar17._16_16_);
      auVar5 = vpblendvb_avx(auVar8,auVar6,auVar5);
      auVar5 = vpshufb_avx(auVar5,auVar11);
      *(undefined1 (*) [16])(param_2 + uVar16 * 2) = auVar5;
      uVar16 = uVar16 + 8;
    } while (uVar14 != uVar16);
    if ((param_3 & 0x7ffffff8) == param_3) {
      return;
    }
  }
code_r0x00346510:
  do {
    uVar15 = *(int *)(param_1 + uVar14 * 4) + 4 >> 3;
    uVar10 = -(uint)(-1 < (int)uVar15);
    if (uVar15 < 0x10000) {
      uVar10 = uVar15;
    }
    uVar2 = swap_bytes((short)uVar10);
    *(undefined2 *)(param_2 + uVar14 * 2) = uVar2;
    uVar14 = uVar14 + 1;
  } while (uVar13 != uVar14);
  return;
}

