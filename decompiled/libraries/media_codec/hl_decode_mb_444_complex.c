/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int * hl_decode_mb_444_complex(long param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  code *pcVar11;
  int *piVar12;
  int *piVar13;
  byte bVar14;
  uint uVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  code *pcVar19;
  uint uVar20;
  byte *pbVar21;
  long lVar22;
  ulong uVar23;
  uint uVar24;
  long *plVar25;
  long lVar26;
  undefined8 *puVar27;
  short sVar28;
  int iVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 *puVar32;
  long lVar33;
  uint uVar34;
  long lVar35;
  uint uVar36;
  undefined8 *puVar37;
  long lVar38;
  long lVar39;
  undefined8 *puVar40;
  int iVar41;
  undefined2 *puVar42;
  bool bVar43;
  bool bVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  long lVar47;
  long lVar48;
  long lVar49;
  int *piStack_100;
  code *pcStack_f8;
  undefined8 *puStack_f0;
  code *pcStack_e0;
  code *pcStack_d0;
  int iStack_9c;
  long lStack_98;
  undefined8 *puStack_90;
  ulong uStack_88;
  ulong uStack_80;
  code *pcStack_78;
  long lStack_70;
  undefined8 *apuStack_68 [4];
  code *pcStack_48;
  long lStack_40;
  long lStack_38;
  
  iVar29 = param_2[0x149a];
  iVar41 = param_2[0x1498];
  uVar23 = (ulong)param_2[0x1499];
  bVar43 = true;
  uVar24 = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)iVar29 * 4);
  if (param_2[0x1e] == 0) {
    bVar43 = *(int *)(*(long *)(param_1 + 0x8520) + 0x10) == 0;
  }
  lVar18 = *(long *)(param_2 + 0x1490);
  puVar32 = (undefined8 *)
            ((lVar18 * uVar23 + (long)(iVar41 << (*(byte *)(param_1 + 0x7588) & 0x1f))) * 0x10 +
            **(long **)(param_1 + 0x6f58));
  apuStack_68[0] = puVar32;
  (**(code **)(param_1 + 0x18))
            ((long)(0x40 << (*(byte *)(param_1 + 0x7588) & 0x1f)) +
             (ulong)(iVar41 * 4 & 0xc) * lVar18 + (long)puVar32,lVar18,4);
  lVar18 = *(long *)(param_2 + 0x1490);
  puVar37 = (undefined8 *)
            ((lVar18 * uVar23 + (long)(iVar41 << (*(byte *)(param_1 + 0x7588) & 0x1f))) * 0x10 +
            *(long *)(*(long *)(param_1 + 0x6f58) + 8));
  apuStack_68[1] = puVar37;
  (**(code **)(param_1 + 0x18))
            ((long)(0x40 << (*(byte *)(param_1 + 0x7588) & 0x1f)) +
             (ulong)((param_2[0x1498] & 3U) << 2) * lVar18 + (long)puVar37,lVar18,4);
  lVar18 = *(long *)(param_2 + 0x1490);
  puStack_f0 = (undefined8 *)
               ((lVar18 * uVar23 + (long)(iVar41 << (*(byte *)(param_1 + 0x7588) & 0x1f))) * 0x10 +
               *(long *)(*(long *)(param_1 + 0x6f58) + 0x10));
  apuStack_68[2] = puStack_f0;
  (**(code **)(param_1 + 0x18))
            ((long)(0x40 << (*(byte *)(param_1 + 0x7588) & 0x1f)) +
             (ulong)((param_2[0x1498] & 3U) << 2) * lVar18 + (long)puStack_f0,lVar18,4);
  *(char *)(*(long *)(param_1 + 0x7968) + (long)iVar29) = (char)param_2[0x162e];
  uVar4 = param_2[0x14a2];
  uVar6 = *(ulong *)(param_2 + 0x1490);
  if (uVar4 == 0) {
    piStack_100 = (int *)(param_1 + 0x77b8);
    *(ulong *)(param_2 + 0x1496) = uVar6;
    *(ulong *)(param_2 + 0x1494) = uVar6;
    puStack_90 = (undefined8 *)uVar6;
  }
  else {
    puStack_90 = (undefined8 *)(uVar6 * 2);
    *(undefined8 **)(param_2 + 0x1496) = puStack_90;
    *(undefined8 **)(param_2 + 0x1494) = puStack_90;
    if ((uVar23 & 1) != 0) {
      lVar18 = uVar6 * -0xf;
      puVar37 = (undefined8 *)((long)puVar37 + lVar18);
      puVar32 = (undefined8 *)((long)puVar32 + lVar18);
      puStack_f0 = (undefined8 *)((long)puStack_f0 + lVar18);
      apuStack_68[0] = puVar32;
      apuStack_68[1] = puVar37;
      apuStack_68[2] = puStack_f0;
    }
    piStack_100 = (int *)(param_1 + 0x7878);
    if ((*(int *)(param_1 + 0x7958) != 0) && ((ulong)(uint)param_2[0x162e] != 0)) {
      pbVar21 = (byte *)(param_2 + 0x1c73);
      lVar18 = (ulong)(uint)param_2[0x162e] * 2;
      lVar26 = 0;
      if ((uVar24 & 8) == 0) {
        do {
          if ((uVar24 >> ((uint)lVar26 & 0x1f) & 0x3000) != 0) {
            if (-1 < (char)*pbVar21) {
              uVar15 = param_2[0x1499] & 1U ^ *pbVar21 + 0x10;
              sVar28 = (short)(uVar15 << 8) + (short)uVar15;
              *(short *)pbVar21 = sVar28;
              *(short *)(pbVar21 + 8) = sVar28;
            }
            if (-1 < (char)pbVar21[2]) {
              uVar15 = param_2[0x1499] & 1U ^ pbVar21[2] + 0x10;
              sVar28 = (short)(uVar15 << 8) + (short)uVar15;
              *(short *)(pbVar21 + 2) = sVar28;
              *(short *)(pbVar21 + 10) = sVar28;
            }
            if (-1 < (char)pbVar21[0x10]) {
              uVar15 = param_2[0x1499] & 1U ^ pbVar21[0x10] + 0x10;
              sVar28 = (short)(uVar15 << 8) + (short)uVar15;
              *(short *)(pbVar21 + 0x10) = sVar28;
              *(short *)(pbVar21 + 0x18) = sVar28;
            }
            if (-1 < (char)pbVar21[0x12]) {
              uVar15 = param_2[0x1499] & 1U ^ pbVar21[0x12] + 0x10;
              sVar28 = (short)(uVar15 << 8) + (short)uVar15;
              *(short *)(pbVar21 + 0x12) = sVar28;
              *(short *)(pbVar21 + 0x1a) = sVar28;
            }
          }
          lVar26 = lVar26 + 2;
          pbVar21 = pbVar21 + 0x28;
        } while (lVar18 != lVar26);
      }
      else {
        do {
          if ((uVar24 >> ((uint)lVar26 & 0x1f) & 0x3000) != 0) {
            iVar29 = (param_2[0x1499] & 1U ^ (int)(char)*pbVar21 + 0x10U) * 0x1010101;
            *(int *)pbVar21 = iVar29;
            *(int *)(pbVar21 + 8) = iVar29;
            *(int *)(pbVar21 + 0x10) = iVar29;
            *(int *)(pbVar21 + 0x18) = iVar29;
          }
          lVar26 = lVar26 + 2;
          pbVar21 = pbVar21 + 0x28;
        } while (lVar18 != lVar26);
      }
    }
  }
  iVar29 = (int)puStack_90;
  if ((uVar24 & 4) != 0) {
    if (*(int *)(param_1 + 0x7588) != 0) {
      lVar18 = *(long *)(param_2 + 0x1bf4);
      lVar26 = (long)iVar29;
      lVar39 = 0x10;
      uVar4 = *(uint *)(*(long *)(param_1 + 0x8520) + 0x7d4);
      uVar24 = uVar4 * 0x300 + 8;
      if (0x7ffffdfe < uVar4 * 0x300) {
        uVar24 = 8;
      }
      if (lVar18 == 0) {
        uVar24 = 8;
      }
      puVar42 = (undefined2 *)((long)puVar32 + 0x1e);
      uVar23 = 0;
      bVar14 = -(char)uVar4;
      do {
        uVar34 = (int)uVar23 + uVar4;
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (uVar23 >> 3)));
        uVar15 = uVar24;
        if (uVar34 <= uVar24) {
          uVar15 = uVar34;
        }
        puVar42[-0xf] = (short)((uint)(iVar29 << ((byte)uVar23 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        puVar42[-0xe] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar34 >> 3)));
        uVar15 = uVar24;
        if (uVar34 + uVar4 <= uVar24) {
          uVar15 = uVar34 + uVar4;
        }
        puVar42[-0xd] = (short)((uint)(iVar29 << ((byte)uVar34 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        puVar42[-0xc] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar34 >> 3)));
        uVar15 = uVar24;
        if (uVar34 + uVar4 <= uVar24) {
          uVar15 = uVar34 + uVar4;
        }
        puVar42[-0xb] = (short)((uint)(iVar29 << ((byte)uVar34 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        puVar42[-10] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar34 >> 3)));
        uVar15 = uVar24;
        if (uVar34 + uVar4 <= uVar24) {
          uVar15 = uVar34 + uVar4;
        }
        puVar42[-9] = (short)((uint)(iVar29 << ((byte)uVar34 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        puVar42[-8] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar34 >> 3)));
        uVar15 = uVar24;
        if (uVar34 + uVar4 <= uVar24) {
          uVar15 = uVar34 + uVar4;
        }
        puVar42[-7] = (short)((uint)(iVar29 << ((byte)uVar34 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        puVar42[-6] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar34 >> 3)));
        uVar15 = uVar24;
        if (uVar34 + uVar4 <= uVar24) {
          uVar15 = uVar34 + uVar4;
        }
        puVar42[-5] = (short)((uint)(iVar29 << ((byte)uVar34 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        puVar42[-4] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar34 >> 3)));
        uVar15 = uVar24;
        if (uVar34 + uVar4 <= uVar24) {
          uVar15 = uVar34 + uVar4;
        }
        puVar42[-3] = (short)((uint)(iVar29 << ((byte)uVar34 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        puVar42[-2] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar34 >> 3)));
        uVar15 = uVar24;
        if (uVar34 + uVar4 <= uVar24) {
          uVar15 = uVar34 + uVar4;
        }
        puVar42[-1] = (short)((uint)(iVar29 << ((byte)uVar34 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        uVar23 = (ulong)uVar34;
        *puVar42 = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        puVar42 = (undefined2 *)((long)puVar42 + lVar26);
        lVar39 = lVar39 + -1;
      } while (lVar39 != 0);
      puVar42 = (undefined2 *)((long)puVar37 + 0x1e);
      lVar39 = 0x10;
      do {
        uVar34 = (int)uVar23 + uVar4;
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (uVar23 >> 3)));
        uVar15 = uVar24;
        if (uVar34 <= uVar24) {
          uVar15 = uVar34;
        }
        puVar42[-0xf] = (short)((uint)(iVar29 << ((byte)uVar23 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        puVar42[-0xe] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar34 >> 3)));
        uVar15 = uVar24;
        if (uVar34 + uVar4 <= uVar24) {
          uVar15 = uVar34 + uVar4;
        }
        puVar42[-0xd] = (short)((uint)(iVar29 << ((byte)uVar34 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        puVar42[-0xc] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar34 >> 3)));
        uVar15 = uVar24;
        if (uVar34 + uVar4 <= uVar24) {
          uVar15 = uVar34 + uVar4;
        }
        puVar42[-0xb] = (short)((uint)(iVar29 << ((byte)uVar34 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        puVar42[-10] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar34 >> 3)));
        uVar15 = uVar24;
        if (uVar34 + uVar4 <= uVar24) {
          uVar15 = uVar34 + uVar4;
        }
        puVar42[-9] = (short)((uint)(iVar29 << ((byte)uVar34 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        puVar42[-8] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar34 >> 3)));
        uVar15 = uVar24;
        if (uVar34 + uVar4 <= uVar24) {
          uVar15 = uVar34 + uVar4;
        }
        puVar42[-7] = (short)((uint)(iVar29 << ((byte)uVar34 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        puVar42[-6] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar34 >> 3)));
        uVar15 = uVar24;
        if (uVar34 + uVar4 <= uVar24) {
          uVar15 = uVar34 + uVar4;
        }
        puVar42[-5] = (short)((uint)(iVar29 << ((byte)uVar34 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        puVar42[-4] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar34 >> 3)));
        uVar15 = uVar24;
        if (uVar34 + uVar4 <= uVar24) {
          uVar15 = uVar34 + uVar4;
        }
        puVar42[-3] = (short)((uint)(iVar29 << ((byte)uVar34 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        puVar42[-2] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar34 >> 3)));
        uVar15 = uVar24;
        if (uVar34 + uVar4 <= uVar24) {
          uVar15 = uVar34 + uVar4;
        }
        puVar42[-1] = (short)((uint)(iVar29 << ((byte)uVar34 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        uVar23 = (ulong)uVar34;
        *puVar42 = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        puVar42 = (undefined2 *)((long)puVar42 + lVar26);
        lVar39 = lVar39 + -1;
      } while (lVar39 != 0);
      lVar39 = 0x10;
      puVar42 = (undefined2 *)((long)puStack_f0 + 0x1e);
      do {
        uVar34 = (int)uVar23 + uVar4;
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (uVar23 >> 3)));
        uVar15 = uVar24;
        if (uVar34 <= uVar24) {
          uVar15 = uVar34;
        }
        puVar42[-0xf] = (short)((uint)(iVar29 << ((byte)uVar23 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        puVar42[-0xe] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar34 >> 3)));
        uVar15 = uVar24;
        if (uVar34 + uVar4 <= uVar24) {
          uVar15 = uVar34 + uVar4;
        }
        puVar42[-0xd] = (short)((uint)(iVar29 << ((byte)uVar34 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        puVar42[-0xc] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar34 >> 3)));
        uVar15 = uVar24;
        if (uVar34 + uVar4 <= uVar24) {
          uVar15 = uVar34 + uVar4;
        }
        puVar42[-0xb] = (short)((uint)(iVar29 << ((byte)uVar34 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        puVar42[-10] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar34 >> 3)));
        uVar15 = uVar24;
        if (uVar34 + uVar4 <= uVar24) {
          uVar15 = uVar34 + uVar4;
        }
        puVar42[-9] = (short)((uint)(iVar29 << ((byte)uVar34 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        puVar42[-8] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar34 >> 3)));
        uVar15 = uVar24;
        if (uVar34 + uVar4 <= uVar24) {
          uVar15 = uVar34 + uVar4;
        }
        puVar42[-7] = (short)((uint)(iVar29 << ((byte)uVar34 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        puVar42[-6] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar34 >> 3)));
        uVar15 = uVar24;
        if (uVar34 + uVar4 <= uVar24) {
          uVar15 = uVar34 + uVar4;
        }
        puVar42[-5] = (short)((uint)(iVar29 << ((byte)uVar34 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        puVar42[-4] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar34 >> 3)));
        uVar15 = uVar24;
        if (uVar34 + uVar4 <= uVar24) {
          uVar15 = uVar34 + uVar4;
        }
        puVar42[-3] = (short)((uint)(iVar29 << ((byte)uVar34 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        puVar42[-2] = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar34 >> 3)));
        uVar15 = uVar24;
        if (uVar34 + uVar4 <= uVar24) {
          uVar15 = uVar34 + uVar4;
        }
        puVar42[-1] = (short)((uint)(iVar29 << ((byte)uVar34 & 7)) >> (bVar14 & 0x1f));
        iVar29 = swap_bytes(*(undefined4 *)(lVar18 + (ulong)(uVar15 >> 3)));
        uVar34 = uVar24;
        if (uVar15 + uVar4 <= uVar24) {
          uVar34 = uVar15 + uVar4;
        }
        uVar23 = (ulong)uVar34;
        *puVar42 = (short)((uint)(iVar29 << ((byte)uVar15 & 7)) >> (bVar14 & 0x1f));
        puVar42 = (undefined2 *)((long)puVar42 + lVar26);
        lVar39 = lVar39 + -1;
      } while (lVar39 != 0);
      return (int *)(ulong)uVar4;
    }
    lVar17 = (long)iVar29;
    lVar7 = (long)puStack_90 << 0x20;
    lVar18 = lVar17 * 3;
    uVar16 = (*(undefined8 **)(param_2 + 0x1bf4))[1];
    *puVar32 = **(undefined8 **)(param_2 + 0x1bf4);
    puVar32[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x18);
    lVar22 = lVar7 >> 0x1f;
    *(undefined8 *)((long)puVar32 + lVar17) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x10);
    ((undefined8 *)((long)puVar32 + lVar17))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x28);
    *(undefined8 *)((long)puVar32 + lVar22) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x20);
    ((undefined8 *)((long)puVar32 + lVar22))[1] = uVar16;
    lVar8 = lVar7 >> 0x1d;
    lVar7 = lVar7 >> 0x1e;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x38);
    *(undefined8 *)((long)puVar32 + lVar18) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x30);
    ((undefined8 *)((long)puVar32 + lVar18))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x48);
    *(undefined8 *)((long)puVar32 + lVar7) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x40);
    ((undefined8 *)((long)puVar32 + lVar7))[1] = uVar16;
    lVar49 = lVar17 * 6;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x58);
    lVar26 = lVar17 * 5;
    *(undefined8 *)((long)puVar32 + lVar26) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x50);
    ((undefined8 *)((long)puVar32 + lVar26))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x68);
    *(undefined8 *)((long)puVar32 + lVar49) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x60);
    ((undefined8 *)((long)puVar32 + lVar49))[1] = uVar16;
    lVar39 = lVar17 * 7;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x78);
    *(undefined8 *)((long)puVar32 + lVar39) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x70);
    ((undefined8 *)((long)puVar32 + lVar39))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x88);
    *(undefined8 *)((long)puVar32 + lVar8) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x80);
    ((undefined8 *)((long)puVar32 + lVar8))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x98);
    puVar27 = (undefined8 *)((long)puVar32 + lVar17 * 9);
    *puVar27 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x90);
    puVar27[1] = uVar16;
    lVar33 = lVar17 * 0xb;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0xa8);
    lVar47 = lVar17 * 10;
    *(undefined8 *)((long)puVar32 + lVar47) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0xa0);
    ((undefined8 *)((long)puVar32 + lVar47))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0xb8);
    lVar35 = lVar17 * 0xd;
    *(undefined8 *)((long)puVar32 + lVar33) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0xb0);
    ((undefined8 *)((long)puVar32 + lVar33))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 200);
    lVar9 = lVar17 * 0xc;
    *(undefined8 *)((long)puVar32 + lVar9) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0xc0);
    ((undefined8 *)((long)puVar32 + lVar9))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0xd8);
    lVar38 = lVar17 * 0xe;
    *(undefined8 *)((long)puVar32 + lVar35) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0xd0);
    ((undefined8 *)((long)puVar32 + lVar35))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0xe8);
    *(undefined8 *)((long)puVar32 + lVar38) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0xe0);
    ((undefined8 *)((long)puVar32 + lVar38))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0xf8);
    lVar48 = lVar17 * 0xf;
    *(undefined8 *)((long)puVar32 + lVar48) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0xf0);
    ((undefined8 *)((long)puVar32 + lVar48))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x108);
    *puVar37 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x100);
    puVar37[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x118);
    *(undefined8 *)((long)puVar37 + lVar17) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x110);
    ((undefined8 *)((long)puVar37 + lVar17))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x128);
    *(undefined8 *)((long)puVar37 + lVar22) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x120);
    ((undefined8 *)((long)puVar37 + lVar22))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x138);
    *(undefined8 *)((long)puVar37 + lVar18) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x130);
    ((undefined8 *)((long)puVar37 + lVar18))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x148);
    *(undefined8 *)((long)puVar37 + lVar7) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x140);
    ((undefined8 *)((long)puVar37 + lVar7))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x158);
    *(undefined8 *)((long)puVar37 + lVar26) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x150);
    ((undefined8 *)((long)puVar37 + lVar26))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x168);
    *(undefined8 *)((long)puVar37 + lVar49) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x160);
    ((undefined8 *)((long)puVar37 + lVar49))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x178);
    *(undefined8 *)((long)puVar37 + lVar39) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x170);
    ((undefined8 *)((long)puVar37 + lVar39))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x188);
    *(undefined8 *)((long)puVar37 + lVar8) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x180);
    ((undefined8 *)((long)puVar37 + lVar8))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x198);
    puVar32 = (undefined8 *)((long)puVar37 + lVar17 * 9);
    *puVar32 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 400);
    puVar32[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x1a8);
    *(undefined8 *)((long)puVar37 + lVar47) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x1a0);
    ((undefined8 *)((long)puVar37 + lVar47))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x1b8);
    *(undefined8 *)((long)puVar37 + lVar33) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x1b0);
    ((undefined8 *)((long)puVar37 + lVar33))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x1c8);
    *(undefined8 *)((long)puVar37 + lVar9) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x1c0);
    ((undefined8 *)((long)puVar37 + lVar9))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x1d8);
    *(undefined8 *)((long)puVar37 + lVar35) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x1d0);
    ((undefined8 *)((long)puVar37 + lVar35))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x1e8);
    *(undefined8 *)((long)puVar37 + lVar38) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x1e0);
    ((undefined8 *)((long)puVar37 + lVar38))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x1f8);
    *(undefined8 *)((long)puVar37 + lVar48) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x1f0);
    ((undefined8 *)((long)puVar37 + lVar48))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x208);
    *puStack_f0 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x200);
    puStack_f0[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x218);
    *(undefined8 *)((long)puStack_f0 + lVar17) =
         *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x210);
    ((undefined8 *)((long)puStack_f0 + lVar17))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x228);
    *(undefined8 *)((long)puStack_f0 + lVar22) =
         *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x220);
    ((undefined8 *)((long)puStack_f0 + lVar22))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x238);
    *(undefined8 *)((long)puStack_f0 + lVar18) =
         *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x230);
    ((undefined8 *)((long)puStack_f0 + lVar18))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x248);
    *(undefined8 *)((long)puStack_f0 + lVar7) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x240)
    ;
    ((undefined8 *)((long)puStack_f0 + lVar7))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 600);
    *(undefined8 *)((long)puStack_f0 + lVar26) =
         *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x250);
    ((undefined8 *)((long)puStack_f0 + lVar26))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x268);
    *(undefined8 *)((long)puStack_f0 + lVar49) =
         *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x260);
    ((undefined8 *)((long)puStack_f0 + lVar49))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x278);
    *(undefined8 *)((long)puStack_f0 + lVar39) =
         *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x270);
    ((undefined8 *)((long)puStack_f0 + lVar39))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x288);
    *(undefined8 *)((long)puStack_f0 + lVar8) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x280)
    ;
    ((undefined8 *)((long)puStack_f0 + lVar8))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x298);
    puVar32 = (undefined8 *)((long)puStack_f0 + lVar17 * 9);
    *puVar32 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x290);
    puVar32[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x2a8);
    *(undefined8 *)((long)puStack_f0 + lVar47) =
         *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x2a0);
    ((undefined8 *)((long)puStack_f0 + lVar47))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x2b8);
    *(undefined8 *)((long)puStack_f0 + lVar33) =
         *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x2b0);
    ((undefined8 *)((long)puStack_f0 + lVar33))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x2c8);
    *(undefined8 *)((long)puStack_f0 + lVar9) = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x2c0)
    ;
    ((undefined8 *)((long)puStack_f0 + lVar9))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x2d8);
    *(undefined8 *)((long)puStack_f0 + lVar35) =
         *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x2d0);
    ((undefined8 *)((long)puStack_f0 + lVar35))[1] = uVar16;
    uVar16 = *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x2e8);
    *(undefined8 *)((long)puStack_f0 + lVar38) =
         *(undefined8 *)(*(long *)(param_2 + 0x1bf4) + 0x2e0);
    ((undefined8 *)((long)puStack_f0 + lVar38))[1] = uVar16;
    piVar12 = *(int **)(param_2 + 0x1bf4);
    uVar16 = *(undefined8 *)(piVar12 + 0xbe);
    *(undefined8 *)((long)puStack_f0 + lVar48) = *(undefined8 *)(piVar12 + 0xbc);
    ((undefined8 *)((long)puStack_f0 + lVar48))[1] = uVar16;
    return piVar12;
  }
  if ((uVar24 & 3) != 0) {
    if (param_2[0x23] != 0) {
      uVar15 = *(uint *)(param_1 + 0x7588);
      uVar23 = 1;
      if (*(int *)(param_1 + 0x7958) != 0) {
        if ((*(byte *)(param_2 + 0x1499) & 1) == 0) {
          uVar23 = (ulong)(param_2[0x14a3] == 0);
        }
        else if (param_2[0x14a3] == 0) goto code_r0x001dda54;
      }
      if (param_2[0x23] == 2) {
        iVar41 = param_2[0x1498];
        bVar44 = param_2[0x1a] ==
                 (uint)*(ushort *)
                        (*(long *)(param_1 + 0x7950) +
                        (long)(~(*(int *)(param_1 + 0x7bf4) << (uVar4 & 0x1f)) + param_2[0x149a]) *
                        2);
        if (param_2[0x1484] != 0) {
code_r0x001dd2d0:
          lVar18 = (long)(int)(iVar29 + 1 + uVar15);
          puVar27 = (undefined8 *)((long)iVar41 * 0x60 + *(long *)(param_2 + uVar23 * 2 + 0x1bfa));
          if (bVar44) {
            if (uVar15 == 0) {
              uVar16 = puVar27[-0xb];
              puVar27[-0xb] = *(undefined8 *)((long)puVar32 + (-7 - lVar18));
              *(undefined8 *)((long)puVar32 + (-7 - lVar18)) = uVar16;
code_r0x001dd930:
              uVar16 = *puVar27;
              *puVar27 = *(undefined8 *)((long)puVar32 + (1 - lVar18));
              *(undefined8 *)((long)puVar32 + (1 - lVar18)) = uVar16;
              uVar16 = puVar27[1];
              puVar27[1] = *(undefined8 *)((long)puVar32 + (9 - lVar18));
              *(undefined8 *)((long)puVar32 + (9 - lVar18)) = uVar16;
              if ((int)((long)param_2[0x1498] + 1) < *(int *)(param_1 + 0x7bf0)) {
                lVar26 = ((long)param_2[0x1498] + 1) * 0x60;
                uVar16 = *(undefined8 *)(*(long *)(param_2 + uVar23 * 2 + 0x1bfa) + lVar26);
                *(undefined8 *)(*(long *)(param_2 + uVar23 * 2 + 0x1bfa) + lVar26) =
                     *(undefined8 *)((long)puVar32 + (0x11 - lVar18));
                *(undefined8 *)((long)puVar32 + (0x11 - lVar18)) = uVar16;
              }
              if (bVar44) {
                uVar16 = puVar27[-9];
                puVar27[-9] = *(undefined8 *)((long)puVar37 + (-7 - lVar18));
                *(undefined8 *)((long)puVar37 + (-7 - lVar18)) = uVar16;
                uVar16 = puVar27[-7];
                puVar27[-7] = *(undefined8 *)((long)puStack_f0 + (-7 - lVar18));
                *(undefined8 *)((long)puStack_f0 + (-7 - lVar18)) = uVar16;
              }
              uVar16 = puVar27[2];
              puVar27[2] = *(undefined8 *)((long)puVar37 + (1 - lVar18));
              *(undefined8 *)((long)puVar37 + (1 - lVar18)) = uVar16;
              uVar16 = puVar27[3];
              puVar27[3] = *(undefined8 *)((long)puVar37 + (9 - lVar18));
              *(undefined8 *)((long)puVar37 + (9 - lVar18)) = uVar16;
              uVar16 = puVar27[4];
              puVar27[4] = *(undefined8 *)((long)puStack_f0 + (1 - lVar18));
              *(undefined8 *)((long)puStack_f0 + (1 - lVar18)) = uVar16;
              uVar16 = puVar27[5];
              puVar27[5] = *(undefined8 *)((long)puStack_f0 + (9 - lVar18));
              *(undefined8 *)((long)puStack_f0 + (9 - lVar18)) = uVar16;
              if ((int)((long)param_2[0x1498] + 1) < *(int *)(param_1 + 0x7bf0)) {
                lVar26 = ((long)param_2[0x1498] + 1) * 0x60;
                uVar16 = *(undefined8 *)(*(long *)(param_2 + uVar23 * 2 + 0x1bfa) + 0x10 + lVar26);
                *(undefined8 *)(*(long *)(param_2 + uVar23 * 2 + 0x1bfa) + 0x10 + lVar26) =
                     *(undefined8 *)((long)puVar37 + (0x11 - lVar18));
                *(undefined8 *)((long)puVar37 + (0x11 - lVar18)) = uVar16;
                uVar16 = *(undefined8 *)
                          (*(long *)(param_2 + uVar23 * 2 + 0x1bfa) + 0x80 +
                          (long)param_2[0x1498] * 0x60);
                *(undefined8 *)
                 (*(long *)(param_2 + uVar23 * 2 + 0x1bfa) + 0x80 + (long)param_2[0x1498] * 0x60) =
                     *(undefined8 *)((long)puStack_f0 + (0x11 - lVar18));
                *(undefined8 *)((long)puStack_f0 + (0x11 - lVar18)) = uVar16;
              }
              goto code_r0x001dda54;
            }
            lVar26 = (long)(8 << (uVar15 & 0x1f));
            puVar40 = (undefined8 *)((long)puVar32 + (-(long)(7 << (uVar15 & 0x1f)) - lVar18));
            uVar16 = *(undefined8 *)((long)puVar27 + lVar26 + -0x60);
            *(undefined8 *)((long)puVar27 + lVar26 + -0x60) = *puVar40;
            *puVar40 = uVar16;
            uVar16 = *(undefined8 *)((long)puVar27 + lVar26 + -0x58);
            *(undefined8 *)((long)puVar27 + lVar26 + -0x58) = puVar40[1];
            puVar40[1] = uVar16;
          }
          else {
            if (uVar15 == 0) goto code_r0x001dd930;
            lVar26 = (long)(8 << (uVar15 & 0x1f));
          }
          uVar16 = *puVar27;
          lVar39 = (long)(1 << (uVar15 & 0x1f));
          *puVar27 = *(undefined8 *)((long)puVar32 + (lVar39 - lVar18));
          *(undefined8 *)((long)puVar32 + (lVar39 - lVar18)) = uVar16;
          uVar16 = puVar27[1];
          puVar27[1] = *(undefined8 *)((long)puVar32 + lVar39 + (8 - lVar18));
          *(undefined8 *)((long)puVar32 + lVar39 + (8 - lVar18)) = uVar16;
          uVar16 = *(undefined8 *)((long)puVar27 + lVar26);
          lVar39 = (long)(9 << (uVar15 & 0x1f));
          *(undefined8 *)((long)puVar27 + lVar26) =
               *(undefined8 *)((long)puVar32 + (lVar39 - lVar18));
          *(undefined8 *)((long)puVar32 + (lVar39 - lVar18)) = uVar16;
          uVar16 = *(undefined8 *)((long)puVar27 + lVar26 + 8);
          *(undefined8 *)((long)puVar27 + lVar26 + 8) =
               *(undefined8 *)((long)puVar32 + lVar39 + (8 - lVar18));
          *(undefined8 *)((long)puVar32 + lVar39 + (8 - lVar18)) = uVar16;
          if ((int)((long)param_2[0x1498] + 1) < *(int *)(param_1 + 0x7bf0)) {
            lVar26 = ((long)param_2[0x1498] + 1) * 0x60;
            lVar39 = (long)(0x11 << (uVar15 & 0x1f));
            uVar16 = *(undefined8 *)(*(long *)(param_2 + uVar23 * 2 + 0x1bfa) + lVar26);
            *(undefined8 *)(*(long *)(param_2 + uVar23 * 2 + 0x1bfa) + lVar26) =
                 *(undefined8 *)((long)puVar32 + (lVar39 - lVar18));
            *(undefined8 *)((long)puVar32 + (lVar39 - lVar18)) = uVar16;
            uVar16 = *(undefined8 *)
                      (*(long *)(param_2 + uVar23 * 2 + 0x1bfa) + 0x68 +
                      (long)param_2[0x1498] * 0x60);
            *(undefined8 *)
             (*(long *)(param_2 + uVar23 * 2 + 0x1bfa) + 0x68 + (long)param_2[0x1498] * 0x60) =
                 *(undefined8 *)((long)puVar32 + lVar39 + (8 - lVar18));
            *(undefined8 *)((long)puVar32 + lVar39 + (8 - lVar18)) = uVar16;
          }
          if (bVar44) {
            lVar39 = (long)(7 << (uVar15 & 0x1f));
            lVar26 = (long)(0x18 << (uVar15 & 0x1f));
            puVar40 = (undefined8 *)((long)puVar37 + (-lVar39 - lVar18));
            uVar16 = *(undefined8 *)((long)puVar27 + lVar26 + -0x60);
            *(undefined8 *)((long)puVar27 + lVar26 + -0x60) = *puVar40;
            *puVar40 = uVar16;
            uVar16 = *(undefined8 *)((long)puVar27 + lVar26 + -0x58);
            *(undefined8 *)((long)puVar27 + lVar26 + -0x58) = puVar40[1];
            puVar40[1] = uVar16;
            puVar40 = (undefined8 *)((long)puStack_f0 + (-lVar39 - lVar18));
            lVar26 = (long)(0x28 << (uVar15 & 0x1f));
            uVar16 = *(undefined8 *)((long)puVar27 + lVar26 + -0x60);
            *(undefined8 *)((long)puVar27 + lVar26 + -0x60) = *puVar40;
            *puVar40 = uVar16;
            uVar16 = *(undefined8 *)((long)puVar27 + lVar26 + -0x58);
            *(undefined8 *)((long)puVar27 + lVar26 + -0x58) = puVar40[1];
            puVar40[1] = uVar16;
          }
          lVar39 = (long)(0x10 << (uVar15 & 0x1f));
          lVar33 = (long)(1 << (uVar15 & 0x1f));
          lVar26 = (long)(9 << (uVar15 & 0x1f));
          uVar16 = *(undefined8 *)((long)puVar27 + lVar39);
          *(undefined8 *)((long)puVar27 + lVar39) =
               *(undefined8 *)((long)puVar37 + (lVar33 - lVar18));
          *(undefined8 *)((long)puVar37 + (lVar33 - lVar18)) = uVar16;
          uVar16 = *(undefined8 *)((long)puVar27 + lVar39 + 8);
          *(undefined8 *)((long)puVar27 + lVar39 + 8) =
               *(undefined8 *)((long)puVar37 + lVar33 + (8 - lVar18));
          *(undefined8 *)((long)puVar37 + lVar33 + (8 - lVar18)) = uVar16;
          lVar9 = (long)(0x18 << (uVar15 & 0x1f));
          uVar16 = *(undefined8 *)((long)puVar27 + lVar9);
          *(undefined8 *)((long)puVar27 + lVar9) =
               *(undefined8 *)((long)puVar37 + (lVar26 - lVar18));
          *(undefined8 *)((long)puVar37 + (lVar26 - lVar18)) = uVar16;
          uVar16 = *(undefined8 *)((long)puVar27 + lVar9 + 8);
          *(undefined8 *)((long)puVar27 + lVar9 + 8) =
               *(undefined8 *)((long)puVar37 + lVar26 + (8 - lVar18));
          *(undefined8 *)((long)puVar37 + lVar26 + (8 - lVar18)) = uVar16;
          lVar9 = (long)(0x20 << (uVar15 & 0x1f));
          uVar16 = *(undefined8 *)((long)puVar27 + lVar9);
          *(undefined8 *)((long)puVar27 + lVar9) =
               *(undefined8 *)((long)puStack_f0 + (lVar33 - lVar18));
          *(undefined8 *)((long)puStack_f0 + (lVar33 - lVar18)) = uVar16;
          uVar16 = *(undefined8 *)((long)puVar27 + lVar9 + 8);
          *(undefined8 *)((long)puVar27 + lVar9 + 8) =
               *(undefined8 *)((long)puStack_f0 + lVar33 + (8 - lVar18));
          *(undefined8 *)((long)puStack_f0 + lVar33 + (8 - lVar18)) = uVar16;
          lVar33 = (long)(0x28 << (uVar15 & 0x1f));
          uVar16 = *(undefined8 *)((long)puVar27 + lVar33);
          *(undefined8 *)((long)puVar27 + lVar33) =
               *(undefined8 *)((long)puStack_f0 + (lVar26 - lVar18));
          *(undefined8 *)((long)puStack_f0 + (lVar26 - lVar18)) = uVar16;
          uVar16 = *(undefined8 *)((long)puVar27 + lVar33 + 8);
          *(undefined8 *)((long)puVar27 + lVar33 + 8) =
               *(undefined8 *)((long)puStack_f0 + lVar26 + (8 - lVar18));
          *(undefined8 *)((long)puStack_f0 + lVar26 + (8 - lVar18)) = uVar16;
          if ((int)((long)param_2[0x1498] + 1) < *(int *)(param_1 + 0x7bf0)) {
            lVar26 = ((long)param_2[0x1498] + 1) * 0x60 + *(long *)(param_2 + uVar23 * 2 + 0x1bfa);
            lVar33 = (long)(0x11 << (uVar15 & 0x1f));
            uVar16 = *(undefined8 *)(lVar39 + lVar26);
            *(undefined8 *)(lVar39 + lVar26) = *(undefined8 *)((long)puVar37 + (lVar33 - lVar18));
            *(undefined8 *)((long)puVar37 + (lVar33 - lVar18)) = uVar16;
            lVar26 = (long)param_2[0x1498] * 0x60 + *(long *)(param_2 + uVar23 * 2 + 0x1bfa);
            uVar16 = *(undefined8 *)(lVar39 + 0x68 + lVar26);
            *(undefined8 *)(lVar39 + 0x68 + lVar26) =
                 *(undefined8 *)((long)puVar37 + lVar33 + (8 - lVar18));
            *(undefined8 *)((long)puVar37 + lVar33 + (8 - lVar18)) = uVar16;
            lVar26 = (long)param_2[0x1498] * 0x60 + *(long *)(param_2 + uVar23 * 2 + 0x1bfa);
            uVar16 = *(undefined8 *)(lVar9 + 0x60 + lVar26);
            *(undefined8 *)(lVar9 + 0x60 + lVar26) =
                 *(undefined8 *)((long)puStack_f0 + (lVar33 - lVar18));
            *(undefined8 *)((long)puStack_f0 + (lVar33 - lVar18)) = uVar16;
            lVar26 = (long)param_2[0x1498] * 0x60 + *(long *)(param_2 + uVar23 * 2 + 0x1bfa);
            uVar16 = *(undefined8 *)(lVar9 + 0x68 + lVar26);
            *(undefined8 *)(lVar9 + 0x68 + lVar26) =
                 *(undefined8 *)((long)puStack_f0 + lVar33 + (8 - lVar18));
            *(undefined8 *)((long)puStack_f0 + lVar33 + (8 - lVar18)) = uVar16;
          }
        }
      }
      else {
        iVar41 = param_2[0x1498];
        bVar44 = 0 < iVar41;
        if ((int)(uint)(uVar4 != 0) < param_2[0x1499]) goto code_r0x001dd2d0;
      }
    }
code_r0x001dda54:
    lVar18 = (long)iVar29;
    if ((uVar24 & 1) == 0) {
      lVar26 = 0;
      lVar39 = 0x7ee0;
      iVar29 = 0;
      do {
        uVar4 = *(uint *)(param_1 + 0x7588);
        iVar41 = param_2[lVar26 + 0x1e];
        (**(code **)(param_1 + 0x7708 + (long)param_2[0x1471] * 8))(apuStack_68[lVar26],lVar18);
        if (*(char *)((long)param_2 + (ulong)(byte)scan8[lVar26 + 0x30] + 0x7008) != '\0') {
          if (bVar43) {
            (**(code **)(param_1 + 0x108))
                      ((long)param_2 + (long)(iVar29 << (uVar4 & 0x1f)) * 2 + 0x72e0,
                       (long)param_2 + lVar39,
                       *(undefined4 *)
                        (*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0 + lVar26 * 8) +
                        (long)iVar41 * 0x40));
          }
          else {
            lVar9 = (long)(iVar29 << (uVar4 & 0x1f));
            if (uVar4 == 0) {
              *(undefined2 *)((long)param_2 + lVar9 * 2 + 0x72e0) =
                   *(undefined2 *)((long)param_2 + lVar39);
              *(undefined2 *)((long)param_2 + lVar9 * 2 + 0x7300) =
                   *(undefined2 *)((long)param_2 + lVar39 + 2);
              *(undefined2 *)((long)param_2 + lVar9 * 2 + 0x7360) =
                   *(undefined2 *)((long)param_2 + lVar39 + 4);
              *(undefined2 *)((long)param_2 + lVar9 * 2 + 0x7380) =
                   *(undefined2 *)((long)param_2 + lVar39 + 6);
              *(undefined2 *)((long)param_2 + lVar9 * 2 + 0x7320) =
                   *(undefined2 *)((long)param_2 + lVar39 + 8);
              *(undefined2 *)((long)param_2 + lVar9 * 2 + 0x7340) =
                   *(undefined2 *)((long)param_2 + lVar39 + 10);
              *(undefined2 *)((long)param_2 + lVar9 * 2 + 0x73a0) =
                   *(undefined2 *)((long)param_2 + lVar39 + 0xc);
              *(undefined2 *)((long)param_2 + lVar9 * 2 + 0x73c0) =
                   *(undefined2 *)((long)param_2 + lVar39 + 0xe);
              *(undefined2 *)((long)param_2 + lVar9 * 2 + 0x73e0) =
                   *(undefined2 *)((long)param_2 + lVar39 + 0x10);
              *(undefined2 *)((long)param_2 + lVar9 * 2 + 0x7400) =
                   *(undefined2 *)((long)param_2 + lVar39 + 0x12);
              *(undefined2 *)((long)param_2 + lVar9 * 2 + 0x7460) =
                   *(undefined2 *)((long)param_2 + lVar39 + 0x14);
              *(undefined2 *)((long)param_2 + lVar9 * 2 + 0x7480) =
                   *(undefined2 *)((long)param_2 + lVar39 + 0x16);
              *(undefined2 *)((long)param_2 + lVar9 * 2 + 0x7420) =
                   *(undefined2 *)((long)param_2 + lVar39 + 0x18);
              *(undefined2 *)((long)param_2 + lVar9 * 2 + 0x7440) =
                   *(undefined2 *)((long)param_2 + lVar39 + 0x1a);
              *(undefined2 *)((long)param_2 + lVar9 * 2 + 0x74a0) =
                   *(undefined2 *)((long)param_2 + lVar39 + 0x1c);
              *(undefined2 *)((long)param_2 + lVar9 * 2 + 0x74c0) =
                   *(undefined2 *)((long)param_2 + lVar39 + 0x1e);
            }
            else {
              *(undefined4 *)((long)param_2 + lVar9 * 2 + 0x72e0) =
                   *(undefined4 *)((long)param_2 + lVar39);
              *(undefined4 *)((long)param_2 + lVar9 * 2 + 0x7320) =
                   *(undefined4 *)((long)param_2 + lVar39 + 4);
              *(undefined4 *)((long)param_2 + lVar9 * 2 + 0x73e0) =
                   *(undefined4 *)((long)param_2 + lVar39 + 8);
              *(undefined4 *)((long)param_2 + lVar9 * 2 + 0x7420) =
                   *(undefined4 *)((long)param_2 + lVar39 + 0xc);
              *(undefined4 *)((long)param_2 + lVar9 * 2 + 0x7360) =
                   *(undefined4 *)((long)param_2 + lVar39 + 0x10);
              *(undefined4 *)((long)param_2 + lVar9 * 2 + 0x73a0) =
                   *(undefined4 *)((long)param_2 + lVar39 + 0x14);
              *(undefined4 *)((long)param_2 + lVar9 * 2 + 0x7460) =
                   *(undefined4 *)((long)param_2 + lVar39 + 0x18);
              *(undefined4 *)((long)param_2 + lVar9 * 2 + 0x74a0) =
                   *(undefined4 *)((long)param_2 + lVar39 + 0x1c);
              *(undefined4 *)((long)param_2 + lVar9 * 2 + 0x74e0) =
                   *(undefined4 *)((long)param_2 + lVar39 + 0x20);
              *(undefined4 *)((long)param_2 + lVar9 * 2 + 0x7520) =
                   *(undefined4 *)((long)param_2 + lVar39 + 0x24);
              *(undefined4 *)((long)param_2 + lVar9 * 2 + 0x75e0) =
                   *(undefined4 *)((long)param_2 + lVar39 + 0x28);
              *(undefined4 *)((long)param_2 + lVar9 * 2 + 0x7620) =
                   *(undefined4 *)((long)param_2 + lVar39 + 0x2c);
              *(undefined4 *)((long)param_2 + lVar9 * 2 + 0x7560) =
                   *(undefined4 *)((long)param_2 + lVar39 + 0x30);
              *(undefined4 *)((long)param_2 + lVar9 * 2 + 0x75a0) =
                   *(undefined4 *)((long)param_2 + lVar39 + 0x34);
              *(undefined4 *)((long)param_2 + lVar9 * 2 + 0x7660) =
                   *(undefined4 *)((long)param_2 + lVar39 + 0x38);
              *(undefined4 *)((long)param_2 + lVar9 * 2 + 0x76a0) =
                   *(undefined4 *)((long)param_2 + lVar39 + 0x3c);
            }
          }
        }
        lVar26 = lVar26 + 1;
        iVar29 = iVar29 + 0x100;
        lVar39 = lVar39 + 0x40;
      } while (lVar26 != 3);
    }
    else {
      if ((uVar24 & 0x1000000) == 0) {
        uVar4 = *(uint *)(param_1 + 0x7588);
        if (bVar43) {
          pcVar11 = *(code **)(param_1 + 200);
          pcStack_d0 = *(code **)(param_1 + 0xd8);
        }
        else {
          pcVar11 = *(code **)(param_1 + 0x120);
          pcStack_d0 = pcVar11;
        }
        lStack_98 = (long)-((int)(((uint)((ulong)puStack_90 >> 0x1f) & 1) + iVar29) >> 1);
        lVar39 = 0;
        lVar9 = 0;
        uStack_80 = (ulong)(3 - iVar29);
        lVar26 = -lVar18;
        do {
          lVar33 = (long)piStack_100[lVar9] + (long)puVar32;
          bVar14 = scan8[lVar9];
          bVar1 = *(byte *)((long)param_2 + (ulong)bVar14 + 0x51c8);
          if (((bVar43) || (*(int *)(*(long *)(param_1 + 0x8520) + 4) != 0xf4)) ||
             ('\x01' < (char)bVar1)) {
            if ((bVar1 & 0xfb) == 3) {
              if ((short)(param_2[0x148d] << ((uint)lVar9 & 0x1f)) < 0) {
                plVar25 = (long *)(lVar33 + (4 << (uVar4 & 0x1f)) + lVar26);
              }
              else if (uVar4 == 0) {
                plVar25 = (long *)&iStack_9c;
                iStack_9c = (uint)*(byte *)(lVar33 + uStack_80) * 0x1010101;
              }
              else {
                plVar25 = &lStack_70;
                lStack_70 = (ulong)*(ushort *)(lVar33 + 6 + lStack_98 * 2) * 0x1000100010001;
              }
            }
            else {
              plVar25 = (long *)0x0;
            }
            (**(code **)(param_1 + 0x75d8 + (long)(char)bVar1 * 8))(lVar33,plVar25,lVar18);
            cVar2 = *(char *)((long)param_2 + (ulong)bVar14 + 0x7008);
            if (cVar2 != '\0') {
              pcVar10 = pcVar11;
              if (cVar2 == '\x01') {
                if (uVar4 == 0) {
                  uVar15 = (uint)*(ushort *)((long)param_2 + lVar39 * 2 + 0x72e0);
                }
                else {
                  uVar15 = param_2[lVar39 + 0x1cb8];
                }
                pcVar10 = pcStack_d0;
                if (uVar15 == 0) {
                  pcVar10 = pcVar11;
                }
              }
              (*pcVar10)(lVar33,(long)param_2 + (long)((int)lVar39 << (uVar4 & 0x1f)) * 2 + 0x72e0,
                         lVar18);
            }
            if (lVar9 == 0xf) goto code_r0x001ddf2f;
          }
          else {
            (**(code **)(param_1 + 0x7750 + (long)(char)bVar1 * 8))
                      (lVar33,(long)param_2 + (long)((int)lVar39 << (uVar4 & 0x1f)) * 2 + 0x72e0,
                       lVar18);
            if (lVar9 == 0xf) {
              pcStack_f8._0_4_ = *(uint *)(param_1 + 0x7588);
              goto code_r0x001de5bb;
            }
          }
          lVar9 = lVar9 + 1;
          lVar39 = lVar39 + 0x10;
        } while( true );
      }
      if (bVar43) {
        pcVar11 = *(code **)(param_1 + 0xd0);
        pcStack_f8 = *(code **)(param_1 + 0xe0);
      }
      else {
        pcVar11 = *(code **)(param_1 + 0x118);
        pcStack_f8 = pcVar11;
      }
      uVar4 = *(uint *)(param_1 + 0x7588);
      uVar23 = 0;
      lVar26 = 0;
      do {
        lVar9 = (long)piStack_100[uVar23] + (long)puVar32;
        cVar2 = *(char *)((long)param_2 + (ulong)(byte)scan8[uVar23] + 0x51c8);
        lVar39 = (long)cVar2;
        iVar29 = (int)lVar26;
        uVar15 = (uint)uVar23;
        if (((bVar43) || (*(int *)(*(long *)(param_1 + 0x8520) + 4) != 0xf4)) || ('\x01' < cVar2)) {
          cVar2 = *(char *)((long)param_2 + (ulong)(byte)scan8[uVar23] + 0x7008);
          (**(code **)(param_1 + 0x7650 + lVar39 * 8))
                    (lVar9,param_2[0x148b] << (uVar15 & 0x1f) & 0x8000,
                     param_2[0x148d] << (uVar15 & 0x1f) & 0x4000,lVar18);
          if (cVar2 != '\0') {
            if (cVar2 == '\x01') {
              if (uVar4 == 0) {
                if (*(short *)((long)param_2 + lVar26 * 2 + 0x72e0) != 0) goto code_r0x001de113;
              }
              else if (param_2[lVar26 + 0x1cb8] != 0) {
code_r0x001de113:
                (*pcStack_f8)(lVar9,(long)param_2 + (long)(iVar29 << (uVar4 & 0x1f)) * 2 + 0x72e0,
                              lVar18);
                goto code_r0x001ddfbb;
              }
            }
            (*pcVar11)(lVar9,(long)param_2 + (long)(iVar29 << (uVar4 & 0x1f)) * 2 + 0x72e0,lVar18);
          }
        }
        else {
          lVar33 = (long)param_2 + (long)(iVar29 << (uVar4 & 0x1f)) * 2 + 0x72e0;
          if (*(uint *)(param_1 + 0x75ac) < 0x97) {
            (**(code **)(param_1 + 0x7760 + lVar39 * 8))(lVar9,lVar33,lVar18);
          }
          else {
            (**(code **)(param_1 + 0x7770 + lVar39 * 8))
                      (lVar9,lVar33,param_2[0x148b] << (uVar15 & 0x1f) & 0x8000,
                       param_2[0x148d] << (uVar15 & 0x1f) & 0x4000,lVar18);
          }
        }
code_r0x001ddfbb:
        lVar26 = lVar26 + 0x40;
        bVar44 = uVar23 < 0xc;
        uVar23 = uVar23 + 4;
      } while (bVar44);
      if (bVar43) {
        pcStack_d0 = *(code **)(param_1 + 0xd0);
        pcStack_e0 = *(code **)(param_1 + 0xe0);
      }
      else {
        pcStack_e0 = *(code **)(param_1 + 0x118);
        pcStack_d0 = pcStack_e0;
      }
      uVar4 = *(uint *)(param_1 + 0x7588);
      iVar41 = 0x100;
      uVar23 = 0xfffffffffffffffc;
      iVar29 = 0;
      lVar26 = 0;
      do {
        lVar9 = (long)piStack_100[uVar23 + 0x14] + (long)puVar37;
        cVar2 = *(char *)((long)param_2 + (ulong)(byte)scan8[uVar23 + 4] + 0x51c8);
        lVar39 = (long)cVar2;
        if (((bVar43) || (*(int *)(*(long *)(param_1 + 0x8520) + 4) != 0xf4)) || ('\x01' < cVar2)) {
          uVar15 = (int)uVar23 + 4;
          cVar2 = *(char *)((long)param_2 + (ulong)(byte)scan8[uVar23 + 0x14] + 0x7008);
          (**(code **)(param_1 + 0x7650 + lVar39 * 8))
                    (lVar9,param_2[0x148b] << (uVar15 & 0x1f) & 0x8000,
                     param_2[0x148d] << (uVar15 & 0x1f) & 0x4000,lVar18);
          if (cVar2 != '\0') {
            iVar5 = iVar41;
            if (cVar2 == '\x01') {
              if (uVar4 == 0) {
                if (*(short *)((long)param_2 + lVar26 + 0x74e0) == 0) goto code_r0x001de33b;
              }
              else if (*(int *)((long)param_2 + lVar26 * 2 + 0x76e0) == 0) {
code_r0x001de33b:
                iVar5 = iVar29 * 0x10 + 0x100;
                goto code_r0x001de348;
              }
              (*pcStack_e0)(lVar9,(long)param_2 + (long)(iVar41 << (uVar4 & 0x1f)) * 2 + 0x72e0,
                            lVar18);
            }
            else {
code_r0x001de348:
              (*pcStack_d0)(lVar9,(long)param_2 + (long)(iVar5 << (uVar4 & 0x1f)) * 2 + 0x72e0,
                            lVar18);
            }
          }
        }
        else {
          lVar33 = (long)param_2 + (long)(iVar41 << (uVar4 & 0x1f)) * 2 + 0x72e0;
          if (*(uint *)(param_1 + 0x75ac) < 0x97) {
            (**(code **)(param_1 + 0x7760 + lVar39 * 8))(lVar9,lVar33,lVar18);
          }
          else {
            uVar15 = (int)uVar23 + 4;
            (**(code **)(param_1 + 0x7770 + lVar39 * 8))
                      (lVar9,lVar33,param_2[0x148b] << (uVar15 & 0x1f) & 0x8000,
                       param_2[0x148d] << (uVar15 & 0x1f) & 0x4000,lVar18);
          }
        }
        iVar29 = iVar29 + 4;
        iVar41 = iVar41 + 0x40;
        uVar23 = uVar23 + 4;
        lVar26 = lVar26 + 0x80;
      } while (uVar23 < 0xc);
      if (bVar43) {
        pcStack_d0 = *(code **)(param_1 + 0xd0);
        pcStack_e0 = *(code **)(param_1 + 0xe0);
      }
      else {
        pcStack_e0 = *(code **)(param_1 + 0x118);
        pcStack_d0 = pcStack_e0;
      }
      uVar4 = *(uint *)(param_1 + 0x7588);
      iVar41 = 0x200;
      uVar23 = 0xfffffffffffffffc;
      iVar29 = 0;
      lVar26 = 0;
      do {
        lVar9 = (long)piStack_100[uVar23 + 0x24] + (long)puStack_f0;
        cVar2 = *(char *)((long)param_2 + (ulong)(byte)scan8[uVar23 + 4] + 0x51c8);
        lVar39 = (long)cVar2;
        if (((bVar43) || (*(int *)(*(long *)(param_1 + 0x8520) + 4) != 0xf4)) || ('\x01' < cVar2)) {
          uVar15 = (int)uVar23 + 4;
          cVar2 = *(char *)((long)param_2 + (ulong)(byte)scan8[uVar23 + 0x24] + 0x7008);
          (**(code **)(param_1 + 0x7650 + lVar39 * 8))
                    (lVar9,param_2[0x148b] << (uVar15 & 0x1f) & 0x8000,
                     param_2[0x148d] << (uVar15 & 0x1f) & 0x4000,lVar18);
          if (cVar2 != '\0') {
            iVar5 = iVar41;
            if (cVar2 == '\x01') {
              if (uVar4 == 0) {
                if (*(short *)((long)param_2 + lVar26 + 0x76e0) == 0) goto code_r0x001de56b;
              }
              else if (*(int *)((long)param_2 + lVar26 * 2 + 0x7ae0) == 0) {
code_r0x001de56b:
                iVar5 = iVar29 * 0x10 + 0x200;
                goto code_r0x001de578;
              }
              (*pcStack_e0)(lVar9,(long)param_2 + (long)(iVar41 << (uVar4 & 0x1f)) * 2 + 0x72e0,
                            lVar18);
            }
            else {
code_r0x001de578:
              (*pcStack_d0)(lVar9,(long)param_2 + (long)(iVar5 << (uVar4 & 0x1f)) * 2 + 0x72e0,
                            lVar18);
            }
          }
        }
        else {
          lVar33 = (long)param_2 + (long)(iVar41 << (uVar4 & 0x1f)) * 2 + 0x72e0;
          if (*(uint *)(param_1 + 0x75ac) < 0x97) {
            (**(code **)(param_1 + 0x7760 + lVar39 * 8))(lVar9,lVar33,lVar18);
          }
          else {
            uVar15 = (int)uVar23 + 4;
            (**(code **)(param_1 + 0x7770 + lVar39 * 8))
                      (lVar9,lVar33,param_2[0x148b] << (uVar15 & 0x1f) & 0x8000,
                       param_2[0x148d] << (uVar15 & 0x1f) & 0x4000,lVar18);
          }
        }
        iVar29 = iVar29 + 4;
        iVar41 = iVar41 + 0x40;
        uVar23 = uVar23 + 4;
        lVar26 = lVar26 + 0x80;
      } while (uVar23 < 0xc);
    }
    goto code_r0x001de9f5;
  }
  uVar4 = *(uint *)(*(long *)(param_1 + 0x6fc0) + (long)param_2[0x149a] * 4);
  uStack_80 = CONCAT44(uStack_80._4_4_,uVar4);
  if (((uVar4 & 0x3000) != 0) && (lVar18 = (long)(char)param_2[0x1c73], -1 < lVar18)) {
    lVar26 = (long)(int)(((int)(short)(((short)param_2[0x1c2c] >> 2) + 0x48) +
                          param_2[0x1498] * 0x10 << (*(byte *)(param_1 + 0x7588) & 0x1f)) +
                        (((int)*(short *)((long)param_2 + 0x70b2) >> 2) + (param_2[0x1498] & 3U) * 4
                        + param_2[0x1499] * 0x10) * iVar29);
    (**(code **)(param_1 + 0x18))(*(long *)(param_2 + lVar18 * 0xe + 0x1630) + lVar26,uVar6,4);
    (**(code **)(param_1 + 0x18))
              (*(long *)(param_2 + lVar18 * 0xe + 0x1632) + lVar26,*(undefined8 *)(param_2 + 0x1490)
               ,4);
    (**(code **)(param_1 + 0x18))
              (lVar26 + *(long *)(param_2 + lVar18 * 0xe + 0x1634),*(undefined8 *)(param_2 + 0x1490)
               ,4);
    uVar4 = (uint)uStack_80;
  }
  lVar26 = param_1 + 0x20;
  lVar18 = param_1 + 0x40;
  if ((uVar4 & 8) == 0) {
    if ((uVar4 & 0x10) != 0) {
      lVar9 = param_1 + 0x370;
      lVar39 = param_1 + 0x1f0;
      mc_part_444_complex(param_1,param_2,0,0,8,8 << (*(byte *)(param_1 + 0x7588) & 0x1f),puVar32,
                          puVar37,puStack_f0,0,0,lVar39,lVar9,lVar26,lVar18,uVar4 & 0x1000,
                          uVar4 & 0x4000);
      uVar34 = uVar4 & 0x8000;
      iVar29 = 8 << (*(byte *)(param_1 + 0x7588) & 0x1f);
      uVar15 = uVar4 & 0x2000;
      uVar30 = 8;
      uVar16 = 0;
      uVar31 = 8;
      uVar46 = 4;
      goto code_r0x001dd422;
    }
    if ((uVar4 & 0x20) != 0) {
      lVar18 = param_1 + 0x48;
      lVar39 = param_1 + 0x1f0;
      lVar9 = param_1 + 0x370;
      lVar26 = param_1 + 0x28;
      mc_part_444_complex(param_1,param_2,0,0,0x10,param_2[0x1494] << 3,puVar32,puVar37,puStack_f0,0
                          ,0,lVar39,lVar9,lVar26,lVar18,uVar4 & 0x1000,uVar4 & 0x4000);
      uVar15 = uVar4 & 0x2000;
      uVar34 = uVar4 & 0x8000;
      iVar29 = param_2[0x1494] << 3;
      uVar30 = 4;
      uVar16 = 0;
      uVar31 = 0x10;
      uVar46 = 0;
      uVar45 = 4;
      goto code_r0x001dd424;
    }
    lStack_40 = param_1 + 0x370;
    lVar18 = param_1 + 0x28;
    lStack_38 = param_1 + 0x1f0;
    lVar35 = 0x72d8;
    lVar38 = -0x10;
    lVar26 = param_1 + 0x48;
    lVar9 = param_1 + 0x270;
    lVar33 = param_1 + 0x3f0;
    lVar39 = param_1 + 0x30;
    lStack_98 = param_1 + 0x50;
    do {
      uVar3 = *(ushort *)((long)param_2 + lVar35);
      uVar36 = (uint)uVar3;
      uVar23 = lVar38 + 0x10;
      uVar15 = (int)lVar35 - 0x72d8;
      uVar34 = (uint)uVar23 & 4;
      pcVar11 = (code *)(ulong)uVar34;
      uVar4 = uVar15 & 4;
      lVar48 = lVar18;
      lVar49 = lVar26;
      if ((uVar3 & 8) == 0) {
        iVar29 = (int)lVar38;
        lVar47 = lVar9;
        lVar7 = lVar33;
        if ((uVar3 & 0x10) == 0) {
          lVar48 = lVar39;
          if ((uVar3 & 0x20) == 0) {
            uVar15 = uVar36 & 0x4000;
            uStack_88 = (ulong)(uVar36 & 0x1000);
            pcStack_78 = pcVar11;
            mc_part_444_complex(param_1,param_2,uVar23,1,4,0,puVar32,puVar37,puStack_f0,pcVar11,
                                uVar4,lVar9,lVar33,lVar39,lStack_98,uStack_88,uVar15);
            uVar23 = uStack_88;
            pcStack_48 = (code *)(ulong)(uVar34 | 2);
            mc_part_444_complex(param_1,param_2,iVar29 + 0x11,1,4,0,puVar32,puVar37,puStack_f0,
                                pcStack_48,uVar4,lVar9,lVar33,lVar39,lStack_98,uStack_88,uVar15);
            uVar4 = uVar4 | 2;
            mc_part_444_complex(param_1,param_2,iVar29 + 0x12,1,4,0,puVar32,puVar37,puStack_f0,
                                pcStack_78,uVar4,lVar9,lVar33,lVar39,lStack_98,uVar23,uVar15);
            uVar23 = (ulong)(iVar29 + 0x13);
            uVar16 = 1;
            uVar30 = 4;
            iVar29 = 0;
            pcVar11 = pcStack_48;
            lVar49 = lStack_98;
            uVar6 = uStack_88;
            goto code_r0x001dc9b2;
          }
          uStack_88 = (ulong)(uVar36 & 0x1000);
          mc_part_444_complex(param_1,param_2,uVar23,0,8,param_2[0x1494] << 2,puVar32,puVar37,
                              puStack_f0,pcVar11,uVar4,lVar9,lVar33,lVar39,lStack_98,uStack_88,
                              uVar36 & 0x4000);
          uVar20 = iVar29 + 0x11;
          iVar29 = param_2[0x1494] << 2;
          uVar30 = 8;
          pcVar11 = (code *)(ulong)(uVar34 | 2);
          lVar49 = lStack_98;
        }
        else {
          uStack_88 = (ulong)(uVar36 & 0x1000);
          pcStack_78 = pcVar11;
          mc_part_444_complex(param_1,param_2,uVar23,0,4,4 << (*(byte *)(param_1 + 0x7588) & 0x1f),
                              puVar32,puVar37,puStack_f0,pcVar11,uVar4,lVar9,lVar33,lVar18,lVar26,
                              uStack_88,uVar36 & 0x4000);
          uVar20 = iVar29 + 0x12;
          uVar4 = uVar15 | 2;
          iVar29 = 4 << (*(byte *)(param_1 + 0x7588) & 0x1f);
          uVar30 = 4;
          pcVar11 = pcStack_78;
        }
        uVar16 = 0;
        uVar23 = (ulong)uVar20;
        uVar6 = uStack_88;
      }
      else {
        uVar6 = (ulong)(uVar36 & 0x1000);
        uVar16 = 1;
        uVar30 = 8;
        iVar29 = 0;
        lVar47 = lStack_38;
        lVar7 = lStack_40;
      }
code_r0x001dc9b2:
      mc_part_444_complex(param_1,param_2,uVar23,uVar16,uVar30,iVar29,puVar32,puVar37,puStack_f0,
                          pcVar11,uVar4,lVar47,lVar7,lVar48,lVar49,uVar6,uVar36 & 0x4000);
      lVar35 = lVar35 + 2;
      lVar38 = lVar38 + 4;
    } while (lVar38 != 0);
  }
  else {
    lVar39 = param_1 + 0x170;
    uVar34 = uVar4 & 0x4000;
    uVar15 = uVar4 & 0x1000;
    lVar9 = param_1 + 0x2f0;
    uVar30 = 0;
    uVar16 = 1;
    uVar31 = 0x10;
    iVar29 = 0;
    uVar46 = 0;
code_r0x001dd422:
    uVar45 = 0;
code_r0x001dd424:
    mc_part_444_complex(param_1,param_2,uVar30,uVar16,uVar31,iVar29,puVar32,puVar37,puStack_f0,
                        uVar45,uVar46,lVar39,lVar9,lVar26,lVar18,uVar15,uVar34);
  }
  iVar29 = (int)puStack_90;
  if (((uStack_80 & 0xc000) != 0) && (lVar18 = (long)(char)param_2[0x1c7d], -1 < lVar18)) {
    lVar26 = (long)(int)(((int)(short)(((short)param_2[0x1c54] >> 2) + 0x48) +
                          param_2[0x1498] * 0x10 << (*(byte *)(param_1 + 0x7588) & 0x1f)) +
                        (((int)*(short *)((long)param_2 + 0x7152) >> 2) + (param_2[0x1498] & 3U) * 4
                        + param_2[0x1499] * 0x10) * param_2[0x1494]);
    (**(code **)(param_1 + 0x18))
              (*(long *)(param_2 + lVar18 * 0xe + 0x18d0) + lVar26,*(undefined8 *)(param_2 + 0x1490)
               ,4);
    (**(code **)(param_1 + 0x18))
              (*(long *)(param_2 + lVar18 * 0xe + 0x18d2) + lVar26,*(undefined8 *)(param_2 + 0x1490)
               ,4);
    (**(code **)(param_1 + 0x18))
              (lVar26 + *(long *)(param_2 + lVar18 * 0xe + 0x18d4),*(undefined8 *)(param_2 + 0x1490)
               ,4);
  }
  goto code_r0x001def67;
