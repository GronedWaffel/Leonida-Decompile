/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int bgr24ToYv12Wrapper(long param_1,undefined8 *param_2,undefined4 *param_3,int param_4,int param_5,
                      long *param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  
  (*ff_rgb24toyv12)(*param_2,(long)(*param_7 * param_4) + *param_6,
                    (long)(param_7[1] * (param_4 >> 1)) + param_6[1],
                    (long)(param_4 >> 1) * (long)param_7[2] + param_6[2],
                    *(undefined4 *)(param_1 + 0x38),param_5,*param_7,param_7[1],*param_3,
                    param_1 + 0x9a80);
  puVar3 = PTR_memset_0058b470;
  if (0 < param_5 && param_6[3] != 0) {
    iVar1 = *(int *)(param_1 + 0x38);
    iVar2 = param_7[3];
    lVar5 = param_6[3] + (long)param_4 * (long)iVar2;
    iVar4 = param_5;
    do {
      (*(code *)puVar3)(lVar5,0xff,(long)iVar1);
      lVar5 = lVar5 + iVar2;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return param_5;
}

