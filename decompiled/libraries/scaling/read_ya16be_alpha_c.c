/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void read_ya16be_alpha_c(ulong param_1,long param_2,undefined8 param_3,undefined8 param_4,
                        uint param_5)

{
  undefined2 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  
  auVar9 = _UNK_005e2ba0;
  if ((int)param_5 < 1) {
    return;
  }
  uVar10 = (ulong)param_5;
  if (param_5 < 9) {
    uVar11 = 0;
  }
  else if (param_1 < param_2 + uVar10 * 4 && param_2 + 2U < param_1 + uVar10 * 2) {
    uVar11 = 0;
  }
  else {
    if (param_5 < 0x41) {
      uVar13 = 0;
    }
    else {
      uVar12 = 0x40;
      if ((param_5 & 0x3f) != 0) {
        uVar12 = (ulong)(param_5 & 0x3f);
      }
      uVar13 = 0;
      uVar11 = uVar10 - uVar12;
      do {
        auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x22 + uVar13 * 4),auVar9);
        auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 2 + uVar13 * 4),auVar9);
        auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x42 + uVar13 * 4),auVar9);
        auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0xe2 + uVar13 * 4),auVar9);
        auVar7 = vshufps_avx(auVar4,auVar7,0x88);
        auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x62 + uVar13 * 4),auVar9);
        auVar4 = vshufps_avx(auVar5,auVar4,0x88);
        auVar5 = vpermpd_avx2(auVar7,0xd8);
        auVar8 = vpermpd_avx2(auVar4,0xd8);
        auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0xa2 + uVar13 * 4),auVar9);
        auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x82 + uVar13 * 4),auVar9);
        auVar4 = vshufps_avx(auVar4,auVar7,0x88);
        auVar7 = *(undefined1 (*) [32])(param_2 + 0xc2 + uVar13 * 4);
        *(undefined1 (*) [32])(param_1 + uVar13 * 2) = auVar5;
        *(undefined1 (*) [32])(param_1 + 0x20 + uVar13 * 2) = auVar8;
        auVar4 = vpermpd_avx2(auVar4,0xd8);
        *(undefined1 (*) [32])(param_1 + 0x40 + uVar13 * 2) = auVar4;
        auVar7 = vpshufb_avx2(auVar7,auVar9);
        auVar7 = vshufps_avx(auVar7,auVar6,0x88);
        auVar7 = vpermpd_avx2(auVar7,0xd8);
        *(undefined1 (*) [32])(param_1 + 0x60 + uVar13 * 2) = auVar7;
        uVar13 = uVar13 + 0x40;
      } while (uVar11 != uVar13);
      uVar13 = uVar11;
      if ((uint)uVar12 < 9) goto code_r0x003edbe0;
    }
    auVar9 = _UNK_005e2040;
    auVar14._0_12_ = ZEXT812(0);
    auVar14._12_4_ = 0;
    uVar11 = 8;
    if ((param_5 & 7) != 0) {
      uVar11 = (ulong)(param_5 & 7);
    }
    uVar11 = uVar10 - uVar11;
    do {
      auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 2 + uVar13 * 4),auVar9);
      auVar2 = vpblendw_avx(auVar7._0_16_,auVar14,0xaa);
      auVar3 = vpblendw_avx(auVar7._16_16_,auVar14,0xaa);
      auVar2 = vpackusdw_avx(auVar2,auVar3);
      *(undefined1 (*) [16])(param_1 + uVar13 * 2) = auVar2;
      uVar13 = uVar13 + 8;
    } while (uVar11 != uVar13);
  }
code_r0x003edbe0:
  do {
    uVar1 = swap_bytes(*(undefined2 *)(param_2 + 2 + uVar11 * 4));
    *(undefined2 *)(param_1 + uVar11 * 2) = uVar1;
    uVar11 = uVar11 + 1;
  } while (uVar10 != uVar11);
  return;
}

