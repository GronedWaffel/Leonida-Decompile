/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void read_xv36le_Y_c(ulong param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [32];
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  
  if ((int)param_5 < 1) {
    return;
  }
  uVar2 = (ulong)param_5;
  if (param_5 < 5) {
    uVar3 = 0;
  }
  else if (param_1 < param_2 + -4 + uVar2 * 8 && param_2 + 2U < param_1 + uVar2 * 2) {
    uVar3 = 0;
  }
  else {
    if (param_5 < 0x11) {
      uVar5 = 0;
    }
    else {
      uVar4 = 0x10;
      if ((param_5 & 0xf) != 0) {
        uVar4 = (ulong)(param_5 & 0xf);
      }
      uVar5 = 0;
      uVar3 = uVar2 - uVar4;
      do {
        auVar6 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
        auVar8 = vpblendw_avx2(auVar6,*(undefined1 (*) [32])(param_2 + 0x22 + uVar5 * 8),0x11);
        auVar7 = vpackusdw_avx(auVar8._0_16_,auVar8._16_16_);
        auVar8 = vpblendw_avx2(auVar6,*(undefined1 (*) [32])(param_2 + 2 + uVar5 * 8),0x11);
        auVar1 = vpackusdw_avx(auVar8._0_16_,auVar8._16_16_);
        auVar7 = vpackusdw_avx(auVar1,auVar7);
        auVar8 = vpblendw_avx2(auVar6,*(undefined1 (*) [32])(param_2 + 0x62 + uVar5 * 8),0x11);
        auVar1 = vpackusdw_avx(auVar8._0_16_,auVar8._16_16_);
        auVar8 = vpblendw_avx2(auVar6,*(undefined1 (*) [32])(param_2 + 0x42 + uVar5 * 8),0x11);
        auVar1 = vpackusdw_avx(auVar1,auVar1);
        auVar6._16_16_ = ZEXT116(1) * auVar1;
        auVar6._0_16_ = ZEXT116(0) * auVar1;
        auVar1 = vpackusdw_avx(auVar8._0_16_,auVar8._16_16_);
        auVar1 = vpackusdw_avx(auVar1,auVar1);
        auVar8._16_16_ = ZEXT116(1) * auVar1;
        auVar8._0_16_ = ZEXT116(0) * auVar1;
        auVar8 = vpblendd_avx2(auVar8,auVar6,0xc0);
        auVar8 = vpblendd_avx2(ZEXT1632(auVar7),auVar8,0xf0);
        auVar8 = vpsrlw_avx2(auVar8,4);
        *(undefined1 (*) [32])(param_1 + uVar5 * 2) = auVar8;
        uVar5 = uVar5 + 0x10;
      } while (uVar3 != uVar5);
      uVar5 = uVar3;
      if ((uint)uVar4 < 5) goto code_r0x003e4280;
    }
    uVar3 = 4;
    if ((param_5 & 3) != 0) {
      uVar3 = (ulong)(param_5 & 3);
    }
    uVar3 = uVar2 - uVar3;
    do {
      auVar7 = vpblendw_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(param_2 + 0x12 + uVar5 * 8)
                            ,0x11);
      auVar1 = vpblendw_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(param_2 + 2 + uVar5 * 8),
                            0x11);
      auVar7 = vpackusdw_avx(auVar1,auVar7);
      auVar7 = vpackusdw_avx(auVar7,auVar7);
      auVar7 = vpsrlw_avx(auVar7,4);
      *(long *)(param_1 + uVar5 * 2) = auVar7._0_8_;
      uVar5 = uVar5 + 4;
    } while (uVar3 != uVar5);
  }
code_r0x003e4280:
  do {
    *(ushort *)(param_1 + uVar3 * 2) = *(ushort *)(param_2 + 2 + uVar3 * 8) >> 4;
    uVar3 = uVar3 + 1;
  } while (uVar2 != uVar3);
  return;
}

