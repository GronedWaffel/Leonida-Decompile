/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void y210le_Y_c(ulong param_1,ulong param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  
  auVar3 = _UNK_005e3ea0;
  if ((int)param_5 < 1) {
    return;
  }
  uVar4 = (ulong)param_5;
  if (param_5 < 9) {
    uVar5 = 0;
  }
  else if (param_1 < (param_2 - 2) + uVar4 * 4 && param_2 < param_1 + uVar4 * 2) {
    uVar5 = 0;
  }
  else {
    if (param_5 < 0x41) {
      uVar7 = 0;
    }
    else {
      uVar6 = 0x40;
      if ((param_5 & 0x3f) != 0) {
        uVar6 = (ulong)(param_5 & 0x3f);
      }
      uVar7 = 0;
      uVar5 = uVar4 - uVar6;
      do {
        auVar12 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x20 + uVar7 * 4),auVar3);
        auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + uVar7 * 4),auVar3);
        auVar9 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x40 + uVar7 * 4),auVar3);
        auVar2 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0xe0 + uVar7 * 4),auVar3);
        auVar12 = vshufps_avx(auVar11,auVar12,0x88);
        auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x60 + uVar7 * 4),auVar3);
        auVar11 = vshufps_avx(auVar9,auVar11,0x88);
        auVar12 = vpermpd_avx2(auVar12,0xd8);
        auVar11 = vpermpd_avx2(auVar11,0xd8);
        auVar9 = vpsrlw_avx2(auVar12,6);
        auVar10 = vpsrlw_avx2(auVar11,6);
        auVar12 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0xa0 + uVar7 * 4),auVar3);
        auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x80 + uVar7 * 4),auVar3);
        auVar11 = vshufps_avx(auVar11,auVar12,0x88);
        auVar12 = *(undefined1 (*) [32])(param_2 + 0xc0 + uVar7 * 4);
        *(undefined1 (*) [32])(param_1 + uVar7 * 2) = auVar9;
        *(undefined1 (*) [32])(param_1 + 0x20 + uVar7 * 2) = auVar10;
        auVar11 = vpermpd_avx2(auVar11,0xd8);
        auVar11 = vpsrlw_avx2(auVar11,6);
        *(undefined1 (*) [32])(param_1 + 0x40 + uVar7 * 2) = auVar11;
        auVar12 = vpshufb_avx2(auVar12,auVar3);
        auVar12 = vshufps_avx(auVar12,auVar2,0x88);
        auVar12 = vpermpd_avx2(auVar12,0xd8);
        auVar12 = vpsrlw_avx2(auVar12,6);
        *(undefined1 (*) [32])(param_1 + 0x60 + uVar7 * 2) = auVar12;
        uVar7 = uVar7 + 0x40;
      } while (uVar5 != uVar7);
      uVar7 = uVar5;
      if ((uint)uVar6 < 9) goto code_r0x003eaab0;
    }
    uVar5 = 8;
    if ((param_5 & 7) != 0) {
      uVar5 = (ulong)(param_5 & 7);
    }
    uVar5 = uVar4 - uVar5;
    do {
      auVar8 = vpblendw_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(param_2 + 0x10 + uVar7 * 4)
                            ,0x55);
      auVar1 = vpblendw_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(param_2 + uVar7 * 4),0x55);
      auVar8 = vpackusdw_avx(auVar1,auVar8);
      auVar8 = vpsrlw_avx(auVar8,6);
      *(undefined1 (*) [16])(param_1 + uVar7 * 2) = auVar8;
      uVar7 = uVar7 + 8;
    } while (uVar5 != uVar7);
  }
code_r0x003eaab0:
  do {
    *(ushort *)(param_1 + uVar5 * 2) = *(ushort *)(param_2 + uVar5 * 4) >> 6;
    uVar5 = uVar5 + 1;
  } while (uVar4 != uVar5);
  return;
}

