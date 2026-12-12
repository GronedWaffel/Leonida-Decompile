/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2bgr4_byte_full_1_c
               (long param_1,long param_2,long *param_3,long *param_4,undefined8 param_5,
               long param_6,uint param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  char cVar25;
  int iVar26;
  ulong uVar27;
  uint uVar28;
  uint uVar29;
  
  lVar7 = *param_3;
  lVar8 = *param_4;
  if (param_8 == 0) {
    if (0 < (int)param_7) {
      uVar17 = param_9 * 0xed;
      uVar24 = param_9 * 0x6db4;
      iVar26 = 0;
      uVar27 = 0;
      iVar22 = 0;
      iVar19 = 0;
      do {
        iVar15 = *(short *)(lVar7 + uVar27 * 2) * 4 + -0x10000;
        iVar18 = *(short *)(lVar8 + uVar27 * 2) * 4 + -0x10000;
        iVar20 = (*(short *)(param_2 + uVar27 * 2) * 4 - *(int *)(param_1 + 0x9d9c)) *
                 *(int *)(param_1 + 0x9da0);
        uVar28 = iVar20 + 0x200000 + *(int *)(param_1 + 0x9da4) * iVar18;
        uVar23 = iVar15 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar20;
        uVar29 = *(int *)(param_1 + 0x9dac) * iVar15 +
                 iVar18 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar20;
        if (0x3fffffff < (uVar28 | uVar23 | uVar29)) {
          uVar28 = ~((int)uVar28 >> 0x1f) & uVar28;
          if (0x3ffffffe < (int)uVar28) {
            uVar28 = 0x3fffffff;
          }
          uVar29 = ~((int)uVar29 >> 0x1f) & uVar29;
          if (0x3ffffffe < (int)uVar29) {
            uVar29 = 0x3fffffff;
          }
          uVar23 = ~((int)uVar23 >> 0x1f) & uVar23;
          if (0x3ffffffe < (int)uVar23) {
            uVar23 = 0x3fffffff;
          }
        }
        iVar15 = *(int *)(param_1 + 0x2c);
        if (iVar15 == 5) {
          uVar21 = (uint)uVar27;
          uVar16 = (uVar21 + 0x11 ^ uVar17) * 0xb5 >> 1;
          uVar14 = (uVar17 ^ uVar21) * 0xb5 >> 1;
          uVar21 = (uVar21 + 0x22 ^ uVar17) * 0xb5 >> 1;
code_r0x0036f026:
          iVar15 = (uVar16 | 0xffffff00) + ((int)uVar29 >> 0x13);
          uVar29 = (int)((uVar14 | 0xffffff00) + ((int)uVar28 >> 0x15)) >> 8;
          uVar23 = (int)((uVar21 | 0xffffff00) + (uVar23 >> 0x15)) >> 8;
          uVar28 = ~uVar29 >> 0x1f;
          if (uVar29 < 2) {
            uVar28 = uVar29;
          }
          cVar25 = (char)uVar28;
          uVar29 = ~(iVar15 >> 0x1f) & iVar15 >> 8;
          if (2 < (int)uVar29) {
            uVar29 = 3;
          }
          uVar28 = ~uVar23 >> 0x1f;
          if (uVar23 < 2) {
            uVar28 = uVar23;
          }
        }
        else {
          if (iVar15 == 4) {
            uVar16 = uVar24 + 0x7e7;
            uVar21 = uVar24 + 0xfce;
            uVar14 = uVar24;
            goto code_r0x0036f026;
          }
          if (iVar15 == 0) {
            uVar28 = (int)uVar28 >> 0x1d;
            uVar16 = ~uVar28 >> 0x1f;
            if (uVar28 < 2) {
              uVar16 = uVar28;
            }
            cVar25 = (char)uVar16;
            uVar29 = ~((int)uVar29 >> 0x1f) & (int)uVar29 >> 0x1c;
            if (2 < (int)uVar29) {
              uVar29 = 3;
            }
            uVar28 = uVar23 >> 0x1d;
          }
          else {
            lVar9 = *(long *)(param_1 + 0x9d40);
            lVar10 = *(long *)(param_1 + 0x9d48);
            iVar15 = *(int *)(lVar10 + 4 + uVar27 * 4);
            iVar18 = *(int *)(lVar9 + uVar27 * 4);
            iVar20 = *(int *)(lVar10 + uVar27 * 4);
            lVar11 = *(long *)(param_1 + 0x9d50);
            iVar1 = *(int *)(lVar10 + 8 + uVar27 * 4);
            iVar2 = *(int *)(lVar11 + uVar27 * 4);
            iVar3 = *(int *)(lVar11 + 4 + uVar27 * 4);
            iVar4 = *(int *)(lVar11 + 8 + uVar27 * 4);
            *(int *)(lVar9 + uVar27 * 4) = iVar26;
            iVar26 = *(int *)(lVar9 + 8 + uVar27 * 4) * 3 + *(int *)(lVar9 + 4 + uVar27 * 4) * 5 +
                     iVar26 * 7 + iVar18 >> 4;
            *(int *)(lVar10 + uVar27 * 4) = iVar22;
            *(int *)(lVar11 + uVar27 * 4) = iVar19;
            iVar22 = (iVar1 * 3 + iVar15 * 5 + iVar22 * 7 + iVar20 >> 4) + ((int)uVar29 >> 0x16);
            uVar29 = ~(iVar22 >> 0x1f) & iVar22 >> 6;
            iVar18 = iVar4 * 3 + iVar3 * 5 + iVar19 * 7 + iVar2 >> 4;
            iVar19 = iVar26 + ((int)uVar28 >> 0x16);
            iVar15 = iVar18 + (uVar23 >> 0x16);
            if (2 < (int)uVar29) {
              uVar29 = 3;
            }
            iVar26 = iVar26 + -0xff + ((int)uVar28 >> 0x16);
            if (iVar19 < 0x80) {
              iVar26 = iVar19;
            }
            cVar25 = 0x7f < iVar19;
            iVar22 = uVar29 * -0x55 + iVar22;
            iVar19 = iVar18 + -0xff + (uVar23 >> 0x16);
            if (iVar15 < 0x80) {
              iVar19 = iVar15;
            }
            uVar28 = (uint)(0x7f < iVar15);
          }
        }
        uVar24 = uVar24 + 0x77;
        *(char *)(param_6 + uVar27) = cVar25 + (char)uVar29 * '\x02' + (char)uVar28 * '\b';
        uVar27 = uVar27 + 1;
      } while (param_7 != uVar27);
      goto code_r0x0036f37b;
    }
  }
  else if (0 < (int)param_7) {
    lVar9 = param_3[1];
    lVar10 = param_4[1];
    uVar24 = param_9 * 0x6db4;
    iVar26 = 0;
    uVar27 = 0;
    iVar22 = 0;
    iVar19 = 0;
    uVar17 = param_9 * 0xed;
    do {
      iVar20 = (*(short *)(param_2 + uVar27 * 2) * 4 - *(int *)(param_1 + 0x9d9c)) *
               *(int *)(param_1 + 0x9da0);
      iVar15 = (int)*(short *)(lVar7 + uVar27 * 2) * (0x1000 - param_8) + -0x4000000 +
               *(short *)(lVar9 + uVar27 * 2) * param_8 >> 10;
      iVar18 = (int)*(short *)(lVar8 + uVar27 * 2) * (0x1000 - param_8) + -0x4000000 +
               *(short *)(lVar10 + uVar27 * 2) * param_8 >> 10;
      uVar28 = *(int *)(param_1 + 0x9da4) * iVar18 + 0x200000 + iVar20;
      uVar23 = iVar15 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar20;
      uVar29 = *(int *)(param_1 + 0x9dac) * iVar15 +
               iVar18 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar20;
      if (0x3fffffff < (uVar28 | uVar23 | uVar29)) {
        uVar28 = ~((int)uVar28 >> 0x1f) & uVar28;
        if (0x3ffffffe < (int)uVar28) {
          uVar28 = 0x3fffffff;
        }
        uVar29 = ~((int)uVar29 >> 0x1f) & uVar29;
        if (0x3ffffffe < (int)uVar29) {
          uVar29 = 0x3fffffff;
        }
        uVar23 = ~((int)uVar23 >> 0x1f) & uVar23;
        if (0x3ffffffe < (int)uVar23) {
          uVar23 = 0x3fffffff;
        }
      }
      iVar15 = *(int *)(param_1 + 0x2c);
      if (iVar15 == 5) {
        uVar16 = (uint)uVar27;
        uVar21 = (int)(((uVar17 ^ uVar16) * 0xb5 >> 1 | 0xffffff00) + ((int)uVar28 >> 0x15)) >> 8;
        iVar18 = ((uVar16 + 0x22 ^ uVar17) * 0xb5 >> 1 | 0xffffff00) + (uVar23 >> 0x15);
        iVar15 = ((uVar16 + 0x11 ^ uVar17) * 0xb5 >> 1 | 0xffffff00) + ((int)uVar29 >> 0x13);
        uVar28 = ~uVar21 >> 0x1f;
        if (uVar21 < 2) {
          uVar28 = uVar21;
        }
        cVar25 = (char)uVar28;
        uVar29 = ~(iVar15 >> 0x1f) & iVar15 >> 8;
code_r0x0036ec1e:
        uVar28 = iVar18 >> 8;
        if (2 < (int)uVar29) {
          uVar29 = 3;
        }
        uVar23 = ~uVar28 >> 0x1f;
        if (uVar28 < 2) {
          uVar23 = uVar28;
        }
      }
      else {
        if (iVar15 == 4) {
          iVar15 = (uVar24 + 0x7e7 | 0xffffff00) + ((int)uVar29 >> 0x13);
          iVar18 = (uVar24 + 0xfce | 0xffffff00) + (uVar23 >> 0x15);
          uVar23 = (int)((uVar24 | 0xffffff00) + ((int)uVar28 >> 0x15)) >> 8;
          uVar28 = ~uVar23 >> 0x1f;
          if (uVar23 < 2) {
            uVar28 = uVar23;
          }
          cVar25 = (char)uVar28;
          uVar29 = ~(iVar15 >> 0x1f) & iVar15 >> 8;
          goto code_r0x0036ec1e;
        }
        if (iVar15 == 0) {
          uVar28 = (int)uVar28 >> 0x1d;
          uVar16 = ~uVar28 >> 0x1f;
          if (uVar28 < 2) {
            uVar16 = uVar28;
          }
          cVar25 = (char)uVar16;
          uVar29 = ~((int)uVar29 >> 0x1f) & (int)uVar29 >> 0x1c;
          if (2 < (int)uVar29) {
            uVar29 = 3;
          }
          uVar23 = uVar23 >> 0x1d;
        }
        else {
          lVar11 = *(long *)(param_1 + 0x9d40);
          lVar12 = *(long *)(param_1 + 0x9d48);
          iVar15 = *(int *)(lVar11 + 4 + uVar27 * 4);
          iVar18 = *(int *)(lVar11 + 8 + uVar27 * 4);
          iVar20 = *(int *)(lVar12 + uVar27 * 4);
          iVar1 = *(int *)(lVar11 + uVar27 * 4);
          iVar2 = *(int *)(lVar12 + 4 + uVar27 * 4);
          lVar13 = *(long *)(param_1 + 0x9d50);
          iVar3 = *(int *)(lVar12 + 8 + uVar27 * 4);
          iVar4 = *(int *)(lVar13 + 4 + uVar27 * 4);
          iVar5 = *(int *)(lVar13 + uVar27 * 4);
          iVar6 = *(int *)(lVar13 + 8 + uVar27 * 4);
          *(int *)(lVar11 + uVar27 * 4) = iVar26;
          *(int *)(lVar12 + uVar27 * 4) = iVar22;
          iVar26 = iVar18 * 3 + iVar15 * 5 + iVar26 * 7 + iVar1 >> 4;
          iVar22 = (iVar3 * 3 + iVar2 * 5 + iVar22 * 7 + iVar20 >> 4) + ((int)uVar29 >> 0x16);
          *(int *)(lVar13 + uVar27 * 4) = iVar19;
          uVar29 = ~(iVar22 >> 0x1f) & iVar22 >> 6;
          iVar15 = iVar6 * 3 + iVar4 * 5 + iVar19 * 7 + iVar5 >> 4;
          iVar19 = iVar26 + ((int)uVar28 >> 0x16);
          if (2 < (int)uVar29) {
            uVar29 = 3;
          }
          iVar26 = iVar26 + -0xff + ((int)uVar28 >> 0x16);
          if (iVar19 < 0x80) {
            iVar26 = iVar19;
          }
          cVar25 = 0x7f < iVar19;
          iVar18 = iVar15 + (uVar23 >> 0x16);
          iVar22 = uVar29 * -0x55 + iVar22;
          iVar19 = iVar15 + -0xff + (uVar23 >> 0x16);
          if (iVar18 < 0x80) {
            iVar19 = iVar18;
          }
          uVar23 = (uint)(0x7f < iVar18);
        }
      }
      uVar24 = uVar24 + 0x77;
      *(char *)(param_6 + uVar27) = cVar25 + (char)uVar29 * '\x02' + (char)uVar23 * '\b';
      uVar27 = uVar27 + 1;
    } while (param_7 != uVar27);
    goto code_r0x0036f37b;
  }
  iVar22 = 0;
  iVar19 = 0;
  iVar26 = 0;
  param_7 = 0;
code_r0x0036f37b:
  uVar27 = (ulong)param_7;
  *(int *)(*(long *)(param_1 + 0x9d40) + uVar27 * 4) = iVar26;
  *(int *)(*(long *)(param_1 + 0x9d48) + uVar27 * 4) = iVar22;
  *(int *)(*(long *)(param_1 + 0x9d50) + uVar27 * 4) = iVar19;
  return;
}

