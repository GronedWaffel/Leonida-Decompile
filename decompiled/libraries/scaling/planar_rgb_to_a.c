/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void planar_rgb_to_a(ulong param_1,long param_2,uint param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  
  if ((int)param_3 < 1) {
    return;
  }
  uVar1 = *(ulong *)(param_2 + 0x18);
  uVar2 = (ulong)param_3;
  if (param_3 < 8) {
    uVar3 = 0;
  }
  else if (param_1 < uVar1 + uVar2 && uVar1 < param_1 + uVar2 * 2) {
    uVar3 = 0;
  }
  else {
    if (param_3 < 0x40) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      uVar3 = (ulong)(param_3 & 0x7fffffc0);
      do {
        auVar6 = vpmovzxbw_avx2(*(undefined1 (*) [16])(uVar1 + uVar4));
        auVar7 = vpmovzxbw_avx2(*(undefined1 (*) [16])(uVar1 + 0x10 + uVar4));
        auVar8 = vpmovzxbw_avx2(*(undefined1 (*) [16])(uVar1 + 0x20 + uVar4));
        auVar9 = vpmovzxbw_avx2(*(undefined1 (*) [16])(uVar1 + 0x30 + uVar4));
        auVar6 = vpsllw_avx2(auVar6,6);
        auVar7 = vpsllw_avx2(auVar7,6);
        auVar8 = vpsllw_avx2(auVar8,6);
        auVar9 = vpsllw_avx2(auVar9,6);
        *(undefined1 (*) [32])(param_1 + uVar4 * 2) = auVar6;
        *(undefined1 (*) [32])(param_1 + 0x20 + uVar4 * 2) = auVar7;
        *(undefined1 (*) [32])(param_1 + 0x40 + uVar4 * 2) = auVar8;
        *(undefined1 (*) [32])(param_1 + 0x60 + uVar4 * 2) = auVar9;
        uVar4 = uVar4 + 0x40;
      } while (uVar3 != uVar4);
      if ((param_3 & 0x7fffffc0) == param_3) {
        return;
      }
      uVar4 = uVar3;
      if ((param_3 & 0x38) == 0) goto code_r0x003e26f0;
    }
    uVar3 = (ulong)(param_3 & 0x7ffffff8);
    do {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = *(ulong *)(uVar1 + uVar4);
      auVar5 = vpmovzxbw_avx(auVar5);
      auVar5 = vpsllw_avx(auVar5,6);
      *(undefined1 (*) [16])(param_1 + uVar4 * 2) = auVar5;
      uVar4 = uVar4 + 8;
    } while (uVar3 != uVar4);
    if ((param_3 & 0x7ffffff8) == param_3) {
      return;
    }
  }
code_r0x003e26f0:
  do {
    *(ushort *)(param_1 + uVar3 * 2) = (ushort)*(byte *)(uVar1 + uVar3) << 6;
    uVar3 = uVar3 + 1;
  } while (uVar2 != uVar3);
  return;
}

