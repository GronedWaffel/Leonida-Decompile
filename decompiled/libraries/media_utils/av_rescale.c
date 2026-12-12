/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x004c88b5) */
/* WARNING: Removing unreachable block (ram,0x004c88c0) */
/* WARNING: Removing unreachable block (ram,0x004c88c4) */
/* WARNING: Removing unreachable block (ram,0x004c89ac) */
/* WARNING: Removing unreachable block (ram,0x004c89b6) */
/* WARNING: Removing unreachable block (ram,0x004c89ba) */

ulong av_rescale(ulong param_1,ulong param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
                ulong param_6)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  bool bVar8;
  
  if ((long)param_2 < 0 || (long)param_3 < 1) {
    return 0x8000000000000000;
  }
  if ((long)param_1 < 0) {
    uVar6 = 0x8000000000000001;
    if (0x8000000000000001 < param_1) {
      uVar6 = param_1;
    }
    lVar5 = av_rescale_rnd(-uVar6,param_2,param_3,5,5,param_6 & 0xffffffffffffff00,
                           0x8000000000000000);
    return -lVar5;
  }
  uVar6 = param_3 >> 1;
  if (0x7fffffff < (param_3 | param_2)) {
    uVar3 = param_2 * param_1;
    uVar1 = (param_2 & 0xffffffff) * (param_1 >> 0x20) + (param_1 & 0xffffffff) * (param_2 >> 0x20);
    uVar4 = 0x3f;
    lVar5 = (ulong)(uVar3 < uVar1 << 0x20) + (uVar1 >> 0x20) + (param_2 >> 0x20) * (param_1 >> 0x20)
            + (ulong)CARRY8(uVar6,uVar3);
    do {
      uVar2 = uVar1;
      uVar1 = (ulong)((uint)(uVar6 + uVar3 >> (uVar4 & 0x3f)) & 1) + lVar5 * 2;
      uVar7 = 0;
      if (param_3 <= uVar1) {
        uVar7 = param_3;
      }
      lVar5 = uVar1 - uVar7;
      uVar1 = (ulong)(param_3 <= uVar1) + uVar2 * 2;
      bVar8 = uVar4 != 0;
      uVar4 = uVar4 - 1;
    } while (bVar8);
    uVar6 = 0x8000000000000000;
    if (-1 < (long)(uVar2 * 2)) {
      uVar6 = uVar1;
    }
    return uVar6;
  }
  if (0x7fffffff < param_1) {
    if ((param_1 | param_3) >> 0x20 == 0) {
      uVar1 = (param_1 & 0xffffffff) / (param_3 & 0xffffffff);
      param_1 = (param_1 & 0xffffffff) % (param_3 & 0xffffffff);
    }
    else {
      uVar1 = param_1 / param_3;
      param_1 = param_1 % param_3;
    }
    uVar6 = param_1 * param_2 + uVar6;
    if ((uVar6 | param_3) >> 0x20 == 0) {
      uVar6 = (uVar6 & 0xffffffff) / (param_3 & 0xffffffff);
    }
    else {
      uVar6 = uVar6 / param_3;
    }
    if (param_2 != 0 && 0x7ffffffe < uVar1) {
      uVar3 = ~uVar6 + 0x8000000000000000;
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
    return uVar6 + uVar1 * param_2;
  }
  uVar6 = uVar6 + param_2 * param_1;
  if ((uVar6 | param_3) >> 0x20 == 0) {
    return (uVar6 & 0xffffffff) / (param_3 & 0xffffffff);
  }
  return uVar6 / param_3;
}

