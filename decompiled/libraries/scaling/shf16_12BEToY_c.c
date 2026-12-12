/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shf16_12BEToY_c(long param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  ulong uVar3;
  ushort uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  
  auVar2 = _UNK_005e2040;
  if ((int)param_5 < 1) {
    return;
  }
  if ((ulong)(param_1 - param_2) < 0x80 || param_5 < 8) {
    uVar3 = 0;
  }
  else {
    if (param_5 < 0x40) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      uVar3 = (ulong)(param_5 & 0x7fffffc0);
      do {
        auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + uVar5),auVar2);
        auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x20 + uVar5),auVar2);
        auVar9 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x40 + uVar5),auVar2);
        auVar10 = vpshufb_avx2(*(undefined1 (*) [32])(param_2 + 0x60 + uVar5),auVar2);
        auVar7 = vpsrlw_avx2(auVar7,4);
        auVar8 = vpsrlw_avx2(auVar8,4);
        auVar9 = vpsrlw_avx2(auVar9,4);
        auVar10 = vpsrlw_avx2(auVar10,4);
        *(undefined1 (*) [32])(param_1 + uVar5) = auVar7;
        *(undefined1 (*) [32])(param_1 + 0x20 + uVar5) = auVar8;
        *(undefined1 (*) [32])(param_1 + 0x40 + uVar5) = auVar9;
        *(undefined1 (*) [32])(param_1 + 0x60 + uVar5) = auVar10;
        uVar5 = uVar5 + 0x80;
      } while ((param_5 >> 6) << 7 != uVar5);
      if ((param_5 & 0x7fffffc0) == param_5) {
        return;
      }
      uVar5 = uVar3;
      if ((param_5 & 0x38) == 0) goto code_r0x003e2ed0;
    }
    auVar1 = _UNK_005b09f0;
    uVar3 = (ulong)(param_5 & 0x7ffffff8);
    do {
      auVar6 = vpshufb_avx(*(undefined1 (*) [16])(param_2 + uVar5 * 2),auVar1);
      auVar6 = vpsrlw_avx(auVar6,4);
      *(undefined1 (*) [16])(param_1 + uVar5 * 2) = auVar6;
      uVar5 = uVar5 + 8;
    } while (uVar3 != uVar5);
    if ((param_5 & 0x7ffffff8) == param_5) {
      return;
    }
  }
code_r0x003e2ed0:
  do {
    uVar4 = swap_bytes(*(undefined2 *)(param_2 + uVar3 * 2));
    *(ushort *)(param_1 + uVar3 * 2) = uVar4 >> 4;
    uVar3 = uVar3 + 1;
  } while (param_5 != uVar3);
  return;
}

