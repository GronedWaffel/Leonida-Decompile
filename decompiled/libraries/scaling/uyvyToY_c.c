/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uyvyToY_c(ulong param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  
  auVar10 = _UNK_005e20c0;
  auVar9 = _UNK_005e1cc0;
  if ((int)param_5 < 1) {
    return;
  }
  uVar11 = (ulong)param_5;
  if (param_5 < 0x11) {
    uVar12 = 0;
  }
  else if (param_1 < param_2 + uVar11 * 2 && param_2 + 1U < param_1 + uVar11) {
    uVar12 = 0;
  }
  else {
    if (param_5 < 0x81) {
      uVar14 = 0;
    }
    else {
      uVar13 = 0x80;
      if ((param_5 & 0x7f) != 0) {
        uVar13 = (ulong)(param_5 & 0x7f);
      }
      uVar14 = 0;
      uVar12 = uVar11 - uVar13;
      do {
        auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x21 + uVar14 * 2),auVar10);
        auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 1 + uVar14 * 2),auVar9);
        auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x41 + uVar14 * 2),auVar9);
        auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0xe1 + uVar14 * 2),auVar10);
        auVar4 = vpblendd_avx2(auVar4,auVar3,0xcc);
        auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x61 + uVar14 * 2),auVar10);
        auVar3 = vpblendd_avx2(auVar5,auVar3,0xcc);
        auVar5 = vpermq_avx2(auVar4,0xd8);
        auVar7 = vpermq_avx2(auVar3,0xd8);
        auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0xa1 + uVar14 * 2),auVar10);
        auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x81 + uVar14 * 2),auVar9);
        auVar4 = vpblendd_avx2(auVar4,auVar3,0xcc);
        auVar3 = *(undefined1 (*) [32])(param_2 + 0xc1 + uVar14 * 2);
        *(undefined1 (*) [32])(param_1 + uVar14) = auVar5;
        *(undefined1 (*) [32])(param_1 + 0x20 + uVar14) = auVar7;
        auVar4 = vpermq_avx2(auVar4,0xd8);
        *(undefined1 (*) [32])(param_1 + 0x40 + uVar14) = auVar4;
        auVar3 = vpshufb_avx2(auVar3,auVar9);
        auVar3 = vpblendd_avx2(auVar3,auVar6,0xcc);
        auVar3 = vpermq_avx2(auVar3,0xd8);
        *(undefined1 (*) [32])(param_1 + 0x60 + uVar14) = auVar3;
        uVar14 = uVar14 + 0x80;
      } while (uVar12 != uVar14);
      uVar14 = uVar12;
      if ((uint)uVar13 < 0x11) goto code_r0x003e4750;
    }
    auVar8 = _UNK_005b0d20;
    uVar12 = 0x10;
    if ((param_5 & 0xf) != 0) {
      uVar12 = (ulong)(param_5 & 0xf);
    }
    uVar12 = uVar11 - uVar12;
    do {
      auVar1 = vpand_avx(auVar8,*(undefined1 (*) [16])(param_2 + 0x11 + uVar14 * 2));
      auVar2 = vpand_avx(auVar8,*(undefined1 (*) [16])(param_2 + 1 + uVar14 * 2));
      auVar1 = vpackuswb_avx(auVar2,auVar1);
      *(undefined1 (*) [16])(param_1 + uVar14) = auVar1;
      uVar14 = uVar14 + 0x10;
    } while (uVar12 != uVar14);
  }
code_r0x003e4750:
  do {
    *(undefined1 *)(param_1 + uVar12) = *(undefined1 *)(param_2 + 1 + uVar12 * 2);
    uVar12 = uVar12 + 1;
  } while (uVar11 != uVar12);
  return;
}

