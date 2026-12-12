/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2ya16le_1_c(undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                   ulong param_5,ulong param_6,uint param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  uint uVar17;
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 in_ZMM1 [64];
  undefined1 auVar20 [16];
  undefined1 in_ZMM2 [64];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  
  auVar18 = _UNK_005e3080;
  auVar20 = in_ZMM2._0_16_;
  auVar19 = in_ZMM1._0_32_;
  if ((int)param_7 < 1) {
    return;
  }
  uVar12 = (ulong)param_7;
  if (param_5 != 0) {
    if (param_7 < 8) {
      uVar13 = 0;
    }
    else {
      uVar14 = param_6 + uVar12 * 4;
      uVar13 = 0;
      if ((param_2 + uVar12 * 4 <= param_6 || uVar14 <= param_2) &&
         (param_5 + uVar12 * 4 <= param_6 || uVar14 <= param_5)) {
        auVar23._4_4_ = _UNK_005e4a6c;
        auVar23._0_4_ = _UNK_005e4a6c;
        auVar23._8_4_ = _UNK_005e4a6c;
        auVar23._12_4_ = _UNK_005e4a6c;
        auVar23._16_4_ = _UNK_005e4a6c;
        auVar23._20_4_ = _UNK_005e4a6c;
        auVar23._24_4_ = _UNK_005e4a6c;
        auVar23._28_4_ = _UNK_005e4a6c;
        lVar16 = 0;
        auVar19 = vpcmpeqd_avx2(auVar19,auVar19);
        uVar13 = (ulong)(param_7 & 0x7ffffff8);
        do {
          auVar21 = vpsrad_avx2(*(undefined1 (*) [32])(param_2 + lVar16),3);
          auVar22 = vpmaxud_avx2(auVar21,auVar23);
          auVar22 = vpcmpeqd_avx2(auVar21,auVar22);
          auVar20 = vpackssdw_avx(auVar22._0_16_,auVar22._16_16_);
          auVar22 = vpcmpgtd_avx2(auVar21,auVar19);
          auVar1 = vpackssdw_avx(auVar22._0_16_,auVar22._16_16_);
          auVar7 = vpackusdw_avx(auVar21._0_16_,auVar21._16_16_);
          auVar20 = vpblendvb_avx(auVar7,auVar1,auVar20);
          auVar25 = vpsrad_avx2(*(undefined1 (*) [32])(param_5 + lVar16),3);
          auVar24 = vpslld_avx2(*(undefined1 (*) [32])(param_5 + lVar16),0x14);
          auVar22 = vpmaxud_avx2(auVar25,auVar23);
          auVar21 = vpcmpgtd_avx2(auVar25,auVar19);
          auVar22 = vpcmpeqd_avx2(auVar25,auVar22);
          auVar22 = vblendvps_avx(auVar25,auVar21,auVar22);
          auVar22 = vblendvps_avx(auVar25,auVar22,auVar24);
          auVar22 = vpshufb_avx2(auVar22,auVar18);
          auVar22 = vpermq_avx2(auVar22,0xe8);
          auVar1 = vpunpcklwd_avx(auVar20,auVar22._0_16_);
          auVar20 = vpunpckhwd_avx(auVar20,auVar22._0_16_);
          *(undefined1 (*) [16])(param_6 + 0x10 + lVar16) = auVar20;
          *(undefined1 (*) [16])(param_6 + lVar16) = auVar1;
          lVar16 = lVar16 + 0x20;
        } while ((ulong)(param_7 >> 3 & 0xfffffff) << 5 != lVar16);
        if ((param_7 & 0x7ffffff8) == param_7) {
          return;
        }
      }
    }
    do {
      uVar15 = *(int *)(param_2 + uVar13 * 4) >> 3;
      uVar11 = -(uint)(-1 < (int)uVar15);
      if (uVar15 < 0x10000) {
        uVar11 = uVar15;
      }
      uVar15 = *(uint *)(param_5 + uVar13 * 4);
      *(short *)(param_6 + uVar13 * 4) = (short)uVar11;
      uVar17 = (int)uVar15 >> 3;
      uVar11 = -(uint)(-1 < (int)uVar17);
      if (uVar17 < 0x10000) {
        uVar11 = uVar17;
      }
      if ((uVar15 & 0x800) == 0) {
        uVar11 = uVar17;
      }
      *(short *)(param_6 + 2 + uVar13 * 4) = (short)uVar11;
      uVar13 = uVar13 + 1;
    } while (uVar12 != uVar13);
    return;
  }
  if (param_7 < 8) {
    uVar14 = 0;
  }
  else if (param_6 < param_2 + uVar12 * 4 && param_2 < param_6 + uVar12 * 4) {
    uVar14 = 0;
  }
  else {
    if (param_7 < 0x20) {
      uVar13 = 0;
    }
    else {
      auVar18._4_4_ = _UNK_005e4a6c;
      auVar18._0_4_ = _UNK_005e4a6c;
      auVar18._8_4_ = _UNK_005e4a6c;
      auVar18._12_4_ = _UNK_005e4a6c;
      auVar18._16_4_ = _UNK_005e4a6c;
      auVar18._20_4_ = _UNK_005e4a6c;
      auVar18._24_4_ = _UNK_005e4a6c;
      auVar18._28_4_ = _UNK_005e4a6c;
      lVar16 = 0;
      auVar19 = vpcmpeqd_avx2(auVar19,auVar19);
      auVar20 = vpcmpeqd_avx(auVar20,auVar20);
      uVar14 = (ulong)(param_7 & 0x7fffffe0);
      do {
        auVar25 = vpsrad_avx2(*(undefined1 (*) [32])(param_2 + lVar16),3);
        auVar24 = vpsrad_avx2(*(undefined1 (*) [32])(param_2 + 0x20 + lVar16),3);
        auVar21 = vpsrad_avx2(*(undefined1 (*) [32])(param_2 + 0x40 + lVar16),3);
        auVar22 = vpsrad_avx2(*(undefined1 (*) [32])(param_2 + 0x60 + lVar16),3);
        auVar23 = vpmaxud_avx2(auVar25,auVar18);
        auVar23 = vpcmpeqd_avx2(auVar25,auVar23);
        auVar1 = vpackssdw_avx(auVar23._0_16_,auVar23._16_16_);
        auVar23 = vpmaxud_avx2(auVar24,auVar18);
        auVar23 = vpcmpeqd_avx2(auVar23,auVar24);
        auVar7 = vpackssdw_avx(auVar23._0_16_,auVar23._16_16_);
        auVar23 = vpmaxud_avx2(auVar21,auVar18);
        auVar23 = vpcmpeqd_avx2(auVar23,auVar21);
        auVar9 = vpackssdw_avx(auVar23._0_16_,auVar23._16_16_);
        auVar23 = vpmaxud_avx2(auVar22,auVar18);
        auVar23 = vpcmpeqd_avx2(auVar23,auVar22);
        auVar2 = vpackssdw_avx(auVar23._0_16_,auVar23._16_16_);
        auVar23 = vpcmpgtd_avx2(auVar25,auVar19);
        auVar3 = vpackssdw_avx(auVar23._0_16_,auVar23._16_16_);
        auVar23 = vpcmpgtd_avx2(auVar24,auVar19);
        auVar4 = vpackssdw_avx(auVar23._0_16_,auVar23._16_16_);
        auVar23 = vpcmpgtd_avx2(auVar21,auVar19);
        auVar5 = vpackssdw_avx(auVar23._0_16_,auVar23._16_16_);
        auVar23 = vpcmpgtd_avx2(auVar22,auVar19);
        auVar6 = vpackssdw_avx(auVar23._0_16_,auVar23._16_16_);
        auVar8 = vpackusdw_avx(auVar25._0_16_,auVar25._16_16_);
        auVar8 = vpblendvb_avx(auVar8,auVar3,auVar1);
        auVar1 = vpackusdw_avx(auVar24._0_16_,auVar24._16_16_);
        auVar3 = vpackusdw_avx(auVar21._0_16_,auVar21._16_16_);
        auVar7 = vpblendvb_avx(auVar1,auVar4,auVar7);
        auVar1 = vpackusdw_avx(auVar22._0_16_,auVar22._16_16_);
        auVar10 = vpunpcklwd_avx(auVar8,auVar20);
        auVar4 = vpunpckhwd_avx(auVar8,auVar20);
        auVar9 = vpblendvb_avx(auVar3,auVar5,auVar9);
        *(undefined1 (*) [16])(param_6 + lVar16) = auVar10;
        auVar3 = vpunpcklwd_avx(auVar7,auVar20);
        auVar7 = vpunpckhwd_avx(auVar7,auVar20);
        *(undefined1 (*) [16])(param_6 + 0x10 + lVar16) = auVar4;
        auVar1 = vpblendvb_avx(auVar1,auVar6,auVar2);
        *(undefined1 (*) [16])(param_6 + 0x30 + lVar16) = auVar7;
        auVar2 = vpunpcklwd_avx(auVar9,auVar20);
        *(undefined1 (*) [16])(param_6 + 0x20 + lVar16) = auVar3;
        auVar7 = vpunpckhwd_avx(auVar9,auVar20);
        *(undefined1 (*) [16])(param_6 + 0x40 + lVar16) = auVar2;
        auVar9 = vpunpcklwd_avx(auVar1,auVar20);
        auVar1 = vpunpckhwd_avx(auVar1,auVar20);
        *(undefined1 (*) [16])(param_6 + 0x50 + lVar16) = auVar7;
        *(undefined1 (*) [16])(param_6 + 0x70 + lVar16) = auVar1;
        *(undefined1 (*) [16])(param_6 + 0x60 + lVar16) = auVar9;
        lVar16 = lVar16 + 0x80;
      } while ((ulong)(param_7 >> 5 & 0x3ffffff) << 7 != lVar16);
      if ((param_7 & 0x7fffffe0) == param_7) {
        return;
      }
      uVar13 = uVar14;
      if ((param_7 & 0x18) == 0) goto code_r0x003b1680;
    }
    auVar22._4_4_ = _UNK_005e4a6c;
    auVar22._0_4_ = _UNK_005e4a6c;
    auVar22._8_4_ = _UNK_005e4a6c;
    auVar22._12_4_ = _UNK_005e4a6c;
    auVar22._16_4_ = _UNK_005e4a6c;
    auVar22._20_4_ = _UNK_005e4a6c;
    auVar22._24_4_ = _UNK_005e4a6c;
    auVar22._28_4_ = _UNK_005e4a6c;
    auVar19 = vpcmpeqd_avx2(auVar19,auVar19);
    auVar20 = vpcmpeqd_avx(auVar20,auVar20);
    uVar14 = (ulong)(param_7 & 0x7ffffff8);
    do {
      auVar23 = vpsrad_avx2(*(undefined1 (*) [32])(param_2 + uVar13 * 4),3);
      auVar18 = vpmaxud_avx2(auVar23,auVar22);
      auVar18 = vpcmpeqd_avx2(auVar23,auVar18);
      auVar1 = vpackssdw_avx(auVar18._0_16_,auVar18._16_16_);
      auVar18 = vpcmpgtd_avx2(auVar23,auVar19);
      auVar9 = vpackusdw_avx(auVar23._0_16_,auVar23._16_16_);
      auVar7 = vpackssdw_avx(auVar18._0_16_,auVar18._16_16_);
      auVar1 = vpblendvb_avx(auVar9,auVar7,auVar1);
      auVar7 = vpunpcklwd_avx(auVar1,auVar20);
      auVar1 = vpunpckhwd_avx(auVar1,auVar20);
      *(undefined1 (*) [16])(param_6 + 0x10 + uVar13 * 4) = auVar1;
      *(undefined1 (*) [16])(param_6 + uVar13 * 4) = auVar7;
      uVar13 = uVar13 + 8;
    } while (uVar14 != uVar13);
    if ((param_7 & 0x7ffffff8) == param_7) {
      return;
    }
  }
code_r0x003b1680:
  do {
    uVar15 = *(int *)(param_2 + uVar14 * 4) >> 3;
    uVar11 = -(uint)(-1 < (int)uVar15);
    if (uVar15 < 0x10000) {
      uVar11 = uVar15;
    }
    *(short *)(param_6 + uVar14 * 4) = (short)uVar11;
    *(undefined2 *)(param_6 + 2 + uVar14 * 4) = 0xffff;
    uVar14 = uVar14 + 1;
  } while (uVar12 != uVar14);
  return;
}

