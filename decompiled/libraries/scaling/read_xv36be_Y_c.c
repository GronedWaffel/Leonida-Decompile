/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void read_xv36be_Y_c(ulong param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  ulong uVar5;
  ulong uVar6;
  ushort uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  
  auVar4 = _UNK_005e23e0;
  if ((int)param_5 < 1) {
    return;
  }
  uVar5 = (ulong)param_5;
  if (param_5 < 5) {
    uVar6 = 0;
  }
  else if (param_1 < param_2 + -4 + uVar5 * 8 && param_2 + 2U < param_1 + uVar5 * 2) {
    uVar6 = 0;
  }
  else {
    if (param_5 < 0x11) {
      uVar9 = 0;
    }
    else {
      uVar8 = 0x10;
      if ((param_5 & 0xf) != 0) {
        uVar8 = (ulong)(param_5 & 0xf);
      }
      uVar9 = 0;
      uVar6 = uVar5 - uVar8;
      do {
        auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x22 + uVar9 * 8),auVar4);
        auVar12 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 2 + uVar9 * 8),auVar4);
        auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x42 + uVar9 * 8),auVar4);
        auVar10 = vpackusdw_avx(auVar11._0_16_,auVar11._16_16_);
        auVar1 = vpackusdw_avx(auVar12._0_16_,auVar12._16_16_);
        auVar10 = vpackusdw_avx(auVar1,auVar10);
        auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x62 + uVar9 * 8),auVar4);
        auVar1 = vpackusdw_avx(auVar3._0_16_,auVar3._16_16_);
        auVar1 = vpackusdw_avx(auVar1,auVar1);
        auVar2 = vpackusdw_avx(auVar11._0_16_,auVar11._16_16_);
        auVar12._16_16_ = ZEXT116(0) * auVar4._16_16_ | ZEXT116(1) * auVar1;
        auVar12._0_16_ = ZEXT116(0) * auVar1 | ZEXT116(1) * auVar4._0_16_;
        auVar1 = vpackusdw_avx(auVar2,auVar2);
        auVar11._16_16_ = ZEXT116(0) * auVar4._16_16_ | ZEXT116(1) * auVar1;
        auVar11._0_16_ = ZEXT116(0) * auVar1 | ZEXT116(1) * auVar4._0_16_;
        auVar11 = vpblendd_avx2(auVar12,auVar11,0xc0);
        auVar11 = vpblendd_avx2(ZEXT1632(auVar10),auVar11,0xf0);
        auVar11 = vpsrlw_avx2(auVar11,4);
        *(undefined1 (*) [32])(param_1 + uVar9 * 2) = auVar11;
        uVar9 = uVar9 + 0x10;
      } while (uVar6 != uVar9);
      uVar9 = uVar6;
      if ((uint)uVar8 < 5) goto code_r0x003e4400;
    }
    auVar4 = _UNK_005e23e0;
    uVar6 = 4;
    if ((param_5 & 3) != 0) {
      uVar6 = (ulong)(param_5 & 3);
    }
    uVar6 = uVar5 - uVar6;
    do {
      auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 2 + uVar9 * 8),auVar4);
      auVar10 = vpackusdw_avx(auVar11._0_16_,auVar11._16_16_);
      auVar10 = vpackusdw_avx(auVar10,auVar10);
      auVar10 = vpsrlw_avx(auVar10,4);
      *(long *)(param_1 + uVar9 * 2) = auVar10._0_8_;
      uVar9 = uVar9 + 4;
    } while (uVar6 != uVar9);
  }
code_r0x003e4400:
  do {
    uVar7 = swap_bytes(*(undefined2 *)(param_2 + 2 + uVar6 * 8));
    *(ushort *)(param_1 + uVar6 * 2) = uVar7 >> 4;
    uVar6 = uVar6 + 1;
  } while (uVar5 != uVar6);
  return;
}

