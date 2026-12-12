/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void hl_decode_mb_complex(long param_1,long param_2)

{
  byte bVar1;
  ushort uVar2;
  long *plVar3;
  char cVar4;
  undefined2 uVar5;
  uint uVar6;
  code *pcVar7;
  byte bVar8;
  ushort uVar9;
  long lVar10;
  undefined8 uVar11;
  byte *pbVar12;
  undefined8 *puVar13;
  uint uVar14;
  ulong uVar15;
  int iVar16;
  long lVar17;
  int iVar18;
  uint uVar19;
  long **pplVar20;
  short sVar21;
  long lVar22;
  ulong uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  ulong uVar31;
  long lVar32;
  long lVar33;
  undefined8 *puVar34;
  undefined2 *puVar35;
  long lVar36;
  undefined8 *puVar37;
  ushort uVar38;
  long *plVar39;
  long lVar40;
  bool bVar41;
  bool bVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  long lVar45;
  undefined8 uVar46;
  long lVar47;
  undefined8 uVar48;
  long lVar49;
  long lVar50;
  long *plStack_d0;
  code *pcStack_c0;
  long lStack_b8;
  ulong uStack_a8;
  code *pcStack_80;
  long lStack_70;
  long *plStack_68;
  long *plStack_60;
  int iStack_54;
  ulong uStack_50;
  long lStack_48;
  long lStack_40;
  long lStack_38;
  
  iVar30 = *(int *)(param_2 + 0x5268);
  uVar15 = (ulong)*(int *)(param_2 + 0x5264);
  if (*(int *)(param_2 + 0x78) == 0) {
    bVar41 = *(int *)(*(long *)(param_1 + 0x8520) + 0x10) != 0;
  }
  else {
    bVar41 = false;
  }
  uVar28 = *(uint *)(param_1 + 0x7598);
  plVar3 = *(long **)(param_1 + 0x6f58);
  iVar18 = *(uint *)(param_2 + 0x5260) << (*(byte *)(param_1 + 0x7588) & 0x1f);
  uVar31 = 0x10L >> ((ulong)uVar28 & 0x3f);
  lVar10 = *(long *)(param_2 + 0x5240);
  iStack_54 = *(int *)(*(long *)(param_1 + 0x8520) + 0xc);
  lVar22 = uVar31 * uVar15 * *(long *)(param_2 + 0x5248);
  puVar34 = (undefined8 *)((lVar10 * uVar15 + (long)iVar18) * 0x10 + *plVar3);
  lVar17 = (long)(iVar18 << 3);
  uVar19 = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)iVar30 * 4);
  plVar39 = (long *)(plVar3[1] + lVar17 + lVar22);
  plStack_d0 = (long *)(lVar17 + plVar3[2] + lVar22);
  (**(code **)(param_1 + 0x18))
            ((long)(0x40 << (*(byte *)(param_1 + 0x7588) & 0x1f)) +
             (ulong)((*(uint *)(param_2 + 0x5260) & 3) << 2) * lVar10 + (long)puVar34,lVar10,4);
  (**(code **)(param_1 + 0x18))
            ((long)(0x40 << (*(byte *)(param_1 + 0x7588) & 0x1f)) +
             (ulong)(*(uint *)(param_2 + 0x5260) & 7) * *(long *)(param_2 + 0x5248) + (long)plVar39,
             (long)plStack_d0 - (long)plVar39,2);
  *(undefined1 *)(*(long *)(param_1 + 0x7968) + (long)iVar30) = *(undefined1 *)(param_2 + 0x58b8);
  uVar6 = *(uint *)(param_2 + 0x5288);
  uVar23 = *(ulong *)(param_2 + 0x5240);
  iVar30 = (int)uVar31;
  if (uVar6 == 0) {
    *(ulong *)(param_2 + 0x5250) = uVar23;
    lStack_b8 = param_1 + 0x77b8;
    lStack_38 = *(long *)(param_2 + 0x5248);
    *(long *)(param_2 + 0x5258) = lStack_38;
    uStack_a8 = uVar23;
  }
  else {
    uStack_a8 = uVar23 * 2;
    *(ulong *)(param_2 + 0x5250) = uStack_a8;
    lStack_38 = *(long *)(param_2 + 0x5248) * 2;
    *(long *)(param_2 + 0x5258) = lStack_38;
    if ((uVar15 & 1) != 0) {
      puVar34 = (undefined8 *)((long)puVar34 + uVar23 * -0xf);
      lVar10 = *(long *)(param_2 + 0x5248) * (long)(1 - iVar30);
      plStack_d0 = (long *)((long)plStack_d0 + lVar10);
      plVar39 = (long *)((long)plVar39 + lVar10);
    }
    lStack_b8 = param_1 + 0x7878;
    if ((*(int *)(param_1 + 0x7958) != 0) &&
       (uVar14 = *(uint *)(param_2 + 0x58b8), (ulong)uVar14 != 0)) {
      pbVar12 = (byte *)(param_2 + 0x71cc);
      lVar10 = 0;
      do {
        if ((uVar19 >> ((uint)lVar10 & 0x1f) & 0x3000) != 0) {
          if ((uVar19 & 8) == 0) {
            if (-1 < (char)*pbVar12) {
              uVar26 = *(uint *)(param_2 + 0x5264) & 1 ^ *pbVar12 + 0x10;
              sVar21 = (short)(uVar26 << 8) + (short)uVar26;
              *(short *)pbVar12 = sVar21;
              *(short *)(pbVar12 + 8) = sVar21;
            }
            if (-1 < (char)pbVar12[2]) {
              uVar26 = *(uint *)(param_2 + 0x5264) & 1 ^ pbVar12[2] + 0x10;
              sVar21 = (short)(uVar26 << 8) + (short)uVar26;
              *(short *)(pbVar12 + 2) = sVar21;
              *(short *)(pbVar12 + 10) = sVar21;
            }
            if (-1 < (char)pbVar12[0x10]) {
              uVar26 = *(uint *)(param_2 + 0x5264) & 1 ^ pbVar12[0x10] + 0x10;
              sVar21 = (short)(uVar26 << 8) + (short)uVar26;
              *(short *)(pbVar12 + 0x10) = sVar21;
              *(short *)(pbVar12 + 0x18) = sVar21;
            }
            if (-1 < (char)pbVar12[0x12]) {
              uVar26 = *(uint *)(param_2 + 0x5264) & 1 ^ pbVar12[0x12] + 0x10;
              sVar21 = (short)(uVar26 << 8) + (short)uVar26;
              *(short *)(pbVar12 + 0x12) = sVar21;
              *(short *)(pbVar12 + 0x1a) = sVar21;
            }
          }
          else {
            iVar18 = (*(uint *)(param_2 + 0x5264) & 1 ^ (int)(char)*pbVar12 + 0x10U) * 0x1010101;
            *(int *)pbVar12 = iVar18;
            *(int *)(pbVar12 + 8) = iVar18;
            *(int *)(pbVar12 + 0x10) = iVar18;
            *(int *)(pbVar12 + 0x18) = iVar18;
          }
        }
        lVar10 = lVar10 + 2;
        pbVar12 = pbVar12 + 0x28;
      } while ((ulong)uVar14 * 2 != lVar10);
    }
  }
  iVar18 = (int)lStack_38;
  if ((uVar19 & 4) != 0) {
    iVar16 = *(int *)(*(long *)(param_1 + 0x8520) + 0x7d4);
    cVar4 = (char)iVar16;
    if (*(int *)(param_1 + 0x7588) != 0) {
      iVar27 = *(int *)(*(long *)(param_1 + 0x8520) + 0xc);
      lVar10 = *(long *)(param_2 + 0x6fd0);
      lVar17 = 0x10;
      uVar6 = (uint)*(ushort *)((long)&ff_h264_mb_sizes + (long)iVar27 * 2) * iVar16;
      uVar19 = uVar6 + 8;
      if (0x7ffffdfe < uVar6) {
        uVar19 = 8;
      }
      if (lVar10 == 0) {
        uVar19 = 8;
      }
      puVar35 = (undefined2 *)((long)puVar34 + 0x1e);
      uVar15 = 0;
      bVar8 = -cVar4;
      do {
        uVar14 = (int)uVar15 + iVar16;
        iVar29 = swap_bytes(*(undefined4 *)(lVar10 + (uVar15 >> 3)));
        uVar6 = uVar19;
        if (uVar14 <= uVar19) {
          uVar6 = uVar14;
        }
        puVar35[-0xf] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar8 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar6 >> 3)));
        uVar14 = uVar19;
        if (uVar6 + iVar16 <= uVar19) {
          uVar14 = uVar6 + iVar16;
        }
        puVar35[-0xe] = (short)((uint)(iVar29 << ((byte)uVar6 & 7)) >> (bVar8 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar14 >> 3)));
        uVar6 = uVar19;
        if (uVar14 + iVar16 <= uVar19) {
          uVar6 = uVar14 + iVar16;
        }
        puVar35[-0xd] = (short)((uint)(iVar29 << ((byte)uVar14 & 7)) >> (bVar8 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar6 >> 3)));
        uVar14 = uVar19;
        if (uVar6 + iVar16 <= uVar19) {
          uVar14 = uVar6 + iVar16;
        }
        puVar35[-0xc] = (short)((uint)(iVar29 << ((byte)uVar6 & 7)) >> (bVar8 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar14 >> 3)));
        uVar6 = uVar19;
        if (uVar14 + iVar16 <= uVar19) {
          uVar6 = uVar14 + iVar16;
        }
        puVar35[-0xb] = (short)((uint)(iVar29 << ((byte)uVar14 & 7)) >> (bVar8 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar6 >> 3)));
        uVar14 = uVar19;
        if (uVar6 + iVar16 <= uVar19) {
          uVar14 = uVar6 + iVar16;
        }
        puVar35[-10] = (short)((uint)(iVar29 << ((byte)uVar6 & 7)) >> (bVar8 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar14 >> 3)));
        uVar6 = uVar19;
        if (uVar14 + iVar16 <= uVar19) {
          uVar6 = uVar14 + iVar16;
        }
        puVar35[-9] = (short)((uint)(iVar29 << ((byte)uVar14 & 7)) >> (bVar8 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar6 >> 3)));
        uVar14 = uVar19;
        if (uVar6 + iVar16 <= uVar19) {
          uVar14 = uVar6 + iVar16;
        }
        puVar35[-8] = (short)((uint)(iVar29 << ((byte)uVar6 & 7)) >> (bVar8 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar14 >> 3)));
        uVar6 = uVar19;
        if (uVar14 + iVar16 <= uVar19) {
          uVar6 = uVar14 + iVar16;
        }
        puVar35[-7] = (short)((uint)(iVar29 << ((byte)uVar14 & 7)) >> (bVar8 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar6 >> 3)));
        uVar14 = uVar19;
        if (uVar6 + iVar16 <= uVar19) {
          uVar14 = uVar6 + iVar16;
        }
        puVar35[-6] = (short)((uint)(iVar29 << ((byte)uVar6 & 7)) >> (bVar8 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar14 >> 3)));
        uVar6 = uVar19;
        if (uVar14 + iVar16 <= uVar19) {
          uVar6 = uVar14 + iVar16;
        }
        puVar35[-5] = (short)((uint)(iVar29 << ((byte)uVar14 & 7)) >> (bVar8 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar6 >> 3)));
        uVar14 = uVar19;
        if (uVar6 + iVar16 <= uVar19) {
          uVar14 = uVar6 + iVar16;
        }
        puVar35[-4] = (short)((uint)(iVar29 << ((byte)uVar6 & 7)) >> (bVar8 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar14 >> 3)));
        uVar6 = uVar19;
        if (uVar14 + iVar16 <= uVar19) {
          uVar6 = uVar14 + iVar16;
        }
        puVar35[-3] = (short)((uint)(iVar29 << ((byte)uVar14 & 7)) >> (bVar8 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar6 >> 3)));
        uVar14 = uVar19;
        if (uVar6 + iVar16 <= uVar19) {
          uVar14 = uVar6 + iVar16;
        }
        puVar35[-2] = (short)((uint)(iVar29 << ((byte)uVar6 & 7)) >> (bVar8 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar14 >> 3)));
        uVar6 = uVar19;
        if (uVar14 + iVar16 <= uVar19) {
          uVar6 = uVar14 + iVar16;
        }
        puVar35[-1] = (short)((uint)(iVar29 << ((byte)uVar14 & 7)) >> (bVar8 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar6 >> 3)));
        uVar14 = uVar19;
        if (uVar6 + iVar16 <= uVar19) {
          uVar14 = uVar6 + iVar16;
        }
        uVar15 = (ulong)uVar14;
        *puVar35 = (short)((uint)(iVar29 << ((byte)uVar6 & 7)) >> (bVar8 & 0x1f));
        puVar35 = (undefined2 *)((long)puVar35 + (long)(int)uStack_a8);
        lVar17 = lVar17 + -1;
      } while (lVar17 != 0);
      if (iVar27 != 0) {
        if (4 < uVar28) {
          return;
        }
        uVar23 = (ulong)(iVar30 + (uint)(iVar30 == 0));
        puVar35 = (undefined2 *)((long)plVar39 + 0xe);
        do {
          uVar6 = (int)uVar15 + iVar16;
          iVar27 = swap_bytes(*(undefined4 *)(lVar10 + (uVar15 >> 3)));
          uVar28 = uVar19;
          if (uVar6 <= uVar19) {
            uVar28 = uVar6;
          }
          puVar35[-7] = (short)((uint)(iVar27 << ((byte)uVar15 & 7)) >> (bVar8 & 0x1f));
          iVar27 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar28 >> 3)));
          uVar6 = uVar19;
          if (uVar28 + iVar16 <= uVar19) {
            uVar6 = uVar28 + iVar16;
          }
          puVar35[-6] = (short)((uint)(iVar27 << ((byte)uVar28 & 7)) >> (bVar8 & 0x1f));
          iVar27 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar6 >> 3)));
          uVar28 = uVar19;
          if (uVar6 + iVar16 <= uVar19) {
            uVar28 = uVar6 + iVar16;
          }
          puVar35[-5] = (short)((uint)(iVar27 << ((byte)uVar6 & 7)) >> (bVar8 & 0x1f));
          iVar27 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar28 >> 3)));
          uVar6 = uVar19;
          if (uVar28 + iVar16 <= uVar19) {
            uVar6 = uVar28 + iVar16;
          }
          puVar35[-4] = (short)((uint)(iVar27 << ((byte)uVar28 & 7)) >> (bVar8 & 0x1f));
          iVar27 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar6 >> 3)));
          uVar28 = uVar19;
          if (uVar6 + iVar16 <= uVar19) {
            uVar28 = uVar6 + iVar16;
          }
          puVar35[-3] = (short)((uint)(iVar27 << ((byte)uVar6 & 7)) >> (bVar8 & 0x1f));
          iVar27 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar28 >> 3)));
          uVar6 = uVar19;
          if (uVar28 + iVar16 <= uVar19) {
            uVar6 = uVar28 + iVar16;
          }
          puVar35[-2] = (short)((uint)(iVar27 << ((byte)uVar28 & 7)) >> (bVar8 & 0x1f));
          iVar27 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar6 >> 3)));
          uVar28 = uVar19;
          if (uVar6 + iVar16 <= uVar19) {
            uVar28 = uVar6 + iVar16;
          }
          puVar35[-1] = (short)((uint)(iVar27 << ((byte)uVar6 & 7)) >> (bVar8 & 0x1f));
          iVar27 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar28 >> 3)));
          uVar6 = uVar19;
          if (uVar28 + iVar16 <= uVar19) {
            uVar6 = uVar28 + iVar16;
          }
          uVar15 = (ulong)uVar6;
          *puVar35 = (short)((uint)(iVar27 << ((byte)uVar28 & 7)) >> (bVar8 & 0x1f));
          puVar35 = (undefined2 *)((long)puVar35 + (long)iVar18);
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
        uVar23 = (ulong)(iVar30 + (uint)(iVar30 == 0));
        puVar35 = (undefined2 *)((long)plStack_d0 + 0xe);
        do {
          uVar6 = (int)uVar15 + iVar16;
          iVar30 = swap_bytes(*(undefined4 *)(lVar10 + (uVar15 >> 3)));
          uVar28 = uVar19;
          if (uVar6 <= uVar19) {
            uVar28 = uVar6;
          }
          puVar35[-7] = (short)((uint)(iVar30 << ((byte)uVar15 & 7)) >> (bVar8 & 0x1f));
          iVar30 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar28 >> 3)));
          uVar6 = uVar19;
          if (uVar28 + iVar16 <= uVar19) {
            uVar6 = uVar28 + iVar16;
          }
          puVar35[-6] = (short)((uint)(iVar30 << ((byte)uVar28 & 7)) >> (bVar8 & 0x1f));
          iVar30 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar6 >> 3)));
          uVar28 = uVar19;
          if (uVar6 + iVar16 <= uVar19) {
            uVar28 = uVar6 + iVar16;
          }
          puVar35[-5] = (short)((uint)(iVar30 << ((byte)uVar6 & 7)) >> (bVar8 & 0x1f));
          iVar30 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar28 >> 3)));
          uVar6 = uVar19;
          if (uVar28 + iVar16 <= uVar19) {
            uVar6 = uVar28 + iVar16;
          }
          puVar35[-4] = (short)((uint)(iVar30 << ((byte)uVar28 & 7)) >> (bVar8 & 0x1f));
          iVar30 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar6 >> 3)));
          uVar28 = uVar19;
          if (uVar6 + iVar16 <= uVar19) {
            uVar28 = uVar6 + iVar16;
          }
          puVar35[-3] = (short)((uint)(iVar30 << ((byte)uVar6 & 7)) >> (bVar8 & 0x1f));
          iVar30 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar28 >> 3)));
          uVar6 = uVar19;
          if (uVar28 + iVar16 <= uVar19) {
            uVar6 = uVar28 + iVar16;
          }
          puVar35[-2] = (short)((uint)(iVar30 << ((byte)uVar28 & 7)) >> (bVar8 & 0x1f));
          iVar30 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar6 >> 3)));
          uVar28 = uVar19;
          if (uVar6 + iVar16 <= uVar19) {
            uVar28 = uVar6 + iVar16;
          }
          puVar35[-1] = (short)((uint)(iVar30 << ((byte)uVar6 & 7)) >> (bVar8 & 0x1f));
          iVar30 = swap_bytes(*(undefined4 *)(lVar10 + (ulong)(uVar28 >> 3)));
          uVar6 = uVar19;
          if (uVar28 + iVar16 <= uVar19) {
            uVar6 = uVar28 + iVar16;
          }
          uVar15 = (ulong)uVar6;
          *puVar35 = (short)((uint)(iVar30 << ((byte)uVar28 & 7)) >> (bVar8 & 0x1f));
          puVar35 = (undefined2 *)((long)puVar35 + (long)iVar18);
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
        return;
      }
      if (4 < uVar28) {
        return;
      }
      lVar10 = 0xe;
      uVar15 = (ulong)(iVar30 + (uint)(iVar30 == 0));
      do {
        uVar5 = (undefined2)(1 << ((byte)(cVar4 - 1) & 0x1f));
        *(undefined2 *)((long)plStack_d0 + lVar10 + -0xe) = uVar5;
        *(undefined2 *)((long)plVar39 + lVar10 + -0xe) = uVar5;
        *(undefined2 *)((long)plStack_d0 + lVar10 + -0xc) = uVar5;
        *(undefined2 *)((long)plVar39 + lVar10 + -0xc) = uVar5;
        *(undefined2 *)((long)plStack_d0 + lVar10 + -10) = uVar5;
        *(undefined2 *)((long)plVar39 + lVar10 + -10) = uVar5;
        *(undefined2 *)((long)plStack_d0 + lVar10 + -8) = uVar5;
        *(undefined2 *)((long)plVar39 + lVar10 + -8) = uVar5;
        *(undefined2 *)((long)plStack_d0 + lVar10 + -6) = uVar5;
        *(undefined2 *)((long)plVar39 + lVar10 + -6) = uVar5;
        *(undefined2 *)((long)plStack_d0 + lVar10 + -4) = uVar5;
        *(undefined2 *)((long)plVar39 + lVar10 + -4) = uVar5;
        *(undefined2 *)((long)plStack_d0 + lVar10 + -2) = uVar5;
        *(undefined2 *)((long)plVar39 + lVar10 + -2) = uVar5;
        *(undefined2 *)((long)plStack_d0 + lVar10) = uVar5;
        *(undefined2 *)((long)plVar39 + lVar10) = uVar5;
        lVar10 = lVar10 + iVar18;
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
      return;
    }
    uVar48 = (*(undefined8 **)(param_2 + 0x6fd0))[1];
    lVar10 = (long)(int)uStack_a8;
    lVar17 = uStack_a8 << 0x20;
    *puVar34 = **(undefined8 **)(param_2 + 0x6fd0);
    puVar34[1] = uVar48;
    uVar48 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0x18);
    *(undefined8 *)((long)puVar34 + lVar10) = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0x10);
    ((undefined8 *)((long)puVar34 + lVar10))[1] = uVar48;
    uVar48 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0x28);
    puVar13 = (undefined8 *)((long)puVar34 + (lVar17 >> 0x1f));
    *puVar13 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0x20);
    puVar13[1] = uVar48;
    uVar48 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0x38);
    puVar13 = (undefined8 *)((long)puVar34 + lVar10 * 3);
    *puVar13 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0x30);
    puVar13[1] = uVar48;
    uVar48 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0x48);
    puVar13 = (undefined8 *)((long)puVar34 + (lVar17 >> 0x1e));
    *puVar13 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0x40);
    puVar13[1] = uVar48;
    uVar48 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0x58);
    puVar13 = (undefined8 *)((long)puVar34 + lVar10 * 5);
    *puVar13 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0x50);
    puVar13[1] = uVar48;
    uVar48 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0x68);
    puVar13 = (undefined8 *)((long)puVar34 + lVar10 * 7);
    puVar37 = (undefined8 *)((long)puVar34 + lVar10 * 6);
    *puVar37 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0x60);
    puVar37[1] = uVar48;
    uVar48 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0x78);
    *puVar13 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0x70);
    puVar13[1] = uVar48;
    uVar48 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0x88);
    puVar13 = (undefined8 *)((long)puVar34 + (lVar17 >> 0x1d));
    *puVar13 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0x80);
    puVar13[1] = uVar48;
    uVar48 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0x98);
    puVar13 = (undefined8 *)((long)puVar34 + lVar10 * 9);
    *puVar13 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0x90);
    puVar13[1] = uVar48;
    uVar48 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0xa8);
    puVar13 = (undefined8 *)((long)puVar34 + lVar10 * 10);
    *puVar13 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0xa0);
    puVar13[1] = uVar48;
    uVar48 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0xb8);
    puVar13 = (undefined8 *)((long)puVar34 + lVar10 * 0xb);
    *puVar13 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0xb0);
    puVar13[1] = uVar48;
    uVar48 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 200);
    puVar13 = (undefined8 *)((long)puVar34 + lVar10 * 0xc);
    *puVar13 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0xc0);
    puVar13[1] = uVar48;
    uVar48 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0xd8);
    puVar13 = (undefined8 *)((long)puVar34 + lVar10 * 0xd);
    *puVar13 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0xd0);
    puVar13[1] = uVar48;
    uVar48 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0xe8);
    puVar13 = (undefined8 *)((long)puVar34 + lVar10 * 0xe);
    *puVar13 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0xe0);
    puVar13[1] = uVar48;
    uVar48 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0xf8);
    puVar34 = (undefined8 *)((long)puVar34 + lVar10 * 0xf);
    *puVar34 = *(undefined8 *)(*(long *)(param_2 + 0x6fd0) + 0xf0);
    puVar34[1] = uVar48;
    if (*(int *)(*(long *)(param_1 + 0x8520) + 0xc) == 0) {
      lVar10 = (long)iVar18;
      lVar36 = (ulong)(1 << ((byte)(cVar4 - 1) & 0x1f) & 0xff) * 0x101010101010101;
      lVar22 = (lStack_38 << 0x20) >> 0x1e;
      lVar17 = (lStack_38 << 0x20) >> 0x1f;
      *plVar39 = lVar36;
      *plStack_d0 = lVar36;
      *(long *)((long)plVar39 + lVar10) = lVar36;
      *(long *)((long)plStack_d0 + lVar10) = lVar36;
      *(long *)((long)plVar39 + lVar17) = lVar36;
      *(long *)((long)plStack_d0 + lVar17) = lVar36;
      *(long *)((long)plVar39 + lVar10 * 3) = lVar36;
      *(long *)((long)plStack_d0 + lVar10 * 3) = lVar36;
      *(long *)((long)plVar39 + lVar22) = lVar36;
      *(long *)((long)plStack_d0 + lVar22) = lVar36;
      *(long *)((long)plVar39 + lVar10 * 5) = lVar36;
      *(long *)((long)plStack_d0 + lVar10 * 5) = lVar36;
      *(long *)((long)plVar39 + lVar10 * 6) = lVar36;
      *(long *)((long)plStack_d0 + lVar10 * 6) = lVar36;
      *(long *)((long)plVar39 + lVar10 * 7) = lVar36;
      *(long *)((long)plStack_d0 + lVar10 * 7) = lVar36;
      return;
    }
    if (4 < uVar28) {
      return;
    }
    lVar10 = *(long *)(param_2 + 0x6fd0);
    lVar17 = 0;
    uVar15 = 0;
    do {
      *(undefined8 *)((long)plVar39 + lVar17) = *(undefined8 *)(lVar10 + 0x100 + uVar15 * 8);
      lVar22 = uVar15 * 8;
      uVar15 = uVar15 + 1;
      *(undefined8 *)((long)plStack_d0 + lVar17) =
           *(undefined8 *)(lVar10 + 0x100 + (uVar31 & 0xffffffff) * 8 + lVar22);
      lVar17 = lVar17 + iVar18;
    } while (iVar30 + (uint)(iVar30 == 0) != uVar15);
    return;
  }
  if ((uVar19 & 3) == 0) {
    lVar36 = param_1 + 0x2f0;
    lVar22 = param_1 + 0x170;
    lVar10 = param_1 + 0x20;
    lVar17 = param_1 + 0x40;
    uVar28 = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)*(int *)(param_2 + 0x5268) * 4);
    if (iStack_54 == 2) {
      if (((uVar28 & 0x3000) != 0) && (-1 < (long)*(char *)(param_2 + 0x71cc))) {
        lVar32 = (long)*(char *)(param_2 + 0x71cc) * 0x38;
        bVar8 = *(byte *)(param_1 + 0x7588);
        iVar18 = (int)*(short *)(param_2 + 0x70b0) >> 2;
        iVar30 = *(int *)(param_2 + 0x5264) * 0x10 + ((int)*(short *)(param_2 + 0x70b2) >> 2);
        iVar16 = *(uint *)(param_2 + 0x5260) * 0x10;
        (**(code **)(param_1 + 0x18))
                  ((long)(int)((iVar16 + 0x48 + iVar18 << (bVar8 & 0x1f)) +
                              (iVar30 + (*(uint *)(param_2 + 0x5260) & 3) * 4) * (int)uStack_a8) +
                   *(long *)(param_2 + 0x58c0 + lVar32),uVar23,4);
        lVar40 = *(long *)(param_2 + 0x58c8 + lVar32);
        (**(code **)(param_1 + 0x18))
                  ((int)(((*(uint *)(param_2 + 0x5260) & 7) + (iVar30 >> 1)) *
                         *(int *)(param_2 + 0x5248) +
                        ((iVar16 + 8 + iVar18 >> 1) + 0x40 << (bVar8 & 0x1f))) + lVar40,
                   *(long *)(param_2 + 0x58d0 + lVar32) - lVar40,2);
      }
      if ((uVar28 & 8) == 0) {
        if ((uVar28 & 0x10) == 0) {
          if ((uVar28 & 0x20) == 0) {
            lStack_48 = param_1 + 0x370;
            lVar10 = param_1 + 0x28;
            lStack_40 = param_1 + 0x1f0;
            lVar33 = 0x72d8;
            lVar32 = -0x10;
            lStack_70 = param_1 + 0x48;
            lVar36 = param_1 + 0x270;
            lVar40 = param_1 + 0x3f0;
            lVar17 = param_1 + 0x30;
            lVar22 = param_1 + 0x50;
            do {
              uVar2 = *(ushort *)(param_2 + lVar33);
              uVar15 = lVar32 + 0x10;
              uVar14 = (int)lVar33 - 0x72d8;
              uVar26 = (uint)uVar15 & 4;
              uVar23 = (ulong)uVar26;
              uVar6 = uVar14 & 4;
              lVar49 = lVar10;
              if ((uVar2 & 8) == 0) {
                iVar30 = (int)lVar32;
                lVar45 = lVar36;
                lVar47 = lVar40;
                if ((uVar2 & 0x10) == 0) {
                  lVar49 = lVar17;
                  lVar50 = lVar22;
                  if ((uVar2 & 0x20) == 0) {
                    uVar38 = uVar2 & 0x4000;
                    uVar9 = uVar2 & 0x1000;
                    mc_part_422_complex(param_1,param_2,uVar15,1,4,0,puVar34,plVar39,plStack_d0,
                                        uVar23,uVar6,lVar36,*(undefined8 *)(param_1 + 0x140),lVar40,
                                        *(undefined8 *)(param_1 + 0x160),lVar17,lVar22,uVar9,uVar38)
                    ;
                    uStack_50 = (ulong)(uVar26 | 2);
                    mc_part_422_complex(param_1,param_2,iVar30 + 0x11,1,4,0,puVar34,plVar39,
                                        plStack_d0,uStack_50,uVar6,lVar36,
                                        *(undefined8 *)(param_1 + 0x140),lVar40,
                                        *(undefined8 *)(param_1 + 0x160),lVar17,lVar22,uVar9,uVar38)
                    ;
                    uVar6 = uVar6 | 2;
                    mc_part_422_complex(param_1,param_2,iVar30 + 0x12,1,4,0,puVar34,plVar39,
                                        plStack_d0,uVar23,uVar6,lVar36,
                                        *(undefined8 *)(param_1 + 0x140),lVar40,
                                        *(undefined8 *)(param_1 + 0x160),lVar17,lVar22,uVar9,uVar38)
                    ;
                    uVar15 = (ulong)(iVar30 + 0x13);
                    uVar11 = 1;
                    uVar24 = 4;
                    iVar30 = 0;
                    uVar48 = *(undefined8 *)(param_1 + 0x160);
                    uVar46 = *(undefined8 *)(param_1 + 0x140);
                    uVar23 = uStack_50;
                  }
                  else {
                    mc_part_422_complex(param_1,param_2,uVar15,0,8,*(int *)(param_2 + 0x5250) << 2,
                                        puVar34,plVar39,plStack_d0,uVar23,uVar6,lVar36,
                                        *(undefined8 *)(param_1 + 0x140),lVar40,
                                        *(undefined8 *)(param_1 + 0x160),lVar17,lVar22,
                                        uVar2 & 0x1000,uVar2 & 0x4000);
                    uVar15 = (ulong)(iVar30 + 0x11);
                    iVar30 = *(int *)(param_2 + 0x5250) << 2;
                    uVar23 = (ulong)(uVar26 | 2);
                    uVar11 = 0;
                    uVar24 = 8;
                    uVar48 = *(undefined8 *)(param_1 + 0x160);
                    uVar46 = *(undefined8 *)(param_1 + 0x140);
                  }
                }
                else {
                  mc_part_422_complex(param_1,param_2,uVar15,0,4,
                                      4 << (*(byte *)(param_1 + 0x7588) & 0x1f),puVar34,plVar39,
                                      plStack_d0,uVar23,uVar6,lVar36,
                                      *(undefined8 *)(param_1 + 0x138),lVar40,
                                      *(undefined8 *)(param_1 + 0x158),lVar10,lStack_70,
                                      uVar2 & 0x1000,uVar2 & 0x4000);
                  uVar15 = (ulong)(iVar30 + 0x12);
                  uVar6 = uVar14 | 2;
                  iVar30 = 4 << (*(byte *)(param_1 + 0x7588) & 0x1f);
                  uVar11 = 0;
                  uVar24 = 4;
                  uVar48 = *(undefined8 *)(param_1 + 0x158);
                  uVar46 = *(undefined8 *)(param_1 + 0x138);
                  lVar50 = lStack_70;
                }
              }
              else {
                uVar11 = 1;
                uVar24 = 8;
                iVar30 = 0;
                uVar48 = *(undefined8 *)(param_1 + 0x158);
                uVar46 = *(undefined8 *)(param_1 + 0x138);
                lVar45 = lStack_40;
                lVar47 = lStack_48;
                lVar50 = lStack_70;
              }
              mc_part_422_complex(param_1,param_2,uVar15,uVar11,uVar24,iVar30,puVar34,plVar39,
                                  plStack_d0,uVar23,uVar6,lVar45,uVar46,lVar47,uVar48,lVar49,lVar50,
                                  uVar2 & 0x1000,uVar2 & 0x4000);
              lVar33 = lVar33 + 2;
              lVar32 = lVar32 + 4;
            } while (lVar32 != 0);
            goto code_r0x001e4937;
          }
          lVar10 = param_1 + 0x28;
          lVar17 = param_1 + 0x48;
          lVar22 = param_1 + 0x1f0;
          lVar36 = param_1 + 0x370;
          mc_part_422_complex(param_1,param_2,0,0,0x10,*(int *)(param_2 + 0x5250) << 3,puVar34,
                              plVar39,plStack_d0,0,0,lVar22,*(undefined8 *)(param_1 + 0x138),lVar36,
                              *(undefined8 *)(param_1 + 0x158),lVar10,lVar17,uVar28 & 0x1000,
                              uVar28 & 0x4000);
          uVar14 = uVar28 & 0x8000;
          uVar6 = uVar28 & 0x2000;
          iVar30 = *(int *)(param_2 + 0x5250) << 3;
          uVar24 = 4;
          uVar11 = 0;
          uVar25 = 0x10;
          uVar48 = *(undefined8 *)(param_1 + 0x158);
          uVar46 = *(undefined8 *)(param_1 + 0x138);
          uVar44 = 0;
          uVar43 = 4;
        }
        else {
          lVar22 = param_1 + 0x1f0;
          lVar36 = param_1 + 0x370;
          mc_part_422_complex(param_1,param_2,0,0,8,8 << (*(byte *)(param_1 + 0x7588) & 0x1f),
                              puVar34,plVar39,plStack_d0,0,0,lVar22,*(undefined8 *)(param_1 + 0x130)
                              ,lVar36,*(undefined8 *)(param_1 + 0x150),lVar10,lVar17,uVar28 & 0x1000
                              ,uVar28 & 0x4000);
          uVar14 = uVar28 & 0x8000;
          iVar30 = 8 << (*(byte *)(param_1 + 0x7588) & 0x1f);
          uVar6 = uVar28 & 0x2000;
          uVar24 = 8;
          uVar11 = 0;
          uVar25 = 8;
          uVar48 = *(undefined8 *)(param_1 + 0x150);
          uVar46 = *(undefined8 *)(param_1 + 0x130);
          uVar44 = 4;
          uVar43 = 0;
        }
      }
      else {
        uVar6 = uVar28 & 0x1000;
        uVar14 = uVar28 & 0x4000;
        uVar24 = 0;
        uVar11 = 1;
        uVar25 = 0x10;
        iVar30 = 0;
        uVar48 = *(undefined8 *)(param_1 + 0x150);
        uVar46 = *(undefined8 *)(param_1 + 0x130);
        uVar44 = 0;
        uVar43 = 0;
      }
      mc_part_422_complex(param_1,param_2,uVar24,uVar11,uVar25,iVar30,puVar34,plVar39,plStack_d0,
                          uVar43,uVar44,lVar22,uVar46,lVar36,uVar48,lVar10,lVar17,uVar6,uVar14);
    }
    else {
      if (((uVar28 & 0x3000) != 0) && (-1 < (long)*(char *)(param_2 + 0x71cc))) {
        lVar32 = (long)*(char *)(param_2 + 0x71cc) * 0x38;
        bVar8 = *(byte *)(param_1 + 0x7588);
        iVar18 = (int)*(short *)(param_2 + 0x70b0) >> 2;
        iVar30 = *(int *)(param_2 + 0x5264) * 0x10 + ((int)*(short *)(param_2 + 0x70b2) >> 2);
        iVar16 = *(uint *)(param_2 + 0x5260) * 0x10;
        (**(code **)(param_1 + 0x18))
                  ((long)(int)((iVar16 + 0x48 + iVar18 << (bVar8 & 0x1f)) +
                              (iVar30 + (*(uint *)(param_2 + 0x5260) & 3) * 4) * (int)uStack_a8) +
                   *(long *)(param_2 + 0x58c0 + lVar32),uVar23,4);
        lVar40 = *(long *)(param_2 + 0x58c8 + lVar32);
        (**(code **)(param_1 + 0x18))
                  ((int)(((*(uint *)(param_2 + 0x5260) & 7) + (iVar30 >> 1)) *
                         *(int *)(param_2 + 0x5248) +
                        ((iVar16 + 8 + iVar18 >> 1) + 0x40 << (bVar8 & 0x1f))) + lVar40,
                   *(long *)(param_2 + 0x58d0 + lVar32) - lVar40,2);
      }
      if ((uVar28 & 8) == 0) {
        if ((uVar28 & 0x10) == 0) {
          if ((uVar28 & 0x20) == 0) {
            lStack_48 = param_1 + 0x370;
            lVar10 = param_1 + 0x28;
            lStack_40 = param_1 + 0x1f0;
            lVar33 = 0x72d8;
            lVar32 = -0x10;
            lStack_70 = param_1 + 0x48;
            lVar36 = param_1 + 0x270;
            lVar40 = param_1 + 0x3f0;
            lVar17 = param_1 + 0x30;
            lVar22 = param_1 + 0x50;
            do {
              uVar2 = *(ushort *)(param_2 + lVar33);
              uVar15 = lVar32 + 0x10;
              uVar14 = (int)lVar33 - 0x72d8;
              uVar26 = (uint)uVar15 & 4;
              uVar23 = (ulong)uVar26;
              uVar6 = uVar14 & 4;
              lVar49 = lVar10;
              if ((uVar2 & 8) == 0) {
                iVar30 = (int)lVar32;
                lVar45 = lVar36;
                lVar47 = lVar40;
                if ((uVar2 & 0x10) == 0) {
                  lVar49 = lVar17;
                  lVar50 = lVar22;
                  if ((uVar2 & 0x20) == 0) {
                    uVar38 = uVar2 & 0x4000;
                    uVar9 = uVar2 & 0x1000;
                    mc_part_420_complex(param_1,param_2,uVar15,1,4,0,puVar34,plVar39,plStack_d0,
                                        uVar23,uVar6,lVar36,*(undefined8 *)(param_1 + 0x140),lVar40,
                                        *(undefined8 *)(param_1 + 0x160),lVar17,lVar22,uVar9,uVar38)
                    ;
                    uStack_50 = (ulong)(uVar26 | 2);
                    mc_part_420_complex(param_1,param_2,iVar30 + 0x11,1,4,0,puVar34,plVar39,
                                        plStack_d0,uStack_50,uVar6,lVar36,
                                        *(undefined8 *)(param_1 + 0x140),lVar40,
                                        *(undefined8 *)(param_1 + 0x160),lVar17,lVar22,uVar9,uVar38)
                    ;
                    uVar6 = uVar6 | 2;
                    mc_part_420_complex(param_1,param_2,iVar30 + 0x12,1,4,0,puVar34,plVar39,
                                        plStack_d0,uVar23,uVar6,lVar36,
                                        *(undefined8 *)(param_1 + 0x140),lVar40,
                                        *(undefined8 *)(param_1 + 0x160),lVar17,lVar22,uVar9,uVar38)
                    ;
                    uVar15 = (ulong)(iVar30 + 0x13);
                    uVar11 = 1;
                    uVar24 = 4;
                    iVar30 = 0;
                    uVar48 = *(undefined8 *)(param_1 + 0x160);
                    uVar46 = *(undefined8 *)(param_1 + 0x140);
                    uVar23 = uStack_50;
                  }
                  else {
                    mc_part_420_complex(param_1,param_2,uVar15,0,8,*(int *)(param_2 + 0x5250) << 2,
                                        puVar34,plVar39,plStack_d0,uVar23,uVar6,lVar36,
                                        *(undefined8 *)(param_1 + 0x140),lVar40,
                                        *(undefined8 *)(param_1 + 0x160),lVar17,lVar22,
                                        uVar2 & 0x1000,uVar2 & 0x4000);
                    uVar15 = (ulong)(iVar30 + 0x11);
                    iVar30 = *(int *)(param_2 + 0x5250) << 2;
                    uVar23 = (ulong)(uVar26 | 2);
                    uVar11 = 0;
                    uVar24 = 8;
                    uVar48 = *(undefined8 *)(param_1 + 0x160);
                    uVar46 = *(undefined8 *)(param_1 + 0x140);
                  }
                }
                else {
                  mc_part_420_complex(param_1,param_2,uVar15,0,4,
                                      4 << (*(byte *)(param_1 + 0x7588) & 0x1f),puVar34,plVar39,
                                      plStack_d0,uVar23,uVar6,lVar36,
                                      *(undefined8 *)(param_1 + 0x138),lVar40,
                                      *(undefined8 *)(param_1 + 0x158),lVar10,lStack_70,
                                      uVar2 & 0x1000,uVar2 & 0x4000);
                  uVar15 = (ulong)(iVar30 + 0x12);
                  uVar6 = uVar14 | 2;
                  iVar30 = 4 << (*(byte *)(param_1 + 0x7588) & 0x1f);
                  uVar11 = 0;
                  uVar24 = 4;
                  uVar48 = *(undefined8 *)(param_1 + 0x158);
                  uVar46 = *(undefined8 *)(param_1 + 0x138);
                  lVar50 = lStack_70;
                }
              }
              else {
                uVar11 = 1;
                uVar24 = 8;
                iVar30 = 0;
                uVar48 = *(undefined8 *)(param_1 + 0x158);
                uVar46 = *(undefined8 *)(param_1 + 0x138);
                lVar45 = lStack_40;
                lVar47 = lStack_48;
                lVar50 = lStack_70;
              }
              mc_part_420_complex(param_1,param_2,uVar15,uVar11,uVar24,iVar30,puVar34,plVar39,
                                  plStack_d0,uVar23,uVar6,lVar45,uVar46,lVar47,uVar48,lVar49,lVar50,
                                  uVar2 & 0x1000,uVar2 & 0x4000);
              lVar33 = lVar33 + 2;
              lVar32 = lVar32 + 4;
            } while (lVar32 != 0);
            goto code_r0x001e4937;
          }
          lVar10 = param_1 + 0x28;
          lVar17 = param_1 + 0x48;
          lVar22 = param_1 + 0x1f0;
          lVar36 = param_1 + 0x370;
          mc_part_420_complex(param_1,param_2,0,0,0x10,*(int *)(param_2 + 0x5250) << 3,puVar34,
                              plVar39,plStack_d0,0,0,lVar22,*(undefined8 *)(param_1 + 0x138),lVar36,
                              *(undefined8 *)(param_1 + 0x158),lVar10,lVar17,uVar28 & 0x1000,
                              uVar28 & 0x4000);
          uVar14 = uVar28 & 0x8000;
          uVar6 = uVar28 & 0x2000;
          iVar30 = *(int *)(param_2 + 0x5250) << 3;
          uVar24 = 4;
          uVar11 = 0;
          uVar25 = 0x10;
          uVar48 = *(undefined8 *)(param_1 + 0x158);
          uVar46 = *(undefined8 *)(param_1 + 0x138);
          uVar44 = 0;
          uVar43 = 4;
        }
        else {
          lVar22 = param_1 + 0x1f0;
          lVar36 = param_1 + 0x370;
          mc_part_420_complex(param_1,param_2,0,0,8,8 << (*(byte *)(param_1 + 0x7588) & 0x1f),
                              puVar34,plVar39,plStack_d0,0,0,lVar22,*(undefined8 *)(param_1 + 0x130)
                              ,lVar36,*(undefined8 *)(param_1 + 0x150),lVar10,lVar17,uVar28 & 0x1000
                              ,uVar28 & 0x4000);
          uVar14 = uVar28 & 0x8000;
          iVar30 = 8 << (*(byte *)(param_1 + 0x7588) & 0x1f);
          uVar6 = uVar28 & 0x2000;
          uVar24 = 8;
          uVar11 = 0;
          uVar25 = 8;
          uVar48 = *(undefined8 *)(param_1 + 0x150);
          uVar46 = *(undefined8 *)(param_1 + 0x130);
          uVar44 = 4;
          uVar43 = 0;
        }
      }
      else {
        uVar6 = uVar28 & 0x1000;
        uVar14 = uVar28 & 0x4000;
        uVar24 = 0;
        uVar11 = 1;
        uVar25 = 0x10;
        iVar30 = 0;
        uVar48 = *(undefined8 *)(param_1 + 0x150);
        uVar46 = *(undefined8 *)(param_1 + 0x130);
        uVar44 = 0;
        uVar43 = 0;
      }
      mc_part_420_complex(param_1,param_2,uVar24,uVar11,uVar25,iVar30,puVar34,plVar39,plStack_d0,
                          uVar43,uVar44,lVar22,uVar46,lVar36,uVar48,lVar10,lVar17,uVar6,uVar14);
    }
