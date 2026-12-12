/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4 dct_max8x8_c(long param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  
  (**(code **)(param_1 + 0x1200))(auStack_98);
  (**(code **)(param_1 + 0x1188))(auStack_98);
  auVar1 = vpabsw_avx(auStack_98);
  auVar2 = vpabsw_avx(auStack_58);
  auVar3 = vpabsw_avx(auStack_88);
  auVar4 = vpabsw_avx(auStack_48);
  auVar5 = vpabsw_avx(auStack_78);
  auVar6 = vpabsw_avx(auStack_68);
  auVar1 = vpmaxuw_avx(auVar1,auVar2);
  auVar2 = vpmaxuw_avx(auVar3,auVar4);
  auVar2 = vpmaxuw_avx(auVar1,auVar2);
  auVar1 = vpabsw_avx(auStack_38);
  auVar3 = vpmaxuw_avx(auVar5,auVar1);
  auVar1 = vpabsw_avx(auStack_28);
  auVar1 = vpmaxuw_avx(auVar6,auVar1);
  auVar1 = vpmaxuw_avx(auVar3,auVar1);
  auVar1 = vpmaxuw_avx(auVar2,auVar1);
  auVar7 = vpmovzxwd_avx2(auVar1);
  auVar1 = vpmaxud_avx(auVar7._0_16_,auVar7._16_16_);
  auVar2 = vpshufd_avx(auVar1,0xee);
  auVar1 = vpmaxud_avx(auVar1,auVar2);
  auVar2 = vpshufd_avx(auVar1,0x55);
  auVar1 = vpmaxud_avx(auVar1,auVar2);
  return auVar1._0_4_;
}

