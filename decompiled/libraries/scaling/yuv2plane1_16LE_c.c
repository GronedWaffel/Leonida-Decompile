/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2plane1_16LE_c(ulong param_1,ulong param_2,uint param_3)

{
  int *piVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  uint uVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 in_ZMM2 [64];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  
  iVar14 = _UNK_005e4868;
  auVar20 = in_ZMM2._0_32_;
  if ((int)param_3 < 1) {
    return;
  }
  uVar15 = (ulong)param_3;
  if (param_3 < 8) {
    uVar16 = 0;
  }
  else if (param_2 < param_1 + uVar15 * 4 && param_1 < param_2 + uVar15 * 2) {
    uVar16 = 0;
  }
  else {
    if (param_3 < 0x20) {
      uVar18 = 0;
    }
    else {
      auVar19._4_4_ = _UNK_005e4a6c;
      auVar19._0_4_ = _UNK_005e4a6c;
      auVar19._8_4_ = _UNK_005e4a6c;
      auVar19._12_4_ = _UNK_005e4a6c;
      auVar19._16_4_ = _UNK_005e4a6c;
      auVar19._20_4_ = _UNK_005e4a6c;
      auVar19._24_4_ = _UNK_005e4a6c;
      auVar19._28_4_ = _UNK_005e4a6c;
      uVar18 = 0;
      auVar20 = vpcmpeqd_avx2(auVar20,auVar20);
      uVar16 = (ulong)(param_3 & 0x7fffffe0);
      do {
        piVar1 = (int *)(param_1 + uVar18 * 2);
        auVar22._0_4_ = iVar14 + *piVar1;
        auVar22._4_4_ = iVar14 + piVar1[1];
        auVar22._8_4_ = iVar14 + piVar1[2];
        auVar22._12_4_ = iVar14 + piVar1[3];
        auVar22._16_4_ = iVar14 + piVar1[4];
        auVar22._20_4_ = iVar14 + piVar1[5];
        auVar22._24_4_ = iVar14 + piVar1[6];
        auVar22._28_4_ = iVar14 + piVar1[7];
        piVar1 = (int *)(param_1 + 0x20 + uVar18 * 2);
        auVar21._0_4_ = iVar14 + *piVar1;
        auVar21._4_4_ = iVar14 + piVar1[1];
        auVar21._8_4_ = iVar14 + piVar1[2];
        auVar21._12_4_ = iVar14 + piVar1[3];
        auVar21._16_4_ = iVar14 + piVar1[4];
        auVar21._20_4_ = iVar14 + piVar1[5];
        auVar21._24_4_ = iVar14 + piVar1[6];
        auVar21._28_4_ = iVar14 + piVar1[7];
        piVar1 = (int *)(param_1 + 0x40 + uVar18 * 2);
        auVar23._0_4_ = iVar14 + *piVar1;
        auVar23._4_4_ = iVar14 + piVar1[1];
        auVar23._8_4_ = iVar14 + piVar1[2];
        auVar23._12_4_ = iVar14 + piVar1[3];
        auVar23._16_4_ = iVar14 + piVar1[4];
        auVar23._20_4_ = iVar14 + piVar1[5];
        auVar23._24_4_ = iVar14 + piVar1[6];
        auVar23._28_4_ = iVar14 + piVar1[7];
        piVar1 = (int *)(param_1 + 0x60 + uVar18 * 2);
        auVar12._0_4_ = iVar14 + *piVar1;
        auVar12._4_4_ = iVar14 + piVar1[1];
        auVar12._8_4_ = iVar14 + piVar1[2];
        auVar12._12_4_ = iVar14 + piVar1[3];
        auVar12._16_4_ = iVar14 + piVar1[4];
        auVar12._20_4_ = iVar14 + piVar1[5];
        auVar12._24_4_ = iVar14 + piVar1[6];
        auVar12._28_4_ = iVar14 + piVar1[7];
        auVar25 = vpsrad_avx2(auVar22,3);
        auVar24 = vpsrad_avx2(auVar21,3);
        auVar23 = vpsrad_avx2(auVar23,3);
        auVar21 = vpsrad_avx2(auVar12,3);
        auVar22 = vpmaxud_avx2(auVar25,auVar19);
        auVar22 = vpcmpeqd_avx2(auVar25,auVar22);
        auVar7 = vpackssdw_avx(auVar22._0_16_,auVar22._16_16_);
        auVar22 = vpmaxud_avx2(auVar24,auVar19);
        auVar22 = vpcmpeqd_avx2(auVar22,auVar24);
        auVar8 = vpackssdw_avx(auVar22._0_16_,auVar22._16_16_);
        auVar22 = vpmaxud_avx2(auVar23,auVar19);
        auVar22 = vpcmpeqd_avx2(auVar22,auVar23);
        auVar11 = vpackssdw_avx(auVar22._0_16_,auVar22._16_16_);
        auVar22 = vpmaxud_avx2(auVar21,auVar19);
        auVar22 = vpcmpeqd_avx2(auVar22,auVar21);
        auVar2 = vpackssdw_avx(auVar22._0_16_,auVar22._16_16_);
        auVar22 = vpcmpgtd_avx2(auVar25,auVar20);
        auVar3 = vpackssdw_avx(auVar22._0_16_,auVar22._16_16_);
        auVar22 = vpcmpgtd_avx2(auVar24,auVar20);
        auVar4 = vpackssdw_avx(auVar22._0_16_,auVar22._16_16_);
        auVar22 = vpcmpgtd_avx2(auVar23,auVar20);
        auVar5 = vpackssdw_avx(auVar22._0_16_,auVar22._16_16_);
        auVar22 = vpcmpgtd_avx2(auVar21,auVar20);
        auVar6 = vpackssdw_avx(auVar22._0_16_,auVar22._16_16_);
        auVar9 = vpackusdw_avx(auVar25._0_16_,auVar25._16_16_);
        auVar10 = vpackusdw_avx(auVar24._0_16_,auVar24._16_16_);
        auVar3 = vpblendvb_avx(auVar9,auVar3,auVar7);
        auVar4 = vpblendvb_avx(auVar10,auVar4,auVar8);
        auVar7 = vpackusdw_avx(auVar23._0_16_,auVar23._16_16_);
        *(undefined1 (*) [16])(param_2 + uVar18) = auVar3;
        auVar8 = vpackusdw_avx(auVar21._0_16_,auVar21._16_16_);
        auVar7 = vpblendvb_avx(auVar7,auVar5,auVar11);
        *(undefined1 (*) [16])(param_2 + 0x10 + uVar18) = auVar4;
        auVar8 = vpblendvb_avx(auVar8,auVar6,auVar2);
        *(undefined1 (*) [16])(param_2 + 0x20 + uVar18) = auVar7;
        *(undefined1 (*) [16])(param_2 + 0x30 + uVar18) = auVar8;
        uVar18 = uVar18 + 0x40;
      } while ((param_3 >> 5) << 6 != uVar18);
      if ((param_3 & 0x7fffffe0) == param_3) {
        return;
      }
      uVar18 = uVar16;
      if ((param_3 & 0x18) == 0) goto code_r0x00346760;
    }
    iVar14 = _UNK_005e4868;
    auVar24._4_4_ = _UNK_005e4a6c;
    auVar24._0_4_ = _UNK_005e4a6c;
    auVar24._8_4_ = _UNK_005e4a6c;
    auVar24._12_4_ = _UNK_005e4a6c;
    auVar24._16_4_ = _UNK_005e4a6c;
    auVar24._20_4_ = _UNK_005e4a6c;
    auVar24._24_4_ = _UNK_005e4a6c;
    auVar24._28_4_ = _UNK_005e4a6c;
    auVar20 = vpcmpeqd_avx2(auVar20,auVar20);
    uVar16 = (ulong)(param_3 & 0x7ffffff8);
    do {
      piVar1 = (int *)(param_1 + uVar18 * 4);
      auVar25._0_4_ = iVar14 + *piVar1;
      auVar25._4_4_ = iVar14 + piVar1[1];
      auVar25._8_4_ = iVar14 + piVar1[2];
      auVar25._12_4_ = iVar14 + piVar1[3];
      auVar25._16_4_ = iVar14 + piVar1[4];
      auVar25._20_4_ = iVar14 + piVar1[5];
      auVar25._24_4_ = iVar14 + piVar1[6];
      auVar25._28_4_ = iVar14 + piVar1[7];
      auVar22 = vpsrad_avx2(auVar25,3);
      auVar19 = vpmaxud_avx2(auVar22,auVar24);
      auVar19 = vpcmpeqd_avx2(auVar22,auVar19);
      auVar7 = vpackssdw_avx(auVar19._0_16_,auVar19._16_16_);
      auVar19 = vpcmpgtd_avx2(auVar22,auVar20);
      auVar11 = vpackusdw_avx(auVar22._0_16_,auVar22._16_16_);
      auVar8 = vpackssdw_avx(auVar19._0_16_,auVar19._16_16_);
      auVar7 = vpblendvb_avx(auVar11,auVar8,auVar7);
      *(undefined1 (*) [16])(param_2 + uVar18 * 2) = auVar7;
      uVar18 = uVar18 + 8;
    } while (uVar16 != uVar18);
    if ((param_3 & 0x7ffffff8) == param_3) {
      return;
    }
  }
code_r0x00346760:
  do {
    uVar17 = *(int *)(param_1 + uVar16 * 4) + 4 >> 3;
    uVar13 = -(uint)(-1 < (int)uVar17);
    if (uVar17 < 0x10000) {
      uVar13 = uVar17;
    }
    *(short *)(param_2 + uVar16 * 2) = (short)uVar13;
    uVar16 = uVar16 + 1;
  } while (uVar15 != uVar16);
  return;
}

