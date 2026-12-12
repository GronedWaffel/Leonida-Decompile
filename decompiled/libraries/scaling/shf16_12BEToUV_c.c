/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shf16_12BEToUV_c(long param_1,long param_2,undefined8 param_3,long param_4,long param_5,
                     uint param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  ulong uVar3;
  ushort uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  
  auVar2 = _UNK_005e2040;
  if ((int)param_6 < 1) {
    return;
  }
  if (param_6 < 8) {
    uVar3 = 0;
  }
  else if ((ulong)(param_2 - param_5) < 0x40 ||
           (((ulong)(param_2 - param_4) < 0x40 || (ulong)(param_5 - param_1) < 0x40) ||
           ((ulong)(param_1 - param_4) < 0x40 || (ulong)(param_2 - param_1) < 0x40))) {
    uVar3 = 0;
  }
  else {
    if (param_6 < 0x20) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      uVar3 = (ulong)(param_6 & 0x7fffffe0);
      do {
        auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + uVar5),auVar2);
        auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(param_4 + 0x20 + uVar5),auVar2);
        auVar7 = vpsrlw_avx2(auVar7,4);
        auVar8 = vpsrlw_avx2(auVar8,4);
        *(undefined1 (*) [32])(param_1 + uVar5) = auVar7;
        *(undefined1 (*) [32])(param_1 + 0x20 + uVar5) = auVar8;
        auVar7 = vpshufb_avx2(*(undefined1 (*) [32])(param_5 + uVar5),auVar2);
        auVar8 = vpshufb_avx2(*(undefined1 (*) [32])(param_5 + 0x20 + uVar5),auVar2);
        auVar7 = vpsrlw_avx2(auVar7,4);
        auVar8 = vpsrlw_avx2(auVar8,4);
        *(undefined1 (*) [32])(param_2 + uVar5) = auVar7;
        *(undefined1 (*) [32])(param_2 + 0x20 + uVar5) = auVar8;
        uVar5 = uVar5 + 0x40;
      } while ((param_6 >> 5) << 6 != uVar5);
      if ((param_6 & 0x7fffffe0) == param_6) {
        return;
      }
      uVar5 = uVar3;
      if ((param_6 & 0x18) == 0) goto code_r0x003c6420;
    }
    auVar1 = _UNK_005b09f0;
    uVar3 = (ulong)(param_6 & 0x7ffffff8);
    do {
      auVar6 = vpshufb_avx(*(undefined1 (*) [16])(param_4 + uVar5 * 2),auVar1);
      auVar6 = vpsrlw_avx(auVar6,4);
      *(undefined1 (*) [16])(param_1 + uVar5 * 2) = auVar6;
      auVar6 = vpshufb_avx(*(undefined1 (*) [16])(param_5 + uVar5 * 2),auVar1);
      auVar6 = vpsrlw_avx(auVar6,4);
      *(undefined1 (*) [16])(param_2 + uVar5 * 2) = auVar6;
      uVar5 = uVar5 + 8;
    } while (uVar3 != uVar5);
    if ((param_6 & 0x7ffffff8) == param_6) {
      return;
    }
  }
code_r0x003c6420:
  do {
    uVar4 = swap_bytes(*(undefined2 *)(param_4 + uVar3 * 2));
    *(ushort *)(param_1 + uVar3 * 2) = uVar4 >> 4;
    uVar4 = swap_bytes(*(undefined2 *)(param_5 + uVar3 * 2));
    *(ushort *)(param_2 + uVar3 * 2) = uVar4 >> 4;
    uVar3 = uVar3 + 1;
  } while (param_6 != uVar3);
  return;
}

