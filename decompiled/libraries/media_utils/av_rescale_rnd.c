/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong av_rescale_rnd(ulong param_1,ulong param_2,ulong param_3,uint param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  bool bVar9;
  
  if (((long)param_2 < 0 || (long)param_3 < 1) ||
     (uVar6 = param_4 & 0xffffdfff, uVar6 == 4 || 5 < uVar6)) {
    return 0x8000000000000000;
  }
  if ((param_4 & 0x2000) != 0) {
    if (param_1 + 0x8000000000000001 < 2) {
      return param_1;
    }
    param_4 = param_4 - 0x2000;
  }
  if (-1 < (long)param_1) {
    if (param_4 == 5) {
      uVar7 = param_3 >> 1;
    }
    else {
      uVar7 = 0;
      if ((param_4 & 1) != 0) {
        uVar7 = param_3 - 1;
      }
    }
    if (0x7fffffff < (param_3 | param_2)) {
      uVar3 = param_2 * param_1;
      uVar1 = (param_2 & 0xffffffff) * (param_1 >> 0x20) +
              (param_1 & 0xffffffff) * (param_2 >> 0x20);
      uVar4 = 0x3f;
      lVar5 = (ulong)(uVar3 < uVar1 << 0x20) +
              (uVar1 >> 0x20) + (param_2 >> 0x20) * (param_1 >> 0x20) + (ulong)CARRY8(uVar7,uVar3);
      do {
        uVar2 = uVar1;
        uVar1 = (ulong)((uint)(uVar7 + uVar3 >> (uVar4 & 0x3f)) & 1) + lVar5 * 2;
        uVar8 = 0;
        if (param_3 <= uVar1) {
          uVar8 = param_3;
        }
        lVar5 = uVar1 - uVar8;
        uVar1 = (ulong)(param_3 <= uVar1) + uVar2 * 2;
        bVar9 = uVar4 != 0;
        uVar4 = uVar4 - 1;
      } while (bVar9);
      uVar7 = 0x8000000000000000;
      if (-1 < (long)(uVar2 * 2)) {
        uVar7 = uVar1;
      }
      return uVar7;
    }
    if (param_1 < 0x80000000) {
      uVar7 = uVar7 + param_2 * param_1;
      if ((uVar7 | param_3) >> 0x20 == 0) {
        return (uVar7 & 0xffffffff) / (param_3 & 0xffffffff);
      }
      return uVar7 / param_3;
    }
    if ((param_1 | param_3) >> 0x20 == 0) {
      uVar1 = (param_1 & 0xffffffff) / (param_3 & 0xffffffff);
      param_1 = (param_1 & 0xffffffff) % (param_3 & 0xffffffff);
    }
    else {
      uVar1 = param_1 / param_3;
      param_1 = param_1 % param_3;
    }
    uVar7 = param_1 * param_2 + uVar7;
    if ((uVar7 | param_3) >> 0x20 == 0) {
      uVar7 = (uVar7 & 0xffffffff) / (param_3 & 0xffffffff);
    }
    else {
      uVar7 = uVar7 / param_3;
    }
    if (param_2 != 0 && 0x7ffffffe < uVar1) {
      uVar3 = ~uVar7 + 0x8000000000000000;
      if ((uVar3 | param_2) >> 0x20 == 0) {
        uVar3 = (uVar3 & 0xffffffff) / (param_2 & 0xffffffff);
      }
      else {
        uVar3 = uVar3 / param_2;
      }
      if (uVar3 < uVar1) {
        return 0x8000000000000000;
      }
    }
    return uVar7 + uVar1 * param_2;
  }
  uVar7 = 0x8000000000000001;
  if (0x8000000000000001 < param_1) {
    uVar7 = param_1;
  }
  param_4 = param_4 >> 1 & 1 ^ param_4;
  lVar5 = av_rescale_rnd(-uVar7,param_2,param_3,param_4,param_4,5 < uVar6,0x8000000000000000);
  return -lVar5;
}

