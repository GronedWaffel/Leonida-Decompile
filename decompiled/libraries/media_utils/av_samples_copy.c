/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8
av_samples_copy(ulong *param_1,ulong *param_2,int param_3,int param_4,int param_5,uint param_6,
               uint param_7)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  if (param_7 < 0xd) {
    uVar2 = 1;
    if ((1L << ((ulong)param_7 & 0x3f) & 0x141fU) == 0) {
      uVar2 = (ulong)param_6;
      param_6 = 1;
    }
    iVar4 = param_6 * (*(int *)(sample_fmt_info + (ulong)param_7 * 0x14 + 8) >> 3);
  }
  else {
    uVar2 = 1;
    iVar4 = 0;
  }
  uVar3 = *param_1;
  uVar1 = *param_2;
  lVar6 = (long)(param_5 * iVar4);
  lVar5 = uVar1 - uVar3;
  if (uVar1 < uVar3) {
    lVar5 = uVar3 - uVar1;
  }
  if (lVar5 < lVar6) {
    if (0 < (int)uVar2) {
      uVar3 = 0;
      do {
        (*(code *)PTR_memmove_0058b670)
                  (param_1[uVar3] + (long)(param_3 * iVar4),param_2[uVar3] + (long)(param_4 * iVar4)
                   ,lVar6);
        uVar3 = uVar3 + 1;
      } while (uVar2 != uVar3);
    }
  }
  else if (0 < (int)uVar2) {
    uVar3 = 0;
    do {
      (*(code *)PTR_memcpy_0058b460)
                (param_1[uVar3] + (long)(param_3 * iVar4),param_2[uVar3] + (long)(param_4 * iVar4),
                 lVar6);
      uVar3 = uVar3 + 1;
    } while (uVar2 != uVar3);
  }
  return 0;
}

