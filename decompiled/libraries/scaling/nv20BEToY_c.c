/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nv20BEToY_c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  undefined2 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  ulong uVar9;
  ulong uVar10;
  
  auVar8 = _UNK_005e2040;
  if ((int)param_5 < 1) {
    return;
  }
  if ((ulong)(param_1 - param_2) < 0x80 || param_5 < 8) {
    uVar9 = 0;
  }
  else {
    if (param_5 < 0x40) {
      uVar10 = 0;
    }
    else {
      uVar10 = 0;
      uVar9 = (ulong)(param_5 & 0x7fffffc0);
      do {
        auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + uVar10),auVar8);
        auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x20 + uVar10),auVar8);
        auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x40 + uVar10),auVar8);
        auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x60 + uVar10),auVar8);
        *(undefined1 (*) [32])(param_1 + uVar10) = auVar3;
        *(undefined1 (*) [32])(param_1 + 0x20 + uVar10) = auVar4;
        *(undefined1 (*) [32])(param_1 + 0x40 + uVar10) = auVar5;
        *(undefined1 (*) [32])(param_1 + 0x60 + uVar10) = auVar6;
        uVar10 = uVar10 + 0x80;
      } while ((param_5 >> 6) << 7 != uVar10);
      if ((param_5 & 0x7fffffc0) == param_5) {
        return;
      }
      uVar10 = uVar9;
      if ((param_5 & 0x38) == 0) goto code_r0x003e9980;
    }
    auVar7 = _UNK_005b09f0;
    uVar9 = (ulong)(param_5 & 0x7ffffff8);
    do {
      auVar2 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + uVar10 * 2),auVar7);
      *(undefined1 (*) [16])(param_1 + uVar10 * 2) = auVar2;
      uVar10 = uVar10 + 8;
    } while (uVar9 != uVar10);
    if ((param_5 & 0x7ffffff8) == param_5) {
      return;
    }
  }
code_r0x003e9980:
  do {
    uVar1 = swap_bytes(*(undefined2 *)(param_2 + uVar9 * 2));
    *(undefined2 *)(param_1 + uVar9 * 2) = uVar1;
    uVar9 = uVar9 + 1;
  } while (param_5 != uVar9);
  return;
}

