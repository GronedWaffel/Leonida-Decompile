/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bswap16_buf(long param_1,long param_2,uint param_3)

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
  long lVar10;
  uint uVar11;
  bool bVar13;
  ulong uVar12;
  
  auVar8 = _UNK_005e2040;
  if (param_3 == 0) {
    return;
  }
  if (0x7f < (ulong)(param_1 - param_2) && 7 < param_3) {
    if (param_3 < 0x40) {
      uVar9 = 0;
    }
    else {
      lVar10 = 0;
      uVar11 = param_3 & 0xffffffc0;
      uVar9 = (ulong)uVar11;
      do {
        auVar3 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + lVar10),auVar8);
        auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x20 + lVar10),auVar8);
        auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x40 + lVar10),auVar8);
        auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x60 + lVar10),auVar8);
        *(undefined1 (*) [32])(param_1 + lVar10) = auVar3;
        *(undefined1 (*) [32])(param_1 + 0x20 + lVar10) = auVar4;
        *(undefined1 (*) [32])(param_1 + 0x40 + lVar10) = auVar5;
        *(undefined1 (*) [32])(param_1 + 0x60 + lVar10) = auVar6;
        lVar10 = lVar10 + 0x80;
      } while ((ulong)(param_3 >> 6) << 7 != lVar10);
      if (uVar11 == param_3) {
        return;
      }
      if ((param_3 & 0x38) == 0) {
        param_3 = param_3 - uVar11;
        param_2 = param_2 + uVar9 * 2;
        param_1 = param_1 + uVar9 * 2;
        goto code_r0x001cc54d;
      }
    }
    auVar7 = _UNK_005b09f0;
    uVar11 = param_3 & 0xfffffff8;
    uVar12 = (ulong)uVar11;
    do {
      auVar2 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + uVar9 * 2),auVar7);
      *(undefined1 (*) [16])(param_1 + uVar9 * 2) = auVar2;
      uVar9 = uVar9 + 8;
    } while (uVar12 != uVar9);
    bVar13 = uVar11 == param_3;
    param_2 = param_2 + uVar12 * 2;
    param_1 = param_1 + uVar12 * 2;
    param_3 = param_3 - uVar11;
    if (bVar13) {
      return;
    }
  }
code_r0x001cc54d:
  lVar10 = 0;
  do {
    uVar1 = swap_bytes(*(undefined2 *)(param_2 + lVar10 * 2));
    *(undefined2 *)(param_1 + lVar10 * 2) = uVar1;
    lVar10 = lVar10 + 1;
  } while (param_3 != (uint)lVar10);
  return;
}

