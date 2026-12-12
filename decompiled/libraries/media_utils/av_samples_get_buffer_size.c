/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int av_samples_get_buffer_size(uint *param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  
  if (((param_4 < 0xd) && (0 < (int)param_2)) && (0 < (int)param_3)) {
    uVar5 = (ulong)param_4;
    iVar3 = *(int *)(sample_fmt_info + uVar5 * 0x14 + 8) >> 3;
    if (iVar3 != 0) {
      if (param_5 == 0) {
        if (0x7fffffe0 < param_3) {
          return -0x16;
        }
        param_5 = 1;
        param_3 = param_3 + 0x1f & 0x7fffffe0;
      }
      if ((int)(0x7fffffff / (long)param_5) < (int)param_2) {
        return -0x16;
      }
      lVar2 = (long)(int)((long)(CONCAT44((int)(param_5 * param_2 ^ 0x7fffffff) >> 0x1f,
                                          param_5 * param_2) ^ 0x7fffffff) / (long)iVar3);
      if ((ulong)param_3 * (ulong)param_2 - lVar2 == 0 ||
          (long)((ulong)param_3 * (ulong)param_2) < lVar2) {
        uVar4 = param_2;
        if ((0x141fUL >> (uVar5 & 0x3f) & 1) == 0) {
          uVar4 = 1;
        }
        uVar4 = -param_5 & param_5 + -1 + param_3 * uVar4 * iVar3;
        if (param_1 != (uint *)0x0) {
          *param_1 = uVar4;
        }
        uVar1 = 1;
        if ((1L << (uVar5 & 0x3f) & 0x141fU) == 0) {
          uVar1 = param_2;
        }
        return uVar4 * uVar1;
      }
    }
  }
  return -0x16;
}

