/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avg_h264_qpel4_mc02_14_c(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  long lVar11;
  int iVar12;
  undefined8 *puVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar13 = (undefined8 *)(param_2 + param_3 * -2);
  uStack_78 = *puVar13;
  uStack_70 = *(undefined8 *)((long)puVar13 + param_3);
  uStack_68 = *(undefined8 *)((long)puVar13 + param_3 * 2);
  uStack_60 = *(undefined8 *)((long)puVar13 + param_3 * 3);
  uStack_58 = *(undefined8 *)((long)puVar13 + param_3 * 4);
  uStack_50 = *(undefined8 *)((long)puVar13 + param_3 * 5);
  uStack_48 = *(undefined8 *)((long)puVar13 + param_3 * 6);
  lVar14 = 0;
  uStack_40 = *(undefined8 *)((long)puVar13 + param_3 * 7);
  uStack_38 = puVar13[param_3];
  lVar11 = (param_3 & 0xfffffffffffffffe) + param_1;
  lVar1 = param_1 + (param_3 >> 1) * 4;
  lVar2 = param_1 + (param_3 >> 1) * 6;
  do {
    uVar3 = *(ushort *)((long)&uStack_68 + lVar14 * 2);
    uVar4 = *(ushort *)((long)&uStack_60 + lVar14 * 2);
    uVar5 = *(ushort *)((long)&uStack_50 + lVar14 * 2);
    uVar6 = *(ushort *)((long)&uStack_70 + lVar14 * 2);
    uVar7 = *(ushort *)((long)&uStack_58 + lVar14 * 2);
    uVar8 = *(ushort *)((long)&uStack_48 + lVar14 * 2);
    uVar9 = *(ushort *)((long)&uStack_40 + lVar14 * 2);
    iVar12 = (uint)*(ushort *)((long)&uStack_78 + lVar14 * 2) + (uint)uVar5 +
             ((uint)uVar4 + (uint)uVar3) * 0x14 + ((uint)uVar7 + (uint)uVar6) * -5 + 0x10;
    uVar16 = ~(iVar12 >> 0x1f) & iVar12 >> 5;
    if (0x3ffe < (int)uVar16) {
      uVar16 = 0x3fff;
    }
    uVar10 = *(ushort *)((long)&uStack_38 + lVar14 * 2);
    *(short *)(param_1 + lVar14 * 2) = (short)(*(ushort *)(param_1 + lVar14 * 2) + 1 + uVar16 >> 1);
    iVar12 = (uint)uVar6 + (uint)uVar8 + ((uint)uVar7 + (uint)uVar4) * 0x14 +
             ((uint)uVar5 + (uint)uVar3) * -5 + 0x10;
    uVar16 = ~(iVar12 >> 0x1f) & iVar12 >> 5;
    if (0x3ffe < (int)uVar16) {
      uVar16 = 0x3fff;
    }
    uVar15 = (uint)uVar9;
    *(short *)(lVar11 + lVar14 * 2) = (short)(*(ushort *)(lVar11 + lVar14 * 2) + 1 + uVar16 >> 1);
    iVar12 = uVar3 + uVar15 + ((uint)uVar5 + (uint)uVar7) * 0x14 + ((uint)uVar8 + (uint)uVar4) * -5
             + 0x10;
    uVar16 = ~(iVar12 >> 0x1f) & iVar12 >> 5;
    if (0x3ffe < (int)uVar16) {
      uVar16 = 0x3fff;
    }
    *(short *)(lVar1 + lVar14 * 2) = (short)(*(ushort *)(lVar1 + lVar14 * 2) + 1 + uVar16 >> 1);
    iVar12 = (uint)uVar10 + (uint)uVar4 + ((uint)uVar8 + (uint)uVar5) * 0x14 + (uVar15 + uVar7) * -5
             + 0x10;
    uVar16 = ~(iVar12 >> 0x1f) & iVar12 >> 5;
    if (0x3ffe < (int)uVar16) {
      uVar16 = 0x3fff;
    }
    *(short *)(lVar2 + lVar14 * 2) =
         (short)(uVar16 + 1 + (uint)*(ushort *)(lVar2 + lVar14 * 2) >> 1);
    lVar14 = lVar14 + 1;
  } while ((int)lVar14 != 4);
  return;
}

