/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2plane1_8_c(ulong param_1,ulong param_2,uint param_3,long param_4,uint param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  ulong uVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [32];
  undefined1 in_ZMM2 [64];
  undefined1 auVar20 [16];
  undefined1 in_ZMM3 [64];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  
  uVar14 = _UNK_005b0f60;
  if (0 < (int)param_3) {
    uVar12 = (ulong)param_3;
    if ((param_3 < 4) || (7 < uVar12 - 1 || (~(byte)param_5 & 7) < ((byte)(uVar12 - 1) & 7))) {
      uVar15 = 0;
    }
    else {
      uVar17 = (ulong)(param_5 & 7);
      uVar15 = 0;
      if ((param_1 + uVar12 * 2 <= param_2 || param_2 + uVar12 <= param_1) &&
         (param_4 + uVar17 + uVar12 <= param_2 || param_2 + uVar12 <= param_4 + uVar17)) {
        if (0xf < param_3) {
          auVar2._8_8_ = 0;
          auVar2._0_8_ = *(ulong *)(param_4 + 8 + uVar17);
          auVar10 = vpmovzxbd_avx2(auVar2);
          auVar4._8_8_ = 0;
          auVar4._0_8_ = *(ulong *)(param_4 + uVar17);
          auVar11 = vpmovzxbd_avx2(auVar4);
          auVar19._4_4_ = _UNK_005e4d44;
          auVar19._0_4_ = _UNK_005e4d44;
          auVar19._8_4_ = _UNK_005e4d44;
          auVar19._12_4_ = _UNK_005e4d44;
          auVar19._16_4_ = _UNK_005e4d44;
          auVar19._20_4_ = _UNK_005e4d44;
          auVar19._24_4_ = _UNK_005e4d44;
          auVar19._28_4_ = _UNK_005e4d44;
          lVar13 = 0;
          auVar5 = vpcmpeqd_avx2(in_ZMM3._0_32_,in_ZMM3._0_32_);
          do {
            auVar8 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_1 + lVar13 * 2));
            auVar9 = vpmovsxwd_avx2(*(undefined1 (*) [16])(param_1 + 0x10 + lVar13 * 2));
            auVar7._0_4_ = auVar11._0_4_ + auVar8._0_4_;
            auVar7._4_4_ = auVar11._4_4_ + auVar8._4_4_;
            auVar7._8_4_ = auVar11._8_4_ + auVar8._8_4_;
            auVar7._12_4_ = auVar11._12_4_ + auVar8._12_4_;
            auVar7._16_4_ = auVar11._16_4_ + auVar8._16_4_;
            auVar7._20_4_ = auVar11._20_4_ + auVar8._20_4_;
            auVar7._24_4_ = auVar11._24_4_ + auVar8._24_4_;
            auVar7._28_4_ = auVar11._28_4_ + auVar8._28_4_;
            auVar8._0_4_ = auVar10._0_4_ + auVar9._0_4_;
            auVar8._4_4_ = auVar10._4_4_ + auVar9._4_4_;
            auVar8._8_4_ = auVar10._8_4_ + auVar9._8_4_;
            auVar8._12_4_ = auVar10._12_4_ + auVar9._12_4_;
            auVar8._16_4_ = auVar10._16_4_ + auVar9._16_4_;
            auVar8._20_4_ = auVar10._20_4_ + auVar9._20_4_;
            auVar8._24_4_ = auVar10._24_4_ + auVar9._24_4_;
            auVar8._28_4_ = auVar10._28_4_ + auVar9._28_4_;
            auVar21 = vpsrad_avx2(auVar7,7);
            auVar22 = vpsrad_avx2(auVar8,7);
            auVar8 = vpmaxud_avx2(auVar22,auVar19);
            auVar7 = vpmaxud_avx2(auVar21,auVar19);
            auVar6 = vpcmpgtd_avx2(auVar21,auVar5);
            auVar7 = vpcmpeqd_avx2(auVar21,auVar7);
            auVar9 = vpcmpeqd_avx2(auVar22,auVar8);
            auVar8 = vpackusdw_avx2(auVar21,auVar22);
            auVar7 = vpackssdw_avx2(auVar7,auVar9);
            auVar2 = vpacksswb_avx(auVar7._0_16_,auVar7._16_16_);
            auVar7 = vpcmpgtd_avx2(auVar22,auVar5);
            auVar7 = vpackssdw_avx2(auVar6,auVar7);
            auVar4 = vpackuswb_avx(auVar8._0_16_,auVar8._16_16_);
            auVar18 = vpshufd_avx(auVar2,0xd8);
            auVar4 = vpshufd_avx(auVar4,0xd8);
            auVar2 = vpacksswb_avx(auVar7._0_16_,auVar7._16_16_);
            auVar2 = vpshufd_avx(auVar2,0xd8);
            auVar2 = vpblendvb_avx(auVar4,auVar2,auVar18);
            *(undefined1 (*) [16])(param_2 + lVar13) = auVar2;
            lVar13 = lVar13 + 0x10;
          } while( true );
        }
        auVar18._4_4_ = _UNK_005e4d44;
        auVar18._0_4_ = _UNK_005e4d44;
        auVar18._8_4_ = _UNK_005e4d44;
        auVar18._12_4_ = _UNK_005e4d44;
        uVar17 = 0;
        auVar2 = vpcmpeqd_avx(in_ZMM2._0_16_,in_ZMM2._0_16_);
        uVar15 = (ulong)(param_3 & 0xc);
        do {
          auVar1._8_8_ = 0;
          auVar1._0_8_ = *(ulong *)(param_1 + uVar17 * 2);
          auVar4 = vpmovsxwd_avx(auVar1);
          auVar1 = vpmovzxbd_avx(ZEXT416(*(uint *)(param_4 + (ulong)(param_5 + (int)uVar17 & 7))));
          auVar3._0_4_ = auVar1._0_4_ + auVar4._0_4_;
          auVar3._4_4_ = auVar1._4_4_ + auVar4._4_4_;
          auVar3._8_4_ = auVar1._8_4_ + auVar4._8_4_;
          auVar3._12_4_ = auVar1._12_4_ + auVar4._12_4_;
          auVar20 = vpsrad_avx(auVar3,7);
          auVar4 = vpmaxud_avx(auVar20,auVar18);
          auVar3 = vpcmpgtd_avx(auVar20,auVar2);
          auVar1 = vpcmpeqd_avx(auVar20,auVar4);
          auVar4 = vpackusdw_avx(auVar20,auVar20);
          auVar3 = vpshufb_avx(auVar3,ZEXT416(uVar14));
          auVar1 = vpshufb_avx(auVar1,ZEXT416(uVar14));
          auVar4 = vpackuswb_avx(auVar4,auVar4);
          auVar4 = vpblendvb_avx(auVar4,auVar3,auVar1);
          *(int *)(param_2 + uVar17) = auVar4._0_4_;
          uVar17 = uVar17 + 4;
        } while (uVar15 != uVar17);
        if ((param_3 & 0xc) == param_3) {
          return;
        }
      }
    }
    do {
      uVar16 = (int)((uint)*(byte *)(param_4 + (ulong)(param_5 + (int)uVar15 & 7)) +
                    (int)*(short *)(param_1 + uVar15 * 2)) >> 7;
      uVar14 = (uint)(byte)-(-1 < (int)uVar16);
      if (uVar16 < 0x100) {
        uVar14 = uVar16;
      }
      *(char *)(param_2 + uVar15) = (char)uVar14;
      uVar15 = uVar15 + 1;
    } while (uVar12 != uVar15);
  }
  return;
}

