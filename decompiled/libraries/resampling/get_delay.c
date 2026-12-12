/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x004c88b5) */
/* WARNING: Removing unreachable block (ram,0x004c88c0) */
/* WARNING: Removing unreachable block (ram,0x004c88c4) */
/* WARNING: Removing unreachable block (ram,0x004c89ac) */
/* WARNING: Removing unreachable block (ram,0x004c89b6) */
/* WARNING: Removing unreachable block (ram,0x004c89ba) */

ulong get_delay(long param_1,ulong param_2)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  bool bVar10;
  
  lVar8 = *(long *)(param_1 + 0x3f58);
  iVar1 = *(int *)(lVar8 + 0x38);
  uVar5 = (long)*(int *)(lVar8 + 0x30) * (long)iVar1 * (long)*(int *)(param_1 + 0x70);
  uVar2 = ((long)(*(int *)(param_1 + 0x3f14) -
                 ((*(int *)(lVar8 + 0x10) + -1) - (*(int *)(lVar8 + 0x10) + -1 >> 0x1f) >> 1)) *
           (long)iVar1 - (long)*(int *)(lVar8 + 0x28)) * (long)*(int *)(lVar8 + 0x30) -
          (long)*(int *)(lVar8 + 0x2c);
  if ((long)param_2 < 0 || (long)uVar5 < 1) {
    return 0x8000000000000000;
  }
  if ((long)uVar2 < 0) {
    uVar9 = 0x8000000000000001;
    if (0x8000000000000001 < uVar2) {
      uVar9 = uVar2;
    }
    lVar8 = av_rescale_rnd(-uVar9,param_2,uVar5,5,5,
                           (ulong)(uint7)(int7)(int3)((uint)iVar1 >> 8) << 8,0x8000000000000000);
    return -lVar8;
  }
  uVar9 = uVar5 >> 1;
  if (0x7fffffff < (uVar5 | param_2)) {
    uVar6 = param_2 * uVar2;
    uVar3 = (param_2 & 0xffffffff) * (uVar2 >> 0x20) + (uVar2 & 0xffffffff) * (param_2 >> 0x20);
    uVar7 = 0x3f;
    lVar8 = (ulong)(uVar6 < uVar3 << 0x20) + (uVar3 >> 0x20) + (param_2 >> 0x20) * (uVar2 >> 0x20) +
            (ulong)CARRY8(uVar9,uVar6);
    do {
      uVar4 = uVar3;
      uVar2 = (ulong)((uint)(uVar9 + uVar6 >> (uVar7 & 0x3f)) & 1) + lVar8 * 2;
      bVar10 = uVar5 - uVar2 == 0;
      uVar3 = 0;
      if (uVar5 < uVar2 || bVar10) {
        uVar3 = uVar5;
      }
      lVar8 = uVar2 - uVar3;
      uVar3 = (ulong)(uVar5 < uVar2 || bVar10) + uVar4 * 2;
      bVar10 = uVar7 != 0;
      uVar7 = uVar7 - 1;
    } while (bVar10);
    uVar2 = 0x8000000000000000;
    if (-1 < (long)(uVar4 * 2)) {
      uVar2 = uVar3;
    }
    return uVar2;
  }
  if (0x7fffffff < uVar2) {
    if ((uVar2 | uVar5) >> 0x20 == 0) {
      uVar3 = (uVar2 & 0xffffffff) / (uVar5 & 0xffffffff);
      uVar2 = (uVar2 & 0xffffffff) % (uVar5 & 0xffffffff);
    }
    else {
      uVar3 = uVar2 / uVar5;
      uVar2 = uVar2 % uVar5;
    }
    uVar9 = uVar2 * param_2 + uVar9;
    if ((uVar9 | uVar5) >> 0x20 == 0) {
      uVar9 = (uVar9 & 0xffffffff) / (uVar5 & 0xffffffff);
    }
    else {
      uVar9 = uVar9 / uVar5;
    }
    if (param_2 != 0 && 0x7ffffffe < uVar3) {
      uVar2 = ~uVar9 + 0x8000000000000000;
      if ((uVar2 | param_2) >> 0x20 == 0) {
        uVar2 = (uVar2 & 0xffffffff) / (param_2 & 0xffffffff);
      }
      else {
        uVar2 = uVar2 / param_2;
      }
      if (uVar2 < uVar3) {
        return 0x8000000000000000;
      }
    }
    return uVar9 + uVar3 * param_2;
  }
  uVar9 = uVar9 + param_2 * uVar2;
  if ((uVar9 | uVar5) >> 0x20 == 0) {
    return (uVar9 & 0xffffffff) / (uVar5 & 0xffffffff);
  }
  return uVar9 / uVar5;
}

