/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel8_v_lowpass_14(long param_1,long param_2,ulong param_3,ulong param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  uint uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  
  uVar22 = param_4 >> 1;
  lVar24 = (long)param_3 >> 1;
  lVar1 = param_1 + lVar24 * 8;
  lVar2 = param_1 + lVar24 * 10;
  lVar3 = param_1 + lVar24 * 0xc;
  lVar25 = lVar24 * 0xe + param_1;
  lVar24 = param_1 + lVar24 * 6;
  lVar4 = param_1 + (param_3 >> 1) * 4;
  lVar23 = (param_3 & 0xfffffffffffffffe) + param_1;
  lVar20 = 0;
  do {
    uVar5 = *(ushort *)((param_2 - (param_4 & 0xfffffffffffffffe)) + lVar20);
    uVar6 = *(ushort *)(param_2 + lVar20);
    uVar7 = *(ushort *)((ulong)((uint)param_4 & 0x3e) + param_2 + lVar20);
    uVar8 = *(ushort *)(param_2 + uVar22 * 4 + lVar20);
    uVar9 = *(ushort *)(param_2 + uVar22 * 6 + lVar20);
    uVar10 = *(ushort *)(param_2 + uVar22 * 8 + lVar20);
    uVar11 = *(ushort *)(param_2 + uVar22 * 10 + lVar20);
    uVar12 = *(ushort *)(param_2 + uVar22 * 0xc + lVar20);
    uVar13 = *(ushort *)(uVar22 * 0xe + param_2 + lVar20);
    uVar14 = *(ushort *)(uVar22 * 0x10 + param_2 + lVar20);
    uVar15 = *(ushort *)(param_2 + uVar22 * 0x12 + lVar20);
    uVar16 = *(ushort *)(param_2 + uVar22 * 0x14 + lVar20);
    iVar17 = uVar9 + 0x10 + (uint)*(ushort *)(param_2 + uVar22 * -4 + lVar20) +
             ((uint)uVar7 + (uint)uVar6) * 0x14 + ((uint)uVar8 + (uint)uVar5) * -5;
    uVar18 = ~(iVar17 >> 0x1f) & iVar17 >> 5;
    if (0x3ffe < (int)uVar18) {
      uVar18 = 0x3fff;
    }
    *(short *)(param_1 + lVar20) = (short)(uVar18 + 1 + (uint)*(ushort *)(param_1 + lVar20) >> 1);
    iVar17 = uVar10 + 0x10 + (uint)uVar5 + ((uint)uVar8 + (uint)uVar7) * 0x14 +
             ((uint)uVar9 + (uint)uVar6) * -5;
    uVar18 = ~(iVar17 >> 0x1f) & iVar17 >> 5;
    if (0x3ffe < (int)uVar18) {
      uVar18 = 0x3fff;
    }
    uVar21 = (uint)uVar11;
    *(short *)(lVar23 + lVar20) = (short)(uVar18 + 1 + (uint)*(ushort *)(lVar23 + lVar20) >> 1);
    iVar17 = uVar21 + 0x10 + (uint)uVar6 + ((uint)uVar9 + (uint)uVar8) * 0x14 +
             ((uint)uVar10 + (uint)uVar7) * -5;
    uVar18 = ~(iVar17 >> 0x1f) & iVar17 >> 5;
    uVar19 = 0x3fff;
    if (0x3ffe < (int)uVar18) {
      uVar18 = uVar19;
    }
    *(short *)(lVar4 + lVar20) = (short)(uVar18 + 1 + (uint)*(ushort *)(lVar4 + lVar20) >> 1);
    iVar17 = (uint)uVar7 + (uint)uVar12 + ((uint)uVar10 + (uint)uVar9) * 0x14 +
             ((uint)uVar11 + (uint)uVar8) * -5 + 0x10;
    uVar18 = ~(iVar17 >> 0x1f) & iVar17 >> 5;
    if (0x3ffe < (int)uVar18) {
      uVar18 = uVar19;
    }
    *(short *)(lVar24 + lVar20) = (short)(uVar18 + 1 + (uint)*(ushort *)(lVar24 + lVar20) >> 1);
    iVar17 = (uint)uVar8 + (uint)uVar13 + ((uint)uVar11 + (uint)uVar10) * 0x14 +
             ((uint)uVar9 + (uint)uVar12) * -5 + 0x10;
    uVar18 = ~(iVar17 >> 0x1f) & iVar17 >> 5;
    if (0x3ffe < (int)uVar18) {
      uVar18 = uVar19;
    }
    *(short *)(lVar1 + lVar20) = (short)(uVar18 + 1 + (uint)*(ushort *)(lVar1 + lVar20) >> 1);
    iVar17 = uVar9 + 0x10 + (uint)uVar14 + ((uint)uVar12 + (uint)uVar11) * 0x14 +
             ((uint)uVar10 + (uint)uVar13) * -5;
    uVar18 = ~(iVar17 >> 0x1f) & iVar17 >> 5;
    if (0x3ffe < (int)uVar18) {
      uVar18 = uVar19;
    }
    *(short *)(lVar2 + lVar20) = (short)(uVar18 + 1 + (uint)*(ushort *)(lVar2 + lVar20) >> 1);
    uVar18 = (uint)uVar15;
    iVar17 = uVar10 + 0x10 + uVar18 + ((uint)uVar13 + (uint)uVar12) * 0x14 + (uVar21 + uVar14) * -5;
    uVar19 = ~(iVar17 >> 0x1f) & iVar17 >> 5;
    if (0x3ffe < (int)uVar19) {
      uVar19 = 0x3fff;
    }
    *(short *)(lVar3 + lVar20) = (short)(uVar19 + 1 + (uint)*(ushort *)(lVar3 + lVar20) >> 1);
    iVar17 = uVar21 + 0x10 + (uint)uVar16 + ((uint)uVar14 + (uint)uVar13) * 0x14 +
             (uVar18 + uVar12) * -5;
    uVar18 = ~(iVar17 >> 0x1f) & iVar17 >> 5;
    if (0x3ffe < (int)uVar18) {
      uVar18 = 0x3fff;
    }
    *(short *)(lVar25 + lVar20) = (short)(uVar18 + 1 + (uint)*(ushort *)(lVar25 + lVar20) >> 1);
    lVar20 = lVar20 + 2;
  } while ((int)lVar20 != 0x10);
  return;
}

