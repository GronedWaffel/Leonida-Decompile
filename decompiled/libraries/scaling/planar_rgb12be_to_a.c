/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void planar_rgb12be_to_a(long param_1,long param_2,uint param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  ulong uVar4;
  short sVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  
  auVar3 = _UNK_005e2040;
  if ((int)param_3 < 1) {
    return;
  }
  lVar1 = *(long *)(param_2 + 0x18);
  if ((ulong)(param_1 - lVar1) < 0x80 || param_3 < 8) {
    uVar4 = 0;
  }
  else {
    if (param_3 < 0x40) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      uVar4 = (ulong)(param_3 & 0x7fffffc0);
      do {
        auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(lVar1 + uVar6),auVar3);
        auVar9 = vpshufb_avx2(*(undefined1 (*) [32])(lVar1 + 0x20 + uVar6),auVar3);
        auVar10 = vpshufb_avx2(*(undefined1 (*) [32])(lVar1 + 0x40 + uVar6),auVar3);
        auVar11 = vpshufb_avx2(*(undefined1 (*) [32])(lVar1 + 0x60 + uVar6),auVar3);
        auVar8 = vpsllw_avx2(auVar8,2);
        auVar9 = vpsllw_avx2(auVar9,2);
        auVar10 = vpsllw_avx2(auVar10,2);
        auVar11 = vpsllw_avx2(auVar11,2);
        *(undefined1 (*) [32])(param_1 + uVar6) = auVar8;
        *(undefined1 (*) [32])(param_1 + 0x20 + uVar6) = auVar9;
        *(undefined1 (*) [32])(param_1 + 0x40 + uVar6) = auVar10;
        *(undefined1 (*) [32])(param_1 + 0x60 + uVar6) = auVar11;
        uVar6 = uVar6 + 0x80;
      } while ((param_3 >> 6) << 7 != uVar6);
      if ((param_3 & 0x7fffffc0) == param_3) {
        return;
      }
      uVar6 = uVar4;
      if ((param_3 & 0x38) == 0) goto code_r0x003e0f60;
    }
    auVar2 = _UNK_005b09f0;
    uVar4 = (ulong)(param_3 & 0x7ffffff8);
    do {
      auVar7 = vpshufb_avx(*(undefined1 (*) [16])(lVar1 + uVar6 * 2),auVar2);
      auVar7 = vpsllw_avx(auVar7,2);
      *(undefined1 (*) [16])(param_1 + uVar6 * 2) = auVar7;
      uVar6 = uVar6 + 8;
    } while (uVar4 != uVar6);
    if ((param_3 & 0x7ffffff8) == param_3) {
      return;
    }
  }
code_r0x003e0f60:
  do {
    sVar5 = swap_bytes(*(undefined2 *)(lVar1 + uVar4 * 2));
    *(short *)(param_1 + uVar4 * 2) = sVar5 << 2;
    uVar4 = uVar4 + 1;
  } while (param_3 != uVar4);
  return;
}

