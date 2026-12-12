/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2ya8_2_c(undefined8 param_1,ulong *param_2,undefined8 param_3,undefined8 param_4,
                ulong *param_5,ulong param_6,uint param_7,int param_8)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  short sVar4;
  short sVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [16];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [16];
  undefined1 in_ZMM4 [64];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 in_ZMM5 [64];
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar34 [32];
  
  auVar33 = in_ZMM4._0_16_;
  if ((param_5 == (ulong *)0x0) || (uVar18 = *param_5, uVar18 == 0)) {
    uVar12 = *param_2;
    uVar13 = param_2[1];
  }
  else {
    uVar20 = param_5[1];
    uVar12 = *param_2;
    uVar13 = param_2[1];
    if (uVar20 != 0) {
      if ((int)param_7 < 1) {
        return;
      }
      uVar19 = (ulong)param_7;
      iVar17 = 0x1000 - param_8;
      if (param_7 < 4) {
        uVar21 = 0;
      }
      else {
        uVar15 = param_6 + uVar19 * 2;
        uVar21 = 0;
        if ((((uVar12 + uVar19 * 2 <= param_6 || uVar15 <= uVar12) &&
             (uVar13 + uVar19 * 2 <= param_6 || uVar15 <= uVar13)) &&
            (uVar18 + uVar19 * 2 <= param_6 || uVar15 <= uVar18)) &&
           (uVar21 = 0, uVar20 + uVar19 * 2 <= param_6 || uVar15 <= uVar20)) {
          if (param_7 < 0x10) {
            uVar15 = 0;
          }
          else {
            auVar33._4_4_ = _UNK_005e4d44;
            auVar33._0_4_ = _UNK_005e4d44;
            auVar33._8_4_ = _UNK_005e4d44;
            auVar33._12_4_ = _UNK_005e4d44;
            auVar34._16_4_ = _UNK_005e4d44;
            auVar34._0_16_ = auVar33;
            auVar34._20_4_ = _UNK_005e4d44;
            auVar34._24_4_ = _UNK_005e4d44;
            auVar34._28_4_ = _UNK_005e4d44;
            auVar29._4_4_ = iVar17;
            auVar29._0_4_ = iVar17;
            auVar29._8_4_ = iVar17;
            auVar29._12_4_ = iVar17;
            auVar29._16_4_ = iVar17;
            auVar29._20_4_ = iVar17;
            auVar29._24_4_ = iVar17;
            auVar29._28_4_ = iVar17;
            auVar32._4_4_ = param_8;
            auVar32._0_4_ = param_8;
            auVar32._8_4_ = param_8;
            auVar32._12_4_ = param_8;
            auVar32._16_4_ = param_8;
            auVar32._20_4_ = param_8;
            auVar32._24_4_ = param_8;
            auVar32._28_4_ = param_8;
            uVar15 = 0;
            auVar10 = vpcmpeqd_avx2(in_ZMM5._0_32_,in_ZMM5._0_32_);
            uVar21 = (ulong)(param_7 & 0x7ffffff0);
            do {
              auVar38 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar12 + 0x10 + uVar15));
              auVar40 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar12 + uVar15));
              auVar11 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar13 + 0x10 + uVar15));
              auVar39 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar13 + uVar15));
              auVar40 = vpmulld_avx2(auVar29,auVar40);
              auVar39 = vpmulld_avx2(auVar32,auVar39);
              auVar41 = vpmulld_avx2(auVar29,auVar38);
              auVar11 = vpmulld_avx2(auVar32,auVar11);
              auVar38._0_4_ = auVar39._0_4_ + auVar40._0_4_;
              auVar38._4_4_ = auVar39._4_4_ + auVar40._4_4_;
              auVar38._8_4_ = auVar39._8_4_ + auVar40._8_4_;
              auVar38._12_4_ = auVar39._12_4_ + auVar40._12_4_;
              auVar38._16_4_ = auVar39._16_4_ + auVar40._16_4_;
              auVar38._20_4_ = auVar39._20_4_ + auVar40._20_4_;
              auVar38._24_4_ = auVar39._24_4_ + auVar40._24_4_;
              auVar38._28_4_ = auVar39._28_4_ + auVar40._28_4_;
              auVar40._0_4_ = auVar11._0_4_ + auVar41._0_4_;
              auVar40._4_4_ = auVar11._4_4_ + auVar41._4_4_;
              auVar40._8_4_ = auVar11._8_4_ + auVar41._8_4_;
              auVar40._12_4_ = auVar11._12_4_ + auVar41._12_4_;
              auVar40._16_4_ = auVar11._16_4_ + auVar41._16_4_;
              auVar40._20_4_ = auVar11._20_4_ + auVar41._20_4_;
              auVar40._24_4_ = auVar11._24_4_ + auVar41._24_4_;
              auVar40._28_4_ = auVar11._28_4_ + auVar41._28_4_;
              auVar41 = vpsrad_avx2(auVar38,0x13);
              auVar39 = vpsrad_avx2(auVar40,0x13);
              auVar38 = vpmaxud_avx2(auVar39,auVar34);
              auVar40 = vpmaxud_avx2(auVar41,auVar34);
              auVar11 = vpcmpgtd_avx2(auVar41,auVar10);
              auVar38 = vpcmpeqd_avx2(auVar38,auVar39);
              auVar40 = vpcmpeqd_avx2(auVar40,auVar41);
              auVar38 = vpackssdw_avx2(auVar40,auVar38);
              auVar23 = vpacksswb_avx(auVar38._0_16_,auVar38._16_16_);
              auVar38 = vpcmpgtd_avx2(auVar39,auVar10);
              auVar40 = vpackusdw_avx2(auVar41,auVar39);
              auVar38 = vpackssdw_avx2(auVar11,auVar38);
              auVar27 = vpshufd_avx(auVar23,0xd8);
              auVar25 = vpackuswb_avx(auVar40._0_16_,auVar40._16_16_);
              auVar40 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar18 + 0x10 + uVar15));
              auVar23 = vpacksswb_avx(auVar38._0_16_,auVar38._16_16_);
              auVar25 = vpshufd_avx(auVar25,0xd8);
              auVar38 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar20 + uVar15));
              auVar23 = vpshufd_avx(auVar23,0xd8);
              auVar27 = vpblendvb_avx(auVar25,auVar23,auVar27);
              auVar11 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar18 + uVar15));
              auVar39 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar20 + 0x10 + uVar15));
              auVar40 = vpmulld_avx2(auVar29,auVar40);
              auVar38 = vpmulld_avx2(auVar32,auVar38);
              auVar41 = vpmulld_avx2(auVar29,auVar11);
              auVar28 = vpmulld_avx2(auVar32,auVar39);
              auVar11._0_4_ = auVar38._0_4_ + auVar41._0_4_;
              auVar11._4_4_ = auVar38._4_4_ + auVar41._4_4_;
              auVar11._8_4_ = auVar38._8_4_ + auVar41._8_4_;
              auVar11._12_4_ = auVar38._12_4_ + auVar41._12_4_;
              auVar11._16_4_ = auVar38._16_4_ + auVar41._16_4_;
              auVar11._20_4_ = auVar38._20_4_ + auVar41._20_4_;
              auVar11._24_4_ = auVar38._24_4_ + auVar41._24_4_;
              auVar11._28_4_ = auVar38._28_4_ + auVar41._28_4_;
              auVar39._0_4_ = auVar28._0_4_ + auVar40._0_4_;
              auVar39._4_4_ = auVar28._4_4_ + auVar40._4_4_;
              auVar39._8_4_ = auVar28._8_4_ + auVar40._8_4_;
              auVar39._12_4_ = auVar28._12_4_ + auVar40._12_4_;
              auVar39._16_4_ = auVar28._16_4_ + auVar40._16_4_;
              auVar39._20_4_ = auVar28._20_4_ + auVar40._20_4_;
              auVar39._24_4_ = auVar28._24_4_ + auVar40._24_4_;
              auVar39._28_4_ = auVar28._28_4_ + auVar40._28_4_;
              auVar41 = vpsrad_avx2(auVar11,0x13);
              auVar39 = vpsrad_avx2(auVar39,0x13);
              auVar38 = vpmaxud_avx2(auVar39,auVar34);
              auVar40 = vpmaxud_avx2(auVar41,auVar34);
              auVar11 = vpcmpgtd_avx2(auVar41,auVar10);
              auVar38 = vpcmpeqd_avx2(auVar38,auVar39);
              auVar40 = vpcmpeqd_avx2(auVar41,auVar40);
              auVar38 = vpackssdw_avx2(auVar40,auVar38);
              auVar23 = vpacksswb_avx(auVar38._0_16_,auVar38._16_16_);
              auVar38 = vpcmpgtd_avx2(auVar39,auVar10);
              auVar40 = vpackusdw_avx2(auVar41,auVar39);
              auVar38 = vpackssdw_avx2(auVar11,auVar38);
              auVar35 = vpshufd_avx(auVar23,0xd8);
              auVar25 = vpackuswb_avx(auVar40._0_16_,auVar40._16_16_);
              auVar23 = vpacksswb_avx(auVar38._0_16_,auVar38._16_16_);
              auVar25 = vpshufd_avx(auVar25,0xd8);
              auVar23 = vpshufd_avx(auVar23,0xd8);
              auVar23 = vpblendvb_avx(auVar25,auVar23,auVar35);
              auVar25 = vpunpcklbw_avx(auVar27,auVar23);
              auVar23 = vpunpckhbw_avx(auVar27,auVar23);
              *(undefined1 (*) [16])(param_6 + 0x10 + uVar15) = auVar23;
              *(undefined1 (*) [16])(param_6 + uVar15) = auVar25;
              uVar15 = uVar15 + 0x20;
            } while ((param_7 >> 4) << 5 != uVar15);
            if ((param_7 & 0x7ffffff0) == param_7) {
              return;
            }
            uVar15 = uVar21;
            if ((param_7 & 0xc) == 0) goto code_r0x003b0370;
          }
          uVar14 = _UNK_005b0f60;
          auVar27._4_4_ = _UNK_005e4d44;
          auVar27._0_4_ = _UNK_005e4d44;
          auVar27._8_4_ = _UNK_005e4d44;
          auVar27._12_4_ = _UNK_005e4d44;
          auVar23._4_4_ = iVar17;
          auVar23._0_4_ = iVar17;
          auVar23._8_4_ = iVar17;
          auVar23._12_4_ = iVar17;
          auVar25._4_4_ = param_8;
          auVar25._0_4_ = param_8;
          auVar25._8_4_ = param_8;
          auVar25._12_4_ = param_8;
          auVar33 = vpcmpeqd_avx(auVar33,auVar33);
          uVar21 = (ulong)(param_7 & 0x7ffffffc);
          do {
            auVar35._8_8_ = 0;
            auVar35._0_8_ = *(ulong *)(uVar12 + uVar15 * 2);
            auVar35 = vpmovsxwd_avx(auVar35);
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(uVar13 + uVar15 * 2);
            auVar3 = vpmovsxwd_avx(auVar3);
            auVar35 = vpmulld_avx(auVar23,auVar35);
            auVar3 = vpmulld_avx(auVar25,auVar3);
            auVar30._0_4_ = auVar3._0_4_ + auVar35._0_4_;
            auVar30._4_4_ = auVar3._4_4_ + auVar35._4_4_;
            auVar30._8_4_ = auVar3._8_4_ + auVar35._8_4_;
            auVar30._12_4_ = auVar3._12_4_ + auVar35._12_4_;
            auVar36 = vpsrad_avx(auVar30,0x13);
            auVar35 = vpmaxud_avx(auVar36,auVar27);
            auVar7 = vpcmpgtd_avx(auVar36,auVar33);
            auVar3 = vpcmpeqd_avx(auVar36,auVar35);
            auVar35 = vpackusdw_avx(auVar36,auVar36);
            auVar30 = ZEXT416(uVar14);
            auVar7 = vpshufb_avx(auVar7,auVar30);
            auVar3 = vpshufb_avx(auVar3,auVar30);
            auVar35 = vpackuswb_avx(auVar35,auVar35);
            auVar3 = vpblendvb_avx(auVar35,auVar7,auVar3);
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(uVar18 + uVar15 * 2);
            auVar35 = vpmovsxwd_avx(auVar7);
            auVar36._8_8_ = 0;
            auVar36._0_8_ = *(ulong *)(uVar20 + uVar15 * 2);
            auVar7 = vpmovsxwd_avx(auVar36);
            auVar35 = vpmulld_avx(auVar23,auVar35);
            auVar7 = vpmulld_avx(auVar25,auVar7);
            auVar37._0_4_ = auVar7._0_4_ + auVar35._0_4_;
            auVar37._4_4_ = auVar7._4_4_ + auVar35._4_4_;
            auVar37._8_4_ = auVar7._8_4_ + auVar35._8_4_;
            auVar37._12_4_ = auVar7._12_4_ + auVar35._12_4_;
            auVar37 = vpsrad_avx(auVar37,0x13);
            auVar35 = vpmaxud_avx(auVar37,auVar27);
            auVar36 = vpcmpgtd_avx(auVar37,auVar33);
            auVar7 = vpcmpeqd_avx(auVar37,auVar35);
            auVar35 = vpackusdw_avx(auVar37,auVar37);
            auVar36 = vpshufb_avx(auVar36,auVar30);
            auVar7 = vpshufb_avx(auVar7,auVar30);
            auVar35 = vpackuswb_avx(auVar35,auVar35);
            auVar35 = vpblendvb_avx(auVar35,auVar36,auVar7);
            auVar35 = vpunpcklbw_avx(auVar3,auVar35);
            *(long *)(param_6 + uVar15 * 2) = auVar35._0_8_;
            uVar15 = uVar15 + 4;
          } while (uVar21 != uVar15);
          if ((param_7 & 0x7ffffffc) == param_7) {
            return;
          }
        }
      }
