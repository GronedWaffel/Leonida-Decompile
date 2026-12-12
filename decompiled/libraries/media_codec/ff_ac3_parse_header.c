/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x001c8aea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ff_ac3_parse_header(long *param_1,short *param_2)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined8 uVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  byte bVar19;
  short sVar20;
  uint uVar21;
  byte bVar22;
  ushort uVar23;
  byte bVar24;
  uint uVar25;
  ulong uVar26;
  undefined1 uVar27;
  char cVar28;
  char cVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  long lVar33;
  uint uVar34;
  uint uVar35;
  ulong uVar36;
  undefined1 auVar38 [32];
  undefined1 auVar39 [32];
  ulong uVar37;
  
  param_2[0x20] = 0;
  param_2[0x21] = 0;
  param_2[0x22] = 0;
  param_2[0x23] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  uVar30 = *(uint *)(param_1 + 1);
  lVar33 = *param_1;
  uVar35 = *(uint *)(param_1 + 2);
  iVar13 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar30 >> 3)));
  uVar14 = uVar30 + 0x10;
  if (uVar35 < uVar30 + 0x10) {
    uVar14 = uVar35;
  }
  *(uint *)(param_1 + 1) = uVar14;
  sVar20 = (short)((uint)(iVar13 << ((byte)uVar30 & 7)) >> 0x10);
  *param_2 = sVar20;
  if (sVar20 != 0xb77) {
    return 0xfefcf3f6;
  }
  uVar36 = (ulong)(uVar14 >> 3);
  uVar30 = uVar14 & 7;
  lVar18 = swap_bytes(*(undefined8 *)(lVar33 + uVar36));
  bVar22 = (byte)((ulong)(lVar18 << uVar30) >> 0x23) & 0x1f;
  *(byte *)((long)param_2 + 5) = bVar22;
  if (0x10 < ((uint)((ulong)(lVar18 << uVar30) >> 0x23) & 0x1f)) {
    return 0xfdfcf3f6;
  }
  param_2[0xe] = 6;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  *(undefined1 *)(param_2 + 0x1c) = 0xff;
  param_2[8] = 5;
  param_2[9] = 0;
  param_2[10] = 6;
  param_2[0xb] = 0;
  if (bVar22 < 0xb) {
    iVar13 = swap_bytes(*(undefined4 *)(lVar33 + uVar36));
    uVar31 = uVar14 + 0x10;
    if (uVar35 < uVar14 + 0x10) {
      uVar31 = uVar35;
    }
    *(uint *)(param_1 + 1) = uVar31;
    param_2[1] = (short)((uint)(iVar13 << uVar30) >> 0x10);
    iVar13 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar31 >> 3)));
    uVar14 = iVar13 << ((byte)uVar31 & 7);
    uVar15 = uVar14 >> 0x1e;
    uVar30 = uVar31 + 2;
    if (uVar35 < uVar31 + 2) {
      uVar30 = uVar35;
    }
    *(uint *)(param_1 + 1) = uVar30;
    *(byte *)(param_2 + 2) = (byte)(uVar14 >> 0x1e);
    if (uVar15 == 3) {
      return 0xfcfcf3f6;
    }
    iVar13 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar30 >> 3)));
    uVar31 = iVar13 << ((byte)uVar30 & 7);
    uVar32 = uVar31 >> 0x1a;
    uVar14 = uVar30 + 6;
    if (uVar35 < uVar30 + 6) {
      uVar14 = uVar35;
    }
    *(uint *)(param_1 + 1) = uVar14;
    if (0x25 < uVar32) {
      return 0xfbfcf3f6;
    }
    uVar30 = uVar14 + 5;
    if (uVar35 < uVar14 + 5) {
      uVar30 = uVar35;
    }
    bVar12 = (byte)(uVar31 >> 0x1b);
    *(byte *)(param_2 + 0x1c) = bVar12;
    *(uint *)(param_1 + 1) = uVar30;
    iVar13 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar30 >> 3)));
    uVar14 = uVar30 + 3;
    if (uVar35 < uVar30 + 3) {
      uVar14 = uVar35;
    }
    *(uint *)(param_1 + 1) = uVar14;
    *(byte *)(param_2 + 3) = (byte)((uint)(iVar13 << ((byte)uVar30 & 7)) >> 0x1d);
    iVar13 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar14 >> 3)));
    uVar31 = iVar13 << ((byte)uVar14 & 7);
    uVar21 = uVar31 >> 0x1d;
    uVar30 = uVar14 + 3;
    if (uVar35 < uVar14 + 3) {
      uVar30 = uVar35;
    }
    uVar36 = (ulong)uVar30;
    *(uint *)(param_1 + 1) = uVar30;
    bVar19 = (byte)(uVar31 >> 0x1d);
    *(byte *)((long)param_2 + 7) = bVar19;
    if (uVar21 == 2) {
      iVar13 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar30 >> 3)));
      uVar14 = uVar30 + 2;
      if (uVar35 < uVar30 + 2) {
        uVar14 = uVar35;
      }
      uVar36 = (ulong)uVar14;
      *(uint *)(param_1 + 1) = uVar14;
      *(uint *)(param_2 + 0x10) = (uint)(iVar13 << ((byte)uVar30 & 7)) >> 0x1e;
    }
    else {
      if (((uVar21 & 1) != 0) && (uVar21 != 1)) {
        iVar13 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar30 >> 3)));
        uVar14 = uVar30 + 2;
        if (uVar35 < uVar30 + 2) {
          uVar14 = uVar35;
        }
        uVar36 = (ulong)uVar14;
        *(uint *)(param_1 + 1) = uVar14;
        *(uint *)(param_2 + 8) =
             (uint)*(byte *)((long)&center_levels +
                            (ulong)((uint)(iVar13 << ((byte)uVar30 & 7)) >> 0x1e));
      }
      if ((uVar21 & 4) != 0) {
        uVar30 = (int)uVar36 + 2;
        bVar24 = (byte)uVar36;
        iVar13 = swap_bytes(*(undefined4 *)(lVar33 + (uVar36 >> 3)));
        if (uVar35 < uVar30) {
          uVar30 = uVar35;
        }
        uVar36 = (ulong)uVar30;
        *(uint *)(param_1 + 1) = uVar30;
        *(uint *)(param_2 + 10) =
             (uint)*(byte *)((long)&surround_levels +
                            (ulong)((uint)(iVar13 << (bVar24 & 7)) >> 0x1e));
      }
    }
    iVar13 = (int)uVar36;
    cVar29 = *(char *)(lVar33 + (uVar36 >> 3));
    uVar14 = iVar13 + (uint)(iVar13 < (int)uVar35);
    *(uint *)(param_1 + 1) = uVar14;
    cVar28 = -((char)(cVar29 << ((byte)uVar36 & 7)) >> 7);
    uVar30 = (uint)(byte)(bVar22 - 8);
    *(char *)(param_2 + 4) = cVar28;
    if (bVar22 < 8) {
      uVar30 = 0;
    }
    *(char *)(param_2 + 0x12) = (char)uVar30;
    param_2[0x13] = (short)(*(int *)(ff_ac3_sample_rate_tab + (ulong)uVar15 * 4) >> (uVar30 & 0x1f))
    ;
    *(uint *)(param_2 + 0x14) =
         (uint)*(ushort *)(ff_ac3_bitrate_tab + (long)(char)bVar12 * 2) * 1000 >> (uVar30 & 0x1f);
    *(char *)(param_2 + 0x16) = *(char *)((long)&ff_ac3_channels_tab + (ulong)uVar21) + cVar28;
    uVar30 = iVar13 + 5 + (uint)(iVar13 < (int)uVar35);
    param_2[0x17] =
         *(short *)(ff_ac3_frame_size_tab + (ulong)uVar15 * 2 + (long)(int)uVar32 * 6) * 2;
    *(undefined1 *)((long)param_2 + 9) = 2;
    param_2[6] = 0;
    param_2[7] = 0;
    iVar13 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar14 >> 3)));
    if (uVar35 < uVar30) {
      uVar30 = uVar35;
    }
    *(uint *)(param_1 + 1) = uVar30;
    *(byte *)((long)param_2 + 0x39) = -(byte)((uint)(iVar13 << ((byte)uVar14 & 7)) >> 0x1b);
    uVar30 = *(uint *)(param_1 + 1);
    bVar12 = *(byte *)(*param_1 + (ulong)(uVar30 >> 3));
    *(uint *)(param_1 + 1) = ((int)uVar30 < (int)param_1[2]) + uVar30;
    uVar30 = ((uint)bVar12 << ((byte)uVar30 & 7)) >> 7 & 1;
    *(char *)((long)param_2 + 0x3b) = (char)uVar30;
    if (uVar30 != 0) {
      uVar30 = *(uint *)(param_1 + 1);
      iVar13 = swap_bytes(*(undefined4 *)(*param_1 + (ulong)(uVar30 >> 3)));
      uVar35 = uVar30 + 8;
      if (*(uint *)(param_1 + 2) < uVar30 + 8) {
        uVar35 = *(uint *)(param_1 + 2);
      }
      *(uint *)(param_1 + 1) = uVar35;
      *(char *)((long)param_2 + 0x3d) = (char)((uint)(iVar13 << ((byte)uVar30 & 7)) >> 0x18);
    }
    uVar30 = *(uint *)(param_1 + 1);
    lVar33 = *param_1;
    uVar35 = *(uint *)(param_1 + 2);
    uVar14 = uVar30 + 8 + (uint)((int)uVar30 < (int)uVar35);
    if (uVar35 < uVar14) {
      uVar14 = uVar35;
    }
    if (-1 < (char)(*(char *)(lVar33 + (ulong)(uVar30 >> 3)) << ((byte)uVar30 & 7))) {
      uVar14 = uVar30 + ((int)uVar30 < (int)uVar35);
    }
    *(uint *)(param_1 + 1) = uVar14;
    uVar30 = uVar14 + 7 + (uint)((int)uVar14 < (int)uVar35);
    if (uVar35 < uVar30) {
      uVar30 = uVar35;
    }
    if (-1 < (char)(*(char *)(lVar33 + (ulong)(uVar14 >> 3)) << (uVar14 & 7))) {
      uVar30 = uVar14 + ((int)uVar14 < (int)uVar35);
    }
    *(uint *)(param_1 + 1) = uVar30;
    if (bVar19 == 0) {
      iVar13 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar30 >> 3)));
      uVar14 = uVar30 + 5;
      if (uVar35 < uVar30 + 5) {
        uVar14 = uVar35;
      }
      *(uint *)(param_1 + 1) = uVar14;
      *(byte *)(param_2 + 0x1d) = -(byte)((uint)(iVar13 << ((byte)uVar30 & 7)) >> 0x1b);
      uVar30 = *(uint *)(param_1 + 1);
      bVar12 = *(byte *)(*param_1 + (ulong)(uVar30 >> 3));
      *(uint *)(param_1 + 1) = ((int)uVar30 < (int)param_1[2]) + uVar30;
      uVar30 = ((uint)bVar12 << ((byte)uVar30 & 7)) >> 7 & 1;
      *(char *)(param_2 + 0x1e) = (char)uVar30;
      if (uVar30 != 0) {
        uVar30 = *(uint *)(param_1 + 1);
        iVar13 = swap_bytes(*(undefined4 *)(*param_1 + (ulong)(uVar30 >> 3)));
        uVar35 = uVar30 + 8;
        if (*(uint *)(param_1 + 2) < uVar30 + 8) {
          uVar35 = *(uint *)(param_1 + 2);
        }
        *(uint *)(param_1 + 1) = uVar35;
        *(char *)(param_2 + 0x1f) = (char)((uint)(iVar13 << ((byte)uVar30 & 7)) >> 0x18);
      }
      uVar30 = *(uint *)(param_1 + 1);
      lVar33 = *param_1;
      uVar35 = *(uint *)(param_1 + 2);
      uVar14 = uVar30 + 8 + (uint)((int)uVar30 < (int)uVar35);
      if (uVar35 < uVar14) {
        uVar14 = uVar35;
      }
      if (-1 < (char)(*(char *)(lVar33 + (ulong)(uVar30 >> 3)) << ((byte)uVar30 & 7))) {
        uVar14 = uVar30 + ((int)uVar30 < (int)uVar35);
      }
      *(uint *)(param_1 + 1) = uVar14;
      uVar30 = uVar14 + 7 + (uint)((int)uVar14 < (int)uVar35);
      if (uVar35 < uVar30) {
        uVar30 = uVar35;
      }
      if (-1 < (char)(*(char *)(lVar33 + (ulong)(uVar14 >> 3)) << (uVar14 & 7))) {
        uVar30 = uVar14 + ((int)uVar14 < (int)uVar35);
      }
    }
    uVar14 = uVar30 + 2;
    if (uVar35 < uVar30 + 2) {
      uVar14 = uVar35;
    }
    *(uint *)(param_1 + 1) = uVar14;
    cVar29 = *(char *)(lVar33 + (ulong)(uVar14 >> 3));
    uVar30 = ((int)uVar14 < (int)uVar35) + uVar14;
    if (bVar22 == 6) {
      *(uint *)(param_1 + 1) = uVar30;
      if ((char)(cVar29 << (uVar14 & 7)) < '\0') {
        iVar13 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar30 >> 3)));
        uVar14 = uVar30 + 2;
        if (uVar35 < uVar30 + 2) {
          uVar14 = uVar35;
        }
        *(uint *)(param_1 + 1) = uVar14;
        *(byte *)((long)param_2 + 0x45) = (byte)((uint)(iVar13 << ((byte)uVar30 & 7)) >> 0x1e);
        iVar13 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar14 >> 3)));
        uVar30 = uVar14 + 3;
        if (uVar35 < uVar14 + 3) {
          uVar30 = uVar35;
        }
        *(uint *)(param_1 + 1) = uVar30;
        *(byte *)((long)param_2 + 0x3f) = (byte)((uint)(iVar13 << ((byte)uVar14 & 7)) >> 0x1d);
        iVar13 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar30 >> 3)));
        uVar31 = (uint)(iVar13 << ((byte)uVar30 & 7)) >> 0x1d;
        uVar14 = uVar30 + 3;
        if (uVar35 < uVar30 + 3) {
          uVar14 = uVar35;
        }
        if (uVar31 < 4) {
          uVar31 = 3;
        }
        *(uint *)(param_1 + 1) = uVar14;
        uVar27 = (undefined1)uVar31;
        if (6 < uVar31) {
          uVar27 = 7;
        }
        *(undefined1 *)(param_2 + 0x20) = uVar27;
        iVar13 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar14 >> 3)));
        uVar31 = uVar14 + 3;
        if (uVar35 < uVar14 + 3) {
          uVar31 = uVar35;
        }
        *(uint *)(param_1 + 1) = uVar31;
        *(uint *)(param_2 + 8) = (uint)(iVar13 << ((byte)uVar14 & 7)) >> 0x1d;
        iVar13 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar31 >> 3)));
        uVar14 = (uint)(iVar13 << ((byte)uVar31 & 7)) >> 0x1d;
        uVar30 = uVar31 + 3;
        if (uVar35 < uVar31 + 3) {
          uVar30 = uVar35;
        }
        if (uVar14 < 4) {
          uVar14 = 3;
        }
        *(uint *)(param_1 + 1) = uVar30;
        if (6 < uVar14) {
          uVar14 = 7;
        }
        *(uint *)(param_2 + 10) = uVar14;
      }
      cVar29 = *(char *)(lVar33 + (ulong)(uVar30 >> 3));
      uVar14 = ((int)uVar30 < (int)uVar35) + uVar30;
      *(uint *)(param_1 + 1) = uVar14;
      if ((char)(cVar29 << (uVar30 & 7)) < '\0') {
        iVar13 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar14 >> 3)));
        uVar30 = uVar14 + 2;
        if (uVar35 < uVar14 + 2) {
          uVar30 = uVar35;
        }
        *(uint *)(param_1 + 1) = uVar30;
        *(byte *)(param_2 + 0x21) = (byte)((uint)(iVar13 << ((byte)uVar14 & 7)) >> 0x1e);
        iVar13 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar30 >> 3)));
        *(byte *)((long)param_2 + 0x41) = (byte)((uint)(iVar13 << (uVar30 & 7)) >> 0x1e);
        uVar14 = uVar30 + 2;
        if (uVar35 < uVar30 + 2) {
          uVar14 = uVar35;
        }
        uVar14 = uVar14 + 10;
