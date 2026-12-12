/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int vsse_intra16_c(undefined8 param_1,long param_2,undefined8 param_3,long param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  int iVar6;
  
  iVar6 = 0;
  if (1 < param_5) {
    param_5 = param_5 + -1;
    param_2 = param_2 + 0xc;
    iVar6 = 0;
    do {
      auVar1 = vpinsrb_avx(*(undefined1 (*) [16])(param_2 + -0xc),(uint)*(byte *)(param_2 + -8),4);
      auVar2 = vpshufb_avx(ZEXT416(*(uint *)(param_2 + -7)),_UNK_005b1cb0);
      auVar1 = vpshufb_avx(auVar1,_UNK_005b2470);
      auVar1 = vpor_avx(auVar1,auVar2);
      auVar1 = vpinsrb_avx(auVar1,(uint)*(byte *)(param_2 + -3),9);
      auVar4 = vpmovzxbw_avx2(*(undefined1 (*) [16])(param_2 + -0xc + param_4));
      auVar1 = vpinsrb_avx(auVar1,(uint)*(byte *)(param_2 + -2),10);
      auVar1 = vpinsrb_avx(auVar1,(uint)*(byte *)(param_2 + -1),0xb);
      param_2 = param_2 + param_4;
      auVar5 = vpmovzxbw_avx2(auVar1);
      auVar4 = vpsubw_avx2(auVar5,auVar4);
      auVar4 = vpmaddwd_avx2(auVar4,auVar4);
      auVar1._0_4_ = auVar4._0_4_ + auVar4._16_4_;
      auVar1._4_4_ = auVar4._4_4_ + auVar4._20_4_;
      auVar1._8_4_ = auVar4._8_4_ + auVar4._24_4_;
      auVar1._12_4_ = auVar4._12_4_ + auVar4._28_4_;
      auVar3 = vpshufd_avx(auVar1,0xee);
      auVar2._0_4_ = auVar1._0_4_ + auVar3._0_4_;
      auVar2._4_4_ = auVar1._4_4_ + auVar3._4_4_;
      auVar2._8_4_ = auVar1._8_4_ + auVar3._8_4_;
      auVar2._12_4_ = auVar1._12_4_ + auVar3._12_4_;
      auVar1 = vpshufd_avx(auVar2,0x55);
      iVar6 = iVar6 + auVar2._0_4_ + auVar1._0_4_;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return iVar6;
}

