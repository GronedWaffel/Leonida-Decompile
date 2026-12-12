/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void read_v30xle_Y_c(ulong param_1,ulong param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ulong uVar4;
  undefined1 auVar5 [32];
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  
  auVar5 = _UNK_005e35a0;
  auVar3 = _UNK_005b15f0;
  if ((int)param_5 < 1) {
    return;
  }
  uVar6 = (ulong)param_5;
  if ((param_5 < 4) || (param_1 < param_2 + uVar6 * 4 && param_2 < param_1 + uVar6 * 2)) {
    uVar7 = 0;
  }
  else {
    if (param_5 < 0x20) {
      uVar8 = 0;
    }
    else {
      uVar7 = 0;
      uVar8 = (ulong)(param_5 & 0x7fffffe0);
      do {
        auVar11 = vpsrld_avx2(*(undefined1 (*) [32])(param_2 + uVar7 * 2),0xc);
        auVar12 = vpsrld_avx2(*(undefined1 (*) [32])(param_2 + 0x20 + uVar7 * 2),0xc);
        auVar13 = vpsrld_avx2(*(undefined1 (*) [32])(param_2 + 0x40 + uVar7 * 2),0xc);
        auVar14 = vpsrld_avx2(*(undefined1 (*) [32])(param_2 + 0x60 + uVar7 * 2),0xc);
        auVar11 = vpshufb_avx2(auVar11,auVar5);
        auVar12 = vpshufb_avx2(auVar12,auVar5);
        auVar13 = vpshufb_avx2(auVar13,auVar5);
        auVar14 = vpshufb_avx2(auVar14,auVar5);
        auVar11 = vpermq_avx2(auVar11,0xe8);
        auVar12 = vpermq_avx2(auVar12,0xe8);
        auVar13 = vpermq_avx2(auVar13,0xe8);
        auVar14 = vpermq_avx2(auVar14,0xe8);
        auVar9 = vpand_avx(auVar11._0_16_,auVar3);
        auVar10 = vpand_avx(auVar12._0_16_,auVar3);
        auVar1 = vpand_avx(auVar13._0_16_,auVar3);
        auVar2 = vpand_avx(auVar14._0_16_,auVar3);
        *(undefined1 (*) [16])(param_1 + uVar7) = auVar9;
        *(undefined1 (*) [16])(param_1 + 0x10 + uVar7) = auVar10;
        *(undefined1 (*) [16])(param_1 + 0x20 + uVar7) = auVar1;
        *(undefined1 (*) [16])(param_1 + 0x30 + uVar7) = auVar2;
        uVar7 = uVar7 + 0x40;
      } while ((param_5 >> 5) << 6 != uVar7);
      if ((param_5 & 0x7fffffe0) == param_5) {
        return;
      }
      uVar7 = uVar8;
      if ((param_5 & 0x1c) == 0) goto code_r0x003e3bb0;
    }
    uVar4 = _UNK_005b1c50;
    auVar3 = _UNK_005b0320;
    uVar7 = (ulong)(param_5 & 0x7ffffffc);
    do {
      auVar10 = vpsrld_avx(*(undefined1 (*) [16])(param_2 + uVar8 * 4),0xc);
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar4;
      auVar9 = vpshufb_avx(auVar10,auVar9);
      auVar9 = vpand_avx(auVar9,auVar3);
      *(long *)(param_1 + uVar8 * 2) = auVar9._0_8_;
      uVar8 = uVar8 + 4;
    } while (uVar7 != uVar8);
    if ((param_5 & 0x7ffffffc) == param_5) {
      return;
    }
  }
code_r0x003e3bb0:
  do {
    *(ushort *)(param_1 + uVar7 * 2) = (ushort)(*(uint *)(param_2 + uVar7 * 4) >> 0xc) & 0x3ff;
    uVar7 = uVar7 + 1;
  } while (uVar6 != uVar7);
  return;
}

