/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_dynamic_hdr_plus_from_t35(long param_1,undefined8 param_2,ulong param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  undefined8 uStack_408;
  undefined1 auStack_3e8 [952];
  
  if (0x38b < param_3 || param_1 == 0) {
    return 0xffffffea;
  }
  (*(code *)PTR_memcpy_0058b460)();
  *(undefined1 (*) [32])((long)&uStack_408 + param_3) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(auStack_3e8 + param_3) = ZEXT1232(ZEXT812(0));
  if (param_3 < 2) {
    return 0xbebbb1b7;
  }
  uVar2 = swap_bytes((undefined4)uStack_408);
  *(char *)(param_1 + 1) = (char)((uint)uVar2 >> 0x18);
  uVar3 = swap_bytes(CONCAT13(uStack_408._4_1_,uStack_408._1_3_));
  uVar4 = uVar3 >> 0x1e;
  *(byte *)(param_1 + 2) = (byte)(uVar3 >> 0x1e);
  if (uVar4 - 4 < 0xfffffffd) {
    return 0xbebbb1b7;
  }
  uVar3 = (int)param_3 * 8;
  if (uVar3 < uVar4 * 0x99 - 0x8f) {
    return 0xbebbb1b7;
  }
  uVar6 = (int)param_3 * 8 + 8;
  uVar9 = 10;
  if (1 < uVar4) {
    lVar8 = 0;
    do {
      iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar9 >> 3)));
      uVar10 = uVar6;
      if (uVar9 + 0x10 <= uVar6) {
        uVar10 = uVar9 + 0x10;
      }
      *(uint *)(param_1 + 0x1b0 + lVar8) = (uint)(iVar11 << ((byte)uVar9 & 7)) >> 0x10;
      *(undefined4 *)(param_1 + 0x1b4 + lVar8) = 1;
      iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar10 >> 3)));
      uVar9 = uVar6;
      if (uVar10 + 0x10 <= uVar6) {
        uVar9 = uVar10 + 0x10;
      }
      *(uint *)(param_1 + 0x1b8 + lVar8) = (uint)(iVar11 << ((byte)uVar10 & 7)) >> 0x10;
      *(undefined4 *)(param_1 + 0x1bc + lVar8) = 1;
      iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar9 >> 3)));
      uVar10 = uVar6;
      if (uVar9 + 0x10 <= uVar6) {
        uVar10 = uVar9 + 0x10;
      }
      *(uint *)(param_1 + 0x1c0 + lVar8) = (uint)(iVar11 << ((byte)uVar9 & 7)) >> 0x10;
      *(undefined4 *)(param_1 + 0x1c4 + lVar8) = 1;
      iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar10 >> 3)));
      uVar9 = uVar6;
      if (uVar10 + 0x10 <= uVar6) {
        uVar9 = uVar10 + 0x10;
      }
      *(uint *)(param_1 + 0x1c8 + lVar8) = (uint)(iVar11 << ((byte)uVar10 & 7)) >> 0x10;
      *(undefined4 *)(param_1 + 0x1cc + lVar8) = 1;
      iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar9 >> 3)));
      uVar10 = uVar6;
      if (uVar9 + 0x10 <= uVar6) {
        uVar10 = uVar9 + 0x10;
      }
      *(short *)(param_1 + 0x1d0 + lVar8) = (short)((uint)(iVar11 << ((byte)uVar9 & 7)) >> 0x10);
      iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar10 >> 3)));
      uVar9 = uVar6;
      if (uVar10 + 0x10 <= uVar6) {
        uVar9 = uVar10 + 0x10;
      }
      *(short *)(param_1 + 0x1d2 + lVar8) = (short)((uint)(iVar11 << ((byte)uVar10 & 7)) >> 0x10);
      iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar9 >> 3)));
      uVar10 = uVar6;
      if (uVar9 + 8 <= uVar6) {
        uVar10 = uVar9 + 8;
      }
      *(char *)(param_1 + 0x1d4 + lVar8) = (char)((uint)(iVar11 << ((byte)uVar9 & 7)) >> 0x18);
      iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar10 >> 3)));
      uVar9 = uVar6;
      if (uVar10 + 0x10 <= uVar6) {
        uVar9 = uVar10 + 0x10;
      }
      *(short *)(param_1 + 0x1d6 + lVar8) = (short)((uint)(iVar11 << ((byte)uVar10 & 7)) >> 0x10);
      iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar9 >> 3)));
      uVar10 = uVar6;
      if (uVar9 + 0x10 <= uVar6) {
        uVar10 = uVar9 + 0x10;
      }
      *(short *)(param_1 + 0x1d8 + lVar8) = (short)((uint)(iVar11 << ((byte)uVar9 & 7)) >> 0x10);
      uVar9 = uVar10 + 0x10;
      iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar10 >> 3)));
      uVar16 = uVar6;
      if (uVar9 <= uVar6) {
        uVar16 = uVar9;
      }
      *(short *)(param_1 + 0x1da + lVar8) = (short)((uint)(iVar11 << ((byte)uVar10 & 7)) >> 0x10);
      uVar9 = uVar16 + (uVar9 < uVar6);
      *(uint *)(param_1 + 0x1dc + lVar8) =
           ((uint)*(byte *)((long)&uStack_408 + (ulong)(uVar16 >> 3)) << ((byte)uVar16 & 7)) >> 7 &
           1;
      lVar8 = lVar8 + 0x1ac;
    } while ((ulong)uVar4 * 0x1ac + -0x1ac != lVar8);
  }
  if ((int)(uVar3 - uVar9) < 0x1c) {
    return 0xbebbb1b7;
  }
  uVar10 = uVar9 + 0x1b;
  lVar8 = swap_bytes(*(undefined8 *)((long)&uStack_408 + (ulong)(uVar9 >> 3)));
  *(uint *)(param_1 + 0x508) = (uint)((ulong)(lVar8 << ((byte)uVar9 & 7)) >> 0x25);
  *(undefined4 *)(param_1 + 0x50c) = 1;
  uVar9 = uVar10;
  if (uVar6 < uVar10) {
    uVar9 = uVar6;
  }
  uVar10 = uVar9 + (uVar10 < uVar6);
  uVar5 = (ulong)uVar10;
  uVar9 = ((uint)*(byte *)((long)&uStack_408 + (ulong)(uVar9 >> 3)) << ((byte)uVar9 & 7)) >> 7 & 1;
  *(char *)(param_1 + 0x510) = (char)uVar9;
  if (uVar9 != 0) {
    if ((int)(uVar3 - uVar10) < 10) {
      return 0xbebbb1b7;
    }
    iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar10 >> 3)));
    uVar16 = iVar11 << ((byte)uVar10 & 7);
    uVar7 = uVar16 >> 0x1b;
    uVar9 = uVar10 + 5;
    if (uVar6 < uVar10 + 5) {
      uVar9 = uVar6;
    }
    iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar9 >> 3)));
    uVar10 = iVar11 << ((byte)uVar9 & 7);
    uVar12 = uVar10 >> 0x1b;
    if (uVar7 - 0x1a < 0xffffffe8) {
      return 0xbebbb1b7;
    }
    if (uVar12 - 0x1a < 0xffffffe8) {
      return 0xbebbb1b7;
    }
    *(byte *)(param_1 + 0x511) = (byte)(uVar16 >> 0x1b);
    *(byte *)(param_1 + 0x512) = (byte)(uVar10 >> 0x1b);
    uVar10 = uVar9 + 5;
    if (uVar6 < uVar9 + 5) {
      uVar10 = uVar6;
    }
    uVar5 = (ulong)uVar10;
    if ((int)(uVar3 - uVar10) < (int)(uVar7 * uVar12 * 4)) {
      return 0xbebbb1b7;
    }
    lVar8 = param_1 + 0x518;
    uVar14 = 0;
    do {
      uVar18 = 0;
      do {
        iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (uVar5 >> 3)));
        uVar9 = (uint)uVar5 + 4;
        *(uint *)(lVar8 + -4 + uVar18 * 8) = (uint)(iVar11 << ((uint)uVar5 & 7)) >> 0x1c;
        *(undefined4 *)(lVar8 + uVar18 * 8) = 0xf;
        if (uVar6 < uVar9) {
          uVar9 = uVar6;
        }
        uVar5 = (ulong)uVar9;
        uVar18 = uVar18 + 1;
      } while (uVar12 != uVar18);
      uVar14 = uVar14 + 1;
      lVar8 = lVar8 + 200;
    } while (uVar14 != uVar7);
    if (uVar4 == 0) {
      bVar1 = true;
      goto joined_r0x004c4d55;
    }
  }
  lVar8 = param_1 + 0x60;
  uVar14 = 0;
  do {
    if ((int)(uVar3 - 0x48) < (int)uVar5) {
      return 0xbebbb1b7;
    }
    iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (uVar5 >> 3)));
    uVar9 = (int)uVar5 + 0x11;
    lVar17 = uVar14 * 0x1ac + param_1 + 4;
    *(uint *)(lVar17 + 0x30) = (uint)(iVar11 << ((byte)uVar5 & 7)) >> 0xf;
    *(undefined4 *)(lVar17 + 0x34) = 100000;
    if (uVar6 < uVar9) {
      uVar9 = uVar6;
    }
    iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar9 >> 3)));
    *(uint *)(lVar17 + 0x38) = (uint)(iVar11 << ((byte)uVar9 & 7)) >> 0xf;
    *(undefined4 *)(lVar17 + 0x3c) = 100000;
    uVar10 = uVar9 + 0x11;
    if (uVar6 < uVar9 + 0x11) {
      uVar10 = uVar6;
    }
    iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar10 >> 3)));
    *(uint *)(lVar17 + 0x40) = (uint)(iVar11 << ((byte)uVar10 & 7)) >> 0xf;
    *(undefined4 *)(lVar17 + 0x44) = 100000;
    uVar9 = uVar10 + 0x11;
    if (uVar6 < uVar10 + 0x11) {
      uVar9 = uVar6;
    }
    iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar9 >> 3)));
    *(uint *)(lVar17 + 0x48) = (uint)(iVar11 << ((byte)uVar9 & 7)) >> 0xf;
    *(undefined4 *)(lVar17 + 0x4c) = 100000;
    uVar10 = uVar9 + 0x11;
    if (uVar6 < uVar9 + 0x11) {
      uVar10 = uVar6;
    }
    iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar10 >> 3)));
    uVar9 = iVar11 << ((byte)uVar10 & 7);
    uVar7 = uVar9 >> 0x1c;
    *(byte *)(lVar17 + 0x50) = (byte)(uVar9 >> 0x1c);
    uVar16 = uVar10 + 4;
    if (uVar6 < uVar10 + 4) {
      uVar16 = uVar6;
    }
    if ((int)(uVar3 - uVar16) < (int)(uVar7 * 0x18)) {
      return 0xbebbb1b7;
    }
    if (uVar7 != 0) {
      lVar13 = 0;
      do {
        iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar16 >> 3)));
        *(byte *)(lVar8 + -8 + lVar13) = (byte)((uint)(iVar11 << ((byte)uVar16 & 7)) >> 0x19);
        uVar9 = uVar16 + 7;
        if (uVar6 < uVar16 + 7) {
          uVar9 = uVar6;
        }
        iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar9 >> 3)));
        *(uint *)(lVar8 + -4 + lVar13) = (uint)(iVar11 << ((byte)uVar9 & 7)) >> 0xf;
        *(undefined4 *)(lVar8 + lVar13) = 100000;
        uVar16 = uVar9 + 0x11;
        if (uVar6 < uVar9 + 0x11) {
          uVar16 = uVar6;
        }
        lVar13 = lVar13 + 0xc;
      } while ((ulong)(uVar7 << 2) * 3 != lVar13);
    }
    if ((int)(uVar3 - 10) < (int)uVar16) {
      return 0xbebbb1b7;
    }
    iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar16 >> 3)));
    *(uint *)(lVar17 + 0x108) = (uint)(iVar11 << ((byte)uVar16 & 7)) >> 0x16;
    *(undefined4 *)(lVar17 + 0x10c) = 1000;
    uVar9 = uVar16 + 10;
    if (uVar6 < uVar16 + 10) {
      uVar9 = uVar6;
    }
    uVar5 = (ulong)uVar9;
    uVar14 = uVar14 + 1;
    lVar8 = lVar8 + 0x1ac;
  } while (uVar14 != uVar4);
  bVar1 = false;