code_r0x001c8b39:
        if (uVar35 < uVar14) {
          uVar14 = uVar35;
        }
        *(uint *)(param_1 + 1) = uVar14;
      }
    }
    else {
      uVar31 = uVar30 + 0xe;
      if (uVar35 < uVar30 + 0xe) {
        uVar31 = uVar35;
      }
      if (-1 < (char)(cVar29 << (uVar14 & 7))) {
        uVar31 = uVar30;
      }
      *(uint *)(param_1 + 1) = uVar31;
      cVar29 = *(char *)(lVar33 + (ulong)(uVar31 >> 3));
      uVar14 = ((int)uVar31 < (int)uVar35) + uVar31;
      *(uint *)(param_1 + 1) = uVar14;
      if ((char)(cVar29 << ((byte)uVar31 & 7)) < '\0') {
        uVar14 = uVar14 + 0xe;
        goto code_r0x001c8b39;
      }
    }
    cVar29 = *(char *)(lVar33 + (ulong)(uVar14 >> 3));
    uVar30 = ((int)uVar14 < (int)uVar35) + uVar14;
    *(uint *)(param_1 + 1) = uVar30;
    if ((char)(cVar29 << ((byte)uVar14 & 7)) < '\0') {
      iVar13 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar30 >> 3)));
      uVar14 = uVar30 + 6;
      if (uVar35 < uVar30 + 6) {
        uVar14 = uVar35;
      }
      iVar13 = ((uint)(iVar13 << ((byte)uVar30 & 7)) >> 0x1a) + 1;
      do {
        uVar14 = uVar14 + 8;
        if (uVar35 < uVar14) {
          uVar14 = uVar35;
        }
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
      *(uint *)(param_1 + 1) = uVar14;
    }
    goto code_r0x001c8ba3;
  }
  param_2[1] = 0;
  iVar13 = swap_bytes(*(undefined4 *)(lVar33 + uVar36));
  uVar31 = uVar14 + 2;
  if (uVar35 < uVar14 + 2) {
    uVar31 = uVar35;
  }
  *(uint *)(param_1 + 1) = uVar31;
  bVar22 = (byte)((uint)(iVar13 << uVar30) >> 0x1e);
  *(byte *)((long)param_2 + 9) = bVar22;
  if (bVar22 == 3) {
    return 0xfafcf3f6;
  }
  iVar16 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar31 >> 3)));
  uVar15 = iVar16 << ((byte)uVar31 & 7);
  uVar14 = uVar31 + 3;
  if (uVar35 < uVar31 + 3) {
    uVar14 = uVar35;
  }
  *(uint *)(param_1 + 1) = uVar14;
  *(uint *)(param_2 + 6) = uVar15 >> 0x1d;
  iVar16 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar14 >> 3)));
  iVar16 = ((uint)(iVar16 << ((byte)uVar14 & 7)) >> 0x15) * 2 + 2;
  uVar31 = uVar14 + 0xb;
  if (uVar35 < uVar14 + 0xb) {
    uVar31 = uVar35;
  }
  *(uint *)(param_1 + 1) = uVar31;
  uVar23 = (ushort)iVar16;
  param_2[0x17] = uVar23;
  if (uVar23 < 7) {
    return 0xfbfcf3f6;
  }
  iVar17 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar31 >> 3)));
  uVar32 = iVar17 << ((byte)uVar31 & 7);
  uVar34 = uVar32 >> 0x1e;
  uVar14 = uVar31 + 2;
  if (uVar35 < uVar31 + 2) {
    uVar14 = uVar35;
  }
  *(uint *)(param_1 + 1) = uVar14;
  bVar12 = (byte)(uVar32 >> 0x1e);
  *(byte *)(param_2 + 2) = bVar12;
  iVar17 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar14 >> 3)));
  uVar32 = (uint)(iVar17 << ((byte)uVar14 & 7)) >> 0x1e;
  uVar31 = uVar14 + 2;
  if (uVar35 < uVar14 + 2) {
    uVar31 = uVar35;
  }
  *(uint *)(param_1 + 1) = uVar31;
  if (uVar34 == 3) {
    if (uVar32 == 3) {
      return 0xfcfcf3f6;
    }
    uVar25 = 6;
    uVar27 = 1;
    uVar14 = *(int *)(ff_ac3_sample_rate_tab + (long)(int)uVar32 * 4) / 2;
  }
  else {
    uVar25 = (uint)*(byte *)((long)&eac3_blocks + (ulong)uVar32);
    *(uint *)(param_2 + 0xe) = (uint)*(byte *)((long)&eac3_blocks + (ulong)uVar32);
    uVar14 = (uint)*(ushort *)(ff_ac3_sample_rate_tab + (ulong)uVar34 * 4);
    uVar27 = 0;
  }
  param_2[0x13] = (short)uVar14;
  *(undefined1 *)(param_2 + 0x12) = uVar27;
  iVar17 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar31 >> 3)));
  uVar34 = iVar17 << ((byte)uVar31 & 7);
  uVar21 = uVar34 >> 0x1d;
  uVar32 = uVar31 + 3;
  if (uVar35 < uVar31 + 3) {
    uVar32 = uVar35;
  }
  *(uint *)(param_1 + 1) = uVar32;
  bVar19 = (byte)(uVar34 >> 0x1d);
  *(byte *)((long)param_2 + 7) = bVar19;
  cVar29 = *(char *)(lVar33 + (ulong)(uVar32 >> 3));
  iVar17 = ((int)uVar32 < (int)uVar35) + uVar32;
  *(int *)(param_1 + 1) = iVar17;
  cVar29 = cVar29 << ((byte)uVar32 & 7);
  cVar28 = -(cVar29 >> 7);
  *(char *)(param_2 + 4) = cVar28;
  *(int *)(param_2 + 0x14) =
       (int)(((ulong)(uVar14 & 0xffff) * (ulong)(uint)(iVar16 * 8)) / (ulong)(uVar25 << 8));
  *(char *)(param_2 + 0x16) = *(char *)((long)&ff_ac3_channels_tab + (ulong)uVar21) + cVar28;
  if (bVar22 == 3) {
    return 0xfafcf3f6;
  }
  if (uVar15 >> 0x1d != 0) {
    return 0xfafcf3f6;
  }
  uVar14 = iVar17 + 5;
  if (uVar35 < uVar14) {
    uVar14 = uVar35;
  }
  uVar36 = 0;
  *(uint *)(param_1 + 1) = uVar14;
  uVar35 = (bVar19 == 0) + 1;
  uVar37 = (ulong)uVar35;
  do {
    uVar14 = *(uint *)(param_1 + 1);
    iVar16 = swap_bytes(*(undefined4 *)(*param_1 + (ulong)(uVar14 >> 3)));
    uVar31 = uVar14 + 5;
    if (*(uint *)(param_1 + 2) < uVar14 + 5) {
      uVar31 = *(uint *)(param_1 + 2);
    }
    *(uint *)(param_1 + 1) = uVar31;
    *(byte *)((long)param_2 + uVar36 + 0x39) = -(byte)((uint)(iVar16 << (uVar14 & 7)) >> 0x1b);
    uVar14 = *(uint *)(param_1 + 1);
    bVar24 = *(byte *)(*param_1 + (ulong)(uVar14 >> 3));
    *(uint *)(param_1 + 1) = ((int)uVar14 < (int)param_1[2]) + uVar14;
    uVar14 = ((uint)bVar24 << ((byte)uVar14 & 7)) >> 7 & 1;
    *(char *)((long)param_2 + uVar36 + 0x3b) = (char)uVar14;
    if (uVar14 != 0) {
      uVar14 = *(uint *)(param_1 + 1);
      iVar16 = swap_bytes(*(undefined4 *)(*param_1 + (ulong)(uVar14 >> 3)));
      uVar31 = uVar14 + 8;
      if (*(uint *)(param_1 + 2) < uVar14 + 8) {
        uVar31 = *(uint *)(param_1 + 2);
      }
      *(uint *)(param_1 + 1) = uVar31;
      *(char *)((long)param_2 + uVar36 + 0x3d) =
           (char)((uint)(iVar16 << ((byte)uVar14 & 7)) >> 0x18);
    }
    uVar36 = uVar36 + 1;
  } while (uVar37 != uVar36);
  uVar14 = *(uint *)(param_1 + 1);
  uVar36 = (ulong)uVar14;
  lVar33 = *param_1;
  uVar31 = *(uint *)(param_1 + 2);
  if (bVar22 == 1) {
    bVar24 = *(byte *)(lVar33 + (ulong)(uVar14 >> 3));
    uVar15 = ((int)uVar14 < (int)uVar31) + uVar14;
    uVar36 = (ulong)uVar15;
    *(uint *)(param_1 + 1) = uVar15;
    uVar14 = ((uint)bVar24 << ((byte)uVar14 & 7)) >> 7 & 1;
    *(char *)(param_2 + 0xc) = (char)uVar14;
    uVar11 = ff_eac3_custom_channel_map_locations._248_8_;
    auVar7 = ff_eac3_custom_channel_map_locations._136_32_;
    auVar6 = ff_eac3_custom_channel_map_locations._8_32_;
    if (uVar14 != 0) {
      auVar5 = vpunpcklqdq_avx2(ff_eac3_custom_channel_map_locations._72_32_,
                                ff_eac3_custom_channel_map_locations._104_32_);
      iVar16 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar15 >> 3)));
      uVar32 = iVar16 << ((byte)uVar15 & 7);
      uVar34 = uVar32 >> 0x10;
      auVar38 = vpunpcklqdq_avx2(ff_eac3_custom_channel_map_locations._200_32_,
                                 ZEXT1632(ff_eac3_custom_channel_map_locations._232_16_));
      uVar14 = uVar15 + 0x10;
      if (uVar31 < uVar15 + 0x10) {
        uVar14 = uVar31;
      }
      uVar36 = (ulong)uVar14;
      auVar9 = vpermq_avx2(auVar38,0xd8);
      auVar10 = vpermq_avx2(auVar5,0xd8);
      *(uint *)(param_1 + 1) = uVar14;
      auVar38._4_4_ = uVar34;
      auVar38._0_4_ = uVar34;
      auVar38._8_4_ = uVar34;
      auVar38._12_4_ = uVar34;
      auVar38._16_4_ = uVar34;
      auVar38._20_4_ = uVar34;
      auVar38._24_4_ = uVar34;
      auVar38._28_4_ = uVar34;
      auVar5 = vpand_avx2(auVar38,_UNK_005e3ec0);
      auVar38 = vpand_avx2(auVar38,_UNK_005e11e0);
      auVar39._8_8_ = uVar11;
      auVar39._0_8_ = uVar11;
      auVar39._16_8_ = uVar11;
      auVar39._24_8_ = uVar11;
      auVar38 = vpcmpeqd_avx2(auVar38,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
      auVar5 = vpcmpeqd_avx2(auVar5,SUB6432(ZEXT1664((undefined1  [16])0x0),0));
      auVar8 = vpblendd_avx2(auVar9,auVar39,0xc0);
      auVar9 = vpmovsxdq_avx2(auVar38._0_16_);
      auVar39 = vpmovsxdq_avx2(auVar5._0_16_);
      auVar38 = vpmovsxdq_avx2(auVar38._16_16_);
      auVar4 = vpmovsxdq_avx2(auVar5._16_16_);
      auVar5 = vpandn_avx2(auVar38,auVar10);
      auVar38 = vpandn_avx2(auVar4,auVar8);
      auVar5 = vpor_avx2(auVar5,auVar38);
      auVar6 = vpunpcklqdq_avx2(auVar6,ff_eac3_custom_channel_map_locations._40_32_);
      auVar6 = vpermq_avx2(auVar6,0xd8);
      auVar6 = vpandn_avx2(auVar9,auVar6);
      auVar7 = vpunpcklqdq_avx2(auVar7,ff_eac3_custom_channel_map_locations._168_32_);
      auVar7 = vpermq_avx2(auVar7,0xd8);
      auVar7 = vpandn_avx2(auVar39,auVar7);
      auVar6 = vpor_avx2(auVar6,auVar7);
      auVar6 = vpor_avx2(auVar6,auVar5);
      auVar2 = vpor_avx(auVar6._0_16_,auVar6._16_16_);
      auVar3 = vpshufd_avx(auVar2,0xee);
      auVar2 = vpor_avx(auVar2,auVar3);
      if (0x10 < (uint)POPCOUNT(auVar2._0_8_)) {
        return 0xf8fcf3f6;
      }
      param_2[0xd] = (short)(uVar32 >> 0x10);
    }
  }
  uVar15 = (uint)uVar36;
  cVar1 = *(char *)(lVar33 + (uVar36 >> 3));
  uVar14 = ((int)uVar15 < (int)uVar31) + uVar15;
  uVar36 = (ulong)uVar14;
  *(uint *)(param_1 + 1) = uVar14;
  if ((char)(cVar1 << (uVar15 & 7)) < '\0') {
    if (2 < bVar19) {
      iVar16 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar14 >> 3)));
      uVar15 = uVar14 + 2;
      if (uVar31 < uVar14 + 2) {
        uVar15 = uVar31;
      }
      *(uint *)(param_1 + 1) = uVar15;
      *(byte *)((long)param_2 + 0x45) = (byte)((uint)(iVar16 << (uVar14 & 7)) >> 0x1e);
      if ((uVar21 & 1) != 0) {
        iVar16 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar15 >> 3)));
        uVar14 = uVar15 + 3;
        if (uVar31 < uVar15 + 3) {
          uVar14 = uVar31;
        }
        *(uint *)(param_1 + 1) = uVar14;
        *(byte *)((long)param_2 + 0x3f) = (byte)((uint)(iVar16 << ((byte)uVar15 & 7)) >> 0x1d);
        iVar16 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar14 >> 3)));
        uVar15 = uVar14 + 3;
        if (uVar31 < uVar14 + 3) {
          uVar15 = uVar31;
        }
        *(uint *)(param_1 + 1) = uVar15;
        *(uint *)(param_2 + 8) = (uint)(iVar16 << (uVar14 & 7)) >> 0x1d;
      }
      uVar36 = (ulong)uVar15;
      if ((uVar21 & 4) != 0) {
        iVar16 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar15 >> 3)));
        uVar32 = (uint)(iVar16 << ((byte)uVar15 & 7)) >> 0x1d;
        uVar14 = uVar15 + 3;
        if (uVar31 < uVar15 + 3) {
          uVar14 = uVar31;
        }
        if (uVar32 < 4) {
          uVar32 = 3;
        }
        *(uint *)(param_1 + 1) = uVar14;
        uVar27 = (undefined1)uVar32;
        if (6 < uVar32) {
          uVar27 = 7;
        }
        *(undefined1 *)(param_2 + 0x20) = uVar27;
        iVar16 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar14 >> 3)));
        uVar32 = (uint)(iVar16 << ((byte)uVar14 & 7)) >> 0x1d;
        uVar15 = uVar14 + 3;
        if (uVar31 < uVar14 + 3) {
          uVar15 = uVar31;
        }
        uVar36 = (ulong)uVar15;
        if (uVar32 < 4) {
          uVar32 = 3;
        }
        *(uint *)(param_1 + 1) = uVar15;
        if (6 < uVar32) {
          uVar32 = 7;
        }
        *(uint *)(param_2 + 10) = uVar32;
      }
    }
    if (cVar29 < '\0') {
      bVar24 = *(byte *)(lVar33 + (uVar36 >> 3));
      uVar14 = (uint)((int)uVar36 < (int)uVar31) + (int)uVar36;
      *(uint *)(param_1 + 1) = uVar14;
      uVar15 = ((uint)bVar24 << ((byte)uVar36 & 7)) >> 7 & 1;
      *(char *)((long)param_2 + 0x43) = (char)uVar15;
      if (uVar15 != 0) {
        uVar15 = uVar14 + 5;
        bVar24 = (byte)uVar14;
        iVar16 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar14 >> 3)));
        uVar14 = uVar15;
        if (uVar31 < uVar15) {
          uVar14 = uVar31;
        }
        *(uint *)(param_1 + 1) = uVar14;
        *(byte *)(param_2 + 0x22) = (byte)((uint)(iVar16 << (bVar24 & 7)) >> 0x1b);
      }
      uVar36 = (ulong)uVar14;
    }
    uVar14 = (uint)uVar36;
    uVar26 = uVar37;
    if (bVar22 == 0) {
      do {
        iVar16 = (int)uVar36;
        uVar14 = iVar16 + 6 + (uint)(iVar16 < (int)uVar31);
        if (uVar31 < uVar14) {
          uVar14 = uVar31;
        }
        if (-1 < (char)(*(char *)(lVar33 + (uVar36 >> 3)) << ((byte)uVar36 & 7))) {
          uVar14 = iVar16 + (uint)(iVar16 < (int)uVar31);
        }
        uVar36 = (ulong)uVar14;
        uVar15 = (int)uVar26 - 1;
        *(uint *)(param_1 + 1) = uVar14;
        uVar26 = (ulong)uVar15;
      } while (uVar15 != 0);
      uVar15 = uVar14 + 6 + (uint)((int)uVar14 < (int)uVar31);
      if (uVar31 < uVar15) {
        uVar15 = uVar31;
      }
      if (-1 < (char)(*(char *)(lVar33 + (ulong)(uVar14 >> 3)) << ((byte)uVar14 & 7))) {
        uVar15 = uVar14 + ((int)uVar14 < (int)uVar31);
      }
      *(uint *)(param_1 + 1) = uVar15;
      iVar16 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar15 >> 3)));
      uVar32 = (uint)(iVar16 << ((byte)uVar15 & 7)) >> 0x1e;
      uVar14 = uVar15 + 2;
      if (uVar31 < uVar15 + 2) {
        uVar14 = uVar31;
      }
      uVar36 = (ulong)uVar14;
      *(uint *)(param_1 + 1) = uVar14;
      if (uVar32 == 1) {
        uVar14 = uVar14 + 5;
code_r0x001c93a4:
        uVar36 = (ulong)uVar14;
        if (uVar31 < uVar14) {
          uVar36 = (ulong)uVar31;
        }
code_r0x001c93a9:
        *(int *)(param_1 + 1) = (int)uVar36;
      }
      else {
        if (uVar32 == 2) {
          uVar14 = uVar14 + 0xc;
          goto code_r0x001c93a4;
        }
        if (uVar32 == 3) {
          iVar16 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar14 >> 3)));
          iVar16 = ((uint)(iVar16 << ((byte)uVar14 & 7)) >> 0x1b) * 8 + 0x10;
          uVar15 = uVar14 + 5;
          if (uVar31 < uVar14 + 5) {
            uVar15 = uVar31;
          }
          iVar17 = uVar31 - uVar15;
          if (iVar16 < (int)(uVar31 - uVar15)) {
            iVar17 = iVar16;
          }
          if (iVar16 < (int)-uVar15) {
            iVar17 = -uVar15;
          }
          uVar36 = (ulong)(uVar15 + iVar17);
          goto code_r0x001c93a9;
        }
      }
      if (bVar19 < 2) {
        do {
          uVar15 = (uint)((int)uVar36 < (int)uVar31) + (int)uVar36;
          if ((char)(*(char *)(lVar33 + (uVar36 >> 3)) << ((byte)uVar36 & 7)) < '\0') {
            uVar14 = uVar15 + 8;
            if (uVar31 < uVar14) {
              uVar14 = uVar31;
            }
            uVar15 = uVar14 + 6;
            if (uVar31 < uVar14 + 6) {
              uVar15 = uVar31;
            }
          }
          uVar35 = uVar35 - 1;
          uVar36 = (ulong)uVar15;
          *(uint *)(param_1 + 1) = uVar15;
        } while (uVar35 != 0);
      }
      else {
        uVar15 = (uint)uVar36;
      }
      bVar24 = *(byte *)(lVar33 + (ulong)(uVar15 >> 3));
      uVar14 = ((int)uVar15 < (int)uVar31) + uVar15;
      *(uint *)(param_1 + 1) = uVar14;
      if ((uVar25 != 0) && ((0x80U >> ((byte)uVar15 & 7) & (uint)bVar24) != 0)) {
        uVar35 = uVar25;
        if (uVar25 == 1) {
          uVar14 = uVar14 + 5;
          if (uVar31 < uVar14) {
            uVar14 = uVar31;
          }
          *(uint *)(param_1 + 1) = uVar14;
        }
        else {
          do {
            uVar15 = uVar14 >> 3;
            bVar24 = (byte)uVar14;
            uVar32 = uVar14 + ((int)uVar14 < (int)uVar31);
            uVar14 = uVar14 + 5 + (uint)((int)uVar14 < (int)uVar31);
            if (uVar31 < uVar14) {
              uVar14 = uVar31;
            }
            if (-1 < (char)(*(char *)(lVar33 + (ulong)uVar15) << (bVar24 & 7))) {
              uVar14 = uVar32;
            }
            uVar35 = uVar35 - 1;
            *(uint *)(param_1 + 1) = uVar14;
          } while (uVar35 != 0);
        }
      }
    }
  }
  cVar29 = *(char *)(lVar33 + (ulong)(uVar14 >> 3));
  uVar35 = ((int)uVar14 < (int)uVar31) + uVar14;
  uVar36 = (ulong)uVar35;
  *(uint *)(param_1 + 1) = uVar35;
  if ((char)(cVar29 << ((byte)uVar14 & 7)) < '\0') {
    iVar16 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar35 >> 3)));
    uVar14 = uVar35 + 3;
    if (uVar31 < uVar35 + 3) {
      uVar14 = uVar31;
    }
    uVar15 = uVar14 + 2;
    if (uVar31 < uVar14 + 2) {
      uVar15 = uVar31;
    }
    uVar36 = (ulong)uVar15;
    *(byte *)(param_2 + 3) = (byte)((uint)(iVar16 << (uVar35 & 7)) >> 0x1d);
    *(uint *)(param_1 + 1) = uVar15;
    if (bVar19 == 2) {
      iVar16 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar15 >> 3)));
      uVar35 = uVar15 + 2;
      if (uVar31 < uVar15 + 2) {
        uVar35 = uVar31;
      }
      *(uint *)(param_1 + 1) = uVar35;
      *(uint *)(param_2 + 0x10) = (uint)(iVar16 << ((byte)uVar15 & 7)) >> 0x1e;
      iVar16 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar35 >> 3)));
      uVar14 = uVar35 + 2;
      if (uVar31 < uVar35 + 2) {
        uVar14 = uVar31;
      }
      uVar36 = (ulong)uVar14;
      *(uint *)(param_1 + 1) = uVar14;
      *(byte *)((long)param_2 + 0x41) = (byte)((uint)(iVar16 << (uVar35 & 7)) >> 0x1e);
    }
    else if (5 < bVar19) {
      iVar16 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar15 >> 3)));
      uVar35 = uVar15 + 2;
      if (uVar31 < uVar15 + 2) {
        uVar35 = uVar31;
      }
      uVar36 = (ulong)uVar35;
      *(uint *)(param_1 + 1) = uVar35;
      *(byte *)(param_2 + 0x21) = (byte)((uint)(iVar16 << (uVar15 & 7)) >> 0x1e);
    }
    do {
      iVar16 = (int)uVar36;
      uVar35 = iVar16 + 8 + (uint)(iVar16 < (int)uVar31);
      if (uVar31 < uVar35) {
        uVar35 = uVar31;
      }
      if (-1 < (char)(*(char *)(lVar33 + (uVar36 >> 3)) << ((byte)uVar36 & 7))) {
        uVar35 = iVar16 + (uint)(iVar16 < (int)uVar31);
      }
      uVar36 = (ulong)uVar35;
      uVar14 = (int)uVar37 - 1;
      uVar37 = (ulong)uVar14;
      *(uint *)(param_1 + 1) = uVar35;
    } while (uVar14 != 0);
    if (bVar12 != 3) {
      uVar14 = uVar35 + 1;
      if (uVar31 < uVar35 + 1) {
        uVar14 = uVar31;
      }
      uVar36 = (ulong)uVar14;
      *(uint *)(param_1 + 1) = uVar14;
    }
  }
  uVar35 = (uint)uVar36;
  if (bVar22 == 2) {
    if (uVar25 != 6) {
      cVar29 = *(char *)(lVar33 + (uVar36 >> 3));
      uVar35 = ((int)uVar35 < (int)uVar31) + uVar35;
      *(uint *)(param_1 + 1) = uVar35;
      if (-1 < (char)(cVar29 << ((byte)uVar36 & 7))) goto code_r0x001c91be;
    }
    uVar35 = uVar35 + 6;
code_r0x001c91b0:
    if (uVar31 < uVar35) {
      uVar35 = uVar31;
    }
    *(uint *)(param_1 + 1) = uVar35;
  }
  else if (((uint)(iVar13 << uVar30) >> 0x1e == 0) && (uVar25 != 6)) {
    uVar35 = uVar35 + 1;
    goto code_r0x001c91b0;
  }
