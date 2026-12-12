/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void emulated_edge_mc_8(long param_1,long param_2,long param_3,long param_4,uint param_5,
                       uint param_6,int param_7,int param_8,int param_9,int param_10)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  long lVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  uint uVar23;
  ulong uVar24;
  ulong uVar25;
  bool bVar26;
  ulong uVar17;
  
  puVar4 = PTR_memcpy_0058b460;
  if (param_10 == 0 || param_9 == 0) {
    return;
  }
  if (param_8 < param_10) {
    iVar5 = param_8;
    if (param_8 <= (int)-param_6) {
      iVar5 = 1 - param_6;
      goto code_r0x003137ef;
    }
  }
  else {
    iVar5 = param_10 + -1;
code_r0x003137ef:
    param_2 = (param_2 - param_8 * param_4) + iVar5 * param_4;
  }
  if (param_7 < param_9) {
    iVar15 = param_7;
    if (param_7 <= (int)-param_5) {
      iVar15 = 1 - param_5;
      param_2 = param_2 + (iVar15 - param_7);
    }
  }
  else {
    iVar15 = param_9 + -1;
    param_2 = param_2 - (ulong)((param_7 - param_9) + 1);
  }
  uVar21 = -iVar5;
  uVar20 = -iVar15;
  uVar16 = ~((int)uVar20 >> 0x1f) & uVar20;
  uVar17 = (ulong)uVar16;
  uVar6 = param_10 - iVar5;
  if ((int)param_6 < param_10 - iVar5) {
    uVar6 = param_6;
  }
  uVar23 = param_9 - iVar15;
  uVar3 = uVar23;
  if ((int)param_5 < (int)uVar23) {
    uVar3 = param_5;
  }
  param_1 = param_1 + uVar17;
  uVar10 = 0;
  iVar14 = uVar3 - uVar16;
  lVar22 = (ulong)(~((int)uVar21 >> 0x1f) & uVar21) * param_4 + param_2 + uVar17;
  if (iVar5 < 0) {
    uVar16 = 1;
    uVar10 = 1;
    if (1 < (int)uVar21) {
      uVar16 = uVar21;
      uVar10 = uVar21;
    }
    do {
      (*(code *)puVar4)(param_1,lVar22,(long)iVar14);
      param_1 = param_1 + param_3;
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
    uVar16 = uVar6 - uVar10;
    if (uVar16 == 0 || (int)uVar6 < (int)uVar10) goto code_r0x0031399e;
code_r0x003138b5:
    do {
      (*(code *)PTR_memcpy_0058b460)(param_1,lVar22,(long)iVar14);
      lVar22 = lVar22 + param_4;
      param_1 = param_1 + param_3;
      uVar16 = uVar16 - 1;
    } while (uVar16 != 0);
    iVar5 = param_6 - uVar6;
    if (iVar5 != 0 && (int)uVar6 <= (int)param_6) {
code_r0x003139b0:
      puVar4 = PTR_memcpy_0058b460;
      do {
        (*(code *)puVar4)(param_1,lVar22 - param_4,(long)iVar14);
        param_1 = param_1 + param_3;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      uVar7 = (ulong)param_6;
      goto code_r0x00313a00;
    }
  }
  else {
    uVar16 = uVar6;
    if (0 < (int)uVar6) goto code_r0x003138b5;
code_r0x0031399e:
    iVar5 = param_6 - uVar10;
    if (iVar5 != 0 && (int)uVar10 <= (int)param_6) goto code_r0x003139b0;
  }
  if (param_6 == 0) {
    return;
  }
  uVar7 = (ulong)(int)param_6;
code_r0x00313a00:
  param_1 = param_1 - (uVar7 * param_3 + uVar17);
  iVar5 = param_6 - 1;
  if ((int)uVar23 < (int)param_5) {
    lVar22 = (long)(int)uVar3;
    if (iVar15 < 0) {
      uVar7 = 1;
      if (1 < (int)uVar20) {
        uVar7 = (ulong)uVar20;
      }
      uVar6 = ~uVar3 + param_5;
      uVar13 = (ulong)uVar6 + 1;
      uVar16 = (uint)uVar7;
      uVar19 = (ulong)(uVar16 & 0x7fffff80);
      uVar21 = uVar16 & 0x7ffffff8;
      uVar12 = uVar13 & 0x1ffffff80;
      uVar24 = uVar13 & 0x1fffffff8;
      lVar11 = param_1 + 0x60 + lVar22;
      lVar18 = param_1 + lVar22;
      do {
        uVar2 = *(undefined1 *)(param_1 + uVar17);
        if ((int)uVar20 < 8) {
          uVar25 = 0;
code_r0x00313c70:
          do {
            *(undefined1 *)(param_1 + uVar25) = uVar2;
            uVar25 = uVar25 + 1;
          } while (uVar7 != uVar25);
        }
        else if ((int)uVar20 < 0x80) {
          uVar25 = 0;
code_r0x00313c44:
          do {
            *(ulong *)(param_1 + uVar25) =
                 CONCAT17(uVar2,CONCAT16(uVar2,CONCAT15(uVar2,CONCAT14(uVar2,CONCAT13(uVar2,CONCAT12
                                                  (uVar2,CONCAT11(uVar2,uVar2)))))));
            uVar25 = uVar25 + 8;
          } while (uVar21 != uVar25);
          uVar25 = (ulong)uVar21;
          if (uVar21 != uVar16) goto code_r0x00313c70;
        }
        else {
          uVar25 = 0;
          do {
            puVar1 = (undefined1 *)(param_1 + uVar25);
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
            puVar1[0x10] = uVar2;
            puVar1[0x11] = uVar2;
            puVar1[0x12] = uVar2;
            puVar1[0x13] = uVar2;
            puVar1[0x14] = uVar2;
            puVar1[0x15] = uVar2;
            puVar1[0x16] = uVar2;
            puVar1[0x17] = uVar2;
            puVar1[0x18] = uVar2;
            puVar1[0x19] = uVar2;
            puVar1[0x1a] = uVar2;
            puVar1[0x1b] = uVar2;
            puVar1[0x1c] = uVar2;
            puVar1[0x1d] = uVar2;
            puVar1[0x1e] = uVar2;
            puVar1[0x1f] = uVar2;
            puVar1 = (undefined1 *)(param_1 + 0x20 + uVar25);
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
            puVar1[0x10] = uVar2;
            puVar1[0x11] = uVar2;
            puVar1[0x12] = uVar2;
            puVar1[0x13] = uVar2;
            puVar1[0x14] = uVar2;
            puVar1[0x15] = uVar2;
            puVar1[0x16] = uVar2;
            puVar1[0x17] = uVar2;
            puVar1[0x18] = uVar2;
            puVar1[0x19] = uVar2;
            puVar1[0x1a] = uVar2;
            puVar1[0x1b] = uVar2;
            puVar1[0x1c] = uVar2;
            puVar1[0x1d] = uVar2;
            puVar1[0x1e] = uVar2;
            puVar1[0x1f] = uVar2;
            puVar1 = (undefined1 *)(param_1 + 0x40 + uVar25);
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
            puVar1[0x10] = uVar2;
            puVar1[0x11] = uVar2;
            puVar1[0x12] = uVar2;
            puVar1[0x13] = uVar2;
            puVar1[0x14] = uVar2;
            puVar1[0x15] = uVar2;
            puVar1[0x16] = uVar2;
            puVar1[0x17] = uVar2;
            puVar1[0x18] = uVar2;
            puVar1[0x19] = uVar2;
            puVar1[0x1a] = uVar2;
            puVar1[0x1b] = uVar2;
            puVar1[0x1c] = uVar2;
            puVar1[0x1d] = uVar2;
            puVar1[0x1e] = uVar2;
            puVar1[0x1f] = uVar2;
            puVar1 = (undefined1 *)(param_1 + 0x60 + uVar25);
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
            puVar1[0x10] = uVar2;
            puVar1[0x11] = uVar2;
            puVar1[0x12] = uVar2;
            puVar1[0x13] = uVar2;
            puVar1[0x14] = uVar2;
            puVar1[0x15] = uVar2;
            puVar1[0x16] = uVar2;
            puVar1[0x17] = uVar2;
            puVar1[0x18] = uVar2;
            puVar1[0x19] = uVar2;
            puVar1[0x1a] = uVar2;
            puVar1[0x1b] = uVar2;
            puVar1[0x1c] = uVar2;
            puVar1[0x1d] = uVar2;
            puVar1[0x1e] = uVar2;
            puVar1[0x1f] = uVar2;
            uVar25 = uVar25 + 0x80;
          } while (uVar19 != uVar25);
          if ((uVar16 & 0x7fffff80) != uVar16) {
            uVar25 = uVar19;
            if ((uVar7 & 0x78) == 0) goto code_r0x00313c70;
            goto code_r0x00313c44;
          }
        }
        uVar2 = *(undefined1 *)(param_1 + -1 + lVar22);
        lVar9 = lVar22;
        if (uVar6 < 7) {
code_r0x00313d20:
          lVar8 = 0;
          do {
            *(undefined1 *)(param_1 + lVar9 + lVar8) = uVar2;
            lVar8 = lVar8 + 1;
          } while (param_5 - (int)lVar9 != (int)lVar8);
        }
        else if (uVar6 < 0x7f) {
          uVar25 = 0;
code_r0x00313cee:
          do {
            *(ulong *)(lVar18 + uVar25) =
                 CONCAT17(uVar2,CONCAT16(uVar2,CONCAT15(uVar2,CONCAT14(uVar2,CONCAT13(uVar2,CONCAT12
                                                  (uVar2,CONCAT11(uVar2,uVar2)))))));
            uVar25 = uVar25 + 8;
          } while (uVar24 != uVar25);
          lVar9 = uVar24 + lVar22;
          if (uVar13 != uVar24) goto code_r0x00313d20;
        }
        else {
          uVar25 = 0;
          do {
            puVar1 = (undefined1 *)(lVar11 + -0x60 + uVar25);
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
            puVar1[0x10] = uVar2;
            puVar1[0x11] = uVar2;
            puVar1[0x12] = uVar2;
            puVar1[0x13] = uVar2;
            puVar1[0x14] = uVar2;
            puVar1[0x15] = uVar2;
            puVar1[0x16] = uVar2;
            puVar1[0x17] = uVar2;
            puVar1[0x18] = uVar2;
            puVar1[0x19] = uVar2;
            puVar1[0x1a] = uVar2;
            puVar1[0x1b] = uVar2;
            puVar1[0x1c] = uVar2;
            puVar1[0x1d] = uVar2;
            puVar1[0x1e] = uVar2;
            puVar1[0x1f] = uVar2;
            puVar1 = (undefined1 *)(lVar11 + -0x40 + uVar25);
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
            puVar1[0x10] = uVar2;
            puVar1[0x11] = uVar2;
            puVar1[0x12] = uVar2;
            puVar1[0x13] = uVar2;
            puVar1[0x14] = uVar2;
            puVar1[0x15] = uVar2;
            puVar1[0x16] = uVar2;
            puVar1[0x17] = uVar2;
            puVar1[0x18] = uVar2;
            puVar1[0x19] = uVar2;
            puVar1[0x1a] = uVar2;
            puVar1[0x1b] = uVar2;
            puVar1[0x1c] = uVar2;
            puVar1[0x1d] = uVar2;
            puVar1[0x1e] = uVar2;
            puVar1[0x1f] = uVar2;
            puVar1 = (undefined1 *)(lVar11 + -0x20 + uVar25);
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
            puVar1[0x10] = uVar2;
            puVar1[0x11] = uVar2;
            puVar1[0x12] = uVar2;
            puVar1[0x13] = uVar2;
            puVar1[0x14] = uVar2;
            puVar1[0x15] = uVar2;
            puVar1[0x16] = uVar2;
            puVar1[0x17] = uVar2;
            puVar1[0x18] = uVar2;
            puVar1[0x19] = uVar2;
            puVar1[0x1a] = uVar2;
            puVar1[0x1b] = uVar2;
            puVar1[0x1c] = uVar2;
            puVar1[0x1d] = uVar2;
            puVar1[0x1e] = uVar2;
            puVar1[0x1f] = uVar2;
            puVar1 = (undefined1 *)(lVar11 + uVar25);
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
            puVar1[0x10] = uVar2;
            puVar1[0x11] = uVar2;
            puVar1[0x12] = uVar2;
            puVar1[0x13] = uVar2;
            puVar1[0x14] = uVar2;
            puVar1[0x15] = uVar2;
            puVar1[0x16] = uVar2;
            puVar1[0x17] = uVar2;
            puVar1[0x18] = uVar2;
            puVar1[0x19] = uVar2;
            puVar1[0x1a] = uVar2;
            puVar1[0x1b] = uVar2;
            puVar1[0x1c] = uVar2;
            puVar1[0x1d] = uVar2;
            puVar1[0x1e] = uVar2;
            puVar1[0x1f] = uVar2;
            uVar25 = uVar25 + 0x80;
          } while (uVar12 != uVar25);
          if (uVar13 != uVar12) {
            lVar9 = uVar12 + lVar22;
            uVar25 = uVar12;
            if ((uVar13 & 0x78) == 0) goto code_r0x00313d20;
            goto code_r0x00313cee;
          }
        }
        param_1 = param_1 + param_3;
        lVar11 = lVar11 + param_3;
        lVar18 = lVar18 + param_3;
        bVar26 = iVar5 != 0;
        iVar5 = iVar5 + -1;
      } while (bVar26);
    }
    else {
      lVar11 = param_1 + 0x60 + lVar22;
      lVar18 = param_1 + lVar22;
      uVar6 = ~uVar3 + param_5;
      uVar17 = (ulong)uVar6 + 1;
      uVar13 = uVar17 & 0x1ffffff80;
      uVar7 = uVar17 & 0x1fffffff8;
      do {
        uVar2 = *(undefined1 *)(param_1 + -1 + lVar22);
        lVar9 = lVar22;
        if (uVar6 < 7) {
code_r0x00313b0b:
          lVar8 = 0;
          do {
            *(undefined1 *)(param_1 + lVar9 + lVar8) = uVar2;
            lVar8 = lVar8 + 1;
          } while (param_5 - (int)lVar9 != (int)lVar8);
        }
        else if (uVar6 < 0x7f) {
          uVar24 = 0;
code_r0x00313ae2:
          do {
            *(ulong *)(lVar18 + uVar24) =
                 CONCAT17(uVar2,CONCAT16(uVar2,CONCAT15(uVar2,CONCAT14(uVar2,CONCAT13(uVar2,CONCAT12
                                                  (uVar2,CONCAT11(uVar2,uVar2)))))));
            uVar24 = uVar24 + 8;
          } while (uVar7 != uVar24);
          lVar9 = uVar7 + lVar22;
          if (uVar17 != uVar7) goto code_r0x00313b0b;
        }
        else {
          uVar24 = 0;
          do {
            puVar1 = (undefined1 *)(lVar11 + -0x60 + uVar24);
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
            puVar1[0x10] = uVar2;
            puVar1[0x11] = uVar2;
            puVar1[0x12] = uVar2;
            puVar1[0x13] = uVar2;
            puVar1[0x14] = uVar2;
            puVar1[0x15] = uVar2;
            puVar1[0x16] = uVar2;
            puVar1[0x17] = uVar2;
            puVar1[0x18] = uVar2;
            puVar1[0x19] = uVar2;
            puVar1[0x1a] = uVar2;
            puVar1[0x1b] = uVar2;
            puVar1[0x1c] = uVar2;
            puVar1[0x1d] = uVar2;
            puVar1[0x1e] = uVar2;
            puVar1[0x1f] = uVar2;
            puVar1 = (undefined1 *)(lVar11 + -0x40 + uVar24);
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
            puVar1[0x10] = uVar2;
            puVar1[0x11] = uVar2;
            puVar1[0x12] = uVar2;
            puVar1[0x13] = uVar2;
            puVar1[0x14] = uVar2;
            puVar1[0x15] = uVar2;
            puVar1[0x16] = uVar2;
            puVar1[0x17] = uVar2;
            puVar1[0x18] = uVar2;
            puVar1[0x19] = uVar2;
            puVar1[0x1a] = uVar2;
            puVar1[0x1b] = uVar2;
            puVar1[0x1c] = uVar2;
            puVar1[0x1d] = uVar2;
            puVar1[0x1e] = uVar2;
            puVar1[0x1f] = uVar2;
            puVar1 = (undefined1 *)(lVar11 + -0x20 + uVar24);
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
            puVar1[0x10] = uVar2;
            puVar1[0x11] = uVar2;
            puVar1[0x12] = uVar2;
            puVar1[0x13] = uVar2;
            puVar1[0x14] = uVar2;
            puVar1[0x15] = uVar2;
            puVar1[0x16] = uVar2;
            puVar1[0x17] = uVar2;
            puVar1[0x18] = uVar2;
            puVar1[0x19] = uVar2;
            puVar1[0x1a] = uVar2;
            puVar1[0x1b] = uVar2;
            puVar1[0x1c] = uVar2;
            puVar1[0x1d] = uVar2;
            puVar1[0x1e] = uVar2;
            puVar1[0x1f] = uVar2;
            puVar1 = (undefined1 *)(lVar11 + uVar24);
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
            puVar1[0x10] = uVar2;
            puVar1[0x11] = uVar2;
            puVar1[0x12] = uVar2;
            puVar1[0x13] = uVar2;
            puVar1[0x14] = uVar2;
            puVar1[0x15] = uVar2;
            puVar1[0x16] = uVar2;
            puVar1[0x17] = uVar2;
            puVar1[0x18] = uVar2;
            puVar1[0x19] = uVar2;
            puVar1[0x1a] = uVar2;
            puVar1[0x1b] = uVar2;
            puVar1[0x1c] = uVar2;
            puVar1[0x1d] = uVar2;
            puVar1[0x1e] = uVar2;
            puVar1[0x1f] = uVar2;
            uVar24 = uVar24 + 0x80;
          } while (uVar13 != uVar24);
          if (uVar17 != uVar13) {
            lVar9 = uVar13 + lVar22;
            uVar24 = uVar13;
            if ((uVar17 & 0x78) == 0) goto code_r0x00313b0b;
            goto code_r0x00313ae2;
          }
        }
        param_1 = param_1 + param_3;
        lVar11 = lVar11 + param_3;
        lVar18 = lVar18 + param_3;
        bVar26 = iVar5 != 0;
        iVar5 = iVar5 + -1;
      } while (bVar26);
    }
  }
  else if (iVar15 < 0) {
    uVar7 = 1;
    if (1 < (int)uVar20) {
      uVar7 = (ulong)uVar20;
    }
    uVar6 = (uint)uVar7;
    uVar13 = (ulong)(uVar6 & 0x7fffff80);
    uVar16 = uVar6 & 0x7ffffff8;
    do {
      uVar2 = *(undefined1 *)(param_1 + uVar17);
      if ((int)uVar20 < 8) {
        uVar24 = 0;
code_r0x00313e10:
        do {
          *(undefined1 *)(param_1 + uVar24) = uVar2;
          uVar24 = uVar24 + 1;
        } while (uVar7 != uVar24);
      }
      else if ((int)uVar20 < 0x80) {
        uVar24 = 0;
code_r0x00313de2:
        do {
          *(ulong *)(param_1 + uVar24) =
               CONCAT17(uVar2,CONCAT16(uVar2,CONCAT15(uVar2,CONCAT14(uVar2,CONCAT13(uVar2,CONCAT12(
                                                  uVar2,CONCAT11(uVar2,uVar2)))))));
          uVar24 = uVar24 + 8;
        } while (uVar16 != uVar24);
        uVar24 = (ulong)uVar16;
        if (uVar16 != uVar6) goto code_r0x00313e10;
      }
      else {
        uVar24 = 0;
        do {
          puVar1 = (undefined1 *)(param_1 + uVar24);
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
          puVar1[0x10] = uVar2;
          puVar1[0x11] = uVar2;
          puVar1[0x12] = uVar2;
          puVar1[0x13] = uVar2;
          puVar1[0x14] = uVar2;
          puVar1[0x15] = uVar2;
          puVar1[0x16] = uVar2;
          puVar1[0x17] = uVar2;
          puVar1[0x18] = uVar2;
          puVar1[0x19] = uVar2;
          puVar1[0x1a] = uVar2;
          puVar1[0x1b] = uVar2;
          puVar1[0x1c] = uVar2;
          puVar1[0x1d] = uVar2;
          puVar1[0x1e] = uVar2;
          puVar1[0x1f] = uVar2;
          puVar1 = (undefined1 *)(param_1 + 0x20 + uVar24);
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
          puVar1[0x10] = uVar2;
          puVar1[0x11] = uVar2;
          puVar1[0x12] = uVar2;
          puVar1[0x13] = uVar2;
          puVar1[0x14] = uVar2;
          puVar1[0x15] = uVar2;
          puVar1[0x16] = uVar2;
          puVar1[0x17] = uVar2;
          puVar1[0x18] = uVar2;
          puVar1[0x19] = uVar2;
          puVar1[0x1a] = uVar2;
          puVar1[0x1b] = uVar2;
          puVar1[0x1c] = uVar2;
          puVar1[0x1d] = uVar2;
          puVar1[0x1e] = uVar2;
          puVar1[0x1f] = uVar2;
          puVar1 = (undefined1 *)(param_1 + 0x40 + uVar24);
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
          puVar1[0x10] = uVar2;
          puVar1[0x11] = uVar2;
          puVar1[0x12] = uVar2;
          puVar1[0x13] = uVar2;
          puVar1[0x14] = uVar2;
          puVar1[0x15] = uVar2;
          puVar1[0x16] = uVar2;
          puVar1[0x17] = uVar2;
          puVar1[0x18] = uVar2;
          puVar1[0x19] = uVar2;
          puVar1[0x1a] = uVar2;
          puVar1[0x1b] = uVar2;
          puVar1[0x1c] = uVar2;
          puVar1[0x1d] = uVar2;
          puVar1[0x1e] = uVar2;
          puVar1[0x1f] = uVar2;
          puVar1 = (undefined1 *)(param_1 + 0x60 + uVar24);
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
          puVar1[0x10] = uVar2;
          puVar1[0x11] = uVar2;
          puVar1[0x12] = uVar2;
          puVar1[0x13] = uVar2;
          puVar1[0x14] = uVar2;
          puVar1[0x15] = uVar2;
          puVar1[0x16] = uVar2;
          puVar1[0x17] = uVar2;
          puVar1[0x18] = uVar2;
          puVar1[0x19] = uVar2;
          puVar1[0x1a] = uVar2;
          puVar1[0x1b] = uVar2;
          puVar1[0x1c] = uVar2;
          puVar1[0x1d] = uVar2;
          puVar1[0x1e] = uVar2;
          puVar1[0x1f] = uVar2;
          uVar24 = uVar24 + 0x80;
        } while (uVar13 != uVar24);
        if ((uVar6 & 0x7fffff80) != uVar6) {
          uVar24 = uVar13;
          if ((uVar7 & 0x78) == 0) goto code_r0x00313e10;
          goto code_r0x00313de2;
        }
      }
      param_1 = param_1 + param_3;
      bVar26 = iVar5 != 0;
      iVar5 = iVar5 + -1;
    } while (bVar26);
  }
  return;
}

