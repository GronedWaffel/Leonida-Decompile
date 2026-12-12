/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void planar_rgb12le_to_a(long param_1,long param_2,uint param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  
  if ((int)param_3 < 1) {
    return;
  }
  lVar1 = *(long *)(param_2 + 0x18);
  if ((ulong)(param_1 - lVar1) < 0x80 || param_3 < 8) {
    uVar2 = 0;
  }
  else {
    if (param_3 < 0x40) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      uVar2 = (ulong)(param_3 & 0x7fffffc0);
      do {
        auVar5 = vpsllw_avx2(*(undefined1 (*) [32])(lVar1 + uVar3),2);
        auVar6 = vpsllw_avx2(*(undefined1 (*) [32])(lVar1 + 0x20 + uVar3),2);
        auVar7 = vpsllw_avx2(*(undefined1 (*) [32])(lVar1 + 0x40 + uVar3),2);
        auVar8 = vpsllw_avx2(*(undefined1 (*) [32])(lVar1 + 0x60 + uVar3),2);
        *(undefined1 (*) [32])(param_1 + uVar3) = auVar5;
        *(undefined1 (*) [32])(param_1 + 0x20 + uVar3) = auVar6;
        *(undefined1 (*) [32])(param_1 + 0x40 + uVar3) = auVar7;
        *(undefined1 (*) [32])(param_1 + 0x60 + uVar3) = auVar8;
        uVar3 = uVar3 + 0x80;
      } while ((param_3 >> 6) << 7 != uVar3);
      if ((param_3 & 0x7fffffc0) == param_3) {
        return;
      }
      uVar3 = uVar2;
      if ((param_3 & 0x38) == 0) goto code_r0x003df3b0;
    }
    uVar2 = (ulong)(param_3 & 0x7ffffff8);
    do {
      auVar4 = vpsllw_avx(*(undefined1 (*) [16])(lVar1 + uVar3 * 2),2);
      *(undefined1 (*) [16])(param_1 + uVar3 * 2) = auVar4;
      uVar3 = uVar3 + 8;
    } while (uVar2 != uVar3);
    if ((param_3 & 0x7ffffff8) == param_3) {
      return;
    }
  }
code_r0x003df3b0:
  do {
    *(short *)(param_1 + uVar2 * 2) = *(short *)(lVar1 + uVar2 * 2) << 2;
    uVar2 = uVar2 + 1;
  } while (param_3 != uVar2);
  return;
}

