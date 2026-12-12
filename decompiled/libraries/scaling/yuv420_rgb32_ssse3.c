/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint yuv420_rgb32_ssse3(long param_1,long *param_2,int *param_3,int param_4,uint param_5,
                       long *param_6,int *param_7)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  undefined1 auStack_78 [56];
  undefined4 uStack_40;
  
  uVar2 = (uint)(*(int *)(param_1 + 0x48) != 4);
  if (0 < (int)param_5) {
    uVar9 = *(uint *)(param_1 + 0x40);
    param_1 = param_1 + 0x9db8;
    lVar6 = (long)-((int)uVar9 / 2);
    lVar7 = -lVar6;
    lVar5 = lVar6 * -2;
    if ((uVar9 & 1) == 0) {
      uVar9 = 0;
      do {
        lVar1 = (long)(int)(uVar9 >> uVar2);
        ff_yuv_420_rgb32_ssse3
                  (lVar6,(long)(int)(param_4 + uVar9) * (long)*param_7 + *param_6,
                   param_3[1] * lVar1 + param_2[1] + lVar7,param_3[2] * lVar1 + param_2[2] + lVar7,
                   param_1,(long)*param_3 * (long)(int)uVar9 + *param_2 + lVar5);
        uVar9 = uVar9 + 1;
      } while (param_5 != uVar9);
    }
    else {
      uVar4 = 0;
      do {
        lVar3 = (long)*param_3 * (long)(int)uVar4 + *param_2;
        lVar10 = (long)(int)(param_4 + uVar4) * (long)*param_7 + *param_6;
        lVar1 = (long)(int)(uVar4 >> uVar2);
        lVar8 = param_3[1] * lVar1 + param_2[1];
        lVar1 = param_3[2] * lVar1 + param_2[2];
        ff_yuv_420_rgb32_ssse3(lVar6,lVar10,lVar8 + lVar7,lVar1 + lVar7,param_1,lVar3 + lVar5);
        ff_yuv_420_rgb32_ssse3
                  (0xfffffffffffffff8,auStack_78,lVar7 + 1 + lVar8,lVar7 + 1 + lVar1,param_1,
                   lVar5 + 2 + lVar3);
        uVar4 = uVar4 + 1;
        *(undefined4 *)((long)(int)(uVar9 << 2) + -4 + lVar10) = uStack_40;
      } while (param_5 != uVar4);
    }
  }
  return param_5;
}