joined_r0x004c4d55:
  if ((int)uVar3 <= (int)uVar9) {
    return 0xbebbb1b7;
  }
  uVar9 = (int)uVar5 + 1;
  uVar10 = ((uint)*(byte *)((long)&uStack_408 + (uVar5 >> 3)) << ((byte)uVar5 & 7)) >> 7 & 1;
  *(char *)(param_1 + 0x189c) = (char)uVar10;
  if (uVar10 != 0) {
    if ((int)(uVar3 - uVar9) < 10) {
      return 0xbebbb1b7;
    }
    uVar10 = (int)uVar5 + 6;
    iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar9 >> 3)));
    uVar9 = iVar11 << ((byte)uVar9 & 7);
    uVar16 = uVar9 >> 0x1b;
    if (uVar6 < uVar10) {
      uVar10 = uVar6;
    }
    iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar10 >> 3)));
    uVar7 = iVar11 << ((byte)uVar10 & 7);
    uVar12 = uVar7 >> 0x1b;
    if (uVar16 - 0x1a < 0xffffffe8) {
      return 0xbebbb1b7;
    }
    if (uVar12 - 0x1a < 0xffffffe8) {
      return 0xbebbb1b7;
    }
    *(byte *)(param_1 + 0x189d) = (byte)(uVar9 >> 0x1b);
    *(byte *)(param_1 + 0x189e) = (byte)(uVar7 >> 0x1b);
    uVar9 = uVar10 + 5;
    if (uVar6 < uVar10 + 5) {
      uVar9 = uVar6;
    }
    if ((int)(uVar3 - uVar9) < (int)(uVar16 * uVar12 * 4)) {
      return 0xbebbb1b7;
    }
    lVar8 = param_1 + 0x18a4;
    uVar5 = 0;
    do {
      uVar14 = 0;
      do {
        iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar9 >> 3)));
        uVar10 = uVar9 + 4;
        *(uint *)(lVar8 + -4 + uVar14 * 8) = (uint)(iVar11 << ((byte)uVar9 & 7)) >> 0x1c;
        *(undefined4 *)(lVar8 + uVar14 * 8) = 0xf;
        uVar9 = uVar10;
        if (uVar6 < uVar10) {
          uVar9 = uVar6;
        }
        uVar14 = uVar14 + 1;
      } while (uVar12 != uVar14);
      uVar5 = uVar5 + 1;
      lVar8 = lVar8 + 200;
    } while (uVar5 != uVar16);
  }
  if (bVar1) {
    return 0;
  }
  lVar8 = param_1 + 0x130;
  uVar5 = 0;
  do {
    if ((int)uVar3 <= (int)uVar9) {
      return 0xbebbb1b7;
    }
    uVar10 = uVar9 + 1;
    uVar14 = (ulong)uVar10;
    lVar17 = uVar5 * 0x1ac + param_1 + 4;
    uVar16 = ((uint)*(byte *)((long)&uStack_408 + (ulong)(uVar9 >> 3)) << ((byte)uVar9 & 7)) >> 7 &
             1;
    *(char *)(lVar17 + 0x110) = (char)uVar16;
    if (uVar16 != 0) {
      if ((int)(uVar3 - 0x1c) <= (int)uVar9) {
        return 0xbebbb1b7;
      }
      iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar10 >> 3)));
      *(uint *)(lVar17 + 0x114) = (uint)(iVar11 << ((byte)uVar10 & 7)) >> 0x14;
      *(undefined4 *)(lVar17 + 0x118) = 0xfff;
      uVar10 = uVar9 + 0xd;
      if (uVar6 < uVar9 + 0xd) {
        uVar10 = uVar6;
      }
      iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar10 >> 3)));
      *(uint *)(lVar17 + 0x11c) = (uint)(iVar11 << ((byte)uVar10 & 7)) >> 0x14;
      *(undefined4 *)(lVar17 + 0x120) = 0xfff;
      uVar9 = uVar10 + 0xc;
      if (uVar6 < uVar10 + 0xc) {
        uVar9 = uVar6;
      }
      iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar9 >> 3)));
      uVar10 = iVar11 << ((byte)uVar9 & 7);
      uVar16 = uVar10 >> 0x1c;
      *(byte *)(lVar17 + 0x124) = (byte)(uVar10 >> 0x1c);
      uVar10 = uVar9 + 4;
      if (uVar6 < uVar9 + 4) {
        uVar10 = uVar6;
      }
      uVar14 = (ulong)uVar10;
      if ((int)(uVar3 - uVar10) < (int)(uVar16 * 10)) {
        return 0xbebbb1b7;
      }
      if (uVar16 != 0) {
        uVar18 = 0;
        do {
          uVar9 = (int)uVar14 + 10;
          iVar11 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (uVar14 >> 3)));
          *(uint *)(lVar8 + -4 + uVar18 * 8) = (uint)(iVar11 << ((byte)uVar14 & 7)) >> 0x16;
          *(undefined4 *)(lVar8 + uVar18 * 8) = 0x3ff;
          if (uVar6 < uVar9) {
            uVar9 = uVar6;
          }
          uVar14 = (ulong)uVar9;
          uVar18 = uVar18 + 1;
        } while (uVar16 != uVar18);
      }
    }
    iVar11 = (int)uVar14;
    if ((int)uVar3 <= iVar11) {
      return 0xbebbb1b7;
    }
    uVar9 = iVar11 + 1;
    uVar10 = ((uint)*(byte *)((long)&uStack_408 + (uVar14 >> 3)) << ((byte)uVar14 & 7)) >> 7 & 1;
    *(char *)(lVar17 + 0x1a0) = (char)uVar10;
    if (uVar10 != 0) {
      if ((int)(uVar3 - 6) <= iVar11) {
        return 0xbebbb1b7;
      }
      iVar15 = swap_bytes(*(undefined4 *)((long)&uStack_408 + (ulong)(uVar9 >> 3)));
      *(uint *)(lVar17 + 0x1a4) = (uint)(iVar15 << ((byte)uVar9 & 7)) >> 0x1a;
      *(undefined4 *)(lVar17 + 0x1a8) = 8;
      uVar9 = iVar11 + 7U;
      if (uVar6 < iVar11 + 7U) {
        uVar9 = uVar6;
      }
    }
    uVar5 = uVar5 + 1;
    lVar8 = lVar8 + 0x1ac;
  } while (uVar5 != uVar4);
  return 0;
}

