/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2ya8_1_c(undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                ulong param_5,ulong param_6,uint param_7)

{
  short sVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  uint uVar13;
  undefined1 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 in_ZMM2 [64];
  undefined1 auVar20 [16];
  undefined1 in_ZMM3 [64];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [16];
  undefined1 auVar25 [32];
  undefined1 auVar26 [16];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar21 [32];
  
  iVar11 = _UNK_005e4d20;
  uVar13 = _UNK_005e4820;
  auVar20 = in_ZMM3._0_16_;
  if ((int)param_7 < 1) {
    return;
  }
  uVar8 = (ulong)param_7;
  auVar19 = in_ZMM2._0_32_;
  if (param_5 == 0) {
    if (param_7 < 4) {
      uVar12 = 0;
    }
    else if (param_6 < param_2 + uVar8 * 2 && param_2 < param_6 + uVar8 * 2) {
      uVar12 = 0;
    }
    else {
      if (param_7 < 0x10) {
        uVar9 = 0;
      }
      else {
        auVar18._4_4_ = _UNK_005e4d44;
        auVar18._0_4_ = _UNK_005e4d44;
        auVar18._8_4_ = _UNK_005e4d44;
        auVar18._12_4_ = _UNK_005e4d44;
        auVar18._16_4_ = _UNK_005e4d44;
        auVar18._20_4_ = _UNK_005e4d44;
        auVar18._24_4_ = _UNK_005e4d44;
        auVar18._28_4_ = _UNK_005e4d44;
        uVar9 = 0;
        auVar19 = vpcmpeqd_avx2(auVar19,auVar19);
        auVar20 = vpcmpeqd_avx(auVar20,auVar20);
        uVar12 = (ulong)(param_7 & 0x7ffffff0);
        do {
          auVar17 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + uVar9));
          auVar6 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + 0x10 + uVar9));
          auVar7._0_4_ = auVar6._0_4_ + iVar11;
          auVar7._4_4_ = auVar6._4_4_ + iVar11;
          auVar7._8_4_ = auVar6._8_4_ + iVar11;
          auVar7._12_4_ = auVar6._12_4_ + iVar11;
          auVar7._16_4_ = auVar6._16_4_ + iVar11;
          auVar7._20_4_ = auVar6._20_4_ + iVar11;
          auVar7._24_4_ = auVar6._24_4_ + iVar11;
          auVar7._28_4_ = auVar6._28_4_ + iVar11;
          auVar6._0_4_ = auVar17._0_4_ + iVar11;
          auVar6._4_4_ = auVar17._4_4_ + iVar11;
          auVar6._8_4_ = auVar17._8_4_ + iVar11;
          auVar6._12_4_ = auVar17._12_4_ + iVar11;
          auVar6._16_4_ = auVar17._16_4_ + iVar11;
          auVar6._20_4_ = auVar17._20_4_ + iVar11;
          auVar6._24_4_ = auVar17._24_4_ + iVar11;
          auVar6._28_4_ = auVar17._28_4_ + iVar11;
          auVar23 = vpsrad_avx2(auVar6,7);
          auVar25 = vpsrad_avx2(auVar7,7);
          auVar6 = vpmaxud_avx2(auVar25,auVar18);
          auVar7 = vpmaxud_avx2(auVar23,auVar18);
          auVar21 = vpcmpgtd_avx2(auVar23,auVar19);
          auVar7 = vpcmpeqd_avx2(auVar23,auVar7);
          auVar17 = vpcmpeqd_avx2(auVar25,auVar6);
          auVar6 = vpackusdw_avx2(auVar23,auVar25);
          auVar7 = vpackssdw_avx2(auVar7,auVar17);
          auVar16 = vpacksswb_avx(auVar7._0_16_,auVar7._16_16_);
          auVar7 = vpcmpgtd_avx2(auVar25,auVar19);
          auVar7 = vpackssdw_avx2(auVar21,auVar7);
          auVar3 = vpackuswb_avx(auVar6._0_16_,auVar6._16_16_);
          auVar4 = vpshufd_avx(auVar16,0xd8);
          auVar3 = vpshufd_avx(auVar3,0xd8);
          auVar16 = vpacksswb_avx(auVar7._0_16_,auVar7._16_16_);
          auVar16 = vpshufd_avx(auVar16,0xd8);
          auVar16 = vpblendvb_avx(auVar3,auVar16,auVar4);
          auVar3 = vpunpcklbw_avx(auVar16,auVar20);
          auVar16 = vpunpckhbw_avx(auVar16,auVar20);
          *(undefined1 (*) [16])(param_6 + 0x10 + uVar9) = auVar16;
          *(undefined1 (*) [16])(param_6 + uVar9) = auVar3;
          uVar9 = uVar9 + 0x20;
        } while ((param_7 >> 4) << 5 != uVar9);
        if ((param_7 & 0x7ffffff0) == param_7) {
          return;
        }
        uVar9 = uVar12;
        if ((param_7 & 0xc) == 0) goto code_r0x003b02d0;
      }
      iVar11 = _UNK_005e4d20;
      uVar13 = _UNK_005b0f60;
      auVar16._4_4_ = _UNK_005e4d44;
      auVar16._0_4_ = _UNK_005e4d44;
      auVar16._8_4_ = _UNK_005e4d44;
      auVar16._12_4_ = _UNK_005e4d44;
      auVar20 = vpcmpeqd_avx(auVar20,auVar20);
      uVar12 = (ulong)(param_7 & 0x7ffffffc);
      do {
        auVar3._8_8_ = 0;
        auVar3._0_8_ = *(ulong *)(param_2 + uVar9 * 2);
        auVar3 = vpmovsxwd_avx(auVar3);
        auVar4._0_4_ = auVar3._0_4_ + iVar11;
        auVar4._4_4_ = auVar3._4_4_ + iVar11;
        auVar4._8_4_ = auVar3._8_4_ + iVar11;
        auVar4._12_4_ = auVar3._12_4_ + iVar11;
        auVar22 = vpsrad_avx(auVar4,7);
        auVar3 = vpmaxud_avx(auVar22,auVar16);
        auVar15 = vpcmpgtd_avx(auVar22,auVar20);
        auVar4 = vpcmpeqd_avx(auVar22,auVar3);
        auVar3 = vpackusdw_avx(auVar22,auVar22);
        auVar15 = vpshufb_avx(auVar15,ZEXT416(uVar13));
        auVar4 = vpshufb_avx(auVar4,ZEXT416(uVar13));
        auVar3 = vpackuswb_avx(auVar3,auVar3);
        auVar3 = vpblendvb_avx(auVar3,auVar15,auVar4);
        auVar3 = vpunpcklbw_avx(auVar3,auVar20);
        *(long *)(param_6 + uVar9 * 2) = auVar3._0_8_;
        uVar9 = uVar9 + 4;
      } while (uVar12 != uVar9);
      if ((param_7 & 0x7ffffffc) == param_7) {
        return;
      }
    }
