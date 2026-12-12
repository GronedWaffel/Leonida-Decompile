/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_reduce(int *param_1,int *param_2,ulong param_3,ulong param_4,long param_5)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  int iVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar11;
  
  uVar10 = -param_3;
  if ((long)-param_3 < 0) {
    uVar10 = param_3;
  }
  uVar8 = -param_4;
  if ((long)-param_4 < 0) {
    uVar8 = param_4;
  }
  uVar1 = av_gcd(uVar10,uVar8);
  uVar2 = param_3;
  uVar3 = param_4;
  if (uVar1 != 0) {
    if ((uVar10 | uVar1) >> 0x20 == 0) {
      uVar2 = (uVar10 & 0xffffffff) / (uVar1 & 0xffffffff);
    }
    else {
      uVar2 = (long)uVar10 / (long)uVar1;
    }
    if ((uVar8 | uVar1) >> 0x20 == 0) {
      uVar3 = (uVar8 & 0xffffffff) / (uVar1 & 0xffffffff);
    }
    else {
      uVar3 = (long)uVar8 / (long)uVar1;
    }
  }
  uVar10 = 1;
  uVar8 = 0;
  if (param_5 >= (long)uVar3 && param_5 >= (long)uVar2) {
    uVar10 = uVar2 & 0xffffffff;
    uVar8 = uVar3 & 0xffffffff;
  }
  if (uVar3 != 0 && (param_5 < (long)uVar3 || param_5 < (long)uVar2)) {
    uVar1 = uVar8;
    uVar4 = uVar10;
    uVar15 = 0;
    iVar13 = 1;
    do {
      uVar11 = uVar4;
      iVar9 = (int)uVar11;
      iVar6 = (int)uVar1;
      if ((uVar2 | uVar3) >> 0x20 == 0) {
        uVar4 = (uVar2 & 0xffffffff) / (uVar3 & 0xffffffff);
        uVar7 = (uVar2 & 0xffffffff) % (uVar3 & 0xffffffff);
      }
      else {
        uVar4 = (long)uVar2 / (long)uVar3;
        uVar7 = (long)uVar2 % (long)uVar3;
      }
      uVar16 = (ulong)iVar9;
      iVar12 = (int)uVar15;
      uVar15 = (ulong)iVar6;
      lVar14 = (long)iVar13;
      uVar10 = uVar4 * uVar16 + (long)iVar12;
      if ((param_5 < (long)uVar10) || (uVar8 = uVar4 * uVar15 + lVar14, param_5 < (long)uVar8)) {
        if (iVar9 != 0) {
          uVar4 = param_5 - iVar12;
          if ((uVar4 | uVar16) >> 0x20 == 0) {
            uVar4 = (uVar4 & 0xffffffff) / uVar11;
          }
          else {
            uVar4 = (long)uVar4 / (long)uVar16;
          }
        }
        if (iVar6 != 0) {
          uVar10 = param_5 - lVar14;
          if ((uVar10 | uVar15) >> 0x20 == 0) {
            uVar10 = (uVar10 & 0xffffffff) / uVar1;
          }
          else {
            uVar10 = (long)uVar10 / (long)uVar15;
          }
          if (uVar10 <= uVar4) {
            uVar4 = uVar10;
          }
        }
        uVar3 = (lVar14 + uVar15 * uVar4 * 2) * uVar3;
        iVar12 = iVar9 * (int)uVar4 + iVar12;
        iVar13 = iVar13 + (int)uVar4 * iVar6;
        if (uVar3 < uVar2 * uVar15 || uVar3 - uVar2 * uVar15 == 0) {
          iVar12 = iVar9;
          iVar13 = iVar6;
        }
        uVar5 = 0;
        goto code_r0x004d1e39;
      }
      uVar1 = uVar8 & 0xffffffff;
      uVar2 = uVar3;
      uVar3 = uVar7;
      uVar4 = uVar10 & 0xffffffff;
      uVar15 = uVar11;
      iVar13 = iVar6;
    } while (uVar7 != 0);
  }
  iVar12 = (int)uVar10;
  iVar13 = (int)uVar8;
  uVar5 = 1;
code_r0x004d1e39:
  iVar6 = -iVar12;
  if (-1 < (long)(param_4 ^ param_3)) {
    iVar6 = iVar12;
  }
  *param_1 = iVar6;
  *param_2 = iVar13;
  return uVar5;
}

