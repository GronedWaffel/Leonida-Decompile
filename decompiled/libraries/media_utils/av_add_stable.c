/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long av_add_stable(long param_1,long param_2,long param_3,ulong param_4)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_4 != 1) {
    param_3 = av_mul_q(param_3,param_4 & 0xffffffff | 0x100000000);
  }
  uVar7 = (long)(int)param_1 * (param_3 >> 0x20);
  uVar6 = (param_1 >> 0x20) * (long)(int)param_3;
  if ((uVar6 | uVar7) >> 0x20 == 0) {
    uVar1 = (uVar6 & 0xffffffff) / (uVar7 & 0xffffffff);
    uVar4 = (uVar6 & 0xffffffff) % (uVar7 & 0xffffffff);
  }
  else {
    uVar1 = (long)uVar6 / (long)uVar7;
    uVar4 = (long)uVar6 % (long)uVar7;
  }
  if ((uVar4 == 0) && (param_2 <= (long)(0x7fffffffffffffff - uVar1))) {
    param_2 = param_2 + uVar1;
  }
  else if ((long)uVar7 <= (long)uVar6) {
    lVar2 = av_rescale_rnd(param_2,uVar7,uVar6,5);
    lVar3 = av_rescale_rnd(lVar2,uVar6,uVar7,5);
    lVar5 = -0x8000000000000000;
    if (lVar3 != -0x8000000000000000 && 1 < lVar2 + 0x8000000000000001U) {
      lVar2 = av_rescale_rnd(lVar2 + 1,uVar6,uVar7,5);
      lVar3 = param_2 - lVar3;
      if (lVar2 + lVar3 < 0) {
        lVar5 = 0x7fffffffffffffff;
      }
      param_2 = lVar3 + lVar2;
      if (SCARRY8(lVar3,lVar2)) {
        param_2 = lVar5;
      }
    }
  }
  return param_2;
}

