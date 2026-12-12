/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int vsse_intra8_c(undefined8 param_1,ulong *param_2,undefined8 param_3,long param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  undefined1 auVar5 [64];
  undefined1 auVar6 [16];
  
  iVar4 = 0;
  if (1 < param_5) {
    auVar5 = ZEXT864(*param_2);
    param_5 = param_5 + -1;
    iVar4 = 0;
    do {
      param_2 = (ulong *)((long)param_2 + param_4);
      auVar1 = vpmovzxbw_avx(auVar5._0_16_);
      auVar6._8_8_ = 0;
      auVar6._0_8_ = *param_2;
      auVar2 = vpmovzxbw_avx(auVar6);
      auVar1 = vpsubw_avx(auVar1,auVar2);
      auVar2 = vpmaddwd_avx(auVar1,auVar1);
      auVar3 = vpshufd_avx(auVar2,0xee);
      auVar1._0_4_ = auVar2._0_4_ + auVar3._0_4_;
      auVar1._4_4_ = auVar2._4_4_ + auVar3._4_4_;
      auVar1._8_4_ = auVar2._8_4_ + auVar3._8_4_;
      auVar1._12_4_ = auVar2._12_4_ + auVar3._12_4_;
      auVar2 = vpshufd_avx(auVar1,0x55);
      auVar5 = ZEXT1664(auVar6);
      iVar4 = iVar4 + auVar1._0_4_ + auVar2._0_4_;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return iVar4;
}

