/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int sse16_c(undefined8 param_1,long param_2,long param_3,long param_4,int param_5)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  int iVar3;
  long lVar4;
  
  iVar3 = 0;
  if (0 < param_5) {
    lVar4 = 0;
    do {
      auVar1 = vpmovzxbw_avx2(*(undefined1 (*) [16])(param_2 + lVar4));
      auVar2 = vpmovzxbw_avx2(*(undefined1 (*) [16])(param_3 + lVar4));
      lVar4 = lVar4 + param_4;
      auVar1 = vpsubw_avx2(auVar1,auVar2);
      iVar3 = iVar3 + *(int *)(ff_square_tab + (long)auVar1._0_2_ * 4 + 0x400) +
              *(int *)(ff_square_tab + (long)auVar1._2_2_ * 4 + 0x400) +
              *(int *)(ff_square_tab + (long)auVar1._4_2_ * 4 + 0x400) +
              *(int *)(ff_square_tab + (long)auVar1._6_2_ * 4 + 0x400) +
              *(int *)(ff_square_tab + (long)auVar1._8_2_ * 4 + 0x400) +
              *(int *)(ff_square_tab + (long)auVar1._10_2_ * 4 + 0x400) +
              *(int *)(ff_square_tab + (long)auVar1._12_2_ * 4 + 0x400) +
              *(int *)(ff_square_tab + (long)auVar1._14_2_ * 4 + 0x400) +
              *(int *)(ff_square_tab + (long)auVar1._16_2_ * 4 + 0x400) +
              *(int *)(ff_square_tab + (long)auVar1._18_2_ * 4 + 0x400) +
              *(int *)(ff_square_tab + (long)auVar1._20_2_ * 4 + 0x400) +
              *(int *)(ff_square_tab + (long)auVar1._22_2_ * 4 + 0x400) +
              *(int *)(ff_square_tab + (long)auVar1._24_2_ * 4 + 0x400) +
              *(int *)(ff_square_tab + (long)auVar1._26_2_ * 4 + 0x400) +
              *(int *)(ff_square_tab + (long)auVar1._28_2_ * 4 + 0x400) +
              *(int *)(ff_square_tab + (long)auVar1._30_2_ * 4 + 0x400);
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return iVar3;
}

