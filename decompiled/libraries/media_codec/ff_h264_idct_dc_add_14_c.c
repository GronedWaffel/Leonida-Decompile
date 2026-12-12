/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_h264_idct_dc_add_14_c(ulong *param_1,int *param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int iVar9;
  undefined1 auVar10 [16];
  
  iVar9 = *param_2;
  *param_2 = 0;
  auVar10._4_4_ = _UNK_005e4d54;
  auVar10._0_4_ = _UNK_005e4d54;
  auVar10._8_4_ = _UNK_005e4d54;
  auVar10._12_4_ = _UNK_005e4d54;
  param_3 = param_3 & 0xfffffffffffffffe;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *param_1;
  auVar1 = vpmovzxwd_avx(auVar1);
  iVar9 = iVar9 + 0x20 >> 6;
  auVar5._0_4_ = iVar9 + auVar1._0_4_;
  auVar5._4_4_ = iVar9 + auVar1._4_4_;
  auVar5._8_4_ = iVar9 + auVar1._8_4_;
  auVar5._12_4_ = iVar9 + auVar1._12_4_;
  auVar1 = vpmaxsd_avx(auVar5,(undefined1  [16])0x0);
  auVar1 = vpminsd_avx(auVar1,auVar10);
  auVar1 = vpackusdw_avx(auVar1,auVar1);
  *param_1 = auVar1._0_8_;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = *(ulong *)((long)param_1 + param_3);
  auVar1 = vpmovzxwd_avx(auVar2);
  auVar6._0_4_ = iVar9 + auVar1._0_4_;
  auVar6._4_4_ = iVar9 + auVar1._4_4_;
  auVar6._8_4_ = iVar9 + auVar1._8_4_;
  auVar6._12_4_ = iVar9 + auVar1._12_4_;
  auVar1 = vpmaxsd_avx(auVar6,(undefined1  [16])0x0);
  auVar1 = vpminsd_avx(auVar1,auVar10);
  auVar1 = vpackusdw_avx(auVar1,auVar1);
  *(long *)((long)param_1 + param_3) = auVar1._0_8_;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = *(ulong *)((long)param_1 + param_3 * 2);
  auVar1 = vpmovzxwd_avx(auVar3);
  auVar7._0_4_ = iVar9 + auVar1._0_4_;
  auVar7._4_4_ = iVar9 + auVar1._4_4_;
  auVar7._8_4_ = iVar9 + auVar1._8_4_;
  auVar7._12_4_ = iVar9 + auVar1._12_4_;
  auVar1 = vpmaxsd_avx(auVar7,(undefined1  [16])0x0);
  auVar1 = vpminsd_avx(auVar1,auVar10);
  auVar1 = vpackusdw_avx(auVar1,auVar1);
  *(long *)((long)param_1 + param_3 * 2) = auVar1._0_8_;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = *(ulong *)((long)param_1 + param_3 * 3);
  auVar1 = vpmovzxwd_avx(auVar4);
  auVar8._0_4_ = iVar9 + auVar1._0_4_;
  auVar8._4_4_ = iVar9 + auVar1._4_4_;
  auVar8._8_4_ = iVar9 + auVar1._8_4_;
  auVar8._12_4_ = iVar9 + auVar1._12_4_;
  auVar1 = vpmaxsd_avx(auVar8,(undefined1  [16])0x0);
  auVar1 = vpminsd_avx(auVar1,auVar10);
  auVar1 = vpackusdw_avx(auVar1,auVar1);
  *(long *)((long)param_1 + param_3 * 3) = auVar1._0_8_;
  return;
}

