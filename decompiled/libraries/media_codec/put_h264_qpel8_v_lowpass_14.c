/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel8_v_lowpass_14(long param_1,long param_2,ulong param_3,ulong param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  uint uVar13;
  undefined2 uVar14;
  int iVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  
  uVar17 = param_4 >> 1;
  lVar20 = (long)param_3 >> 1;
  lVar19 = 0;
  do {
    uVar1 = *(ushort *)(param_2 + uVar17 * 4 + lVar19);
    uVar2 = *(ushort *)(param_2 + uVar17 * 0x14 + lVar19);
    uVar3 = *(ushort *)(uVar17 * 0x10 + param_2 + lVar19);
    uVar4 = *(ushort *)((param_2 - (param_4 & 0xfffffffffffffffe)) + lVar19);
    uVar5 = *(ushort *)(param_2 + uVar17 * 6 + lVar19);
    uVar6 = *(ushort *)(param_2 + uVar17 * 0x12 + lVar19);
    uVar7 = *(ushort *)(param_2 + lVar19);
    uVar8 = *(ushort *)(param_2 + uVar17 * 8 + lVar19);
    uVar9 = *(ushort *)((ulong)((uint)param_4 & 0x3e) + param_2 + lVar19);
    uVar10 = *(ushort *)(param_2 + uVar17 * 10 + lVar19);
    uVar11 = *(ushort *)(param_2 + uVar17 * 0xc + lVar19);
    uVar13 = (uint)uVar5;
    uVar12 = *(ushort *)(uVar17 * 0xe + param_2 + lVar19);
    iVar15 = uVar13 + 0x10 + (uint)*(ushort *)(param_2 + uVar17 * -4 + lVar19) +
             ((uint)uVar9 + (uint)uVar7) * 0x14 + ((uint)uVar1 + (uint)uVar4) * -5;
    uVar16 = ~(iVar15 >> 0x1f) & iVar15 >> 5;
    uVar14 = (undefined2)uVar16;
    if (0x3ffe < (int)uVar16) {
      uVar14 = 0x3fff;
    }
    *(undefined2 *)(param_1 + lVar19) = uVar14;
    iVar15 = uVar8 + 0x10 + (uint)uVar4 + ((uint)uVar1 + (uint)uVar9) * 0x14 +
             ((uint)uVar5 + (uint)uVar7) * -5;
    uVar16 = ~(iVar15 >> 0x1f) & iVar15 >> 5;
    uVar14 = (undefined2)uVar16;
    if (0x3ffe < (int)uVar16) {
      uVar14 = 0x3fff;
    }
    *(undefined2 *)((param_3 & 0xfffffffffffffffe) + param_1 + lVar19) = uVar14;
    iVar15 = uVar10 + 0x10 + (uint)uVar7 + ((uint)uVar5 + (uint)uVar1) * 0x14 +
             ((uint)uVar8 + (uint)uVar9) * -5;
    uVar16 = ~(iVar15 >> 0x1f) & iVar15 >> 5;
    uVar18 = 0x3fff;
    uVar14 = (undefined2)uVar16;
    if (0x3ffe < (int)uVar16) {
      uVar14 = 0x3fff;
    }
    *(undefined2 *)(param_1 + (param_3 >> 1) * 4 + lVar19) = uVar14;
    iVar15 = (uint)uVar9 + (uint)uVar11 + ((uint)uVar8 + (uint)uVar5) * 0x14 +
             ((uint)uVar10 + (uint)uVar1) * -5 + 0x10;
    uVar16 = ~(iVar15 >> 0x1f) & iVar15 >> 5;
    if (0x3ffe < (int)uVar16) {
      uVar16 = uVar18;
    }
    *(short *)(param_1 + lVar20 * 6 + lVar19) = (short)uVar16;
    iVar15 = (uint)uVar1 + (uint)uVar12 + ((uint)uVar10 + (uint)uVar8) * 0x14 +
             (uVar13 + uVar11) * -5 + 0x10;
    uVar16 = ~(iVar15 >> 0x1f) & iVar15 >> 5;
    if (0x3ffe < (int)uVar16) {
      uVar16 = uVar18;
    }
    *(short *)(param_1 + lVar20 * 8 + lVar19) = (short)uVar16;
    iVar15 = uVar13 + 0x10 + (uint)uVar3 + ((uint)uVar11 + (uint)uVar10) * 0x14 +
             ((uint)uVar8 + (uint)uVar12) * -5;
    uVar13 = ~(iVar15 >> 0x1f) & iVar15 >> 5;
    if (0x3ffe < (int)uVar13) {
      uVar13 = uVar18;
    }
    *(short *)(param_1 + lVar20 * 10 + lVar19) = (short)uVar13;
    iVar15 = uVar8 + 0x10 + (uint)uVar6 + ((uint)uVar12 + (uint)uVar11) * 0x14 +
             ((uint)uVar10 + (uint)uVar3) * -5;
    uVar13 = ~(iVar15 >> 0x1f) & iVar15 >> 5;
    uVar14 = (undefined2)uVar13;
    if (0x3ffe < (int)uVar13) {
      uVar14 = 0x3fff;
    }
    *(undefined2 *)(param_1 + lVar20 * 0xc + lVar19) = uVar14;
    iVar15 = uVar10 + 0x10 + (uint)uVar2 + ((uint)uVar3 + (uint)uVar12) * 0x14 +
             ((uint)uVar6 + (uint)uVar11) * -5;
    uVar13 = ~(iVar15 >> 0x1f) & iVar15 >> 5;
    uVar14 = (undefined2)uVar13;
    if (0x3ffe < (int)uVar13) {
      uVar14 = 0x3fff;
    }
    *(undefined2 *)(lVar20 * 0xe + param_1 + lVar19) = uVar14;
    lVar19 = lVar19 + 2;
  } while ((int)lVar19 != 0x10);
  return;
}

