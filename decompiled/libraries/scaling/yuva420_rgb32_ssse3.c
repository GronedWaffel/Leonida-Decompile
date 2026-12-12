/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint yuva420_rgb32_ssse3(long param_1,long *param_2,int *param_3,int param_4,uint param_5,
                        long *param_6,int *param_7)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined1 auStack_78 [56];
  undefined4 uStack_40;
  
  uVar8 = (uint)(*(int *)(param_1 + 0x48) != 4);
  if (0 < (int)param_5) {
    uVar1 = *(uint *)(param_1 + 0x40);
    param_1 = param_1 + 0x9db8;
    lVar7 = (long)-((int)uVar1 / 2);
    lVar4 = -lVar7;
    lVar10 = lVar7 * -2;
    if ((uVar1 & 1) == 0) {
      uVar1 = 0;
      do {
        lVar3 = (long)(int)(uVar1 >> uVar8);
        ff_yuva_420_rgb32_ssse3
                  (lVar7,(long)(int)(param_4 + uVar1) * (long)*param_7 + *param_6,
                   param_3[1] * lVar3 + param_2[1] + lVar4,param_3[2] * lVar3 + param_2[2] + lVar4,
                   param_1,(long)*param_3 * (long)(int)uVar1 + *param_2 + lVar10,
                   (long)param_3[3] * (long)(int)uVar1 + param_2[3] + lVar10);
        uVar1 = uVar1 + 1;
      } while (param_5 != uVar1);
    }
    else {
      uVar2 = 0;
      do {
        lVar5 = (long)(int)(param_4 + uVar2) * (long)*param_7 + *param_6;
        lVar11 = (long)*param_3 * (long)(int)uVar2 + *param_2;
        lVar3 = (long)(int)(uVar2 >> uVar8);
        lVar6 = param_3[1] * lVar3 + param_2[1];
        lVar3 = param_3[2] * lVar3 + param_2[2];
        lVar9 = (long)param_3[3] * (long)(int)uVar2 + param_2[3];
        ff_yuva_420_rgb32_ssse3
                  (lVar7,lVar5,lVar6 + lVar4,lVar3 + lVar4,param_1,lVar11 + lVar10,lVar9 + lVar10);
        ff_yuva_420_rgb32_ssse3
                  (0xfffffffffffffff8,auStack_78,lVar4 + 1 + lVar6,lVar4 + 1 + lVar3,param_1,
                   lVar10 + 2 + lVar11,lVar10 + 2 + lVar9);
        *(undefined4 *)((long)(int)(uVar1 << 2) + -4 + lVar5) = uStack_40;
        uVar2 = uVar2 + 1;
      } while (param_5 != uVar2);
    }
  }
  return param_5;
}

