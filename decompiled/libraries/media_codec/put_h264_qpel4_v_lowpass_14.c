/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void put_h264_qpel4_v_lowpass_14(undefined2 *param_1,ushort *param_2,ulong param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  undefined2 uVar15;
  
  uVar1 = *param_2;
  uVar2 = param_2[4];
  uVar3 = param_2[0xc];
  uVar4 = param_2[-4];
  uVar5 = param_2[8];
  uVar6 = param_2[0x10];
  uVar7 = param_2[0x14];
  uVar8 = param_2[0x18];
  uVar14 = param_3 & 0xfffffffffffffffe;
  lVar9 = uVar14 * 3;
  iVar10 = (uint)param_2[-8] + (uint)uVar3 + ((uint)uVar2 + (uint)uVar1) * 0x14 +
           ((uint)uVar5 + (uint)uVar4) * -5 + 0x10;
  uVar13 = ~(iVar10 >> 0x1f) & iVar10 >> 5;
  if (0x3ffe < (int)uVar13) {
    uVar13 = 0x3fff;
  }
  *param_1 = (short)uVar13;
  iVar10 = (uint)uVar4 + (uint)uVar6 + ((uint)uVar5 + (uint)uVar2) * 0x14 +
           ((uint)uVar3 + (uint)uVar1) * -5 + 0x10;
  uVar13 = ~(iVar10 >> 0x1f) & iVar10 >> 5;
  if (0x3ffe < (int)uVar13) {
    uVar13 = 0x3fff;
  }
  *(short *)((long)param_1 + uVar14) = (short)uVar13;
  iVar10 = (uint)uVar1 + (uint)uVar7 + ((uint)uVar3 + (uint)uVar5) * 0x14 +
           ((uint)uVar6 + (uint)uVar2) * -5 + 0x10;
  uVar13 = ~(iVar10 >> 0x1f) & iVar10 >> 5;
  uVar11 = 0x3fff;
  if (0x3ffe < (int)uVar13) {
    uVar13 = uVar11;
  }
  uVar12 = param_3 * 2 & 0xfffffffffffffffc;
  *(short *)((long)param_1 + uVar12) = (short)uVar13;
  iVar10 = (uint)uVar8 + (uint)uVar2 + ((uint)uVar6 + (uint)uVar3) * 0x14 +
           ((uint)uVar7 + (uint)uVar5) * -5 + 0x10;
  uVar13 = ~(iVar10 >> 0x1f) & iVar10 >> 5;
  uVar15 = (undefined2)uVar13;
  if (0x3ffe < (int)uVar13) {
    uVar15 = 0x3fff;
  }
  *(undefined2 *)((long)param_1 + lVar9) = uVar15;
  uVar1 = param_2[1];
  uVar2 = param_2[5];
  uVar3 = param_2[0xd];
  uVar4 = param_2[-3];
  uVar5 = param_2[9];
  uVar6 = param_2[0x11];
  uVar7 = param_2[0x15];
  iVar10 = (uint)param_2[-7] + (uint)uVar3 + ((uint)uVar2 + (uint)uVar1) * 0x14 +
           ((uint)uVar5 + (uint)uVar4) * -5 + 0x10;
  uVar13 = ~(iVar10 >> 0x1f) & iVar10 >> 5;
  uVar8 = param_2[0x19];
  if (0x3ffe < (int)uVar13) {
    uVar13 = uVar11;
  }
  param_1[1] = (short)uVar13;
  iVar10 = (uint)uVar4 + (uint)uVar6 + ((uint)uVar5 + (uint)uVar2) * 0x14 +
           ((uint)uVar3 + (uint)uVar1) * -5 + 0x10;
  uVar13 = ~(iVar10 >> 0x1f) & iVar10 >> 5;
  if (0x3ffe < (int)uVar13) {
    uVar13 = uVar11;
  }
  *(short *)((long)param_1 + uVar14 + 2) = (short)uVar13;
  iVar10 = (uint)uVar1 + (uint)uVar7 + ((uint)uVar3 + (uint)uVar5) * 0x14 +
           ((uint)uVar6 + (uint)uVar2) * -5 + 0x10;
  uVar13 = ~(iVar10 >> 0x1f) & iVar10 >> 5;
  uVar11 = 0x3fff;
  if (0x3ffe < (int)uVar13) {
    uVar13 = uVar11;
  }
  *(short *)((long)param_1 + uVar12 + 2) = (short)uVar13;
  iVar10 = (uint)uVar8 + (uint)uVar2 + ((uint)uVar6 + (uint)uVar3) * 0x14 +
           ((uint)uVar7 + (uint)uVar5) * -5 + 0x10;
  uVar13 = ~(iVar10 >> 0x1f) & iVar10 >> 5;
  uVar15 = (undefined2)uVar13;
  if (0x3ffe < (int)uVar13) {
    uVar15 = 0x3fff;
  }
  *(undefined2 *)((long)param_1 + lVar9 + 2) = uVar15;
  uVar1 = param_2[2];
  uVar2 = param_2[6];
  uVar3 = param_2[0xe];
  uVar4 = param_2[-2];
  uVar5 = param_2[10];
  uVar6 = param_2[0x12];
  uVar7 = param_2[0x16];
  iVar10 = (uint)param_2[-6] + (uint)uVar3 + ((uint)uVar2 + (uint)uVar1) * 0x14 +
           ((uint)uVar5 + (uint)uVar4) * -5 + 0x10;
  uVar13 = ~(iVar10 >> 0x1f) & iVar10 >> 5;
  uVar8 = param_2[0x1a];
  if (0x3ffe < (int)uVar13) {
    uVar13 = uVar11;
  }
  param_1[2] = (short)uVar13;
  iVar10 = (uint)uVar4 + (uint)uVar6 + ((uint)uVar5 + (uint)uVar2) * 0x14 +
           ((uint)uVar3 + (uint)uVar1) * -5 + 0x10;
  uVar13 = ~(iVar10 >> 0x1f) & iVar10 >> 5;
  if (0x3ffe < (int)uVar13) {
    uVar13 = uVar11;
  }
  *(short *)((long)param_1 + uVar14 + 4) = (short)uVar13;
  iVar10 = (uint)uVar1 + (uint)uVar7 + ((uint)uVar3 + (uint)uVar5) * 0x14 +
           ((uint)uVar6 + (uint)uVar2) * -5 + 0x10;
  uVar13 = ~(iVar10 >> 0x1f) & iVar10 >> 5;
  if (0x3ffe < (int)uVar13) {
    uVar13 = uVar11;
  }
  *(short *)((long)param_1 + uVar12 + 4) = (short)uVar13;
  iVar10 = (uint)uVar8 + (uint)uVar2 + ((uint)uVar6 + (uint)uVar3) * 0x14 +
           ((uint)uVar7 + (uint)uVar5) * -5 + 0x10;
  uVar13 = ~(iVar10 >> 0x1f) & iVar10 >> 5;
  uVar15 = (undefined2)uVar13;
  if (0x3ffe < (int)uVar13) {
    uVar15 = 0x3fff;
  }
  *(undefined2 *)((long)param_1 + lVar9 + 4) = uVar15;
  uVar1 = param_2[3];
  uVar2 = param_2[7];
  uVar3 = param_2[0xf];
  uVar4 = param_2[-1];
  uVar5 = param_2[0xb];
  uVar6 = param_2[0x13];
  iVar10 = (uint)param_2[-5] + (uint)uVar3 + ((uint)uVar2 + (uint)uVar1) * 0x14 +
           ((uint)uVar5 + (uint)uVar4) * -5 + 0x10;
  uVar13 = ~(iVar10 >> 0x1f) & iVar10 >> 5;
  uVar7 = param_2[0x17];
  uVar8 = param_2[0x1b];
  if (0x3ffe < (int)uVar13) {
    uVar13 = uVar11;
  }
  param_1[3] = (short)uVar13;
  iVar10 = (uint)uVar4 + (uint)uVar6 + ((uint)uVar5 + (uint)uVar2) * 0x14 +
           ((uint)uVar3 + (uint)uVar1) * -5 + 0x10;
  uVar13 = ~(iVar10 >> 0x1f) & iVar10 >> 5;
  if (0x3ffe < (int)uVar13) {
    uVar13 = uVar11;
  }
  *(short *)((long)param_1 + uVar14 + 6) = (short)uVar13;
  iVar10 = (uint)uVar1 + (uint)uVar7 + ((uint)uVar3 + (uint)uVar5) * 0x14 +
           ((uint)uVar6 + (uint)uVar2) * -5 + 0x10;
  uVar13 = ~(iVar10 >> 0x1f) & iVar10 >> 5;
  if (0x3ffe < (int)uVar13) {
    uVar13 = 0x3fff;
  }
  *(short *)((long)param_1 + uVar12 + 6) = (short)uVar13;
  iVar10 = (uint)uVar8 + (uint)uVar2 + ((uint)uVar6 + (uint)uVar3) * 0x14 +
           ((uint)uVar7 + (uint)uVar5) * -5 + 0x10;
  uVar11 = ~(iVar10 >> 0x1f) & iVar10 >> 5;
  uVar13 = 0x3fff;
  if ((int)uVar11 < 0x3fff) {
    uVar13 = uVar11;
  }
  *(short *)((long)param_1 + lVar9 + 6) = (short)uVar13;
  return;
}