code_r0x001ddf2f:
  pcStack_f8._0_4_ = *(uint *)(param_1 + 0x7588);
  if (bVar43) {
    pcStack_e0 = *(code **)(param_1 + 200);
    pcStack_78 = *(code **)(param_1 + 0xd8);
  }
  else {
code_r0x001de5bb:
    pcStack_e0 = *(code **)(param_1 + 0x120);
    pcStack_78 = pcStack_e0;
  }
  iVar29 = 0x100;
  lVar9 = 0;
  lVar39 = 0;
  do {
    lVar33 = (long)piStack_100[lVar9 + 0x10] + (long)puVar37;
    bVar14 = *(byte *)((long)param_2 + (ulong)(byte)scan8[lVar9] + 0x51c8);
    if (((bVar43) || (*(int *)(*(long *)(param_1 + 0x8520) + 4) != 0xf4)) || ('\x01' < (char)bVar14)
       ) {
      if ((bVar14 & 0xfb) == 3) {
        if ((short)(param_2[0x148d] << ((uint)lVar9 & 0x1f)) < 0) {
          plVar25 = (long *)(lVar33 + (4 << ((uint)pcStack_f8 & 0x1f)) + lVar26);
        }
        else if ((uint)pcStack_f8 == 0) {
          plVar25 = (long *)&iStack_9c;
          iStack_9c = (uint)*(byte *)(lVar33 + uStack_80) * 0x1010101;
        }
        else {
          plVar25 = &lStack_70;
          lStack_70 = (ulong)*(ushort *)(lVar33 + 6 + lStack_98 * 2) * 0x1000100010001;
        }
      }
      else {
        plVar25 = (long *)0x0;
      }
      (**(code **)(param_1 + 0x75d8 + (long)(char)bVar14 * 8))(lVar33,plVar25,lVar18);
      cVar2 = *(char *)((long)param_2 + (ulong)(byte)scan8[lVar9 + 0x10] + 0x7008);
      if (cVar2 != '\0') {
        pcVar11 = pcStack_e0;
        iVar41 = iVar29;
        if (cVar2 == '\x01') {
          if ((uint)pcStack_f8 == 0) {
            uVar4 = (uint)*(ushort *)((long)param_2 + lVar39 + 0x74e0);
          }
          else {
            uVar4 = *(uint *)((long)param_2 + lVar39 * 2 + 0x76e0);
          }
          iVar41 = (uint)lVar9 * 0x10 + 0x100;
          pcVar11 = pcStack_78;
          if (uVar4 == 0) {
            pcVar11 = pcStack_e0;
          }
        }
        (*pcVar11)(lVar33,(long)param_2 + (long)(iVar41 << ((uint)pcStack_f8 & 0x1f)) * 2 + 0x72e0,
                   lVar18);
      }
      if (lVar9 == 0xf) break;
    }
    else {
      (**(code **)(param_1 + 0x7750 + (long)(char)bVar14 * 8))
                (lVar33,(long)param_2 + (long)(iVar29 << ((uint)pcStack_f8 & 0x1f)) * 2 + 0x72e0,
                 lVar18);
      if (lVar9 == 0xf) {
        uVar4 = *(uint *)(param_1 + 0x7588);
        goto code_r0x001de80a;
      }
    }
    lVar9 = lVar9 + 1;
    iVar29 = iVar29 + 0x10;
    lVar39 = lVar39 + 0x20;
  } while( true );
  uVar4 = *(uint *)(param_1 + 0x7588);
  if (bVar43) {
    pcVar11 = *(code **)(param_1 + 200);
    pcVar10 = *(code **)(param_1 + 0xd8);
  }
  else {
code_r0x001de80a:
    pcVar11 = *(code **)(param_1 + 0x120);
    pcVar10 = pcVar11;
  }
  lVar39 = 0;
  lVar9 = 0;
  do {
    lVar33 = (long)piStack_100[lVar39 + 0x20] + (long)puStack_f0;
    bVar14 = *(byte *)((long)param_2 + (ulong)(byte)scan8[lVar39] + 0x51c8);
    iVar29 = (int)lVar9;
    if (((bVar43) || (*(int *)(*(long *)(param_1 + 0x8520) + 4) != 0xf4)) || ('\x01' < (char)bVar14)
       ) {
      if ((bVar14 & 0xfb) == 3) {
        if ((short)(param_2[0x148d] << ((uint)lVar39 & 0x1f)) < 0) {
          plVar25 = (long *)(lVar33 + (4 << (uVar4 & 0x1f)) + lVar26);
        }
        else if (uVar4 == 0) {
          plVar25 = (long *)&iStack_9c;
          iStack_9c = (uint)*(byte *)(lVar33 + uStack_80) * 0x1010101;
        }
        else {
          plVar25 = &lStack_70;
          lStack_70 = (ulong)*(ushort *)(lVar33 + 6 + lStack_98 * 2) * 0x1000100010001;
        }
      }
      else {
        plVar25 = (long *)0x0;
      }
      (**(code **)(param_1 + 0x75d8 + (long)(char)bVar14 * 8))(lVar33,plVar25,lVar18);
      cVar2 = *(char *)((long)param_2 + (ulong)(byte)scan8[lVar39 + 0x20] + 0x7008);
      if (cVar2 != '\0') {
        pcVar19 = pcVar11;
        if (cVar2 == '\x01') {
          if (uVar4 == 0) {
            uVar15 = (uint)*(ushort *)((long)param_2 + lVar9 * 2 + 0x76e0);
          }
          else {
            uVar15 = param_2[lVar9 + 0x1eb8];
          }
          iVar29 = (int)(lVar39 << 4);
          pcVar19 = pcVar10;
          if (uVar15 == 0) {
            pcVar19 = pcVar11;
          }
        }
        (*pcVar19)(lVar33,(long)param_2 + (long)(iVar29 + 0x200 << (uVar4 & 0x1f)) * 2 + 0x72e0,
                   lVar18);
      }
    }
    else {
      (**(code **)(param_1 + 0x7750 + (long)(char)bVar14 * 8))
                (lVar33,(long)param_2 + (long)(iVar29 + 0x200 << (uVar4 & 0x1f)) * 2 + 0x72e0,lVar18
                );
    }
    lVar39 = lVar39 + 1;
    lVar9 = lVar9 + 0x10;
  } while (lVar9 != 0x100);
