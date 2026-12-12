/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void shf16_12LEToUV_c(long param_1,long param_2,undefined8 param_3,long param_4,long param_5,
                     uint param_6)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  
  if ((int)param_6 < 1) {
    return;
  }
  if (param_6 < 4) {
    uVar1 = 0;
  }
  else if ((ulong)(param_2 - param_5) < 0x40 ||
           (((ulong)(param_2 - param_4) < 0x40 || (ulong)(param_5 - param_1) < 0x40) ||
           ((ulong)(param_1 - param_4) < 0x40 || (ulong)(param_2 - param_1) < 0x40))) {
    uVar1 = 0;
  }
  else {
    if (param_6 < 0x20) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      uVar1 = (ulong)(param_6 & 0x7fffffe0);
      do {
        auVar5 = vpsrlw_avx2(*(undefined1 (*) [32])(param_4 + uVar2),4);
        auVar6 = vpsrlw_avx2(*(undefined1 (*) [32])(param_4 + 0x20 + uVar2),4);
        *(undefined1 (*) [32])(param_1 + uVar2) = auVar5;
        *(undefined1 (*) [32])(param_1 + 0x20 + uVar2) = auVar6;
        auVar5 = vpsrlw_avx2(*(undefined1 (*) [32])(param_5 + uVar2),4);
        auVar6 = vpsrlw_avx2(*(undefined1 (*) [32])(param_5 + 0x20 + uVar2),4);
        *(undefined1 (*) [32])(param_2 + uVar2) = auVar5;
        *(undefined1 (*) [32])(param_2 + 0x20 + uVar2) = auVar6;
        uVar2 = uVar2 + 0x40;
      } while ((param_6 >> 5) << 6 != uVar2);
      if ((param_6 & 0x7fffffe0) == param_6) {
        return;
      }
      uVar2 = uVar1;
      if ((param_6 & 0x1c) == 0) goto code_r0x003c60d0;
    }
    uVar1 = (ulong)(param_6 & 0x7ffffffc);
    do {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = *(ulong *)(param_4 + uVar2 * 2);
      auVar3 = vpsrlw_avx(auVar3,4);
      *(long *)(param_1 + uVar2 * 2) = auVar3._0_8_;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = *(ulong *)(param_5 + uVar2 * 2);
      auVar3 = vpsrlw_avx(auVar4,4);
      *(long *)(param_2 + uVar2 * 2) = auVar3._0_8_;
      uVar2 = uVar2 + 4;
    } while (uVar1 != uVar2);
    if ((param_6 & 0x7ffffffc) == param_6) {
      return;
    }
  }
code_r0x003c60d0:
  do {
    *(ushort *)(param_1 + uVar1 * 2) = *(ushort *)(param_4 + uVar1 * 2) >> 4;
    *(ushort *)(param_2 + uVar1 * 2) = *(ushort *)(param_5 + uVar1 * 2) >> 4;
    uVar1 = uVar1 + 1;
  } while (param_6 != uVar1);
  return;
}

