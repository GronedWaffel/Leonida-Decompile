/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void emulated_edge_mc_16(long param_1,long param_2,long param_3,long param_4,uint param_5,
                        uint param_6,int param_7,int param_8,int param_9,int param_10)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  ulong uVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  uint uVar23;
  ulong uVar24;
  ulong uVar25;
  bool bVar26;
  
  puVar3 = PTR_memcpy_0058b460;
  if (param_10 == 0 || param_9 == 0) {
    return;
  }
  if (param_8 < param_10) {
    iVar4 = param_8;
    if (param_8 <= (int)-param_6) {
      iVar4 = 1 - param_6;
      goto code_r0x00313e9f;
    }
  }
  else {
    iVar4 = param_10 + -1;
code_r0x00313e9f:
    param_2 = (param_2 - param_8 * param_4) + iVar4 * param_4;
  }
  if (param_7 < param_9) {
    iVar15 = param_7;
    if (param_7 <= (int)-param_5) {
      iVar15 = 1 - param_5;
      param_2 = param_2 + (long)(iVar15 - param_7) * 2;
    }
  }
  else {
    iVar15 = param_9 + -1;
    param_2 = param_2 - (ulong)((param_7 - param_9) * 2 + 2);
  }
  uVar20 = -iVar4;
  uVar19 = -iVar15;
  uVar16 = ~((int)uVar19 >> 0x1f) & uVar19;
  uVar5 = param_10 - iVar4;
  if ((int)param_6 < param_10 - iVar4) {
    uVar5 = param_6;
  }
  uVar23 = param_9 - iVar15;
  uVar13 = uVar23;
  if ((int)param_5 < (int)uVar23) {
    uVar13 = param_5;
  }
  uVar10 = (ulong)(uVar16 * 2);
  iVar12 = uVar13 - uVar16;
  param_1 = param_1 + uVar10;
  lVar22 = (ulong)(~((int)uVar20 >> 0x1f) & uVar20) * param_4 + param_2 + uVar10;
  uVar9 = 0;
  if (iVar4 < 0) {
    uVar21 = 1;
    uVar9 = 1;
    if (1 < (int)uVar20) {
      uVar21 = uVar20;
      uVar9 = uVar20;
    }
    do {
      (*(code *)puVar3)(param_1,lVar22,(long)iVar12 * 2);
      param_1 = param_1 + param_3;
      uVar21 = uVar21 - 1;
    } while (uVar21 != 0);
    uVar20 = uVar5 - uVar9;
    if (uVar20 == 0 || (int)uVar5 < (int)uVar9) goto code_r0x0031405e;
code_r0x00313f71:
    do {
      (*(code *)PTR_memcpy_0058b460)(param_1,lVar22,(long)iVar12 * 2);
      lVar22 = lVar22 + param_4;
      param_1 = param_1 + param_3;
      uVar20 = uVar20 - 1;
    } while (uVar20 != 0);
    iVar4 = param_6 - uVar5;
    if (iVar4 != 0 && (int)uVar5 <= (int)param_6) {
code_r0x00314070:
      puVar3 = PTR_memcpy_0058b460;
      do {
        (*(code *)puVar3)(param_1,lVar22 - param_4,(long)iVar12 * 2);
        param_1 = param_1 + param_3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      uVar6 = (ulong)param_6;
      goto code_r0x003140c4;
    }
  }
  else {
    uVar20 = uVar5;
    if (0 < (int)uVar5) goto code_r0x00313f71;
code_r0x0031405e:
    iVar4 = param_6 - uVar9;
    if (iVar4 != 0 && (int)uVar9 <= (int)param_6) goto code_r0x00314070;
  }
  if (param_6 == 0) {
    return;
  }
  uVar6 = (ulong)(int)param_6;
code_r0x003140c4:
  param_1 = param_1 - (uVar6 * param_3 + uVar10);
  iVar4 = param_6 - 1;
  if ((int)uVar23 < (int)param_5) {
    lVar22 = (long)(int)uVar13;
    if (iVar15 < 0) {
      uVar10 = 1;
      if (1 < (int)uVar19) {
        uVar10 = (ulong)uVar19;
      }
      uVar5 = ~uVar13 + param_5;
      uVar6 = (ulong)uVar5 + 1;
      uVar20 = (uint)uVar10;
      uVar14 = (ulong)(uVar20 & 0x7fffffc0);
      uVar13 = uVar20 & 0x7ffffff8;
      uVar24 = uVar6 & 0xffffffffffffffc0;
      lVar11 = param_1 + 0x60 + lVar22 * 2;
      lVar17 = param_1 + lVar22 * 2;
      uVar18 = uVar6 & 0x1fffffff8;
      do {
        uVar2 = *(undefined2 *)(param_1 + (ulong)uVar16 * 2);
        if ((int)uVar19 < 8) {
          uVar25 = 0;
code_r0x00314340:
          do {
            *(undefined2 *)(param_1 + uVar25 * 2) = uVar2;
            uVar25 = uVar25 + 1;
          } while (uVar10 != uVar25);
        }
        else if ((int)uVar19 < 0x40) {
          uVar25 = 0;
code_r0x00314320:
          do {
            puVar1 = (undefined2 *)(param_1 + uVar25 * 2);
            *puVar1 = uVar2;
            puVar1[1] = uVar2;
            puVar1[2] = uVar2;
            puVar1[3] = uVar2;
            puVar1[4] = uVar2;
            puVar1[5] = uVar2;
            puVar1[6] = uVar2;
            puVar1[7] = uVar2;
            uVar25 = uVar25 + 8;
          } while (uVar13 != uVar25);
          uVar25 = (ulong)uVar13;
          if (uVar13 != uVar20) goto code_r0x00314340;
        }
        else {
          uVar25 = 0;
          do {
            puVar1 = (undefined2 *)(param_1 + uVar25 * 2);
            *puVar1 = uVar2;
            puVar1[1] = uVar2;
            puVar1[2] = uVar2;
            puVar1[3] = uVar2;
            puVar1[4] = uVar2;
            puVar1[5] = uVar2;
            puVar1[6] = uVar2;
            puVar1[7] = uVar2;
            puVar1[8] = uVar2;
            puVar1[9] = uVar2;
            puVar1[10] = uVar2;
            puVar1[0xb] = uVar2;
            puVar1[0xc] = uVar2;
            puVar1[0xd] = uVar2;
            puVar1[0xe] = uVar2;
            puVar1[0xf] = uVar2;
            puVar1 = (undefined2 *)(param_1 + 0x20 + uVar25 * 2);
            *puVar1 = uVar2;
            puVar1[1] = uVar2;
            puVar1[2] = uVar2;
            puVar1[3] = uVar2;
            puVar1[4] = uVar2;
            puVar1[5] = uVar2;
            puVar1[6] = uVar2;
            puVar1[7] = uVar2;
            puVar1[8] = uVar2;
            puVar1[9] = uVar2;
            puVar1[10] = uVar2;
            puVar1[0xb] = uVar2;
            puVar1[0xc] = uVar2;
            puVar1[0xd] = uVar2;
            puVar1[0xe] = uVar2;
            puVar1[0xf] = uVar2;
            puVar1 = (undefined2 *)(param_1 + 0x40 + uVar25 * 2);
            *puVar1 = uVar2;
            puVar1[1] = uVar2;
            puVar1[2] = uVar2;
            puVar1[3] = uVar2;
            puVar1[4] = uVar2;
            puVar1[5] = uVar2;
            puVar1[6] = uVar2;
            puVar1[7] = uVar2;
            puVar1[8] = uVar2;
            puVar1[9] = uVar2;
            puVar1[10] = uVar2;
            puVar1[0xb] = uVar2;
            puVar1[0xc] = uVar2;
            puVar1[0xd] = uVar2;
            puVar1[0xe] = uVar2;
            puVar1[0xf] = uVar2;
            puVar1 = (undefined2 *)(param_1 + 0x60 + uVar25 * 2);
            *puVar1 = uVar2;
            puVar1[1] = uVar2;
            puVar1[2] = uVar2;
            puVar1[3] = uVar2;
            puVar1[4] = uVar2;
            puVar1[5] = uVar2;
            puVar1[6] = uVar2;
            puVar1[7] = uVar2;
            puVar1[8] = uVar2;
            puVar1[9] = uVar2;
            puVar1[10] = uVar2;
            puVar1[0xb] = uVar2;
            puVar1[0xc] = uVar2;
            puVar1[0xd] = uVar2;
            puVar1[0xe] = uVar2;
            puVar1[0xf] = uVar2;
            uVar25 = uVar25 + 0x40;
          } while (uVar14 != uVar25);
          if ((uVar20 & 0x7fffffc0) != uVar20) {
            uVar25 = uVar14;
            if ((uVar10 & 0x38) == 0) goto code_r0x00314340;
            goto code_r0x00314320;
          }
        }
        uVar2 = *(undefined2 *)(param_1 + -2 + lVar22 * 2);
        lVar8 = lVar22;
        if (uVar5 < 7) {
code_r0x003143f0:
          lVar7 = 0;
          do {
            *(undefined2 *)(param_1 + lVar8 * 2 + lVar7 * 2) = uVar2;
            lVar7 = lVar7 + 1;
          } while (param_5 - (int)lVar8 != (int)lVar7);
        }
        else if (uVar5 < 0x3f) {
          uVar25 = 0;
code_r0x003143d0:
          do {
            puVar1 = (undefined2 *)(lVar17 + uVar25 * 2);
            *puVar1 = uVar2;
            puVar1[1] = uVar2;
            puVar1[2] = uVar2;
            puVar1[3] = uVar2;
            puVar1[4] = uVar2;
            puVar1[5] = uVar2;
            puVar1[6] = uVar2;
            puVar1[7] = uVar2;
            uVar25 = uVar25 + 8;
          } while (uVar18 != uVar25);
          lVar8 = uVar18 + lVar22;
          if (uVar6 != uVar18) goto code_r0x003143f0;
        }
        else {
          uVar25 = 0;
          do {
            puVar1 = (undefined2 *)(lVar11 + -0x60 + uVar25 * 2);
            *puVar1 = uVar2;
            puVar1[1] = uVar2;
            puVar1[2] = uVar2;
            puVar1[3] = uVar2;
            puVar1[4] = uVar2;
            puVar1[5] = uVar2;
            puVar1[6] = uVar2;
            puVar1[7] = uVar2;
            puVar1[8] = uVar2;
            puVar1[9] = uVar2;
            puVar1[10] = uVar2;
            puVar1[0xb] = uVar2;
            puVar1[0xc] = uVar2;
            puVar1[0xd] = uVar2;
            puVar1[0xe] = uVar2;
            puVar1[0xf] = uVar2;
            puVar1 = (undefined2 *)(lVar11 + -0x40 + uVar25 * 2);
            *puVar1 = uVar2;
            puVar1[1] = uVar2;
            puVar1[2] = uVar2;
            puVar1[3] = uVar2;
            puVar1[4] = uVar2;
            puVar1[5] = uVar2;
            puVar1[6] = uVar2;
            puVar1[7] = uVar2;
            puVar1[8] = uVar2;
            puVar1[9] = uVar2;
            puVar1[10] = uVar2;
            puVar1[0xb] = uVar2;
            puVar1[0xc] = uVar2;
            puVar1[0xd] = uVar2;
            puVar1[0xe] = uVar2;
            puVar1[0xf] = uVar2;
            puVar1 = (undefined2 *)(lVar11 + -0x20 + uVar25 * 2);
            *puVar1 = uVar2;
            puVar1[1] = uVar2;
            puVar1[2] = uVar2;
            puVar1[3] = uVar2;
            puVar1[4] = uVar2;
            puVar1[5] = uVar2;
            puVar1[6] = uVar2;
            puVar1[7] = uVar2;
            puVar1[8] = uVar2;
            puVar1[9] = uVar2;
            puVar1[10] = uVar2;
            puVar1[0xb] = uVar2;
            puVar1[0xc] = uVar2;
            puVar1[0xd] = uVar2;
            puVar1[0xe] = uVar2;
            puVar1[0xf] = uVar2;
            puVar1 = (undefined2 *)(lVar11 + uVar25 * 2);
            *puVar1 = uVar2;
            puVar1[1] = uVar2;
            puVar1[2] = uVar2;
            puVar1[3] = uVar2;
            puVar1[4] = uVar2;
            puVar1[5] = uVar2;
            puVar1[6] = uVar2;
            puVar1[7] = uVar2;
            puVar1[8] = uVar2;
            puVar1[9] = uVar2;
            puVar1[10] = uVar2;
            puVar1[0xb] = uVar2;
            puVar1[0xc] = uVar2;
            puVar1[0xd] = uVar2;
            puVar1[0xe] = uVar2;
            puVar1[0xf] = uVar2;
            uVar25 = uVar25 + 0x40;
          } while (uVar24 != uVar25);
          if (uVar6 != uVar24) {
            lVar8 = uVar24 + lVar22;
            uVar25 = uVar24;
            if ((uVar6 & 0x38) == 0) goto code_r0x003143f0;
            goto code_r0x003143d0;
          }
        }
        param_1 = param_1 + param_3;
        lVar11 = lVar11 + param_3;
        lVar17 = lVar17 + param_3;
        bVar26 = iVar4 != 0;
        iVar4 = iVar4 + -1;
      } while (bVar26);
    }
    else {
      lVar11 = param_1 + 0x60 + lVar22 * 2;
      uVar5 = ~uVar13 + param_5;
      uVar10 = (ulong)uVar5 + 1;
      uVar14 = uVar10 & 0x1fffffff8;
      uVar6 = uVar10 & 0xffffffffffffffc0;
      lVar17 = param_1 + lVar22 * 2;
      do {
        uVar2 = *(undefined2 *)(param_1 + -2 + lVar22 * 2);
        lVar8 = lVar22;
        if (uVar5 < 7) {
code_r0x003141cb:
          lVar7 = 0;
          do {
            *(undefined2 *)(param_1 + lVar8 * 2 + lVar7 * 2) = uVar2;
            lVar7 = lVar7 + 1;
          } while (param_5 - (int)lVar8 != (int)lVar7);
        }
        else if (uVar5 < 0x3f) {
          uVar24 = 0;
code_r0x003141b0:
          do {
            puVar1 = (undefined2 *)(lVar17 + uVar24 * 2);
            *puVar1 = uVar2;
            puVar1[1] = uVar2;
            puVar1[2] = uVar2;
            puVar1[3] = uVar2;
            puVar1[4] = uVar2;
            puVar1[5] = uVar2;
            puVar1[6] = uVar2;
            puVar1[7] = uVar2;
            uVar24 = uVar24 + 8;
          } while (uVar14 != uVar24);
          lVar8 = uVar14 + lVar22;
          if (uVar10 != uVar14) goto code_r0x003141cb;
        }
        else {
          uVar24 = 0;
          do {
            puVar1 = (undefined2 *)(lVar11 + -0x60 + uVar24 * 2);
            *puVar1 = uVar2;
            puVar1[1] = uVar2;
            puVar1[2] = uVar2;
            puVar1[3] = uVar2;
            puVar1[4] = uVar2;
            puVar1[5] = uVar2;
            puVar1[6] = uVar2;
            puVar1[7] = uVar2;
            puVar1[8] = uVar2;
            puVar1[9] = uVar2;
            puVar1[10] = uVar2;
            puVar1[0xb] = uVar2;
            puVar1[0xc] = uVar2;
            puVar1[0xd] = uVar2;
            puVar1[0xe] = uVar2;
            puVar1[0xf] = uVar2;
            puVar1 = (undefined2 *)(lVar11 + -0x40 + uVar24 * 2);
            *puVar1 = uVar2;
            puVar1[1] = uVar2;
            puVar1[2] = uVar2;
            puVar1[3] = uVar2;
            puVar1[4] = uVar2;
            puVar1[5] = uVar2;
            puVar1[6] = uVar2;
            puVar1[7] = uVar2;
            puVar1[8] = uVar2;
            puVar1[9] = uVar2;
            puVar1[10] = uVar2;
            puVar1[0xb] = uVar2;
            puVar1[0xc] = uVar2;
            puVar1[0xd] = uVar2;
            puVar1[0xe] = uVar2;
            puVar1[0xf] = uVar2;
            puVar1 = (undefined2 *)(lVar11 + -0x20 + uVar24 * 2);
            *puVar1 = uVar2;
            puVar1[1] = uVar2;
            puVar1[2] = uVar2;
            puVar1[3] = uVar2;
            puVar1[4] = uVar2;
            puVar1[5] = uVar2;
            puVar1[6] = uVar2;
            puVar1[7] = uVar2;
            puVar1[8] = uVar2;
            puVar1[9] = uVar2;
            puVar1[10] = uVar2;
            puVar1[0xb] = uVar2;
            puVar1[0xc] = uVar2;
            puVar1[0xd] = uVar2;
            puVar1[0xe] = uVar2;
            puVar1[0xf] = uVar2;
            puVar1 = (undefined2 *)(lVar11 + uVar24 * 2);
            *puVar1 = uVar2;
            puVar1[1] = uVar2;
            puVar1[2] = uVar2;
            puVar1[3] = uVar2;
            puVar1[4] = uVar2;
            puVar1[5] = uVar2;
            puVar1[6] = uVar2;
            puVar1[7] = uVar2;
            puVar1[8] = uVar2;
            puVar1[9] = uVar2;
            puVar1[10] = uVar2;
            puVar1[0xb] = uVar2;
            puVar1[0xc] = uVar2;
            puVar1[0xd] = uVar2;
            puVar1[0xe] = uVar2;
            puVar1[0xf] = uVar2;
            uVar24 = uVar24 + 0x40;
          } while (uVar6 != uVar24);
          if (uVar10 != uVar6) {
            lVar8 = uVar6 + lVar22;
            uVar24 = uVar6;
            if ((uVar10 & 0x38) == 0) goto code_r0x003141cb;
            goto code_r0x003141b0;
          }
        }
        param_1 = param_1 + param_3;
        lVar11 = lVar11 + param_3;
        lVar17 = lVar17 + param_3;
        bVar26 = iVar4 != 0;
        iVar4 = iVar4 + -1;
      } while (bVar26);
    }
  }
  else if (iVar15 < 0) {
    uVar10 = 1;
    if (1 < (int)uVar19) {
      uVar10 = (ulong)uVar19;
    }
    uVar5 = (uint)uVar10;
    uVar6 = (ulong)(uVar5 & 0x7fffffc0);
    uVar20 = uVar5 & 0x7ffffff8;
    do {
      uVar2 = *(undefined2 *)(param_1 + (ulong)uVar16 * 2);
      if ((int)uVar19 < 8) {
        uVar14 = 0;
code_r0x003144e0:
        do {
          *(undefined2 *)(param_1 + uVar14 * 2) = uVar2;
          uVar14 = uVar14 + 1;
        } while (uVar10 != uVar14);
      }
      else if ((int)uVar19 < 0x40) {
        uVar14 = 0;
code_r0x003144c0:
        do {
          puVar1 = (undefined2 *)(param_1 + uVar14 * 2);
          *puVar1 = uVar2;
          puVar1[1] = uVar2;
          puVar1[2] = uVar2;
          puVar1[3] = uVar2;
          puVar1[4] = uVar2;
          puVar1[5] = uVar2;
          puVar1[6] = uVar2;
          puVar1[7] = uVar2;
          uVar14 = uVar14 + 8;
        } while (uVar20 != uVar14);
        uVar14 = (ulong)uVar20;
        if (uVar20 != uVar5) goto code_r0x003144e0;
      }
      else {
        uVar14 = 0;
        do {
          puVar1 = (undefined2 *)(param_1 + uVar14 * 2);
          *puVar1 = uVar2;
          puVar1[1] = uVar2;
          puVar1[2] = uVar2;
          puVar1[3] = uVar2;
          puVar1[4] = uVar2;
          puVar1[5] = uVar2;
          puVar1[6] = uVar2;
          puVar1[7] = uVar2;
          puVar1[8] = uVar2;
          puVar1[9] = uVar2;
          puVar1[10] = uVar2;
          puVar1[0xb] = uVar2;
          puVar1[0xc] = uVar2;
          puVar1[0xd] = uVar2;
          puVar1[0xe] = uVar2;
          puVar1[0xf] = uVar2;
          puVar1 = (undefined2 *)(param_1 + 0x20 + uVar14 * 2);
          *puVar1 = uVar2;
          puVar1[1] = uVar2;
          puVar1[2] = uVar2;
          puVar1[3] = uVar2;
          puVar1[4] = uVar2;
          puVar1[5] = uVar2;
          puVar1[6] = uVar2;
          puVar1[7] = uVar2;
          puVar1[8] = uVar2;
          puVar1[9] = uVar2;
          puVar1[10] = uVar2;
          puVar1[0xb] = uVar2;
          puVar1[0xc] = uVar2;
          puVar1[0xd] = uVar2;
          puVar1[0xe] = uVar2;
          puVar1[0xf] = uVar2;
          puVar1 = (undefined2 *)(param_1 + 0x40 + uVar14 * 2);
          *puVar1 = uVar2;
          puVar1[1] = uVar2;
          puVar1[2] = uVar2;
          puVar1[3] = uVar2;
          puVar1[4] = uVar2;
          puVar1[5] = uVar2;
          puVar1[6] = uVar2;
          puVar1[7] = uVar2;
          puVar1[8] = uVar2;
          puVar1[9] = uVar2;
          puVar1[10] = uVar2;
          puVar1[0xb] = uVar2;
          puVar1[0xc] = uVar2;
          puVar1[0xd] = uVar2;
          puVar1[0xe] = uVar2;
          puVar1[0xf] = uVar2;
          puVar1 = (undefined2 *)(param_1 + 0x60 + uVar14 * 2);
          *puVar1 = uVar2;
          puVar1[1] = uVar2;
          puVar1[2] = uVar2;
          puVar1[3] = uVar2;
          puVar1[4] = uVar2;
          puVar1[5] = uVar2;
          puVar1[6] = uVar2;
          puVar1[7] = uVar2;
          puVar1[8] = uVar2;
          puVar1[9] = uVar2;
          puVar1[10] = uVar2;
          puVar1[0xb] = uVar2;
          puVar1[0xc] = uVar2;
          puVar1[0xd] = uVar2;
          puVar1[0xe] = uVar2;
          puVar1[0xf] = uVar2;
          uVar14 = uVar14 + 0x40;
        } while (uVar6 != uVar14);
        if ((uVar5 & 0x7fffffc0) != uVar5) {
          uVar14 = uVar6;
          if ((uVar10 & 0x38) == 0) goto code_r0x003144e0;
          goto code_r0x003144c0;
        }
      }
      param_1 = param_1 + param_3;
      bVar26 = iVar4 != 0;
      iVar4 = iVar4 + -1;
    } while (bVar26);
  }
  return;
}

