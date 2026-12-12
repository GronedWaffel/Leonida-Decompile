/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ff_get_cpu_flags_x86(void)

{
  undefined1 auVar1 [16];
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined4 uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  int aiStack_38 [3];
  undefined1 auStack_2c [4];
  
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_54 = 0;
  aiStack_38[1] = 0;
  uVar2 = 0;
  ff_cpu_cpuid(0,&iStack_44,&uStack_40,aiStack_38,(long)&uStack_40 + 4);
  uVar5 = 0;
  uVar4 = 0;
  if (0 < iStack_44) {
    ff_cpu_cpuid(1,&uStack_50,&uStack_58,&uStack_5c,&uStack_48);
    uVar2 = uStack_48 >> 0x17 & 1 | uStack_48 >> 3 & 0x1000;
    uVar4 = ((uStack_48 & 0x2000000) >> 0x18) + 8 + uVar2;
    if ((uStack_48 & 0x2000000) == 0) {
      uVar4 = uVar2;
    }
    uVar4 = uStack_5c >> 0xb & 0x300 |
            uStack_5c >> 2 & 0x80 |
            (uStack_5c & 2) << 0x15 | (uStack_5c & 1) << 6 | uStack_48 >> 0x16 & 0x10 |
            uStack_5c >> 6 & 0x80000 | uVar4;
    if (((~uStack_5c & 0x18000000) == 0) &&
       (ff_cpu_xgetbv(0,&uStack_54,aiStack_38 + 1), (~uStack_54 & 6) == 0)) {
      uVar4 = (uint)((uStack_5c._1_1_ & 0x10) >> 4) << 0x10 | uVar4 | 0x4000;
    }
    uVar5 = (uStack_50 >> 8 & 0xf) + (uStack_50 >> 0x14 & 0xff);
    uVar2 = uStack_50 >> 4 & 0xf | uStack_50 >> 0xc & 0xf0;
    if (6 < iStack_44) {
      ff_cpu_cpuid(7,&uStack_50,&uStack_58,&uStack_5c,auStack_2c);
      uVar3 = uVar4 * 2 & uStack_58 << 10 & 0x8000 | uVar4;
      uVar4 = uVar3;
      if (((((~uStack_58 & 0xd0030000) == 0 && (~uStack_54 & 0xe0) == 0) && (short)uVar3 < 0) &&
          (uVar4 = uVar3 | 0x100000, (~uStack_58 & 0xd0200000) == 0)) &&
         (uVar4 = uVar3 | 0x300000, (~uStack_5c & 0x5f42) != 0)) {
        uVar4 = uVar3 | 0x100000;
      }
      if ((uStack_58 & 8) != 0) {
        uVar4 = uStack_58 << 10 & 0x40000 | uVar4 | 0x20000;
      }
    }
  }
  ff_cpu_cpuid(0x80000000,aiStack_38 + 2,&uStack_58,&uStack_5c,auStack_2c);
  if (0x80000000 < (uint)aiStack_38[2]) {
    ff_cpu_cpuid(0x80000001,&uStack_50,&uStack_58,&uStack_5c,&uStack_4c);
    auVar6._4_4_ = uStack_4c;
    auVar6._0_4_ = uStack_4c;
    auVar6._8_4_ = uStack_4c;
    auVar6._12_4_ = uStack_4c;
    auVar6 = vpsrlvd_avx2(auVar6,_UNK_005b2080);
    auVar6 = vpand_avx(auVar6,_UNK_005b0b50);
    auVar1 = vpshufd_avx(auVar6,0xee);
    auVar6 = vpor_avx(auVar6,auVar1);
    auVar1 = vpshufd_avx(auVar6,0x55);
    auVar6 = vpor_avx(auVar6,auVar1);
    uVar3 = auVar6._0_4_ | uVar4;
    if (aiStack_38[0] == 0x444d4163 && uStack_40 == 0x69746e6568747541) {
      if ((uVar4 & 0x10) != 0) {
        uVar3 = uVar3 | (~uStack_5c & 0x40) << 0x18;
      }
      uVar4 = uVar3 | 0x8000000;
      if ((uVar3 & 0x4000) == 0) {
        uVar4 = uVar3;
      }
      if (uVar5 - 0x17 < 0xfffffffe) {
        uVar4 = uVar3;
      }
      uVar3 = uVar4 | 0x2000000;
      if (-1 < (short)uVar4) {
        uVar3 = uVar4;
      }
      if (0x19 < uVar5) {
        uVar3 = uVar4;
      }
    }
    uVar4 = uVar3;
    if ((uVar4 & 0x4000) != 0) {
      uVar4 = uStack_5c >> 5 & 0x800 | uStack_5c >> 1 & 0x400 | uVar4;
    }
  }
  if (aiStack_38[0] == 0x6c65746e && uStack_40 == 0x49656e69756e6547) {
    if (((uVar5 == 6) && (uVar2 < 0xf)) && ((0x6200U >> (uVar2 & 0x1f) & 1) != 0)) {
      uVar3 = uVar4 ^ 0x40000010;
      if ((uVar4 & 0x10) == 0) {
        uVar3 = uVar4;
      }
      uVar4 = uVar3 ^ 0x20000040;
      if ((uVar3 & 0x40) == 0) {
        uVar4 = uVar3;
      }
    }
    uVar3 = uVar4 | 0x10000000;
    if (uVar2 != 0x1c || (uVar5 ^ 6) != 0) {
      uVar3 = uVar4;
    }
    if ((char)uVar3 < '\0') {
      uVar4 = uVar3 | 0x4000000;
      if (0x16 < uVar2) {
        uVar4 = uVar3;
      }
      if ((uVar5 ^ 6) == 0 && (uVar3 & 0x100) == 0) {
        uVar3 = uVar4;
      }
    }
    uVar4 = uVar3 | 0x2000000;
    if (0x8e < uVar2) {
      uVar4 = uVar3;
    }
    if (-1 < (short)uVar3) {
      uVar4 = uVar3;
    }
    if (uVar5 != 6) {
      uVar4 = uVar3;
    }
  }
  return uVar4;
}