code_r0x001e4937:
    if (((uVar28 & 0xc000) != 0) && (-1 < (long)*(char *)(param_2 + 0x71f4))) {
      lVar17 = (long)*(char *)(param_2 + 0x71f4) * 0x38;
      bVar8 = *(byte *)(param_1 + 0x7588);
      iVar18 = (int)*(short *)(param_2 + 0x7150) >> 2;
      iVar16 = *(int *)(param_2 + 0x5264) * 0x10 + ((int)*(short *)(param_2 + 0x7152) >> 2);
      iVar30 = *(uint *)(param_2 + 0x5260) * 0x10;
      (**(code **)(param_1 + 0x18))
                ((long)(int)((iVar30 + 0x48 + iVar18 << (bVar8 & 0x1f)) +
                            (iVar16 + (*(uint *)(param_2 + 0x5260) & 3) * 4) *
                            *(int *)(param_2 + 0x5250)) + *(long *)(param_2 + 0x6340 + lVar17),
                 *(undefined8 *)(param_2 + 0x5240),4);
      lVar10 = *(long *)(param_2 + 0x6348 + lVar17);
      (**(code **)(param_1 + 0x18))
                ((int)(((*(uint *)(param_2 + 0x5260) & 7) + (iVar16 >> 1)) *
                       *(int *)(param_2 + 0x5248) +
                      ((iVar30 + 8 + iVar18 >> 1) + 0x40 << (bVar8 & 0x1f))) + lVar10,
                 *(long *)(param_2 + 0x6350 + lVar17) - lVar10,2);
    }
  }
  else {
    if (*(int *)(param_2 + 0x8c) != 0) {
      uVar28 = *(uint *)(param_1 + 0x7588);
      lVar10 = (long)(int)uVar28;
      uVar15 = 1;
      if (*(int *)(param_1 + 0x7958) != 0) {
        if ((*(byte *)(param_2 + 0x5264) & 1) == 0) {
          uVar15 = (ulong)(*(int *)(param_2 + 0x528c) == 0);
        }
        else if (*(int *)(param_2 + 0x528c) == 0) goto code_r0x001e3c61;
      }
      if (*(int *)(param_2 + 0x8c) == 2) {
        iVar30 = *(int *)(param_2 + 0x5260);
        bVar42 = *(uint *)(param_2 + 0x68) ==
                 (uint)*(ushort *)
                        (*(long *)(param_1 + 0x7950) +
                        (long)(~(*(int *)(param_1 + 0x7bf4) << (uVar6 & 0x1f)) +
                              *(int *)(param_2 + 0x5268)) * 2);
        if (*(int *)(param_2 + 0x5210) != 0) {
code_r0x001e3653:
          puVar13 = (undefined8 *)((long)iVar30 * 0x60 + *(long *)(param_2 + 0x6fe8 + uVar15 * 8));
          iVar30 = (int)uStack_a8 + 1 + uVar28;
          lVar17 = (long)(int)(iVar18 + 1 + uVar28);
          if (bVar42) {
            if (uVar28 == 0) {
              uVar48 = puVar13[-0xb];
              puVar13[-0xb] = *(undefined8 *)((long)puVar34 + (-7 - (long)iVar30));
              *(undefined8 *)((long)puVar34 + (-7 - (long)iVar30)) = uVar48;
code_r0x001e3bc2:
              uVar48 = *puVar13;
              *puVar13 = *(undefined8 *)((long)puVar34 + (1 - (long)iVar30));
              *(undefined8 *)((long)puVar34 + (1 - (long)iVar30)) = uVar48;
              uVar48 = puVar13[1];
              puVar13[1] = *(undefined8 *)((long)puVar34 + (9 - (long)iVar30));
              *(undefined8 *)((long)puVar34 + (9 - (long)iVar30)) = uVar48;
              lVar10 = (long)*(int *)(param_2 + 0x5260) + 1;
              if ((int)lVar10 < *(int *)(param_1 + 0x7bf0)) {
                lVar22 = *(long *)(param_2 + 0x6fe8 + uVar15 * 8);
                lVar10 = lVar10 * 0x60;
                uVar48 = *(undefined8 *)(lVar22 + lVar10);
                *(undefined8 *)(lVar22 + lVar10) =
                     *(undefined8 *)((long)puVar34 + (0x11 - (long)iVar30));
                *(undefined8 *)((long)puVar34 + (0x11 - (long)iVar30)) = uVar48;
              }
              if (bVar42) {
                uVar48 = puVar13[-10];
                puVar13[-10] = *(undefined8 *)((long)plVar39 + (-7 - lVar17));
                *(undefined8 *)((long)plVar39 + (-7 - lVar17)) = uVar48;
                uVar48 = puVar13[-9];
                puVar13[-9] = *(undefined8 *)((long)plStack_d0 + (-7 - lVar17));
                *(undefined8 *)((long)plStack_d0 + (-7 - lVar17)) = uVar48;
              }
              uVar48 = puVar13[2];
              puVar13[2] = *(undefined8 *)((long)plVar39 + (1 - lVar17));
              *(undefined8 *)((long)plVar39 + (1 - lVar17)) = uVar48;
              uVar48 = puVar13[3];
              puVar13[3] = *(undefined8 *)((long)plStack_d0 + (1 - lVar17));
              *(undefined8 *)((long)plStack_d0 + (1 - lVar17)) = uVar48;
              goto code_r0x001e3c61;
            }
            lVar22 = (long)(8 << (uVar28 & 0x1f));
            puVar37 = (undefined8 *)((long)puVar34 + (-(long)(7 << (uVar28 & 0x1f)) - (long)iVar30))
            ;
            uVar48 = *(undefined8 *)((long)puVar13 + lVar22 + -0x60);
            *(undefined8 *)((long)puVar13 + lVar22 + -0x60) = *puVar37;
            *puVar37 = uVar48;
            uVar48 = *(undefined8 *)((long)puVar13 + lVar22 + -0x58);
            *(undefined8 *)((long)puVar13 + lVar22 + -0x58) = puVar37[1];
            puVar37[1] = uVar48;
          }
          else {
            if (uVar28 == 0) goto code_r0x001e3bc2;
            lVar22 = (long)(8 << (uVar28 & 0x1f));
          }
          uVar48 = *puVar13;
          lVar36 = (long)(1 << (uVar28 & 0x1f));
          *puVar13 = *(undefined8 *)((long)puVar34 + (lVar36 - iVar30));
          *(undefined8 *)((long)puVar34 + (lVar36 - iVar30)) = uVar48;
          uVar48 = puVar13[1];
          puVar13[1] = *(undefined8 *)((long)puVar34 + lVar36 + (8 - (long)iVar30));
          *(undefined8 *)((long)puVar34 + lVar36 + (8 - (long)iVar30)) = uVar48;
          uVar48 = *(undefined8 *)((long)puVar13 + lVar22);
          lVar36 = (long)(9 << (uVar28 & 0x1f));
          *(undefined8 *)((long)puVar13 + lVar22) =
               *(undefined8 *)((long)puVar34 + (lVar36 - iVar30));
          *(undefined8 *)((long)puVar34 + (lVar36 - iVar30)) = uVar48;
          uVar48 = *(undefined8 *)((long)puVar13 + lVar22 + 8);
          *(undefined8 *)((long)puVar13 + lVar22 + 8) =
               *(undefined8 *)((long)puVar34 + lVar36 + (8 - (long)iVar30));
          *(undefined8 *)((long)puVar34 + lVar36 + (8 - (long)iVar30)) = uVar48;
          lVar22 = (long)*(int *)(param_2 + 0x5260) + 1;
          if ((int)lVar22 < *(int *)(param_1 + 0x7bf0)) {
            lVar36 = *(long *)(param_2 + 0x6fe8 + uVar15 * 8);
            lVar22 = lVar22 * 0x60;
            lVar40 = (long)(0x11 << (uVar28 & 0x1f));
            uVar48 = *(undefined8 *)(lVar36 + lVar22);
            *(undefined8 *)(lVar36 + lVar22) = *(undefined8 *)((long)puVar34 + (lVar40 - iVar30));
            *(undefined8 *)((long)puVar34 + (lVar40 - iVar30)) = uVar48;
            lVar22 = *(long *)(param_2 + 0x6fe8 + uVar15 * 8);
            lVar36 = (long)*(int *)(param_2 + 0x5260) * 0x60;
            uVar48 = *(undefined8 *)(lVar22 + 0x68 + lVar36);
            *(undefined8 *)(lVar22 + 0x68 + lVar36) =
                 *(undefined8 *)((long)puVar34 + lVar40 + (8 - (long)iVar30));
            *(undefined8 *)((long)puVar34 + lVar40 + (8 - (long)iVar30)) = uVar48;
          }
          if (bVar42) {
            lVar36 = (long)(7 << (uVar28 & 0x1f));
            lVar22 = (long)(0x10 << (uVar28 & 0x1f));
            puVar37 = (undefined8 *)((long)plVar39 + (-lVar36 - lVar17));
            uVar48 = *(undefined8 *)((long)puVar13 + lVar22 + -0x60);
            *(undefined8 *)((long)puVar13 + lVar22 + -0x60) = *puVar37;
            *puVar37 = uVar48;
            uVar48 = *(undefined8 *)((long)puVar13 + lVar22 + -0x58);
            *(undefined8 *)((long)puVar13 + lVar22 + -0x58) = puVar37[1];
            puVar37[1] = uVar48;
            puVar37 = (undefined8 *)((long)plStack_d0 + (-lVar36 - lVar17));
            lVar22 = (long)(0x18 << (uVar28 & 0x1f));
            uVar48 = *(undefined8 *)((long)puVar13 + lVar22 + -0x60);
            *(undefined8 *)((long)puVar13 + lVar22 + -0x60) = *puVar37;
            *puVar37 = uVar48;
            uVar48 = *(undefined8 *)((long)puVar13 + lVar22 + -0x58);
            *(undefined8 *)((long)puVar13 + lVar22 + -0x58) = puVar37[1];
            puVar37[1] = uVar48;
          }
          lVar22 = (long)(0x10 << (uVar28 & 0x1f));
          uVar48 = *(undefined8 *)((long)puVar13 + lVar22);
          *(undefined8 *)((long)puVar13 + lVar22) =
               *(undefined8 *)((long)plVar39 + lVar10 + (1 - lVar17));
          *(undefined8 *)((long)plVar39 + lVar10 + (1 - lVar17)) = uVar48;
          uVar48 = *(undefined8 *)((long)puVar13 + lVar22 + 8);
          *(undefined8 *)((long)puVar13 + lVar22 + 8) =
               *(undefined8 *)((long)plVar39 + lVar10 + (9 - lVar17));
          *(undefined8 *)((long)plVar39 + lVar10 + (9 - lVar17)) = uVar48;
          lVar22 = (long)(0x18 << (uVar28 & 0x1f));
          uVar48 = *(undefined8 *)((long)puVar13 + lVar22);
          *(undefined8 *)((long)puVar13 + lVar22) =
               *(undefined8 *)((long)plStack_d0 + lVar10 + (1 - lVar17));
          *(undefined8 *)((long)plStack_d0 + lVar10 + (1 - lVar17)) = uVar48;
          uVar48 = *(undefined8 *)((long)puVar13 + lVar22 + 8);
          *(undefined8 *)((long)puVar13 + lVar22 + 8) =
               *(undefined8 *)((long)plStack_d0 + lVar10 + (9 - lVar17));
          *(undefined8 *)((long)plStack_d0 + lVar10 + (9 - lVar17)) = uVar48;
        }
      }
      else {
        iVar30 = *(int *)(param_2 + 0x5260);
        bVar42 = 0 < iVar30;
        if ((int)(uint)(uVar6 != 0) < *(int *)(param_2 + 0x5264)) goto code_r0x001e3653;
      }
    }
code_r0x001e3c61:
    (**(code **)(param_1 + 0x76b0 + (long)*(int *)(param_2 + 0x51c0) * 8))(plVar39,(long)iVar18);
    (**(code **)(param_1 + 0x76b0 + (long)*(int *)(param_2 + 0x51c0) * 8))(plStack_d0,(long)iVar18);
    uVar28 = *(uint *)(param_1 + 0x7588);
    if ((uVar19 & 1) == 0) {
      iVar30 = *(int *)(param_2 + 0x78);
      (**(code **)(param_1 + 0x7708 + (long)*(int *)(param_2 + 0x51c4) * 8))
                (puVar34,(long)(int)uStack_a8);
      if (*(char *)(param_2 + 0x7008) != '\0') {
        if (bVar41) {
          if (uVar28 == 0) {
            *(undefined2 *)(param_2 + 0x72e0) = *(undefined2 *)(param_2 + 0x7ee0);
            *(undefined2 *)(param_2 + 0x7300) = *(undefined2 *)(param_2 + 0x7ee2);
            *(undefined2 *)(param_2 + 0x7360) = *(undefined2 *)(param_2 + 0x7ee4);
            *(undefined2 *)(param_2 + 0x7380) = *(undefined2 *)(param_2 + 0x7ee6);
            *(undefined2 *)(param_2 + 0x7320) = *(undefined2 *)(param_2 + 0x7ee8);
            *(undefined2 *)(param_2 + 0x7340) = *(undefined2 *)(param_2 + 0x7eea);
            *(undefined2 *)(param_2 + 0x73a0) = *(undefined2 *)(param_2 + 0x7eec);
            *(undefined2 *)(param_2 + 0x73c0) = *(undefined2 *)(param_2 + 0x7eee);
            *(undefined2 *)(param_2 + 0x73e0) = *(undefined2 *)(param_2 + 0x7ef0);
            *(undefined2 *)(param_2 + 0x7400) = *(undefined2 *)(param_2 + 0x7ef2);
            *(undefined2 *)(param_2 + 0x7460) = *(undefined2 *)(param_2 + 0x7ef4);
            *(undefined2 *)(param_2 + 0x7480) = *(undefined2 *)(param_2 + 0x7ef6);
            *(undefined2 *)(param_2 + 0x7420) = *(undefined2 *)(param_2 + 0x7ef8);
            *(undefined2 *)(param_2 + 0x7440) = *(undefined2 *)(param_2 + 0x7efa);
            *(undefined2 *)(param_2 + 0x74a0) = *(undefined2 *)(param_2 + 0x7efc);
            *(undefined2 *)(param_2 + 0x74c0) = *(undefined2 *)(param_2 + 0x7efe);
          }
          else {
            *(undefined4 *)(param_2 + 0x72e0) = *(undefined4 *)(param_2 + 0x7ee0);
            *(undefined4 *)(param_2 + 0x7320) = *(undefined4 *)(param_2 + 0x7ee4);
            *(undefined4 *)(param_2 + 0x73e0) = *(undefined4 *)(param_2 + 0x7ee8);
            *(undefined4 *)(param_2 + 0x7420) = *(undefined4 *)(param_2 + 0x7eec);
            *(undefined4 *)(param_2 + 0x7360) = *(undefined4 *)(param_2 + 0x7ef0);
            *(undefined4 *)(param_2 + 0x73a0) = *(undefined4 *)(param_2 + 0x7ef4);
            *(undefined4 *)(param_2 + 0x7460) = *(undefined4 *)(param_2 + 0x7ef8);
            *(undefined4 *)(param_2 + 0x74a0) = *(undefined4 *)(param_2 + 0x7efc);
            *(undefined4 *)(param_2 + 0x74e0) = *(undefined4 *)(param_2 + 0x7f00);
            *(undefined4 *)(param_2 + 0x7520) = *(undefined4 *)(param_2 + 0x7f04);
            *(undefined4 *)(param_2 + 0x75e0) = *(undefined4 *)(param_2 + 0x7f08);
            *(undefined4 *)(param_2 + 0x7620) = *(undefined4 *)(param_2 + 0x7f0c);
            *(undefined4 *)(param_2 + 0x7560) = *(undefined4 *)(param_2 + 0x7f10);
            *(undefined4 *)(param_2 + 0x75a0) = *(undefined4 *)(param_2 + 0x7f14);
            *(undefined4 *)(param_2 + 0x7660) = *(undefined4 *)(param_2 + 0x7f18);
            *(undefined4 *)(param_2 + 0x76a0) = *(undefined4 *)(param_2 + 0x7f1c);
          }
        }
        else {
          (**(code **)(param_1 + 0x108))
                    (param_2 + 0x72e0,param_2 + 0x7ee0,
                     *(undefined4 *)
                      (*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + (long)iVar30 * 0x40));
        }
      }
    }
    else if ((uVar19 & 0x1000000) == 0) {
      if (bVar41) {
        pcStack_c0 = *(code **)(param_1 + 0x120);
        pcStack_80 = pcStack_c0;
      }
      else {
        pcStack_c0 = *(code **)(param_1 + 200);
        pcStack_80 = *(code **)(param_1 + 0xd8);
      }
      lVar36 = 0;
      lVar17 = 0;
      lVar22 = (long)(int)uStack_a8;
      lStack_70 = -lVar22;
      lVar10 = param_2 + 0x72e0;
      do {
        bVar8 = scan8[lVar17];
        lVar40 = (long)*(int *)(lStack_b8 + lVar17 * 4) + (long)puVar34;
        bVar1 = *(byte *)(param_2 + 0x51c8 + (ulong)bVar8);
        if (((bVar41) && (*(int *)(*(long *)(param_1 + 0x8520) + 4) == 0xf4)) &&
           ((char)bVar1 < '\x02')) {
          (**(code **)(param_1 + 0x7750 + (long)(char)bVar1 * 8))
                    (lVar40,lVar10 + (long)((int)lVar36 << (uVar28 & 0x1f)) * 2,lVar22);
        }
        else {
          if ((bVar1 & 0xfb) == 3) {
            if ((short)(*(int *)(param_2 + 0x5234) << ((uint)lVar17 & 0x1f)) < 0) {
              pplVar20 = (long **)(lVar40 + (4 << (uVar28 & 0x1f)) + lStack_70);
            }
            else if (uVar28 == 0) {
              pplVar20 = &plStack_68;
              plStack_68 = (long *)CONCAT44(plStack_68._4_4_,
                                            (uint)*(byte *)(lVar40 + (3 - (int)uStack_a8)) *
                                            0x1010101);
            }
            else {
              pplVar20 = &plStack_68;
              plStack_68 = (long *)((ulong)*(ushort *)
                                            (lVar40 + 6 +
                                            (long)-((int)(((uint)(uStack_a8 >> 0x1f) & 1) +
                                                         (int)uStack_a8) >> 1) * 2) *
                                   0x1000100010001);
            }
          }
          else {
            pplVar20 = (long **)0x0;
          }
          (**(code **)(param_1 + 0x75d8 + (long)(char)bVar1 * 8))(lVar40,pplVar20,lVar22);
          cVar4 = *(char *)(param_2 + 0x7008 + (ulong)bVar8);
          if (cVar4 != '\0') {
            pcVar7 = pcStack_c0;
            if (cVar4 == '\x01') {
              if (uVar28 == 0) {
                uVar6 = (uint)*(ushort *)(lVar10 + lVar36 * 2);
              }
              else {
                uVar6 = *(uint *)(lVar10 + lVar36 * 4);
              }
              pcVar7 = pcStack_80;
              if (uVar6 == 0) {
                pcVar7 = pcStack_c0;
              }
            }
            (*pcVar7)(lVar40,lVar10 + (long)((int)lVar36 << (uVar28 & 0x1f)) * 2,lVar22);
          }
        }
        lVar17 = lVar17 + 1;
        lVar36 = lVar36 + 0x10;
      } while (lVar17 != 0x10);
    }
    else {
      if (bVar41) {
        pcStack_c0 = *(code **)(param_1 + 0x118);
        pcStack_80 = pcStack_c0;
      }
      else {
        pcStack_c0 = *(code **)(param_1 + 0xd0);
        pcStack_80 = *(code **)(param_1 + 0xe0);
      }
      lVar22 = (long)(int)uStack_a8;
      lVar10 = param_2 + 0x72e0;
      uVar15 = 0;
      lVar17 = 0;
      do {
        lVar40 = (long)*(int *)(lStack_b8 + uVar15 * 4) + (long)puVar34;
        cVar4 = *(char *)(param_2 + 0x51c8 + (ulong)(byte)scan8[uVar15]);
        lVar36 = (long)cVar4;
        iVar30 = (int)lVar17;
        uVar6 = (uint)uVar15;
        if (((bVar41) && (*(int *)(*(long *)(param_1 + 0x8520) + 4) == 0xf4)) && (cVar4 < '\x02')) {
          lVar32 = lVar10 + (long)(iVar30 << (uVar28 & 0x1f)) * 2;
          if (*(uint *)(param_1 + 0x75ac) < 0x97) {
            (**(code **)(param_1 + 0x7760 + lVar36 * 8))(lVar40,lVar32,lVar22);
          }
          else {
            (**(code **)(param_1 + 0x7770 + lVar36 * 8))
                      (lVar40,lVar32,*(int *)(param_2 + 0x522c) << (uVar6 & 0x1f) & 0x8000,
                       *(int *)(param_2 + 0x5234) << (uVar6 & 0x1f) & 0x4000,lVar22);
          }
        }
        else {
          cVar4 = *(char *)(param_2 + 0x7008 + (ulong)(byte)scan8[uVar15]);
          (**(code **)(param_1 + 0x7650 + lVar36 * 8))
                    (lVar40,*(int *)(param_2 + 0x522c) << (uVar6 & 0x1f) & 0x8000,
                     *(int *)(param_2 + 0x5234) << (uVar6 & 0x1f) & 0x4000,lVar22);
          if (cVar4 != '\0') {
            if (cVar4 == '\x01') {
              if (uVar28 == 0) {
                if (*(short *)(lVar10 + lVar17 * 2) != 0) goto code_r0x001e4202;
              }
              else if (*(int *)(lVar10 + lVar17 * 4) != 0) {
code_r0x001e4202:
                (*pcStack_80)(lVar40,lVar10 + (long)(iVar30 << (uVar28 & 0x1f)) * 2,lVar22);
                goto code_r0x001e40ce;
              }
            }
            (*pcStack_c0)(lVar40,lVar10 + (long)(iVar30 << (uVar28 & 0x1f)) * 2,lVar22);
          }
        }
code_r0x001e40ce:
        lVar17 = lVar17 + 0x40;
        bVar42 = uVar15 < 0xc;
        uVar15 = uVar15 + 4;
      } while (bVar42);
    }
    if (*(int *)(param_2 + 0x8c) != 0) {
      uVar28 = *(uint *)(param_1 + 0x7588);
      lVar10 = (long)(int)uVar28;
      uVar15 = 1;
      if (*(int *)(param_1 + 0x7958) != 0) {
        if ((*(byte *)(param_2 + 0x5264) & 1) == 0) {
          uVar15 = (ulong)(*(int *)(param_2 + 0x528c) == 0);
        }
        else if (*(int *)(param_2 + 0x528c) == 0) goto code_r0x001e4a3e;
      }
      if (*(int *)(param_2 + 0x8c) == 2) {
        iVar30 = *(int *)(param_2 + 0x5260);
        bVar42 = *(uint *)(param_2 + 0x68) ==
                 (uint)*(ushort *)
                        (*(long *)(param_1 + 0x7950) +
                        (long)(~(*(int *)(param_1 + 0x7bf4) << (*(byte *)(param_2 + 0x5288) & 0x1f))
                              + *(int *)(param_2 + 0x5268)) * 2);
        if (*(int *)(param_2 + 0x5210) != 0) {
code_r0x001e43ed:
          puVar13 = (undefined8 *)((long)iVar30 * 0x60 + *(long *)(param_2 + 0x6fe8 + uVar15 * 8));
          iVar30 = (int)uStack_a8 + 1 + uVar28;
          lVar17 = (long)(int)((int)lStack_38 + 1 + uVar28);
          if (bVar42) {
            if (uVar28 == 0) {
              uVar48 = puVar13[-0xb];
              puVar13[-0xb] = *(undefined8 *)((long)puVar34 + (-7 - (long)iVar30));
              *(undefined8 *)((long)puVar34 + (-7 - (long)iVar30)) = uVar48;
code_r0x001e467b:
              *(undefined8 *)((long)puVar34 + (1 - (long)iVar30)) = *puVar13;
              uVar48 = puVar13[1];
              puVar13[1] = *(undefined8 *)((long)puVar34 + (9 - (long)iVar30));
              *(undefined8 *)((long)puVar34 + (9 - (long)iVar30)) = uVar48;
              lVar10 = (long)*(int *)(param_2 + 0x5260) + 1;
              if ((int)lVar10 < *(int *)(param_1 + 0x7bf0)) {
                lVar22 = *(long *)(param_2 + 0x6fe8 + uVar15 * 8);
                lVar10 = lVar10 * 0x60;
                uVar48 = *(undefined8 *)(lVar22 + lVar10);
                *(undefined8 *)(lVar22 + lVar10) =
                     *(undefined8 *)((long)puVar34 + (0x11 - (long)iVar30));
                *(undefined8 *)((long)puVar34 + (0x11 - (long)iVar30)) = uVar48;
              }
              if (bVar42) {
                uVar48 = puVar13[-10];
                puVar13[-10] = *(undefined8 *)((long)plVar39 + (-7 - lVar17));
                *(undefined8 *)((long)plVar39 + (-7 - lVar17)) = uVar48;
                uVar48 = puVar13[-9];
                puVar13[-9] = *(undefined8 *)((long)plStack_d0 + (-7 - lVar17));
                *(undefined8 *)((long)plStack_d0 + (-7 - lVar17)) = uVar48;
              }
              uVar48 = puVar13[2];
              puVar13[2] = *(undefined8 *)((long)plVar39 + (1 - lVar17));
              *(undefined8 *)((long)plVar39 + (1 - lVar17)) = uVar48;
              uVar48 = puVar13[3];
              puVar13[3] = *(undefined8 *)((long)plStack_d0 + (1 - lVar17));
              *(undefined8 *)((long)plStack_d0 + (1 - lVar17)) = uVar48;
              goto code_r0x001e4a3e;
            }
            lVar36 = (long)(7 << (uVar28 & 0x1f));
            lVar22 = (long)(8 << (uVar28 & 0x1f));
            puVar37 = (undefined8 *)((long)puVar34 + (-lVar36 - (long)iVar30));
            uVar48 = *(undefined8 *)((long)puVar13 + lVar22 + -0x60);
            *(undefined8 *)((long)puVar13 + lVar22 + -0x60) = *puVar37;
            *puVar37 = uVar48;
            uVar48 = *(undefined8 *)((long)puVar13 + lVar22 + -0x58);
            *(undefined8 *)((long)puVar13 + lVar22 + -0x58) = puVar37[1];
            *(undefined8 *)((long)puVar34 + ((8 - (long)iVar30) - lVar36)) = uVar48;
            uVar48 = puVar13[1];
            puVar37 = (undefined8 *)((long)puVar34 + ((long)(1 << (uVar28 & 0x1f)) - (long)iVar30));
            *puVar37 = *puVar13;
            puVar37[1] = uVar48;
          }
          else {
            if (uVar28 == 0) goto code_r0x001e467b;
            uVar48 = puVar13[1];
            puVar37 = (undefined8 *)((long)puVar34 + ((long)(1 << (uVar28 & 0x1f)) - (long)iVar30));
            *puVar37 = *puVar13;
            puVar37[1] = uVar48;
            lVar22 = (long)(8 << (uVar28 & 0x1f));
          }
          uVar48 = *(undefined8 *)((long)puVar13 + lVar22);
          lVar36 = (long)(9 << (uVar28 & 0x1f));
          *(undefined8 *)((long)puVar13 + lVar22) =
               *(undefined8 *)((long)puVar34 + (lVar36 - iVar30));
          *(undefined8 *)((long)puVar34 + (lVar36 - iVar30)) = uVar48;
          uVar48 = *(undefined8 *)((long)puVar13 + lVar22 + 8);
          *(undefined8 *)((long)puVar13 + lVar22 + 8) =
               *(undefined8 *)((long)puVar34 + lVar36 + (8 - (long)iVar30));
          *(undefined8 *)((long)puVar34 + lVar36 + (8 - (long)iVar30)) = uVar48;
          lVar22 = (long)*(int *)(param_2 + 0x5260) + 1;
          if ((int)lVar22 < *(int *)(param_1 + 0x7bf0)) {
            lVar36 = *(long *)(param_2 + 0x6fe8 + uVar15 * 8);
            lVar22 = lVar22 * 0x60;
            lVar40 = (long)(0x11 << (uVar28 & 0x1f));
            uVar48 = *(undefined8 *)(lVar36 + lVar22);
            *(undefined8 *)(lVar36 + lVar22) = *(undefined8 *)((long)puVar34 + (lVar40 - iVar30));
            *(undefined8 *)((long)puVar34 + (lVar40 - iVar30)) = uVar48;
            lVar22 = *(long *)(param_2 + 0x6fe8 + uVar15 * 8);
            lVar36 = (long)*(int *)(param_2 + 0x5260) * 0x60;
            uVar48 = *(undefined8 *)(lVar22 + 0x68 + lVar36);
            *(undefined8 *)(lVar22 + 0x68 + lVar36) =
                 *(undefined8 *)((long)puVar34 + lVar40 + (8 - (long)iVar30));
            *(undefined8 *)((long)puVar34 + lVar40 + (8 - (long)iVar30)) = uVar48;
          }
          if (bVar42) {
            lVar36 = (long)(7 << (uVar28 & 0x1f));
            lVar22 = (long)(0x10 << (uVar28 & 0x1f));
            puVar37 = (undefined8 *)((long)plVar39 + (-lVar36 - lVar17));
            uVar48 = *(undefined8 *)((long)puVar13 + lVar22 + -0x60);
            *(undefined8 *)((long)puVar13 + lVar22 + -0x60) = *puVar37;
            *puVar37 = uVar48;
            uVar48 = *(undefined8 *)((long)puVar13 + lVar22 + -0x58);
            *(undefined8 *)((long)puVar13 + lVar22 + -0x58) = puVar37[1];
            puVar37[1] = uVar48;
            puVar37 = (undefined8 *)((long)plStack_d0 + (-lVar36 - lVar17));
            lVar22 = (long)(0x18 << (uVar28 & 0x1f));
            uVar48 = *(undefined8 *)((long)puVar13 + lVar22 + -0x60);
            *(undefined8 *)((long)puVar13 + lVar22 + -0x60) = *puVar37;
            *puVar37 = uVar48;
            uVar48 = *(undefined8 *)((long)puVar13 + lVar22 + -0x58);
            *(undefined8 *)((long)puVar13 + lVar22 + -0x58) = puVar37[1];
            puVar37[1] = uVar48;
          }
          lVar22 = (long)(0x10 << (uVar28 & 0x1f));
          uVar48 = *(undefined8 *)((long)puVar13 + lVar22);
          *(undefined8 *)((long)puVar13 + lVar22) =
               *(undefined8 *)((long)plVar39 + lVar10 + (1 - lVar17));
          *(undefined8 *)((long)plVar39 + lVar10 + (1 - lVar17)) = uVar48;
          uVar48 = *(undefined8 *)((long)puVar13 + lVar22 + 8);
          *(undefined8 *)((long)puVar13 + lVar22 + 8) =
               *(undefined8 *)((long)plVar39 + lVar10 + (9 - lVar17));
          *(undefined8 *)((long)plVar39 + lVar10 + (9 - lVar17)) = uVar48;
          lVar22 = (long)(0x18 << (uVar28 & 0x1f));
          uVar48 = *(undefined8 *)((long)puVar13 + lVar22);
          *(undefined8 *)((long)puVar13 + lVar22) =
               *(undefined8 *)((long)plStack_d0 + lVar10 + (1 - lVar17));
          *(undefined8 *)((long)plStack_d0 + lVar10 + (1 - lVar17)) = uVar48;
          uVar48 = *(undefined8 *)((long)puVar13 + lVar22 + 8);
          *(undefined8 *)((long)puVar13 + lVar22 + 8) =
               *(undefined8 *)((long)plStack_d0 + lVar10 + (9 - lVar17));
          *(undefined8 *)((long)plStack_d0 + lVar10 + (9 - lVar17)) = uVar48;
        }
      }
      else {
        iVar30 = *(int *)(param_2 + 0x5260);
        bVar42 = 0 < iVar30;
        if ((int)(uint)(*(int *)(param_2 + 0x5288) != 0) < *(int *)(param_2 + 0x5264))
        goto code_r0x001e43ed;
      }
    }
  }
