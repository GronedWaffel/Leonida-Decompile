/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void weight_h264_pixels4_8_c
               (uint *param_1,long param_2,int param_3,uint param_4,undefined4 param_5,int param_6)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 in_ZMM5 [64];
  
  uVar6 = _UNK_005b0f60;
  auVar3 = _UNK_005b0a30;
  iVar5 = (1 << (param_4 - 1 & 0x1f)) + (param_6 << (param_4 & 0x1f));
  if (param_4 == 0) {
    iVar5 = param_6;
  }
  if (0 < param_3) {
    auVar8 = in_ZMM5._0_16_;
    if (param_2 == 1) {
      auVar11._4_4_ = _UNK_005e4820;
      auVar11._0_4_ = _UNK_005e4820;
      auVar11._8_4_ = _UNK_005e4820;
      auVar11._12_4_ = _UNK_005e4820;
      bVar1 = *(byte *)((long)param_1 + 2);
      auVar8 = vpcmpeqd_avx(auVar8,auVar8);
      auVar7._4_4_ = param_5;
      auVar7._0_4_ = param_5;
      auVar7._8_4_ = param_5;
      auVar7._12_4_ = param_5;
      auVar9._4_4_ = param_4;
      auVar9._0_4_ = param_4;
      auVar9._8_4_ = param_4;
      auVar9._12_4_ = param_4;
      do {
        auVar10 = vpinsrb_avx(ZEXT216((ushort)*param_1),(uint)bVar1,2);
        auVar10 = vpinsrb_avx(auVar10,(uint)*(byte *)((long)param_1 + 3),3);
        auVar10 = vpmovzxbd_avx(auVar10);
        auVar10 = vpmulld_avx(auVar7,auVar10);
        auVar2._0_4_ = auVar10._0_4_ + iVar5;
        auVar2._4_4_ = auVar10._4_4_ + iVar5;
        auVar2._8_4_ = auVar10._8_4_ + iVar5;
        auVar2._12_4_ = auVar10._12_4_ + iVar5;
        auVar4 = vpsravd_avx2(auVar2,auVar9);
        auVar10 = vpminud_avx(auVar4,auVar11);
        auVar12 = vpcmpgtd_avx(auVar4,auVar8);
        auVar10 = vpcmpeqd_avx(auVar10,auVar4);
        auVar12 = vpshufb_avx(auVar12,auVar3);
        auVar4 = vpshufb_avx(auVar4,ZEXT416(uVar6));
        auVar10 = vpshufb_avx(auVar10,auVar3);
        auVar10 = vpblendvb_avx(auVar12,auVar4,auVar10);
        bVar1 = auVar10[3];
        *param_1 = auVar10._0_4_;
        param_1 = (uint *)((long)param_1 + 1);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
    else {
      auVar12._4_4_ = _UNK_005e4820;
      auVar12._0_4_ = _UNK_005e4820;
      auVar12._8_4_ = _UNK_005e4820;
      auVar12._12_4_ = _UNK_005e4820;
      auVar3 = vpcmpeqd_avx(auVar8,auVar8);
      auVar8._4_4_ = param_5;
      auVar8._0_4_ = param_5;
      auVar8._8_4_ = param_5;
      auVar8._12_4_ = param_5;
      auVar10._4_4_ = param_4;
      auVar10._0_4_ = param_4;
      auVar10._8_4_ = param_4;
      auVar10._12_4_ = param_4;
      do {
        auVar4 = vpmovzxbd_avx(ZEXT416(*param_1));
        auVar7 = vpmulld_avx(auVar8,auVar4);
        auVar4._0_4_ = auVar7._0_4_ + iVar5;
        auVar4._4_4_ = auVar7._4_4_ + iVar5;
        auVar4._8_4_ = auVar7._8_4_ + iVar5;
        auVar4._12_4_ = auVar7._12_4_ + iVar5;
        auVar9 = vpsravd_avx2(auVar4,auVar10);
        auVar4 = vpminud_avx(auVar9,auVar12);
        auVar7 = vpcmpgtd_avx(auVar9,auVar3);
        auVar4 = vpcmpeqd_avx(auVar9,auVar4);
        auVar11 = ZEXT416(uVar6);
        auVar7 = vpshufb_avx(auVar7,auVar11);
        auVar9 = vpshufb_avx(auVar9,auVar11);
        auVar4 = vpshufb_avx(auVar4,auVar11);
        auVar4 = vpblendvb_avx(auVar7,auVar9,auVar4);
        *param_1 = auVar4._0_4_;
        param_1 = (uint *)((long)param_1 + param_2);
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
  }
  return;
}

