/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint yuv420_gbrp_ssse3(long param_1,long *param_2,int *param_3,int param_4,uint param_5,
                      long *param_6,int *param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  undefined1 auStack_68 [14];
  undefined1 uStack_5a;
  undefined1 auStack_58 [14];
  undefined1 uStack_4a;
  undefined1 auStack_48 [14];
  undefined1 uStack_3a;
  
  uVar11 = (uint)(*(int *)(param_1 + 0x48) != 4);
  if (0 < (int)param_5) {
    uVar7 = *(uint *)(param_1 + 0x40);
    param_1 = param_1 + 0x9db8;
    lVar3 = (long)-((int)uVar7 / 2);
    lVar6 = -lVar3;
    lVar4 = lVar3 * -2;
    if ((uVar7 & 1) == 0) {
      uVar7 = 0;
      do {
        lVar1 = (long)(int)(param_4 + uVar7);
        lVar2 = (long)(int)(uVar7 >> uVar11);
        ff_yuv_420_gbrp24_ssse3
                  (lVar3,*param_7 * lVar1 + *param_6,param_7[1] * lVar1 + param_6[1],
                   param_7[2] * lVar1 + param_6[2],param_3[1] * lVar2 + param_2[1] + lVar6,
                   param_3[2] * lVar2 + param_2[2] + lVar6,param_1,
                   (long)*param_3 * (long)(int)uVar7 + *param_2 + lVar4);
        uVar7 = uVar7 + 1;
      } while (param_5 != uVar7);
    }
    else {
      lVar1 = (long)(int)uVar7;
      uVar7 = 0;
      do {
        lVar2 = (long)(int)(param_4 + uVar7);
        lVar5 = *param_7 * lVar2 + *param_6;
        lVar10 = param_7[1] * lVar2 + param_6[1];
        lVar9 = param_7[2] * lVar2 + param_6[2];
        lVar12 = (long)*param_3 * (long)(int)uVar7 + *param_2;
        lVar2 = (long)(int)(uVar7 >> uVar11);
        lVar8 = param_3[2] * lVar2 + param_2[2];
        lVar2 = param_3[1] * lVar2 + param_2[1];
        ff_yuv_420_gbrp24_ssse3
                  (lVar3,lVar5,lVar10,lVar9,lVar2 + lVar6,lVar8 + lVar6,param_1,lVar4 + lVar12);
        ff_yuv_420_gbrp24_ssse3
                  (0xfffffffffffffff8,auStack_68,auStack_58,auStack_48,lVar6 + 1 + lVar2,
                   lVar6 + 1 + lVar8,param_1,lVar4 + 2 + lVar12);
        uVar7 = uVar7 + 1;
        *(undefined1 *)(lVar1 + -1 + lVar5) = uStack_5a;
        *(undefined1 *)(lVar1 + -1 + lVar10) = uStack_4a;
        *(undefined1 *)(lVar1 + -1 + lVar9) = uStack_3a;
      } while (param_5 != uVar7);
    }
  }
  return param_5;
}

