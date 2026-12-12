/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2rgb4_byte_full_2_c
               (long param_1,long *param_2,long *param_3,long *param_4,undefined8 param_5,
               long param_6,uint param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  ulong uVar26;
  char cVar27;
  int iVar28;
  uint uVar29;
  ulong uStack_b8;
  
  if ((int)param_7 < 1) {
    iVar18 = 0;
    iVar19 = 0;
    iVar28 = 0;
    uStack_b8 = 0;
  }
  else {
    lVar5 = *param_2;
    lVar6 = param_2[1];
    uStack_b8 = (ulong)param_7;
    iVar28 = 0;
    uVar26 = 0;
    iVar19 = 0;
    iVar18 = 0;
    lVar7 = *param_3;
    lVar8 = param_3[1];
    uVar29 = param_10 * 0x6db4;
    lVar9 = *param_4;
    lVar10 = param_4[1];
    uVar20 = param_10 * 0xed;
    do {
      iVar14 = ((*(short *)(lVar6 + uVar26 * 2) * param_8 +
                 (int)*(short *)(lVar5 + uVar26 * 2) * (0x1000 - param_8) >> 10) -
               *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0);
      iVar16 = (int)*(short *)(lVar7 + uVar26 * 2) * (0x1000 - param_9) + -0x4000000 +
               *(short *)(lVar8 + uVar26 * 2) * param_9 >> 10;
      iVar21 = (int)*(short *)(lVar9 + uVar26 * 2) * (0x1000 - param_9) + -0x4000000 +
               *(short *)(lVar10 + uVar26 * 2) * param_9 >> 10;
      uVar23 = *(int *)(param_1 + 0x9dac) * iVar16 +
               iVar21 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar14;
      uVar22 = *(int *)(param_1 + 0x9da4) * iVar21 + 0x200000 + iVar14;
      uVar24 = iVar16 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar14;
      if (0x3fffffff < (uVar22 | uVar24 | uVar23)) {
        uVar22 = ~((int)uVar22 >> 0x1f) & uVar22;
        if (0x3ffffffe < (int)uVar22) {
          uVar22 = 0x3fffffff;
        }
        uVar23 = ~((int)uVar23 >> 0x1f) & uVar23;
        if (0x3ffffffe < (int)uVar23) {
          uVar23 = 0x3fffffff;
        }
        uVar24 = ~((int)uVar24 >> 0x1f) & uVar24;
        if (0x3ffffffe < (int)uVar24) {
          uVar24 = 0x3fffffff;
        }
      }
      iVar14 = *(int *)(param_1 + 0x2c);
      if (iVar14 == 5) {
        uVar15 = (uint)uVar26;
        uVar17 = (uVar15 + 0x11 ^ uVar20) * 0xb5 >> 1;
        uVar25 = (uVar15 + 0x22 ^ uVar20) * 0xb5 >> 1;
        uVar15 = (uVar20 ^ uVar15) * 0xb5 >> 1;
code_r0x0036ffcc:
        iVar14 = (uVar17 | 0xffffff00) + ((int)uVar23 >> 0x13);
        uVar23 = (int)((uVar15 | 0xffffff00) + ((int)uVar22 >> 0x15)) >> 8;
        uVar24 = (int)((uVar25 | 0xffffff00) + (uVar24 >> 0x15)) >> 8;
        uVar22 = ~uVar23 >> 0x1f;
        if (uVar23 < 2) {
          uVar22 = uVar23;
        }
        cVar27 = (char)uVar22;
        uVar23 = ~(iVar14 >> 0x1f) & iVar14 >> 8;
        if (2 < (int)uVar23) {
          uVar23 = 3;
        }
        uVar22 = ~uVar24 >> 0x1f;
        if (uVar24 < 2) {
          uVar22 = uVar24;
        }
      }
      else {
        if (iVar14 == 4) {
          uVar17 = uVar29 + 0x7e7;
          uVar25 = uVar29 + 0xfce;
          uVar15 = uVar29;
          goto code_r0x0036ffcc;
        }
        if (iVar14 == 0) {
          uVar22 = (int)uVar22 >> 0x1d;
          uVar17 = ~uVar22 >> 0x1f;
          if (uVar22 < 2) {
            uVar17 = uVar22;
          }
          cVar27 = (char)uVar17;
          uVar23 = ~((int)uVar23 >> 0x1f) & (int)uVar23 >> 0x1c;
          if (2 < (int)uVar23) {
            uVar23 = 3;
          }
          uVar22 = uVar24 >> 0x1d;
        }
        else {
          lVar11 = *(long *)(param_1 + 0x9d40);
          lVar12 = *(long *)(param_1 + 0x9d48);
          iVar14 = *(int *)(lVar12 + 4 + uVar26 * 4);
          iVar16 = *(int *)(lVar11 + uVar26 * 4);
          iVar21 = *(int *)(lVar12 + 8 + uVar26 * 4);
          iVar1 = *(int *)(lVar12 + uVar26 * 4);
          lVar13 = *(long *)(param_1 + 0x9d50);
          iVar2 = *(int *)(lVar13 + 4 + uVar26 * 4);
          iVar3 = *(int *)(lVar13 + uVar26 * 4);
          iVar4 = *(int *)(lVar13 + 8 + uVar26 * 4);
          *(int *)(lVar11 + uVar26 * 4) = iVar28;
          iVar28 = *(int *)(lVar11 + 8 + uVar26 * 4) * 3 + *(int *)(lVar11 + 4 + uVar26 * 4) * 5 +
                   iVar28 * 7 + iVar16 >> 4;
          *(int *)(lVar12 + uVar26 * 4) = iVar18;
          *(int *)(lVar13 + uVar26 * 4) = iVar19;
          iVar18 = (iVar21 * 3 + iVar14 * 5 + iVar18 * 7 + iVar1 >> 4) + ((int)uVar23 >> 0x16);
          uVar23 = ~(iVar18 >> 0x1f) & iVar18 >> 6;
          iVar14 = iVar4 * 3 + iVar2 * 5 + iVar19 * 7 + iVar3 >> 4;
          iVar19 = iVar28 + ((int)uVar22 >> 0x16);
          if (2 < (int)uVar23) {
            uVar23 = 3;
          }
          cVar27 = 0x7f < iVar19;
          iVar28 = iVar28 + -0xff + ((int)uVar22 >> 0x16);
          if (iVar19 < 0x80) {
            iVar28 = iVar19;
          }
          iVar18 = uVar23 * -0x55 + iVar18;
          iVar16 = iVar14 + (uVar24 >> 0x16);
          iVar19 = iVar14 + -0xff + (uVar24 >> 0x16);
          if (iVar16 < 0x80) {
            iVar19 = iVar16;
          }
          uVar22 = (uint)(0x7f < iVar16);
        }
      }
      uVar29 = uVar29 + 0x77;
      *(char *)(param_6 + uVar26) = cVar27 * '\b' + (char)uVar23 * '\x02' + (char)uVar22;
      uVar26 = uVar26 + 1;
    } while (uStack_b8 != uVar26);
  }
  *(int *)(*(long *)(param_1 + 0x9d40) + uStack_b8 * 4) = iVar28;
  *(int *)(*(long *)(param_1 + 0x9d48) + uStack_b8 * 4) = iVar18;
  *(int *)(*(long *)(param_1 + 0x9d50) + uStack_b8 * 4) = iVar19;
  return;
}

