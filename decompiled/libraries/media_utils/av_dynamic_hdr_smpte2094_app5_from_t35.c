/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_dynamic_hdr_smpte2094_app5_from_t35(byte *param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint uVar19;
  undefined4 *puVar20;
  byte bVar21;
  uint uVar22;
  uint uVar23;
  byte bVar24;
  undefined8 uVar25;
  undefined4 uVar26;
  int iVar27;
  uint uVar28;
  undefined2 uVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  ulong uVar35;
  ulong uVar36;
  byte bVar37;
  uint uVar38;
  ulong uVar39;
  byte bVar40;
  uint uVar41;
  uint uVar42;
  ulong uVar43;
  byte *pbVar44;
  ulong uStack_88;
  byte *pbStack_78;
  long lStack_58;
  byte *pbStack_50;
  byte *pbStack_48;
  ulong uVar29;
  
  if (param_1 == (byte *)0x0) {
    return 0xffffffea;
  }
  puVar20 = (undefined4 *)av_mallocz(param_3 + 0x40);
  if (puVar20 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  (*(code *)PTR_memcpy_0058b460)(puVar20,param_2,param_3);
  uVar19 = 0xfffffff8;
  if ((uint)param_3 < 0x10000000) {
    uVar19 = (uint)param_3 * 8;
  }
  uVar4 = 0;
  if (uVar19 < 0x7ffffdff) {
    uVar4 = uVar19;
  }
  if (uVar4 != 0 && uVar19 < 0x7ffffdff) {
    uVar22 = swap_bytes(*puVar20);
    *param_1 = (byte)(uVar22 >> 0x1d);
    param_1[1] = (byte)(uVar22 * 8 >> 0x1d);
    if (8 < uVar19 && (uVar22 & 0x3ffffff) >> 0x18 == 0) {
      uVar22 = swap_bytes(*(undefined4 *)((long)puVar20 + 1));
      bVar24 = -(char)((int)uVar22 >> 0x1f);
      param_1[2] = bVar24;
      if (9 < uVar19) {
        param_1[3] = (byte)(uVar22 * 2 >> 0x1f);
        if ((0xf < uVar19) && ((uVar22 & 0x3fffffff) >> 0x18 == 0)) {
          if (bVar24 == 0) {
            uVar38 = 0x10;
          }
          else {
            if (uVar19 < 0x20) goto code_r0x004c5131;
            uVar38 = 0x20;
            uVar26 = swap_bytes(*(undefined4 *)((long)puVar20 + 2));
            *(short *)(param_1 + 4) = (short)((uint)uVar26 >> 0x10);
          }
          uVar25 = 0;
          if (-1 < (int)(uVar22 * 2)) goto code_r0x004c5136;
          if (0xf < (int)(uVar19 - uVar38)) {
            uVar26 = swap_bytes(*(undefined4 *)((long)puVar20 + (ulong)(uVar38 >> 3)));
            *(short *)(param_1 + 6) = (short)((uint)uVar26 >> 0x10);
            if (uVar38 + 0x10 < uVar19) {
              iVar27 = (uVar19 - uVar38) + -0x11;
              uVar22 = swap_bytes(*(undefined4 *)((long)puVar20 + (ulong)(uVar38 + 0x10 >> 3)));
              bVar24 = -(char)((int)uVar22 >> 0x1f);
              param_1[8] = bVar24;
              if (bVar24 != 0) {
                uVar25 = 0xbebbb1b7;
                if ((6 < iVar27) && (uVar25 = 0xbebbb1b7, (uVar22 & 0x7fffffff) >> 0x18 == 0)) {
                  uVar25 = 0;
                }
                goto code_r0x004c5136;
              }
              if (2 < iVar27) {
                uVar23 = (uVar22 & 0x7fffffff) >> 0x1c;
                param_1[9] = (byte)(uVar22 * 2 >> 0x1d);
                if (1 < (int)(uVar19 - (uVar38 + 0x14)) && uVar23 < 5) {
                  iVar27 = swap_bytes(*(undefined4 *)((long)puVar20 + (ulong)(uVar38 + 0x14 >> 3)));
                  bVar24 = (byte)((uint)(iVar27 << 4) >> 0x1e);
                  param_1[10] = bVar24;
                  if (uVar38 + 0x16 < uVar19) {
                    iVar27 = swap_bytes(*(undefined4 *)((long)puVar20 + (ulong)(uVar38 + 0x16 >> 3))
                                       );
                    bVar21 = -(char)((iVar27 << 6) >> 0x1f);
                    param_1[0xb] = bVar21;
                    if (uVar38 + 0x17 < uVar19) {
                      uVar28 = uVar4 + 8;
                      uVar29 = (ulong)uVar28;
                      uVar22 = uVar38 + 0x18;
                      uVar1 = uVar19 - 0x10;
                      uVar31 = swap_bytes(*(undefined4 *)
                                           ((long)puVar20 + (ulong)(uVar38 + 0x17 >> 3)));
                      param_1[0xc] = (byte)((uVar31 << 7) >> 0x1f);
                      uVar36 = (ulong)uVar22;
                      if (bVar24 != 3) {
code_r0x004c5408:
                        if (uVar23 != 0) {
                          pbStack_48 = param_1 + 0x17a;
                          pbStack_50 = param_1 + 0x27a;
                          lStack_58 = 0;
                          uStack_88 = 0;
                          pbVar44 = param_1 + 0xda;
                          pbStack_78 = param_1 + 0x7a;
                          do {
                            if ((int)uVar1 < (int)uVar36) goto code_r0x004c5131;
                            uVar22 = (int)uVar36 + 0x10;
                            bVar24 = (byte)uVar36;
                            iVar27 = swap_bytes(*(undefined4 *)((long)puVar20 + (uVar36 >> 3)));
                            uVar36 = (ulong)uVar22;
                            if (uVar28 < uVar22) {
                              uVar36 = uVar29;
                            }
                            *(short *)(param_1 + uStack_88 * 2 + 0x1e) =
                                 (short)((uint)(iVar27 << (bVar24 & 7)) >> 0x10);
                            if ((uStack_88 == 0) || (bVar21 == 0)) {
                              if ((int)(uVar19 - 2) < (int)uVar36) goto code_r0x004c5131;
                              uVar22 = (int)uVar36 + 2;
                              iVar27 = swap_bytes(*(undefined4 *)((long)puVar20 + (uVar36 >> 3)));
                              if (uVar28 < uVar22) {
                                uVar22 = uVar28;
                              }
                              bVar24 = (byte)((uint)(iVar27 << ((byte)uVar36 & 7)) >> 0x1e);
                              param_1[uStack_88 + 0x26] = bVar24;
                              if (bVar24 == 3) {
                                if ((int)uVar4 <= (int)uVar22) goto code_r0x004c5131;
                                pbVar2 = param_1 + uStack_88 * 6 + 0x2a;
                                iVar27 = swap_bytes(*(undefined4 *)
                                                     ((long)puVar20 + (ulong)(uVar22 >> 3)));
                                bVar24 = -(char)((iVar27 << ((byte)uVar22 & 7)) >> 0x1f);
                                *pbVar2 = bVar24;
                                uVar38 = uVar22 + 1;
                                if (uVar28 < uVar22 + 1) {
                                  uVar38 = uVar28;
                                }
                                if ((int)uVar4 <= (int)uVar38) goto code_r0x004c5131;
                                iVar27 = swap_bytes(*(undefined4 *)
                                                     ((long)puVar20 + (ulong)(uVar38 >> 3)));
                                bVar40 = -(char)((iVar27 << ((byte)uVar38 & 7)) >> 0x1f);
                                pbVar2[1] = bVar40;
                                uVar22 = uVar38 + 1;
                                if (uVar28 < uVar38 + 1) {
                                  uVar22 = uVar28;
                                }
                                if ((int)uVar4 <= (int)uVar22) goto code_r0x004c5131;
                                iVar27 = swap_bytes(*(undefined4 *)
                                                     ((long)puVar20 + (ulong)(uVar22 >> 3)));
                                bVar37 = -(char)((iVar27 << ((byte)uVar22 & 7)) >> 0x1f);
                                pbVar2[2] = bVar37;
                                uVar38 = uVar22 + 1;
                                if (uVar28 < uVar22 + 1) {
                                  uVar38 = uVar28;
                                }
                                if ((int)uVar4 <= (int)uVar38) goto code_r0x004c5131;
                                iVar27 = swap_bytes(*(undefined4 *)
                                                     ((long)puVar20 + (ulong)(uVar38 >> 3)));
                                iVar27 = iVar27 << ((byte)uVar38 & 7);
                                pbVar2[3] = (byte)((uint)iVar27 >> 0x1f);
                                uVar22 = uVar38 + 1;
                                if (uVar28 < uVar38 + 1) {
                                  uVar22 = uVar28;
                                }
                                if ((int)uVar4 <= (int)uVar22) goto code_r0x004c5131;
                                iVar32 = swap_bytes(*(undefined4 *)
                                                     ((long)puVar20 + (ulong)(uVar22 >> 3)));
                                iVar32 = iVar32 << ((byte)uVar22 & 7);
                                pbVar2[4] = (byte)((uint)iVar32 >> 0x1f);
                                uVar38 = uVar22 + 1;
                                if (uVar28 < uVar22 + 1) {
                                  uVar38 = uVar28;
                                }
                                if ((int)uVar4 <= (int)uVar38) goto code_r0x004c5131;
                                iVar33 = swap_bytes(*(undefined4 *)
                                                     ((long)puVar20 + (ulong)(uVar38 >> 3)));
                                iVar33 = iVar33 << ((byte)uVar38 & 7);
                                pbVar2[5] = (byte)((uint)iVar33 >> 0x1f);
                                uVar22 = uVar38 + 1;
                                if (uVar28 < uVar38 + 1) {
                                  uVar22 = uVar28;
                                }
                                if (bVar24 == 0) {
                                  uVar30 = 0;
                                  uVar36 = (ulong)uVar22;
                                }
                                else {
                                  if ((int)uVar1 < (int)uVar22) goto code_r0x004c5131;
                                  iVar34 = swap_bytes(*(undefined4 *)
                                                       ((long)puVar20 + (ulong)(uVar22 >> 3)));
                                  uVar30 = (undefined2)
                                           ((uint)(iVar34 << ((byte)uVar22 & 7)) >> 0x10);
                                  uVar36 = (ulong)(uVar22 + 0x10);
                                  if (uVar28 < uVar22 + 0x10) {
                                    uVar36 = uVar29;
                                  }
                                }
                                pbVar2 = param_1 + uStack_88 * 0xc + 0x42;
                                *(undefined2 *)pbVar2 = uVar30;
                                if (bVar40 == 0) {
                                  uVar30 = 0;
                                }
                                else {
                                  if ((int)uVar1 < (int)uVar36) goto code_r0x004c5131;
                                  uVar22 = (int)uVar36 + 0x10;
                                  iVar34 = swap_bytes(*(undefined4 *)((long)puVar20 + (uVar36 >> 3))
                                                     );
                                  uVar30 = (undefined2)
                                           ((uint)(iVar34 << ((byte)uVar36 & 7)) >> 0x10);
                                  uVar36 = (ulong)uVar22;
                                  if (uVar28 < uVar22) {
                                    uVar36 = uVar29;
                                  }
                                }
                                *(undefined2 *)(pbVar2 + 2) = uVar30;
                                if (bVar37 == 0) {
                                  uVar30 = 0;
                                }
                                else {
                                  if ((int)uVar1 < (int)uVar36) goto code_r0x004c5131;
                                  uVar22 = (int)uVar36 + 0x10;
                                  iVar34 = swap_bytes(*(undefined4 *)((long)puVar20 + (uVar36 >> 3))
                                                     );
                                  uVar30 = (undefined2)
                                           ((uint)(iVar34 << ((byte)uVar36 & 7)) >> 0x10);
                                  uVar36 = (ulong)uVar22;
                                  if (uVar28 < uVar22) {
                                    uVar36 = uVar29;
                                  }
                                }
                                *(undefined2 *)(pbVar2 + 4) = uVar30;
                                if (iVar27 < 0) {
                                  if ((int)uVar1 < (int)uVar36) goto code_r0x004c5131;
                                  uVar22 = (int)uVar36 + 0x10;
                                  iVar27 = swap_bytes(*(undefined4 *)((long)puVar20 + (uVar36 >> 3))
                                                     );
                                  uVar30 = (undefined2)
                                           ((uint)(iVar27 << ((byte)uVar36 & 7)) >> 0x10);
                                  uVar36 = (ulong)uVar22;
                                  if (uVar28 < uVar22) {
                                    uVar36 = uVar29;
                                  }
                                }
                                else {
                                  uVar30 = 0;
                                }
                                *(undefined2 *)(pbVar2 + 6) = uVar30;
                                if (iVar32 < 0) {
                                  if ((int)uVar1 < (int)uVar36) goto code_r0x004c5131;
                                  uVar22 = (int)uVar36 + 0x10;
                                  iVar27 = swap_bytes(*(undefined4 *)((long)puVar20 + (uVar36 >> 3))
                                                     );
                                  uVar30 = (undefined2)
                                           ((uint)(iVar27 << ((byte)uVar36 & 7)) >> 0x10);
                                  uVar36 = (ulong)uVar22;
                                  if (uVar28 < uVar22) {
                                    uVar36 = uVar29;
                                  }
                                }
                                else {
                                  uVar30 = 0;
                                }
                                *(undefined2 *)(pbVar2 + 8) = uVar30;
                                if (iVar33 < 0) {
                                  if ((int)uVar1 < (int)uVar36) goto code_r0x004c5131;
                                  uVar22 = (int)uVar36 + 0x10;
                                  iVar27 = swap_bytes(*(undefined4 *)((long)puVar20 + (uVar36 >> 3))
                                                     );
                                  uVar30 = (undefined2)
                                           ((uint)(iVar27 << ((byte)uVar36 & 7)) >> 0x10);
                                  uVar36 = (ulong)uVar22;
                                  if (uVar28 < uVar22) {
                                    uVar36 = uVar29;
                                  }
                                }
                                else {
                                  uVar30 = 0;
                                }
                                *(undefined2 *)(pbVar2 + 10) = uVar30;
                              }
                              else {
                                if ((int)(uVar19 - 6) < (int)uVar22) goto code_r0x004c5131;
                                iVar27 = swap_bytes(*(undefined4 *)
                                                     ((long)puVar20 + (ulong)(uVar22 >> 3)));
                                uVar38 = uVar22 + 6;
                                if (uVar28 < uVar22 + 6) {
                                  uVar38 = uVar28;
                                }
                                uVar36 = (ulong)uVar38;
                                if ((uint)(iVar27 << ((byte)uVar22 & 7)) >> 0x1a != 0)
                                goto code_r0x004c5131;
                              }
                              uVar22 = (uint)uVar36;
                              if (uStack_88 != 0) goto code_r0x004c588e;
code_r0x004c58ce:
                              if ((int)(uVar19 - 5) < (int)uVar22) goto code_r0x004c5131;
                              iVar27 = swap_bytes(*(undefined4 *)
                                                   ((long)puVar20 + (ulong)(uVar22 >> 3)));
                              uVar41 = iVar27 << ((byte)uVar22 & 7);
                              uVar42 = uVar41 >> 0x1b;
                              uVar43 = (ulong)uVar42;
                              uVar38 = uVar22 + 5;
                              if (uVar28 < uVar22 + 5) {
                                uVar38 = uVar28;
                              }
                              param_1[uStack_88 + 0x72] = (byte)(uVar41 >> 0x1b);
                              if ((int)uVar4 <= (int)uVar38) goto code_r0x004c5131;
                              iVar27 = swap_bytes(*(undefined4 *)
                                                   ((long)puVar20 + (ulong)(uVar38 >> 3)));
                              bVar40 = (byte)((uint)(iVar27 << ((byte)uVar38 & 7)) >> 0x18);
                              bVar24 = bVar40 >> 7;
                              uVar22 = uVar38 + 1;
                              if (uVar28 < uVar38 + 1) {
                                uVar22 = uVar28;
                              }
                              param_1[uStack_88 + 0x76] = bVar40 >> 7;
                              if (((int)(uVar19 - 2) < (int)uVar22) ||
                                 (iVar27 = swap_bytes(*(undefined4 *)
                                                       ((long)puVar20 + (ulong)(uVar22 >> 3))),
                                 (uint)(iVar27 << ((byte)uVar22 & 7)) >> 0x1e != 0))
                              goto code_r0x004c5131;
                              uVar39 = 0xffffffffffffffff;
                              uVar36 = (ulong)(uVar22 + 2);
                              if (uVar28 < uVar22 + 2) {
                                uVar36 = uVar29;
                              }
                              do {
                                if ((int)uVar1 < (int)uVar36) goto code_r0x004c5131;
                                uVar22 = (int)uVar36 + 0x10;
                                bVar40 = (byte)uVar36;
                                iVar27 = swap_bytes(*(undefined4 *)((long)puVar20 + (uVar36 >> 3)));
                                uVar36 = (ulong)uVar22;
                                if (uVar28 < uVar22) {
                                  uVar36 = uVar29;
                                }
                                *(short *)(pbStack_78 + uVar39 * 2 + 2) =
                                     (short)((uint)(iVar27 << (bVar40 & 7)) >> 0x10);
                                uVar39 = uVar39 + 1;
                              } while (uVar39 < uVar42);
                            }
                            else {
                              bVar24 = param_1[0x26];
                              param_1[uStack_88 + 0x26] = bVar24;
                              if (bVar24 == 3) {
                                param_1[uStack_88 * 6 + 0x2a] = param_1[0x2a];
                                bVar24 = param_1[0x2b];
                                *(undefined4 *)(param_1 + uStack_88 * 0xc + 0x42) =
                                     *(undefined4 *)(param_1 + 0x42);
                                param_1[uStack_88 * 6 + 0x2b] = bVar24;
                                param_1[uStack_88 * 6 + 0x2c] = param_1[0x2c];
                                bVar24 = param_1[0x2d];
                                *(undefined4 *)(param_1 + uStack_88 * 0xc + 0x46) =
                                     *(undefined4 *)(param_1 + 0x46);
                                param_1[uStack_88 * 6 + 0x2d] = bVar24;
                                param_1[uStack_88 * 6 + 0x2e] = param_1[0x2e];
                                *(undefined2 *)(param_1 + uStack_88 * 0xc + 0x4a) =
                                     *(undefined2 *)(param_1 + 0x4a);
                                param_1[uStack_88 * 6 + 0x2f] = param_1[0x2f];
                                *(undefined2 *)(param_1 + uStack_88 * 0xc + 0x4c) =
                                     *(undefined2 *)(param_1 + 0x4c);
                              }
code_r0x004c588e:
                              uVar22 = (uint)uVar36;
                              if ((uVar31 & 0x1000000) == 0) goto code_r0x004c58ce;
                              bVar40 = param_1[0x72];
                              uVar43 = (ulong)bVar40;
                              param_1[uStack_88 + 0x72] = bVar40;
                              bVar24 = param_1[0x76];
                              param_1[uStack_88 + 0x76] = bVar24;
                              if (uStack_88 < 2 || uVar43 < 7) {
                                uVar39 = 0;
code_r0x004c5a80:
                                uVar39 = uVar39 - 1;
                                do {
                                  *(undefined2 *)(param_1 + uVar39 * 2 + lStack_58 + 0x7c) =
                                       *(undefined2 *)(param_1 + uVar39 * 2 + 0x7c);
                                  uVar39 = uVar39 + 1;
                                } while (uVar39 < uVar43);
                              }
                              else if (bVar40 < 0x3f) {
                                uVar35 = 0;
code_r0x004c5a4e:
                                uVar22 = bVar40 + 1 & 0xfffffff8;
                                uVar39 = (ulong)uVar22;
                                do {
                                  uVar25 = *(undefined8 *)(param_1 + uVar35 * 2 + 0x7a + 8);
                                  *(undefined8 *)(pbStack_78 + uVar35 * 2) =
                                       *(undefined8 *)(param_1 + uVar35 * 2 + 0x7a);
                                  *(undefined8 *)(pbStack_78 + uVar35 * 2 + 8) = uVar25;
                                  uVar35 = uVar35 + 8;
                                } while (uVar39 != uVar35);
                                if (bVar40 + 1 != uVar22) goto code_r0x004c5a80;
                              }
                              else {
                                uVar35 = 0;
                                uVar22 = bVar40 + 1 & 0xffffffc0;
                                uVar39 = (ulong)uVar22;
                                do {
                                  pbVar2 = param_1 + uVar35 + 0x7a;
                                  uVar25 = *(undefined8 *)(pbVar2 + 8);
                                  uVar5 = *(undefined8 *)(pbVar2 + 0x10);
                                  uVar6 = *(undefined8 *)(pbVar2 + 0x18);
                                  pbVar3 = param_1 + uVar35 + 0x9a;
                                  uVar7 = *(undefined8 *)pbVar3;
                                  uVar8 = *(undefined8 *)(pbVar3 + 8);
                                  uVar9 = *(undefined8 *)(pbVar3 + 0x10);
                                  uVar10 = *(undefined8 *)(pbVar3 + 0x18);
                                  pbVar3 = param_1 + uVar35 + 0xba;
                                  uVar11 = *(undefined8 *)pbVar3;
                                  uVar12 = *(undefined8 *)(pbVar3 + 8);
                                  uVar13 = *(undefined8 *)(pbVar3 + 0x10);
                                  uVar14 = *(undefined8 *)(pbVar3 + 0x18);
                                  pbVar3 = param_1 + uVar35 + 0xda;
                                  uVar15 = *(undefined8 *)pbVar3;
                                  uVar16 = *(undefined8 *)(pbVar3 + 8);
                                  uVar17 = *(undefined8 *)(pbVar3 + 0x10);
                                  uVar18 = *(undefined8 *)(pbVar3 + 0x18);
                                  pbVar3 = pbVar44 + (uVar35 - 0x60);
                                  *(undefined8 *)pbVar3 = *(undefined8 *)pbVar2;
                                  *(undefined8 *)(pbVar3 + 8) = uVar25;
                                  *(undefined8 *)(pbVar3 + 0x10) = uVar5;
                                  *(undefined8 *)(pbVar3 + 0x18) = uVar6;
                                  pbVar2 = pbVar44 + (uVar35 - 0x40);
                                  *(undefined8 *)pbVar2 = uVar7;
                                  *(undefined8 *)(pbVar2 + 8) = uVar8;
                                  *(undefined8 *)(pbVar2 + 0x10) = uVar9;
                                  *(undefined8 *)(pbVar2 + 0x18) = uVar10;
                                  pbVar2 = pbVar44 + (uVar35 - 0x20);
                                  *(undefined8 *)pbVar2 = uVar11;
                                  *(undefined8 *)(pbVar2 + 8) = uVar12;
                                  *(undefined8 *)(pbVar2 + 0x10) = uVar13;
                                  *(undefined8 *)(pbVar2 + 0x18) = uVar14;
                                  pbVar2 = pbVar44 + uVar35;
                                  *(undefined8 *)pbVar2 = uVar15;
                                  *(undefined8 *)(pbVar2 + 8) = uVar16;
                                  *(undefined8 *)(pbVar2 + 0x10) = uVar17;
                                  *(undefined8 *)(pbVar2 + 0x18) = uVar18;
                                  uVar35 = uVar35 + 0x80;
                                } while ((bVar40 + 1 >> 6) << 7 != uVar35);
                                if (bVar40 + 1 != uVar22) {
                                  uVar35 = uVar39;
                                  if ((uVar43 + 1 & 0x38) == 0) goto code_r0x004c5a80;
                                  goto code_r0x004c5a4e;
                                }
                              }
                            }
                            uVar39 = 0xffffffffffffffff;
                            do {
                              uVar22 = (uint)uVar36;
                              if ((int)uVar1 < (int)uVar22) goto code_r0x004c5131;
                              iVar27 = swap_bytes(*(undefined4 *)((long)puVar20 + (uVar36 >> 3)));
                              uVar36 = (ulong)(uVar22 + 0x10);
                              if (uVar28 < uVar22 + 0x10) {
                                uVar36 = uVar29;
                              }
                              *(short *)(pbStack_48 + uVar39 * 2 + 2) =
                                   (short)((uint)(iVar27 << (uVar22 & 7)) >> 0x10);
                              uVar39 = uVar39 + 1;
                            } while (uVar39 < uVar43);
                            if (bVar24 == 0) {
                              uVar39 = 0xffffffffffffffff;
                              do {
                                uVar22 = (uint)uVar36;
                                if ((int)uVar1 < (int)uVar22) goto code_r0x004c5131;
                                iVar27 = swap_bytes(*(undefined4 *)((long)puVar20 + (uVar36 >> 3)));
                                uVar36 = (ulong)(uVar22 + 0x10);
                                if (uVar28 < uVar22 + 0x10) {
                                  uVar36 = uVar29;
                                }
                                *(short *)(pbStack_50 + uVar39 * 2 + 2) =
                                     (short)((uint)(iVar27 << (uVar22 & 7)) >> 0x10);
                                uVar39 = uVar39 + 1;
                              } while (uVar39 < uVar43);
                            }
                            pbStack_78 = pbStack_78 + 0x40;
                            lStack_58 = lStack_58 + 0x40;
                            pbStack_48 = pbStack_48 + 0x40;
                            pbStack_50 = pbStack_50 + 0x40;
                            pbVar44 = pbVar44 + 0x40;
                            uVar25 = 0;
                            uStack_88 = uStack_88 + 1;
                          } while (uStack_88 != uVar23);
                        }
                        goto code_r0x004c5136;
                      }
                      if (uVar22 <= uVar1) {
                        uVar26 = swap_bytes(*(undefined4 *)((long)puVar20 + (ulong)(uVar22 >> 3)));
                        *(short *)(param_1 + 0xe) = (short)((uint)uVar26 >> 0x10);
                        uVar22 = uVar38 + 0x28;
                        if (uVar28 < uVar38 + 0x28) {
                          uVar22 = uVar28;
                        }
                        if (uVar22 <= uVar1) {
                          uVar26 = swap_bytes(*(undefined4 *)((long)puVar20 + (ulong)(uVar22 >> 3)))
                          ;
                          *(short *)(param_1 + 0x10) = (short)((uint)uVar26 >> 0x10);
                          uVar38 = uVar22 + 0x10;
                          if (uVar28 < uVar22 + 0x10) {
                            uVar38 = uVar28;
                          }
                          if (uVar38 <= uVar1) {
                            uVar26 = swap_bytes(*(undefined4 *)
                                                 ((long)puVar20 + (ulong)(uVar38 >> 3)));
                            *(short *)(param_1 + 0x12) = (short)((uint)uVar26 >> 0x10);
                            uVar22 = uVar38 + 0x10;
                            if (uVar28 < uVar38 + 0x10) {
                              uVar22 = uVar28;
                            }
                            if (uVar22 <= uVar1) {
                              uVar26 = swap_bytes(*(undefined4 *)
                                                   ((long)puVar20 + (ulong)(uVar22 >> 3)));
                              *(short *)(param_1 + 0x14) = (short)((uint)uVar26 >> 0x10);
                              uVar38 = uVar22 + 0x10;
                              if (uVar28 < uVar22 + 0x10) {
                                uVar38 = uVar28;
                              }
                              if (uVar38 <= uVar1) {
                                uVar26 = swap_bytes(*(undefined4 *)
                                                     ((long)puVar20 + (ulong)(uVar38 >> 3)));
                                *(short *)(param_1 + 0x16) = (short)((uint)uVar26 >> 0x10);
                                uVar22 = uVar38 + 0x10;
                                if (uVar28 < uVar38 + 0x10) {
                                  uVar22 = uVar28;
                                }
                                if (uVar22 <= uVar1) {
                                  uVar26 = swap_bytes(*(undefined4 *)
                                                       ((long)puVar20 + (ulong)(uVar22 >> 3)));
                                  *(short *)(param_1 + 0x18) = (short)((uint)uVar26 >> 0x10);
                                  uVar38 = uVar22 + 0x10;
                                  if (uVar28 < uVar22 + 0x10) {
                                    uVar38 = uVar28;
                                  }
                                  if (uVar38 <= uVar1) {
                                    uVar26 = swap_bytes(*(undefined4 *)
                                                         ((long)puVar20 + (ulong)(uVar38 >> 3)));
                                    *(short *)(param_1 + 0x1a) = (short)((uint)uVar26 >> 0x10);
                                    uVar22 = uVar38 + 0x10;
                                    if (uVar28 < uVar38 + 0x10) {
                                      uVar22 = uVar28;
                                    }
                                    if (uVar22 <= uVar1) {
                                      uVar26 = swap_bytes(*(undefined4 *)
                                                           ((long)puVar20 + (ulong)(uVar22 >> 3)));
                                      *(short *)(param_1 + 0x1c) = (short)((uint)uVar26 >> 0x10);
                                      uVar36 = (ulong)(uVar22 + 0x10);
                                      if (uVar28 < uVar22 + 0x10) {
                                        uVar36 = uVar29;
                                      }
                                      goto code_r0x004c5408;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x004c5131:
  uVar25 = 0xbebbb1b7;
code_r0x004c5136:
  av_free(puVar20);
  return uVar25;
}

