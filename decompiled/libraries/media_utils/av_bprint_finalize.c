/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_bprint_finalize(long *param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  uint uVar3;
  
  lVar1 = *param_1;
  uVar3 = (int)param_1[1] + 1;
  if (*(uint *)((long)param_1 + 0xc) <= uVar3) {
    uVar3 = *(uint *)((long)param_1 + 0xc);
  }
  if (param_2 == (long *)0x0) {
    uVar2 = 0;
    if (lVar1 != (long)param_1 + 0x14) {
      av_freep(param_1);
      uVar2 = 0;
    }
  }
  else {
    if (lVar1 == (long)param_1 + 0x14) {
      lVar1 = av_memdup(lVar1,uVar3);
      uVar2 = 0xfffffff4;
      if (lVar1 != 0) {
        uVar2 = 0;
      }
    }
    else {
      lVar1 = av_realloc();
      if (lVar1 == 0) {
        lVar1 = *param_1;
      }
      *param_1 = 0;
      uVar2 = 0;
    }
    *param_2 = lVar1;
  }
  *(uint *)((long)param_1 + 0xc) = uVar3;
  return uVar2;
}

