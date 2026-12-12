/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_do_expand(uint *param_1,long param_2,long param_3)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  byte bVar7;
  ushort uVar8;
  undefined1 *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  char *pcVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  undefined1 uVar19;
  uint uVar20;
  bool bVar21;
  ulong uVar18;
  
  uVar16 = *param_1;
  uVar10 = (ulong)uVar16;
  if ((char)param_1[4] == '\0') {
    if (param_3 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(ushort *)(param_3 + 8);
    }
    bVar7 = *(byte *)((long)param_1 + 0x11);
    if (bVar7 < 8) {
      uVar12 = uVar10;
      if (bVar7 == 1) {
        uVar8 = -(uVar8 & 1) & 0xff;
        uVar12 = 0;
        if (uVar16 != 0) {
          pcVar13 = (char *)((uVar10 - 1) + param_2);
          uVar20 = -uVar16 & 7;
          pbVar15 = (byte *)((ulong)(uVar16 - 1 >> 3) + param_2);
          uVar18 = uVar10;
          do {
            uVar17 = uVar20 & 0x1f;
            bVar21 = uVar20 == 7;
            uVar20 = uVar20 + 1;
            if (bVar21) {
              uVar20 = 0;
            }
            *pcVar13 = -((*pbVar15 >> uVar17 & 1) != 0);
            pcVar13 = pcVar13 + -1;
            pbVar15 = pbVar15 + -(ulong)bVar21;
            uVar17 = (int)uVar18 - 1;
            uVar18 = (ulong)uVar17;
            uVar12 = uVar10;
          } while (uVar17 != 0);
        }
      }
      else if (bVar7 == 2) {
        uVar8 = (uVar8 & 3) * 0x55;
        uVar12 = 0;
        if (uVar16 != 0) {
          pcVar13 = (char *)((uVar10 - 1) + param_2);
          uVar20 = ~(uVar16 * 2 + 6) & 6;
          pbVar15 = (byte *)((ulong)(uVar16 - 1 >> 2) + param_2);
          uVar18 = uVar10;
          do {
            bVar7 = *pbVar15;
            uVar17 = uVar20 & 0x1f;
            bVar21 = uVar20 == 6;
            uVar20 = uVar20 + 2;
            if (bVar21) {
              uVar20 = 0;
            }
            pbVar15 = pbVar15 + -(ulong)bVar21;
            *pcVar13 = (bVar7 >> uVar17 & 3) * 'U';
            pcVar13 = pcVar13 + -1;
            uVar17 = (int)uVar18 - 1;
            uVar18 = (ulong)uVar17;
            uVar12 = uVar10;
          } while (uVar17 != 0);
        }
      }
      else if (bVar7 == 4) {
        uVar8 = (uVar8 & 0xf) << 4 | uVar8 & 0xf;
        if (uVar16 == 0) {
          uVar12 = 0;
        }
        else {
          pbVar15 = (byte *)((uVar10 - 1) + param_2);
          uVar20 = uVar16 * 4 & 4;
          pbVar14 = (byte *)((ulong)(uVar16 - 1 >> 1) + param_2);
          uVar18 = uVar10;
          do {
            bVar21 = uVar20 == 0;
            *pbVar15 = (*pbVar14 >> uVar20) << 4 | *pbVar14 >> uVar20 & 0xf;
            pbVar15 = pbVar15 + -1;
            uVar20 = (uint)bVar21 << 2;
            pbVar14 = pbVar14 + -(ulong)!bVar21;
            uVar17 = (int)uVar18 - 1;
            uVar18 = (ulong)uVar17;
          } while (uVar17 != 0);
        }
      }
      *(undefined1 *)((long)param_1 + 0x11) = 8;
      *(undefined1 *)((long)param_1 + 0x13) = 8;
      *(ulong *)(param_1 + 2) = uVar12;
      bVar7 = 8;
    }
    if (param_3 == 0) {
      return;
    }
    if (bVar7 == 0x10) {
      if (uVar16 != 0) {
        lVar11 = *(long *)(param_1 + 2);
        uVar12 = uVar10;
        do {
          if ((*(char *)(param_2 + -2 + lVar11) == (char)(uVar8 >> 8)) &&
             (*(char *)(param_2 + -1 + lVar11) == (char)uVar8)) {
            uVar19 = 0;
          }
          else {
            uVar19 = 0xff;
          }
          *(undefined1 *)(param_2 + -1 + lVar11 * 2) = uVar19;
          *(undefined1 *)(param_2 + -2 + lVar11 * 2) = uVar19;
          *(undefined1 *)(param_2 + -3 + lVar11 * 2) = *(undefined1 *)(param_2 + -1 + lVar11);
          *(undefined1 *)(param_2 + -4 + lVar11 * 2) = *(undefined1 *)(param_2 + -2 + lVar11);
          lVar11 = lVar11 + -2;
          uVar16 = (int)uVar12 - 1;
          uVar12 = (ulong)uVar16;
        } while (uVar16 != 0);
      }
    }
    else {
      uVar12 = uVar10;
      if (bVar7 == 8) {
        while (uVar16 != 0) {
          *(char *)(param_2 + -1 + uVar12 * 2) = -(*(char *)(param_2 + -1 + uVar12) != (char)uVar8);
          *(undefined1 *)(param_2 + -2 + uVar12 * 2) = *(undefined1 *)(param_2 + -1 + uVar12);
          uVar16 = (uint)(uVar12 - 1);
          uVar12 = uVar12 - 1;
        }
      }
    }
    *(undefined1 *)(param_1 + 4) = 4;
    *(undefined1 *)((long)param_1 + 0x12) = 2;
    bVar7 = *(char *)((long)param_1 + 0x11) * '\x02';
  }
  else {
    if (param_3 == 0) {
      return;
    }
    if ((char)param_1[4] != '\x02') {
      return;
    }
    if (*(char *)((long)param_1 + 0x11) == '\x10') {
      if (uVar16 != 0) {
        uVar8 = *(ushort *)(param_3 + 2);
        uVar5 = *(ushort *)(param_3 + 4);
        uVar6 = *(ushort *)(param_3 + 6);
        puVar9 = (undefined1 *)(param_2 + -1 + uVar10 * 8);
        pcVar13 = (char *)(param_2 + -1 + *(long *)(param_1 + 2));
        uVar12 = uVar10;
        do {
          if ((((uVar8 >> 8 == (ushort)(byte)pcVar13[-5]) && (pcVar13[-4] == (char)uVar8)) &&
              (uVar5 >> 8 == (ushort)(byte)pcVar13[-3])) &&
             (((pcVar13[-2] == (char)uVar5 && (uVar6 >> 8 == (ushort)(byte)pcVar13[-1])) &&
              (*pcVar13 == (char)uVar6)))) {
            uVar19 = 0;
          }
          else {
            uVar19 = 0xff;
          }
          *puVar9 = uVar19;
          puVar9[-1] = uVar19;
          puVar9[-2] = *pcVar13;
          puVar9[-3] = pcVar13[-1];
          puVar9[-4] = pcVar13[-2];
          puVar9[-5] = pcVar13[-3];
          puVar9[-6] = pcVar13[-4];
          pcVar1 = pcVar13 + -5;
          pcVar13 = pcVar13 + -6;
          puVar9[-7] = *pcVar1;
          puVar9 = puVar9 + -8;
          uVar16 = (int)uVar12 - 1;
          uVar12 = (ulong)uVar16;
        } while (uVar16 != 0);
      }
    }
    else if ((*(char *)((long)param_1 + 0x11) == '\b') && (uVar16 != 0)) {
      puVar9 = (undefined1 *)(param_2 + -1 + uVar10 * 4);
      cVar2 = *(char *)(param_3 + 2);
      pcVar13 = (char *)(param_2 + -1 + *(long *)(param_1 + 2));
      cVar3 = *(char *)(param_3 + 6);
      cVar4 = *(char *)(param_3 + 4);
      uVar12 = uVar10;
      do {
        if (((pcVar13[-2] == cVar2) && (pcVar13[-1] == cVar4)) && (*pcVar13 == cVar3)) {
          uVar19 = 0;
        }
        else {
          uVar19 = 0xff;
        }
        *puVar9 = uVar19;
        puVar9[-1] = *pcVar13;
        puVar9[-2] = pcVar13[-1];
        pcVar1 = pcVar13 + -2;
        pcVar13 = pcVar13 + -3;
        puVar9[-3] = *pcVar1;
        puVar9 = puVar9 + -4;
        uVar16 = (int)uVar12 - 1;
        uVar12 = (ulong)uVar16;
      } while (uVar16 != 0);
    }
    *(undefined1 *)(param_1 + 4) = 6;
    *(undefined1 *)((long)param_1 + 0x12) = 4;
    bVar7 = *(char *)((long)param_1 + 0x11) << 2;
  }
  *(byte *)((long)param_1 + 0x13) = bVar7;
  if (bVar7 < 8) {
    uVar10 = bVar7 * uVar10 + 7 >> 3;
  }
  else {
    uVar10 = (bVar7 >> 3) * uVar10;
  }
  *(ulong *)(param_1 + 2) = uVar10;
  return;
}

