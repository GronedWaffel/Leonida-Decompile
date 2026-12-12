/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */

void loop_filter(long param_1,long param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  bool bVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined1 uVar16;
  byte bVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  byte bVar22;
  uint uVar23;
  byte bVar24;
  uint uVar25;
  long lVar26;
  int iVar27;
  uint uVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  uint uVar34;
  int iVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  ulong uVar41;
  long lVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  long lStack_b0;
  
  if (*(int *)(param_1 + 0x75b0) != 0) {
    return;
  }
  iVar10 = *(int *)(param_1 + 0x7958);
  uVar4 = *(undefined4 *)(param_2 + 0x6c);
  iVar27 = *(int *)(param_2 + 0x5264) + iVar10;
  if (param_3 < param_4 && *(int *)(param_2 + 0x8c) != 0) {
    uVar5 = *(uint *)(param_1 + 0x7588);
    lStack_b0 = (long)param_3;
    uVar19 = 0x10L >> ((ulong)*(byte *)(param_1 + 0x7598) & 0x3f);
    do {
      if (-1 < *(int *)(param_1 + 0x7958)) {
        uVar41 = (ulong)(iVar27 - *(int *)(param_1 + 0x7958));
        lVar36 = uVar19 * uVar41;
        iVar10 = (int)lStack_b0 << (uVar5 & 0x1f);
        do {
          iVar11 = *(int *)(param_1 + 0x7bf4) * (int)uVar41 + (int)lStack_b0;
          *(int *)(param_2 + 0x5268) = iVar11;
          lVar13 = (long)iVar11;
          iVar11 = *(int *)(param_1 + 0x7958);
          uVar6 = *(uint *)(*(long *)(param_1 + 0x6fc0) + lVar13 * 4);
          if (iVar11 == 0) {
            uVar25 = *(uint *)(param_2 + 0x5288);
          }
          else {
            uVar25 = uVar6 >> 7 & 1;
            *(uint *)(param_2 + 0x5288) = uVar25;
            *(uint *)(param_2 + 0x528c) = uVar25;
          }
          *(int *)(param_2 + 0x5260) = (int)lStack_b0;
          *(int *)(param_2 + 0x5264) = (int)uVar41;
          lVar21 = *(long *)(param_2 + 0x5240);
          plVar7 = *(long **)(param_1 + 0x6f58);
          lVar20 = *(long *)(param_2 + 0x5248);
          iVar12 = *(int *)(*(long *)(param_1 + 0x8520) + 0xc);
          lVar31 = (lVar21 * uVar41 + (long)iVar10) * 0x10 + *plVar7;
          lVar32 = (long)(iVar10 << (iVar12 == 3) + 3);
          lVar33 = plVar7[1] + lVar32 + lVar36 * lVar20;
          lVar32 = lVar32 + plVar7[2] + lVar36 * lVar20;
          if (uVar25 == 0) {
            *(long *)(param_2 + 0x5250) = lVar21;
            *(long *)(param_2 + 0x5258) = lVar20;
            lVar29 = lVar21;
            lVar40 = lVar20;
          }
          else {
            lVar29 = lVar21 * 2;
            lVar40 = lVar20 * 2;
            *(long *)(param_2 + 0x5250) = lVar29;
            *(long *)(param_2 + 0x5258) = lVar40;
            if ((uVar41 & 1) != 0) {
              lVar20 = lVar20 * (1 - (int)uVar19);
              lVar31 = lVar31 + lVar21 * -0xf;
              lVar33 = lVar33 + lVar20;
              lVar32 = lVar32 + lVar20;
            }
          }
          lVar26 = (long)(int)lVar40;
          iVar35 = *(int *)(param_1 + 0x7588);
          lVar21 = 1;
          lVar42 = lVar31 - (int)lVar29;
          lVar30 = lVar33 - lVar26;
          lVar20 = lVar32 - lVar26;
          if (iVar11 == 0) {
code_r0x0020f358:
            lVar37 = (long)(int)lVar29 * 0x10;
            lVar38 = *(long *)(param_2 + 0x6fe8 + lVar21 * 8);
            uVar14 = ((undefined8 *)(lVar42 + lVar37))[1];
            lVar39 = (long)*(int *)(param_2 + 0x5260) * 0x60;
            lVar21 = lVar38 + lVar39;
            puVar1 = (undefined8 *)(lVar38 + lVar39);
            *puVar1 = *(undefined8 *)(lVar42 + lVar37);
            puVar1[1] = uVar14;
            if (iVar35 == 0) {
              if (iVar12 == 3) {
                uVar14 = ((undefined8 *)(lVar30 + lVar37))[1];
                *(undefined8 *)(lVar21 + 0x10) = *(undefined8 *)(lVar30 + lVar37);
                *(undefined8 *)(lVar21 + 0x18) = uVar14;
                uVar14 = ((undefined8 *)(lVar20 + lVar37))[1];
                *(undefined8 *)(lVar21 + 0x20) = *(undefined8 *)(lVar20 + lVar37);
                *(undefined8 *)(lVar21 + 0x28) = uVar14;
              }
              else {
                if (iVar12 == 2) {
                  *(undefined8 *)(lVar21 + 0x10) = *(undefined8 *)(lVar30 + lVar26 * 0x10);
                  uVar14 = *(undefined8 *)(lVar20 + lVar26 * 0x10);
                }
                else {
                  *(undefined8 *)(lVar21 + 0x10) = *(undefined8 *)(lVar30 + lVar26 * 8);
                  uVar14 = *(undefined8 *)(lVar20 + lVar26 * 8);
                }
                *(undefined8 *)(lVar21 + 0x18) = uVar14;
              }
            }
            else {
              puVar1 = (undefined8 *)(lVar42 + 0x10 + lVar37);
              uVar14 = puVar1[1];
              *(undefined8 *)(lVar21 + 0x10) = *puVar1;
              *(undefined8 *)(lVar21 + 0x18) = uVar14;
              if (iVar12 == 3) {
                uVar14 = ((undefined8 *)(lVar30 + lVar37))[1];
                *(undefined8 *)(lVar21 + 0x20) = *(undefined8 *)(lVar30 + lVar37);
                *(undefined8 *)(lVar21 + 0x28) = uVar14;
                puVar1 = (undefined8 *)(lVar30 + 0x10 + lVar37);
                uVar14 = puVar1[1];
                *(undefined8 *)(lVar21 + 0x30) = *puVar1;
                *(undefined8 *)(lVar21 + 0x38) = uVar14;
                uVar14 = ((undefined8 *)(lVar20 + lVar37))[1];
                *(undefined8 *)(lVar21 + 0x40) = *(undefined8 *)(lVar20 + lVar37);
                *(undefined8 *)(lVar21 + 0x48) = uVar14;
                puVar1 = (undefined8 *)(lVar20 + 0x10 + lVar37);
                uVar14 = puVar1[1];
                *(undefined8 *)(lVar21 + 0x50) = *puVar1;
                *(undefined8 *)(lVar21 + 0x58) = uVar14;
              }
              else if (iVar12 == 2) {
                puVar1 = (undefined8 *)(lVar30 + lVar26 * 0x10);
                uVar14 = puVar1[1];
                *(undefined8 *)(lVar21 + 0x20) = *puVar1;
                *(undefined8 *)(lVar21 + 0x28) = uVar14;
                puVar1 = (undefined8 *)(lVar20 + lVar26 * 0x10);
                uVar14 = puVar1[1];
                *(undefined8 *)(lVar21 + 0x30) = *puVar1;
                *(undefined8 *)(lVar21 + 0x38) = uVar14;
              }
              else {
                puVar1 = (undefined8 *)(lVar30 + lVar26 * 8);
                uVar14 = puVar1[1];
                *(undefined8 *)(lVar21 + 0x20) = *puVar1;
                *(undefined8 *)(lVar21 + 0x28) = uVar14;
                puVar1 = (undefined8 *)(lVar20 + lVar26 * 8);
                uVar14 = puVar1[1];
                *(undefined8 *)(lVar21 + 0x30) = *puVar1;
                *(undefined8 *)(lVar21 + 0x38) = uVar14;
              }
            }
          }
          else {
            if ((uVar41 & 1) != 0) {
              if (*(int *)(param_2 + 0x528c) == 0) {
                lVar38 = *(long *)(param_2 + 0x6fe8) + lStack_b0 * 0x60;
                lVar37 = lVar29 * 0xf00000000 >> 0x20;
                puVar1 = (undefined8 *)(lVar42 + lVar37);
                uVar14 = puVar1[1];
                puVar2 = (undefined8 *)(*(long *)(param_2 + 0x6fe8) + lStack_b0 * 0x60);
                *puVar2 = *puVar1;
                puVar2[1] = uVar14;
                if (iVar35 == 0) {
                  if (iVar12 == 3) {
                    lVar37 = lVar40 * 0xf00000000 >> 0x20;
                    puVar1 = (undefined8 *)(lVar30 + lVar37);
                    uVar14 = puVar1[1];
                    *(undefined8 *)(lVar38 + 0x10) = *puVar1;
                    *(undefined8 *)(lVar38 + 0x18) = uVar14;
                    puVar1 = (undefined8 *)(lVar20 + lVar37);
                    uVar14 = puVar1[1];
                    *(undefined8 *)(lVar38 + 0x20) = *puVar1;
                    *(undefined8 *)(lVar38 + 0x28) = uVar14;
                  }
                  else {
                    if (iVar12 == 2) {
                      lVar37 = lVar40 * 0xf00000000;
                    }
                    else {
                      lVar37 = lVar40 * 0x700000000;
                    }
                    *(undefined8 *)(lVar38 + 0x10) = *(undefined8 *)(lVar30 + (lVar37 >> 0x20));
                    *(undefined8 *)(lVar38 + 0x18) = *(undefined8 *)(lVar20 + (lVar37 >> 0x20));
                  }
                }
                else {
                  puVar1 = (undefined8 *)(lVar42 + 0x10 + lVar37);
                  uVar14 = puVar1[1];
                  *(undefined8 *)(lVar38 + 0x10) = *puVar1;
                  *(undefined8 *)(lVar38 + 0x18) = uVar14;
                  if (iVar12 == 3) {
                    lVar37 = lVar40 * 0xf00000000 >> 0x20;
                    uVar14 = ((undefined8 *)(lVar30 + lVar37))[1];
                    *(undefined8 *)(lVar38 + 0x20) = *(undefined8 *)(lVar30 + lVar37);
                    *(undefined8 *)(lVar38 + 0x28) = uVar14;
                    puVar1 = (undefined8 *)(lVar30 + 0x10 + lVar37);
                    uVar14 = puVar1[1];
                    *(undefined8 *)(lVar38 + 0x30) = *puVar1;
                    *(undefined8 *)(lVar38 + 0x38) = uVar14;
                    uVar14 = ((undefined8 *)(lVar20 + lVar37))[1];
                    *(undefined8 *)(lVar38 + 0x40) = *(undefined8 *)(lVar20 + lVar37);
                    *(undefined8 *)(lVar38 + 0x48) = uVar14;
                    puVar1 = (undefined8 *)(lVar20 + 0x10 + lVar37);
                    uVar14 = puVar1[1];
                    *(undefined8 *)(lVar38 + 0x50) = *puVar1;
                    *(undefined8 *)(lVar38 + 0x58) = uVar14;
                  }
                  else {
                    if (iVar12 == 2) {
                      lVar37 = lVar40 * 0xf00000000;
                    }
                    else {
                      lVar37 = lVar40 * 0x700000000;
                    }
                    puVar1 = (undefined8 *)(lVar30 + (lVar37 >> 0x20));
                    uVar14 = puVar1[1];
                    *(undefined8 *)(lVar38 + 0x20) = *puVar1;
                    *(undefined8 *)(lVar38 + 0x28) = uVar14;
                    puVar1 = (undefined8 *)(lVar20 + (lVar37 >> 0x20));
                    uVar14 = puVar1[1];
                    *(undefined8 *)(lVar38 + 0x30) = *puVar1;
                    *(undefined8 *)(lVar38 + 0x38) = uVar14;
                  }
                }
              }
              goto code_r0x0020f358;
            }
            if (*(int *)(param_2 + 0x528c) != 0) {
              lVar21 = 0;
              goto code_r0x0020f358;
            }
          }
          iVar11 = *(int *)(param_1 + 0x7bf4);
          lVar21 = (long)*(int *)(param_2 + 0x5268);
          uVar28 = *(int *)(param_2 + 0x5268) - 1;
          uVar15 = lVar21 - (iVar11 << (*(byte *)(param_2 + 0x5288) & 0x1f));
          uVar25 = uVar28;
          if (*(int *)(param_1 + 0x7958) != 0) {
            uVar18 = *(uint *)(*(long *)(param_1 + 0x6fc0) + -4 + lVar21 * 4) & 0x80;
            uVar34 = uVar6 & 0x80;
            if ((*(byte *)(param_2 + 0x5264) & 1) == 0) {
              if (uVar34 != 0) {
                iVar12 = 0;
                if ((*(byte *)(*(long *)(param_1 + 0x6fc0) + uVar15 * 4) & 0x80) == 0) {
                  iVar12 = iVar11;
                }
                uVar15 = (ulong)(uint)(iVar12 + (int)uVar15);
              }
              if (uVar18 == uVar34) {
                iVar11 = 0;
              }
              uVar28 = iVar11 + uVar28;
            }
            else {
              if (uVar18 == uVar34) {
                iVar11 = 0;
              }
              uVar25 = uVar28 - iVar11;
            }
          }
          iVar12 = (int)uVar15;
          *(int *)(param_2 + 0x51fc) = iVar12;
          *(uint *)(param_2 + 0x5204) = uVar25;
          *(uint *)(param_2 + 21000) = uVar28;
          lVar20 = *(long *)(param_1 + 0x6f90);
          iVar11 = *(int *)(param_2 + 0x84);
          iVar35 = (int)*(char *)(lVar20 + lVar21);
          if ((((iVar11 < iVar35) ||
               ((-1 < (int)uVar25 &&
                (iVar11 < (char)((uint)(iVar35 + 1 + (int)*(char *)(lVar20 + (ulong)uVar25)) >> 1)))
               )) || ((-1 < iVar12 &&
                      (iVar11 < (char)((uint)(iVar35 + 1 +
                                             (int)*(char *)(lVar20 + (uVar15 & 0xffffffff))) >> 1)))
                     )) ||
             ((*(int *)(param_1 + 0x7958) != 0 &&
              (((-1 < (int)uVar25 &&
                (iVar11 < (char)((uint)(iVar35 + 1 + (int)*(char *)(lVar20 + (int)uVar28)) >> 1)))
               || ((*(int *)(param_1 + 0x7bf4) <= iVar12 &&
                   (iVar11 < (char)((uint)(iVar35 + 1 +
                                          (int)*(char *)(lVar20 + (ulong)(uint)(iVar12 - *(int *)(
                                                  param_1 + 0x7bf4)))) >> 1))))))))) {
            lVar20 = *(long *)(param_1 + 0x6fc0);
            lVar26 = *(long *)(param_1 + 0x7950);
            lVar42 = (long)iVar12;
            lVar38 = (long)(int)uVar25;
            lVar30 = (long)(int)uVar28;
            uVar25 = *(uint *)(lVar20 + lVar42 * 4);
            uVar28 = *(uint *)(lVar20 + lVar38 * 4);
            uVar18 = *(uint *)(lVar20 + lVar30 * 4);
            uVar34 = (uint)*(ushort *)(lVar26 + lVar42 * 2);
            if (*(int *)(param_2 + 0x8c) == 2) {
              if (*(uint *)(param_2 + 0x68) != uVar34) {
                uVar25 = 0;
              }
              if (*(uint *)(param_2 + 0x68) != (uint)*(ushort *)(lVar26 + lVar30 * 2)) {
                uVar28 = 0;
                uVar18 = 0;
              }
            }
            else {
              if (uVar34 == 0xffff) {
                uVar25 = 0;
              }
              if (*(short *)(lVar26 + lVar30 * 2) == -1) {
                uVar28 = 0;
                uVar18 = 0;
              }
            }
            *(uint *)(param_2 + 0x5210) = uVar25;
            *(uint *)(param_2 + 0x5218) = uVar28;
            *(uint *)(param_2 + 0x521c) = uVar18;
            if ((uVar6 & 7) == 0) {
              iVar11 = *(int *)(param_1 + 0x7948);
              lVar20 = (long)iVar11;
              if ((uVar6 & 0x178) == 0) {
code_r0x0020f800:
                if ((uVar6 & 0x3000) != 0) goto code_r0x0020f80d;
code_r0x0020faee:
                auVar44._0_12_ = ZEXT812(0);
                auVar44._12_4_ = 0;
                *(undefined1 (*) [16])(param_2 + 0x70b0) = auVar44;
                *(undefined1 (*) [16])(param_2 + 0x70d0) = auVar44;
                *(undefined1 (*) [16])(param_2 + 0x70f0) = auVar44;
                *(undefined1 (*) [16])(param_2 + 0x7110) = auVar44;
                *(undefined4 *)(param_2 + 0x71cc) = 0xffffffff;
                *(undefined4 *)(param_2 + 0x71d4) = 0xffffffff;
                *(undefined4 *)(param_2 + 0x71dc) = 0xffffffff;
                *(undefined4 *)(param_2 + 0x71e4) = 0xffffffff;
                iVar11 = *(int *)(param_2 + 0x58b8);
              }
              else {
                if ((uVar25 & 0x3000) == 0) {
                  auVar43._0_12_ = ZEXT812(0);
                  auVar43._12_4_ = 0;
                  *(undefined1 (*) [16])(param_2 + 0x7090) = auVar43;
                  *(undefined4 *)(param_2 + 0x71c4) = 0xffffffff;
                }
                else {
                  lVar26 = 0x50;
                  if (*(int *)(param_2 + 0x528c) == 0) {
                    lVar26 = 8;
                  }
                  lVar26 = lVar26 + param_1 + 0x9090 + (ulong)((uVar34 & 0x1f) << 9);
                  puVar1 = (undefined8 *)
                           (*(long *)(param_1 + 0x6fa8) +
                           (long)(iVar11 * 3 + *(int *)(*(long *)(param_1 + 0x7938) + lVar42 * 4)) *
                           4);
                  uVar14 = puVar1[1];
                  *(undefined8 *)(param_2 + 0x7090) = *puVar1;
                  *(undefined8 *)(param_2 + 0x7098) = uVar14;
                  uVar16 = *(undefined1 *)
                            (lVar26 + (long)*(char *)(*(long *)(param_1 + 0x6fd0) + 2 + lVar42 * 4)
                                      * 4);
                  *(undefined1 *)(param_2 + 0x71c5) = uVar16;
                  *(undefined1 *)(param_2 + 0x71c4) = uVar16;
                  uVar16 = *(undefined1 *)
                            (lVar26 + (long)*(char *)(*(long *)(param_1 + 0x6fd0) + 3 + lVar42 * 4)
                                      * 4);
                  *(undefined1 *)(param_2 + 0x71c7) = uVar16;
                  *(undefined1 *)(param_2 + 0x71c6) = uVar16;
                }
                if ((char)((byte)uVar28 ^ (byte)uVar6) < '\0') goto code_r0x0020f800;
                if ((uVar28 & 0x3000) == 0) {
                  lVar26 = 0x71cb;
                  uVar16 = 0xff;
                  lVar37 = 0x71d3;
                  *(undefined4 *)(param_2 + 0x70ac) = 0;
                  *(undefined4 *)(param_2 + 0x70cc) = 0;
                  *(undefined4 *)(param_2 + 0x70ec) = 0;
                  *(undefined4 *)(param_2 + 0x710c) = 0;
                  *(undefined1 *)(param_2 + 0x71e3) = 0xff;
                  *(undefined1 *)(param_2 + 0x71db) = 0xff;
                }
                else {
                  iVar12 = *(int *)(*(long *)(param_1 + 0x7938) + lVar38 * 4);
                  lVar26 = 0x50;
                  if (*(int *)(param_2 + 0x528c) == 0) {
                    lVar26 = 8;
                  }
                  lVar26 = lVar26 + param_1 + 0x9090 +
                           (ulong)((*(ushort *)(*(long *)(param_1 + 0x7950) + lVar38 * 2) & 0x1f) <<
                                  9);
                  *(undefined4 *)(param_2 + 0x70ac) =
                       *(undefined4 *)(*(long *)(param_1 + 0x6fa8) + (long)(iVar12 + 3) * 4);
                  *(undefined4 *)(param_2 + 0x70cc) =
                       *(undefined4 *)
                        (*(long *)(param_1 + 0x6fa8) + (long)(iVar12 + 3 + iVar11) * 4);
                  *(undefined4 *)(param_2 + 0x70ec) =
                       *(undefined4 *)
                        (*(long *)(param_1 + 0x6fa8) + (long)(iVar12 + 3 + iVar11 * 2) * 4);
                  lVar37 = 0x71e3;
                  *(undefined4 *)(param_2 + 0x710c) =
                       *(undefined4 *)
                        (*(long *)(param_1 + 0x6fa8) + (long)(iVar12 + 3 + iVar11 * 3) * 4);
                  uVar16 = *(undefined1 *)
                            (lVar26 + (long)*(char *)(*(long *)(param_1 + 0x6fd0) + 1 + lVar38 * 4)
                                      * 4);
                  *(undefined1 *)(param_2 + 0x71d3) = uVar16;
                  *(undefined1 *)(param_2 + 0x71cb) = uVar16;
                  uVar16 = *(undefined1 *)
                            (lVar26 + (long)*(char *)(*(long *)(param_1 + 0x6fd0) + 3 + lVar38 * 4)
                                      * 4);
                  lVar26 = 0x71db;
                }
                *(undefined1 *)(param_2 + lVar37) = uVar16;
                *(undefined1 *)(param_2 + lVar26) = uVar16;
                if ((uVar6 & 0x3000) == 0) goto code_r0x0020faee;
code_r0x0020f80d:
                lVar26 = *(long *)(param_1 + 0x6fd0);
                lVar37 = 0x50;
                if (*(int *)(param_2 + 0x528c) == 0) {
                  lVar37 = 8;
                }
                lVar37 = lVar37 + (ulong)((*(uint *)(param_2 + 0x68) & 0x1f) << 9) +
                                  param_1 + 0x9090;
                uVar23 = (*(uint *)(lVar37 + (long)*(char *)(lVar26 + 1 + lVar21 * 4) * 4) & 0xff)
                         << 0x10 | (uint)*(byte *)(lVar37 + (long)*(char *)(lVar26 + lVar21 * 4) * 4
                                                  );
                uVar34 = (*(uint *)(lVar37 + (long)*(char *)(lVar26 + 3 + lVar21 * 4) * 4) & 0xff)
                         << 0x10 | (uint)*(byte *)(lVar37 + (long)*(char *)(lVar26 + 2 + lVar21 * 4)
                                                            * 4);
                uVar23 = uVar23 << 8 | uVar23;
                *(uint *)(param_2 + 0x71cc) = uVar23;
                *(uint *)(param_2 + 0x71d4) = uVar23;
                uVar34 = uVar34 << 8 | uVar34;
                *(uint *)(param_2 + 0x71dc) = uVar34;
                *(uint *)(param_2 + 0x71e4) = uVar34;
                lVar26 = (long)((*(int *)(param_2 + 0x5264) * iVar11 + *(int *)(param_2 + 0x5260)) *
                               4);
                puVar1 = (undefined8 *)(*(long *)(param_1 + 0x6fa8) + lVar26 * 4);
                uVar14 = puVar1[1];
                lVar26 = *(long *)(param_1 + 0x6fa8) + lVar26 * 4;
                *(undefined8 *)(param_2 + 0x70b0) = *puVar1;
                *(undefined8 *)(param_2 + 0x70b8) = uVar14;
                puVar1 = (undefined8 *)(lVar26 + lVar20 * 4);
                uVar14 = puVar1[1];
                *(undefined8 *)(param_2 + 0x70d0) = *puVar1;
                *(undefined8 *)(param_2 + 0x70d8) = uVar14;
                puVar1 = (undefined8 *)(lVar26 + lVar20 * 8);
                uVar14 = puVar1[1];
                *(undefined8 *)(param_2 + 0x70f0) = *puVar1;
                *(undefined8 *)(param_2 + 0x70f8) = uVar14;
                puVar1 = (undefined8 *)(lVar26 + lVar20 * 0xc);
                uVar14 = puVar1[1];
                *(undefined8 *)(param_2 + 0x7110) = *puVar1;
                *(undefined8 *)(param_2 + 0x7118) = uVar14;
                iVar11 = *(int *)(param_2 + 0x58b8);
              }
              if (iVar11 == 2) {
                iVar11 = *(int *)(param_1 + 0x7948);
                lVar20 = (long)iVar11;
                if ((uVar6 & 0x178) != 0) {
                  if ((uVar25 & 0xc000) == 0) {
                    *(undefined1 (*) [16])(param_2 + 0x7130) = ZEXT816(0) << 0x20;
                    *(undefined4 *)(param_2 + 0x71ec) = 0xffffffff;
                  }
                  else {
                    uVar3 = *(ushort *)(*(long *)(param_1 + 0x7950) + lVar42 * 2);
                    puVar1 = (undefined8 *)
                             (*(long *)(param_1 + 0x6fb0) +
                             (long)(iVar11 * 3 + *(int *)(*(long *)(param_1 + 0x7938) + lVar42 * 4))
                             * 4);
                    uVar14 = puVar1[1];
                    lVar26 = 0x50;
                    if (*(int *)(param_2 + 0x528c) == 0) {
                      lVar26 = 8;
                    }
                    *(undefined8 *)(param_2 + 0x7130) = *puVar1;
                    *(undefined8 *)(param_2 + 0x7138) = uVar14;
                    lVar26 = lVar26 + param_1 + (ulong)((uVar3 & 0x1f) << 9);
                    uVar16 = *(undefined1 *)
                              (lVar26 + 0x9190 +
                              (long)*(char *)(*(long *)(param_1 + 0x6fd8) + 2 + lVar42 * 4) * 4);
                    *(undefined1 *)(param_2 + 0x71ed) = uVar16;
                    *(undefined1 *)(param_2 + 0x71ec) = uVar16;
                    uVar16 = *(undefined1 *)
                              (lVar26 + 0x9190 +
                              (long)*(char *)(*(long *)(param_1 + 0x6fd8) + 3 + lVar42 * 4) * 4);
                    *(undefined1 *)(param_2 + 0x71ef) = uVar16;
                    *(undefined1 *)(param_2 + 0x71ee) = uVar16;
                  }
                  if (-1 < (char)((byte)uVar28 ^ (byte)uVar6)) {
                    if ((uVar28 & 0xc000) == 0) {
                      lVar37 = 0x71f3;
                      uVar16 = 0xff;
                      lVar26 = 0x71fb;
                      *(undefined4 *)(param_2 + 0x714c) = 0;
                      *(undefined4 *)(param_2 + 0x716c) = 0;
                      *(undefined4 *)(param_2 + 0x718c) = 0;
                      *(undefined4 *)(param_2 + 0x71ac) = 0;
                      *(undefined1 *)(param_2 + 0x720b) = 0xff;
                      *(undefined1 *)(param_2 + 0x7203) = 0xff;
                    }
                    else {
                      iVar12 = *(int *)(*(long *)(param_1 + 0x7938) + lVar38 * 4);
                      lVar26 = 0x50;
                      if (*(int *)(param_2 + 0x528c) == 0) {
                        lVar26 = 8;
                      }
                      lVar37 = lVar26 + param_1 +
                               (ulong)((*(ushort *)(*(long *)(param_1 + 0x7950) + lVar38 * 2) & 0x1f
                                       ) << 9);
                      *(undefined4 *)(param_2 + 0x714c) =
                           *(undefined4 *)(*(long *)(param_1 + 0x6fb0) + (long)(iVar12 + 3) * 4);
                      *(undefined4 *)(param_2 + 0x716c) =
                           *(undefined4 *)
                            (*(long *)(param_1 + 0x6fb0) + (long)(iVar12 + 3 + iVar11) * 4);
                      *(undefined4 *)(param_2 + 0x718c) =
                           *(undefined4 *)
                            (*(long *)(param_1 + 0x6fb0) + (long)(iVar12 + 3 + iVar11 * 2) * 4);
                      lVar26 = 0x720b;
                      *(undefined4 *)(param_2 + 0x71ac) =
                           *(undefined4 *)
                            (*(long *)(param_1 + 0x6fb0) + (long)(iVar12 + 3 + iVar11 * 3) * 4);
                      uVar16 = *(undefined1 *)
                                (lVar37 + 0x9190 +
                                (long)*(char *)(*(long *)(param_1 + 0x6fd8) + 1 + lVar38 * 4) * 4);
                      *(undefined1 *)(param_2 + 0x71fb) = uVar16;
                      *(undefined1 *)(param_2 + 0x71f3) = uVar16;
                      uVar16 = *(undefined1 *)
                                (lVar37 + 0x9190 +
                                (long)*(char *)(*(long *)(param_1 + 0x6fd8) + 3 + lVar38 * 4) * 4);
                      lVar37 = 0x7203;
                    }
                    *(undefined1 *)(param_2 + lVar26) = uVar16;
                    *(undefined1 *)(param_2 + lVar37) = uVar16;
                  }
                }
                if ((uVar6 & 0xc000) == 0) {
                  auVar45._0_12_ = ZEXT812(0);
                  auVar45._12_4_ = 0;
                  *(undefined1 (*) [16])(param_2 + 0x7150) = auVar45;
                  *(undefined1 (*) [16])(param_2 + 0x7170) = auVar45;
                  *(undefined1 (*) [16])(param_2 + 0x7190) = auVar45;
                  *(undefined1 (*) [16])(param_2 + 0x71b0) = auVar45;
                  *(undefined4 *)(param_2 + 0x71f4) = 0xffffffff;
                  *(undefined4 *)(param_2 + 0x71fc) = 0xffffffff;
                  *(undefined4 *)(param_2 + 0x7204) = 0xffffffff;
                  *(undefined4 *)(param_2 + 0x720c) = 0xffffffff;
                }
                else {
                  lVar26 = *(long *)(param_1 + 0x6fd8);
                  lVar37 = 0x50;
                  if (*(int *)(param_2 + 0x528c) == 0) {
                    lVar37 = 8;
                  }
                  lVar37 = lVar37 + (ulong)((*(uint *)(param_2 + 0x68) & 0x1f) << 9) + param_1;
                  uVar23 = (*(uint *)(lVar37 + 0x9190 + (long)*(char *)(lVar26 + 1 + lVar21 * 4) * 4
                                     ) & 0xff) << 0x10 |
                           (uint)*(byte *)(lVar37 + 0x9190 +
                                          (long)*(char *)(lVar26 + lVar21 * 4) * 4);
                  uVar34 = (*(uint *)(lVar37 + 0x9190 + (long)*(char *)(lVar26 + 3 + lVar21 * 4) * 4
                                     ) & 0xff) << 0x10 |
                           (uint)*(byte *)(lVar37 + 0x9190 +
                                          (long)*(char *)(lVar26 + 2 + lVar21 * 4) * 4);
                  uVar23 = uVar23 << 8 | uVar23;
                  *(uint *)(param_2 + 0x71f4) = uVar23;
                  *(uint *)(param_2 + 0x71fc) = uVar23;
                  uVar34 = uVar34 << 8 | uVar34;
                  *(uint *)(param_2 + 0x7204) = uVar34;
                  *(uint *)(param_2 + 0x720c) = uVar34;
                  lVar26 = (long)((*(int *)(param_2 + 0x5264) * iVar11 + *(int *)(param_2 + 0x5260))
                                 * 4);
                  puVar1 = (undefined8 *)(*(long *)(param_1 + 0x6fb0) + lVar26 * 4);
                  uVar14 = puVar1[1];
                  lVar26 = *(long *)(param_1 + 0x6fb0) + lVar26 * 4;
                  *(undefined8 *)(param_2 + 0x7150) = *puVar1;
                  *(undefined8 *)(param_2 + 0x7158) = uVar14;
                  puVar1 = (undefined8 *)(lVar26 + lVar20 * 4);
                  uVar14 = puVar1[1];
                  *(undefined8 *)(param_2 + 0x7170) = *puVar1;
                  *(undefined8 *)(param_2 + 0x7178) = uVar14;
                  puVar1 = (undefined8 *)(lVar26 + lVar20 * 8);
                  uVar14 = puVar1[1];
                  *(undefined8 *)(param_2 + 0x7190) = *puVar1;
                  *(undefined8 *)(param_2 + 0x7198) = uVar14;
                  puVar1 = (undefined8 *)(lVar26 + lVar20 * 0xc);
                  uVar14 = puVar1[1];
                  *(undefined8 *)(param_2 + 0x71b0) = *puVar1;
                  *(undefined8 *)(param_2 + 0x71b8) = uVar14;
                }
              }
              lVar20 = *(long *)(param_1 + 0x77b0);
              lVar26 = lVar21 * 0x30;
              *(undefined4 *)(param_2 + 0x7014) = *(undefined4 *)(lVar20 + lVar26);
              *(undefined4 *)(param_2 + 0x701c) = *(undefined4 *)(lVar20 + 4 + lVar26);
              *(undefined4 *)(param_2 + 0x7024) = *(undefined4 *)(lVar20 + 8 + lVar26);
              *(undefined4 *)(param_2 + 0x702c) = *(undefined4 *)(lVar20 + 0xc + lVar26);
              uVar3 = *(ushort *)(*(long *)(param_1 + 0x7970) + lVar21 * 2);
              *(uint *)(param_2 + 0x52a4) = (uint)uVar3;
              if (uVar25 != 0) {
                *(undefined4 *)(param_2 + 0x700c) =
                     *(undefined4 *)(*(long *)(param_1 + 0x77b0) + 0xc + lVar42 * 0x30);
              }
              if (uVar28 != 0) {
                lVar21 = *(long *)(param_1 + 0x77b0);
                lVar20 = lVar38 * 0x30;
                *(undefined1 *)(param_2 + 0x7013) = *(undefined1 *)(lVar21 + 3 + lVar20);
                *(undefined1 *)(param_2 + 0x701b) = *(undefined1 *)(lVar21 + 7 + lVar20);
                *(undefined1 *)(param_2 + 0x7023) = *(undefined1 *)(lVar21 + 0xb + lVar20);
                *(undefined1 *)(param_2 + 0x702b) = *(undefined1 *)(lVar21 + 0xf + lVar20);
              }
              if ((*(int *)(*(long *)(param_1 + 0x8518) + 8) == 0) &&
                 (*(int *)(*(long *)(param_1 + 0x8518) + 0x44) != 0)) {
                if ((uVar25 & 0x1000000) != 0) {
                  bVar22 = (byte)((ushort)*(undefined2 *)(*(long *)(param_1 + 0x7970) + lVar42 * 2)
                                 >> 0xc) & 4;
                  *(byte *)(param_2 + 0x700d) = bVar22;
                  *(byte *)(param_2 + 0x700c) = bVar22;
                  bVar22 = (byte)((ushort)*(undefined2 *)(*(long *)(param_1 + 0x7970) + lVar42 * 2)
                                 >> 0xc) & 8;
                  *(byte *)(param_2 + 0x700f) = bVar22;
                  *(byte *)(param_2 + 0x700e) = bVar22;
                }
                if ((uVar28 & 0x1000000) != 0) {
                  bVar22 = (byte)((ushort)*(undefined2 *)(*(long *)(param_1 + 0x7970) + lVar38 * 2)
                                 >> 0xc) & 2;
                  *(byte *)(param_2 + 0x701b) = bVar22;
                  *(byte *)(param_2 + 0x7013) = bVar22;
                }
                if ((uVar18 & 0x1000000) != 0) {
                  bVar22 = (byte)((ushort)*(undefined2 *)(*(long *)(param_1 + 0x7970) + lVar30 * 2)
                                 >> 0xc) & 8;
                  *(byte *)(param_2 + 0x702b) = bVar22;
                  *(byte *)(param_2 + 0x7023) = bVar22;
                }
                if ((uVar6 & 0x1000000) != 0) {
                  bVar22 = (byte)(uVar3 >> 8);
                  bVar17 = bVar22 >> 4;
                  bVar9 = bVar17 & 8;
                  bVar17 = bVar17 & 1;
                  bVar22 = bVar22 >> 4;
                  bVar24 = bVar22 & 2;
                  bVar22 = bVar22 & 4;
                  *(byte *)(param_2 + 0x701d) = bVar17;
                  *(byte *)(param_2 + 0x701c) = bVar17;
                  *(byte *)(param_2 + 0x7015) = bVar17;
                  *(byte *)(param_2 + 0x7014) = bVar17;
                  *(byte *)(param_2 + 0x701f) = bVar24;
                  *(byte *)(param_2 + 0x701e) = bVar24;
                  *(byte *)(param_2 + 0x7017) = bVar24;
                  *(byte *)(param_2 + 0x7016) = bVar24;
                  *(byte *)(param_2 + 0x702d) = bVar22;
                  *(byte *)(param_2 + 0x702c) = bVar22;
                  *(byte *)(param_2 + 0x7025) = bVar22;
                  *(byte *)(param_2 + 0x7024) = bVar22;
                  *(byte *)(param_2 + 0x702f) = bVar9;
                  *(byte *)(param_2 + 0x702e) = bVar9;
                  *(byte *)(param_2 + 0x7027) = bVar9;
                  *(byte *)(param_2 + 0x7026) = bVar9;
                }
              }
            }
            lVar21 = *(long *)(param_1 + 0x6f90);
            lVar20 = *(long *)(param_1 + 0x8518);
            *(uint *)(param_2 + 0x7c) =
                 (uint)*(byte *)(lVar20 + 0x22e + (long)*(char *)(lVar21 + lVar13));
            *(uint *)(param_2 + 0x80) =
                 (uint)*(byte *)(lVar20 + 0x286 + (long)*(char *)(lVar21 + lVar13));
            if (*(int *)(param_1 + 0x7958) == 0) {
              ff_h264_filter_mb_fast
                        (param_1,param_2,lStack_b0,uVar41,lVar31,lVar33,lVar32,lVar29,lVar40);
            }
            else {
              ff_h264_filter_mb(param_1,param_2,lStack_b0,uVar41,lVar31,lVar33,lVar32,lVar29,lVar40)
              ;
            }
          }
          lVar36 = lVar36 + uVar19;
          bVar8 = (long)uVar41 < (long)iVar27;
          uVar41 = uVar41 + 1;
        } while (bVar8);
      }
      lStack_b0 = lStack_b0 + 1;
    } while (param_4 != (int)lStack_b0);
    iVar10 = *(int *)(param_1 + 0x7958);
  }
  *(undefined4 *)(param_2 + 0x6c) = uVar4;
  *(int *)(param_2 + 0x5260) = param_4;
  *(int *)(param_2 + 0x5264) = iVar27 - iVar10;
  lVar36 = *(long *)(param_1 + 0x8518);
  *(uint *)(param_2 + 0x7c) = (uint)*(byte *)(lVar36 + 0x22e + (long)*(int *)(param_2 + 0x78));
  *(uint *)(param_2 + 0x80) = (uint)*(byte *)(lVar36 + 0x286 + (long)*(int *)(param_2 + 0x78));
  return;
}

