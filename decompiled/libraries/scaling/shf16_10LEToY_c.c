/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void shf16_10LEToY_c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  
  if ((int)param_5 < 1) {
    return;
  }
  if ((ulong)(param_1 - param_2) < 0x80 || param_5 < 8) {
    uVar1 = 0;
  }
  else {
    if (param_5 < 0x40) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      uVar1 = (ulong)(param_5 & 0x7fffffc0);
      do {
        auVar4 = vpsrlw_avx2(*(undefined1 (*) [32])(param_2 + uVar2),6);
        auVar5 = vpsrlw_avx2(*(undefined1 (*) [32])(param_2 + 0x20 + uVar2),6);
        auVar6 = vpsrlw_avx2(*(undefined1 (*) [32])(param_2 + 0x40 + uVar2),6);
        auVar7 = vpsrlw_avx2(*(undefined1 (*) [32])(param_2 + 0x60 + uVar2),6);
        *(undefined1 (*) [32])(param_1 + uVar2) = auVar4;
        *(undefined1 (*) [32])(param_1 + 0x20 + uVar2) = auVar5;
        *(undefined1 (*) [32])(param_1 + 0x40 + uVar2) = auVar6;
        *(undefined1 (*) [32])(param_1 + 0x60 + uVar2) = auVar7;
        uVar2 = uVar2 + 0x80;
      } while ((param_5 >> 6) << 7 != uVar2);
      if ((param_5 & 0x7fffffc0) == param_5) {
        return;
      }
      uVar2 = uVar1;
      if ((param_5 & 0x38) == 0) goto code_r0x003e2b50;
    }
    uVar1 = (ulong)(param_5 & 0x7ffffff8);
    do {
      auVar3 = vpsrlw_avx(*(undefined1 (*) [16])(param_2 + uVar2 * 2),6);
      *(undefined1 (*) [16])(param_1 + uVar2 * 2) = auVar3;
      uVar2 = uVar2 + 8;
    } while (uVar1 != uVar2);
    if ((param_5 & 0x7ffffff8) == param_5) {
      return;
    }
  }
code_r0x003e2b50:
  do {
    *(ushort *)(param_1 + uVar1 * 2) = *(ushort *)(param_2 + uVar1 * 2) >> 6;
    uVar1 = uVar1 + 1;
  } while (param_5 != uVar1);
  return;
}

