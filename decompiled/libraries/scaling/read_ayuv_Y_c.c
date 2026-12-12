/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void read_ayuv_Y_c(ulong param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  uint uVar6;
  undefined1 auVar7 [32];
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [32];
  
  auVar7 = _UNK_005e1520;
  if ((int)param_5 < 1) {
    return;
  }
  uVar8 = (ulong)param_5;
  if (param_5 < 5) {
    uVar9 = 0;
  }
  else if (param_1 < param_2 + -2 + uVar8 * 4 && param_2 + 1U < param_1 + uVar8) {
    uVar9 = 0;
  }
  else {
    if (param_5 < 0x21) {
      uVar11 = 0;
    }
    else {
      auVar12._8_8_ = _UNK_005e4128;
      auVar12._0_8_ = _UNK_005e4128;
      auVar12._16_8_ = _UNK_005e4128;
      auVar12._24_8_ = _UNK_005e4128;
      uVar10 = 0x20;
      if ((param_5 & 0x1f) != 0) {
        uVar10 = (ulong)(param_5 & 0x1f);
      }
      uVar11 = 0;
      uVar9 = uVar8 - uVar10;
      do {
        auVar2 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x61 + uVar11 * 4),auVar7);
        auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x41 + uVar11 * 4),auVar7);
        auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x21 + uVar11 * 4),auVar7);
        auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 1 + uVar11 * 4),auVar7);
        auVar2 = vpermd_avx2(auVar12,auVar2);
        auVar3 = vpermd_avx2(auVar12,auVar3);
        auVar4 = vpermd_avx2(auVar12,auVar4);
        auVar1 = vpunpckldq_avx(auVar5._0_16_,auVar5._16_16_);
        auVar2 = vpblendd_avx2(auVar3,auVar2,0xc0);
        auVar1 = vpblendd_avx2(auVar1,auVar4._0_16_,0xc);
        auVar2 = vpblendd_avx2(ZEXT1632(auVar1),auVar2,0xf0);
        *(undefined1 (*) [32])(param_1 + uVar11) = auVar2;
        uVar11 = uVar11 + 0x20;
      } while (uVar9 != uVar11);
      uVar11 = uVar9;
      if ((uint)uVar10 < 5) goto code_r0x003e3e20;
    }
    uVar6 = _UNK_005b0f60;
    uVar9 = 4;
    if ((param_5 & 3) != 0) {
      uVar9 = (ulong)(param_5 & 3);
    }
    uVar9 = uVar8 - uVar9;
    do {
      auVar1 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + 1 + uVar11 * 4),ZEXT416(uVar6));
      *(int *)(param_1 + uVar11) = auVar1._0_4_;
      uVar11 = uVar11 + 4;
    } while (uVar9 != uVar11);
  }
code_r0x003e3e20:
  do {
    *(undefined1 *)(param_1 + uVar9) = *(undefined1 *)(param_2 + 1 + uVar9 * 4);
    uVar9 = uVar9 + 1;
  } while (uVar8 != uVar9);
  return;
}