code_r0x001c91be:
  cVar29 = *(char *)(lVar33 + (ulong)(uVar35 >> 3));
  uVar30 = ((int)uVar35 < (int)uVar31) + uVar35;
  *(uint *)(param_1 + 1) = uVar30;
  if ((char)(cVar29 << ((byte)uVar35 & 7)) < '\0') {
    iVar13 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar30 >> 3)));
    uVar35 = uVar30 + 6;
    if (uVar31 < uVar30 + 6) {
      uVar35 = uVar31;
    }
    *(uint *)(param_1 + 1) = uVar35;
    iVar16 = 0;
    do {
      if (iVar16 == 0) {
        uVar14 = uVar35 + 7;
        if (uVar31 < uVar35 + 7) {
          uVar14 = uVar31;
        }
        *(uint *)(param_1 + 1) = uVar14;
        bVar22 = *(byte *)(lVar33 + (ulong)(uVar14 >> 3));
        uVar35 = ((int)uVar14 < (int)uVar31) + uVar14;
        *(uint *)(param_1 + 1) = uVar35;
        iVar16 = 1;
        uVar14 = ((uint)bVar22 << ((byte)uVar14 & 7)) >> 7 & 1;
        *(char *)(param_2 + 0x23) = (char)uVar14;
        if (uVar14 != 0) {
          uVar14 = uVar35 + 8;
          bVar22 = (byte)uVar35;
          iVar16 = swap_bytes(*(undefined4 *)(lVar33 + (ulong)(uVar35 >> 3)));
          uVar35 = uVar31;
          if (uVar14 <= uVar31) {
            uVar35 = uVar14;
          }
          *(uint *)(param_1 + 1) = uVar35;
          *(char *)((long)param_2 + 0x47) = (char)((uint)(iVar16 << (bVar22 & 7)) >> 0x18);
          iVar16 = 2;
        }
      }
      else {
        uVar35 = uVar35 + 8;
        if (uVar31 < uVar35) {
          uVar35 = uVar31;
        }
        iVar16 = iVar16 + 1;
        *(uint *)(param_1 + 1) = uVar35;
      }
    } while (iVar16 <= (int)((uint)(iVar13 << ((byte)uVar30 & 7)) >> 0x1a));
  }
code_r0x001c8ba3:
  uVar23 = *(ushort *)(ff_ac3_channel_layout_tab + (ulong)uVar21 * 2);
  *(ulong *)(param_2 + 0x18) = (ulong)uVar23;
  if (cVar28 != '\0') {
    *(ulong *)(param_2 + 0x18) = (ulong)uVar23 | 8;
  }
  return 0;
}

