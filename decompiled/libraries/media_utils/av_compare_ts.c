/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint av_compare_ts(ulong param_1,long param_2,ulong param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  uVar6 = (param_2 >> 0x20) * (long)(int)param_4;
  uVar4 = (param_4 >> 0x20) * (long)(int)param_2;
  uVar3 = -param_1;
  if ((long)-param_1 < 0) {
    uVar3 = param_1;
  }
  uVar2 = -param_3;
  if ((long)-param_3 < 0) {
    uVar2 = param_3;
  }
  if ((uVar2 | uVar3 | uVar4 | uVar6) < 0x80000000) {
    lVar5 = uVar4 * param_1;
    lVar7 = uVar6 * param_3;
    uVar1 = (uint)(char)((lVar5 - lVar7 != 0 && lVar7 <= lVar5) - (lVar5 < lVar7));
  }
  else {
    lVar5 = av_rescale_rnd(param_1,uVar4,uVar6,2);
    uVar1 = 0xffffffff;
    if ((long)param_3 <= lVar5) {
      lVar5 = av_rescale_rnd(param_3,uVar6,uVar4,2);
      uVar1 = (uint)(lVar5 < (long)param_1);
    }
  }
  return uVar1;
}

