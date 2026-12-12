/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x004c88b5) */
/* WARNING: Removing unreachable block (ram,0x004c88c0) */
/* WARNING: Removing unreachable block (ram,0x004c88c4) */
/* WARNING: Removing unreachable block (ram,0x004c89ac) */
/* WARNING: Removing unreachable block (ram,0x004c89b6) */
/* WARNING: Removing unreachable block (ram,0x004c89ba) */

ulong av_rescale_q(ulong param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
                  ulong param_6)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  bool bVar9;
  
  uVar4 = (long)(int)param_3 * (param_2 >> 0x20);
  uVar1 = (param_3 >> 0x20) * (long)(int)param_2;
  if ((long)uVar1 < 0 || (long)uVar4 < 1) {
    return 0x8000000000000000;
  }
  if ((long)param_1 < 0) {
    uVar8 = 0x8000000000000001;
    if (0x8000000000000001 < param_1) {
      uVar8 = param_1;
    }
    lVar7 = av_rescale_rnd(-uVar8,uVar1,uVar4,5,5,param_6 & 0xffffffffffffff00,0x8000000000000000);
    return -lVar7;
  }
  uVar8 = uVar4 >> 1;
  if (0x7fffffff < (uVar4 | uVar1)) {
    uVar5 = uVar1 * param_1;
    uVar2 = (uVar1 & 0xffffffff) * (param_1 >> 0x20) + (param_1 & 0xffffffff) * (uVar1 >> 0x20);
    uVar6 = 0x3f;
    lVar7 = (ulong)(uVar5 < uVar2 << 0x20) + (uVar2 >> 0x20) + (uVar1 >> 0x20) * (param_1 >> 0x20) +
            (ulong)CARRY8(uVar8,uVar5);
    do {
      uVar3 = uVar2;
      uVar1 = (ulong)((uint)(uVar8 + uVar5 >> (uVar6 & 0x3f)) & 1) + lVar7 * 2;
      bVar9 = uVar4 - uVar1 == 0;
      uVar2 = 0;
      if (uVar4 < uVar1 || bVar9) {
        uVar2 = uVar4;
      }
      lVar7 = uVar1 - uVar2;
      uVar2 = (ulong)(uVar4 < uVar1 || bVar9) + uVar3 * 2;
      bVar9 = uVar6 != 0;
      uVar6 = uVar6 - 1;
    } while (bVar9);
    uVar1 = 0x8000000000000000;
    if (-1 < (long)(uVar3 * 2)) {
      uVar1 = uVar2;
    }
    return uVar1;
  }
  if (0x7fffffff < param_1) {
    if ((param_1 | uVar4) >> 0x20 == 0) {
      uVar2 = (param_1 & 0xffffffff) / (uVar4 & 0xffffffff);
      param_1 = (param_1 & 0xffffffff) % (uVar4 & 0xffffffff);
    }
    else {
      uVar2 = param_1 / uVar4;
      param_1 = param_1 % uVar4;
    }
    uVar8 = param_1 * uVar1 + uVar8;
    if ((uVar8 | uVar4) >> 0x20 == 0) {
      uVar8 = (uVar8 & 0xffffffff) / (uVar4 & 0xffffffff);
    }
    else {
      uVar8 = uVar8 / uVar4;
    }
    if (uVar1 != 0 && 0x7ffffffe < uVar2) {
      uVar4 = ~uVar8 + 0x8000000000000000;
      if ((uVar4 | uVar1) >> 0x20 == 0) {
        uVar4 = (uVar4 & 0xffffffff) / (uVar1 & 0xffffffff);
      }
      else {
        uVar4 = uVar4 / uVar1;
      }
      if (uVar4 < uVar2) {
        return 0x8000000000000000;
      }
    }
    return uVar8 + uVar2 * uVar1;
  }
  uVar8 = uVar8 + uVar1 * param_1;
  if ((uVar8 | uVar4) >> 0x20 == 0) {
    return (uVar8 & 0xffffffff) / (uVar4 & 0xffffffff);
  }
  return uVar8 / uVar4;
}

