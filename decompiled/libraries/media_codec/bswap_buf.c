/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bswap_buf(long param_1,long param_2,uint param_3)

{
  undefined4 uVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  auVar6 = _UNK_005e3560;
  if ((int)param_3 < 1) {
    return;
  }
  if ((ulong)(param_1 - param_2) < 0x80 || param_3 < 8) {
    uVar7 = 0;
  }
  else {
    if (param_3 < 0x20) {
      uVar8 = 0;
    }
    else {
      lVar9 = 0;
      uVar7 = (ulong)(param_3 & 0x7fffffe0);
      do {
        auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + lVar9),auVar6);
        auVar2 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x20 + lVar9),auVar6);
        auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x40 + lVar9),auVar6);
        auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x60 + lVar9),auVar6);
        *(undefined1 (*) [32])(param_1 + lVar9) = auVar5;
        *(undefined1 (*) [32])(param_1 + 0x20 + lVar9) = auVar2;
        *(undefined1 (*) [32])(param_1 + 0x40 + lVar9) = auVar3;
        *(undefined1 (*) [32])(param_1 + 0x60 + lVar9) = auVar4;
        lVar9 = lVar9 + 0x80;
      } while ((ulong)(param_3 >> 5 & 0x3ffffff) << 7 != lVar9);
      if ((param_3 & 0x7fffffe0) == param_3) {
        return;
      }
      uVar8 = uVar7;
      if ((param_3 & 0x18) == 0) goto code_r0x001cc430;
    }
    auVar6 = _UNK_005e3560;
    uVar7 = (ulong)(param_3 & 0x7ffffff8);
    do {
      auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + uVar8 * 4),auVar6);
      *(undefined1 (*) [32])(param_1 + uVar8 * 4) = auVar5;
      uVar8 = uVar8 + 8;
    } while (uVar7 != uVar8);
    if ((param_3 & 0x7ffffff8) == param_3) {
      return;
    }
  }
code_r0x001cc430:
  do {
    uVar1 = swap_bytes(*(undefined4 *)(param_2 + uVar7 * 4));
    *(undefined4 *)(param_1 + uVar7 * 4) = uVar1;
    uVar7 = uVar7 + 1;
  } while (param_3 != uVar7);
  return;
}

