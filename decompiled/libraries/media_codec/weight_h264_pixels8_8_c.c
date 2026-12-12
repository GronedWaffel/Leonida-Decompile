/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void weight_h264_pixels8_8_c
               (ulong *param_1,long param_2,int param_3,uint param_4,undefined4 param_5,int param_6)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  int iVar8;
  uint uVar9;
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 in_ZMM4 [64];
  
  uVar9 = _UNK_005b0f60;
  iVar8 = (1 << (param_4 - 1 & 0x1f)) + (param_6 << (param_4 & 0x1f));
  if (param_4 == 0) {
    iVar8 = param_6;
  }
  if (0 < param_3) {
    auVar16 = in_ZMM4._0_32_;
    if (param_2 == 1) {
      auVar14._4_4_ = _UNK_005e4820;
      auVar14._0_4_ = _UNK_005e4820;
      auVar14._8_4_ = _UNK_005e4820;
      auVar14._12_4_ = _UNK_005e4820;
      auVar14._16_4_ = _UNK_005e4820;
      auVar14._20_4_ = _UNK_005e4820;
      auVar14._24_4_ = _UNK_005e4820;
      auVar14._28_4_ = _UNK_005e4820;
      bVar1 = *(byte *)((long)param_1 + 6);
      auVar16 = vpcmpeqd_avx2(auVar16,auVar16);
      auVar10._4_4_ = param_5;
      auVar10._0_4_ = param_5;
      auVar10._8_4_ = param_5;
      auVar10._12_4_ = param_5;
      auVar10._16_4_ = param_5;
      auVar10._20_4_ = param_5;
      auVar10._24_4_ = param_5;
      auVar10._28_4_ = param_5;
      auVar12._4_4_ = param_4;
      auVar12._0_4_ = param_4;
      auVar12._8_4_ = param_4;
      auVar12._12_4_ = param_4;
      auVar12._16_4_ = param_4;
      auVar12._20_4_ = param_4;
      auVar12._24_4_ = param_4;
      auVar12._28_4_ = param_4;
      do {
        auVar5 = vpunpckldq_avx(ZEXT416((uint)*param_1),ZEXT216(*(ushort *)((long)param_1 + 4)));
        auVar5 = vpinsrb_avx(auVar5,(uint)bVar1,6);
        auVar5 = vpinsrb_avx(auVar5,(uint)*(byte *)((long)param_1 + 7),7);
        auVar11 = vpmovzxbd_avx2(auVar5);
        auVar11 = vpmulld_avx2(auVar10,auVar11);
        auVar6._0_4_ = auVar11._0_4_ + iVar8;
        auVar6._4_4_ = auVar11._4_4_ + iVar8;
        auVar6._8_4_ = auVar11._8_4_ + iVar8;
        auVar6._12_4_ = auVar11._12_4_ + iVar8;
        auVar6._16_4_ = auVar11._16_4_ + iVar8;
        auVar6._20_4_ = auVar11._20_4_ + iVar8;
        auVar6._24_4_ = auVar11._24_4_ + iVar8;
        auVar6._28_4_ = auVar11._28_4_ + iVar8;
        auVar13 = vpsravd_avx2(auVar6,auVar12);
        auVar11 = vpminud_avx2(auVar13,auVar14);
        auVar11 = vpcmpeqd_avx2(auVar13,auVar11);
        auVar5 = vpackssdw_avx(auVar11._0_16_,auVar11._16_16_);
        auVar11 = vpcmpgtd_avx2(auVar13,auVar16);
        auVar5 = vpacksswb_avx(auVar5,auVar5);
        auVar2 = vpackssdw_avx(auVar11._0_16_,auVar11._16_16_);
        auVar3 = vpshufb_avx(auVar13._0_16_,ZEXT416(uVar9));
        auVar4 = vpshufb_avx(auVar13._16_16_,ZEXT416(uVar9));
        auVar2 = vpacksswb_avx(auVar2,auVar2);
        auVar3 = vpunpckldq_avx(auVar3,auVar4);
        auVar5 = vpblendvb_avx(auVar2,auVar3,auVar5);
        bVar1 = auVar5[7];
        *param_1 = auVar5._0_8_;
        param_1 = (ulong *)((long)param_1 + 1);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
    else {
      auVar15._4_4_ = _UNK_005e4820;
      auVar15._0_4_ = _UNK_005e4820;
      auVar15._8_4_ = _UNK_005e4820;
      auVar15._12_4_ = _UNK_005e4820;
      auVar15._16_4_ = _UNK_005e4820;
      auVar15._20_4_ = _UNK_005e4820;
      auVar15._24_4_ = _UNK_005e4820;
      auVar15._28_4_ = _UNK_005e4820;
      auVar16 = vpcmpeqd_avx2(auVar16,auVar16);
      auVar11._4_4_ = param_5;
      auVar11._0_4_ = param_5;
      auVar11._8_4_ = param_5;
      auVar11._12_4_ = param_5;
      auVar11._16_4_ = param_5;
      auVar11._20_4_ = param_5;
      auVar11._24_4_ = param_5;
      auVar11._28_4_ = param_5;
      auVar13._4_4_ = param_4;
      auVar13._0_4_ = param_4;
      auVar13._8_4_ = param_4;
      auVar13._12_4_ = param_4;
      auVar13._16_4_ = param_4;
      auVar13._20_4_ = param_4;
      auVar13._24_4_ = param_4;
      auVar13._28_4_ = param_4;
      do {
        auVar5._8_8_ = 0;
        auVar5._0_8_ = *param_1;
        auVar7 = vpmovzxbd_avx2(auVar5);
        auVar10 = vpmulld_avx2(auVar11,auVar7);
        auVar7._0_4_ = auVar10._0_4_ + iVar8;
        auVar7._4_4_ = auVar10._4_4_ + iVar8;
        auVar7._8_4_ = auVar10._8_4_ + iVar8;
        auVar7._12_4_ = auVar10._12_4_ + iVar8;
        auVar7._16_4_ = auVar10._16_4_ + iVar8;
        auVar7._20_4_ = auVar10._20_4_ + iVar8;
        auVar7._24_4_ = auVar10._24_4_ + iVar8;
        auVar7._28_4_ = auVar10._28_4_ + iVar8;
        auVar10 = vpsravd_avx2(auVar7,auVar13);
        auVar7 = vpminud_avx2(auVar10,auVar15);
        auVar7 = vpcmpeqd_avx2(auVar10,auVar7);
        auVar5 = vpackssdw_avx(auVar7._0_16_,auVar7._16_16_);
        auVar7 = vpcmpgtd_avx2(auVar10,auVar16);
        auVar5 = vpacksswb_avx(auVar5,auVar5);
        auVar2 = vpackssdw_avx(auVar7._0_16_,auVar7._16_16_);
        auVar3 = vpshufb_avx(auVar10._0_16_,ZEXT416(uVar9));
        auVar4 = vpshufb_avx(auVar10._16_16_,ZEXT416(uVar9));
        auVar2 = vpacksswb_avx(auVar2,auVar2);
        auVar3 = vpunpckldq_avx(auVar3,auVar4);
        auVar5 = vpblendvb_avx(auVar2,auVar3,auVar5);
        *param_1 = auVar5._0_8_;
        param_1 = (ulong *)((long)param_1 + param_2);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
  }
  return;
}

