/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong adler32_z(ulong param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  
  uVar9 = param_1 & 0xffff;
  uVar3 = param_1 >> 0x10 & 0xffff;
  if (param_3 == 1) {
    uVar6 = uVar9 + *param_2;
    uVar9 = (uVar9 - 0xfff1) + (ulong)*param_2;
    if (uVar6 < 0xfff1) {
      uVar9 = uVar6;
    }
    uVar5 = (uVar3 + uVar9) * 0x10000;
    uVar6 = uVar5 - 0xfff10000;
    if (uVar3 + uVar9 < 0xfff1) {
      uVar6 = uVar5;
    }
    return uVar6 | uVar9;
  }
  if (param_2 == (byte *)0x0) {
    return 1;
  }
  if (param_3 < 0x10) {
    if (param_3 != 0) {
      uVar6 = 0;
      do {
        pbVar1 = param_2 + uVar6;
        uVar6 = uVar6 + 1;
        uVar9 = uVar9 + *pbVar1;
        uVar3 = uVar3 + uVar9;
      } while (param_3 != uVar6);
    }
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar3;
    uVar6 = uVar9 - 0xfff1;
    if (uVar9 < 0xfff1) {
      uVar6 = uVar9;
    }
    iVar4 = SUB164(auVar2 * ZEXT816(0xf00e10d2fc5cd),8);
    return ((int)uVar3 + (((uint)((int)uVar3 - iVar4) >> 1) + iVar4 >> 0xf) * -0xfff1) * 0x10000 |
           uVar6;
  }
  if (param_3 < 0x15b0) {
code_r0x0016fbc0:
    do {
      param_3 = param_3 - 0x10;
      lVar7 = *param_2 + uVar9;
      lVar16 = (ulong)param_2[1] + lVar7;
      lVar8 = (ulong)param_2[2] + lVar16;
      lVar17 = (ulong)param_2[3] + lVar8;
      lVar10 = (ulong)param_2[4] + lVar17;
      lVar18 = (ulong)param_2[5] + lVar10;
      lVar11 = (ulong)param_2[6] + lVar18;
      lVar19 = (ulong)param_2[7] + lVar11;
      lVar12 = (ulong)param_2[8] + lVar19;
      lVar20 = (ulong)param_2[9] + lVar12;
      lVar13 = (ulong)param_2[10] + lVar20;
      lVar21 = (ulong)param_2[0xb] + lVar13;
      lVar14 = (ulong)param_2[0xc] + lVar21;
      lVar22 = (ulong)param_2[0xd] + lVar14;
      lVar15 = (ulong)param_2[0xe] + lVar22;
      pbVar1 = param_2 + 0xf;
      param_2 = param_2 + 0x10;
      uVar9 = (ulong)*pbVar1 + lVar15;
      uVar3 = uVar3 + lVar7 + lVar16 + lVar8 + lVar17 + lVar10 + lVar18 + lVar11 + lVar19 + lVar12 +
              lVar20 + lVar13 + lVar21 + lVar14 + lVar22 + lVar15 + uVar9;
    } while (0xf < param_3);
    if (param_3 != 0) goto code_r0x0016fc76;
  }
  else {
    do {
      param_3 = param_3 - 0x15b0;
      lVar7 = 0;
      do {
        lVar17 = param_2[lVar7] + uVar9;
        lVar10 = (ulong)param_2[lVar7 + 1] + lVar17;
        lVar18 = (ulong)param_2[lVar7 + 2] + lVar10;
        lVar11 = (ulong)param_2[lVar7 + 3] + lVar18;
        lVar19 = (ulong)param_2[lVar7 + 4] + lVar11;
        lVar12 = (ulong)param_2[lVar7 + 5] + lVar19;
        lVar20 = (ulong)param_2[lVar7 + 6] + lVar12;
        lVar13 = (ulong)param_2[lVar7 + 7] + lVar20;
        lVar21 = (ulong)param_2[lVar7 + 8] + lVar13;
        lVar14 = (ulong)param_2[lVar7 + 9] + lVar21;
        lVar22 = (ulong)param_2[lVar7 + 10] + lVar14;
        lVar15 = (ulong)param_2[lVar7 + 0xb] + lVar22;
        lVar23 = (ulong)param_2[lVar7 + 0xc] + lVar15;
        lVar16 = (ulong)param_2[lVar7 + 0xd] + lVar23;
        lVar24 = (ulong)param_2[lVar7 + 0xe] + lVar16;
        lVar8 = lVar7 + 0xf;
        lVar7 = lVar7 + 0x10;
        uVar9 = (ulong)param_2[lVar8] + lVar24;
        uVar3 = uVar3 + lVar17 + lVar10 + lVar18 + lVar11 + lVar19 + lVar12 + lVar20 + lVar13 +
                lVar21 + lVar14 + lVar22 + lVar15 + lVar23 + lVar16 + lVar24 + uVar9;
      } while ((int)lVar7 != 0x15b0);
      param_2 = param_2 + 0x15b0;
      uVar9 = uVar9 % 0xfff1;
      uVar3 = uVar3 % 0xfff1;
    } while (0x15af < param_3);
    if (param_3 == 0) goto code_r0x0016fcde;
    if (0xf < param_3) goto code_r0x0016fbc0;
code_r0x0016fc76:
    uVar6 = 0;
    do {
      pbVar1 = param_2 + uVar6;
      uVar6 = uVar6 + 1;
      uVar9 = uVar9 + *pbVar1;
      uVar3 = uVar3 + uVar9;
    } while (param_3 != uVar6);
  }
  uVar9 = uVar9 % 0xfff1;
  uVar3 = uVar3 % 0xfff1;
code_r0x0016fcde:
  return uVar3 << 0x10 | uVar9;
}

