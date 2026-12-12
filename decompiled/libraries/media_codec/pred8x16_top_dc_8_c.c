/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pred8x16_top_dc_8_c(undefined8 *param_1,long param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  auVar4._8_8_ = 0;
  auVar4._0_8_ = *(ulong *)((long)param_1 - param_2);
  auVar1 = vpand_avx(auVar4,_UNK_005b11d0);
  auVar4 = vpshufb_avx(auVar4,_UNK_005b0850);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = *(ulong *)((long)param_1 - param_2);
  auVar2 = vpshufb_avx(auVar5,_UNK_005b0fa0);
  auVar5 = vpsrld_avx(auVar5,0x18);
  auVar7._4_4_ = _UNK_005e47e8;
  auVar7._0_4_ = _UNK_005e47e8;
  auVar7._8_4_ = _UNK_005e47e8;
  auVar7._12_4_ = _UNK_005e47e8;
  auVar6._0_4_ = auVar1._0_4_ + auVar4._0_4_ + auVar2._0_4_ + auVar5._0_4_ + _UNK_005e4a14;
  auVar6._4_4_ = auVar1._4_4_ + auVar4._4_4_ + auVar2._4_4_ + auVar5._4_4_ + _UNK_005e4a14;
  auVar6._8_4_ = auVar1._8_4_ + auVar4._8_4_ + auVar2._8_4_ + auVar5._8_4_ + _UNK_005e4a14;
  auVar6._12_4_ = auVar1._12_4_ + auVar4._12_4_ + auVar2._12_4_ + auVar5._12_4_ + _UNK_005e4a14;
  auVar6 = vpsrld_avx(auVar6,2);
  auVar6 = vpmulld_avx(auVar6,auVar7);
  uVar3 = auVar6._0_8_;
  *param_1 = uVar3;
  *(undefined8 *)((long)param_1 + param_2) = uVar3;
  *(undefined8 *)((long)param_1 + param_2 * 2) = uVar3;
  *(undefined8 *)((long)param_1 + param_2 * 3) = uVar3;
  *(undefined8 *)((long)param_1 + param_2 * 4) = uVar3;
  *(undefined8 *)((long)param_1 + param_2 * 5) = uVar3;
  *(undefined8 *)((long)param_1 + param_2 * 6) = uVar3;
  *(undefined8 *)((long)param_1 + param_2 * 7) = uVar3;
  param_1[param_2] = uVar3;
  *(undefined8 *)((long)param_1 + param_2 * 9) = uVar3;
  *(undefined8 *)((long)param_1 + param_2 * 10) = uVar3;
  *(undefined8 *)((long)param_1 + param_2 * 0xb) = uVar3;
  *(undefined8 *)((long)param_1 + param_2 * 0xc) = uVar3;
  *(undefined8 *)((long)param_1 + param_2 * 0xd) = uVar3;
  *(undefined8 *)((long)param_1 + param_2 * 0xe) = uVar3;
  *(undefined8 *)((long)param_1 + param_2 * 0xf) = uVar3;
  return;
}

