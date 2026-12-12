/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void weight_h264_pixels16_8_c
               (undefined1 (*param_1) [16],long param_2,int param_3,uint param_4,undefined4 param_5,
               int param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  int iVar11;
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 in_ZMM4 [64];
  
  iVar11 = (1 << (param_4 - 1 & 0x1f)) + (param_6 << (param_4 & 0x1f));
  if (param_4 == 0) {
    iVar11 = param_6;
  }
  if (0 < param_3) {
    auVar14._4_4_ = _UNK_005e4820;
    auVar14._0_4_ = _UNK_005e4820;
    auVar14._8_4_ = _UNK_005e4820;
    auVar14._12_4_ = _UNK_005e4820;
    auVar14._16_4_ = _UNK_005e4820;
    auVar14._20_4_ = _UNK_005e4820;
    auVar14._24_4_ = _UNK_005e4820;
    auVar14._28_4_ = _UNK_005e4820;
    auVar4 = vpcmpeqd_avx2(in_ZMM4._0_32_,in_ZMM4._0_32_);
    auVar12._4_4_ = param_5;
    auVar12._0_4_ = param_5;
    auVar12._8_4_ = param_5;
    auVar12._12_4_ = param_5;
    auVar12._16_4_ = param_5;
    auVar12._20_4_ = param_5;
    auVar12._24_4_ = param_5;
    auVar12._28_4_ = param_5;
    auVar13._4_4_ = param_4;
    auVar13._0_4_ = param_4;
    auVar13._8_4_ = param_4;
    auVar13._12_4_ = param_4;
    auVar13._16_4_ = param_4;
    auVar13._20_4_ = param_4;
    auVar13._24_4_ = param_4;
    auVar13._28_4_ = param_4;
    do {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = *(ulong *)(*param_1 + 8);
      auVar6 = vpmovzxbd_avx2(auVar1);
      auVar2._8_8_ = 0;
      auVar2._0_8_ = *(ulong *)*param_1;
      auVar7 = vpmovzxbd_avx2(auVar2);
      auVar8 = vpmulld_avx2(auVar12,auVar7);
      auVar7 = vpmulld_avx2(auVar12,auVar6);
      auVar6._0_4_ = auVar7._0_4_ + iVar11;
      auVar6._4_4_ = auVar7._4_4_ + iVar11;
      auVar6._8_4_ = auVar7._8_4_ + iVar11;
      auVar6._12_4_ = auVar7._12_4_ + iVar11;
      auVar6._16_4_ = auVar7._16_4_ + iVar11;
      auVar6._20_4_ = auVar7._20_4_ + iVar11;
      auVar6._24_4_ = auVar7._24_4_ + iVar11;
      auVar6._28_4_ = auVar7._28_4_ + iVar11;
      auVar7._0_4_ = auVar8._0_4_ + iVar11;
      auVar7._4_4_ = auVar8._4_4_ + iVar11;
      auVar7._8_4_ = auVar8._8_4_ + iVar11;
      auVar7._12_4_ = auVar8._12_4_ + iVar11;
      auVar7._16_4_ = auVar8._16_4_ + iVar11;
      auVar7._20_4_ = auVar8._20_4_ + iVar11;
      auVar7._24_4_ = auVar8._24_4_ + iVar11;
      auVar7._28_4_ = auVar8._28_4_ + iVar11;
      auVar9 = vpsravd_avx2(auVar7,auVar13);
      auVar10 = vpsravd_avx2(auVar6,auVar13);
      auVar7 = vpminud_avx2(auVar10,auVar14);
      auVar6 = vpminud_avx2(auVar9,auVar14);
      auVar5 = vpcmpgtd_avx2(auVar9,auVar4);
      auVar6 = vpcmpeqd_avx2(auVar6,auVar9);
      auVar8 = vpcmpeqd_avx2(auVar10,auVar7);
      auVar7 = vpand_avx2(auVar9,auVar14);
      auVar6 = vpackssdw_avx2(auVar6,auVar8);
      auVar1 = vpacksswb_avx(auVar6._0_16_,auVar6._16_16_);
      auVar6 = vpcmpgtd_avx2(auVar10,auVar4);
      auVar8 = vpand_avx2(auVar10,auVar14);
      auVar6 = vpackssdw_avx2(auVar5,auVar6);
      auVar7 = vpackusdw_avx2(auVar7,auVar8);
      auVar3 = vpshufd_avx(auVar1,0xd8);
      auVar1 = vpacksswb_avx(auVar6._0_16_,auVar6._16_16_);
      auVar2 = vpackuswb_avx(auVar7._0_16_,auVar7._16_16_);
      auVar1 = vpshufd_avx(auVar1,0xd8);
      auVar2 = vpshufd_avx(auVar2,0xd8);
      auVar1 = vpblendvb_avx(auVar1,auVar2,auVar3);
      *param_1 = auVar1;
      param_1 = (undefined1 (*) [16])(*param_1 + param_2);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

