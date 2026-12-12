/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void read_ayuv64le_Y_c(ulong param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5
                      )

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  
  if ((int)param_5 < 1) {
    return;
  }
  uVar3 = (ulong)param_5;
  if (param_5 < 5) {
    uVar4 = 0;
  }
  else if (param_1 < param_2 + -4 + uVar3 * 8 && param_2 + 2U < param_1 + uVar3 * 2) {
    uVar4 = 0;
  }
  else {
    if (param_5 < 0x11) {
      uVar6 = 0;
    }
    else {
      uVar5 = 0x10;
      if ((param_5 & 0xf) != 0) {
        uVar5 = (ulong)(param_5 & 0xf);
      }
      uVar6 = 0;
      uVar4 = uVar3 - uVar5;
      do {
        auVar7 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
        auVar8 = vpblendw_avx2(auVar7,*(undefined1 (*) [32])(param_2 + 0x22 + uVar6 * 8),0x11);
        auVar1 = vpackusdw_avx(auVar8._0_16_,auVar8._16_16_);
        auVar8 = vpblendw_avx2(auVar7,*(undefined1 (*) [32])(param_2 + 2 + uVar6 * 8),0x11);
        auVar2 = vpackusdw_avx(auVar8._0_16_,auVar8._16_16_);
        auVar1 = vpackusdw_avx(auVar2,auVar1);
        auVar8 = vpblendw_avx2(auVar7,*(undefined1 (*) [32])(param_2 + 0x62 + uVar6 * 8),0x11);
        auVar2 = vpackusdw_avx(auVar8._0_16_,auVar8._16_16_);
        auVar8 = vpblendw_avx2(auVar7,*(undefined1 (*) [32])(param_2 + 0x42 + uVar6 * 8),0x11);
        auVar2 = vpackusdw_avx(auVar2,auVar2);
        auVar7._16_16_ = ZEXT116(1) * auVar2;
        auVar7._0_16_ = ZEXT116(0) * auVar2;
        auVar2 = vpackusdw_avx(auVar8._0_16_,auVar8._16_16_);
        auVar2 = vpackusdw_avx(auVar2,auVar2);
        auVar8._16_16_ = ZEXT116(1) * auVar2;
        auVar8._0_16_ = ZEXT116(0) * auVar2;
        auVar8 = vpblendd_avx2(auVar8,auVar7,0xc0);
        auVar8 = vpblendd_avx2(ZEXT1632(auVar1),auVar8,0xf0);
        *(undefined1 (*) [32])(param_1 + uVar6 * 2) = auVar8;
        uVar6 = uVar6 + 0x10;
      } while (uVar4 != uVar6);
      uVar6 = uVar4;
      if ((uint)uVar5 < 5) goto code_r0x003e3f90;
    }
    uVar4 = 4;
    if ((param_5 & 3) != 0) {
      uVar4 = (ulong)(param_5 & 3);
    }
    uVar4 = uVar3 - uVar4;
    do {
      auVar1 = vpblendw_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(param_2 + 0x12 + uVar6 * 8)
                            ,0x11);
      auVar2 = vpblendw_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(param_2 + 2 + uVar6 * 8),
                            0x11);
      auVar1 = vpackusdw_avx(auVar2,auVar1);
      auVar1 = vpackusdw_avx(auVar1,auVar1);
      *(long *)(param_1 + uVar6 * 2) = auVar1._0_8_;
      uVar6 = uVar6 + 4;
    } while (uVar4 != uVar6);
  }
code_r0x003e3f90:
  do {
    *(undefined2 *)(param_1 + uVar4 * 2) = *(undefined2 *)(param_2 + 2 + uVar4 * 8);
    uVar4 = uVar4 + 1;
  } while (uVar3 != uVar4);
  return;
}

