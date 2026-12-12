/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void png_do_swap(int *param_1,long param_2)

{
  undefined2 uVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  uint uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  
  if (*(char *)((long)param_1 + 0x11) != '\x10') {
    return;
  }
  uVar4 = (uint)*(byte *)((long)param_1 + 0x12) * *param_1;
  if (uVar4 == 0) {
    return;
  }
  uVar8 = 0;
  if (0xf < uVar4) {
    if (uVar4 < 0x40) {
      uVar6 = 0;
    }
    else {
      auVar9._16_16_ = _UNK_005b09f0;
      auVar9._0_16_ = _UNK_005b09f0;
      uVar7 = 0;
      uVar8 = uVar4 & 0xffffffc0;
      uVar6 = (ulong)uVar8;
      do {
        auVar10 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + uVar7 * 2),auVar9);
        auVar2 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x20 + uVar7 * 2),auVar9);
        auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x40 + uVar7 * 2),auVar9);
        *(undefined1 (*) [32])(param_2 + uVar7 * 2) = auVar10;
        auVar10 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x60 + uVar7 * 2),auVar9);
        *(undefined1 (*) [32])(param_2 + 0x20 + uVar7 * 2) = auVar2;
        *(undefined1 (*) [32])(param_2 + 0x40 + uVar7 * 2) = auVar3;
        *(undefined1 (*) [32])(param_2 + 0x60 + uVar7 * 2) = auVar10;
        uVar7 = uVar7 + 0x40;
      } while (uVar6 != uVar7);
      if (uVar6 == uVar4) {
        return;
      }
      if ((uVar4 & 0x30) == 0) {
        param_2 = param_2 + uVar6 * 2;
        goto code_r0x0016ed56;
      }
    }
    auVar10._16_16_ = _UNK_005b09f0;
    auVar10._0_16_ = _UNK_005b09f0;
    uVar8 = uVar4 & 0xfffffff0;
    uVar7 = (ulong)uVar8;
    do {
      auVar9 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + uVar6 * 2),auVar10);
      *(undefined1 (*) [32])(param_2 + uVar6 * 2) = auVar9;
      uVar6 = uVar6 + 0x10;
    } while (uVar7 != uVar6);
    param_2 = param_2 + uVar7 * 2;
    if (uVar7 == uVar4) {
      return;
    }
  }
code_r0x0016ed56:
  lVar5 = 0;
  do {
    uVar1 = swap_bytes(*(undefined2 *)(param_2 + lVar5 * 2));
    *(undefined2 *)(param_2 + lVar5 * 2) = uVar1;
    lVar5 = lVar5 + 1;
  } while (uVar4 - uVar8 != (int)lVar5);
  return;
}

