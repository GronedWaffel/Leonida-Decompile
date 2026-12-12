/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void planar_rgb14be_to_a(long param_1,long param_2,uint param_3)

{
  undefined2 uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  ulong uVar10;
  ulong uVar11;
  
  auVar9 = _UNK_005e2040;
  if ((int)param_3 < 1) {
    return;
  }
  lVar2 = *(long *)(param_2 + 0x18);
  if ((ulong)(param_1 - lVar2) < 0x80 || param_3 < 8) {
    uVar10 = 0;
  }
  else {
    if (param_3 < 0x40) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0;
      uVar10 = (ulong)(param_3 & 0x7fffffc0);
      do {
        auVar4 = vpshufb_avx2(*(undefined1 (*) [32])(lVar2 + uVar11),auVar9);
        auVar5 = vpshufb_avx2(*(undefined1 (*) [32])(lVar2 + 0x20 + uVar11),auVar9);
        auVar6 = vpshufb_avx2(*(undefined1 (*) [32])(lVar2 + 0x40 + uVar11),auVar9);
        auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(lVar2 + 0x60 + uVar11),auVar9);
        *(undefined1 (*) [32])(param_1 + uVar11) = auVar4;
        *(undefined1 (*) [32])(param_1 + 0x20 + uVar11) = auVar5;
        *(undefined1 (*) [32])(param_1 + 0x40 + uVar11) = auVar6;
        *(undefined1 (*) [32])(param_1 + 0x60 + uVar11) = auVar7;
        uVar11 = uVar11 + 0x80;
      } while ((param_3 >> 6) << 7 != uVar11);
      if ((param_3 & 0x7fffffc0) == param_3) {
        return;
      }
      uVar11 = uVar10;
      if ((param_3 & 0x38) == 0) goto code_r0x003e1300;
    }
    auVar8 = _UNK_005b09f0;
    uVar10 = (ulong)(param_3 & 0x7ffffff8);
    do {
      auVar3 = vpshufb_avx(*(undefined1 (*) [16])(lVar2 + uVar11 * 2),auVar8);
      *(undefined1 (*) [16])(param_1 + uVar11 * 2) = auVar3;
      uVar11 = uVar11 + 8;
    } while (uVar10 != uVar11);
    if ((param_3 & 0x7ffffff8) == param_3) {
      return;
    }
  }
code_r0x003e1300:
  do {
    uVar1 = swap_bytes(*(undefined2 *)(lVar2 + uVar10 * 2));
    *(undefined2 *)(param_1 + uVar10 * 2) = uVar1;
    uVar10 = uVar10 + 1;
  } while (param_3 != uVar10);
  return;
}