code_r0x001e4a3e:
  if ((uVar19 & 1) == 0) {
    uVar28 = *(uint *)(param_1 + 0x7588);
    if ((uVar19 & 2) == 0) {
      if ((*(byte *)(param_2 + 0x52a4) & 0xf) != 0) {
        if (bVar41) {
          uVar15 = 0;
          iVar30 = 0;
          lVar10 = (ulong)((uVar19 & 0x1000000) >> 0x18) * 3 + 1;
          pcVar7 = *(code **)(param_1 + 0x118 + (ulong)((uVar19 & 0x1000000) == 0) * 8);
          do {
            if (*(char *)(param_2 + 0x7008 + (ulong)(byte)scan8[uVar15]) != '\0') {
              (*pcVar7)((long)*(int *)(lStack_b8 + uVar15 * 4) + (long)puVar34,
                        param_2 + 0x72e0 + (long)(iVar30 << (uVar28 & 0x1f)) * 2,
                        (long)(int)uStack_a8);
            }
            uVar15 = uVar15 + lVar10;
            iVar30 = iVar30 + (int)lVar10 * 0x10;
          } while (uVar15 < 0x10);
        }
        else if ((uVar19 & 0x1000000) == 0) {
          (**(code **)(param_1 + 0xe8))(puVar34,lStack_b8);
        }
        else {
          (**(code **)(param_1 + 0xf0))
                    (puVar34,lStack_b8,param_2 + 0x72e0,(long)(int)uStack_a8,param_2 + 0x7008);
        }
      }
    }
    else if (bVar41) {
      if ((*(int *)(*(long *)(param_1 + 0x8520) + 4) == 0xf4) &&
         (*(uint *)(param_2 + 0x51c4) - 1 < 2)) {
        (**(code **)(param_1 + 0x7798 + (ulong)*(uint *)(param_2 + 0x51c4) * 8))
                  (puVar34,lStack_b8,param_2 + 0x72e0,(long)(int)uStack_a8);
        iVar30 = (int)lStack_38;
        if ((*(byte *)(param_2 + 0x52a4) & 0x30) == 0) {
          return;
        }
        plStack_68 = plVar39;
        plStack_60 = plStack_d0;
        goto code_r0x001e4ce5;
      }
      lVar10 = param_2 + 0x72e0;
      lVar17 = 0;
      lVar22 = 0;
      do {
        if (*(char *)(param_2 + 0x7008 + (ulong)(byte)scan8[lVar22]) == '\0') {
          if (uVar28 == 0) {
            if (*(short *)(lVar10 + lVar17 * 2) != 0) goto code_r0x001e4bf0;
          }
          else if (*(int *)(lVar10 + lVar17 * 4) != 0) goto code_r0x001e4bf0;
        }
        else {
code_r0x001e4bf0:
          (**(code **)(param_1 + 0x120))
                    ((long)*(int *)(lStack_b8 + lVar22 * 4) + (long)puVar34,
                     lVar10 + (long)((int)lVar17 << (uVar28 & 0x1f)) * 2,(long)(int)uStack_a8);
        }
        lVar22 = lVar22 + 1;
        lVar17 = lVar17 + 0x10;
      } while (lVar17 != 0x100);
    }
    else {
      (**(code **)(param_1 + 0x100))
                (puVar34,lStack_b8,param_2 + 0x72e0,(long)(int)uStack_a8,param_2 + 0x7008);
    }
  }
  iVar30 = (int)lStack_38;
  if ((*(byte *)(param_2 + 0x52a4) & 0x30) == 0) {
    return;
  }
  plStack_68 = plVar39;
  plStack_60 = plStack_d0;
  if (!bVar41) {
    iVar18 = *(int *)(param_2 + 0x7c);
    if (iStack_54 == 2) {
      iVar18 = iVar18 + 3;
      iVar16 = *(int *)(param_2 + 0x80) + 3;
      cVar4 = *(char *)(param_2 + 0x7030);
    }
    else {
      iVar16 = *(int *)(param_2 + 0x80);
      cVar4 = *(char *)(param_2 + 0x7030);
    }
    if (cVar4 != '\0') {
      (**(code **)(param_1 + 0x110))
                (param_2 + 0x72e0 + (long)(0x100 << (*(byte *)(param_1 + 0x7588) & 0x1f)) * 2,
                 *(undefined4 *)
                  (*(long *)((ulong)((uint)((uVar19 & 3) == 0) * 0x18) + 0x2a6f8 +
                            *(long *)(param_1 + 0x8518)) + (long)iVar18 * 0x40));
    }
    if (*(char *)(param_2 + 0x7058) != '\0') {
      (**(code **)(param_1 + 0x110))
                (param_2 + 0x72e0 + (long)(0x200 << (*(byte *)(param_1 + 0x7588) & 0x1f)) * 2,
                 *(undefined4 *)
                  (*(long *)((ulong)((uint)((uVar19 & 3) == 0) * 0x18) + 0x2a700 +
                            *(long *)(param_1 + 0x8518)) + (long)iVar16 * 0x40));
    }
    (**(code **)(param_1 + 0xf8))
              (&plStack_68,lStack_b8,param_2 + 0x72e0,(long)iVar30,param_2 + 0x7008);
    return;
  }
