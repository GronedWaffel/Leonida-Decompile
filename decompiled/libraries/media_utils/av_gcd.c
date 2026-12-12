/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong av_gcd(ulong param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  if (param_1 != 0) {
    if (param_2 == 0) {
      return param_1;
    }
    uVar3 = 0;
    for (uVar4 = param_1; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x8000000000000000) {
      uVar3 = uVar3 + 1;
    }
    uVar4 = 0;
    for (uVar1 = param_2; (uVar1 & 1) == 0; uVar1 = uVar1 >> 1 | 0x8000000000000000) {
      uVar4 = uVar4 + 1;
    }
    lVar7 = (long)param_1 >> (uVar3 & 0x3f);
    lVar6 = (long)param_2 >> (uVar4 & 0x3f);
    if (uVar3 < uVar4) {
      uVar4 = uVar3;
    }
    lVar5 = -lVar7;
    if (lVar5 < 0) {
      lVar5 = lVar7;
    }
    lVar7 = -lVar6;
    if (lVar7 < 0) {
      lVar7 = lVar6;
    }
    lVar6 = lVar5;
    if (lVar5 != lVar7) {
      do {
        lVar5 = lVar7;
        if (lVar6 < lVar7) {
          lVar5 = lVar6;
        }
        uVar3 = lVar7 - lVar6;
        if (lVar7 < lVar6) {
          uVar3 = lVar6 - lVar7;
        }
        uVar1 = 0;
        for (uVar2 = uVar3; (uVar2 & 1) == 0; uVar2 = uVar2 >> 1 | 0x8000000000000000) {
          uVar1 = uVar1 + 1;
        }
        lVar7 = (long)uVar3 >> (uVar1 & 0x3f);
        lVar6 = lVar5;
      } while (lVar5 != lVar7);
    }
    param_2 = lVar5 << (uVar4 & 0x3f);
  }
  return param_2;
}

