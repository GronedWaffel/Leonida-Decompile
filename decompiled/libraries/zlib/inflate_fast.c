/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void inflate_fast(long *param_1,uint param_2)

{
  byte *pbVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  uint uVar17;
  int iVar18;
  long lVar19;
  undefined8 *puVar20;
  long lVar21;
  sbyte sVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  int iVar38;
  uint uVar39;
  ulong uVar40;
  ulong uVar41;
  ulong uVar42;
  ulong uVar43;
  undefined *puVar44;
  undefined4 uVar45;
  long lVar46;
  ulong uVar47;
  undefined8 *puVar48;
  int iVar49;
  undefined8 *puVar50;
  uint uVar51;
  long lVar52;
  undefined8 *puVar53;
  long lVar54;
  uint uVar55;
  undefined8 *puVar56;
  ulong uVar57;
  int iVar58;
  undefined8 *puVar59;
  ulong uVar60;
  uint uVar61;
  byte *pbVar62;
  byte bVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  byte *pbStack_e8;
  int iStack_48;
  
  lVar19 = param_1[7];
  iVar18 = (int)param_1[4];
  puVar50 = (undefined8 *)param_1[3];
  pbStack_e8 = (byte *)*param_1;
  uVar66 = *(uint *)(lVar19 + 0x44);
  iVar38 = (int)puVar50 + iVar18;
  uVar60 = *(ulong *)(lVar19 + 0x50);
  uVar41 = (ulong)*(uint *)(lVar19 + 0x58);
  iVar58 = ~param_2 + iVar38;
  pbVar62 = pbStack_e8 + ((int)param_1[1] - 5);
  puVar56 = (undefined8 *)((ulong)(iVar18 - 0x101) + (long)puVar50);
  lVar54 = *(long *)(lVar19 + 0x68);
  uVar40 = (ulong)(uVar66 & 0xffffff80);
  iStack_48 = (int)puVar50 - (param_2 - iVar18);
  bVar63 = *(byte *)(lVar19 + 0x78);
  uVar17 = *(uint *)(lVar19 + 0x40);
  bVar14 = *(byte *)(lVar19 + 0x7c);
  puVar20 = *(undefined8 **)(lVar19 + 0x48);
  iVar18 = *(int *)(lVar19 + 0x3c);
  lVar21 = *(long *)(lVar19 + 0x70);
code_r0x00172ace:
  uVar64 = (uint)uVar41;
  if (uVar64 < 0xf) {
    bVar15 = *pbStack_e8;
    pbVar1 = pbStack_e8 + 1;
    uVar51 = uVar64 + 8;
    pbStack_e8 = pbStack_e8 + 2;
    uVar64 = uVar64 | 0x10;
    uVar60 = ((ulong)*pbVar1 << ((ulong)uVar51 & 0x3f)) +
             ((ulong)bVar15 << (uVar41 & 0x3f)) + uVar60;
  }
  uVar41 = (ulong)((uint)uVar60 & ~(-1 << (bVar63 & 0x1f)));
  bVar15 = *(byte *)(lVar54 + 1 + uVar41 * 4);
  lVar52 = lVar54 + uVar41 * 4;
  uVar60 = uVar60 >> ((ulong)bVar15 & 0x3f);
  uVar64 = uVar64 - bVar15;
  bVar15 = *(byte *)(lVar54 + uVar41 * 4);
  while (uVar41 = (ulong)uVar64, bVar15 != 0) {
    if ((bVar15 & 0x10) != 0) {
      uVar51 = (uint)*(ushort *)(lVar52 + 2);
      uVar39 = bVar15 & 0xf;
      if ((bVar15 & 0xf) != 0) {
        if (uVar64 < uVar39) {
          bVar15 = *pbStack_e8;
          pbStack_e8 = pbStack_e8 + 1;
          uVar64 = uVar64 + 8;
          uVar60 = uVar60 + ((ulong)bVar15 << (uVar41 & 0x3f));
        }
        sVar22 = ((byte)uVar39 < 0x21) * (' ' - (byte)uVar39);
        iVar49 = (int)uVar60;
        uVar60 = uVar60 >> uVar39;
        uVar41 = (ulong)(uVar64 - uVar39);
        uVar51 = (uint)*(ushort *)(lVar52 + 2) + ((uint)(iVar49 << sVar22) >> sVar22);
      }
      uVar64 = (uint)uVar41;
      if (uVar64 < 0xf) {
        bVar15 = *pbStack_e8;
        pbVar1 = pbStack_e8 + 1;
        uVar39 = uVar64 + 8;
        pbStack_e8 = pbStack_e8 + 2;
        uVar64 = uVar64 | 0x10;
        uVar60 = ((ulong)*pbVar1 << ((ulong)uVar39 & 0x3f)) +
                 ((ulong)bVar15 << (uVar41 & 0x3f)) + uVar60;
      }
      uVar41 = (ulong)((uint)uVar60 & ~(-1 << (bVar14 & 0x1f)));
      bVar15 = *(byte *)(lVar21 + 1 + uVar41 * 4);
      bVar16 = *(byte *)(lVar21 + uVar41 * 4);
      lVar52 = lVar21 + uVar41 * 4;
      uVar64 = uVar64 - bVar15;
      uVar60 = uVar60 >> ((ulong)bVar15 & 0x3f);
      goto joined_r0x00172c0f;
    }
    if ((bVar15 & 0x40) != 0) {
      uVar45 = 0x3f3f;
      if ((bVar15 & 0x20) != 0) goto code_r0x00173745;
      puVar44 = &UNK_005a5d98;
      goto code_r0x0017373c;
    }
    sVar22 = (bVar15 < 0x21) * (' ' - bVar15);
    uVar41 = (ulong)((uint)((int)uVar60 << sVar22) >> sVar22);
    lVar46 = lVar54 + (ulong)*(ushort *)(lVar52 + 2) * 4;
    bVar15 = *(byte *)(lVar46 + 1 + uVar41 * 4);
    lVar52 = lVar46 + uVar41 * 4;
    uVar60 = uVar60 >> ((ulong)bVar15 & 0x3f);
    uVar64 = uVar64 - bVar15;
    bVar15 = *(byte *)(lVar46 + uVar41 * 4);
  }
  *(undefined1 *)puVar50 = *(undefined1 *)(lVar52 + 2);
  puVar50 = (undefined8 *)((long)puVar50 + 1);
  if (pbStack_e8 < pbVar62) goto code_r0x001732a1;
  goto code_r0x00173748;
joined_r0x00172c0f:
  uVar41 = (ulong)uVar64;
  if ((bVar16 & 0x10) != 0) goto code_r0x00172c54;
  if ((bVar16 & 0x40) != 0) {
    puVar44 = &UNK_00592776;
    goto code_r0x0017373c;
  }
  sVar22 = (bVar16 < 0x21) * (' ' - bVar16);
  uVar41 = (ulong)((uint)((int)uVar60 << sVar22) >> sVar22);
  lVar52 = lVar21 + (ulong)*(ushort *)(lVar52 + 2) * 4;
  bVar15 = *(byte *)(lVar52 + 1 + uVar41 * 4);
  bVar16 = *(byte *)(lVar52 + uVar41 * 4);
  lVar52 = lVar52 + uVar41 * 4;
  uVar60 = uVar60 >> ((ulong)bVar15 & 0x3f);
  uVar64 = uVar64 - bVar15;
  goto joined_r0x00172c0f;
code_r0x00172c54:
  uVar39 = bVar16 & 0xf;
  if (uVar64 < uVar39) {
    uVar65 = uVar64 + 8;
    uVar60 = ((ulong)*pbStack_e8 << (uVar41 & 0x3f)) + uVar60;
    if (uVar65 < uVar39) {
      pbVar1 = pbStack_e8 + 1;
      pbStack_e8 = pbStack_e8 + 2;
      uVar60 = uVar60 + ((ulong)*pbVar1 << ((ulong)uVar65 & 0x3f));
      uVar64 = uVar64 + 0x10;
    }
    else {
      pbStack_e8 = pbStack_e8 + 1;
      uVar64 = uVar65;
    }
  }
  uVar61 = (uint)*(ushort *)(lVar52 + 2);
  iVar49 = (int)puVar50;
  sVar22 = ((byte)uVar39 < 0x21) * (' ' - (byte)uVar39);
  uVar65 = (uint)((int)uVar60 << sVar22) >> sVar22;
  uVar60 = uVar60 >> uVar39;
  uVar41 = (ulong)(uVar64 - uVar39);
  uVar64 = uVar65 + uVar61;
  uVar39 = uVar64 - (iVar49 - iStack_48);
  if (uVar64 < (uint)(iVar49 - iStack_48) || uVar39 == 0) {
    uVar42 = (ulong)uVar64;
    uVar39 = 2 - uVar51;
    puVar59 = (undefined8 *)((long)puVar50 - uVar42);
    uVar64 = 0xfffffffd;
    if (0xfffffffd < uVar39) {
      uVar64 = uVar39;
    }
    puVar53 = puVar50;
    puVar48 = puVar59;
    if (uVar64 + uVar51 < 0xbd) {
code_r0x00172dfb:
      lVar52 = 0;
      do {
        lVar46 = lVar52;
        uVar51 = uVar51 - 3;
        *(undefined1 *)((long)puVar53 + lVar46) = *(undefined1 *)((long)puVar48 + lVar46);
        *(undefined1 *)((long)puVar53 + lVar46 + 1) = *(undefined1 *)((long)puVar48 + lVar46 + 1);
        *(undefined1 *)((long)puVar53 + lVar46 + 2) = *(undefined1 *)((long)puVar48 + lVar46 + 2);
        lVar52 = lVar46 + 3;
      } while (2 < uVar51);
      puVar4 = (undefined1 *)((long)puVar53 + lVar46);
      puVar50 = (undefined8 *)((long)puVar53 + lVar52);
      puVar2 = (undefined8 *)((long)puVar48 + lVar52);
      puVar5 = (undefined1 *)((long)puVar48 + lVar46);
    }
    else {
      puVar2 = (undefined8 *)((long)puVar50 + 1);
      puVar3 = (undefined8 *)((long)puVar50 + 2);
      lVar52 = -uVar42;
      if (uVar39 < 0xfffffffe) {
        uVar39 = 0xfffffffd;
      }
      lVar46 = ((ulong)(uVar39 + uVar51) / 3) * 3;
      puVar8 = (undefined8 *)((long)puVar50 + lVar46 + 2);
      puVar9 = (undefined8 *)((long)puVar50 + lVar46 + 1);
      puVar10 = (undefined8 *)((long)puVar50 + lVar46 + 3);
      lVar46 = lVar46 - uVar42;
      puVar11 = (undefined8 *)((long)puVar50 + lVar52 + 1);
      puVar12 = (undefined8 *)((long)puVar50 + lVar46 + 2);
      puVar13 = (undefined8 *)((long)puVar50 + lVar46 + 1);
      puVar6 = (undefined8 *)((long)puVar50 + lVar52 + 2);
      puVar7 = (undefined8 *)((long)puVar50 + lVar46 + 3);
      if (((((puVar50 < puVar8 && puVar2 < puVar9) || (puVar50 < puVar10 && puVar3 < puVar9)) ||
           (puVar50 < puVar13 && puVar59 < puVar9)) ||
          (((puVar50 < puVar12 && puVar11 < puVar9 || (puVar50 < puVar7 && puVar6 < puVar9)) ||
           ((puVar2 < puVar10 && puVar3 < puVar8 ||
            ((puVar2 < puVar13 && puVar59 < puVar8 || (puVar2 < puVar12 && puVar11 < puVar8))))))))
         || ((puVar2 < puVar7 && puVar6 < puVar8 ||
             (((puVar3 < puVar13 && puVar59 < puVar10 || (puVar3 < puVar12 && puVar11 < puVar10)) ||
              (puVar3 < puVar7 && puVar6 < puVar10)))))) goto code_r0x00172dfb;
      uVar39 = (uVar64 + uVar51) / 3 + 1;
      uVar64 = uVar39 & 0xffffffe0;
      uVar47 = (ulong)uVar64;
      lVar46 = uVar47 * 3;
      uVar51 = uVar51 + uVar64 * -3;
      puVar2 = (undefined8 *)((long)puVar59 + lVar46);
      uVar42 = uVar47;
      do {
        puVar48 = (undefined8 *)((long)puVar53 + lVar52);
        uVar23 = *puVar48;
        uVar24 = puVar48[1];
        uVar25 = puVar48[2];
        uVar26 = puVar48[3];
        puVar48 = (undefined8 *)((long)puVar53 + lVar52 + 0x20);
        uVar27 = *puVar48;
        uVar28 = puVar48[1];
        uVar29 = puVar48[2];
        uVar30 = puVar48[3];
        puVar48 = (undefined8 *)((long)puVar53 + lVar52 + 0x40);
        uVar31 = puVar48[1];
        uVar32 = puVar48[2];
        uVar33 = puVar48[3];
        puVar53[8] = *puVar48;
        puVar53[9] = uVar31;
        puVar53[10] = uVar32;
        puVar53[0xb] = uVar33;
        puVar53[4] = uVar27;
        puVar53[5] = uVar28;
        puVar53[6] = uVar29;
        puVar53[7] = uVar30;
        *puVar53 = uVar23;
        puVar53[1] = uVar24;
        puVar53[2] = uVar25;
        puVar53[3] = uVar26;
        puVar53 = puVar53 + 0xc;
        uVar42 = uVar42 - 0x20;
      } while (uVar42 != 0);
      puVar53 = (undefined8 *)((long)puVar50 + lVar46);
      puVar48 = puVar2;
      if (uVar47 != uVar39) goto code_r0x00172dfb;
      puVar4 = (undefined1 *)((long)puVar50 + lVar46 + -3);
      puVar5 = (undefined1 *)((long)puVar59 + lVar46 + -3);
      puVar50 = (undefined8 *)((long)puVar50 + lVar46);
    }
    if (uVar51 != 0) {
      *(undefined1 *)puVar50 = *(undefined1 *)puVar2;
      if (uVar51 == 2) {
        puVar4[4] = puVar5[4];
        puVar50 = (undefined8 *)(puVar4 + 5);
      }
      else {
        puVar50 = (undefined8 *)(puVar4 + 4);
      }
    }
    goto code_r0x00173289;
  }
  if ((uVar17 < uVar39) && (*(int *)(lVar19 + 0x1be8) != 0)) {
    puVar44 = &UNK_0058e26e;
code_r0x0017373c:
    uVar45 = 0x3f51;
    param_1[6] = (long)puVar44;
code_r0x00173745:
    *(undefined4 *)(lVar19 + 8) = uVar45;
    goto code_r0x00173748;
  }
  puVar59 = puVar50;
  if (uVar66 == 0) {
    uVar42 = (ulong)(iVar18 - uVar39);
    puVar53 = (undefined8 *)((long)puVar20 + uVar42);
    uVar55 = uVar51 - uVar39;
    if (uVar51 < uVar39 || uVar55 == 0) goto code_r0x001731fd;
    uVar51 = (uVar65 + iVar58 + uVar61) - iVar49;
    if ((uVar51 < 0x7f) || ((ulong)((long)puVar50 - (long)((long)puVar20 + uVar42)) < 0x80)) {
code_r0x00173152:
      lVar52 = 0;
      do {
        *(undefined1 *)((long)puVar50 + lVar52) = *(undefined1 *)((long)puVar53 + lVar52);
        lVar52 = lVar52 + 1;
      } while (uVar39 != (uint)lVar52);
      goto code_r0x001731e0;
    }
    uVar57 = (ulong)uVar51 + 1;
    uVar43 = 0;
    uVar47 = uVar57 & 0xffffffffffffff80;
    puVar59 = (undefined8 *)((long)puVar50 + uVar47);
    uVar39 = uVar39 - (int)uVar47;
    puVar53 = (undefined8 *)((long)puVar53 + uVar47);
    do {
      puVar2 = (undefined8 *)((long)puVar20 + uVar43 + uVar42);
      uVar23 = puVar2[1];
      uVar24 = puVar2[2];
      uVar25 = puVar2[3];
      puVar48 = (undefined8 *)((long)puVar20 + uVar43 + uVar42 + 0x20);
      uVar26 = *puVar48;
      uVar27 = puVar48[1];
      uVar28 = puVar48[2];
      uVar29 = puVar48[3];
      puVar48 = (undefined8 *)((long)puVar20 + uVar43 + uVar42 + 0x40);
      uVar30 = *puVar48;
      uVar31 = puVar48[1];
      uVar32 = puVar48[2];
      uVar33 = puVar48[3];
      puVar48 = (undefined8 *)((long)puVar20 + uVar43 + uVar42 + 0x60);
      uVar34 = *puVar48;
      uVar35 = puVar48[1];
      uVar36 = puVar48[2];
      uVar37 = puVar48[3];
      puVar48 = (undefined8 *)((long)puVar50 + uVar43);
      *puVar48 = *puVar2;
      puVar48[1] = uVar23;
      puVar48[2] = uVar24;
      puVar48[3] = uVar25;
      puVar48 = (undefined8 *)((long)puVar50 + uVar43 + 0x20);
      *puVar48 = uVar26;
      puVar48[1] = uVar27;
      puVar48[2] = uVar28;
      puVar48[3] = uVar29;
      puVar48 = (undefined8 *)((long)puVar50 + uVar43 + 0x40);
      *puVar48 = uVar30;
      puVar48[1] = uVar31;
      puVar48[2] = uVar32;
      puVar48[3] = uVar33;
      puVar48 = (undefined8 *)((long)puVar50 + uVar43 + 0x60);
      *puVar48 = uVar34;
      puVar48[1] = uVar35;
      puVar48[2] = uVar36;
      puVar48[3] = uVar37;
      uVar43 = uVar43 + 0x80;
    } while (uVar47 != uVar43);
    puVar50 = puVar59;
    if (uVar57 != uVar47) goto code_r0x00173152;
code_r0x001731e3:
    puVar53 = (undefined8 *)((long)puVar59 - (ulong)uVar64);
    uVar51 = uVar55;
  }
  else {
    uVar42 = (ulong)(uVar66 - uVar39);
    if (uVar39 <= uVar66) {
      puVar53 = (undefined8 *)((long)puVar20 + uVar42);
      uVar55 = uVar51 - uVar39;
      if (uVar51 < uVar39 || uVar55 == 0) goto code_r0x001731fd;
      uVar51 = (uVar65 + iVar58 + uVar61) - iVar49;
      if ((0x7e < uVar51) && (0x7f < (ulong)((long)puVar50 - (long)((long)puVar20 + uVar42)))) {
        uVar57 = (ulong)uVar51 + 1;
        uVar43 = 0;
        uVar47 = uVar57 & 0xffffffffffffff80;
        puVar59 = (undefined8 *)((long)puVar50 + uVar47);
        uVar39 = uVar39 - (int)uVar47;
        puVar53 = (undefined8 *)((long)puVar53 + uVar47);
        do {
          puVar2 = (undefined8 *)((long)puVar20 + uVar43 + uVar42);
          uVar23 = puVar2[1];
          uVar24 = puVar2[2];
          uVar25 = puVar2[3];
          puVar48 = (undefined8 *)((long)puVar20 + uVar43 + uVar42 + 0x20);
          uVar26 = *puVar48;
          uVar27 = puVar48[1];
          uVar28 = puVar48[2];
          uVar29 = puVar48[3];
          puVar48 = (undefined8 *)((long)puVar20 + uVar43 + uVar42 + 0x40);
          uVar30 = *puVar48;
          uVar31 = puVar48[1];
          uVar32 = puVar48[2];
          uVar33 = puVar48[3];
          puVar48 = (undefined8 *)((long)puVar20 + uVar43 + uVar42 + 0x60);
          uVar34 = *puVar48;
          uVar35 = puVar48[1];
          uVar36 = puVar48[2];
          uVar37 = puVar48[3];
          puVar48 = (undefined8 *)((long)puVar50 + uVar43);
          *puVar48 = *puVar2;
          puVar48[1] = uVar23;
          puVar48[2] = uVar24;
          puVar48[3] = uVar25;
          puVar48 = (undefined8 *)((long)puVar50 + uVar43 + 0x20);
          *puVar48 = uVar26;
          puVar48[1] = uVar27;
          puVar48[2] = uVar28;
          puVar48[3] = uVar29;
          puVar48 = (undefined8 *)((long)puVar50 + uVar43 + 0x40);
          *puVar48 = uVar30;
          puVar48[1] = uVar31;
          puVar48[2] = uVar32;
          puVar48[3] = uVar33;
          puVar48 = (undefined8 *)((long)puVar50 + uVar43 + 0x60);
          *puVar48 = uVar34;
          puVar48[1] = uVar35;
          puVar48[2] = uVar36;
          puVar48[3] = uVar37;
          uVar43 = uVar43 + 0x80;
        } while (uVar47 != uVar43);
        puVar50 = puVar59;
        if (uVar57 == uVar47) goto code_r0x001731e3;
      }
      lVar52 = 0;
      do {
        *(undefined1 *)((long)puVar50 + lVar52) = *(undefined1 *)((long)puVar53 + lVar52);
        lVar52 = lVar52 + 1;
      } while (uVar39 != (uint)lVar52);
code_r0x001731e0:
      puVar59 = (undefined8 *)((long)puVar50 + lVar52);
      goto code_r0x001731e3;
    }
    uVar42 = (ulong)((iVar18 + uVar66) - uVar39);
    uVar39 = uVar39 - uVar66;
    puVar53 = (undefined8 *)((long)puVar20 + uVar42);
    uVar55 = uVar51 - uVar39;
    if (uVar39 <= uVar51 && uVar55 != 0) {
      uVar65 = (uVar65 + ((~uVar66 + iVar38) - param_2) + uVar61) - iVar49;
      uVar51 = uVar55;
      if ((uVar65 < 0x3f) ||
         ((undefined1 *)((long)puVar50 + (-uVar42 - (long)puVar20)) < (undefined1 *)0x40)) {
        uVar47 = 0;
code_r0x00172d5f:
        lVar52 = 0;
        uVar42 = 0;
        do {
          uVar42 = uVar42 - 1;
          *(undefined1 *)((long)puVar59 + lVar52) = *(undefined1 *)((long)puVar53 + lVar52);
          lVar52 = lVar52 + 1;
        } while (uVar39 != (uint)lVar52);
        puVar59 = (undefined8 *)((long)puVar59 - uVar42);
        lVar52 = uVar47 + ~uVar42;
        uVar39 = uVar55 - uVar66;
        puVar53 = puVar20;
        if (uVar55 < uVar66 || uVar39 == 0) goto code_r0x001731fd;
      }
      else {
        uVar57 = (ulong)uVar65 + 1;
        uVar43 = 0;
        uVar47 = uVar57 & 0x1ffffffc0;
        puVar59 = (undefined8 *)((long)puVar50 + uVar47);
        uVar39 = uVar39 - (int)uVar47;
        puVar53 = (undefined8 *)((long)puVar53 + uVar47);
        do {
          puVar2 = (undefined8 *)((long)puVar20 + uVar43 + uVar42);
          uVar23 = puVar2[1];
          uVar24 = puVar2[2];
          uVar25 = puVar2[3];
          puVar48 = (undefined8 *)((long)puVar20 + uVar43 + uVar42 + 0x20);
          uVar26 = *puVar48;
          uVar27 = puVar48[1];
          uVar28 = puVar48[2];
          uVar29 = puVar48[3];
          puVar48 = (undefined8 *)((long)puVar50 + uVar43);
          *puVar48 = *puVar2;
          puVar48[1] = uVar23;
          puVar48[2] = uVar24;
          puVar48[3] = uVar25;
          puVar48 = (undefined8 *)((long)puVar50 + uVar43 + 0x20);
          *puVar48 = uVar26;
          puVar48[1] = uVar27;
          puVar48[2] = uVar28;
          puVar48[3] = uVar29;
          uVar43 = uVar43 + 0x40;
        } while (uVar47 != uVar43);
        if (uVar57 != uVar47) goto code_r0x00172d5f;
        lVar52 = uVar47 - 1;
        uVar39 = uVar55 - uVar66;
        puVar53 = puVar20;
        if (uVar55 < uVar66 || uVar39 == 0) goto code_r0x001731fd;
      }
      puVar53 = puVar20;
      uVar51 = uVar66;
      if ((uVar66 < 0x80) ||
         ((undefined1 *)((long)puVar50 + lVar52 + (1 - (long)puVar20)) < (undefined1 *)0x80)) {
code_r0x001736cf:
        lVar52 = 0;
        do {
          *(undefined1 *)((long)puVar59 + lVar52) = *(undefined1 *)((long)puVar53 + lVar52);
          lVar52 = lVar52 + 1;
        } while (uVar51 != (uint)lVar52);
        puVar50 = (undefined8 *)((long)puVar59 + lVar52);
      }
      else {
        puVar50 = (undefined8 *)((long)puVar59 + uVar40);
        uVar42 = 0;
        do {
          puVar48 = (undefined8 *)((long)puVar20 + uVar42);
          uVar23 = puVar48[1];
          uVar24 = puVar48[2];
          uVar25 = puVar48[3];
          puVar53 = (undefined8 *)((long)puVar20 + uVar42 + 0x20);
          uVar26 = *puVar53;
          uVar27 = puVar53[1];
          uVar28 = puVar53[2];
          uVar29 = puVar53[3];
          puVar53 = (undefined8 *)((long)puVar20 + uVar42 + 0x40);
          uVar30 = *puVar53;
          uVar31 = puVar53[1];
          uVar32 = puVar53[2];
          uVar33 = puVar53[3];
          puVar53 = (undefined8 *)((long)puVar20 + uVar42 + 0x60);
          uVar34 = *puVar53;
          uVar35 = puVar53[1];
          uVar36 = puVar53[2];
          uVar37 = puVar53[3];
          puVar53 = (undefined8 *)((long)puVar59 + uVar42);
          *puVar53 = *puVar48;
          puVar53[1] = uVar23;
          puVar53[2] = uVar24;
          puVar53[3] = uVar25;
          puVar53 = (undefined8 *)((long)puVar59 + uVar42 + 0x20);
          *puVar53 = uVar26;
          puVar53[1] = uVar27;
          puVar53[2] = uVar28;
          puVar53[3] = uVar29;
          puVar53 = (undefined8 *)((long)puVar59 + uVar42 + 0x40);
          *puVar53 = uVar30;
          puVar53[1] = uVar31;
          puVar53[2] = uVar32;
          puVar53[3] = uVar33;
          puVar53 = (undefined8 *)((long)puVar59 + uVar42 + 0x60);
          *puVar53 = uVar34;
          puVar53[1] = uVar35;
          puVar53[2] = uVar36;
          puVar53[3] = uVar37;
          uVar42 = uVar42 + 0x80;
        } while (uVar40 != uVar42);
        puVar53 = (undefined8 *)(uVar40 + (long)puVar20);
        puVar59 = puVar50;
        uVar51 = uVar66 - (uVar66 & 0xffffff80);
        if (uVar40 != uVar66) goto code_r0x001736cf;
      }
      puVar59 = puVar50;
      puVar53 = (undefined8 *)((long)puVar50 - (ulong)uVar64);
      uVar51 = uVar39;
    }
  }
code_r0x001731fd:
  puVar50 = puVar59;
  puVar48 = puVar53;
  if (2 < uVar51) {
    uVar64 = uVar51 - 3;
    if (0x5c < uVar64) {
      puVar50 = (undefined8 *)((long)puVar59 + 1);
      puVar48 = (undefined8 *)((long)puVar59 + 2);
      puVar2 = (undefined8 *)((long)puVar53 + 1);
      puVar3 = (undefined8 *)((long)puVar53 + 2);
      lVar52 = ((ulong)uVar64 / 3) * 3;
      puVar8 = (undefined8 *)((long)puVar59 + lVar52 + 2);
      puVar9 = (undefined8 *)((long)puVar59 + lVar52 + 1);
      puVar10 = (undefined8 *)((long)puVar59 + lVar52 + 3);
      puVar11 = (undefined8 *)((long)puVar53 + lVar52 + 1);
      puVar12 = (undefined8 *)((long)puVar53 + lVar52 + 2);
      puVar13 = (undefined8 *)((long)puVar53 + lVar52 + 3);
      if (((((((puVar8 <= puVar59 || puVar9 <= puVar50) && (puVar10 <= puVar59 || puVar9 <= puVar48)
              ) && (puVar11 <= puVar59 || puVar9 <= puVar53)) &&
            ((puVar12 <= puVar59 || puVar9 <= puVar2 && (puVar13 <= puVar59 || puVar9 <= puVar3))))
           && ((puVar10 <= puVar50 || puVar8 <= puVar48 &&
               ((puVar11 <= puVar50 || puVar8 <= puVar53 && (puVar12 <= puVar50 || puVar8 <= puVar2)
                ))))) && (puVar13 <= puVar50 || puVar8 <= puVar3)) &&
         (((puVar11 <= puVar48 || puVar10 <= puVar53 && (puVar12 <= puVar48 || puVar10 <= puVar2))
          && (puVar13 <= puVar48 || puVar10 <= puVar3)))) {
        lVar52 = 0;
        uVar39 = uVar64 / 3 + 1;
        uVar64 = uVar39 & 0xffffffe0;
        uVar47 = (ulong)uVar64;
        puVar48 = (undefined8 *)((long)puVar53 + uVar47 * 3);
        uVar51 = uVar51 + uVar64 * -3;
        puVar50 = (undefined8 *)(uVar47 * 3 + (long)puVar59);
        uVar42 = uVar47;
        do {
          puVar2 = (undefined8 *)((long)puVar53 + lVar52);
          uVar23 = *puVar2;
          uVar24 = puVar2[1];
          uVar25 = puVar2[2];
          uVar26 = puVar2[3];
          puVar2 = (undefined8 *)((long)puVar53 + lVar52 + 0x20);
          uVar27 = *puVar2;
          uVar28 = puVar2[1];
          uVar29 = puVar2[2];
          uVar30 = puVar2[3];
          puVar2 = (undefined8 *)((long)puVar53 + lVar52 + 0x40);
          uVar31 = puVar2[1];
          uVar32 = puVar2[2];
          uVar33 = puVar2[3];
          puVar3 = (undefined8 *)((long)puVar59 + lVar52 + 0x40);
          *puVar3 = *puVar2;
          puVar3[1] = uVar31;
          puVar3[2] = uVar32;
          puVar3[3] = uVar33;
          puVar2 = (undefined8 *)((long)puVar59 + lVar52 + 0x20);
          *puVar2 = uVar27;
          puVar2[1] = uVar28;
          puVar2[2] = uVar29;
          puVar2[3] = uVar30;
          puVar2 = (undefined8 *)((long)puVar59 + lVar52);
          *puVar2 = uVar23;
          puVar2[1] = uVar24;
          puVar2[2] = uVar25;
          puVar2[3] = uVar26;
          lVar52 = lVar52 + 0x60;
          uVar42 = uVar42 - 0x20;
        } while (uVar42 != 0);
        puVar53 = puVar48;
        puVar59 = puVar50;
        if (uVar47 == uVar39) goto joined_r0x00173265;
      }
    }
    do {
      uVar51 = uVar51 - 3;
      *(undefined1 *)puVar59 = *(undefined1 *)puVar53;
      *(undefined1 *)((long)puVar59 + 1) = *(undefined1 *)((long)puVar53 + 1);
      puVar48 = (undefined8 *)((long)puVar53 + 3);
      *(undefined1 *)((long)puVar59 + 2) = *(undefined1 *)((long)puVar53 + 2);
      puVar50 = (undefined8 *)((long)puVar59 + 3);
      puVar53 = puVar48;
      puVar59 = puVar50;
    } while (2 < uVar51);
  }
joined_r0x00173265:
  if (uVar51 != 0) {
    *(undefined1 *)puVar50 = *(undefined1 *)puVar48;
    if (uVar51 == 2) {
      *(undefined1 *)((long)puVar50 + 1) = *(undefined1 *)((long)puVar48 + 1);
      puVar50 = (undefined8 *)((long)puVar50 + 2);
    }
    else {
      puVar50 = (undefined8 *)((long)puVar50 + 1);
    }
  }
code_r0x00173289:
  if (pbVar62 <= pbStack_e8) goto code_r0x00173748;
code_r0x001732a1:
  if (puVar56 <= puVar50) {
code_r0x00173748:
    uVar66 = (uint)uVar41 & 7;
    lVar54 = (long)pbStack_e8 - (uVar41 >> 3);
    bVar63 = (byte)uVar66;
    sVar22 = (bVar63 < 0x21) * (' ' - bVar63);
    *param_1 = lVar54;
    param_1[3] = (long)puVar50;
    *(int *)(param_1 + 1) = ((int)pbVar62 - (int)lVar54) + 5;
    *(int *)(param_1 + 4) = ((int)puVar56 - (int)puVar50) + 0x101;
    *(ulong *)(lVar19 + 0x50) = (ulong)((uint)((int)uVar60 << sVar22) >> sVar22);
    *(uint *)(lVar19 + 0x58) = uVar66;
    return;
  }
  goto code_r0x00172ace;
}

