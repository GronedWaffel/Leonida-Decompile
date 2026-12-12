/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void weight_h264_pixels4_10_c
               (ulong *param_1,long param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  iVar3 = 1 << (param_4 - 1U & 0x1f);
  if (param_4 == 0) {
    iVar3 = 0;
  }
  if (0 < param_3) {
    auVar6._4_4_ = _UNK_005e4c5c;
    auVar6._0_4_ = _UNK_005e4c5c;
    auVar6._8_4_ = _UNK_005e4c5c;
    auVar6._12_4_ = _UNK_005e4c5c;
    iVar3 = (param_6 << (param_4 + 2U & 0x1f)) + iVar3;
    auVar4._4_4_ = param_5;
    auVar4._0_4_ = param_5;
    auVar4._8_4_ = param_5;
    auVar4._12_4_ = param_5;
    auVar5._4_4_ = param_4;
    auVar5._0_4_ = param_4;
    auVar5._8_4_ = param_4;
    auVar5._12_4_ = param_4;
    do {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = *param_1;
      auVar1 = vpmovzxwd_avx(auVar1);
      auVar1 = vpmulld_avx(auVar4,auVar1);
      auVar2._0_4_ = auVar1._0_4_ + iVar3;
      auVar2._4_4_ = auVar1._4_4_ + iVar3;
      auVar2._8_4_ = auVar1._8_4_ + iVar3;
      auVar2._12_4_ = auVar1._12_4_ + iVar3;
      auVar1 = vpsravd_avx2(auVar2,auVar5);
      auVar1 = vpmaxsd_avx(auVar1,(undefined1  [16])0x0);
      auVar1 = vpminsd_avx(auVar1,auVar6);
      auVar1 = vpackusdw_avx(auVar1,auVar1);
      *param_1 = auVar1._0_8_;
      param_1 = (ulong *)((long)param_1 + (param_2 >> 1) * 2);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

