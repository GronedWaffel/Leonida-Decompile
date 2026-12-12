/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pix_abs8_x2_c(undefined8 param_1,long param_2,long param_3,long param_4,int param_5)

{
  ulong *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  int iVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  iVar5 = 0;
  if (0 < param_5) {
    lVar6 = 0;
    do {
      puVar1 = (ulong *)(param_2 + lVar6);
      auVar7._8_8_ = 0;
      auVar7._0_8_ = _UNK_005b1b40;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = *(ulong *)(param_3 + lVar6);
      auVar3 = vpshufb_avx(auVar9,auVar7);
      auVar2 = vpinsrb_avx(auVar9,(uint)*(byte *)(param_3 + 8 + lVar6),1);
      lVar6 = lVar6 + param_4;
      auVar8._8_8_ = 0;
      auVar8._0_8_ = _UNK_005b0eb0;
      auVar2 = vpshufb_avx(auVar2,auVar8);
      auVar2 = vpavgb_avx(auVar3,auVar2);
      auVar10._8_8_ = 0;
      auVar10._0_8_ = *puVar1;
      auVar3 = vpminub_avx(auVar10,auVar2);
      auVar2 = vpmaxub_avx(auVar10,auVar2);
      auVar2 = vpsubb_avx(auVar2,auVar3);
      auVar4 = vpmovzxbd_avx2(auVar2);
      auVar2._0_4_ = auVar4._0_4_ + auVar4._16_4_;
      auVar2._4_4_ = auVar4._4_4_ + auVar4._20_4_;
      auVar2._8_4_ = auVar4._8_4_ + auVar4._24_4_;
      auVar2._12_4_ = auVar4._12_4_ + auVar4._28_4_;
      auVar7 = vpshufd_avx(auVar2,0xee);
      auVar3._0_4_ = auVar2._0_4_ + auVar7._0_4_;
      auVar3._4_4_ = auVar2._4_4_ + auVar7._4_4_;
      auVar3._8_4_ = auVar2._8_4_ + auVar7._8_4_;
      auVar3._12_4_ = auVar2._12_4_ + auVar7._12_4_;
      auVar2 = vpshufd_avx(auVar3,0x55);
      iVar5 = iVar5 + auVar3._0_4_ + auVar2._0_4_;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return iVar5;
}

