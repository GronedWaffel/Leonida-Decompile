/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void read_ya16le_alpha_c(ulong param_1,long param_2,undefined8 param_3,undefined8 param_4,
                        uint param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  auVar8 = _UNK_005e3ea0;
  if ((int)param_5 < 1) {
    return;
  }
  uVar9 = (ulong)param_5;
  if (param_5 < 9) {
    uVar10 = 0;
  }
  else if (param_1 < param_2 + uVar9 * 4 && param_2 + 2U < param_1 + uVar9 * 2) {
    uVar10 = 0;
  }
  else {
    if (param_5 < 0x41) {
      uVar12 = 0;
    }
    else {
      uVar11 = 0x40;
      if ((param_5 & 0x3f) != 0) {
        uVar11 = (ulong)(param_5 & 0x3f);
      }
      uVar12 = 0;
      uVar10 = uVar9 - uVar11;
      do {
        auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x22 + uVar12 * 4),auVar8);
        auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 2 + uVar12 * 4),auVar8);
        auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x42 + uVar12 * 4),auVar8);
        auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0xe2 + uVar12 * 4),auVar8);
        auVar3 = vshufps_avx(auVar4,auVar3,0x88);
        auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x62 + uVar12 * 4),auVar8);
        auVar4 = vshufps_avx(auVar5,auVar4,0x88);
        auVar5 = vpermpd_avx2(auVar3,0xd8);
        auVar7 = vpermpd_avx2(auVar4,0xd8);
        auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0xa2 + uVar12 * 4),auVar8);
        auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x82 + uVar12 * 4),auVar8);
        auVar4 = vshufps_avx(auVar4,auVar3,0x88);
        auVar3 = *(undefined1 (*) [32])(param_2 + 0xc2 + uVar12 * 4);
        *(undefined1 (*) [32])(param_1 + uVar12 * 2) = auVar5;
        *(undefined1 (*) [32])(param_1 + 0x20 + uVar12 * 2) = auVar7;
        auVar4 = vpermpd_avx2(auVar4,0xd8);
        *(undefined1 (*) [32])(param_1 + 0x40 + uVar12 * 2) = auVar4;
        auVar3 = vpshufb_avx2(auVar3,auVar8);
        auVar3 = vshufps_avx(auVar3,auVar6,0x88);
        auVar3 = vpermpd_avx2(auVar3,0xd8);
        *(undefined1 (*) [32])(param_1 + 0x60 + uVar12 * 2) = auVar3;
        uVar12 = uVar12 + 0x40;
      } while (uVar10 != uVar12);
      uVar12 = uVar10;
      if ((uint)uVar11 < 9) goto code_r0x003eda30;
    }
    uVar10 = 8;
    if ((param_5 & 7) != 0) {
      uVar10 = (ulong)(param_5 & 7);
    }
    uVar10 = uVar9 - uVar10;
    do {
      auVar1 = vpblendw_avx((undefined1  [16])0x0,
                            *(undefined1 (*) [16])(param_2 + 0x12 + uVar12 * 4),0x55);
      auVar2 = vpblendw_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(param_2 + 2 + uVar12 * 4),
                            0x55);
      auVar1 = vpackusdw_avx(auVar2,auVar1);
      *(undefined1 (*) [16])(param_1 + uVar12 * 2) = auVar1;
      uVar12 = uVar12 + 8;
    } while (uVar10 != uVar12);
  }
code_r0x003eda30:
  do {
    *(undefined2 *)(param_1 + uVar10 * 2) = *(undefined2 *)(param_2 + 2 + uVar10 * 4);
    uVar10 = uVar10 + 1;
  } while (uVar9 != uVar10);
  return;
}

