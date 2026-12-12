/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

uint yuv420_rgb16_ssse3(long param_1,long *param_2,int *param_3,int param_4,uint param_5,
                       long *param_6,int *param_7)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined1 auStack_58 [28];
  undefined2 uStack_3c;
  
  uVar11 = (uint)(*(int *)(param_1 + 0x48) != 4);
  if (0 < (int)param_5) {
    uVar12 = *(uint *)(param_1 + 0x40);
    lVar1 = param_1 + 0x9db8;
    lVar15 = (long)-((int)uVar12 / 2);
    lVar10 = -lVar15;
    lVar14 = lVar15 * -2;
    if ((uVar12 & 1) == 0) {
      uVar12 = 0;
      do {
        iVar2 = *param_7;
        iVar3 = *param_3;
        iVar4 = param_3[1];
        lVar7 = (long)(int)(uVar12 >> uVar11);
        iVar5 = param_3[2];
        lVar8 = *param_2;
        lVar9 = *param_6;
        lVar16 = param_2[1];
        lVar17 = param_2[2];
        uVar13 = uVar12 + 1;
        uVar6 = (uVar12 & 1) << 3;
        *(undefined8 *)(param_1 + 0x9dc8) = *(undefined8 *)(ff_dither8 + uVar6);
        *(undefined8 *)(param_1 + 0x9dc0) = *(undefined8 *)(ff_dither4 + uVar6);
        *(undefined8 *)(param_1 + 0x9db8) = *(undefined8 *)(ff_dither8 + (ulong)(uVar13 & 1) * 8);
        ff_yuv_420_rgb16_ssse3
                  (lVar15,(long)(int)(param_4 + uVar12) * (long)iVar2 + lVar9,
                   iVar4 * lVar7 + lVar16 + lVar10,iVar5 * lVar7 + lVar17 + lVar10,lVar1,
                   (long)iVar3 * (long)(int)uVar12 + lVar8 + lVar14);
        uVar12 = uVar13;
      } while (param_5 != uVar13);
    }
    else {
      uVar6 = 0;
      do {
        lVar8 = (long)(int)(param_4 + uVar6) * (long)*param_7 + *param_6;
        lVar16 = (long)*param_3 * (long)(int)uVar6 + *param_2;
        lVar9 = (long)(int)(uVar6 >> uVar11);
        lVar17 = param_3[1] * lVar9 + param_2[1];
        lVar9 = param_3[2] * lVar9 + param_2[2];
        uVar13 = uVar6 + 1;
        uVar6 = (uVar6 & 1) << 3;
        *(undefined8 *)(param_1 + 0x9dc8) = *(undefined8 *)(ff_dither8 + uVar6);
        *(undefined8 *)(param_1 + 0x9dc0) = *(undefined8 *)(ff_dither4 + uVar6);
        *(undefined8 *)(param_1 + 0x9db8) = *(undefined8 *)(ff_dither8 + (ulong)(uVar13 & 1) * 8);
        ff_yuv_420_rgb16_ssse3(lVar15,lVar8,lVar17 + lVar10,lVar9 + lVar10,lVar1,lVar16 + lVar14);
        ff_yuv_420_rgb16_ssse3
                  (0xfffffffffffffff8,auStack_58,lVar10 + 1 + lVar17,lVar10 + 1 + lVar9,lVar1,
                   lVar14 + 2 + lVar16);
        *(undefined2 *)((long)(int)(uVar12 * 2) + -2 + lVar8) = uStack_3c;
        uVar6 = uVar13;
      } while (param_5 != uVar13);
    }
  }
  return param_5;
}

