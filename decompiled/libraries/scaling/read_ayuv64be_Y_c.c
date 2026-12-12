/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void read_ayuv64be_Y_c(ulong param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5
                      )

{
  undefined2 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  
  auVar6 = _UNK_005e23e0;
  if ((int)param_5 < 1) {
    return;
  }
  uVar7 = (ulong)param_5;
  if (param_5 < 5) {
    uVar8 = 0;
  }
  else if (param_1 < param_2 + -4 + uVar7 * 8 && param_2 + 2U < param_1 + uVar7 * 2) {
    uVar8 = 0;
  }
  else {
    if (param_5 < 0x11) {
      uVar10 = 0;
    }
    else {
      uVar9 = 0x10;
      if ((param_5 & 0xf) != 0) {
        uVar9 = (ulong)(param_5 & 0xf);
      }
      uVar10 = 0;
      uVar8 = uVar7 - uVar9;
      do {
        auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x22 + uVar10 * 8),auVar6);
        auVar12 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 2 + uVar10 * 8),auVar6);
        auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x42 + uVar10 * 8),auVar6);
        auVar4 = vpackusdw_avx(auVar11._0_16_,auVar11._16_16_);
        auVar2 = vpackusdw_avx(auVar12._0_16_,auVar12._16_16_);
        auVar4 = vpackusdw_avx(auVar2,auVar4);
        auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x62 + uVar10 * 8),auVar6);
        auVar2 = vpackusdw_avx(auVar5._0_16_,auVar5._16_16_);
        auVar2 = vpackusdw_avx(auVar2,auVar2);
        auVar3 = vpackusdw_avx(auVar11._0_16_,auVar11._16_16_);
        auVar12._16_16_ = ZEXT116(0) * auVar6._16_16_ | ZEXT116(1) * auVar2;
        auVar12._0_16_ = ZEXT116(0) * auVar2 | ZEXT116(1) * auVar6._0_16_;
        auVar2 = vpackusdw_avx(auVar3,auVar3);
        auVar11._16_16_ = ZEXT116(0) * auVar6._16_16_ | ZEXT116(1) * auVar2;
        auVar11._0_16_ = ZEXT116(0) * auVar2 | ZEXT116(1) * auVar6._0_16_;
        auVar11 = vpblendd_avx2(auVar12,auVar11,0xc0);
        auVar11 = vpblendd_avx2(ZEXT1632(auVar4),auVar11,0xf0);
        *(undefined1 (*) [32])(param_1 + uVar10 * 2) = auVar11;
        uVar10 = uVar10 + 0x10;
      } while (uVar8 != uVar10);
      uVar10 = uVar8;
      if ((uint)uVar9 < 5) goto code_r0x003e4110;
    }
    auVar6 = _UNK_005e23e0;
    uVar8 = 4;
    if ((param_5 & 3) != 0) {
      uVar8 = (ulong)(param_5 & 3);
    }
    uVar8 = uVar7 - uVar8;
    do {
      auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 2 + uVar10 * 8),auVar6);
      auVar4 = vpackusdw_avx(auVar11._0_16_,auVar11._16_16_);
      auVar4 = vpackusdw_avx(auVar4,auVar4);
      *(long *)(param_1 + uVar10 * 2) = auVar4._0_8_;
      uVar10 = uVar10 + 4;
    } while (uVar8 != uVar10);
  }
code_r0x003e4110:
  do {
    uVar1 = swap_bytes(*(undefined2 *)(param_2 + 2 + uVar8 * 8));
    *(undefined2 *)(param_1 + uVar8 * 2) = uVar1;
    uVar8 = uVar8 + 1;
  } while (uVar7 != uVar8);
  return;
}

