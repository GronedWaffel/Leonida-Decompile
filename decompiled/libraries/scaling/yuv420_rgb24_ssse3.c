/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint yuv420_rgb24_ssse3(long param_1,long *param_2,int *param_3,int param_4,uint param_5,
                       long *param_6,int *param_7)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined1 auStack_68 [42];
  undefined2 uStack_3e;
  undefined1 uStack_3c;
  
  uVar3 = (uint)(*(int *)(param_1 + 0x48) != 4);
  if (0 < (int)param_5) {
    uVar4 = *(uint *)(param_1 + 0x40);
    param_1 = param_1 + 0x9db8;
    lVar8 = (long)-((int)uVar4 / 2);
    lVar9 = -lVar8;
    lVar7 = lVar8 * -2;
    if ((uVar4 & 1) == 0) {
      uVar4 = 0;
      do {
        lVar1 = (long)(int)(uVar4 >> uVar3);
        ff_yuv_420_rgb24_ssse3
                  (lVar8,(long)(int)(param_4 + uVar4) * (long)*param_7 + *param_6,
                   param_3[1] * lVar1 + param_2[1] + lVar9,param_3[2] * lVar1 + param_2[2] + lVar9,
                   param_1,(long)*param_3 * (long)(int)uVar4 + *param_2 + lVar7);
        uVar4 = uVar4 + 1;
      } while (param_5 != uVar4);
    }
    else {
      uVar5 = 0;
      lVar1 = (long)(int)(uVar4 * 3 + -3);
      do {
        lVar6 = (long)*param_3 * (long)(int)uVar5 + *param_2;
        lVar11 = (long)(int)(param_4 + uVar5) * (long)*param_7 + *param_6;
        lVar2 = (long)(int)(uVar5 >> uVar3);
        lVar10 = param_3[1] * lVar2 + param_2[1];
        lVar2 = param_3[2] * lVar2 + param_2[2];
        ff_yuv_420_rgb24_ssse3(lVar8,lVar11,lVar10 + lVar9,lVar2 + lVar9,param_1,lVar6 + lVar7);
        ff_yuv_420_rgb24_ssse3
                  (0xfffffffffffffff8,auStack_68,lVar9 + 1 + lVar10,lVar9 + 1 + lVar2,param_1,
                   lVar7 + 2 + lVar6);
        uVar5 = uVar5 + 1;
        *(undefined1 *)(lVar1 + 2 + lVar11) = uStack_3c;
        *(undefined2 *)(lVar1 + lVar11) = uStack_3e;
      } while (param_5 != uVar5);
    }
  }
  return param_5;
}