code_r0x003b02d0:
    do {
      uVar10 = *(short *)(param_2 + uVar12 * 2) + 0x40 >> 7;
      uVar13 = (uint)(byte)-(-1 < (int)uVar10);
      if (uVar10 < 0x100) {
        uVar13 = uVar10;
      }
      *(char *)(param_6 + uVar12 * 2) = (char)uVar13;
      *(undefined1 *)(param_6 + 1 + uVar12 * 2) = 0xff;
      uVar12 = uVar12 + 1;
    } while (uVar8 != uVar12);
    return;
  }
  if (param_7 < 4) {
    uVar9 = 0;
  }
  else {
    uVar12 = param_6 + uVar8 * 2;
    uVar9 = 0;
    if ((param_2 + uVar8 * 2 <= param_6 || uVar12 <= param_2) &&
       (param_5 + uVar8 * 2 <= param_6 || uVar12 <= param_5)) {
      if (param_7 < 0x10) {
        uVar12 = 0;
      }
      else {
        auVar17._4_4_ = _UNK_005e4d44;
        auVar17._0_4_ = _UNK_005e4d44;
        auVar17._8_4_ = _UNK_005e4d44;
        auVar17._12_4_ = _UNK_005e4d44;
        auVar17._16_4_ = _UNK_005e4d44;
        auVar17._20_4_ = _UNK_005e4d44;
        auVar17._24_4_ = _UNK_005e4d44;
        auVar17._28_4_ = _UNK_005e4d44;
        auVar20._4_4_ = _UNK_005e4828;
        auVar20._0_4_ = _UNK_005e4828;
        auVar20._8_4_ = _UNK_005e4828;
        auVar20._12_4_ = _UNK_005e4828;
        auVar21._16_4_ = _UNK_005e4828;
        auVar21._0_16_ = auVar20;
        auVar21._20_4_ = _UNK_005e4828;
        auVar21._24_4_ = _UNK_005e4828;
        auVar21._28_4_ = _UNK_005e4828;
        uVar12 = 0;
        auVar19 = vpcmpeqd_avx2(auVar19,auVar19);
        uVar9 = (ulong)(param_7 & 0x7ffffff0);
        do {
          auVar18 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + uVar12));
          auVar7 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_2 + 0x10 + uVar12));
          auVar23._0_4_ = auVar7._0_4_ + iVar11;
          auVar23._4_4_ = auVar7._4_4_ + iVar11;
          auVar23._8_4_ = auVar7._8_4_ + iVar11;
          auVar23._12_4_ = auVar7._12_4_ + iVar11;
          auVar23._16_4_ = auVar7._16_4_ + iVar11;
          auVar23._20_4_ = auVar7._20_4_ + iVar11;
          auVar23._24_4_ = auVar7._24_4_ + iVar11;
          auVar23._28_4_ = auVar7._28_4_ + iVar11;
          auVar25._0_4_ = auVar18._0_4_ + iVar11;
          auVar25._4_4_ = auVar18._4_4_ + iVar11;
          auVar25._8_4_ = auVar18._8_4_ + iVar11;
          auVar25._12_4_ = auVar18._12_4_ + iVar11;
          auVar25._16_4_ = auVar18._16_4_ + iVar11;
          auVar25._20_4_ = auVar18._20_4_ + iVar11;
          auVar25._24_4_ = auVar18._24_4_ + iVar11;
          auVar25._28_4_ = auVar18._28_4_ + iVar11;
          auVar25 = vpsrad_avx2(auVar25,7);
          auVar27 = vpsrad_avx2(auVar23,7);
          auVar7 = vpmaxud_avx2(auVar27,auVar17);
          auVar18 = vpmaxud_avx2(auVar25,auVar17);
          auVar23 = vpcmpgtd_avx2(auVar25,auVar19);
          auVar18 = vpcmpeqd_avx2(auVar18,auVar25);
          auVar6 = vpcmpeqd_avx2(auVar27,auVar7);
          auVar7 = vpackusdw_avx2(auVar25,auVar27);
          auVar18 = vpackssdw_avx2(auVar18,auVar6);
          auVar16 = vpacksswb_avx(auVar18._0_16_,auVar18._16_16_);
          auVar18 = vpcmpgtd_avx2(auVar27,auVar19);
          auVar18 = vpackssdw_avx2(auVar23,auVar18);
          auVar3 = vpackuswb_avx(auVar7._0_16_,auVar7._16_16_);
          auVar4 = vpshufd_avx(auVar16,0xd8);
          auVar7 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_5 + 0x10 + uVar12));
          auVar3 = vpshufd_avx(auVar3,0xd8);
          auVar16 = vpacksswb_avx(auVar18._0_16_,auVar18._16_16_);
          auVar16 = vpshufd_avx(auVar16,0xd8);
          auVar3 = vpblendvb_avx(auVar3,auVar16,auVar4);
          auVar25 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_5 + uVar12));
          auVar27._0_4_ = auVar7._0_4_ + iVar11;
          auVar27._4_4_ = auVar7._4_4_ + iVar11;
          auVar27._8_4_ = auVar7._8_4_ + iVar11;
          auVar27._12_4_ = auVar7._12_4_ + iVar11;
          auVar27._16_4_ = auVar7._16_4_ + iVar11;
          auVar27._20_4_ = auVar7._20_4_ + iVar11;
          auVar27._24_4_ = auVar7._24_4_ + iVar11;
          auVar27._28_4_ = auVar7._28_4_ + iVar11;
          auVar29 = vpsrad_avx2(auVar27,7);
          auVar18 = vpand_avx2(auVar27,auVar21);
          auVar23 = vpmaxud_avx2(auVar29,auVar17);
          auVar7 = vpcmpgtd_avx2(auVar29,auVar19);
          auVar6 = vpcmpeqd_avx2(auVar18,auVar21);
          auVar18 = vpcmpeqd_avx2(auVar29,auVar23);
          auVar5._0_4_ = auVar25._0_4_ + iVar11;
          auVar5._4_4_ = auVar25._4_4_ + iVar11;
          auVar5._8_4_ = auVar25._8_4_ + iVar11;
          auVar5._12_4_ = auVar25._12_4_ + iVar11;
          auVar5._16_4_ = auVar25._16_4_ + iVar11;
          auVar5._20_4_ = auVar25._20_4_ + iVar11;
          auVar5._24_4_ = auVar25._24_4_ + iVar11;
          auVar5._28_4_ = auVar25._28_4_ + iVar11;
          auVar18 = vblendvps_avx(auVar29,auVar7,auVar18);
          auVar25 = vpsrad_avx2(auVar5,7);
          auVar7 = vpand_avx2(auVar5,auVar21);
          auVar18 = vblendvps_avx(auVar29,auVar18,auVar6);
          auVar23 = vpmaxud_avx2(auVar25,auVar17);
          auVar6 = vpcmpgtd_avx2(auVar25,auVar19);
          auVar7 = vpcmpeqd_avx2(auVar7,auVar21);
          auVar29._0_4_ = auVar18._0_4_ & uVar13;
          auVar29._4_4_ = auVar18._4_4_ & uVar13;
          auVar29._8_4_ = auVar18._8_4_ & uVar13;
          auVar29._12_4_ = auVar18._12_4_ & uVar13;
          auVar29._16_4_ = auVar18._16_4_ & uVar13;
          auVar29._20_4_ = auVar18._20_4_ & uVar13;
          auVar29._24_4_ = auVar18._24_4_ & uVar13;
          auVar29._28_4_ = auVar18._28_4_ & uVar13;
          auVar18 = vpcmpeqd_avx2(auVar25,auVar23);
          auVar18 = vblendvps_avx(auVar25,auVar6,auVar18);
          auVar18 = vblendvps_avx(auVar25,auVar18,auVar7);
          auVar28._0_4_ = auVar18._0_4_ & uVar13;
          auVar28._4_4_ = auVar18._4_4_ & uVar13;
          auVar28._8_4_ = auVar18._8_4_ & uVar13;
          auVar28._12_4_ = auVar18._12_4_ & uVar13;
          auVar28._16_4_ = auVar18._16_4_ & uVar13;
          auVar28._20_4_ = auVar18._20_4_ & uVar13;
          auVar28._24_4_ = auVar18._24_4_ & uVar13;
          auVar28._28_4_ = auVar18._28_4_ & uVar13;
          auVar18 = vpackusdw_avx2(auVar28,auVar29);
          auVar16 = vpackuswb_avx(auVar18._0_16_,auVar18._16_16_);
          auVar16 = vpshufd_avx(auVar16,0xd8);
          auVar4 = vpunpcklbw_avx(auVar3,auVar16);
          auVar16 = vpunpckhbw_avx(auVar3,auVar16);
          *(undefined1 (*) [16])(param_6 + 0x10 + uVar12) = auVar16;
          *(undefined1 (*) [16])(param_6 + uVar12) = auVar4;
          uVar12 = uVar12 + 0x20;
        } while ((param_7 >> 4) << 5 != uVar12);
        if ((param_7 & 0x7ffffff0) == param_7) {
          return;
        }
        uVar12 = uVar9;
        if ((param_7 & 0xc) == 0) goto code_r0x003afe60;
      }
      iVar11 = _UNK_005e4d20;
      uVar13 = _UNK_005b0f60;
      auVar15._4_4_ = _UNK_005e4d44;
      auVar15._0_4_ = _UNK_005e4d44;
      auVar15._8_4_ = _UNK_005e4d44;
      auVar15._12_4_ = _UNK_005e4d44;
      auVar20 = vpcmpeqd_avx(auVar20,auVar20);
      uVar9 = (ulong)(param_7 & 0x7ffffffc);
      do {
        auVar22._8_8_ = 0;
        auVar22._0_8_ = *(ulong *)(param_2 + uVar12 * 2);
        auVar16 = vpmovsxwd_avx(auVar22);
        auVar26._0_4_ = auVar16._0_4_ + iVar11;
        auVar26._4_4_ = auVar16._4_4_ + iVar11;
        auVar26._8_4_ = auVar16._8_4_ + iVar11;
        auVar26._12_4_ = auVar16._12_4_ + iVar11;
        auVar22 = vpsrad_avx(auVar26,7);
        auVar16 = vpmaxud_avx(auVar22,auVar15);
        auVar4 = vpcmpgtd_avx(auVar22,auVar20);
        auVar3 = vpcmpeqd_avx(auVar22,auVar16);
        auVar16 = vpackusdw_avx(auVar22,auVar22);
        auVar22 = ZEXT416(uVar13);
        auVar4 = vpshufb_avx(auVar4,auVar22);
        auVar3 = vpshufb_avx(auVar3,auVar22);
        auVar16 = vpackuswb_avx(auVar16,auVar16);
        auVar3 = vpblendvb_avx(auVar16,auVar4,auVar3);
        auVar24._8_8_ = 0;
        auVar24._0_8_ = *(ulong *)(param_5 + uVar12 * 2);
        auVar16 = vpmovsxwd_avx(auVar24);
        auVar2._0_4_ = auVar16._0_4_ + iVar11;
        auVar2._4_4_ = auVar16._4_4_ + iVar11;
        auVar2._8_4_ = auVar16._8_4_ + iVar11;
        auVar2._12_4_ = auVar16._12_4_ + iVar11;
        auVar26 = vpsrad_avx(auVar2,7);
        auVar24 = vpslld_avx(auVar2,0x10);
        auVar16 = vpmaxud_avx(auVar26,auVar15);
        auVar4 = vpcmpgtd_avx(auVar26,auVar20);
        auVar16 = vpcmpeqd_avx(auVar26,auVar16);
        auVar16 = vblendvps_avx(auVar26,auVar4,auVar16);
        auVar16 = vblendvps_avx(auVar26,auVar16,auVar24);
        auVar16 = vpshufb_avx(auVar16,auVar22);
        auVar16 = vpunpcklbw_avx(auVar3,auVar16);
        *(long *)(param_6 + uVar12 * 2) = auVar16._0_8_;
        uVar12 = uVar12 + 4;
      } while (uVar9 != uVar12);
      if ((param_7 & 0x7ffffffc) == param_7) {
        return;
      }
    }
  }
code_r0x003afe60:
  do {
    uVar10 = *(short *)(param_2 + uVar9 * 2) + 0x40 >> 7;
    uVar13 = (uint)(byte)-(-1 < (int)uVar10);
    if (uVar10 < 0x100) {
      uVar13 = uVar10;
    }
    sVar1 = *(short *)(param_5 + uVar9 * 2);
    *(char *)(param_6 + uVar9 * 2) = (char)uVar13;
    iVar11 = sVar1 + 0x40;
    uVar10 = iVar11 >> 7;
    uVar13 = (uint)(byte)-(-1 < (int)uVar10);
    if (uVar10 < 0x100) {
      uVar13 = uVar10;
    }
    uVar14 = (undefined1)uVar13;
    if (-1 < (short)iVar11) {
      uVar14 = (undefined1)uVar10;
    }
    *(undefined1 *)(param_6 + 1 + uVar9 * 2) = uVar14;
    uVar9 = uVar9 + 1;
  } while (uVar8 != uVar9);
  return;
}

