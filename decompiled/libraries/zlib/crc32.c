/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong crc32(ulong param_1,ulong *param_2,uint param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  byte *pbVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  ulong *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  bool bVar19;
  
  uVar18 = (ulong)param_3;
  if (param_2 == (ulong *)0x0) {
    return 0;
  }
  uVar7 = param_1 & 0xffffffff ^ 0xffffffff;
  puVar9 = param_2;
  if (0x2e < uVar18) {
    do {
      uVar17 = uVar18;
      if (((ulong)puVar9 & 7) == 0) break;
      puVar9 = (ulong *)((long)puVar9 + 1);
      uVar14 = *param_2;
      uVar17 = uVar18 - 1;
      param_2 = (ulong *)((long)param_2 + 1);
      uVar7 = (ulong)*(uint *)(crc_table + (ulong)(byte)((byte)uVar7 ^ (byte)uVar14) * 4) ^
              uVar7 >> 8;
      bVar19 = uVar18 != 1;
      uVar18 = uVar17;
    } while (bVar19);
    uVar6 = (uint)uVar7;
    lVar13 = uVar17 / 0x28 - 1;
    if (lVar13 == 0) {
      uVar7 = 0;
      uVar16 = 0;
      uVar14 = 0;
      uVar15 = 0;
    }
    else {
      uVar8 = 0;
      uVar10 = 0;
      uVar12 = 0;
      uVar11 = 0;
      puVar9 = param_2;
      do {
        uVar18 = *puVar9;
        uVar14 = puVar9[2];
        uVar6 = (uint)uVar7 ^ (uint)uVar18;
        uVar12 = uVar12 ^ (uint)uVar14;
        uVar7 = puVar9[1];
        uVar10 = uVar10 ^ (uint)uVar7;
        uVar15 = puVar9[3];
        uVar8 = uVar8 ^ (uint)uVar15;
        uVar16 = puVar9[4];
        uVar11 = uVar11 ^ (uint)uVar16;
        puVar9 = puVar9 + 5;
        uVar10 = *(uint *)(crc_braid_table + (ulong)(uVar10 >> 8 & 0xff) * 4 + 0x400) ^
                 *(uint *)(crc_braid_table + (ulong)(uVar10 & 0xff) * 4) ^
                 *(uint *)(crc_braid_table + (ulong)(uVar10 >> 0x10 & 0xff) * 4 + 0x800) ^
                 *(uint *)(crc_braid_table + (ulong)(uVar10 >> 0x18) * 4 + 0xc00) ^
                 *(uint *)(crc_braid_table + (uVar7 >> 0x20 & 0xff) * 4 + 0x1000) ^
                 *(uint *)(crc_braid_table + (uVar7 >> 0x28 & 0xff) * 4 + 0x1400) ^
                 *(uint *)(crc_braid_table + (uVar7 >> 0x30 & 0xff) * 4 + 0x1800) ^
                 *(uint *)(crc_braid_table + (uVar7 >> 0x38) * 4 + 0x1c00);
        uVar12 = *(uint *)(crc_braid_table + (ulong)(uVar12 >> 8 & 0xff) * 4 + 0x400) ^
                 *(uint *)(crc_braid_table + (ulong)(uVar12 & 0xff) * 4) ^
                 *(uint *)(crc_braid_table + (ulong)(uVar12 >> 0x10 & 0xff) * 4 + 0x800) ^
                 *(uint *)(crc_braid_table + (ulong)(uVar12 >> 0x18) * 4 + 0xc00) ^
                 *(uint *)(crc_braid_table + (uVar14 >> 0x20 & 0xff) * 4 + 0x1000) ^
                 *(uint *)(crc_braid_table + (uVar14 >> 0x28 & 0xff) * 4 + 0x1400) ^
                 *(uint *)(crc_braid_table + (uVar14 >> 0x30 & 0xff) * 4 + 0x1800) ^
                 *(uint *)(crc_braid_table + (uVar14 >> 0x38) * 4 + 0x1c00);
        uVar6 = *(uint *)(crc_braid_table + (ulong)(uVar6 >> 8 & 0xff) * 4 + 0x400) ^
                *(uint *)(crc_braid_table + (ulong)(uVar6 & 0xff) * 4) ^
                *(uint *)(crc_braid_table + (ulong)(uVar6 >> 0x10 & 0xff) * 4 + 0x800) ^
                *(uint *)(crc_braid_table + (ulong)(uVar6 >> 0x18) * 4 + 0xc00) ^
                *(uint *)(crc_braid_table + (uVar18 >> 0x20 & 0xff) * 4 + 0x1000) ^
                *(uint *)(crc_braid_table + (uVar18 >> 0x28 & 0xff) * 4 + 0x1400) ^
                *(uint *)(crc_braid_table + (uVar18 >> 0x30 & 0xff) * 4 + 0x1800) ^
                *(uint *)(crc_braid_table + (uVar18 >> 0x38) * 4 + 0x1c00);
        uVar7 = (ulong)uVar6;
        uVar8 = *(uint *)(crc_braid_table + (ulong)(uVar8 >> 8 & 0xff) * 4 + 0x400) ^
                *(uint *)(crc_braid_table + (ulong)(uVar8 & 0xff) * 4) ^
                *(uint *)(crc_braid_table + (ulong)(uVar8 >> 0x10 & 0xff) * 4 + 0x800) ^
                *(uint *)(crc_braid_table + (ulong)(uVar8 >> 0x18) * 4 + 0xc00) ^
                *(uint *)(crc_braid_table + (uVar15 >> 0x20 & 0xff) * 4 + 0x1000) ^
                *(uint *)(crc_braid_table + (uVar15 >> 0x28 & 0xff) * 4 + 0x1400) ^
                *(uint *)(crc_braid_table + (uVar15 >> 0x30 & 0xff) * 4 + 0x1800) ^
                *(uint *)(crc_braid_table + (uVar15 >> 0x38) * 4 + 0x1c00);
        uVar11 = *(uint *)(crc_braid_table + (ulong)(uVar11 >> 8 & 0xff) * 4 + 0x400) ^
                 *(uint *)(crc_braid_table + (ulong)(uVar11 & 0xff) * 4) ^
                 *(uint *)(crc_braid_table + (ulong)(uVar11 >> 0x10 & 0xff) * 4 + 0x800) ^
                 *(uint *)(crc_braid_table + (ulong)(uVar11 >> 0x18) * 4 + 0xc00) ^
                 *(uint *)(crc_braid_table + (uVar16 >> 0x20 & 0xff) * 4 + 0x1000) ^
                 *(uint *)(crc_braid_table + (uVar16 >> 0x28 & 0xff) * 4 + 0x1400) ^
                 *(uint *)(crc_braid_table + (uVar16 >> 0x30 & 0xff) * 4 + 0x1800) ^
                 *(uint *)(crc_braid_table + (uVar16 >> 0x38) * 4 + 0x1c00);
        lVar13 = lVar13 + -1;
      } while (lVar13 != 0);
      param_2 = param_2 + (uVar17 / 0x28) * 5 + -5;
      uVar15 = (ulong)uVar12;
      uVar16 = (ulong)uVar8;
      uVar7 = (ulong)uVar10;
      uVar14 = (ulong)uVar11;
    }
    uVar5 = *param_2;
    puVar9 = param_2 + 1;
    puVar1 = param_2 + 2;
    puVar2 = param_2 + 3;
    puVar3 = param_2 + 4;
    uVar18 = uVar17 % 0x28;
    param_2 = param_2 + 5;
    uVar17 = (ulong)*(uint *)(crc_table + ((uVar6 ^ uVar5) & 0xff) * 4) ^ (uVar6 ^ uVar5) >> 8;
    uVar17 = (ulong)*(uint *)(crc_table + (uVar17 & 0xff) * 4) ^ uVar17 >> 8;
    uVar17 = (ulong)*(uint *)(crc_table + (uVar17 & 0xff) * 4) ^ uVar17 >> 8;
    uVar17 = (ulong)*(uint *)(crc_table + (uVar17 & 0xff) * 4) ^ uVar17 >> 8;
    uVar17 = (ulong)*(uint *)(crc_table + (uVar17 & 0xff) * 4) ^ uVar17 >> 8;
    uVar17 = (ulong)*(uint *)(crc_table + (uVar17 & 0xff) * 4) ^ uVar17 >> 8;
    uVar17 = (ulong)*(uint *)(crc_table + (uVar17 & 0xff) * 4) ^ uVar17 >> 8;
    uVar7 = uVar7 ^ *puVar9 ^
            (ulong)((uint)(uVar17 >> 8) ^ *(uint *)(crc_table + (uVar17 & 0xff) * 4));
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = uVar15 ^ *puVar1 ^
            (ulong)((uint)(uVar7 >> 8) ^ *(uint *)(crc_table + (uVar7 & 0xff) * 4));
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = uVar16 ^ *puVar2 ^
            (ulong)((uint)(uVar7 >> 8) ^ *(uint *)(crc_table + (uVar7 & 0xff) * 4));
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = uVar14 ^ *puVar3 ^
            (ulong)((uint)(uVar7 >> 8) ^ *(uint *)(crc_table + (uVar7 & 0xff) * 4));
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table + (uVar7 & 0xff) * 4) ^ uVar7 >> 8;
    uVar7 = (ulong)((uint)(uVar7 >> 8) ^ *(uint *)(crc_table + (uVar7 & 0xff) * 4));
  }
  for (; 7 < uVar18; uVar18 = uVar18 - 8) {
    uVar7 = (ulong)*(uint *)(crc_table + (ulong)(byte)((byte)uVar7 ^ (byte)*param_2) * 4) ^
            uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table +
                            (ulong)(byte)((byte)uVar7 ^ *(byte *)((long)param_2 + 1)) * 4) ^
            uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table +
                            (ulong)(byte)((byte)uVar7 ^ *(byte *)((long)param_2 + 2)) * 4) ^
            uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table +
                            (ulong)(byte)((byte)uVar7 ^ *(byte *)((long)param_2 + 3)) * 4) ^
            uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table +
                            (ulong)(byte)((byte)uVar7 ^ *(byte *)((long)param_2 + 4)) * 4) ^
            uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table +
                            (ulong)(byte)((byte)uVar7 ^ *(byte *)((long)param_2 + 5)) * 4) ^
            uVar7 >> 8;
    uVar7 = (ulong)*(uint *)(crc_table +
                            (ulong)(byte)((byte)uVar7 ^ *(byte *)((long)param_2 + 6)) * 4) ^
            uVar7 >> 8;
    pbVar4 = (byte *)((long)param_2 + 7);
    param_2 = param_2 + 1;
    uVar7 = (ulong)*(uint *)(crc_table + (ulong)(byte)((byte)uVar7 ^ *pbVar4) * 4) ^ uVar7 >> 8;
  }
  if (uVar18 != 0) {
    uVar17 = 0;
    do {
      pbVar4 = (byte *)((long)param_2 + uVar17);
      uVar17 = uVar17 + 1;
      uVar7 = (ulong)*(uint *)(crc_table + (ulong)(byte)((byte)uVar7 ^ *pbVar4) * 4) ^ uVar7 >> 8;
    } while (uVar18 != uVar17);
  }
  return uVar7 ^ 0xffffffff;
}

