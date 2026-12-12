/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pix_abs16_x2_c(undefined8 param_1,long param_2,long param_3,long param_4,int param_5)

{
  undefined1 (*pauVar1) [16];
  ulong *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  int iVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  iVar7 = 0;
  if (0 < param_5) {
    lVar8 = 0;
    do {
      puVar2 = (ulong *)(param_3 + 8 + lVar8);
      pauVar1 = (undefined1 (*) [16])(param_2 + lVar8);
      auVar9._8_8_ = 0;
      auVar9._0_8_ = _UNK_005b1b40;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = *(ulong *)(param_3 + lVar8);
      auVar4 = vpshufb_avx(auVar10,auVar9);
      auVar3 = vpinsrb_avx(auVar10,(uint)*(byte *)(param_3 + 0x10 + lVar8),1);
      lVar8 = lVar8 + param_4;
      auVar11._8_8_ = 0;
      auVar11._0_8_ = *puVar2;
      auVar4 = vpunpcklqdq_avx(auVar4,auVar11);
      auVar3 = vpunpcklbw_avx(auVar3,auVar11);
      auVar3 = vpshufb_avx(auVar3,_UNK_005b0410);
      auVar3 = vpavgb_avx(auVar4,auVar3);
      auVar4 = vpminub_avx(*pauVar1,auVar3);
      auVar3 = vpmaxub_avx(*pauVar1,auVar3);
      auVar3 = vpsubb_avx(auVar3,auVar4);
      auVar5 = vpmovzxbd_avx2(auVar3);
      auVar3 = vpshufd_avx(auVar3,0xee);
      auVar6 = vpmovzxbd_avx2(auVar3);
      auVar3._0_4_ = auVar5._0_4_ + auVar6._0_4_ + auVar5._16_4_ + auVar6._16_4_;
      auVar3._4_4_ = auVar5._4_4_ + auVar6._4_4_ + auVar5._20_4_ + auVar6._20_4_;
      auVar3._8_4_ = auVar5._8_4_ + auVar6._8_4_ + auVar5._24_4_ + auVar6._24_4_;
      auVar3._12_4_ = auVar5._12_4_ + auVar6._12_4_ + auVar5._28_4_ + auVar6._28_4_;
      auVar9 = vpshufd_avx(auVar3,0xee);
      auVar4._0_4_ = auVar3._0_4_ + auVar9._0_4_;
      auVar4._4_4_ = auVar3._4_4_ + auVar9._4_4_;
      auVar4._8_4_ = auVar3._8_4_ + auVar9._8_4_;
      auVar4._12_4_ = auVar3._12_4_ + auVar9._12_4_;
      auVar3 = vpshufd_avx(auVar4,0x55);
      iVar7 = iVar7 + auVar4._0_4_ + auVar3._0_4_;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return iVar7;
}

