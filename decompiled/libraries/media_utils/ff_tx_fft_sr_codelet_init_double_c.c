/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
ff_tx_fft_sr_codelet_init_double_c
          (int *param_1,undefined8 param_2,undefined8 param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  
  ff_tx_init_tabs_double(param_5);
  iVar4 = *param_1;
  lVar5 = av_malloc((long)iVar4 * 4);
  *(long *)(param_1 + 2) = lVar5;
  if (lVar5 == 0) {
    return 0xfffffff4;
  }
  if ((param_4 == (int *)0x0) || (*param_4 != 2)) {
    iVar1 = *param_1;
    if (0 < (long)iVar1) {
      uVar7 = 0;
      iVar2 = param_1[1];
      do {
        iVar6 = split_radix_permutation(uVar7 & 0xffffffff,iVar4,iVar2);
        *(uint *)(lVar5 + uVar7 * 4) = -iVar6 & iVar4 - 1U;
        uVar7 = uVar7 + 1;
      } while ((long)iVar1 != uVar7);
    }
    if (param_4 == (int *)0x0) {
      iVar4 = 1;
      goto code_r0x004d405a;
    }
  }
  else {
    iVar1 = *param_1;
    if (0 < iVar1) {
      iVar6 = 0;
      iVar2 = param_1[1];
      do {
        iVar3 = split_radix_permutation(iVar6,iVar4,iVar2);
        *(int *)(lVar5 + (long)(int)(-iVar3 & iVar4 - 1U) * 4) = iVar6;
        iVar6 = iVar6 + 1;
      } while (iVar1 != iVar6);
    }
  }
  iVar4 = *param_4;
code_r0x004d405a:
  param_1[0x22] = iVar4;
  return 0;
}