code_r0x001de9f5:
  iVar29 = (int)puStack_90;
  if (param_2[0x23] != 0) {
    uVar4 = *(uint *)(param_1 + 0x7588);
    uVar23 = 1;
    if (*(int *)(param_1 + 0x7958) != 0) {
      if ((*(byte *)(param_2 + 0x1499) & 1) == 0) {
        uVar23 = (ulong)(param_2[0x14a3] == 0);
      }
      else if (param_2[0x14a3] == 0) goto code_r0x001def67;
    }
    if (param_2[0x23] == 2) {
      iVar41 = param_2[0x1498];
      bVar44 = param_2[0x1a] ==
               (uint)*(ushort *)
                      (*(long *)(param_1 + 0x7950) +
                      (long)(~(*(int *)(param_1 + 0x7bf4) << (*(byte *)(param_2 + 0x14a2) & 0x1f)) +
                            param_2[0x149a]) * 2);
      if (param_2[0x1484] != 0) {
code_r0x001deac9:
        lVar18 = (long)(int)(iVar29 + 1 + uVar4);
        puVar27 = (undefined8 *)((long)iVar41 * 0x60 + *(long *)(param_2 + uVar23 * 2 + 0x1bfa));
        if (bVar44) {
          if (uVar4 == 0) {
            uVar16 = puVar27[-0xb];
            puVar27[-0xb] = *(undefined8 *)((long)puVar32 + (-7 - lVar18));
            *(undefined8 *)((long)puVar32 + (-7 - lVar18)) = uVar16;
code_r0x001dee5a:
            *(undefined8 *)((long)puVar32 + (1 - lVar18)) = *puVar27;
            uVar16 = puVar27[1];
            puVar27[1] = *(undefined8 *)((long)puVar32 + (9 - lVar18));
            *(undefined8 *)((long)puVar32 + (9 - lVar18)) = uVar16;
            if ((int)((long)param_2[0x1498] + 1) < *(int *)(param_1 + 0x7bf0)) {
              lVar26 = ((long)param_2[0x1498] + 1) * 0x60;
              uVar16 = *(undefined8 *)(*(long *)(param_2 + uVar23 * 2 + 0x1bfa) + lVar26);
              *(undefined8 *)(*(long *)(param_2 + uVar23 * 2 + 0x1bfa) + lVar26) =
                   *(undefined8 *)((long)puVar32 + (0x11 - lVar18));
              *(undefined8 *)((long)puVar32 + (0x11 - lVar18)) = uVar16;
            }
            if (bVar44) {
              uVar16 = puVar27[-9];
              puVar27[-9] = *(undefined8 *)((long)puVar37 + (-7 - lVar18));
              *(undefined8 *)((long)puVar37 + (-7 - lVar18)) = uVar16;
              uVar16 = puVar27[-7];
              puVar27[-7] = *(undefined8 *)((long)puStack_f0 + (-7 - lVar18));
              *(undefined8 *)((long)puStack_f0 + (-7 - lVar18)) = uVar16;
            }
            *(undefined8 *)((long)puVar37 + (1 - lVar18)) = puVar27[2];
            uVar16 = puVar27[3];
            puVar27[3] = *(undefined8 *)((long)puVar37 + (9 - lVar18));
            *(undefined8 *)((long)puVar37 + (9 - lVar18)) = uVar16;
            *(undefined8 *)((long)puStack_f0 + (1 - lVar18)) = puVar27[4];
            uVar16 = puVar27[5];
            puVar27[5] = *(undefined8 *)((long)puStack_f0 + (9 - lVar18));
            *(undefined8 *)((long)puStack_f0 + (9 - lVar18)) = uVar16;
            if ((int)((long)param_2[0x1498] + 1) < *(int *)(param_1 + 0x7bf0)) {
              lVar26 = ((long)param_2[0x1498] + 1) * 0x60;
              uVar16 = *(undefined8 *)(*(long *)(param_2 + uVar23 * 2 + 0x1bfa) + 0x10 + lVar26);
              *(undefined8 *)(*(long *)(param_2 + uVar23 * 2 + 0x1bfa) + 0x10 + lVar26) =
                   *(undefined8 *)((long)puVar37 + (0x11 - lVar18));
              *(undefined8 *)((long)puVar37 + (0x11 - lVar18)) = uVar16;
              uVar16 = *(undefined8 *)
                        (*(long *)(param_2 + uVar23 * 2 + 0x1bfa) + 0x80 +
                        (long)param_2[0x1498] * 0x60);
              *(undefined8 *)
               (*(long *)(param_2 + uVar23 * 2 + 0x1bfa) + 0x80 + (long)param_2[0x1498] * 0x60) =
                   *(undefined8 *)((long)puStack_f0 + (0x11 - lVar18));
              *(undefined8 *)((long)puStack_f0 + (0x11 - lVar18)) = uVar16;
            }
            goto code_r0x001def67;
          }
          lVar39 = (long)(7 << (uVar4 & 0x1f));
          lVar26 = (long)(8 << (uVar4 & 0x1f));
          puVar40 = (undefined8 *)((long)puVar32 + (-lVar39 - lVar18));
          uVar16 = *(undefined8 *)((long)puVar27 + lVar26 + -0x60);
          *(undefined8 *)((long)puVar27 + lVar26 + -0x60) = *puVar40;
          *puVar40 = uVar16;
          uVar16 = *(undefined8 *)((long)puVar27 + lVar26 + -0x58);
          *(undefined8 *)((long)puVar27 + lVar26 + -0x58) = puVar40[1];
          *(undefined8 *)((long)puVar32 + ((8 - lVar18) - lVar39)) = uVar16;
          uVar16 = puVar27[1];
          puVar40 = (undefined8 *)((long)puVar32 + ((1 << (uVar4 & 0x1f)) - lVar18));
          *puVar40 = *puVar27;
          puVar40[1] = uVar16;
        }
        else {
          if (uVar4 == 0) goto code_r0x001dee5a;
          uVar16 = puVar27[1];
          puVar40 = (undefined8 *)((long)puVar32 + ((1 << (uVar4 & 0x1f)) - lVar18));
          *puVar40 = *puVar27;
          puVar40[1] = uVar16;
          lVar26 = (long)(8 << (uVar4 & 0x1f));
        }
        uVar16 = *(undefined8 *)((long)puVar27 + lVar26);
        lVar39 = (long)(9 << (uVar4 & 0x1f));
        *(undefined8 *)((long)puVar27 + lVar26) = *(undefined8 *)((long)puVar32 + (lVar39 - lVar18))
        ;
        *(undefined8 *)((long)puVar32 + (lVar39 - lVar18)) = uVar16;
        uVar16 = *(undefined8 *)((long)puVar27 + lVar26 + 8);
        *(undefined8 *)((long)puVar27 + lVar26 + 8) =
             *(undefined8 *)((long)puVar32 + lVar39 + (8 - lVar18));
        *(undefined8 *)((long)puVar32 + lVar39 + (8 - lVar18)) = uVar16;
        if ((int)((long)param_2[0x1498] + 1) < *(int *)(param_1 + 0x7bf0)) {
          lVar26 = ((long)param_2[0x1498] + 1) * 0x60;
          lVar39 = (long)(0x11 << (uVar4 & 0x1f));
          uVar16 = *(undefined8 *)(*(long *)(param_2 + uVar23 * 2 + 0x1bfa) + lVar26);
          *(undefined8 *)(*(long *)(param_2 + uVar23 * 2 + 0x1bfa) + lVar26) =
               *(undefined8 *)((long)puVar32 + (lVar39 - lVar18));
          *(undefined8 *)((long)puVar32 + (lVar39 - lVar18)) = uVar16;
          uVar16 = *(undefined8 *)
                    (*(long *)(param_2 + uVar23 * 2 + 0x1bfa) + 0x68 + (long)param_2[0x1498] * 0x60)
          ;
          *(undefined8 *)
           (*(long *)(param_2 + uVar23 * 2 + 0x1bfa) + 0x68 + (long)param_2[0x1498] * 0x60) =
               *(undefined8 *)((long)puVar32 + lVar39 + (8 - lVar18));
          *(undefined8 *)((long)puVar32 + lVar39 + (8 - lVar18)) = uVar16;
        }
        if (bVar44) {
          lVar39 = (long)(7 << (uVar4 & 0x1f));
          lVar26 = (long)(0x18 << (uVar4 & 0x1f));
          puVar40 = (undefined8 *)((long)puVar37 + (-lVar39 - lVar18));
          uVar16 = *(undefined8 *)((long)puVar27 + lVar26 + -0x60);
          *(undefined8 *)((long)puVar27 + lVar26 + -0x60) = *puVar40;
          *puVar40 = uVar16;
          uVar16 = *(undefined8 *)((long)puVar27 + lVar26 + -0x58);
          *(undefined8 *)((long)puVar27 + lVar26 + -0x58) = puVar40[1];
          puVar40[1] = uVar16;
          puVar40 = (undefined8 *)((long)puStack_f0 + (-lVar39 - lVar18));
          lVar26 = (long)(0x28 << (uVar4 & 0x1f));
          uVar16 = *(undefined8 *)((long)puVar27 + lVar26 + -0x60);
          *(undefined8 *)((long)puVar27 + lVar26 + -0x60) = *puVar40;
          *puVar40 = uVar16;
          uVar16 = *(undefined8 *)((long)puVar27 + lVar26 + -0x58);
          *(undefined8 *)((long)puVar27 + lVar26 + -0x58) = puVar40[1];
          puVar40[1] = uVar16;
        }
        lVar33 = (long)(1 << (uVar4 & 0x1f));
        lVar26 = (long)(9 << (uVar4 & 0x1f));
        lVar9 = (long)(0x10 << (uVar4 & 0x1f));
        uVar16 = ((undefined8 *)((long)puVar27 + lVar9))[1];
        lVar39 = (long)(0x18 << (uVar4 & 0x1f));
        puVar40 = (undefined8 *)((long)puVar37 + (lVar33 - lVar18));
        *puVar40 = *(undefined8 *)((long)puVar27 + lVar9);
        puVar40[1] = uVar16;
        uVar16 = *(undefined8 *)((long)puVar27 + lVar39);
        *(undefined8 *)((long)puVar27 + lVar39) = *(undefined8 *)((long)puVar37 + (lVar26 - lVar18))
        ;
        *(undefined8 *)((long)puVar37 + (lVar26 - lVar18)) = uVar16;
        uVar16 = *(undefined8 *)((long)puVar27 + lVar39 + 8);
        *(undefined8 *)((long)puVar27 + lVar39 + 8) =
             *(undefined8 *)((long)puVar37 + lVar26 + (8 - lVar18));
        *(undefined8 *)((long)puVar37 + lVar26 + (8 - lVar18)) = uVar16;
        lVar39 = (long)(0x20 << (uVar4 & 0x1f));
        uVar16 = ((undefined8 *)((long)puVar27 + lVar39))[1];
        puVar40 = (undefined8 *)((long)puStack_f0 + (lVar33 - lVar18));
        *puVar40 = *(undefined8 *)((long)puVar27 + lVar39);
        puVar40[1] = uVar16;
        lVar33 = (long)(0x28 << (uVar4 & 0x1f));
        uVar16 = *(undefined8 *)((long)puVar27 + lVar33);
        *(undefined8 *)((long)puVar27 + lVar33) =
             *(undefined8 *)((long)puStack_f0 + (lVar26 - lVar18));
        *(undefined8 *)((long)puStack_f0 + (lVar26 - lVar18)) = uVar16;
        uVar16 = *(undefined8 *)((long)puVar27 + lVar33 + 8);
        *(undefined8 *)((long)puVar27 + lVar33 + 8) =
             *(undefined8 *)((long)puStack_f0 + lVar26 + (8 - lVar18));
        *(undefined8 *)((long)puStack_f0 + lVar26 + (8 - lVar18)) = uVar16;
        if ((int)((long)param_2[0x1498] + 1) < *(int *)(param_1 + 0x7bf0)) {
          lVar26 = ((long)param_2[0x1498] + 1) * 0x60 + *(long *)(param_2 + uVar23 * 2 + 0x1bfa);
          lVar33 = (long)(0x11 << (uVar4 & 0x1f));
          uVar16 = *(undefined8 *)(lVar9 + lVar26);
          *(undefined8 *)(lVar9 + lVar26) = *(undefined8 *)((long)puVar37 + (lVar33 - lVar18));
          *(undefined8 *)((long)puVar37 + (lVar33 - lVar18)) = uVar16;
          lVar26 = (long)param_2[0x1498] * 0x60 + *(long *)(param_2 + uVar23 * 2 + 0x1bfa);
          uVar16 = *(undefined8 *)(lVar9 + 0x68 + lVar26);
          *(undefined8 *)(lVar9 + 0x68 + lVar26) =
               *(undefined8 *)((long)puVar37 + lVar33 + (8 - lVar18));
          *(undefined8 *)((long)puVar37 + lVar33 + (8 - lVar18)) = uVar16;
          lVar26 = (long)param_2[0x1498] * 0x60 + *(long *)(param_2 + uVar23 * 2 + 0x1bfa);
          uVar16 = *(undefined8 *)(lVar39 + 0x60 + lVar26);
          *(undefined8 *)(lVar39 + 0x60 + lVar26) =
               *(undefined8 *)((long)puStack_f0 + (lVar33 - lVar18));
          *(undefined8 *)((long)puStack_f0 + (lVar33 - lVar18)) = uVar16;
          lVar26 = (long)param_2[0x1498] * 0x60 + *(long *)(param_2 + uVar23 * 2 + 0x1bfa);
          uVar16 = *(undefined8 *)(lVar39 + 0x68 + lVar26);
          *(undefined8 *)(lVar39 + 0x68 + lVar26) =
               *(undefined8 *)((long)puStack_f0 + lVar33 + (8 - lVar18));
          *(undefined8 *)((long)puStack_f0 + lVar33 + (8 - lVar18)) = uVar16;
        }
      }
    }
    else {
      iVar41 = param_2[0x1498];
      bVar44 = 0 < iVar41;
      if ((int)(uint)(param_2[0x14a2] != 0) < param_2[0x1499]) goto code_r0x001deac9;
    }
  }
