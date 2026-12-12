/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 decode_loudness_set(long param_1,long *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uVar9 = *(uint *)(param_2 + 1);
  uVar15 = *(uint *)(param_2 + 2);
  lVar16 = *param_2;
  iVar7 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar9 >> 3)));
  uVar13 = uVar9 + 6;
  if (uVar15 < uVar9 + 6) {
    uVar13 = uVar15;
  }
  *(uint *)(param_2 + 1) = uVar13;
  bVar6 = (byte)((uint)(iVar7 << ((byte)uVar9 & 7)) >> 0x1a);
  *(byte *)(param_1 + 0x120c) = bVar6;
  iVar7 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar13 >> 3)));
  bVar3 = (byte)((uint)(iVar7 << ((byte)uVar13 & 7)) >> 0x18);
  bVar11 = bVar3 >> 2;
  uVar9 = uVar13 + 6;
  if (uVar15 < uVar13 + 6) {
    uVar9 = uVar15;
  }
  *(uint *)(param_2 + 1) = uVar9;
  *(byte *)(param_1 + 0x210e) = bVar3 >> 2;
  if (bVar6 != 0) {
    lVar16 = param_1 + 0x120e;
    uVar14 = 0;
    do {
      decode_loudness_info(lVar16,param_2,0);
      uVar14 = uVar14 + 1;
      lVar16 = lVar16 + 0x3c;
    } while (uVar14 < *(byte *)(param_1 + 0x120c));
    bVar11 = *(byte *)(param_1 + 0x210e);
  }
  if (bVar11 != 0) {
    lVar16 = param_1 + 0x2110;
    uVar14 = 0;
    do {
      decode_loudness_info(lVar16,param_2,0);
      uVar14 = uVar14 + 1;
      lVar16 = lVar16 + 0x3c;
    } while (uVar14 < *(byte *)(param_1 + 0x210e));
  }
  uVar9 = *(uint *)(param_2 + 1);
  lVar16 = *param_2;
  uVar15 = *(uint *)(param_2 + 2);
  cVar2 = *(char *)(lVar16 + (ulong)(uVar9 >> 3));
  uVar13 = ((int)uVar9 < (int)uVar15) + uVar9;
  *(uint *)(param_2 + 1) = uVar13;
  if ((char)(cVar2 << ((byte)uVar9 & 7)) < '\0') {
    iVar7 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar13 >> 3)));
    uVar10 = iVar7 << ((byte)uVar13 & 7);
    uVar9 = uVar13 + 4;
    if (uVar15 < uVar13 + 4) {
      uVar9 = uVar15;
    }
    *(uint *)(param_2 + 1) = uVar9;
    if (uVar10 >> 0x1c != 0) {
      do {
        iVar7 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar9 >> 3)));
        uVar4 = iVar7 << ((byte)uVar9 & 7);
        uVar13 = uVar9 + 4;
        if (uVar15 < uVar9 + 4) {
          uVar13 = uVar15;
        }
        *(uint *)(param_2 + 1) = uVar13;
        if ((byte)(uVar4 >> 0x1c) == 0xfc) {
          iVar7 = 1;
        }
        else {
          iVar7 = (uVar4 >> 0x1c) + 4;
          bVar11 = (byte)uVar13;
          uVar9 = iVar7 + uVar13;
          lVar12 = swap_bytes(*(undefined8 *)(lVar16 + (ulong)(uVar13 >> 3)));
          uVar13 = uVar9;
          if (uVar15 < uVar9) {
            uVar13 = uVar15;
          }
          iVar7 = ((uint)((ulong)(lVar12 << (bVar11 & 7)) >> 0x20) >> (-(char)iVar7 & 0x1fU)) + 1;
          *(uint *)(param_2 + 1) = uVar13;
        }
        if (uVar10 >> 0x1c == 1) {
          iVar5 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar13 >> 3)));
          uVar9 = uVar13 + 6;
          if (uVar15 < uVar13 + 6) {
            uVar9 = uVar15;
          }
          *(uint *)(param_2 + 1) = uVar9;
          iVar8 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar9 >> 3)));
          uVar10 = uVar9 + 6;
          if (uVar15 < uVar9 + 6) {
            uVar10 = uVar15;
          }
          *(uint *)(param_2 + 1) = uVar10;
          for (uVar15 = (uint)(iVar5 << ((byte)uVar13 & 7)) >> 0x1a; uVar15 != 0;
              uVar15 = uVar15 - 1) {
            decode_loudness_info(&uStack_6c,param_2,1);
            bVar11 = *(byte *)(param_1 + 0x120c);
            if ((ulong)bVar11 < 0x40) {
              lVar16 = (ulong)bVar11 * 0x3c;
              *(byte *)(param_1 + 0x120c) = bVar11 + 1;
              puVar1 = (undefined8 *)(param_1 + 0x122a + lVar16);
              *puVar1 = CONCAT44(uStack_4c,uStack_50);
              puVar1[1] = uStack_48;
              puVar1[2] = uStack_40;
              puVar1[3] = uStack_38;
              puVar1 = (undefined8 *)(param_1 + 0x120e + lVar16);
              *puVar1 = uStack_6c;
              puVar1[1] = uStack_64;
              puVar1[2] = uStack_5c;
              puVar1[3] = CONCAT44(uStack_50,uStack_54);
            }
          }
          for (uVar9 = (uint)(iVar8 << ((byte)uVar9 & 7)) >> 0x1a; uVar9 != 0; uVar9 = uVar9 - 1) {
            decode_loudness_info(&uStack_6c,param_2,1);
            bVar11 = *(byte *)(param_1 + 0x210e);
            if ((ulong)bVar11 < 0x40) {
              lVar16 = (ulong)bVar11 * 0x3c;
              *(byte *)(param_1 + 0x210e) = bVar11 + 1;
              puVar1 = (undefined8 *)(param_1 + 0x212c + lVar16);
              *puVar1 = CONCAT44(uStack_4c,uStack_50);
              puVar1[1] = uStack_48;
              puVar1[2] = uStack_40;
              puVar1[3] = uStack_38;
              puVar1 = (undefined8 *)(param_1 + 0x2110 + lVar16);
              *puVar1 = uStack_6c;
              puVar1[1] = uStack_64;
              puVar1[2] = uStack_5c;
              puVar1[3] = CONCAT44(uStack_50,uStack_54);
            }
          }
        }
        iVar5 = (int)param_2[1];
        iVar7 = (uVar13 - iVar5) + iVar7;
        if (iVar7 < 0) {
          return 0xbebbb1b7;
        }
        uVar15 = *(uint *)(param_2 + 2);
        iVar8 = uVar15 - iVar5;
        if (iVar7 < (int)(uVar15 - iVar5)) {
          iVar8 = iVar7;
        }
        if (iVar7 < -iVar5) {
          iVar8 = -iVar5;
        }
        uVar13 = iVar8 + iVar5;
        uVar9 = iVar8 + 4 + iVar5;
        *(uint *)(param_2 + 1) = uVar13;
        lVar16 = *param_2;
        iVar7 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar13 >> 3)));
        uVar10 = iVar7 << ((byte)uVar13 & 7);
        if (uVar15 < uVar9) {
          uVar9 = uVar15;
        }
        *(uint *)(param_2 + 1) = uVar9;
      } while (uVar10 >> 0x1c != 0);
    }
  }
  return 0;
}

