/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bswap16UV_c(long param_1,long param_2,undefined8 param_3,long param_4,long param_5,uint param_6
                )

{
  undefined2 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  ulong uVar7;
  ulong uVar8;
  
  auVar6 = _UNK_005e2040;
  if ((int)param_6 < 1) {
    return;
  }
  if (param_6 < 8) {
    uVar7 = 0;
  }
  else if ((ulong)(param_2 - param_5) < 0x40 ||
           (((ulong)(param_2 - param_4) < 0x40 || (ulong)(param_5 - param_1) < 0x40) ||
           ((ulong)(param_1 - param_4) < 0x40 || (ulong)(param_2 - param_1) < 0x40))) {
    uVar7 = 0;
  }
  else {
    if (param_6 < 0x20) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      uVar7 = (ulong)(param_6 & 0x7fffffe0);
      do {
        auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + uVar8),auVar6);
        auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + 0x20 + uVar8),auVar6);
        *(undefined1 (*) [32])(param_1 + uVar8) = auVar3;
        *(undefined1 (*) [32])(param_1 + 0x20 + uVar8) = auVar4;
        auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(param_5 + uVar8),auVar6);
        auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(param_5 + 0x20 + uVar8),auVar6);
        *(undefined1 (*) [32])(param_2 + uVar8) = auVar3;
        *(undefined1 (*) [32])(param_2 + 0x20 + uVar8) = auVar4;
        uVar8 = uVar8 + 0x40;
      } while ((param_6 >> 5) << 6 != uVar8);
      if ((param_6 & 0x7fffffe0) == param_6) {
        return;
      }
      uVar8 = uVar7;
      if ((param_6 & 0x18) == 0) goto code_r0x003c5df0;
    }
    auVar5 = _UNK_005b09f0;
    uVar7 = (ulong)(param_6 & 0x7ffffff8);
    do {
      auVar2 = vpshufb_avx(*(undefined1 (*) [16])(param_4 + uVar8 * 2),auVar5);
      *(undefined1 (*) [16])(param_1 + uVar8 * 2) = auVar2;
      auVar2 = vpshufb_avx(*(undefined1 (*) [16])(param_5 + uVar8 * 2),auVar5);
      *(undefined1 (*) [16])(param_2 + uVar8 * 2) = auVar2;
      uVar8 = uVar8 + 8;
    } while (uVar7 != uVar8);
    if ((param_6 & 0x7ffffff8) == param_6) {
      return;
    }
  }
code_r0x003c5df0:
  do {
    uVar1 = swap_bytes(*(undefined2 *)(param_4 + uVar7 * 2));
    *(undefined2 *)(param_1 + uVar7 * 2) = uVar1;
    uVar1 = swap_bytes(*(undefined2 *)(param_5 + uVar7 * 2));
    *(undefined2 *)(param_2 + uVar7 * 2) = uVar1;
    uVar7 = uVar7 + 1;
  } while (param_6 != uVar7);
  return;
}

