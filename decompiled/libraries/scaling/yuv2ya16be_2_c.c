/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2ya16be_2_c(undefined8 param_1,ulong *param_2,undefined8 param_3,undefined8 param_4,
                   ulong *param_5,ulong param_6,uint param_7,int param_8)

{
  ulong uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  ulong uVar14;
  ulong uVar15;
  short sVar16;
  uint uVar17;
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  uint uVar22;
  long lVar23;
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 in_ZMM3 [64];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 in_ZMM5 [64];
  undefined1 auVar31 [32];
  
  auVar12 = _UNK_005e2040;
  auVar6 = _UNK_005b09f0;
  auVar24 = in_ZMM3._0_32_;
  if ((param_5 == (ulong *)0x0) || (uVar19 = *param_5, uVar19 == 0)) {
    uVar14 = *param_2;
    uVar15 = param_2[1];
  }
  else {
    uVar5 = param_5[1];
    uVar14 = *param_2;
    uVar15 = param_2[1];
    if (uVar5 != 0) {
      if ((int)param_7 < 1) {
        return;
      }
      uVar20 = (ulong)param_7;
      iVar18 = 0x1000 - param_8;
      if (param_7 < 8) {
        uVar21 = 0;
      }
      else {
        uVar1 = param_6 + uVar20 * 4;
        uVar21 = 0;
        if ((((uVar14 + uVar20 * 4 <= param_6 || uVar1 <= uVar14) &&
             (uVar15 + uVar20 * 4 <= param_6 || uVar1 <= uVar15)) &&
            (uVar19 + uVar20 * 4 <= param_6 || uVar1 <= uVar19)) &&
           (uVar21 = 0, uVar5 + uVar20 * 4 <= param_6 || uVar1 <= uVar5)) {
          auVar28._4_4_ = _UNK_005e4a6c;
          auVar28._0_4_ = _UNK_005e4a6c;
          auVar28._8_4_ = _UNK_005e4a6c;
          auVar28._12_4_ = _UNK_005e4a6c;
          auVar28._16_4_ = _UNK_005e4a6c;
          auVar28._20_4_ = _UNK_005e4a6c;
          auVar28._24_4_ = _UNK_005e4a6c;
          auVar28._28_4_ = _UNK_005e4a6c;
          lVar23 = 0;
          auVar24 = vpcmpeqd_avx2(auVar24,auVar24);
          uVar21 = (ulong)(param_7 & 0x7ffffff8);
          auVar25._4_4_ = iVar18;
          auVar25._0_4_ = iVar18;
          auVar25._8_4_ = iVar18;
          auVar25._12_4_ = iVar18;
          auVar25._16_4_ = iVar18;
          auVar25._20_4_ = iVar18;
          auVar25._24_4_ = iVar18;
          auVar25._28_4_ = iVar18;
          auVar31._4_4_ = param_8;
          auVar31._0_4_ = param_8;
          auVar31._8_4_ = param_8;
          auVar31._12_4_ = param_8;
          auVar31._16_4_ = param_8;
          auVar31._20_4_ = param_8;
          auVar31._24_4_ = param_8;
          auVar31._28_4_ = param_8;
          do {
            auVar29 = vpmulld_avx2(auVar25,*(undefined1 (*) [32])(uVar14 + lVar23));
            auVar30 = vpmulld_avx2(auVar31,*(undefined1 (*) [32])(uVar15 + lVar23));
            auVar13._0_4_ = auVar30._0_4_ + auVar29._0_4_;
            auVar13._4_4_ = auVar30._4_4_ + auVar29._4_4_;
            auVar13._8_4_ = auVar30._8_4_ + auVar29._8_4_;
            auVar13._12_4_ = auVar30._12_4_ + auVar29._12_4_;
            auVar13._16_4_ = auVar30._16_4_ + auVar29._16_4_;
            auVar13._20_4_ = auVar30._20_4_ + auVar29._20_4_;
            auVar13._24_4_ = auVar30._24_4_ + auVar29._24_4_;
            auVar13._28_4_ = auVar30._28_4_ + auVar29._28_4_;
            auVar29 = vpsrad_avx2(auVar13,0xf);
            auVar13 = vpmaxud_avx2(auVar29,auVar28);
            auVar13 = vpcmpeqd_avx2(auVar29,auVar13);
            auVar6 = vpackssdw_avx(auVar13._0_16_,auVar13._16_16_);
            auVar13 = vpcmpgtd_avx2(auVar29,auVar24);
            auVar7 = vpackssdw_avx(auVar13._0_16_,auVar13._16_16_);
            auVar9 = vpackusdw_avx(auVar29._0_16_,auVar29._16_16_);
            auVar10 = vpblendvb_avx(auVar9,auVar7,auVar6);
            auVar13 = vpmulld_avx2(auVar25,*(undefined1 (*) [32])(uVar19 + lVar23));
            auVar30 = vpmulld_avx2(auVar31,*(undefined1 (*) [32])(uVar5 + lVar23));
            auVar29._0_4_ = auVar30._0_4_ + auVar13._0_4_;
            auVar29._4_4_ = auVar30._4_4_ + auVar13._4_4_;
            auVar29._8_4_ = auVar30._8_4_ + auVar13._8_4_;
            auVar29._12_4_ = auVar30._12_4_ + auVar13._12_4_;
            auVar29._16_4_ = auVar30._16_4_ + auVar13._16_4_;
            auVar29._20_4_ = auVar30._20_4_ + auVar13._20_4_;
            auVar29._24_4_ = auVar30._24_4_ + auVar13._24_4_;
            auVar29._28_4_ = auVar30._28_4_ + auVar13._28_4_;
            auVar29 = vpsrad_avx2(auVar29,0xf);
            auVar13 = vpmaxud_avx2(auVar29,auVar28);
            auVar13 = vpcmpeqd_avx2(auVar29,auVar13);
            auVar6 = vpackssdw_avx(auVar13._0_16_,auVar13._16_16_);
            auVar13 = vpcmpgtd_avx2(auVar29,auVar24);
            auVar9 = vpackusdw_avx(auVar29._0_16_,auVar29._16_16_);
            auVar7 = vpackssdw_avx(auVar13._0_16_,auVar13._16_16_);
            auVar6 = vpblendvb_avx(auVar9,auVar7,auVar6);
            auVar7 = vpunpckhwd_avx(auVar10,auVar6);
            auVar6 = vpunpcklwd_avx(auVar10,auVar6);
            auVar30._16_16_ = ZEXT116(1) * auVar7;
            auVar30._0_16_ = ZEXT116(0) * auVar7 | ZEXT116(1) * auVar6;
            auVar13 = vpshufb_avx2(auVar30,auVar12);
            *(undefined1 (*) [32])(param_6 + lVar23) = auVar13;
            lVar23 = lVar23 + 0x20;
          } while ((ulong)(param_7 >> 3 & 0xfffffff) << 5 != lVar23);
          if ((param_7 & 0x7ffffff8) == param_7) {
            return;
          }
        }
      }
      do {
        iVar3 = *(int *)(uVar5 + uVar21 * 4);
        uVar17 = *(int *)(uVar15 + uVar21 * 4) * param_8 + *(int *)(uVar14 + uVar21 * 4) * iVar18 >>
                 0xf;
        uVar22 = -(uint)(-1 < (int)uVar17);
        if (uVar17 < 0x10000) {
          uVar22 = uVar17;
        }
        iVar4 = *(int *)(uVar19 + uVar21 * 4);
        uVar2 = swap_bytes((short)uVar22);
        *(undefined2 *)(param_6 + uVar21 * 4) = uVar2;
        uVar22 = iVar3 * param_8 + iVar4 * iVar18 >> 0xf;
        sVar16 = -(ushort)(-1 < (int)uVar22);
        if (uVar22 < 0x10000) {
          sVar16 = (short)uVar22;
        }
        uVar2 = swap_bytes(sVar16);
        *(undefined2 *)(param_6 + 2 + uVar21 * 4) = uVar2;
        uVar21 = uVar21 + 1;
      } while (uVar20 != uVar21);
      return;
    }
  }
  if (0 < (int)param_7) {
    uVar19 = (ulong)param_7;
    iVar18 = 0x1000 - param_8;
    if (param_7 < 8) {
      uVar20 = 0;
    }
    else {
      uVar5 = param_6 + uVar19 * 4;
      uVar20 = 0;
      if ((uVar14 + uVar19 * 4 <= param_6 || uVar5 <= uVar14) &&
         (uVar15 + uVar19 * 4 <= param_6 || uVar5 <= uVar15)) {
        auVar27._4_4_ = _UNK_005e4a6c;
        auVar27._0_4_ = _UNK_005e4a6c;
        auVar27._8_4_ = _UNK_005e4a6c;
        auVar27._12_4_ = _UNK_005e4a6c;
        auVar27._16_4_ = _UNK_005e4a6c;
        auVar27._20_4_ = _UNK_005e4a6c;
        auVar27._24_4_ = _UNK_005e4a6c;
        auVar27._28_4_ = _UNK_005e4a6c;
        lVar23 = 0;
        auVar12 = vpcmpeqd_avx2(auVar24,auVar24);
        auVar7 = vpcmpeqd_avx(in_ZMM5._0_16_,in_ZMM5._0_16_);
        uVar20 = (ulong)(param_7 & 0x7ffffff8);
        auVar24._4_4_ = iVar18;
        auVar24._0_4_ = iVar18;
        auVar24._8_4_ = iVar18;
        auVar24._12_4_ = iVar18;
        auVar24._16_4_ = iVar18;
        auVar24._20_4_ = iVar18;
        auVar24._24_4_ = iVar18;
        auVar24._28_4_ = iVar18;
        auVar26._4_4_ = param_8;
        auVar26._0_4_ = param_8;
        auVar26._8_4_ = param_8;
        auVar26._12_4_ = param_8;
        auVar26._16_4_ = param_8;
        auVar26._20_4_ = param_8;
        auVar26._24_4_ = param_8;
        auVar26._28_4_ = param_8;
        do {
          auVar25 = vpmulld_avx2(auVar24,*(undefined1 (*) [32])(uVar14 + lVar23));
          auVar31 = vpmulld_avx2(auVar26,*(undefined1 (*) [32])(uVar15 + lVar23));
          auVar11._0_4_ = auVar31._0_4_ + auVar25._0_4_;
          auVar11._4_4_ = auVar31._4_4_ + auVar25._4_4_;
          auVar11._8_4_ = auVar31._8_4_ + auVar25._8_4_;
          auVar11._12_4_ = auVar31._12_4_ + auVar25._12_4_;
          auVar11._16_4_ = auVar31._16_4_ + auVar25._16_4_;
          auVar11._20_4_ = auVar31._20_4_ + auVar25._20_4_;
          auVar11._24_4_ = auVar31._24_4_ + auVar25._24_4_;
          auVar11._28_4_ = auVar31._28_4_ + auVar25._28_4_;
          auVar31 = vpsrad_avx2(auVar11,0xf);
          auVar25 = vpmaxud_avx2(auVar31,auVar27);
          auVar25 = vpcmpeqd_avx2(auVar31,auVar25);
          auVar9 = vpackssdw_avx(auVar25._0_16_,auVar25._16_16_);
          auVar25 = vpcmpgtd_avx2(auVar31,auVar12);
          auVar8 = vpackusdw_avx(auVar31._0_16_,auVar31._16_16_);
          auVar10 = vpackssdw_avx(auVar25._0_16_,auVar25._16_16_);
          auVar9 = vpblendvb_avx(auVar8,auVar10,auVar9);
          auVar9 = vpshufb_avx(auVar9,auVar6);
          auVar10 = vpunpcklwd_avx(auVar9,auVar7);
          auVar9 = vpunpckhwd_avx(auVar9,auVar7);
          *(undefined1 (*) [16])(param_6 + 0x10 + lVar23) = auVar9;
          *(undefined1 (*) [16])(param_6 + lVar23) = auVar10;
          lVar23 = lVar23 + 0x20;
        } while ((ulong)(param_7 >> 3 & 0xfffffff) << 5 != lVar23);
        if ((param_7 & 0x7ffffff8) == param_7) {
          return;
        }
      }
    }
    do {
      uVar22 = *(int *)(uVar15 + uVar20 * 4) * param_8 + *(int *)(uVar14 + uVar20 * 4) * iVar18 >>
               0xf;
      sVar16 = -(ushort)(-1 < (int)uVar22);
      if (uVar22 < 0x10000) {
        sVar16 = (short)uVar22;
      }
      uVar2 = swap_bytes(sVar16);
      *(undefined2 *)(param_6 + uVar20 * 4) = uVar2;
      *(undefined2 *)(param_6 + 2 + uVar20 * 4) = 0xffff;
      uVar20 = uVar20 + 1;
    } while (uVar19 != uVar20);
  }
  return;
}