code_r0x001e4ce5:
  plStack_60 = plStack_d0;
  plStack_68 = plVar39;
  if ((((uVar19 & 3) == 0) || (*(int *)(*(long *)(param_1 + 0x8520) + 4) != 0xf4)) ||
     (1 < *(uint *)(param_2 + 0x51c0) - 1)) {
    pcVar7 = *(code **)(param_1 + 0x120);
    lVar10 = param_2 + 0x72e0;
    lVar17 = (long)iVar30;
    lVar40 = 8;
    lVar36 = 0x1b;
    lVar22 = 0;
    bVar41 = false;
    do {
      uVar28 = *(uint *)(param_1 + 0x7588);
      iVar30 = (int)lVar22;
      if (*(char *)(param_2 + 0x7008 + (ulong)*(byte *)((long)&ff_h264_mb_sizes + lVar36 + 5)) ==
          '\0') {
        if (uVar28 == 0) {
          if (*(short *)(param_2 + 0x74e0 + lVar22 * 2) != 0) goto code_r0x001e4e90;
        }
        else if (*(int *)(param_2 + 0x76e0 + lVar22 * 4) != 0) goto code_r0x001e4e90;
      }
      else {
code_r0x001e4e90:
        (*pcVar7)((long)*(int *)(lStack_b8 + -0x2c + lVar36 * 4) +
                  *(long *)((long)&lStack_70 + lVar40),
                  lVar10 + (long)(iVar30 + 0x100 << (uVar28 & 0x1f)) * 2,lVar17);
        uVar28 = *(uint *)(param_1 + 0x7588);
      }
      if (*(char *)(param_2 + 0x7008 + (ulong)*(byte *)((long)&ff_h264_mb_sizes + lVar36 + 6)) ==
          '\0') {
        if (uVar28 == 0) {
          if (*(short *)(param_2 + 0x7500 + lVar22 * 2) != 0) goto code_r0x001e4f00;
        }
        else if (*(int *)(param_2 + 0x7720 + lVar22 * 4) != 0) goto code_r0x001e4f00;
      }
      else {
code_r0x001e4f00:
        (*pcVar7)((long)*(int *)(lStack_b8 + -0x28 + lVar36 * 4) +
                  *(long *)((long)&lStack_70 + lVar40),
                  lVar10 + (long)(iVar30 + 0x110 << (uVar28 & 0x1f)) * 2,lVar17);
        uVar28 = *(uint *)(param_1 + 0x7588);
      }
      if (*(char *)(param_2 + 0x7008 + (ulong)*(byte *)((long)&ff_h264_mb_sizes + lVar36 + 7)) ==
          '\0') {
        if (uVar28 == 0) {
          if (*(short *)(param_2 + 0x7520 + lVar22 * 2) != 0) goto code_r0x001e4f70;
        }
        else if (*(int *)(param_2 + 0x7760 + lVar22 * 4) != 0) goto code_r0x001e4f70;
      }
      else {
code_r0x001e4f70:
        (*pcVar7)((long)*(int *)(lStack_b8 + -0x24 + lVar36 * 4) +
                  *(long *)((long)&lStack_70 + lVar40),
                  lVar10 + (long)(iVar30 + 0x120 << (uVar28 & 0x1f)) * 2,lVar17);
        uVar28 = *(uint *)(param_1 + 0x7588);
      }
      if (*(char *)(param_2 + 0x7008 + (ulong)*(byte *)((long)&_compoundliteral + lVar36)) == '\0')
      {
        if (uVar28 == 0) {
          if (*(short *)(param_2 + 0x7540 + lVar22 * 2) != 0) goto code_r0x001e4fe0;
        }
        else if (*(int *)(param_2 + 0x77a0 + lVar22 * 4) != 0) goto code_r0x001e4fe0;
      }
      else {
code_r0x001e4fe0:
        (*pcVar7)((long)*(int *)(lStack_b8 + -0x20 + lVar36 * 4) +
                  *(long *)((long)&lStack_70 + lVar40),
                  lVar10 + (long)(iVar30 + 0x130 << (uVar28 & 0x1f)) * 2,lVar17);
      }
      if (iStack_54 != 2) goto code_r0x001e4e36;
      uVar28 = *(uint *)(param_1 + 0x7588);
      if (*(char *)(param_2 + 0x7008 + (ulong)*(byte *)((long)&_compoundliteral + lVar36 + 5)) ==
          '\0') {
        if (uVar28 == 0) {
          if (*(short *)(param_2 + 0x7560 + lVar22 * 2) != 0) goto code_r0x001e5060;
        }
        else if (*(int *)(param_2 + 0x77e0 + lVar22 * 4) != 0) goto code_r0x001e5060;
      }
      else {
code_r0x001e5060:
        (*pcVar7)((long)*(int *)(lStack_b8 + -0xc + lVar36 * 4) +
                  *(long *)((long)&lStack_70 + lVar40),
                  lVar10 + (long)(iVar30 + 0x140 << (uVar28 & 0x1f)) * 2,lVar17);
        uVar28 = *(uint *)(param_1 + 0x7588);
      }
      if (*(char *)(param_2 + 0x7008 + (ulong)*(byte *)((long)&_compoundliteral + lVar36 + 6)) ==
          '\0') {
        if (uVar28 == 0) {
          if (*(short *)(param_2 + 0x7580 + lVar22 * 2) != 0) goto code_r0x001e50d0;
        }
        else if (*(int *)(param_2 + 0x7820 + lVar22 * 4) != 0) goto code_r0x001e50d0;
      }
      else {
code_r0x001e50d0:
        (*pcVar7)((long)*(int *)(lStack_b8 + -8 + lVar36 * 4) + *(long *)((long)&lStack_70 + lVar40)
                  ,lVar10 + (long)(iVar30 + 0x150 << (uVar28 & 0x1f)) * 2,lVar17);
        uVar28 = *(uint *)(param_1 + 0x7588);
      }
      if (*(char *)(param_2 + 0x7008 + (ulong)*(byte *)((long)&_compoundliteral + lVar36 + 7)) ==
          '\0') {
        if (uVar28 == 0) {
          if (*(short *)(param_2 + 0x75a0 + lVar22 * 2) != 0) goto code_r0x001e5140;
        }
        else if (*(int *)(param_2 + 0x7860 + lVar22 * 4) != 0) goto code_r0x001e5140;
      }
      else {
code_r0x001e5140:
        (*pcVar7)((long)*(int *)(lStack_b8 + -4 + lVar36 * 4) + *(long *)((long)&lStack_70 + lVar40)
                  ,lVar10 + (long)(iVar30 + 0x160 << (uVar28 & 0x1f)) * 2,lVar17);
        uVar28 = *(uint *)(param_1 + 0x7588);
      }
      if (*(char *)(param_2 + 0x7008 + (ulong)(byte)scan8[lVar36]) == '\0') {
        if (uVar28 == 0) {
          if (*(short *)(param_2 + 0x75c0 + lVar22 * 2) != 0) goto code_r0x001e4e00;
        }
        else if (*(int *)(param_2 + 0x78a0 + lVar22 * 4) != 0) goto code_r0x001e4e00;
      }
      else {
code_r0x001e4e00:
        (*pcVar7)((long)*(int *)(lStack_b8 + lVar36 * 4) + *(long *)((long)&lStack_70 + lVar40),
                  lVar10 + (long)(iVar30 + 0x170 << (uVar28 & 0x1f)) * 2,lVar17);
      }
code_r0x001e4e36:
      lVar22 = lVar22 + 0x100;
      lVar36 = lVar36 + 0x10;
      lVar40 = 0x10;
      bVar42 = !bVar41;
      bVar41 = true;
    } while (bVar42);
  }
  else {
    (**(code **)(param_1 + 0x7780 + (ulong)*(uint *)(param_2 + 0x51c0) * 8))
              (plVar39,lStack_b8 + 0x40,
               param_2 + 0x72e0 + (long)(0x100 << (*(byte *)(param_1 + 0x7588) & 0x1f)) * 2,
               (long)iVar30);
    (**(code **)(param_1 + 0x7780 + (long)*(int *)(param_2 + 0x51c0) * 8))
              (plStack_60,lStack_b8 + 0x80,
               param_2 + 0x72e0 + (long)(0x200 << (*(byte *)(param_1 + 0x7588) & 0x1f)) * 2,
               (long)iVar30);
  }
  return;
}

