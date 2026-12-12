/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shuffle_bytes_3012_c(ulong param_1,ulong param_2,uint param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  auVar5 = _UNK_005e2a40;
  if ((int)param_3 < 1) {
    return;
  }
  if (param_3 < 0xd) {
    uVar9 = 0;
  }
  else {
    uVar6 = (ulong)param_3 - 1;
    uVar7 = uVar6 & 0xfffffffffffffffc;
    if (param_2 < param_1 + 4 + uVar7 && param_1 < param_2 + 4 + uVar7) {
      uVar9 = 0;
    }
    else {
      uVar6 = (uVar6 >> 2) + 1;
      if (param_3 < 0x3d) {
        uVar7 = 0;
      }
      else {
        uVar9 = 0;
        uVar7 = uVar6 & 0x7ffffffffffffff0;
        do {
          auVar2 = vpshufb_avx2(*(undefined1 (*) [32])(param_1 + uVar9 * 4),auVar5);
          auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(param_1 + 0x20 + uVar9 * 4),auVar5);
          *(undefined1 (*) [32])(param_2 + 0x20 + uVar9 * 4) = auVar3;
          *(undefined1 (*) [32])(param_2 + uVar9 * 4) = auVar2;
          uVar9 = uVar9 + 0x10;
        } while (uVar7 != uVar9);
        if (uVar6 == uVar7) {
          return;
        }
        if ((uVar6 & 0xc) == 0) {
          uVar9 = uVar7 << 2;
          goto code_r0x0044d8e0;
        }
      }
      auVar4 = _UNK_005b1280;
      uVar8 = uVar6 & 0x7ffffffffffffffc;
      uVar9 = uVar8 * 4;
      do {
        auVar1 = vpshufb_avx(*(undefined1 (*) [16])(param_1 + uVar7 * 4),auVar4);
        *(undefined1 (*) [16])(param_2 + uVar7 * 4) = auVar1;
        uVar7 = uVar7 + 4;
      } while (uVar8 != uVar7);
      if (uVar6 == uVar8) {
        return;
      }
    }
  }
code_r0x0044d8e0:
  do {
    *(undefined1 *)(param_2 + uVar9) = *(undefined1 *)(param_1 + 3 + uVar9);
    *(undefined1 *)(param_2 + 1 + uVar9) = *(undefined1 *)(param_1 + uVar9);
    *(undefined1 *)(param_2 + 2 + uVar9) = *(undefined1 *)(param_1 + 1 + uVar9);
    *(undefined1 *)(param_2 + 3 + uVar9) = *(undefined1 *)(param_1 + 2 + uVar9);
    uVar9 = uVar9 + 4;
  } while (uVar9 < param_3);
  return;
}