code_r0x001def67:
  if ((uVar24 & 1) != 0) {
    return (int *)0x0;
  }
  lVar18 = (long)iVar29;
  if ((uVar24 & 2) == 0) {
    puStack_90 = (undefined8 *)(param_1 + 0xe8);
    lVar39 = (ulong)((uVar24 & 0x1000000) >> 0x18) * 3 + 1;
    lVar26 = (ulong)((uVar24 & 0x1000000) == 0) * 8 + 0x118;
    puVar27 = (undefined8 *)(param_1 + 0xf0);
    iVar29 = (int)lVar39;
    if ((*(byte *)(param_2 + 0x14a9) & 0xf) != 0) {
      if (bVar43) {
        puVar40 = puVar27;
        if ((uVar24 & 0x1000000) == 0) {
          puVar40 = puStack_90;
        }
        (*(code *)*puVar40)(puVar32,piStack_100,param_2 + 0x1cb8,lVar18,param_2 + 0x1c02);
      }
      else {
        uVar4 = *(uint *)(param_1 + 0x7588);
        uVar23 = 0;
        iVar41 = 0;
        pcVar11 = *(code **)(param_1 + lVar26);
        do {
          if (*(char *)((long)param_2 + (ulong)(byte)scan8[uVar23] + 0x7008) != '\0') {
            (*pcVar11)((long)piStack_100[uVar23] + (long)puVar32,
                       (long)param_2 + (long)(iVar41 << (uVar4 & 0x1f)) * 2 + 0x72e0,lVar18);
          }
          uVar23 = uVar23 + lVar39;
          iVar41 = iVar41 + iVar29 * 0x10;
        } while (uVar23 < 0x10);
      }
    }
    if ((*(byte *)(param_2 + 0x14a9) & 0xf) != 0) {
      uVar4 = *(uint *)(param_1 + 0x7588);
      if (bVar43) {
        puVar32 = puVar27;
        if ((uVar24 & 0x1000000) == 0) {
          puVar32 = puStack_90;
        }
        (*(code *)*puVar32)(puVar37,piStack_100 + 0x10,
                            (long)param_2 + (long)(0x100 << (uVar4 & 0x1f)) * 2 + 0x72e0,lVar18,
                            param_2 + 0x1c0c);
      }
      else {
        iVar41 = 0x100;
        uVar23 = 0;
        pcVar11 = *(code **)(param_1 + lVar26);
        do {
          if (*(char *)((long)(param_2 + 0x1c02) + (ulong)(byte)scan8[uVar23 + 0x10]) != '\0') {
            (*pcVar11)((long)(piStack_100 + 0x10)[uVar23] + (long)puVar37,
                       (long)param_2 + (long)(iVar41 << (uVar4 & 0x1f)) * 2 + 0x72e0,lVar18);
          }
          uVar23 = uVar23 + lVar39;
          iVar41 = iVar41 + iVar29 * 0x10;
        } while (uVar23 < 0x10);
      }
    }
    if ((*(byte *)(param_2 + 0x14a9) & 0xf) == 0) {
      return param_2;
    }
    uVar4 = *(uint *)(param_1 + 0x7588);
    if (bVar43) {
      if ((uVar24 & 0x1000000) == 0) {
        puVar27 = puStack_90;
      }
      piVar12 = (int *)(*(code *)*puVar27)(puStack_f0,piStack_100 + 0x20,
                                           (long)param_2 +
                                           (long)(0x200 << (uVar4 & 0x1f)) * 2 + 0x72e0,lVar18,
                                           param_2 + 0x1c16);
      return piVar12;
    }
    iVar41 = 0x200;
    uVar23 = 0;
    pcVar11 = *(code **)(param_1 + lVar26);
    do {
      piVar12 = (int *)(ulong)(byte)scan8[uVar23 + 0x20];
      if (*(char *)((long)(param_2 + 0x1c02) + (long)piVar12) != '\0') {
        piVar12 = (int *)(*pcVar11)((long)(piStack_100 + 0x20)[uVar23] + (long)puStack_f0,
                                    (long)param_2 + (long)(iVar41 << (uVar4 & 0x1f)) * 2 + 0x72e0,
                                    lVar18);
      }
      uVar23 = uVar23 + lVar39;
      iVar41 = iVar41 + iVar29 * 0x10;
    } while (uVar23 < 0x10);
    return piVar12;
  }
  if (bVar43) {
    piVar12 = param_2 + 0x1cb8;
    (**(code **)(param_1 + 0x100))(puVar32,piStack_100,piVar12,lVar18,param_2 + 0x1c02);
    (**(code **)(param_1 + 0x100))
              (puVar37,piStack_100 + 0x10,
               (long)piVar12 + (long)(0x100 << (*(byte *)(param_1 + 0x7588) & 0x1f)) * 2,lVar18,
               param_2 + 0x1c0c);
    piVar12 = (int *)(**(code **)(param_1 + 0x100))
                               (puStack_f0,piStack_100 + 0x20,
                                (long)piVar12 +
                                (long)(0x200 << (*(byte *)(param_1 + 0x7588) & 0x1f)) * 2,lVar18,
                                param_2 + 0x1c16);
    return piVar12;
  }
  uVar24 = *(uint *)(param_1 + 0x7588);
  if ((*(int *)(*(long *)(param_1 + 0x8520) + 4) == 0xf4) && (param_2[0x1471] - 1U < 2)) {
    (**(code **)(param_1 + 0x7798 + (ulong)(uint)param_2[0x1471] * 8))
              (puVar32,piStack_100,param_2 + 0x1cb8,lVar18);
  }
  else {
    if (uVar24 == 0) {
      if (((char)param_2[0x1c05] != '\0') || ((short)param_2[0x1cb8] != 0)) {
        (**(code **)(param_1 + 0x120))((long)*piStack_100 + (long)puVar32,param_2 + 0x1cb8,lVar18);
      }
      if ((*(char *)((long)param_2 + 0x7015) != '\0') || ((short)param_2[0x1cc0] != 0)) {
        (**(code **)(param_1 + 0x120))((long)piStack_100[1] + (long)puVar32,param_2 + 0x1cc0,lVar18)
        ;
      }
      if (((char)param_2[0x1c07] != '\0') || ((short)param_2[0x1cc8] != 0)) {
        (**(code **)(param_1 + 0x120))((long)piStack_100[2] + (long)puVar32,param_2 + 0x1cc8,lVar18)
        ;
      }
      if ((*(char *)((long)param_2 + 0x701d) != '\0') || ((short)param_2[0x1cd0] != 0)) {
        (**(code **)(param_1 + 0x120))((long)piStack_100[3] + (long)puVar32,param_2 + 0x1cd0,lVar18)
        ;
      }
      if ((*(char *)((long)param_2 + 0x7016) != '\0') || ((short)param_2[0x1cd8] != 0)) {
        (**(code **)(param_1 + 0x120))((long)piStack_100[4] + (long)puVar32,param_2 + 0x1cd8,lVar18)
        ;
      }
      if ((*(char *)((long)param_2 + 0x7017) != '\0') || ((short)param_2[0x1ce0] != 0)) {
        (**(code **)(param_1 + 0x120))((long)piStack_100[5] + (long)puVar32,param_2 + 0x1ce0,lVar18)
        ;
      }
      if ((*(char *)((long)param_2 + 0x701e) != '\0') || ((short)param_2[0x1ce8] != 0)) {
        (**(code **)(param_1 + 0x120))((long)piStack_100[6] + (long)puVar32,param_2 + 0x1ce8,lVar18)
        ;
      }
      if ((*(char *)((long)param_2 + 0x701f) != '\0') || ((short)param_2[0x1cf0] != 0)) {
        (**(code **)(param_1 + 0x120))((long)piStack_100[7] + (long)puVar32,param_2 + 0x1cf0,lVar18)
        ;
      }
      if (((char)param_2[0x1c09] != '\0') || ((short)param_2[0x1cf8] != 0)) {
        (**(code **)(param_1 + 0x120))((long)piStack_100[8] + (long)puVar32,param_2 + 0x1cf8,lVar18)
        ;
      }
      if ((*(char *)((long)param_2 + 0x7025) != '\0') || ((short)param_2[0x1d00] != 0)) {
        (**(code **)(param_1 + 0x120))((long)piStack_100[9] + (long)puVar32,param_2 + 0x1d00,lVar18)
        ;
      }
      if (((char)param_2[0x1c0b] != '\0') || ((short)param_2[0x1d08] != 0)) {
        (**(code **)(param_1 + 0x120))
                  ((long)piStack_100[10] + (long)puVar32,param_2 + 0x1d08,lVar18);
      }
      if ((*(char *)((long)param_2 + 0x702d) != '\0') || ((short)param_2[0x1d10] != 0)) {
        (**(code **)(param_1 + 0x120))
                  ((long)piStack_100[0xb] + (long)puVar32,param_2 + 0x1d10,lVar18);
      }
      if ((*(char *)((long)param_2 + 0x7026) != '\0') || ((short)param_2[0x1d18] != 0)) {
        (**(code **)(param_1 + 0x120))
                  ((long)piStack_100[0xc] + (long)puVar32,param_2 + 0x1d18,lVar18);
      }
      if ((*(char *)((long)param_2 + 0x7027) != '\0') || ((short)param_2[0x1d20] != 0)) {
        (**(code **)(param_1 + 0x120))
                  ((long)piStack_100[0xd] + (long)puVar32,param_2 + 0x1d20,lVar18);
      }
      if ((*(char *)((long)param_2 + 0x702e) != '\0') || ((short)param_2[0x1d28] != 0)) {
        (**(code **)(param_1 + 0x120))
                  ((long)piStack_100[0xe] + (long)puVar32,param_2 + 0x1d28,lVar18);
      }
      if ((*(char *)((long)param_2 + 0x702f) == '\0') && ((short)param_2[0x1d30] == 0))
      goto code_r0x001dfbbf;
      piVar12 = param_2 + 0x1d30;
      iVar29 = piStack_100[0xf];
    }
    else {
      if (((char)param_2[0x1c05] != '\0') || (param_2[0x1cb8] != 0)) {
        (**(code **)(param_1 + 0x120))((long)*piStack_100 + (long)puVar32,param_2 + 0x1cb8,lVar18);
      }
      if ((*(char *)((long)param_2 + 0x7015) != '\0') || (param_2[0x1cc8] != 0)) {
        (**(code **)(param_1 + 0x120))
                  ((long)piStack_100[1] + (long)puVar32,
                   (long)param_2 + (long)(0x10 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar18);
      }
      if (((char)param_2[0x1c07] != '\0') || (param_2[0x1cd8] != 0)) {
        (**(code **)(param_1 + 0x120))
                  ((long)piStack_100[2] + (long)puVar32,
                   (long)param_2 + (long)(0x20 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar18);
      }
      if ((*(char *)((long)param_2 + 0x701d) != '\0') || (param_2[0x1ce8] != 0)) {
        (**(code **)(param_1 + 0x120))
                  ((long)piStack_100[3] + (long)puVar32,
                   (long)param_2 + (long)(0x30 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar18);
      }
      if ((*(char *)((long)param_2 + 0x7016) != '\0') || (param_2[0x1cf8] != 0)) {
        (**(code **)(param_1 + 0x120))
                  ((long)piStack_100[4] + (long)puVar32,
                   (long)param_2 + (long)(0x40 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar18);
      }
      if ((*(char *)((long)param_2 + 0x7017) != '\0') || (param_2[0x1d08] != 0)) {
        (**(code **)(param_1 + 0x120))
                  ((long)piStack_100[5] + (long)puVar32,
                   (long)param_2 + (long)(0x50 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar18);
      }
      if ((*(char *)((long)param_2 + 0x701e) != '\0') || (param_2[0x1d18] != 0)) {
        (**(code **)(param_1 + 0x120))
                  ((long)piStack_100[6] + (long)puVar32,
                   (long)param_2 + (long)(0x60 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar18);
      }
      if ((*(char *)((long)param_2 + 0x701f) != '\0') || (param_2[0x1d28] != 0)) {
        (**(code **)(param_1 + 0x120))
                  ((long)piStack_100[7] + (long)puVar32,
                   (long)param_2 + (long)(0x70 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar18);
      }
      if (((char)param_2[0x1c09] != '\0') || (param_2[0x1d38] != 0)) {
        (**(code **)(param_1 + 0x120))
                  ((long)piStack_100[8] + (long)puVar32,
                   (long)param_2 + (long)(0x80 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar18);
      }
      if ((*(char *)((long)param_2 + 0x7025) != '\0') || (param_2[0x1d48] != 0)) {
        (**(code **)(param_1 + 0x120))
                  ((long)piStack_100[9] + (long)puVar32,
                   (long)param_2 + (long)(0x90 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar18);
      }
      if (((char)param_2[0x1c0b] != '\0') || (param_2[0x1d58] != 0)) {
        (**(code **)(param_1 + 0x120))
                  ((long)piStack_100[10] + (long)puVar32,
                   (long)param_2 + (long)(0xa0 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar18);
      }
      if ((*(char *)((long)param_2 + 0x702d) != '\0') || (param_2[0x1d68] != 0)) {
        (**(code **)(param_1 + 0x120))
                  ((long)piStack_100[0xb] + (long)puVar32,
                   (long)param_2 + (long)(0xb0 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar18);
      }
      if ((*(char *)((long)param_2 + 0x7026) != '\0') || (param_2[0x1d78] != 0)) {
        (**(code **)(param_1 + 0x120))
                  ((long)piStack_100[0xc] + (long)puVar32,
                   (long)param_2 + (long)(0xc0 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar18);
      }
      if ((*(char *)((long)param_2 + 0x7027) != '\0') || (param_2[0x1d88] != 0)) {
        (**(code **)(param_1 + 0x120))
                  ((long)piStack_100[0xd] + (long)puVar32,
                   (long)param_2 + (long)(0xd0 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar18);
      }
      if ((*(char *)((long)param_2 + 0x702e) != '\0') || (param_2[0x1d98] != 0)) {
        (**(code **)(param_1 + 0x120))
                  ((long)piStack_100[0xe] + (long)puVar32,
                   (long)param_2 + (long)(0xe0 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar18);
      }
      if ((*(char *)((long)param_2 + 0x702f) == '\0') && (param_2[0x1da8] == 0))
      goto code_r0x001dfbbf;
      iVar29 = piStack_100[0xf];
      piVar12 = (int *)((long)param_2 + (long)(0xf0 << (uVar24 & 0x1f)) * 2 + 0x72e0);
    }
    (**(code **)(param_1 + 0x120))((long)puVar32 + (long)iVar29,piVar12,lVar18);
  }
code_r0x001dfbbf:
  uVar24 = *(uint *)(param_1 + 0x7588);
  piVar12 = piStack_100 + 0x10;
  if ((*(int *)(*(long *)(param_1 + 0x8520) + 4) == 0xf4) && (param_2[0x1471] - 1U < 2)) {
    (**(code **)(param_1 + 0x7798 + (ulong)(uint)param_2[0x1471] * 8))
              (puVar37,piVar12,(long)param_2 + (long)(0x100 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar18)
    ;
  }
  else if (uVar24 == 0) {
    if (((char)param_2[0x1c0f] != '\0') || ((short)param_2[0x1d38] != 0)) {
      (**(code **)(param_1 + 0x120))((long)*piVar12 + (long)puVar37,param_2 + 0x1d38,lVar18);
    }
    if ((*(char *)((long)param_2 + 0x703d) != '\0') || ((short)param_2[0x1d40] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)piStack_100[0x11] + (long)puVar37,param_2 + 0x1d40,lVar18);
    }
    if (((char)param_2[0x1c11] != '\0') || ((short)param_2[0x1d48] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)piStack_100[0x12] + (long)puVar37,param_2 + 0x1d48,lVar18);
    }
    if ((*(char *)((long)param_2 + 0x7045) != '\0') || ((short)param_2[0x1d50] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)piStack_100[0x13] + (long)puVar37,param_2 + 0x1d50,lVar18);
    }
    if ((*(char *)((long)param_2 + 0x703e) != '\0') || ((short)param_2[0x1d58] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)piStack_100[0x14] + (long)puVar37,param_2 + 0x1d58,lVar18);
    }
    if ((*(char *)((long)param_2 + 0x703f) != '\0') || ((short)param_2[0x1d60] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)piStack_100[0x15] + (long)puVar37,param_2 + 0x1d60,lVar18);
    }
    if ((*(char *)((long)param_2 + 0x7046) != '\0') || ((short)param_2[0x1d68] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)piStack_100[0x16] + (long)puVar37,param_2 + 0x1d68,lVar18);
    }
    if ((*(char *)((long)param_2 + 0x7047) != '\0') || ((short)param_2[0x1d70] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)piStack_100[0x17] + (long)puVar37,param_2 + 0x1d70,lVar18);
    }
    if (((char)param_2[0x1c13] != '\0') || ((short)param_2[0x1d78] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)piStack_100[0x18] + (long)puVar37,param_2 + 0x1d78,lVar18);
    }
    if ((*(char *)((long)param_2 + 0x704d) != '\0') || ((short)param_2[0x1d80] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)piStack_100[0x19] + (long)puVar37,param_2 + 0x1d80,lVar18);
    }
    if (((char)param_2[0x1c15] != '\0') || ((short)param_2[0x1d88] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)piStack_100[0x1a] + (long)puVar37,param_2 + 0x1d88,lVar18);
    }
    if ((*(char *)((long)param_2 + 0x7055) != '\0') || ((short)param_2[0x1d90] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)piStack_100[0x1b] + (long)puVar37,param_2 + 0x1d90,lVar18);
    }
    if ((*(char *)((long)param_2 + 0x704e) != '\0') || ((short)param_2[0x1d98] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)piStack_100[0x1c] + (long)puVar37,param_2 + 0x1d98,lVar18);
    }
    if ((*(char *)((long)param_2 + 0x704f) != '\0') || ((short)param_2[0x1da0] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)piStack_100[0x1d] + (long)puVar37,param_2 + 0x1da0,lVar18);
    }
    if ((*(char *)((long)param_2 + 0x7056) != '\0') || ((short)param_2[0x1da8] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)piStack_100[0x1e] + (long)puVar37,param_2 + 0x1da8,lVar18);
    }
    if ((*(char *)((long)param_2 + 0x7057) != '\0') || ((short)param_2[0x1db0] != 0)) {
      (**(code **)(param_1 + 0x120))
                ((long)puVar37 + (long)piStack_100[0x1f],param_2 + 0x1db0,lVar18);
    }
  }
  else {
    lVar26 = 0x1db8;
    lVar39 = 0;
    do {
      if ((*(char *)((long)param_2 + (ulong)(byte)scan8[lVar39 + 0x10] + 0x7008) != '\0') ||
         (param_2[lVar26] != 0)) {
        (**(code **)(param_1 + 0x120))
                  ((long)piVar12[lVar39] + (long)puVar37,
                   (long)param_2 + (long)((int)lVar26 + -0x1cb8 << (uVar24 & 0x1f)) * 2 + 0x72e0,
                   lVar18);
      }
      lVar39 = lVar39 + 1;
      lVar26 = lVar26 + 0x10;
    } while (lVar39 != 0x10);
  }
  uVar24 = *(uint *)(param_1 + 0x7588);
  piVar12 = piStack_100 + 0x20;
  piVar13 = piStack_100;
  if ((*(int *)(*(long *)(param_1 + 0x8520) + 4) == 0xf4) &&
     (piVar13 = (int *)(ulong)(uint)param_2[0x1471], param_2[0x1471] - 1U < 2)) {
    piVar13 = (int *)(**(code **)(param_1 + 0x7798 + (long)piVar13 * 8))
                               (puStack_f0,piVar12,
                                (long)param_2 + (long)(0x200 << (uVar24 & 0x1f)) * 2 + 0x72e0,lVar18
                               );
  }
  else if (uVar24 == 0) {
    if (((char)param_2[0x1c19] != '\0') || ((short)param_2[0x1db8] != 0)) {
      piVar13 = (int *)(**(code **)(param_1 + 0x120))
                                 ((long)*piVar12 + (long)puStack_f0,param_2 + 0x1db8,lVar18);
    }
    if ((*(char *)((long)param_2 + 0x7065) != '\0') || ((short)param_2[0x1dc0] != 0)) {
      piVar13 = (int *)(**(code **)(param_1 + 0x120))
                                 ((long)piStack_100[0x21] + (long)puStack_f0,param_2 + 0x1dc0,lVar18
                                 );
    }
    if (((char)param_2[0x1c1b] != '\0') || ((short)param_2[0x1dc8] != 0)) {
      piVar13 = (int *)(**(code **)(param_1 + 0x120))
                                 ((long)piStack_100[0x22] + (long)puStack_f0,param_2 + 0x1dc8,lVar18
                                 );
    }
    if ((*(char *)((long)param_2 + 0x706d) != '\0') || ((short)param_2[0x1dd0] != 0)) {
      piVar13 = (int *)(**(code **)(param_1 + 0x120))
                                 ((long)piStack_100[0x23] + (long)puStack_f0,param_2 + 0x1dd0,lVar18
                                 );
    }
    if ((*(char *)((long)param_2 + 0x7066) != '\0') || ((short)param_2[0x1dd8] != 0)) {
      piVar13 = (int *)(**(code **)(param_1 + 0x120))
                                 ((long)piStack_100[0x24] + (long)puStack_f0,param_2 + 0x1dd8,lVar18
                                 );
    }
    if ((*(char *)((long)param_2 + 0x7067) != '\0') || ((short)param_2[0x1de0] != 0)) {
      piVar13 = (int *)(**(code **)(param_1 + 0x120))
                                 ((long)piStack_100[0x25] + (long)puStack_f0,param_2 + 0x1de0,lVar18
                                 );
    }
    if ((*(char *)((long)param_2 + 0x706e) != '\0') || ((short)param_2[0x1de8] != 0)) {
      piVar13 = (int *)(**(code **)(param_1 + 0x120))
                                 ((long)piStack_100[0x26] + (long)puStack_f0,param_2 + 0x1de8,lVar18
                                 );
    }
    if ((*(char *)((long)param_2 + 0x706f) != '\0') || ((short)param_2[0x1df0] != 0)) {
      piVar13 = (int *)(**(code **)(param_1 + 0x120))
                                 ((long)piStack_100[0x27] + (long)puStack_f0,param_2 + 0x1df0,lVar18
                                 );
    }
    if (((char)param_2[0x1c1d] != '\0') || ((short)param_2[0x1df8] != 0)) {
      piVar13 = (int *)(**(code **)(param_1 + 0x120))
                                 ((long)piStack_100[0x28] + (long)puStack_f0,param_2 + 0x1df8,lVar18
                                 );
    }
    if ((*(char *)((long)param_2 + 0x7075) != '\0') || ((short)param_2[0x1e00] != 0)) {
      piVar13 = (int *)(**(code **)(param_1 + 0x120))
                                 ((long)piStack_100[0x29] + (long)puStack_f0,param_2 + 0x1e00,lVar18
                                 );
    }
    if (((char)param_2[0x1c1f] != '\0') || ((short)param_2[0x1e08] != 0)) {
      piVar13 = (int *)(**(code **)(param_1 + 0x120))
                                 ((long)piStack_100[0x2a] + (long)puStack_f0,param_2 + 0x1e08,lVar18
                                 );
    }
    if ((*(char *)((long)param_2 + 0x707d) != '\0') || ((short)param_2[0x1e10] != 0)) {
      piVar13 = (int *)(**(code **)(param_1 + 0x120))
                                 ((long)piStack_100[0x2b] + (long)puStack_f0,param_2 + 0x1e10,lVar18
                                 );
    }
    if ((*(char *)((long)param_2 + 0x7076) != '\0') || ((short)param_2[0x1e18] != 0)) {
      piVar13 = (int *)(**(code **)(param_1 + 0x120))
                                 ((long)piStack_100[0x2c] + (long)puStack_f0,param_2 + 0x1e18,lVar18
                                 );
    }
    if ((*(char *)((long)param_2 + 0x7077) != '\0') || ((short)param_2[0x1e20] != 0)) {
      piVar13 = (int *)(**(code **)(param_1 + 0x120))
                                 ((long)piStack_100[0x2d] + (long)puStack_f0,param_2 + 0x1e20,lVar18
                                 );
    }
    if ((*(char *)((long)param_2 + 0x707e) != '\0') || ((short)param_2[0x1e28] != 0)) {
      piVar13 = (int *)(**(code **)(param_1 + 0x120))
                                 ((long)piStack_100[0x2e] + (long)puStack_f0,param_2 + 0x1e28,lVar18
                                 );
    }
    if ((*(char *)((long)param_2 + 0x707f) != '\0') || ((short)param_2[0x1e30] != 0)) {
      piVar13 = (int *)(**(code **)(param_1 + 0x120))
                                 ((long)puStack_f0 + (long)piStack_100[0x2f],param_2 + 0x1e30,lVar18
                                 );
    }
  }
  else {
    lVar39 = 0x1eb8;
    lVar26 = 0;
    do {
      piVar13 = (int *)(ulong)(byte)scan8[lVar26 + 0x20];
      if ((*(char *)((long)(param_2 + 0x1c02) + (long)piVar13) != '\0') || (param_2[lVar39] != 0)) {
        piVar13 = (int *)(**(code **)(param_1 + 0x120))
                                   ((long)piVar12[lVar26] + (long)puStack_f0,
                                    (long)param_2 +
                                    (long)((int)lVar39 + -0x1cb8 << (uVar24 & 0x1f)) * 2 + 0x72e0,
                                    lVar18);
      }
      lVar26 = lVar26 + 1;
      lVar39 = lVar39 + 0x10;
    } while (lVar26 != 0x10);
  }
  return piVar13;
}

