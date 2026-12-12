/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2ya16le_2_c(undefined8 param_1,ulong *param_2,undefined8 param_3,undefined8 param_4,
                   ulong *param_5,ulong param_6,uint param_7,int param_8)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  ulong uVar11;
  ulong uVar12;
  short sVar13;
  uint uVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  uint uVar19;
  long lVar20;
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 in_ZMM3 [64];
  undefined1 auVar27 [32];
  undefined1 in_ZMM4 [64];
  undefined1 auVar28 [32];
  
  auVar26 = in_ZMM3._0_32_;
  if ((param_5 == (ulong *)0x0) || (uVar16 = *param_5, uVar16 == 0)) {
    uVar11 = *param_2;
    uVar12 = param_2[1];
  }
  else {
    uVar4 = param_5[1];
    uVar11 = *param_2;
    uVar12 = param_2[1];
    if (uVar4 != 0) {
      if ((int)param_7 < 1) {
        return;
      }
      uVar17 = (ulong)param_7;
      iVar15 = 0x1000 - param_8;
      if (param_7 < 8) {
        uVar18 = 0;
      }
      else {
        uVar1 = param_6 + uVar17 * 4;
        uVar18 = 0;
        if ((((uVar11 + uVar17 * 4 <= param_6 || uVar1 <= uVar11) &&
             (uVar12 + uVar17 * 4 <= param_6 || uVar1 <= uVar12)) &&
            (uVar16 + uVar17 * 4 <= param_6 || uVar1 <= uVar16)) &&
           (uVar18 = 0, uVar4 + uVar17 * 4 <= param_6 || uVar1 <= uVar4)) {
          auVar25._4_4_ = _UNK_005e4a6c;
          auVar25._0_4_ = _UNK_005e4a6c;
          auVar25._8_4_ = _UNK_005e4a6c;
          auVar25._12_4_ = _UNK_005e4a6c;
          auVar25._16_4_ = _UNK_005e4a6c;
          auVar25._20_4_ = _UNK_005e4a6c;
          auVar25._24_4_ = _UNK_005e4a6c;
          auVar25._28_4_ = _UNK_005e4a6c;
          lVar20 = 0;
          auVar26 = vpcmpeqd_avx2(auVar26,auVar26);
          uVar18 = (ulong)(param_7 & 0x7ffffff8);
          auVar22._4_4_ = iVar15;
          auVar22._0_4_ = iVar15;
          auVar22._8_4_ = iVar15;
          auVar22._12_4_ = iVar15;
          auVar22._16_4_ = iVar15;
          auVar22._20_4_ = iVar15;
          auVar22._24_4_ = iVar15;
          auVar22._28_4_ = iVar15;
          auVar28._4_4_ = param_8;
          auVar28._0_4_ = param_8;
          auVar28._8_4_ = param_8;
          auVar28._12_4_ = param_8;
          auVar28._16_4_ = param_8;
          auVar28._20_4_ = param_8;
          auVar28._24_4_ = param_8;
          auVar28._28_4_ = param_8;
          do {
            auVar27 = vpmulld_avx2(auVar22,*(undefined1 (*) [32])(uVar11 + lVar20));
            auVar21 = vpmulld_avx2(auVar28,*(undefined1 (*) [32])(uVar12 + lVar20));
            auVar10._0_4_ = auVar21._0_4_ + auVar27._0_4_;
            auVar10._4_4_ = auVar21._4_4_ + auVar27._4_4_;
            auVar10._8_4_ = auVar21._8_4_ + auVar27._8_4_;
            auVar10._12_4_ = auVar21._12_4_ + auVar27._12_4_;
            auVar10._16_4_ = auVar21._16_4_ + auVar27._16_4_;
            auVar10._20_4_ = auVar21._20_4_ + auVar27._20_4_;
            auVar10._24_4_ = auVar21._24_4_ + auVar27._24_4_;
            auVar10._28_4_ = auVar21._28_4_ + auVar27._28_4_;
            auVar27 = vpsrad_avx2(auVar10,0xf);
            auVar10 = vpmaxud_avx2(auVar27,auVar25);
            auVar10 = vpcmpeqd_avx2(auVar27,auVar10);
            auVar5 = vpackssdw_avx(auVar10._0_16_,auVar10._16_16_);
            auVar10 = vpcmpgtd_avx2(auVar27,auVar26);
            auVar6 = vpackssdw_avx(auVar10._0_16_,auVar10._16_16_);
            auVar7 = vpackusdw_avx(auVar27._0_16_,auVar27._16_16_);
            auVar8 = vpblendvb_avx(auVar7,auVar6,auVar5);
            auVar10 = vpmulld_avx2(auVar22,*(undefined1 (*) [32])(uVar16 + lVar20));
            auVar21 = vpmulld_avx2(auVar28,*(undefined1 (*) [32])(uVar4 + lVar20));
            auVar27._0_4_ = auVar21._0_4_ + auVar10._0_4_;
            auVar27._4_4_ = auVar21._4_4_ + auVar10._4_4_;
            auVar27._8_4_ = auVar21._8_4_ + auVar10._8_4_;
            auVar27._12_4_ = auVar21._12_4_ + auVar10._12_4_;
            auVar27._16_4_ = auVar21._16_4_ + auVar10._16_4_;
            auVar27._20_4_ = auVar21._20_4_ + auVar10._20_4_;
            auVar27._24_4_ = auVar21._24_4_ + auVar10._24_4_;
            auVar27._28_4_ = auVar21._28_4_ + auVar10._28_4_;
            auVar27 = vpsrad_avx2(auVar27,0xf);
            auVar10 = vpmaxud_avx2(auVar27,auVar25);
            auVar10 = vpcmpeqd_avx2(auVar27,auVar10);
            auVar5 = vpackssdw_avx(auVar10._0_16_,auVar10._16_16_);
            auVar10 = vpcmpgtd_avx2(auVar27,auVar26);
            auVar7 = vpackusdw_avx(auVar27._0_16_,auVar27._16_16_);
            auVar6 = vpackssdw_avx(auVar10._0_16_,auVar10._16_16_);
            auVar5 = vpblendvb_avx(auVar7,auVar6,auVar5);
            auVar6 = vpunpcklwd_avx(auVar8,auVar5);
            auVar5 = vpunpckhwd_avx(auVar8,auVar5);
            *(undefined1 (*) [16])(param_6 + 0x10 + lVar20) = auVar5;
            *(undefined1 (*) [16])(param_6 + lVar20) = auVar6;
            lVar20 = lVar20 + 0x20;
          } while ((ulong)(param_7 >> 3 & 0xfffffff) << 5 != lVar20);
          if ((param_7 & 0x7ffffff8) == param_7) {
            return;
          }
        }
      }
      do {
        iVar2 = *(int *)(uVar4 + uVar18 * 4);
        uVar14 = *(int *)(uVar12 + uVar18 * 4) * param_8 + *(int *)(uVar11 + uVar18 * 4) * iVar15 >>
                 0xf;
        uVar19 = -(uint)(-1 < (int)uVar14);
        if (uVar14 < 0x10000) {
          uVar19 = uVar14;
        }
        iVar3 = *(int *)(uVar16 + uVar18 * 4);
        *(short *)(param_6 + uVar18 * 4) = (short)uVar19;
        uVar19 = iVar2 * param_8 + iVar3 * iVar15 >> 0xf;
        sVar13 = -(ushort)(-1 < (int)uVar19);
        if (uVar19 < 0x10000) {
          sVar13 = (short)uVar19;
        }
        *(short *)(param_6 + 2 + uVar18 * 4) = sVar13;
        uVar18 = uVar18 + 1;
      } while (uVar17 != uVar18);
      return;
    }
  }
  if (0 < (int)param_7) {
    uVar16 = (ulong)param_7;
    iVar15 = 0x1000 - param_8;
    if (param_7 < 8) {
      uVar17 = 0;
    }
    else {
      uVar4 = param_6 + uVar16 * 4;
      uVar17 = 0;
      if ((uVar11 + uVar16 * 4 <= param_6 || uVar4 <= uVar11) &&
         (uVar12 + uVar16 * 4 <= param_6 || uVar4 <= uVar12)) {
        auVar24._4_4_ = _UNK_005e4a6c;
        auVar24._0_4_ = _UNK_005e4a6c;
        auVar24._8_4_ = _UNK_005e4a6c;
        auVar24._12_4_ = _UNK_005e4a6c;
        auVar24._16_4_ = _UNK_005e4a6c;
        auVar24._20_4_ = _UNK_005e4a6c;
        auVar24._24_4_ = _UNK_005e4a6c;
        auVar24._28_4_ = _UNK_005e4a6c;
        lVar20 = 0;
        auVar26 = vpcmpeqd_avx2(auVar26,auVar26);
        auVar5 = vpcmpeqd_avx(in_ZMM4._0_16_,in_ZMM4._0_16_);
        uVar17 = (ulong)(param_7 & 0x7ffffff8);
        auVar21._4_4_ = iVar15;
        auVar21._0_4_ = iVar15;
        auVar21._8_4_ = iVar15;
        auVar21._12_4_ = iVar15;
        auVar21._16_4_ = iVar15;
        auVar21._20_4_ = iVar15;
        auVar21._24_4_ = iVar15;
        auVar21._28_4_ = iVar15;
        auVar23._4_4_ = param_8;
        auVar23._0_4_ = param_8;
        auVar23._8_4_ = param_8;
        auVar23._12_4_ = param_8;
        auVar23._16_4_ = param_8;
        auVar23._20_4_ = param_8;
        auVar23._24_4_ = param_8;
        auVar23._28_4_ = param_8;
        do {
          auVar22 = vpmulld_avx2(auVar21,*(undefined1 (*) [32])(uVar11 + lVar20));
          auVar28 = vpmulld_avx2(auVar23,*(undefined1 (*) [32])(uVar12 + lVar20));
          auVar9._0_4_ = auVar28._0_4_ + auVar22._0_4_;
          auVar9._4_4_ = auVar28._4_4_ + auVar22._4_4_;
          auVar9._8_4_ = auVar28._8_4_ + auVar22._8_4_;
          auVar9._12_4_ = auVar28._12_4_ + auVar22._12_4_;
          auVar9._16_4_ = auVar28._16_4_ + auVar22._16_4_;
          auVar9._20_4_ = auVar28._20_4_ + auVar22._20_4_;
          auVar9._24_4_ = auVar28._24_4_ + auVar22._24_4_;
          auVar9._28_4_ = auVar28._28_4_ + auVar22._28_4_;
          auVar28 = vpsrad_avx2(auVar9,0xf);
          auVar22 = vpmaxud_avx2(auVar28,auVar24);
          auVar22 = vpcmpeqd_avx2(auVar28,auVar22);
          auVar6 = vpackssdw_avx(auVar22._0_16_,auVar22._16_16_);
          auVar22 = vpcmpgtd_avx2(auVar28,auVar26);
          auVar8 = vpackusdw_avx(auVar28._0_16_,auVar28._16_16_);
          auVar7 = vpackssdw_avx(auVar22._0_16_,auVar22._16_16_);
          auVar6 = vpblendvb_avx(auVar8,auVar7,auVar6);
          auVar7 = vpunpcklwd_avx(auVar6,auVar5);
          auVar6 = vpunpckhwd_avx(auVar6,auVar5);
          *(undefined1 (*) [16])(param_6 + 0x10 + lVar20) = auVar6;
          *(undefined1 (*) [16])(param_6 + lVar20) = auVar7;
          lVar20 = lVar20 + 0x20;
        } while ((ulong)(param_7 >> 3 & 0xfffffff) << 5 != lVar20);
        if ((param_7 & 0x7ffffff8) == param_7) {
          return;
        }
      }
    }
    do {
      uVar19 = *(int *)(uVar12 + uVar17 * 4) * param_8 + *(int *)(uVar11 + uVar17 * 4) * iVar15 >>
               0xf;
      sVar13 = -(ushort)(-1 < (int)uVar19);
      if (uVar19 < 0x10000) {
        sVar13 = (short)uVar19;
      }
      *(short *)(param_6 + uVar17 * 4) = sVar13;
      *(undefined2 *)(param_6 + 2 + uVar17 * 4) = 0xffff;
      uVar17 = uVar17 + 1;
    } while (uVar16 != uVar17);
  }
  return;
}