code_r0x003b0370:
      do {
        sVar4 = *(short *)(uVar20 + uVar21 * 2);
        uVar16 = *(short *)(uVar13 + uVar21 * 2) * param_8 +
                 *(short *)(uVar12 + uVar21 * 2) * iVar17 >> 0x13;
        uVar14 = (uint)(byte)-(-1 < (int)uVar16);
        if (uVar16 < 0x100) {
          uVar14 = uVar16;
        }
        sVar5 = *(short *)(uVar18 + uVar21 * 2);
        *(char *)(param_6 + uVar21 * 2) = (char)uVar14;
        uVar16 = sVar4 * param_8 + sVar5 * iVar17 >> 0x13;
        uVar14 = (uint)(byte)-(-1 < (int)uVar16);
        if (uVar16 < 0x100) {
          uVar14 = uVar16;
        }
        *(char *)(param_6 + 1 + uVar21 * 2) = (char)uVar14;
        uVar21 = uVar21 + 1;
      } while (uVar19 != uVar21);
      return;
    }
  }
  if ((int)param_7 < 1) {
    return;
  }
  uVar18 = (ulong)param_7;
  iVar17 = 0x1000 - param_8;
  if (param_7 < 4) {
    uVar19 = 0;
  }
  else {
    uVar20 = param_6 + uVar18 * 2;
    uVar19 = 0;
    if ((uVar12 + uVar18 * 2 <= param_6 || uVar20 <= uVar12) &&
       (uVar13 + uVar18 * 2 <= param_6 || uVar20 <= uVar13)) {
      if (param_7 < 0x10) {
        uVar20 = 0;
      }
      else {
        auVar31._4_4_ = _UNK_005e4d44;
        auVar31._0_4_ = _UNK_005e4d44;
        auVar31._8_4_ = _UNK_005e4d44;
        auVar31._12_4_ = _UNK_005e4d44;
        auVar31._16_4_ = _UNK_005e4d44;
        auVar31._20_4_ = _UNK_005e4d44;
        auVar31._24_4_ = _UNK_005e4d44;
        auVar31._28_4_ = _UNK_005e4d44;
        auVar41._4_4_ = iVar17;
        auVar41._0_4_ = iVar17;
        auVar41._8_4_ = iVar17;
        auVar41._12_4_ = iVar17;
        auVar41._16_4_ = iVar17;
        auVar41._20_4_ = iVar17;
        auVar41._24_4_ = iVar17;
        auVar41._28_4_ = iVar17;
        uVar20 = 0;
        auVar10 = vpcmpeqd_avx2(in_ZMM4._0_32_,in_ZMM4._0_32_);
        auVar33 = auVar10._0_16_;
        auVar23 = vpcmpeqd_avx(in_ZMM5._0_16_,in_ZMM5._0_16_);
        uVar19 = (ulong)(param_7 & 0x7ffffff0);
        auVar28._4_4_ = param_8;
        auVar28._0_4_ = param_8;
        auVar28._8_4_ = param_8;
        auVar28._12_4_ = param_8;
        auVar28._16_4_ = param_8;
        auVar28._20_4_ = param_8;
        auVar28._24_4_ = param_8;
        auVar28._28_4_ = param_8;
        do {
          auVar29 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar12 + 0x10 + uVar20));
          auVar32 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar12 + uVar20));
          auVar34 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar13 + 0x10 + uVar20));
          auVar38 = vpmovsxwd_avx2(*(undefined1 (*) [16])(uVar13 + uVar20));
          auVar32 = vpmulld_avx2(auVar41,auVar32);
          auVar38 = vpmulld_avx2(auVar28,auVar38);
          auVar29 = vpmulld_avx2(auVar41,auVar29);
          auVar34 = vpmulld_avx2(auVar28,auVar34);
          auVar8._0_4_ = auVar38._0_4_ + auVar32._0_4_;
          auVar8._4_4_ = auVar38._4_4_ + auVar32._4_4_;
          auVar8._8_4_ = auVar38._8_4_ + auVar32._8_4_;
          auVar8._12_4_ = auVar38._12_4_ + auVar32._12_4_;
          auVar8._16_4_ = auVar38._16_4_ + auVar32._16_4_;
          auVar8._20_4_ = auVar38._20_4_ + auVar32._20_4_;
          auVar8._24_4_ = auVar38._24_4_ + auVar32._24_4_;
          auVar8._28_4_ = auVar38._28_4_ + auVar32._28_4_;
          auVar9._0_4_ = auVar34._0_4_ + auVar29._0_4_;
          auVar9._4_4_ = auVar34._4_4_ + auVar29._4_4_;
          auVar9._8_4_ = auVar34._8_4_ + auVar29._8_4_;
          auVar9._12_4_ = auVar34._12_4_ + auVar29._12_4_;
          auVar9._16_4_ = auVar34._16_4_ + auVar29._16_4_;
          auVar9._20_4_ = auVar34._20_4_ + auVar29._20_4_;
          auVar9._24_4_ = auVar34._24_4_ + auVar29._24_4_;
          auVar9._28_4_ = auVar34._28_4_ + auVar29._28_4_;
          auVar40 = vpsrad_avx2(auVar8,0x13);
          auVar38 = vpsrad_avx2(auVar9,0x13);
          auVar29 = vpmaxud_avx2(auVar38,auVar31);
          auVar32 = vpmaxud_avx2(auVar40,auVar31);
          auVar34 = vpcmpgtd_avx2(auVar40,auVar10);
          auVar29 = vpcmpeqd_avx2(auVar29,auVar38);
          auVar32 = vpcmpeqd_avx2(auVar32,auVar40);
          auVar29 = vpackssdw_avx2(auVar32,auVar29);
          auVar25 = vpacksswb_avx(auVar29._0_16_,auVar29._16_16_);
          auVar29 = vpcmpgtd_avx2(auVar38,auVar10);
          auVar32 = vpackusdw_avx2(auVar40,auVar38);
          auVar29 = vpackssdw_avx2(auVar34,auVar29);
          auVar35 = vpshufd_avx(auVar25,0xd8);
          auVar27 = vpackuswb_avx(auVar32._0_16_,auVar32._16_16_);
          auVar25 = vpacksswb_avx(auVar29._0_16_,auVar29._16_16_);
          auVar27 = vpshufd_avx(auVar27,0xd8);
          auVar25 = vpshufd_avx(auVar25,0xd8);
          auVar25 = vpblendvb_avx(auVar27,auVar25,auVar35);
          auVar27 = vpunpcklbw_avx(auVar25,auVar23);
          auVar25 = vpunpckhbw_avx(auVar25,auVar23);
          *(undefined1 (*) [16])(param_6 + 0x10 + uVar20) = auVar25;
          *(undefined1 (*) [16])(param_6 + uVar20) = auVar27;
          uVar20 = uVar20 + 0x20;
        } while ((param_7 >> 4) << 5 != uVar20);
        if ((param_7 & 0x7ffffff0) == param_7) {
          return;
        }
        uVar20 = uVar19;
        if ((param_7 & 0xc) == 0) goto code_r0x003b0400;
      }
      uVar14 = _UNK_005b0f60;
      auVar26._4_4_ = _UNK_005e4d44;
      auVar26._0_4_ = _UNK_005e4d44;
      auVar26._8_4_ = _UNK_005e4d44;
      auVar26._12_4_ = _UNK_005e4d44;
      auVar22._4_4_ = iVar17;
      auVar22._0_4_ = iVar17;
      auVar22._8_4_ = iVar17;
      auVar22._12_4_ = iVar17;
      auVar33 = vpcmpeqd_avx(auVar33,auVar33);
      uVar19 = (ulong)(param_7 & 0x7ffffffc);
      auVar24._4_4_ = param_8;
      auVar24._0_4_ = param_8;
      auVar24._8_4_ = param_8;
      auVar24._12_4_ = param_8;
      do {
        auVar1._8_8_ = 0;
        auVar1._0_8_ = *(ulong *)(uVar12 + uVar20 * 2);
        auVar23 = vpmovsxwd_avx(auVar1);
        auVar2._8_8_ = 0;
        auVar2._0_8_ = *(ulong *)(uVar13 + uVar20 * 2);
        auVar25 = vpmovsxwd_avx(auVar2);
        auVar23 = vpmulld_avx(auVar22,auVar23);
        auVar25 = vpmulld_avx(auVar24,auVar25);
        auVar6._0_4_ = auVar25._0_4_ + auVar23._0_4_;
        auVar6._4_4_ = auVar25._4_4_ + auVar23._4_4_;
        auVar6._8_4_ = auVar25._8_4_ + auVar23._8_4_;
        auVar6._12_4_ = auVar25._12_4_ + auVar23._12_4_;
        auVar35 = vpsrad_avx(auVar6,0x13);
        auVar23 = vpmaxud_avx(auVar35,auVar26);
        auVar27 = vpcmpgtd_avx(auVar35,auVar33);
        auVar25 = vpcmpeqd_avx(auVar35,auVar23);
        auVar23 = vpackusdw_avx(auVar35,auVar35);
        auVar27 = vpshufb_avx(auVar27,ZEXT416(uVar14));
        auVar25 = vpshufb_avx(auVar25,ZEXT416(uVar14));
        auVar23 = vpackuswb_avx(auVar23,auVar23);
        auVar23 = vpblendvb_avx(auVar23,auVar27,auVar25);
        auVar23 = vpunpcklbw_avx(auVar23,auVar33);
        *(long *)(param_6 + uVar20 * 2) = auVar23._0_8_;
        uVar20 = uVar20 + 4;
      } while (uVar19 != uVar20);
      if ((param_7 & 0x7ffffffc) == param_7) {
        return;
      }
    }
  }
code_r0x003b0400:
  do {
    uVar16 = *(short *)(uVar13 + uVar19 * 2) * param_8 + *(short *)(uVar12 + uVar19 * 2) * iVar17 >>
             0x13;
    uVar14 = (uint)(byte)-(-1 < (int)uVar16);
    if (uVar16 < 0x100) {
      uVar14 = uVar16;
    }
    *(char *)(param_6 + uVar19 * 2) = (char)uVar14;
    *(undefined1 *)(param_6 + 1 + uVar19 * 2) = 0xff;
    uVar19 = uVar19 + 1;
  } while (uVar18 != uVar19);
  return;
}

