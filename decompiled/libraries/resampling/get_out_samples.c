/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long get_out_samples(long param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  lVar3 = *(long *)(param_1 + 0x3f58);
  lVar4 = av_rescale_rnd(((long)param_2 + 2 + (long)*(int *)(param_1 + 0x3f14)) *
                         (long)*(int *)(lVar3 + 0x38) - (long)*(int *)(lVar3 + 0x28),
                         (long)*(int *)(param_1 + 0x74),
                         (long)*(int *)(param_1 + 0x70) * (long)*(int *)(lVar3 + 0x38),3);
  lVar1 = lVar4 + 2;
  if (*(int *)(lVar3 + 0x34) != 0) {
    lVar6 = -0x16;
    if (lVar4 < 0x7ffffffe) {
      uVar2 = *(uint *)(lVar3 + 0x1c);
      uVar5 = *(int *)(lVar3 + 0x18) * lVar1 - 1;
      if ((uVar5 | (long)(int)uVar2) >> 0x20 == 0) {
        uVar5 = (uVar5 & 0xffffffff) / (ulong)uVar2;
      }
      else {
        uVar5 = (long)uVar5 / (long)(int)uVar2;
      }
      lVar6 = uVar5 + 1;
      if ((long)(uVar5 + 1) < lVar1) {
        lVar6 = lVar1;
      }
    }
    return lVar6;
  }
  return lVar1;
}

