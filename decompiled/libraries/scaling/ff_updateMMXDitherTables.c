/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_updateMMXDitherTables(long param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  long lVar25;
  ulong uVar26;
  uint uVar27;
  long lVar28;
  ulong uVar29;
  undefined8 *puVar30;
  uint uVar31;
  uint uVar32;
  long lVar33;
  int iVar34;
  undefined8 uVar35;
  long lVar36;
  int iVar37;
  long lVar38;
  ulong uVar39;
  undefined4 uVar40;
  int *piVar41;
  int iVar42;
  long lVar43;
  long lVar44;
  long lVar45;
  ulong uVar46;
  ulong uVar47;
  ulong uVar48;
  long lVar49;
  ulong uVar50;
  ulong uVar51;
  long lVar52;
  ulong uStack_68;
  
  uVar5 = *(uint *)(param_1 + 0x10);
  iVar42 = *(int *)(param_1 + 0xdf0);
  lVar33 = *(long *)(param_1 + 0xe08);
  lVar9 = *(long *)(param_1 + 0xe10);
  uVar6 = *(uint *)(param_1 + 0xe40);
  iVar34 = (int)param_2 >> (*(byte *)(param_1 + 0xf4) & 0x1f);
  lVar25 = (long)*(int *)(param_1 + 0x1cc) * 0x98 + *(long *)(param_1 + 0x1d0);
  iVar37 = *(int *)(*(long *)(param_1 + 0xe28) + (long)(int)param_2 * 4);
  lVar43 = (long)iVar37;
  uVar27 = param_2 & 1;
  iVar7 = *(int *)(*(long *)(param_1 + 0xe30) + (long)iVar34 * 4);
  uVar8 = *(uint *)(param_1 + 0xe44);
  uVar26 = (ulong)uVar8;
  uVar35 = *(undefined8 *)(ff_dither8 + (ulong)uVar27 * 8);
  *(undefined8 *)(param_1 + 0x9dc8) = uVar35;
  if ((*(int *)(param_1 + 0x4c) != 0x27) && (*(int *)(param_1 + 0x4c) != 0x2b)) {
    uVar35 = *(undefined8 *)(ff_dither4 + (ulong)uVar27 * 8);
  }
  *(undefined8 *)(param_1 + 0x9dc0) = uVar35;
  *(undefined8 *)(param_1 + 0x9db8) = *(undefined8 *)(ff_dither8 + (ulong)(uVar27 ^ 1) * 8);
  if (*(int *)(param_1 + 0x44) + -2 <= (int)param_2) {
    return;
  }
  lVar10 = *(long *)(lVar25 + -0xe8);
  lVar52 = *(long *)(lVar25 + -0x108);
  lVar28 = (long)*(int *)(lVar25 + -0x114);
  lVar49 = lVar52 + lVar43 * 8;
  lVar44 = (long)*(int *)(lVar25 + -0xf4);
  if (iVar42 == 0) {
    lVar36 = 0;
  }
  else {
    lVar36 = lVar43 * 8 + *(long *)(lVar25 + -0xa8) + (long)*(int *)(lVar25 + -0xb4) * -8;
  }
  lVar38 = lVar49 + lVar28 * -8;
  lVar1 = lVar10 + (long)iVar7 * 8;
  if (iVar37 < 0) {
    uVar32 = -iVar37;
    uStack_68 = (ulong)uVar32;
    uVar27 = *(int *)(param_1 + 0x3c) - iVar37;
    lVar45 = *(long *)(lVar25 + -0x100);
    uVar35 = *(undefined8 *)(lVar38 + uStack_68 * 8);
    if ((int)uVar6 <= (int)uVar27) {
      uVar27 = uVar6;
    }
    uVar48 = 1;
    if (1 < (int)uVar32) {
      uVar48 = (ulong)uVar32;
    }
    uVar31 = (uint)uVar48;
    if ((int)uVar32 < 4) {
      uVar29 = 0;
code_r0x0046b850:
      do {
        *(undefined8 *)(lVar45 + uVar29 * 8) = uVar35;
        uVar29 = uVar29 + 1;
      } while (uVar48 != uVar29);
    }
    else if ((int)uVar32 < 0x10) {
      uVar47 = 0;
code_r0x0046b81e:
      uVar29 = (ulong)(uVar31 & 0x7ffffffc);
      do {
        puVar30 = (undefined8 *)(lVar45 + uVar47 * 8);
        *puVar30 = uVar35;
        puVar30[1] = uVar35;
        puVar30[2] = uVar35;
        puVar30[3] = uVar35;
        uVar47 = uVar47 + 4;
      } while (uVar29 != uVar47);
      if ((uVar31 & 0x7ffffffc) != uVar31) goto code_r0x0046b850;
    }
    else {
      uVar47 = 0;
      uVar29 = (ulong)(uVar31 & 0x7ffffff0);
      do {
        puVar30 = (undefined8 *)(lVar45 + uVar47 * 8);
        *puVar30 = uVar35;
        puVar30[1] = uVar35;
        puVar30[2] = uVar35;
        puVar30[3] = uVar35;
        puVar30 = (undefined8 *)(lVar45 + 0x20 + uVar47 * 8);
        *puVar30 = uVar35;
        puVar30[1] = uVar35;
        puVar30[2] = uVar35;
        puVar30[3] = uVar35;
        puVar30 = (undefined8 *)(lVar45 + 0x40 + uVar47 * 8);
        *puVar30 = uVar35;
        puVar30[1] = uVar35;
        puVar30[2] = uVar35;
        puVar30[3] = uVar35;
        puVar30 = (undefined8 *)(lVar45 + 0x60 + uVar47 * 8);
        *puVar30 = uVar35;
        puVar30[1] = uVar35;
        puVar30[2] = uVar35;
        puVar30[3] = uVar35;
        uVar47 = uVar47 + 0x10;
      } while (uVar29 != uVar47);
      if ((uVar31 & 0x7ffffff0) != uVar31) {
        uVar47 = uVar29;
        if ((uVar48 & 0xc) == 0) goto code_r0x0046b850;
        goto code_r0x0046b81e;
      }
    }
    uVar29 = uVar48;
    if ((int)uVar31 < (int)uVar27) {
code_r0x0046b868:
      uVar47 = uVar27 - uVar29;
      if ((3 < uVar47) && (0x7f < (ulong)((lVar45 + lVar28 * 8) - lVar49))) {
        if (uVar47 < 0x10) {
          uVar50 = 0;
        }
        else {
          uVar50 = uVar47 & 0xfffffffffffffff0;
          lVar49 = lVar45 + 0x60 + uVar29 * 8;
          lVar2 = lVar43 * 8 + uVar29 * 8 + lVar28 * -8 + 0x60 + lVar52;
          uVar48 = 0;
          do {
            puVar3 = (undefined8 *)(lVar2 + -0x60 + uVar48 * 8);
            uVar35 = puVar3[1];
            uVar11 = puVar3[2];
            uVar12 = puVar3[3];
            puVar30 = (undefined8 *)(lVar2 + -0x40 + uVar48 * 8);
            uVar13 = *puVar30;
            uVar14 = puVar30[1];
            uVar15 = puVar30[2];
            uVar16 = puVar30[3];
            puVar30 = (undefined8 *)(lVar2 + -0x20 + uVar48 * 8);
            uVar17 = *puVar30;
            uVar18 = puVar30[1];
            uVar19 = puVar30[2];
            uVar20 = puVar30[3];
            puVar30 = (undefined8 *)(lVar2 + uVar48 * 8);
            uVar21 = *puVar30;
            uVar22 = puVar30[1];
            uVar23 = puVar30[2];
            uVar24 = puVar30[3];
            puVar30 = (undefined8 *)(lVar49 + -0x60 + uVar48 * 8);
            *puVar30 = *puVar3;
            puVar30[1] = uVar35;
            puVar30[2] = uVar11;
            puVar30[3] = uVar12;
            puVar30 = (undefined8 *)(lVar49 + -0x40 + uVar48 * 8);
            *puVar30 = uVar13;
            puVar30[1] = uVar14;
            puVar30[2] = uVar15;
            puVar30[3] = uVar16;
            puVar30 = (undefined8 *)(lVar49 + -0x20 + uVar48 * 8);
            *puVar30 = uVar17;
            puVar30[1] = uVar18;
            puVar30[2] = uVar19;
            puVar30[3] = uVar20;
            puVar30 = (undefined8 *)(lVar49 + uVar48 * 8);
            *puVar30 = uVar21;
            puVar30[1] = uVar22;
            puVar30[2] = uVar23;
            puVar30[3] = uVar24;
            uVar48 = uVar48 + 0x10;
          } while (uVar50 != uVar48);
          uVar48 = (ulong)uVar27;
          if (uVar47 == uVar50) goto code_r0x0046b8b7;
          if ((uVar47 & 0xc) == 0) {
            uVar29 = uVar50 + uVar29;
            goto code_r0x0046b8a0;
          }
        }
        uVar46 = uVar47 & 0xfffffffffffffffc;
        lVar49 = 0;
        do {
          puVar30 = (undefined8 *)
                    (lVar52 + lVar43 * 8 + (uVar50 + uVar29) * 8 + lVar28 * -8 + lVar49 * 8);
          uVar35 = puVar30[1];
          uVar11 = puVar30[2];
          uVar12 = puVar30[3];
          puVar3 = (undefined8 *)(lVar45 + (uVar50 + uVar29) * 8 + lVar49 * 8);
          *puVar3 = *puVar30;
          puVar3[1] = uVar35;
          puVar3[2] = uVar11;
          puVar3[3] = uVar12;
          lVar49 = lVar49 + 4;
        } while (uVar46 - uVar50 != lVar49);
        uVar48 = (ulong)uVar27;
        uVar29 = uVar46 + uVar29;
        if (uVar47 == uVar46) goto code_r0x0046b8b7;
      }
code_r0x0046b8a0:
      do {
        *(undefined8 *)(lVar45 + uVar29 * 8) = *(undefined8 *)(lVar38 + uVar29 * 8);
        uVar29 = uVar29 + 1;
      } while (uVar27 != uVar29);
      uVar48 = (ulong)uVar27;
    }
code_r0x0046b8b7:
    lVar38 = lVar45;
    if ((int)uVar48 < (int)uVar6) {
      puVar30 = (undefined8 *)(lVar38 + uVar48 * 8);
      uVar35 = *(undefined8 *)(lVar38 + -8 + uVar48 * 8);
      do {
        *puVar30 = uVar35;
        puVar30 = puVar30 + 1;
        uVar32 = (int)uVar48 + 1;
        uVar48 = (ulong)uVar32;
      } while ((int)uVar32 < (int)uVar6);
    }
    uVar48 = 0;
    if (lVar36 == 0) {
      lVar36 = 0;
    }
    else {
      lVar43 = *(long *)(lVar25 + -0xa0);
      if (iVar37 < 0) {
        iVar37 = (int)uStack_68;
        uVar35 = *(undefined8 *)(lVar36 + uStack_68 * 8);
        uVar48 = 1;
        if (1 < iVar37) {
          uVar48 = uStack_68;
        }
        if (iVar37 < 4) {
          uVar29 = 0;
        }
        else {
          uVar32 = (uint)uVar48;
          if (iVar37 < 0x10) {
            uVar47 = 0;
          }
          else {
            uVar47 = 0;
            uVar29 = (ulong)(uVar32 & 0x7ffffff0);
            do {
              puVar30 = (undefined8 *)(lVar43 + uVar47 * 8);
              *puVar30 = uVar35;
              puVar30[1] = uVar35;
              puVar30[2] = uVar35;
              puVar30[3] = uVar35;
              puVar30 = (undefined8 *)(lVar43 + 0x20 + uVar47 * 8);
              *puVar30 = uVar35;
              puVar30[1] = uVar35;
              puVar30[2] = uVar35;
              puVar30[3] = uVar35;
              puVar30 = (undefined8 *)(lVar43 + 0x40 + uVar47 * 8);
              *puVar30 = uVar35;
              puVar30[1] = uVar35;
              puVar30[2] = uVar35;
              puVar30[3] = uVar35;
              puVar30 = (undefined8 *)(lVar43 + 0x60 + uVar47 * 8);
              *puVar30 = uVar35;
              puVar30[1] = uVar35;
              puVar30[2] = uVar35;
              puVar30[3] = uVar35;
              uVar47 = uVar47 + 0x10;
            } while (uVar29 != uVar47);
            if ((uVar32 & 0x7ffffff0) == uVar32) goto code_r0x0046baec;
            uVar47 = uVar29;
            if ((uVar48 & 0xc) == 0) goto code_r0x0046bae0;
          }
          uVar29 = (ulong)(uVar32 & 0x7ffffffc);
          do {
            puVar30 = (undefined8 *)(lVar43 + uVar47 * 8);
            *puVar30 = uVar35;
            puVar30[1] = uVar35;
            puVar30[2] = uVar35;
            puVar30[3] = uVar35;
            uVar47 = uVar47 + 4;
          } while (uVar29 != uVar47);
          if ((uVar32 & 0x7ffffffc) == uVar32) goto code_r0x0046baec;
        }
code_r0x0046bae0:
        do {
          *(undefined8 *)(lVar43 + uVar29 * 8) = uVar35;
          uVar29 = uVar29 + 1;
        } while (uVar48 != uVar29);
      }
code_r0x0046baec:
      if ((int)uVar48 < (int)uVar27) {
        uVar47 = uVar27 - uVar48;
        uVar29 = uVar48;
        if ((uVar47 < 4) || ((ulong)(lVar43 - lVar36) < 0x80)) {
code_r0x0046bc00:
          do {
            *(undefined8 *)(lVar43 + uVar29 * 8) = *(undefined8 *)(lVar36 + uVar29 * 8);
            uVar29 = uVar29 + 1;
          } while (uVar27 != uVar29);
        }
        else if (uVar47 < 0x10) {
          uVar50 = 0;
code_r0x0046bbb5:
          uVar46 = uVar47 & 0xfffffffffffffffc;
          uVar29 = uVar46 + uVar48;
          do {
            puVar30 = (undefined8 *)(lVar36 + uVar48 * 8 + uVar50 * 8);
            uVar35 = puVar30[1];
            uVar11 = puVar30[2];
            uVar12 = puVar30[3];
            puVar3 = (undefined8 *)(lVar43 + uVar48 * 8 + uVar50 * 8);
            *puVar3 = *puVar30;
            puVar3[1] = uVar35;
            puVar3[2] = uVar11;
            puVar3[3] = uVar12;
            uVar50 = uVar50 + 4;
          } while (uVar46 != uVar50);
          if (uVar47 != uVar46) goto code_r0x0046bc00;
        }
        else {
          lVar49 = lVar43 + 0x60 + uVar48 * 8;
          lVar52 = lVar36 + 0x60 + uVar48 * 8;
          uVar29 = 0;
          uVar50 = uVar47 & 0xfffffffffffffff0;
          do {
            puVar30 = (undefined8 *)(lVar52 + -0x60 + uVar29 * 8);
            uVar35 = puVar30[1];
            uVar11 = puVar30[2];
            uVar12 = puVar30[3];
            puVar3 = (undefined8 *)(lVar52 + -0x40 + uVar29 * 8);
            uVar13 = *puVar3;
            uVar14 = puVar3[1];
            uVar15 = puVar3[2];
            uVar16 = puVar3[3];
            puVar3 = (undefined8 *)(lVar52 + -0x20 + uVar29 * 8);
            uVar17 = *puVar3;
            uVar18 = puVar3[1];
            uVar19 = puVar3[2];
            uVar20 = puVar3[3];
            puVar3 = (undefined8 *)(lVar52 + uVar29 * 8);
            uVar21 = *puVar3;
            uVar22 = puVar3[1];
            uVar23 = puVar3[2];
            uVar24 = puVar3[3];
            puVar3 = (undefined8 *)(lVar49 + -0x60 + uVar29 * 8);
            *puVar3 = *puVar30;
            puVar3[1] = uVar35;
            puVar3[2] = uVar11;
            puVar3[3] = uVar12;
            puVar30 = (undefined8 *)(lVar49 + -0x40 + uVar29 * 8);
            *puVar30 = uVar13;
            puVar30[1] = uVar14;
            puVar30[2] = uVar15;
            puVar30[3] = uVar16;
            puVar30 = (undefined8 *)(lVar49 + -0x20 + uVar29 * 8);
            *puVar30 = uVar17;
            puVar30[1] = uVar18;
            puVar30[2] = uVar19;
            puVar30[3] = uVar20;
            puVar30 = (undefined8 *)(lVar49 + uVar29 * 8);
            *puVar30 = uVar21;
            puVar30[1] = uVar22;
            puVar30[2] = uVar23;
            puVar30[3] = uVar24;
            uVar29 = uVar29 + 0x10;
          } while (uVar50 != uVar29);
          if (uVar47 != uVar50) {
            if ((uVar47 & 0xc) == 0) {
              uVar29 = uVar50 + uVar48;
              goto code_r0x0046bc00;
            }
            goto code_r0x0046bbb5;
          }
        }
        uVar48 = (ulong)uVar27;
      }
      lVar36 = lVar43;
      if ((int)uVar48 < (int)uVar6) {
        puVar30 = (undefined8 *)(lVar43 + uVar48 * 8);
        uVar35 = *(undefined8 *)(lVar43 + -8 + uVar48 * 8);
        do {
          *puVar30 = uVar35;
          puVar30 = puVar30 + 1;
          uVar27 = (int)uVar48 + 1;
          uVar48 = (ulong)uVar27;
        } while ((int)uVar27 < (int)uVar6);
      }
    }
  }
  else if (*(int *)(param_1 + 0x3c) < (int)(iVar37 + uVar6)) {
    lVar45 = *(long *)(lVar25 + -0x100);
    uVar27 = *(int *)(param_1 + 0x3c) - iVar37;
    uStack_68 = (ulong)(uint)-iVar37;
    if ((int)uVar6 <= (int)uVar27) {
      uVar27 = uVar6;
    }
    uVar48 = 0;
    uVar29 = uVar48;
    if (0 < (int)uVar27) goto code_r0x0046b868;
    goto code_r0x0046b8b7;
  }
  lVar43 = lVar1 + lVar44 * -8;
  if (iVar7 < 0) {
    uVar27 = *(int *)(param_1 + 0xbc) - iVar7;
    lVar49 = *(long *)(lVar25 + -0xe0);
    uVar48 = (ulong)uVar27;
    if ((int)uVar8 <= (int)uVar27) {
      uVar48 = uVar26;
    }
    uVar27 = -iVar7;
    uVar35 = *(undefined8 *)(lVar43 + (ulong)uVar27 * 8);
    uVar29 = 1;
    if (1 < (int)uVar27) {
      uVar29 = (ulong)uVar27;
    }
    uVar32 = (uint)uVar29;
    if ((int)uVar27 < 4) {
      uVar47 = 0;
code_r0x0046bd70:
      do {
        *(undefined8 *)(lVar49 + uVar47 * 8) = uVar35;
        uVar47 = uVar47 + 1;
      } while (uVar29 != uVar47);
    }
    else if ((int)uVar27 < 0x10) {
      uVar50 = 0;
code_r0x0046bd3b:
      uVar47 = (ulong)(uVar32 & 0x7ffffffc);
      do {
        puVar30 = (undefined8 *)(lVar49 + uVar50 * 8);
        *puVar30 = uVar35;
        puVar30[1] = uVar35;
        puVar30[2] = uVar35;
        puVar30[3] = uVar35;
        uVar50 = uVar50 + 4;
      } while (uVar47 != uVar50);
      if ((uVar32 & 0x7ffffffc) != uVar32) goto code_r0x0046bd70;
    }
    else {
      uVar50 = 0;
      uVar47 = (ulong)(uVar32 & 0x7ffffff0);
      do {
        puVar30 = (undefined8 *)(lVar49 + uVar50 * 8);
        *puVar30 = uVar35;
        puVar30[1] = uVar35;
        puVar30[2] = uVar35;
        puVar30[3] = uVar35;
        puVar30 = (undefined8 *)(lVar49 + 0x20 + uVar50 * 8);
        *puVar30 = uVar35;
        puVar30[1] = uVar35;
        puVar30[2] = uVar35;
        puVar30[3] = uVar35;
        puVar30 = (undefined8 *)(lVar49 + 0x40 + uVar50 * 8);
        *puVar30 = uVar35;
        puVar30[1] = uVar35;
        puVar30[2] = uVar35;
        puVar30[3] = uVar35;
        puVar30 = (undefined8 *)(lVar49 + 0x60 + uVar50 * 8);
        *puVar30 = uVar35;
        puVar30[1] = uVar35;
        puVar30[2] = uVar35;
        puVar30[3] = uVar35;
        uVar50 = uVar50 + 0x10;
      } while (uVar47 != uVar50);
      if ((uVar32 & 0x7ffffff0) != uVar32) {
        uVar50 = uVar47;
        if ((uVar29 & 0xc) == 0) goto code_r0x0046bd70;
        goto code_r0x0046bd3b;
      }
    }
    uVar47 = uVar29;
    if ((int)uVar32 < (int)uVar48) {
code_r0x0046bd88:
      uVar46 = uVar48 - uVar29;
      uVar50 = uVar29;
      uVar47 = uVar48;
      if ((3 < uVar46) && (0x7f < (ulong)((lVar49 + lVar44 * 8) - lVar1))) {
        lVar25 = (long)iVar7 * 8;
        if (uVar46 < 0x10) {
          uVar51 = 0;
        }
        else {
          uVar51 = uVar46 & 0xfffffffffffffff0;
          lVar52 = lVar49 + 0x60 + uVar29 * 8;
          lVar28 = lVar25 + uVar29 * 8 + lVar44 * -8 + 0x60 + lVar10;
          uVar50 = 0;
          do {
            puVar30 = (undefined8 *)(lVar28 + -0x60 + uVar50 * 8);
            uVar35 = puVar30[1];
            uVar11 = puVar30[2];
            uVar12 = puVar30[3];
            puVar3 = (undefined8 *)(lVar28 + -0x40 + uVar50 * 8);
            uVar13 = *puVar3;
            uVar14 = puVar3[1];
            uVar15 = puVar3[2];
            uVar16 = puVar3[3];
            puVar3 = (undefined8 *)(lVar28 + -0x20 + uVar50 * 8);
            uVar17 = *puVar3;
            uVar18 = puVar3[1];
            uVar19 = puVar3[2];
            uVar20 = puVar3[3];
            puVar3 = (undefined8 *)(lVar28 + uVar50 * 8);
            uVar21 = *puVar3;
            uVar22 = puVar3[1];
            uVar23 = puVar3[2];
            uVar24 = puVar3[3];
            puVar3 = (undefined8 *)(lVar52 + -0x60 + uVar50 * 8);
            *puVar3 = *puVar30;
            puVar3[1] = uVar35;
            puVar3[2] = uVar11;
            puVar3[3] = uVar12;
            puVar30 = (undefined8 *)(lVar52 + -0x40 + uVar50 * 8);
            *puVar30 = uVar13;
            puVar30[1] = uVar14;
            puVar30[2] = uVar15;
            puVar30[3] = uVar16;
            puVar30 = (undefined8 *)(lVar52 + -0x20 + uVar50 * 8);
            *puVar30 = uVar17;
            puVar30[1] = uVar18;
            puVar30[2] = uVar19;
            puVar30[3] = uVar20;
            puVar30 = (undefined8 *)(lVar52 + uVar50 * 8);
            *puVar30 = uVar21;
            puVar30[1] = uVar22;
            puVar30[2] = uVar23;
            puVar30[3] = uVar24;
            uVar50 = uVar50 + 0x10;
          } while (uVar51 != uVar50);
          if (uVar46 == uVar51) goto code_r0x0046bf08;
          if ((uVar46 & 0xc) == 0) {
            uVar50 = uVar51 + uVar29;
            goto code_r0x0046bef0;
          }
        }
        uVar39 = uVar46 & 0xfffffffffffffffc;
        uVar50 = uVar39 + uVar29;
        lVar52 = 0;
        do {
          puVar30 = (undefined8 *)
                    (lVar10 + lVar25 + (uVar51 + uVar29) * 8 + lVar44 * -8 + lVar52 * 8);
          uVar35 = puVar30[1];
          uVar11 = puVar30[2];
          uVar12 = puVar30[3];
          puVar3 = (undefined8 *)(lVar49 + (uVar51 + uVar29) * 8 + lVar52 * 8);
          *puVar3 = *puVar30;
          puVar3[1] = uVar35;
          puVar3[2] = uVar11;
          puVar3[3] = uVar12;
          lVar52 = lVar52 + 4;
        } while (uVar39 - uVar51 != lVar52);
        if (uVar46 == uVar39) goto code_r0x0046bf08;
      }
code_r0x0046bef0:
      do {
        *(undefined8 *)(lVar49 + uVar50 * 8) = *(undefined8 *)(lVar43 + uVar50 * 8);
        uVar50 = uVar50 + 1;
      } while (uVar48 != uVar50);
    }
  }
  else {
    lVar49 = lVar43;
    if ((int)(iVar7 + uVar8) <= *(int *)(param_1 + 0xbc)) goto code_r0x0046bf32;
    uVar27 = *(int *)(param_1 + 0xbc) - iVar7;
    uVar48 = (ulong)uVar27;
    if ((int)uVar8 <= (int)uVar27) {
      uVar48 = uVar26;
    }
    uVar29 = 0;
    lVar49 = *(long *)(lVar25 + -0xe0);
    uVar47 = uVar29;
    if (0 < (int)uVar48) goto code_r0x0046bd88;
  }
code_r0x0046bf08:
  if ((int)uVar47 < (int)uVar8) {
    puVar30 = (undefined8 *)(lVar49 + uVar47 * 8);
    uVar35 = *(undefined8 *)(lVar49 + -8 + uVar47 * 8);
    do {
      *puVar30 = uVar35;
      puVar30 = puVar30 + 1;
      uVar27 = (int)uVar47 + 1;
      uVar47 = (ulong)uVar27;
    } while ((int)uVar27 < (int)uVar8);
  }
code_r0x0046bf32:
  if ((uVar5 & 0x40000) == 0) {
    if (0 < (int)uVar6) {
      lVar25 = 0;
      do {
        *(undefined8 *)(param_1 + 0x9e10 + lVar25 * 8) = *(undefined8 *)(lVar38 + lVar25 * 4);
        uVar4 = *(undefined2 *)(lVar33 + (long)(int)(param_2 * uVar6) * 2 + lVar25);
        uVar40 = CONCAT22(uVar4,uVar4);
        *(undefined4 *)(param_1 + 0x9e1c + lVar25 * 8) = uVar40;
        *(undefined4 *)(param_1 + 0x9e18 + lVar25 * 8) = uVar40;
        if (iVar42 != 0) {
          *(undefined8 *)(param_1 + 0xbe40 + lVar25 * 8) = *(undefined8 *)(lVar36 + lVar25 * 4);
          *(undefined4 *)(param_1 + 0xbe4c + lVar25 * 8) = uVar40;
          *(undefined4 *)(param_1 + 0xbe48 + lVar25 * 8) = uVar40;
        }
        lVar25 = lVar25 + 2;
      } while ((ulong)uVar6 * 2 != lVar25);
    }
    if (0 < (int)uVar8) {
      lVar33 = 0;
      do {
        *(undefined8 *)(param_1 + 0xae10 + lVar33 * 8) = *(undefined8 *)(lVar49 + lVar33 * 4);
        uVar4 = *(undefined2 *)(lVar9 + (long)(int)(iVar34 * uVar8) * 2 + lVar33);
        uVar40 = CONCAT22(uVar4,uVar4);
        *(undefined4 *)(param_1 + 0xae1c + lVar33 * 8) = uVar40;
        *(undefined4 *)(param_1 + 0xae18 + lVar33 * 8) = uVar40;
        lVar33 = lVar33 + 2;
      } while (uVar26 * 2 != lVar33);
    }
  }
  else {
    if (0 < (int)uVar6) {
      uVar48 = 0;
      lVar25 = (ulong)(uVar6 != 1) * 8;
      lVar33 = lVar33 + 2 + (long)(int)(param_2 * uVar6) * 2;
      piVar41 = (int *)(param_1 + 0xbe54);
      do {
        *(undefined8 *)(piVar41 + -0x811) = *(undefined8 *)(lVar38 + uVar48 * 8);
        *(undefined8 *)(piVar41 + -0x80f) = *(undefined8 *)(lVar25 + lVar38 + uVar48 * 8);
        iVar37 = 0;
        if (uVar6 != 1) {
          iVar37 = (uint)*(ushort *)(lVar33 + uVar48 * 2) << 0x10;
        }
        iVar37 = *(short *)(lVar33 + -2 + uVar48 * 2) + iVar37;
        piVar41[-0x80c] = iVar37;
        piVar41[-0x80d] = iVar37;
        if (iVar42 != 0) {
          *(undefined8 *)(piVar41 + -5) = *(undefined8 *)(lVar36 + uVar48 * 8);
          *(undefined8 *)(piVar41 + -3) = *(undefined8 *)(lVar36 + lVar25 + uVar48 * 8);
          *piVar41 = iVar37;
          piVar41[-1] = iVar37;
        }
        uVar48 = uVar48 + 2;
        piVar41 = piVar41 + 6;
      } while (uVar48 < uVar6);
    }
    if (0 < (int)uVar8) {
      piVar41 = (int *)(param_1 + 0xae24);
      uVar48 = 0;
      lVar33 = lVar9 + 2 + (long)(int)(iVar34 * uVar8) * 2;
      do {
        *(undefined8 *)(piVar41 + -5) = *(undefined8 *)(lVar49 + uVar48 * 8);
        *(undefined8 *)(piVar41 + -3) =
             *(undefined8 *)(lVar49 + (ulong)(uVar8 != 1) * 8 + uVar48 * 8);
        iVar42 = 0;
        if (uVar8 != 1) {
          iVar42 = (uint)*(ushort *)(lVar33 + uVar48 * 2) << 0x10;
        }
        lVar9 = uVar48 * 2;
        uVar48 = uVar48 + 2;
        iVar42 = *(short *)(lVar33 + -2 + lVar9) + iVar42;
        *piVar41 = iVar42;
        piVar41[-1] = iVar42;
        piVar41 = piVar41 + 6;
      } while (uVar48 < uVar26);
    }
  }
  return;
}

