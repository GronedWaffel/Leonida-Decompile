/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint yuv420_rgb15_ssse3(long param_1,long *param_2,int *param_3,int param_4,uint param_5,
                       long *param_6,int *param_7)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined1 auStack_58 [28];
  undefined2 uStack_3c;
  
  uVar10 = (uint)(*(int *)(param_1 + 0x48) != 4);
  if (0 < (int)param_5) {
    uVar11 = *(uint *)(param_1 + 0x40);
    lVar1 = param_1 + 0x9db8;
    lVar15 = (long)-((int)uVar11 / 2);
    lVar14 = lVar15 * -2;
    lVar9 = -lVar15;
    if ((uVar11 & 1) == 0) {
      uVar11 = 0;
      do {
        iVar2 = *param_7;
        iVar3 = *param_3;
        iVar4 = param_3[1];
        lVar7 = (long)(int)(uVar11 >> uVar10);
        iVar5 = param_3[2];
        lVar8 = *param_2;
        lVar16 = *param_6;
        lVar17 = param_2[1];
        lVar18 = param_2[2];
        uVar12 = uVar11 + 1;
        uVar6 = *(undefined8 *)(ff_dither8 + (ulong)(uVar11 & 1) * 8);
        *(undefined8 *)(param_1 + 0x9dc8) = uVar6;
        *(undefined8 *)(param_1 + 0x9dc0) = uVar6;
        *(undefined8 *)(param_1 + 0x9db8) = *(undefined8 *)(ff_dither8 + (ulong)(uVar12 & 1) * 8);
        ff_yuv_420_rgb15_ssse3
                  (lVar15,(long)(int)(param_4 + uVar11) * (long)iVar2 + lVar16,
                   iVar4 * lVar7 + lVar17 + lVar9,iVar5 * lVar7 + lVar18 + lVar9,lVar1,
                   (long)iVar3 * (long)(int)uVar11 + lVar8 + lVar14);
        uVar11 = uVar12;
      } while (param_5 != uVar12);
    }
    else {
      uVar12 = 0;
      do {
        lVar8 = (long)(int)(uVar12 >> uVar10);
        lVar18 = (long)(int)(param_4 + uVar12) * (long)*param_7 + *param_6;
        lVar16 = (long)*param_3 * (long)(int)uVar12 + *param_2;
        lVar17 = param_3[1] * lVar8 + param_2[1];
        uVar13 = uVar12 + 1;
        lVar8 = param_3[2] * lVar8 + param_2[2];
        uVar6 = *(undefined8 *)(ff_dither8 + (ulong)(uVar12 & 1) * 8);
        *(undefined8 *)(param_1 + 0x9dc8) = uVar6;
        *(undefined8 *)(param_1 + 0x9dc0) = uVar6;
        *(undefined8 *)(param_1 + 0x9db8) = *(undefined8 *)(ff_dither8 + (ulong)(uVar13 & 1) * 8);
        ff_yuv_420_rgb15_ssse3(lVar15,lVar18,lVar17 + lVar9,lVar8 + lVar9,lVar1,lVar16 + lVar14);
        ff_yuv_420_rgb15_ssse3
                  (0xfffffffffffffff8,auStack_58,lVar9 + 1 + lVar17,lVar9 + 1 + lVar8,lVar1,
                   lVar14 + 2 + lVar16);
        *(undefined2 *)((long)(int)(uVar11 * 2) + -2 + lVar18) = uStack_3c;
        uVar12 = uVar13;
      } while (param_5 != uVar13);
    }
  }
  return param_5;
}

