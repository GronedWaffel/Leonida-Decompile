/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_h264_idct_dc_add_8_c(uint *param_1,short *param_2,long param_3)

{
  short sVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  sVar1 = *param_2;
  *param_2 = 0;
  auVar9._4_4_ = _UNK_005e4d44;
  auVar9._0_4_ = _UNK_005e4d44;
  auVar9._8_4_ = _UNK_005e4d44;
  auVar9._12_4_ = _UNK_005e4d44;
  auVar4 = vpmovzxbd_avx(ZEXT416(*param_1));
  iVar7 = sVar1 + 0x20 >> 6;
  auVar6._0_4_ = iVar7 + auVar4._0_4_;
  auVar6._4_4_ = iVar7 + auVar4._4_4_;
  auVar6._8_4_ = iVar7 + auVar4._8_4_;
  auVar6._12_4_ = iVar7 + auVar4._12_4_;
  auVar4 = vpmaxud_avx(auVar6,auVar9);
  auVar4 = vpcmpeqd_avx(auVar6,auVar4);
  auVar8 = ZEXT416(_UNK_005b0f60);
  auVar5 = vpshufb_avx(auVar4,auVar8);
  auVar3 = vpcmpeqd_avx(auVar4,auVar4);
  auVar4 = vpcmpgtd_avx(auVar6,auVar3);
  auVar6 = vpshufb_avx(auVar6,auVar8);
  auVar4 = vpshufb_avx(auVar4,auVar8);
  auVar6 = vpblendvb_avx(auVar6,auVar4,auVar5);
  *param_1 = auVar6._0_4_;
  auVar6 = vpmovzxbd_avx(ZEXT416(*(uint *)((long)param_1 + param_3)));
  auVar4._0_4_ = iVar7 + auVar6._0_4_;
  auVar4._4_4_ = iVar7 + auVar6._4_4_;
  auVar4._8_4_ = iVar7 + auVar6._8_4_;
  auVar4._12_4_ = iVar7 + auVar6._12_4_;
  auVar6 = vpmaxud_avx(auVar4,auVar9);
  auVar5 = vpcmpgtd_avx(auVar4,auVar3);
  auVar6 = vpcmpeqd_avx(auVar4,auVar6);
  auVar5 = vpshufb_avx(auVar5,auVar8);
  auVar4 = vpshufb_avx(auVar4,auVar8);
  auVar6 = vpshufb_avx(auVar6,auVar8);
  auVar6 = vpblendvb_avx(auVar4,auVar5,auVar6);
  *(int *)((long)param_1 + param_3) = auVar6._0_4_;
  auVar6 = vpmovzxbd_avx(ZEXT416(*(uint *)((long)param_1 + param_3 * 2)));
  auVar5._0_4_ = iVar7 + auVar6._0_4_;
  auVar5._4_4_ = iVar7 + auVar6._4_4_;
  auVar5._8_4_ = iVar7 + auVar6._8_4_;
  auVar5._12_4_ = iVar7 + auVar6._12_4_;
  auVar6 = vpmaxud_avx(auVar5,auVar9);
  auVar4 = vpcmpgtd_avx(auVar5,auVar3);
  auVar6 = vpcmpeqd_avx(auVar5,auVar6);
  auVar4 = vpshufb_avx(auVar4,auVar8);
  auVar5 = vpshufb_avx(auVar5,auVar8);
  auVar6 = vpshufb_avx(auVar6,auVar8);
  auVar6 = vpblendvb_avx(auVar5,auVar4,auVar6);
  *(int *)((long)param_1 + param_3 * 2) = auVar6._0_4_;
  auVar6 = vpmovzxbd_avx(ZEXT416(*(uint *)((long)param_1 + param_3 * 3)));
  auVar2._0_4_ = iVar7 + auVar6._0_4_;
  auVar2._4_4_ = iVar7 + auVar6._4_4_;
  auVar2._8_4_ = iVar7 + auVar6._8_4_;
  auVar2._12_4_ = iVar7 + auVar6._12_4_;
  auVar6 = vpmaxud_avx(auVar2,auVar9);
  auVar4 = vpcmpgtd_avx(auVar2,auVar3);
  auVar6 = vpcmpeqd_avx(auVar2,auVar6);
  auVar4 = vpshufb_avx(auVar4,auVar8);
  auVar6 = vpshufb_avx(auVar6,auVar8);
  auVar5 = vpshufb_avx(auVar2,auVar8);
  auVar6 = vpblendvb_avx(auVar5,auVar4,auVar6);
  *(int *)((long)param_1 + param_3 * 3) = auVar6._0_4_;
  return;
}

