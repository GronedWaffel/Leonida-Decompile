/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ff_h264_decode_mb_cabac(long param_1,long param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  undefined8 *puVar4;
  byte bVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  undefined1 uVar10;
  ushort uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  undefined8 uVar17;
  ushort *puVar18;
  long lVar19;
  byte bVar20;
  undefined2 uVar21;
  ushort uVar22;
  short sVar23;
  uint *puVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  undefined8 uVar28;
  char cVar29;
  char cVar30;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  undefined8 extraout_RDX_04;
  undefined8 extraout_RDX_05;
  undefined8 extraout_RDX_06;
  undefined8 extraout_RDX_07;
  undefined8 extraout_RDX_08;
  uint *puVar31;
  undefined1 *puVar32;
  long lVar33;
  undefined *puVar34;
  byte *pbVar35;
  ushort *puVar36;
  int iVar37;
  ulong uVar38;
  ushort uVar39;
  int iVar40;
  undefined8 uVar41;
  ushort *puVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  char cVar47;
  int iVar48;
  uint uVar49;
  ulong uVar50;
  ulong uVar51;
  uint uVar52;
  uint uVar53;
  uint *puVar54;
  bool bVar55;
  byte *unaff_R13;
  bool bVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  uint uStack_104;
  long lStack_100;
  ulong uStack_f8;
  ulong uStack_f0;
  undefined8 uStack_e8;
  ushort *puStack_e0;
  ulong uStack_d8;
  uint uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  uint uStack_bc;
  ulong uStack_b0;
  ushort *puStack_a8;
  long lStack_a0;
  ushort *puStack_98;
  ulong uStack_90;
  ushort *puStack_88;
  undefined4 uStack_7c;
  long lStack_78;
  long lStack_70;
  ushort *puStack_68;
  long lStack_60;
  uint uStack_54;
  ulong uStack_50;
  ulong uStack_48;
  uint uStack_3c;
  long lStack_38;
  
  lStack_100 = *(long *)(param_1 + 0x8520);
  uStack_e8 = CONCAT44(uStack_e8._4_4_,*(undefined4 *)(*(long *)(param_1 + 0x8518) + 0x44));
  uStack_b0 = (ulong)*(uint *)(lStack_100 + 0xc);
  uVar44 = *(uint *)(param_1 + 0x7588);
  iVar37 = *(int *)(param_1 + 0x7bf4) * *(uint *)(param_2 + 0x5264) + *(int *)(param_2 + 0x5260);
  *(int *)(param_2 + 0x5268) = iVar37;
  if (*(int *)(param_2 + 0x70) != 1) {
    if (((*(int *)(param_1 + 0x7958) == 0) || ((*(uint *)(param_2 + 0x5264) & 1) == 0)) ||
       (*(int *)(param_2 + 0x51b8) == 0)) {
      iVar14 = decode_cabac_mb_skip(param_1,param_2);
    }
    else {
      iVar14 = *(int *)(param_2 + 0x51bc);
    }
    if (iVar14 != 0) {
      lVar16 = (long)iVar37;
      if ((*(int *)(param_1 + 0x7958) != 0) && ((*(byte *)(param_2 + 0x5264) & 1) == 0)) {
        *(undefined4 *)(*(long *)(param_1 + 0x6fc0) + lVar16 * 4) = 0x20000;
        iVar37 = decode_cabac_mb_skip
                           (param_1,param_2,*(undefined4 *)(param_2 + 0x5260),
                            *(int *)(param_2 + 0x5264) + 1);
        *(int *)(param_2 + 0x51bc) = iVar37;
        if (iVar37 == 0) {
          uVar44 = *(uint *)(param_2 + 0x5288) & 1;
          lVar27 = (long)*(int *)(param_2 + 0x5268) + (long)*(int *)(param_1 + 0x7bf4) * -2;
          if (*(int *)(param_2 + 0x5260) == 0) {
            uVar44 = 0;
          }
          uVar12 = get_cabac_noinline(param_2 + 0x83b0,
                                      param_2 + 0x8416 +
                                      (ulong)(((uint)(*(uint *)(param_2 + 0x68) ==
                                                     (uint)*(ushort *)
                                                            (*(long *)(param_1 + 0x7950) +
                                                            lVar27 * 2)) &
                                              *(uint *)(*(long *)(param_1 + 0x6fc0) + lVar27 * 4) >>
                                              7) + uVar44));
          *(undefined4 *)(param_2 + 0x5288) = uVar12;
          *(undefined4 *)(param_2 + 0x528c) = uVar12;
        }
      }
      lVar33 = (long)*(int *)(param_2 + 0x5268);
      lVar27 = *(long *)(param_1 + 0x77b0);
      puVar4 = (undefined8 *)(lVar27 + 0x10 + lVar33 * 0x30);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4 = (undefined8 *)(lVar27 + lVar33 * 0x30);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      uVar44 = (uint)(*(int *)(param_2 + 0x5288) != 0) << 7;
      if (*(int *)(param_2 + 0x70) == 3) {
        uVar44 = uVar44 | 0x2f100;
        uStack_104 = uVar44;
        if (*(int *)(param_2 + 0x5298) != 0) {
          fill_decode_neighbors(param_1,param_2,uVar44);
          fill_decode_caches(param_1,param_2,uVar44);
        }
        ff_h264_pred_direct_motion(param_1,param_2,&uStack_104);
        uVar44 = uStack_104 | 0x20000;
        uStack_104 = uVar44;
      }
      else {
        uVar44 = uVar44 | 0x23008;
        uStack_104 = uVar44;
        fill_decode_neighbors(param_1,param_2,uVar44);
        lVar27 = *(long *)(param_1 + 0x6fa8);
        lVar19 = *(long *)(param_1 + 0x6fd0);
        iVar37 = *(int *)(param_1 + 0x7948);
        *(undefined4 *)(param_2 + 0x71cc) = 0;
        *(undefined4 *)(param_2 + 0x71d4) = 0;
        *(undefined4 *)(param_2 + 0x71dc) = 0;
        *(undefined4 *)(param_2 + 0x71e4) = 0;
        uVar43 = *(uint *)(param_2 + 0x5218);
        if ((uVar43 & 0x3000) == 0) {
          if (uVar43 != 0) {
            puVar24 = &pred_pskip_motion_zeromv;
            iVar14 = -1;
            goto code_r0x0021642b;
          }
        }
        else {
          iVar14 = (int)*(char *)(lVar19 + 1 +
                                 (ulong)(**(byte **)(param_2 + 0x5220) & 0xfffffffe) +
                                 (long)*(int *)(param_2 + 0x5204) * 4);
          puVar24 = (uint *)(lVar27 + (ulong)(iVar37 * (uint)**(byte **)(param_2 + 0x5220) + 3 +
                                             *(int *)(*(long *)(param_1 + 0x7938) +
                                                     (long)*(int *)(param_2 + 0x5204) * 4)) * 4);
          if (*(int *)(param_1 + 0x7958) != 0) {
            if (*(int *)(param_2 + 0x5288) == 0) {
              if ((char)uVar43 < '\0') {
                iVar14 = iVar14 >> 1;
                uStack_c8._0_2_ = (undefined2)*puVar24;
                uVar11 = (ushort)(*puVar24 >> 0xf) & 0xfffe;
                goto code_r0x00216417;
              }
            }
            else if (-1 < (char)uVar43) {
              iVar14 = iVar14 * 2;
              uStack_c8._0_2_ = (undefined2)*puVar24;
              sVar23 = (short)(*puVar24 >> 0x10);
              uVar11 = (ushort)((uint)(int)(short)(sVar23 - (sVar23 >> 0xf)) >> 1);
code_r0x00216417:
              uStack_c8 = CONCAT22(uVar11,(undefined2)uStack_c8);
              puVar24 = &uStack_c8;
            }
          }
          if (*puVar24 != 0 || iVar14 != 0) {
code_r0x0021642b:
            uVar43 = *(uint *)(param_2 + 0x5210);
            if ((uVar43 & 0x3000) == 0) {
              if (uVar43 != 0) {
                iVar13 = -1;
                puVar31 = &pred_pskip_motion_zeromv;
                goto code_r0x00217428;
              }
            }
            else {
              iVar13 = (int)*(char *)(lVar19 + 2 + (long)*(int *)(param_2 + 0x51fc) * 4);
              puVar31 = (uint *)(lVar27 + (ulong)(uint)(iVar37 * 3 +
                                                       *(int *)(*(long *)(param_1 + 0x7938) +
                                                               (long)*(int *)(param_2 + 0x51fc) * 4)
                                                       ) * 4);
              if (*(int *)(param_1 + 0x7958) != 0) {
                if (*(int *)(param_2 + 0x5288) == 0) {
                  if ((char)uVar43 < '\0') {
                    iVar13 = iVar13 >> 1;
                    uStack_c4._0_2_ = (undefined2)*puVar31;
                    uVar11 = (ushort)(*puVar31 >> 0xf) & 0xfffe;
                    goto code_r0x00217416;
                  }
                }
                else if (-1 < (char)uVar43) {
                  iVar13 = iVar13 * 2;
                  uStack_c4._0_2_ = (undefined2)*puVar31;
                  sVar23 = (short)(*puVar31 >> 0x10);
                  uVar11 = (ushort)((uint)(int)(short)(sVar23 - (sVar23 >> 0xf)) >> 1);
code_r0x00217416:
                  puVar31 = &uStack_c4;
                  uStack_c4 = CONCAT22(uVar11,(undefined2)uStack_c4);
                }
              }
              if (*puVar31 != 0 || iVar13 != 0) {
code_r0x00217428:
                uVar43 = *(uint *)(param_2 + 0x5214);
                if ((uVar43 & 0x3000) == 0) {
                  puVar54 = &pred_pskip_motion_zeromv;
                  iVar40 = -1;
                  if ((uVar43 == 0) && ((*(uint *)(param_2 + 0x520c) & 0x3000) != 0)) {
                    iVar40 = (int)*(char *)(lVar19 + 1 +
                                           (ulong)(*(uint *)(param_2 + 0x5228) & 2) +
                                           (long)*(int *)(param_2 + 0x51f8) * 4);
                    puVar54 = (uint *)(lVar27 + (ulong)(*(int *)(*(long *)(param_1 + 0x7938) +
                                                                (long)*(int *)(param_2 + 0x51f8) * 4
                                                                ) + 3 +
                                                       (iVar37 * 2 & *(uint *)(param_2 + 0x5228)) +
                                                       iVar37) * 4);
                    if (*(int *)(param_1 + 0x7958) != 0) {
                      iVar37 = *(int *)(param_2 + 0x5288);
                      lStack_100._0_1_ = (char)*(uint *)(param_2 + 0x520c);
                      goto joined_r0x0021755f;
                    }
                  }
                }
                else {
                  iVar40 = (int)*(char *)(lVar19 + 2 + (long)*(int *)(param_2 + 0x5200) * 4);
                  puVar54 = (uint *)(lVar27 + (ulong)(uint)(iVar37 * 3 +
                                                           *(int *)(*(long *)(param_1 + 0x7938) +
                                                                   (long)*(int *)(param_2 + 0x5200)
                                                                   * 4)) * 4);
                  if (*(int *)(param_1 + 0x7958) != 0) {
                    iVar37 = *(int *)(param_2 + 0x5288);
                    lStack_100._0_1_ = (char)uVar43;
joined_r0x0021755f:
                    if (iVar37 == 0) {
                      if ((char)lStack_100 < '\0') {
                        iVar40 = iVar40 >> 1;
                        uStack_c0._0_2_ = (undefined2)*puVar54;
                        uVar11 = (ushort)(*puVar54 >> 0xf) & 0xfffe;
                        goto code_r0x002175ec;
                      }
                    }
                    else if (-1 < (char)lStack_100) {
                      iVar40 = iVar40 * 2;
                      uStack_c0._0_2_ = (undefined2)*puVar54;
                      sVar23 = (short)(*puVar54 >> 0x10);
                      uVar11 = (ushort)((uint)(int)(short)(sVar23 - (sVar23 >> 0xf)) >> 1);
code_r0x002175ec:
                      puVar54 = &uStack_c0;
                      uStack_c0 = CONCAT22(uVar11,(undefined2)uStack_c0);
                    }
                  }
                }
                bVar20 = (iVar14 == 0) + (iVar13 == 0) + (iVar40 == 0);
                if (bVar20 < 2) {
                  if (bVar20 == 1) {
                    if (iVar14 == 0) {
                      uVar11 = (ushort)*puVar24;
                      uVar43 = (uint)*(ushort *)((long)puVar24 + 2);
                    }
                    else if (iVar13 == 0) {
                      uVar11 = (ushort)*puVar31;
                      uVar43 = (uint)*(ushort *)((long)puVar31 + 2);
                    }
                    else {
                      uVar11 = (ushort)*puVar54;
                      uVar43 = (uint)*(ushort *)((long)puVar54 + 2);
                    }
                  }
                  else {
                    uVar11 = (ushort)*puVar31;
                    uVar43 = (uint)*(short *)((long)puVar31 + 2);
                    uVar22 = (ushort)*puVar24;
                    uVar39 = uVar22;
                    if ((short)uVar11 < (short)uVar22) {
                      uVar39 = uVar11;
                      uVar11 = uVar22;
                    }
                    if ((short)uVar39 < (short)(ushort)*puVar54) {
                      uVar39 = (ushort)*puVar54;
                    }
                    if ((short)uVar39 < (short)uVar11) {
                      uVar11 = uVar39;
                    }
                    uVar49 = (uint)*(short *)((long)puVar24 + 2);
                    uVar15 = uVar49;
                    if ((int)uVar43 < (int)uVar49) {
                      uVar15 = uVar43;
                      uVar43 = uVar49;
                    }
                    if ((int)uVar15 < (int)*(short *)((long)puVar54 + 2)) {
                      uVar15 = (int)*(short *)((long)puVar54 + 2);
                    }
                    if ((int)uVar15 < (int)uVar43) {
                      uVar43 = uVar15;
                    }
                  }
                }
                else {
                  uVar11 = (ushort)*puVar31;
                  uVar43 = (uint)*(short *)((long)puVar31 + 2);
                  uVar22 = (ushort)*puVar24;
                  uVar39 = uVar22;
                  if ((short)uVar11 < (short)uVar22) {
                    uVar39 = uVar11;
                    uVar11 = uVar22;
                  }
                  if ((short)uVar39 < (short)(ushort)*puVar54) {
                    uVar39 = (ushort)*puVar54;
                  }
                  if ((short)uVar39 < (short)uVar11) {
                    uVar11 = uVar39;
                  }
                  uVar49 = (uint)*(short *)((long)puVar24 + 2);
                  uVar15 = uVar49;
                  if ((int)uVar43 < (int)uVar49) {
                    uVar15 = uVar43;
                    uVar43 = uVar49;
                  }
                  if ((int)uVar15 < (int)*(short *)((long)puVar54 + 2)) {
                    uVar15 = (int)*(short *)((long)puVar54 + 2);
                  }
                  if ((int)uVar15 < (int)uVar43) {
                    uVar43 = uVar15;
                  }
                }
                uVar43 = uVar43 << 0x10 | (uint)uVar11;
                uVar28 = CONCAT44(uVar43,uVar43);
                *(undefined8 *)(param_2 + 0x70b0) = uVar28;
                *(undefined8 *)(param_2 + 0x70b8) = uVar28;
                *(undefined8 *)(param_2 + 0x70d0) = uVar28;
                *(undefined8 *)(param_2 + 0x70d8) = uVar28;
                *(undefined8 *)(param_2 + 0x70f0) = uVar28;
                *(undefined8 *)(param_2 + 0x70f8) = uVar28;
                *(undefined8 *)(param_2 + 0x7110) = uVar28;
                *(undefined8 *)(param_2 + 0x7118) = uVar28;
                goto code_r0x00217aba;
              }
            }
          }
        }
        *(undefined1 (*) [16])(param_2 + 0x70b0) = (undefined1  [16])0x0;
        *(undefined1 (*) [16])(param_2 + 0x70d0) = (undefined1  [16])0x0;
        *(undefined1 (*) [16])(param_2 + 0x70f0) = (undefined1  [16])0x0;
        *(undefined1 (*) [16])(param_2 + 0x7110) = (undefined1  [16])0x0;
      }
code_r0x00217aba:
      iVar37 = *(int *)(param_1 + 0x7948);
      lVar26 = (long)iVar37;
      lVar27 = (long)(*(int *)(param_2 + 0x5264) * iVar37 * 4) +
               (long)*(int *)(param_2 + 0x5260) * 4;
      lVar19 = (long)*(int *)(param_2 + 0x5268);
      if ((uVar44 & 0x3000) == 0) {
        *(undefined4 *)(*(long *)(param_1 + 0x6fd0) + lVar19 * 4) = 0xffffffff;
      }
      else {
        uVar28 = *(undefined8 *)(param_2 + 0x70b8);
        lVar3 = *(long *)(param_1 + 0x6fa8) + lVar27 * 4;
        puVar4 = (undefined8 *)(*(long *)(param_1 + 0x6fa8) + lVar27 * 4);
        *puVar4 = *(undefined8 *)(param_2 + 0x70b0);
        puVar4[1] = uVar28;
        uVar28 = *(undefined8 *)(param_2 + 0x70d8);
        puVar4 = (undefined8 *)(lVar3 + lVar26 * 4);
        *puVar4 = *(undefined8 *)(param_2 + 0x70d0);
        puVar4[1] = uVar28;
        uVar28 = *(undefined8 *)(param_2 + 0x70f8);
        puVar4 = (undefined8 *)(lVar3 + lVar26 * 8);
        *puVar4 = *(undefined8 *)(param_2 + 0x70f0);
        puVar4[1] = uVar28;
        uVar28 = *(undefined8 *)(param_2 + 0x7118);
        puVar4 = (undefined8 *)(lVar3 + lVar26 * 0xc);
        *puVar4 = *(undefined8 *)(param_2 + 0x7110);
        puVar4[1] = uVar28;
        *(undefined1 (*) [16])
         (*(long *)(param_2 + 0x83a0) +
         (ulong)*(uint *)(*(long *)(param_1 + 0x7940) + (long)*(int *)(param_2 + 0x5268) * 4) * 2) =
             (undefined1  [16])0x0;
        lVar3 = *(long *)(param_1 + 0x6fd0);
        *(undefined1 *)(lVar3 + lVar19 * 4) = *(undefined1 *)(param_2 + 0x71cc);
        *(undefined1 *)(lVar3 + 1 + lVar19 * 4) = *(undefined1 *)(param_2 + 0x71ce);
        *(undefined1 *)(lVar3 + 2 + lVar19 * 4) = *(undefined1 *)(param_2 + 0x71dc);
        *(undefined1 *)(lVar3 + 3 + lVar19 * 4) = *(undefined1 *)(param_2 + 0x71de);
      }
      if ((uVar44 & 0xc000) != 0) {
        uVar28 = *(undefined8 *)(param_2 + 0x7158);
        lVar3 = *(long *)(param_1 + 0x6fb0) + (long)(int)lVar27 * 4;
        puVar4 = (undefined8 *)(*(long *)(param_1 + 0x6fb0) + (long)(int)lVar27 * 4);
        *puVar4 = *(undefined8 *)(param_2 + 0x7150);
        puVar4[1] = uVar28;
        uVar28 = *(undefined8 *)(param_2 + 0x7178);
        puVar4 = (undefined8 *)(lVar3 + lVar26 * 4);
        *puVar4 = *(undefined8 *)(param_2 + 0x7170);
        puVar4[1] = uVar28;
        uVar28 = *(undefined8 *)(param_2 + 0x7198);
        puVar4 = (undefined8 *)(lVar3 + (long)(iVar37 * 2) * 4);
        *puVar4 = *(undefined8 *)(param_2 + 0x7190);
        puVar4[1] = uVar28;
        uVar28 = *(undefined8 *)(param_2 + 0x71b8);
        puVar4 = (undefined8 *)(lVar3 + (long)(iVar37 * 3) * 4);
        *puVar4 = *(undefined8 *)(param_2 + 0x71b0);
        puVar4[1] = uVar28;
        *(undefined1 (*) [16])
         (*(long *)(param_2 + 0x83a8) +
         (ulong)*(uint *)(*(long *)(param_1 + 0x7940) + (long)*(int *)(param_2 + 0x5268) * 4) * 2) =
             (undefined1  [16])0x0;
        lVar27 = *(long *)(param_1 + 0x6fd8);
        *(undefined1 *)(lVar27 + lVar19 * 4) = *(undefined1 *)(param_2 + 0x71f4);
        *(undefined1 *)(lVar27 + 1 + lVar19 * 4) = *(undefined1 *)(param_2 + 0x71f6);
        *(undefined1 *)(lVar27 + 2 + lVar19 * 4) = *(undefined1 *)(param_2 + 0x7204);
        *(undefined1 *)(lVar27 + 3 + lVar19 * 4) = *(undefined1 *)(param_2 + 0x7206);
      }
      if (((uVar44 & 0x40) != 0) && (*(int *)(param_2 + 0x70) == 3)) {
        lVar27 = *(long *)(param_1 + 0x7990);
        lVar19 = (long)*(int *)(param_2 + 0x5268);
        *(char *)(lVar27 + 1 + lVar19 * 4) = (char)(*(ushort *)(param_2 + 0x72da) >> 1);
        *(char *)(lVar27 + 2 + lVar19 * 4) = (char)(*(ushort *)(param_2 + 0x72dc) >> 1);
        *(char *)(lVar27 + 3 + lVar19 * 4) = (char)(*(ushort *)(param_2 + 0x72de) >> 1);
      }
      *(uint *)(*(long *)(param_1 + 0x6fc0) + lVar33 * 4) = uStack_104;
      *(undefined1 *)(*(long *)(param_1 + 0x6f90) + lVar33) = *(undefined1 *)(param_2 + 0x78);
      *(undefined2 *)(*(long *)(param_1 + 0x7950) + lVar33 * 2) = *(undefined2 *)(param_2 + 0x68);
      *(undefined4 *)(param_2 + 0x51b8) = 1;
      *(undefined2 *)(*(long *)(param_1 + 0x7970) + lVar16 * 2) = 0;
      *(undefined1 *)(*(long *)(param_1 + 0x7978) + lVar16) = 0;
      goto code_r0x00217cec;
    }
  }
  if ((*(int *)(param_1 + 0x7958) != 0) && ((*(byte *)(param_2 + 0x5264) & 1) == 0)) {
    uVar43 = *(uint *)(param_2 + 0x5288) & 1;
    lVar16 = (long)*(int *)(param_2 + 0x5268) + (long)*(int *)(param_1 + 0x7bf4) * -2;
    if (*(int *)(param_2 + 0x5260) == 0) {
      uVar43 = 0;
    }
    uVar12 = get_cabac_noinline(param_2 + 0x83b0,
                                param_2 + 0x8416 +
                                (ulong)(((uint)(*(uint *)(param_2 + 0x68) ==
                                               (uint)*(ushort *)
                                                      (*(long *)(param_1 + 0x7950) + lVar16 * 2)) &
                                        *(uint *)(*(long *)(param_1 + 0x6fc0) + lVar16 * 4) >> 7) +
                                       uVar43));
    *(undefined4 *)(param_2 + 0x5288) = uVar12;
    *(undefined4 *)(param_2 + 0x528c) = uVar12;
  }
  *(undefined4 *)(param_2 + 0x51b8) = 0;
  fill_decode_neighbors(param_1,param_2,-*(int *)(param_2 + 0x5288));
  if (*(int *)(param_2 + 0x70) == 2) {
    lVar16 = param_2 + 0x83b0;
    iVar14 = get_cabac_noinline(lVar16,param_2 + 0x83de);
    if (iVar14 == 0) {
      iVar14 = get_cabac_noinline(lVar16,param_2 + 0x83df);
      if (iVar14 == 0) {
        iVar14 = get_cabac_noinline(lVar16,param_2 + 0x83e0);
        uVar43 = iVar14 * 3;
      }
      else {
        iVar14 = get_cabac_noinline(lVar16,param_2 + 0x83e1);
        uVar43 = 2 - iVar14;
      }
      puVar32 = ff_h264_p_mb_type_info;
      uVar25 = (ulong)uVar43;
      uStack_d8 = 0;
      goto code_r0x002175ab;
    }
    uVar41 = 0x11;
    uVar28 = 0;
code_r0x00214ec4:
    uVar43 = decode_cabac_intra_mb_type(param_2,uVar41,uVar28);
    uVar25 = (ulong)uVar43;
    cVar29 = '\0';
    uStack_d8 = (ulong)(byte)ff_h264_i_mb_type_info[uVar25 * 4 + 3];
    *(uint *)(param_2 + 0x51c4) = (uint)(byte)ff_h264_i_mb_type_info[uVar25 * 4 + 2];
    uVar11 = *(ushort *)(ff_h264_i_mb_type_info + uVar25 * 4);
    iVar14 = *(int *)(param_2 + 0x5288);
  }
  else {
    if (*(int *)(param_2 + 0x70) != 3) {
      uVar41 = 3;
      uVar28 = 1;
      goto code_r0x00214ec4;
    }
    lVar16 = param_2 + 0x83b0;
    uVar38 = (ulong)((*(int *)(param_2 + 0x5218) - 1U & 0x100) == 0);
    uVar25 = uVar38 + 1;
    if ((*(int *)(param_2 + 0x5210) - 1U & 0x100) != 0) {
      uVar25 = uVar38;
    }
    iVar13 = get_cabac_noinline(lVar16,param_2 + 0x83eb + uVar25);
    iVar14 = 0;
    uStack_d8 = 0;
    if (iVar13 != 0) {
      iVar14 = get_cabac_noinline(lVar16,param_2 + 0x83ee);
      if (iVar14 == 0) {
        iVar14 = get_cabac_noinline(lVar16,param_2 + 0x83f0);
        iVar14 = iVar14 + 1;
      }
      else {
        uVar43 = get_cabac_noinline(lVar16,param_2 + 0x83ef);
        lVar27 = param_2 + 0x83f0;
        unaff_R13 = (byte *)(ulong)uVar43;
        iVar14 = get_cabac_noinline(lVar16,lVar27);
        puStack_e0 = (ushort *)CONCAT44(puStack_e0._4_4_,uVar43 * 8 + iVar14 * 4);
        iVar14 = get_cabac_noinline(lVar16,lVar27);
        iVar13 = get_cabac_noinline(lVar16,lVar27);
        iVar14 = iVar13 + iVar14 * 2 + (int)puStack_e0;
        if (uVar43 == 0) {
          iVar14 = iVar14 + 3;
        }
        else {
          if (iVar14 == 0xd) {
            uVar41 = 0x20;
            uVar28 = 0;
            goto code_r0x00214ec4;
          }
          if (iVar14 == 0xe) {
            iVar14 = 0xb;
          }
          else if (iVar14 == 0xf) {
            iVar14 = 0x16;
          }
          else {
            iVar13 = get_cabac_noinline(lVar16,param_2 + 0x83f0);
            iVar14 = iVar13 + -4 + iVar14 * 2;
          }
        }
      }
    }
    puVar32 = ff_h264_b_mb_type_info;
    uVar25 = (ulong)iVar14;
code_r0x002175ab:
    cVar29 = puVar32[uVar25 * 4 + 2];
    uVar11 = *(ushort *)(puVar32 + uVar25 * 4);
    iVar14 = *(int *)(param_2 + 0x5288);
  }
  uStack_104 = (uint)uVar11;
  if (iVar14 != 0) {
    uStack_104 = uStack_104 | 0x80;
  }
  uVar43 = uStack_104;
  lStack_70 = (long)iVar37;
  *(undefined2 *)(*(long *)(param_1 + 0x7950) + lStack_70 * 2) = *(undefined2 *)(param_2 + 0x68);
  if ((uStack_104 & 4) != 0) {
    iVar37 = (int)((uint)*(ushort *)((long)&ff_h264_mb_sizes + (long)*(int *)(lStack_100 + 0xc) * 2)
                  * *(int *)(lStack_100 + 0x7d4)) >> 3;
    lVar16 = (*(long *)(param_2 + 0x83c0) - (ulong)(*(uint *)(param_2 + 0x83b0) & 1)) + -1 +
             (ulong)((*(uint *)(param_2 + 0x83b0) & 0x1ff) == 0);
    iVar14 = (int)*(undefined8 *)(param_2 + 0x83c8);
    if (iVar14 - (int)lVar16 < iVar37) {
      return 0xffffffff;
    }
    *(long *)(param_2 + 0x6fd0) = lVar16;
    lVar16 = iVar37 + lVar16;
    uVar17 = ff_init_cabac_decoder(param_2 + 0x83b0,lVar16,iVar14 - (int)lVar16);
    uVar8 = _UNK_005e0ef8;
    uVar7 = _UNK_005e0ef0;
    uVar41 = _UNK_005e0ee8;
    uVar28 = _UNK_005e0ee0;
    if ((int)uVar17 < 0) {
      return uVar17;
    }
    *(undefined2 *)(*(long *)(param_1 + 0x7970) + lStack_70 * 2) = 0xf7ef;
    *(undefined1 *)(*(long *)(param_1 + 0x7978) + lStack_70) = 0;
    *(undefined1 *)(*(long *)(param_1 + 0x6f90) + lStack_70) = 0;
    lVar16 = *(long *)(param_1 + 0x77b0);
    puVar4 = (undefined8 *)(lVar16 + 0x10 + lStack_70 * 0x30);
    *puVar4 = uVar28;
    puVar4[1] = uVar41;
    puVar4[2] = uVar7;
    puVar4[3] = uVar8;
    puVar4 = (undefined8 *)(lVar16 + lStack_70 * 0x30);
    *puVar4 = uVar28;
    puVar4[1] = uVar41;
    puVar4[2] = uVar7;
    puVar4[3] = uVar8;
    *(uint *)(*(long *)(param_1 + 0x6fc0) + lStack_70 * 4) = uStack_104;
code_r0x00217cec:
    *(undefined4 *)(param_2 + 0x88) = 0;
    return 0;
  }
  fill_decode_caches(param_1,param_2,uStack_104);
  if ((uVar43 & 3) == 0) {
    if (cVar29 == '\x04') {
      if (*(int *)(param_2 + 0x70) == 3) {
        pbVar35 = (byte *)(param_2 + 0x83f7);
        lVar16 = 0;
        do {
          uVar43 = *(uint *)(param_2 + 0x83b0);
          bVar20 = *(byte *)(param_2 + 0x83f4);
          uVar49 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar52 = uVar49 * 0x20000;
          uVar15 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar43 < uVar52) {
            uVar15 = uVar49;
          }
          uVar25 = (ulong)bVar20 ^ -(ulong)(uVar52 < uVar43);
          bVar20 = (char)LZCOUNT(uVar15) - 0x17;
          uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
          *(byte *)(param_2 + 0x83f4) = ff_h264_cabac_tables[uVar25 + 0x480];
          if ((short)uVar43 == 0) {
            puVar36 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar29 = '\0';
            for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
              cVar29 = cVar29 + '\x01';
            }
            uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                              << (cVar29 - 0x10U & 0x1f));
          }
          uVar49 = 0;
          *(uint *)(param_2 + 0x83b0) = uVar43;
          *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
          if ((uVar25 & 1) != 0) {
            uVar43 = *(uint *)(param_2 + 0x83b0);
            bVar20 = *(byte *)(param_2 + 0x83f5);
            uVar49 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            uVar52 = uVar49 * 0x20000;
            uVar15 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            if (uVar43 < uVar52) {
              uVar15 = uVar49;
            }
            uVar25 = (ulong)bVar20 ^ -(ulong)(uVar52 < uVar43);
            bVar20 = (char)LZCOUNT(uVar15) - 0x17;
            uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
            *(byte *)(param_2 + 0x83f5) = ff_h264_cabac_tables[uVar25 + 0x480];
            if ((short)uVar43 == 0) {
              puVar36 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar29 = '\0';
              for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
                cVar29 = cVar29 + '\x01';
              }
              uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) -
                                 0xffff << (cVar29 - 0x10U & 0x1f));
            }
            *(uint *)(param_2 + 0x83b0) = uVar43;
            *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
            uVar43 = *(uint *)(param_2 + 0x83b0);
            uVar15 = *(uint *)(param_2 + 0x83b4);
            if ((uVar25 & 1) == 0) {
              uVar49 = uVar15 - (byte)ff_h264_cabac_tables
                                      [(ulong)((uint)*pbVar35 + (uVar15 & 0xc0) * 2) + 0x200];
              uVar52 = uVar49 * 0x20000;
              uVar15 = (uint)(byte)ff_h264_cabac_tables
                                   [(ulong)((uint)*pbVar35 + (uVar15 & 0xc0) * 2) + 0x200];
              if (uVar43 < uVar52) {
                uVar15 = uVar49;
              }
              uVar25 = (ulong)*pbVar35 ^ -(ulong)(uVar52 < uVar43);
              bVar20 = (char)LZCOUNT(uVar15) - 0x17;
              uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
              *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
              if ((short)uVar43 == 0) {
                puVar36 = *(ushort **)(param_2 + 0x83c0);
                *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                cVar29 = '\0';
                for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
                  cVar29 = cVar29 + '\x01';
                }
                uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) -
                                   0xffff << (cVar29 - 0x10U & 0x1f));
              }
              *(uint *)(param_2 + 0x83b0) = uVar43;
              *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
              uVar49 = ((uint)uVar25 & 1) + 1;
            }
            else {
              bVar20 = *(byte *)(param_2 + 0x83f6);
              uVar49 = uVar15 - (byte)ff_h264_cabac_tables
                                      [(ulong)((uint)bVar20 + (uVar15 & 0xc0) * 2) + 0x200];
              uVar52 = uVar49 * 0x20000;
              uVar15 = (uint)(byte)ff_h264_cabac_tables
                                   [(ulong)((uint)bVar20 + (uVar15 & 0xc0) * 2) + 0x200];
              if (uVar43 < uVar52) {
                uVar15 = uVar49;
              }
              uVar25 = (ulong)bVar20 ^ -(ulong)(uVar52 < uVar43);
              bVar20 = (char)LZCOUNT(uVar15) - 0x17;
              uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
              *(byte *)(param_2 + 0x83f6) = ff_h264_cabac_tables[uVar25 + 0x480];
              if ((short)uVar43 == 0) {
                puVar36 = *(ushort **)(param_2 + 0x83c0);
                *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                cVar29 = '\0';
                for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
                  cVar29 = cVar29 + '\x01';
                }
                uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) -
                                   0xffff << (cVar29 - 0x10U & 0x1f));
              }
              iVar37 = 3;
              *(uint *)(param_2 + 0x83b0) = uVar43;
              *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
              if ((uVar25 & 1) != 0) {
                uVar43 = *(uint *)(param_2 + 0x83b0);
                uVar49 = *(uint *)(param_2 + 0x83b4) -
                         (uint)(byte)ff_h264_cabac_tables
                                     [(ulong)((uint)*pbVar35 +
                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                uVar52 = uVar49 * 0x20000;
                uVar15 = (uint)(byte)ff_h264_cabac_tables
                                     [(ulong)((uint)*pbVar35 +
                                             (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                if (uVar43 < uVar52) {
                  uVar15 = uVar49;
                }
                uVar25 = (ulong)*pbVar35 ^ -(ulong)(uVar52 < uVar43);
                bVar20 = (char)LZCOUNT(uVar15) - 0x17;
                uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
                *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
                if ((short)uVar43 == 0) {
                  puVar36 = *(ushort **)(param_2 + 0x83c0);
                  *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                  cVar29 = '\0';
                  for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
                    cVar29 = cVar29 + '\x01';
                  }
                  uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) -
                                     0xffff << (cVar29 - 0x10U & 0x1f));
                }
                iVar37 = 7;
                *(uint *)(param_2 + 0x83b0) = uVar43;
                *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
                if ((uVar25 & 1) != 0) {
                  uVar43 = *(uint *)(param_2 + 0x83b0);
                  uVar49 = *(uint *)(param_2 + 0x83b4) -
                           (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)*pbVar35 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  uVar52 = uVar49 * 0x20000;
                  uVar15 = (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)*pbVar35 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  if (uVar43 < uVar52) {
                    uVar15 = uVar49;
                  }
                  uVar25 = (ulong)*pbVar35 ^ -(ulong)(uVar52 < uVar43);
                  bVar20 = (char)LZCOUNT(uVar15) - 0x17;
                  uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
                  *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
                  if ((short)uVar43 == 0) {
                    puVar36 = *(ushort **)(param_2 + 0x83c0);
                    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                    cVar29 = '\0';
                    for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
                      cVar29 = cVar29 + '\x01';
                    }
                    uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf)
                                       - 0xffff << (cVar29 - 0x10U & 0x1f));
                  }
                  *(uint *)(param_2 + 0x83b0) = uVar43;
                  *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
                  uVar49 = ((uint)uVar25 & 1) + 0xb;
                  goto code_r0x00215234;
                }
              }
              uVar43 = *(uint *)(param_2 + 0x83b0);
              uVar49 = *(uint *)(param_2 + 0x83b4) -
                       (uint)(byte)ff_h264_cabac_tables
                                   [(ulong)((uint)*pbVar35 +
                                           (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
              uVar52 = uVar49 * 0x20000;
              uVar15 = (uint)(byte)ff_h264_cabac_tables
                                   [(ulong)((uint)*pbVar35 +
                                           (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
              if (uVar43 < uVar52) {
                uVar15 = uVar49;
              }
              uVar25 = (ulong)*pbVar35 ^ -(ulong)(uVar52 < uVar43);
              bVar20 = (char)LZCOUNT(uVar15) - 0x17;
              uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
              *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
              if ((short)uVar43 == 0) {
                puVar36 = *(ushort **)(param_2 + 0x83c0);
                *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                cVar29 = '\0';
                for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
                  cVar29 = cVar29 + '\x01';
                }
                uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) -
                                   0xffff << (cVar29 - 0x10U & 0x1f));
              }
              *(uint *)(param_2 + 0x83b0) = uVar43;
              *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
              uVar43 = *(uint *)(param_2 + 0x83b0);
              uVar49 = *(int *)(param_2 + 0x83b4) -
                       (uint)(byte)ff_h264_cabac_tables[(ulong)*pbVar35 + 0x200];
              uVar52 = uVar49 * 0x20000;
              uVar15 = (uint)(byte)ff_h264_cabac_tables[(ulong)*pbVar35 + 0x200];
              if (uVar43 < uVar52) {
                uVar15 = uVar49;
              }
              uVar38 = (ulong)*pbVar35 ^ -(ulong)(uVar52 < uVar43);
              bVar20 = (char)LZCOUNT(uVar15) - 0x17;
              uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
              *pbVar35 = ff_h264_cabac_tables[uVar38 + 0x480];
              if ((short)uVar43 == 0) {
                puVar36 = *(ushort **)(param_2 + 0x83c0);
                *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                cVar29 = '\0';
                for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
                  cVar29 = cVar29 + '\x01';
                }
                uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) -
                                   0xffff << (cVar29 - 0x10U & 0x1f));
              }
              *(uint *)(param_2 + 0x83b0) = uVar43;
              *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
              uVar49 = ((uint)uVar38 & 1) + iVar37 + ((uint)uVar25 & 1) * 2;
            }
          }
code_r0x00215234:
          uVar21 = *(undefined2 *)(ff_h264_b_sub_mb_type_info + (ulong)uVar49 * 4);
          (&uStack_c8)[lVar16] = (uint)(byte)ff_h264_b_sub_mb_type_info[(ulong)uVar49 * 4 + 2];
          *(undefined2 *)(param_2 + 0x72d8 + lVar16 * 2) = uVar21;
          lVar16 = lVar16 + 1;
        } while (lVar16 != 4);
        if ((*(ulong *)(param_2 + 0x72d8) & 0x100010001000100) != 0) {
          ff_h264_pred_direct_motion(param_1,param_2,&uStack_104);
          *(undefined1 *)(param_2 + 0x7206) = 0xfe;
          *(undefined1 *)(param_2 + 0x71de) = 0xfe;
          *(undefined1 *)(param_2 + 0x71f6) = 0xfe;
          *(undefined1 *)(param_2 + 0x71ce) = 0xfe;
          auVar6 = _UNK_005b0b70;
          auVar57 = vpsrlw_avx(ZEXT416(*(uint *)(param_2 + 0x72d8)),1);
          auVar58 = ZEXT416(_UNK_005b0c00);
          auVar57 = vpand_avx(auVar57,auVar58);
          auVar57 = vpmullw_avx(auVar57,_UNK_005b0b70);
          *(int *)(param_2 + 0x72bc) = auVar57._0_4_;
          *(int *)(param_2 + 0x72c4) = auVar57._0_4_;
          auVar57 = vpsrlw_avx(ZEXT416(*(uint *)(param_2 + 0x72dc)),1);
          auVar57 = vpand_avx(auVar57,auVar58);
          auVar57 = vpmullw_avx(auVar57,auVar6);
          *(int *)(param_2 + 0x72cc) = auVar57._0_4_;
          *(int *)(param_2 + 0x72d4) = auVar57._0_4_;
        }
      }
      else {
        pbVar35 = (byte *)(param_2 + 0x83e5);
        pbVar1 = (byte *)(param_2 + 0x83e6);
        pbVar2 = (byte *)(param_2 + 0x83e7);
        uVar43 = *(uint *)(param_2 + 0x83b0);
        uVar49 = *(uint *)(param_2 + 0x83b4) -
                 (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar35 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        uVar52 = uVar49 * 0x20000;
        uVar15 = (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar35 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        if (uVar43 < uVar52) {
          uVar15 = uVar49;
        }
        uVar25 = (ulong)*pbVar35 ^ -(ulong)(uVar52 < uVar43);
        bVar20 = (char)LZCOUNT(uVar15) - 0x17;
        uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
        *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
        if ((short)uVar43 == 0) {
          puVar36 = *(ushort **)(param_2 + 0x83c0);
          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
          cVar29 = '\0';
          for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
            cVar29 = cVar29 + '\x01';
          }
          uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                            << (cVar29 - 0x10U & 0x1f));
        }
        *(uint *)(param_2 + 0x83b0) = uVar43;
        *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
        if ((uVar25 & 1) == 0) {
          uVar43 = *(uint *)(param_2 + 0x83b0);
          uVar49 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)*pbVar1 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar52 = uVar49 * 0x20000;
          uVar15 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)*pbVar1 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar43 < uVar52) {
            uVar15 = uVar49;
          }
          uVar38 = (ulong)*pbVar1 ^ -(ulong)(uVar52 < uVar43);
          bVar20 = (char)LZCOUNT(uVar15) - 0x17;
          uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
          *pbVar1 = ff_h264_cabac_tables[uVar38 + 0x480];
          if ((short)uVar43 == 0) {
            puVar36 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar29 = '\0';
            for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
              cVar29 = cVar29 + '\x01';
            }
            uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                              << (cVar29 - 0x10U & 0x1f));
          }
          *(uint *)(param_2 + 0x83b0) = uVar43;
          uVar25 = 1;
          *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
          if ((uVar38 & 1) != 0) {
            uVar43 = *(uint *)(param_2 + 0x83b0);
            uVar49 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)*pbVar2 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                  + 0x200];
            uVar52 = uVar49 * 0x20000;
            uVar15 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)*pbVar2 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                  + 0x200];
            if (uVar43 < uVar52) {
              uVar15 = uVar49;
            }
            uVar25 = (ulong)*pbVar2 ^ -(ulong)(uVar52 < uVar43);
            bVar20 = (char)LZCOUNT(uVar15) - 0x17;
            uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
            *pbVar2 = ff_h264_cabac_tables[uVar25 + 0x480];
            if ((short)uVar43 == 0) {
              puVar36 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar29 = '\0';
              for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
                cVar29 = cVar29 + '\x01';
              }
              uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) -
                                 0xffff << (cVar29 - 0x10U & 0x1f));
            }
            *(uint *)(param_2 + 0x83b0) = uVar43;
            *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
            uVar25 = (ulong)((uint)uVar25 & 1 ^ 3);
          }
        }
        else {
          uVar25 = 0;
        }
        uStack_c8 = (uint)(byte)ff_h264_p_sub_mb_type_info[uVar25 * 4 + 2];
        *(undefined2 *)(param_2 + 0x72d8) = *(undefined2 *)(ff_h264_p_sub_mb_type_info + uVar25 * 4)
        ;
        uVar43 = *(uint *)(param_2 + 0x83b0);
        uVar49 = *(uint *)(param_2 + 0x83b4) -
                 (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar35 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        uVar52 = uVar49 * 0x20000;
        uVar15 = (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar35 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        if (uVar43 < uVar52) {
          uVar15 = uVar49;
        }
        uVar25 = (ulong)*pbVar35 ^ -(ulong)(uVar52 < uVar43);
        bVar20 = (char)LZCOUNT(uVar15) - 0x17;
        uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
        *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
        if ((short)uVar43 == 0) {
          puVar36 = *(ushort **)(param_2 + 0x83c0);
          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
          cVar29 = '\0';
          for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
            cVar29 = cVar29 + '\x01';
          }
          uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                            << (cVar29 - 0x10U & 0x1f));
        }
        *(uint *)(param_2 + 0x83b0) = uVar43;
        *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
        if ((uVar25 & 1) == 0) {
          uVar43 = *(uint *)(param_2 + 0x83b0);
          uVar49 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)*pbVar1 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar52 = uVar49 * 0x20000;
          uVar15 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)*pbVar1 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar43 < uVar52) {
            uVar15 = uVar49;
          }
          uVar38 = (ulong)*pbVar1 ^ -(ulong)(uVar52 < uVar43);
          bVar20 = (char)LZCOUNT(uVar15) - 0x17;
          uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
          *pbVar1 = ff_h264_cabac_tables[uVar38 + 0x480];
          if ((short)uVar43 == 0) {
            puVar36 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar29 = '\0';
            for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
              cVar29 = cVar29 + '\x01';
            }
            uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                              << (cVar29 - 0x10U & 0x1f));
          }
          uVar25 = 1;
          *(uint *)(param_2 + 0x83b0) = uVar43;
          *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
          if ((uVar38 & 1) != 0) {
            uVar43 = *(uint *)(param_2 + 0x83b0);
            uVar49 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)*pbVar2 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                  + 0x200];
            uVar52 = uVar49 * 0x20000;
            uVar15 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)*pbVar2 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                  + 0x200];
            if (uVar43 < uVar52) {
              uVar15 = uVar49;
            }
            uVar25 = (ulong)*pbVar2 ^ -(ulong)(uVar52 < uVar43);
            bVar20 = (char)LZCOUNT(uVar15) - 0x17;
            uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
            *pbVar2 = ff_h264_cabac_tables[uVar25 + 0x480];
            if ((short)uVar43 == 0) {
              puVar36 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar29 = '\0';
              for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
                cVar29 = cVar29 + '\x01';
              }
              uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) -
                                 0xffff << (cVar29 - 0x10U & 0x1f));
            }
            *(uint *)(param_2 + 0x83b0) = uVar43;
            *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
            uVar25 = (ulong)((uint)uVar25 & 1 ^ 3);
          }
        }
        else {
          uVar25 = 0;
        }
        uStack_c4 = (uint)(byte)ff_h264_p_sub_mb_type_info[uVar25 * 4 + 2];
        *(undefined2 *)(param_2 + 0x72da) = *(undefined2 *)(ff_h264_p_sub_mb_type_info + uVar25 * 4)
        ;
        uVar43 = *(uint *)(param_2 + 0x83b0);
        uVar49 = *(uint *)(param_2 + 0x83b4) -
                 (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar35 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        uVar52 = uVar49 * 0x20000;
        uVar15 = (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar35 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        if (uVar43 < uVar52) {
          uVar15 = uVar49;
        }
        uVar25 = (ulong)*pbVar35 ^ -(ulong)(uVar52 < uVar43);
        bVar20 = (char)LZCOUNT(uVar15) - 0x17;
        uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
        *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
        if ((short)uVar43 == 0) {
          puVar36 = *(ushort **)(param_2 + 0x83c0);
          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
          cVar29 = '\0';
          for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
            cVar29 = cVar29 + '\x01';
          }
          uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                            << (cVar29 - 0x10U & 0x1f));
        }
        *(uint *)(param_2 + 0x83b0) = uVar43;
        *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
        if ((uVar25 & 1) == 0) {
          uVar43 = *(uint *)(param_2 + 0x83b0);
          uVar49 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)*pbVar1 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar52 = uVar49 * 0x20000;
          uVar15 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)*pbVar1 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar43 < uVar52) {
            uVar15 = uVar49;
          }
          uVar38 = (ulong)*pbVar1 ^ -(ulong)(uVar52 < uVar43);
          bVar20 = (char)LZCOUNT(uVar15) - 0x17;
          uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
          *pbVar1 = ff_h264_cabac_tables[uVar38 + 0x480];
          if ((short)uVar43 == 0) {
            puVar36 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar29 = '\0';
            for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
              cVar29 = cVar29 + '\x01';
            }
            uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                              << (cVar29 - 0x10U & 0x1f));
          }
          uVar25 = 1;
          *(uint *)(param_2 + 0x83b0) = uVar43;
          *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
          if ((uVar38 & 1) != 0) {
            uVar43 = *(uint *)(param_2 + 0x83b0);
            uVar49 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)*pbVar2 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                  + 0x200];
            uVar52 = uVar49 * 0x20000;
            uVar15 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)*pbVar2 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                  + 0x200];
            if (uVar43 < uVar52) {
              uVar15 = uVar49;
            }
            uVar25 = (ulong)*pbVar2 ^ -(ulong)(uVar52 < uVar43);
            bVar20 = (char)LZCOUNT(uVar15) - 0x17;
            uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
            *pbVar2 = ff_h264_cabac_tables[uVar25 + 0x480];
            if ((short)uVar43 == 0) {
              puVar36 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar29 = '\0';
              for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
                cVar29 = cVar29 + '\x01';
              }
              uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) -
                                 0xffff << (cVar29 - 0x10U & 0x1f));
            }
            *(uint *)(param_2 + 0x83b0) = uVar43;
            *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
            uVar25 = (ulong)((uint)uVar25 & 1 ^ 3);
          }
        }
        else {
          uVar25 = 0;
        }
        uStack_c0 = (uint)(byte)ff_h264_p_sub_mb_type_info[uVar25 * 4 + 2];
        *(undefined2 *)(param_2 + 0x72dc) = *(undefined2 *)(ff_h264_p_sub_mb_type_info + uVar25 * 4)
        ;
        uVar43 = *(uint *)(param_2 + 0x83b0);
        uVar49 = *(uint *)(param_2 + 0x83b4) -
                 (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar35 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        uVar52 = uVar49 * 0x20000;
        uVar15 = (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)*pbVar35 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        if (uVar43 < uVar52) {
          uVar15 = uVar49;
        }
        uVar25 = (ulong)*pbVar35 ^ -(ulong)(uVar52 < uVar43);
        bVar20 = (char)LZCOUNT(uVar15) - 0x17;
        uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
        *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
        if ((short)uVar43 == 0) {
          puVar36 = *(ushort **)(param_2 + 0x83c0);
          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
          cVar29 = '\0';
          for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
            cVar29 = cVar29 + '\x01';
          }
          uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                            << (cVar29 - 0x10U & 0x1f));
        }
        *(uint *)(param_2 + 0x83b0) = uVar43;
        *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
        if ((uVar25 & 1) == 0) {
          uVar43 = *(uint *)(param_2 + 0x83b0);
          uVar49 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)*pbVar1 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar52 = uVar49 * 0x20000;
          uVar15 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)*pbVar1 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar43 < uVar52) {
            uVar15 = uVar49;
          }
          uVar38 = (ulong)*pbVar1 ^ -(ulong)(uVar52 < uVar43);
          bVar20 = (char)LZCOUNT(uVar15) - 0x17;
          uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
          *pbVar1 = ff_h264_cabac_tables[uVar38 + 0x480];
          if ((short)uVar43 == 0) {
            puVar36 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar29 = '\0';
            for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
              cVar29 = cVar29 + '\x01';
            }
            uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                              << (cVar29 - 0x10U & 0x1f));
          }
          uVar25 = 1;
          *(uint *)(param_2 + 0x83b0) = uVar43;
          *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
          if ((uVar38 & 1) != 0) {
            uVar43 = *(uint *)(param_2 + 0x83b0);
            uVar49 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)*pbVar2 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                  + 0x200];
            uVar52 = uVar49 * 0x20000;
            uVar15 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)*pbVar2 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2)
                                  + 0x200];
            if (uVar43 < uVar52) {
              uVar15 = uVar49;
            }
            uVar25 = (ulong)*pbVar2 ^ -(ulong)(uVar52 < uVar43);
            bVar20 = (char)LZCOUNT(uVar15) - 0x17;
            uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
            *pbVar2 = ff_h264_cabac_tables[uVar25 + 0x480];
            if ((short)uVar43 == 0) {
              puVar36 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar29 = '\0';
              for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
                cVar29 = cVar29 + '\x01';
              }
              uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) -
                                 0xffff << (cVar29 - 0x10U & 0x1f));
            }
            *(uint *)(param_2 + 0x83b0) = uVar43;
            *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
            uVar25 = (ulong)((uint)uVar25 & 1 ^ 3);
          }
        }
        else {
          uVar25 = 0;
        }
        uStack_bc = (uint)(byte)ff_h264_p_sub_mb_type_info[uVar25 * 4 + 2];
        *(undefined2 *)(param_2 + 0x72de) = *(undefined2 *)(ff_h264_p_sub_mb_type_info + uVar25 * 4)
        ;
      }
      if (*(int *)(param_2 + 0x58b8) == 0) {
        bVar56 = true;
      }
      else {
        uVar25 = 0;
        do {
          uVar43 = 0x1000 << ((int)uVar25 * 2 & 0x1fU);
          lVar16 = param_2 + 0x71c0 + uVar25 * 0x28;
          if ((*(ushort *)(param_2 + 0x72d8) & 0x100) == 0) {
            if ((uVar43 & *(ushort *)(param_2 + 0x72d8)) == 0) {
              uVar15 = 0xffffffff;
            }
            else {
              uVar49 = *(int *)(param_2 + 0x58b0 + uVar25 * 4) <<
                       (*(byte *)(param_2 + 0x528c) & 0x1f);
              uVar15 = 0;
              if (1 < uVar49) {
                cVar29 = *(char *)(lVar16 + 0xb);
                if (*(int *)(param_2 + 0x70) == 3) {
                  uVar51 = 0;
                  if ('\0' < cVar29) {
                    uVar51 = (ulong)(-1 < *(char *)(param_2 + 0x72bb));
                  }
                  uVar38 = uVar51;
                  if (('\0' < *(char *)(lVar16 + 4)) &&
                     (uVar38 = (ulong)((int)uVar51 + 2), *(char *)(param_2 + 0x72b4) < '\0')) {
                    uVar38 = uVar51;
                  }
                }
                else {
                  uVar38 = (ulong)(('\0' < cVar29) + 2);
                  if (*(char *)(lVar16 + 4) < '\x01') {
                    uVar38 = (ulong)('\0' < cVar29);
                  }
                }
                uVar15 = 0;
                while( true ) {
                  uVar52 = *(uint *)(param_2 + 0x83b0);
                  pbVar35 = (byte *)(param_2 + 0x8406 + uVar38);
                  bVar20 = *pbVar35;
                  uVar45 = *(uint *)(param_2 + 0x83b4) -
                           (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)bVar20 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  uVar46 = uVar45 * 0x20000;
                  uVar53 = (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)bVar20 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  if (uVar52 < uVar46) {
                    uVar53 = uVar45;
                  }
                  uVar51 = (ulong)bVar20 ^ -(ulong)(uVar46 < uVar52);
                  bVar20 = (char)LZCOUNT(uVar53) - 0x17;
                  uVar52 = uVar52 - (uVar46 & (uint)-(ulong)(uVar46 < uVar52)) << (bVar20 & 0x1f);
                  *pbVar35 = ff_h264_cabac_tables[uVar51 + 0x480];
                  if ((short)uVar52 == 0) {
                    puVar36 = *(ushort **)(param_2 + 0x83c0);
                    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                    cVar29 = '\0';
                    for (uVar45 = uVar52; (uVar45 & 1) == 0; uVar45 = uVar45 >> 1 | 0x80000000) {
                      cVar29 = cVar29 + '\x01';
                    }
                    uVar52 = uVar52 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf)
                                       - 0xffff << (cVar29 - 0x10U & 0x1f));
                  }
                  *(uint *)(param_2 + 0x83b0) = uVar52;
                  *(uint *)(param_2 + 0x83b4) = uVar53 << (bVar20 & 0x1f);
                  if ((uVar51 & 1) == 0) break;
                  uVar15 = uVar15 + 1;
                  uVar38 = (ulong)(((uint)uVar38 >> 2) + 4);
                  if (uVar15 == 0x20) goto code_r0x00217a3e;
                }
                if (uVar49 <= uVar15) goto code_r0x00217a48;
              }
            }
            uVar10 = (undefined1)uVar15;
            *(undefined1 *)(lVar16 + 0x15) = uVar10;
            *(undefined1 *)(lVar16 + 0x14) = uVar10;
            *(undefined1 *)(lVar16 + 0xd) = uVar10;
          }
          if ((*(ushort *)(param_2 + 0x72da) & 0x100) == 0) {
            if ((uVar43 & *(ushort *)(param_2 + 0x72da)) == 0) {
              uVar15 = 0xffffffff;
            }
            else {
              uVar49 = *(int *)(param_2 + 0x58b0 + uVar25 * 4) <<
                       (*(byte *)(param_2 + 0x528c) & 0x1f);
              uVar15 = 0;
              if (1 < uVar49) {
                cVar29 = *(char *)(lVar16 + 0xd);
                if (*(int *)(param_2 + 0x70) == 3) {
                  uVar51 = 0;
                  if ('\0' < cVar29) {
                    uVar51 = (ulong)(-1 < *(char *)(param_2 + 0x72bd));
                  }
                  uVar38 = uVar51;
                  if (('\0' < *(char *)(lVar16 + 6)) &&
                     (uVar38 = (ulong)((int)uVar51 + 2), *(char *)(param_2 + 0x72b6) < '\0')) {
                    uVar38 = uVar51;
                  }
                }
                else {
                  uVar38 = (ulong)(('\0' < cVar29) + 2);
                  if (*(char *)(lVar16 + 6) < '\x01') {
                    uVar38 = (ulong)('\0' < cVar29);
                  }
                }
                uVar15 = 0;
                while( true ) {
                  uVar52 = *(uint *)(param_2 + 0x83b0);
                  pbVar35 = (byte *)(param_2 + 0x8406 + uVar38);
                  bVar20 = *pbVar35;
                  uVar45 = *(uint *)(param_2 + 0x83b4) -
                           (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)bVar20 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  uVar46 = uVar45 * 0x20000;
                  uVar53 = (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)bVar20 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  if (uVar52 < uVar46) {
                    uVar53 = uVar45;
                  }
                  uVar51 = (ulong)bVar20 ^ -(ulong)(uVar46 < uVar52);
                  bVar20 = (char)LZCOUNT(uVar53) - 0x17;
                  uVar52 = uVar52 - (uVar46 & (uint)-(ulong)(uVar46 < uVar52)) << (bVar20 & 0x1f);
                  *pbVar35 = ff_h264_cabac_tables[uVar51 + 0x480];
                  if ((short)uVar52 == 0) {
                    puVar36 = *(ushort **)(param_2 + 0x83c0);
                    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                    cVar29 = '\0';
                    for (uVar45 = uVar52; (uVar45 & 1) == 0; uVar45 = uVar45 >> 1 | 0x80000000) {
                      cVar29 = cVar29 + '\x01';
                    }
                    uVar52 = uVar52 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf)
                                       - 0xffff << (cVar29 - 0x10U & 0x1f));
                  }
                  *(uint *)(param_2 + 0x83b0) = uVar52;
                  *(uint *)(param_2 + 0x83b4) = uVar53 << (bVar20 & 0x1f);
                  if ((uVar51 & 1) == 0) break;
                  uVar15 = uVar15 + 1;
                  uVar38 = (ulong)(((uint)uVar38 >> 2) + 4);
                  if (uVar15 == 0x20) goto code_r0x00217a3e;
                }
                if (uVar49 <= uVar15) goto code_r0x00217a48;
              }
            }
            uVar10 = (undefined1)uVar15;
            *(undefined1 *)(lVar16 + 0x17) = uVar10;
            *(undefined1 *)(lVar16 + 0x16) = uVar10;
            *(undefined1 *)(lVar16 + 0xf) = uVar10;
          }
          if ((*(ushort *)(param_2 + 0x72dc) & 0x100) == 0) {
            if ((uVar43 & *(ushort *)(param_2 + 0x72dc)) == 0) {
              uVar15 = 0xffffffff;
            }
            else {
              uVar49 = *(int *)(param_2 + 0x58b0 + uVar25 * 4) <<
                       (*(byte *)(param_2 + 0x528c) & 0x1f);
              uVar15 = 0;
              if (1 < uVar49) {
                cVar29 = *(char *)(lVar16 + 0x1b);
                if (*(int *)(param_2 + 0x70) == 3) {
                  uVar51 = 0;
                  if ('\0' < cVar29) {
                    uVar51 = (ulong)(-1 < *(char *)(param_2 + 0x72cb));
                  }
                  uVar38 = uVar51;
                  if (('\0' < *(char *)(lVar16 + 0x14)) &&
                     (uVar38 = (ulong)((int)uVar51 + 2), *(char *)(param_2 + 0x72c4) < '\0')) {
                    uVar38 = uVar51;
                  }
                }
                else {
                  uVar38 = (ulong)(('\0' < cVar29) + 2);
                  if (*(char *)(lVar16 + 0x14) < '\x01') {
                    uVar38 = (ulong)('\0' < cVar29);
                  }
                }
                uVar15 = 0;
                while( true ) {
                  uVar52 = *(uint *)(param_2 + 0x83b0);
                  pbVar35 = (byte *)(param_2 + 0x8406 + uVar38);
                  bVar20 = *pbVar35;
                  uVar45 = *(uint *)(param_2 + 0x83b4) -
                           (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)bVar20 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  uVar46 = uVar45 * 0x20000;
                  uVar53 = (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)bVar20 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  if (uVar52 < uVar46) {
                    uVar53 = uVar45;
                  }
                  uVar51 = (ulong)bVar20 ^ -(ulong)(uVar46 < uVar52);
                  bVar20 = (char)LZCOUNT(uVar53) - 0x17;
                  uVar52 = uVar52 - (uVar46 & (uint)-(ulong)(uVar46 < uVar52)) << (bVar20 & 0x1f);
                  *pbVar35 = ff_h264_cabac_tables[uVar51 + 0x480];
                  if ((short)uVar52 == 0) {
                    puVar36 = *(ushort **)(param_2 + 0x83c0);
                    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                    cVar29 = '\0';
                    for (uVar45 = uVar52; (uVar45 & 1) == 0; uVar45 = uVar45 >> 1 | 0x80000000) {
                      cVar29 = cVar29 + '\x01';
                    }
                    uVar52 = uVar52 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf)
                                       - 0xffff << (cVar29 - 0x10U & 0x1f));
                  }
                  *(uint *)(param_2 + 0x83b0) = uVar52;
                  *(uint *)(param_2 + 0x83b4) = uVar53 << (bVar20 & 0x1f);
                  if ((uVar51 & 1) == 0) break;
                  uVar15 = uVar15 + 1;
                  uVar38 = (ulong)(((uint)uVar38 >> 2) + 4);
                  if (uVar15 == 0x20) goto code_r0x00217a3e;
                }
                if (uVar49 <= uVar15) goto code_r0x00217a48;
              }
            }
            uVar10 = (undefined1)uVar15;
            *(undefined1 *)(lVar16 + 0x25) = uVar10;
            *(undefined1 *)(lVar16 + 0x24) = uVar10;
            *(undefined1 *)(lVar16 + 0x1d) = uVar10;
          }
          if ((*(ushort *)(param_2 + 0x72de) & 0x100) == 0) {
            if ((uVar43 & *(ushort *)(param_2 + 0x72de)) == 0) {
              uVar15 = 0xffffffff;
            }
            else {
              uVar49 = *(int *)(param_2 + 0x58b0 + uVar25 * 4) <<
                       (*(byte *)(param_2 + 0x528c) & 0x1f);
              uVar15 = 0;
              if (1 < uVar49) {
                cVar29 = *(char *)(lVar16 + 0x1d);
                if (*(int *)(param_2 + 0x70) == 3) {
                  uVar43 = 0;
                  if ('\0' < cVar29) {
                    uVar43 = (uint)(-1 < *(char *)(param_2 + 0x72cd));
                  }
                  uVar38 = (ulong)uVar43;
                  if (('\0' < *(char *)(lVar16 + 0x16)) &&
                     (uVar38 = (ulong)(uVar43 + 2), *(char *)(param_2 + 0x72c6) < '\0')) {
                    uVar38 = (ulong)uVar43;
                  }
                }
                else {
                  uVar38 = (ulong)(('\0' < cVar29) + 2);
                  if (*(char *)(lVar16 + 0x16) < '\x01') {
                    uVar38 = (ulong)('\0' < cVar29);
                  }
                }
                uVar15 = 0;
                while( true ) {
                  uVar43 = *(uint *)(param_2 + 0x83b0);
                  pbVar35 = (byte *)(param_2 + 0x8406 + uVar38);
                  bVar20 = *pbVar35;
                  uVar53 = *(uint *)(param_2 + 0x83b4) -
                           (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)bVar20 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  uVar45 = uVar53 * 0x20000;
                  uVar52 = (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)bVar20 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  if (uVar43 < uVar45) {
                    uVar52 = uVar53;
                  }
                  uVar51 = (ulong)bVar20 ^ -(ulong)(uVar45 < uVar43);
                  bVar20 = (char)LZCOUNT(uVar52) - 0x17;
                  uVar43 = uVar43 - (uVar45 & (uint)-(ulong)(uVar45 < uVar43)) << (bVar20 & 0x1f);
                  *pbVar35 = ff_h264_cabac_tables[uVar51 + 0x480];
                  if ((short)uVar43 == 0) {
                    puVar36 = *(ushort **)(param_2 + 0x83c0);
                    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                    cVar29 = '\0';
                    for (uVar53 = uVar43; (uVar53 & 1) == 0; uVar53 = uVar53 >> 1 | 0x80000000) {
                      cVar29 = cVar29 + '\x01';
                    }
                    uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf)
                                       - 0xffff << (cVar29 - 0x10U & 0x1f));
                  }
                  *(uint *)(param_2 + 0x83b0) = uVar43;
                  *(uint *)(param_2 + 0x83b4) = uVar52 << (bVar20 & 0x1f);
                  if ((uVar51 & 1) == 0) break;
                  uVar15 = uVar15 + 1;
                  uVar38 = (ulong)(((uint)uVar38 >> 2) + 4);
                  if (uVar15 == 0x20) goto code_r0x00217a3e;
                }
                if (uVar49 <= uVar15) goto code_r0x00217a48;
              }
            }
            uVar10 = (undefined1)uVar15;
            *(undefined1 *)(lVar16 + 0x27) = uVar10;
            *(undefined1 *)(lVar16 + 0x26) = uVar10;
            *(undefined1 *)(lVar16 + 0x1f) = uVar10;
          }
          uVar25 = uVar25 + 1;
        } while (uVar25 < *(uint *)(param_2 + 0x58b8));
        bVar56 = *(uint *)(param_2 + 0x58b8) == 0;
      }
      if ((uint)uStack_e8 == 0) {
        uStack_e8 = (ulong)uStack_e8._4_4_ << 0x20;
      }
      else {
        uVar25 = 0x70007000700070;
        if (*(int *)(*(long *)(param_1 + 0x8520) + 0x48) == 0) {
          uVar25 = 0x170017001700170;
        }
        uStack_e8 = CONCAT44(uStack_e8._4_4_,(uint)((*(ulong *)(param_2 + 0x72d8) & uVar25) == 0));
      }
      if (!bVar56) {
        uStack_48 = 0x6ffffffffffcc;
        uVar25 = 0;
        do {
          puVar36 = (ushort *)(param_2 + 0x71c0 + uVar25 * 0x28);
          uVar43 = (int)uVar25 * 2;
          uStack_50 = uVar25;
          lVar27 = uVar25 * 0x50 + param_2 + 0x7210;
          puStack_88 = puVar36;
          lVar16 = uVar25 * 0xa0;
          uStack_3c = 0x1000 << (uVar43 & 0x1f);
          uStack_54 = 0x3000 << (uVar43 & 0x1f);
          puVar18 = (ushort *)(param_2 + 0x7080 + lVar16);
          puStack_68 = (ushort *)(param_2 + 0x70a8 + lVar16);
          uVar25 = 0;
          lStack_38 = param_2 + lVar16;
          puStack_a8 = puVar18;
          do {
            uStack_90 = uVar25;
            uVar38 = (ulong)(byte)scan8[uVar25 * 4];
            *(undefined1 *)((long)puVar36 + uVar38) = *(undefined1 *)((long)puVar36 + uVar38 + 1);
            uVar11 = *(ushort *)(param_2 + 0x72d8 + uVar25 * 2);
            if ((uVar11 & 0x100) == 0) {
              if ((uStack_3c & uVar11) == 0) {
                puVar42 = puVar18 + uVar38 * 2;
                puVar42[0] = 0;
                puVar42[1] = 0;
                puVar42[2] = 0;
                puVar42[3] = 0;
                puVar42 = puVar18 + uVar38 * 2 + 0x10;
                puVar42[0] = 0;
                puVar42[1] = 0;
                puVar42[2] = 0;
                puVar42[3] = 0;
                goto code_r0x00218611;
              }
              iVar37 = (&uStack_c8)[uVar25];
              uStack_f0 = CONCAT44(uStack_f0._4_4_,2 - (uint)((uVar11 & 0x18) == 0));
              lStack_a0 = CONCAT44(lStack_a0._4_4_,iVar37);
              if (0 < iVar37) {
                puStack_98 = (ushort *)CONCAT44(puStack_98._4_4_,(uint)uVar11);
                lStack_78 = CONCAT44(lStack_78._4_4_,
                                     CONCAT31((int3)((uint)iVar37 >> 8),(uVar11 & 0x18) != 0));
                iVar37 = 0;
                lStack_60 = (long)((int)uVar25 * 4);
                do {
                  puStack_e0 = (ushort *)CONCAT44(puStack_e0._4_4_,iVar37);
                  uVar25 = (iVar37 << ((uint)lStack_78 & 0x1f)) + lStack_60;
                  bVar20 = scan8[uVar25];
                  uVar38 = (ulong)bVar20;
                  cVar29 = *(char *)((long)puVar36 + uVar38);
                  cVar30 = *(char *)((long)puVar36 + (uVar38 - 8));
                  cVar9 = *(char *)((long)puVar36 + (uVar38 - 1));
                  lVar16 = (long)(int)((bVar20 - 8) + (uint)uStack_f0);
                  cVar47 = *(char *)((long)puVar36 + lVar16);
                  if (((((bVar20 & 7) == 4) && (*(int *)(param_1 + 0x7958) != 0)) && (cVar47 == -2))
                     && ((1L << (uVar25 & 0x3f) & uStack_48) != 0)) {
                    if (*(char *)((long)puVar36 + 0xb) == -2) goto code_r0x00218936;
                    lVar16 = *(long *)(*(long *)(param_1 + 0x6f50) + 0x68);
                    puStack_68[0] = 0;
                    puStack_68[1] = 0;
                    cVar47 = (char)*(undefined4 *)(param_2 + 0x5218);
                    puVar42 = puStack_68;
                    if (*(int *)(param_2 + 0x5288) == 0) {
                      if (-1 < cVar47) goto code_r0x00218936;
                      uVar43 = (uint)(bVar20 >> 5) + (*(uint *)(param_2 + 0x5264) & 1) * 2;
                      lVar33 = (long)*(int *)(param_2 + 0x5204) + (long)*(int *)(param_1 + 0x7bf4);
                      iVar37 = (int)lVar33;
                      if ((*(uint *)(lVar16 + (long)(int)((uVar43 >> 2) * *(int *)(param_1 + 0x7bf4)
                                                         + iVar37) * 4) & uStack_54) == 0)
                      goto code_r0x00218c42;
                      lVar16 = *(long *)(param_1 + 0x6f50);
                      lVar19 = *(long *)(lVar16 + 0x50 + uStack_50 * 8);
                      uVar25 = (ulong)(*(int *)(*(long *)(param_1 + 0x7938) + lVar33 * 4) + 3 +
                                      *(int *)(param_1 + 0x7948) * uVar43);
                      *(undefined2 *)(lStack_38 + 0x70a8) = *(undefined2 *)(lVar19 + uVar25 * 4);
                      *(short *)(lStack_38 + 0x70aa) = *(short *)(lVar19 + 2 + uVar25 * 4) * 2;
                      iVar37 = (int)(*(char *)(*(long *)(lVar16 + 0x78 + uStack_50 * 8) +
                                              (long)(int)((uVar43 & 0xfffffffe) + 1 + iVar37 * 4))
                                    >> 1);
                    }
                    else {
                      if (cVar47 < '\0') goto code_r0x00218936;
                      iVar37 = *(int *)(param_2 + 0x5204 +
                                       (ulong)((uint)(0x6ffffffffcc00 >> (uVar25 & 0x3f)) & 1) * 4);
                      if ((*(uint *)(lVar16 + (long)iVar37 * 4) & uStack_54) == 0) {
code_r0x00218c42:
                        iVar37 = -1;
                      }
                      else {
                        lVar16 = *(long *)(param_1 + 0x6f50);
                        lVar33 = *(long *)(lVar16 + 0x50 + uStack_50 * 8);
                        uVar25 = (ulong)(*(int *)(*(long *)(param_1 + 0x7938) + (long)iVar37 * 4) +
                                         3 + (bVar20 >> 2 & 3) * *(int *)(param_1 + 0x7948));
                        *(undefined2 *)(lStack_38 + 0x70a8) = *(undefined2 *)(lVar33 + uVar25 * 4);
                        sVar23 = *(short *)(lVar33 + 2 + uVar25 * 4);
                        *(short *)(lStack_38 + 0x70aa) =
                             (short)((uint)(int)(short)(sVar23 - (sVar23 >> 0xf)) >> 1);
                        iVar37 = *(char *)(*(long *)(lVar16 + 0x78 + uStack_50 * 8) + 1 +
                                          (long)(int)((bVar20 >> 2 & 2) + iVar37 * 4)) * 2;
                        puVar18 = puStack_a8;
                      }
                    }
                  }
                  else {
                    if (cVar47 != -2) {
                      iVar37 = (int)cVar47;
                      puVar42 = puVar18 + lVar16 * 2;
                      goto code_r0x0021894b;
                    }
code_r0x00218936:
                    iVar37 = (int)*(char *)((long)puVar36 + (uVar38 - 9));
                    puVar42 = puVar18 + uVar38 * 2 + -0x12;
                  }
code_r0x0021894b:
                  bVar20 = (cVar29 == cVar9) + (cVar29 == cVar30) + (iVar37 == cVar29);
                  if (bVar20 < 2) {
                    if (bVar20 == 1) {
                      if (cVar29 == cVar9) {
                        uStack_f8 = CONCAT44(uStack_f8._4_4_,(uint)puVar18[uVar38 * 2 + -2]);
                        uVar43 = (uint)puVar18[uVar38 * 2 + -1];
                      }
                      else if (cVar29 == cVar30) {
                        uStack_f8 = CONCAT44(uStack_f8._4_4_,(uint)puVar18[uVar38 * 2 + -0x10]);
                        uVar43 = (uint)puVar18[uVar38 * 2 + -0xf];
                      }
                      else {
                        uStack_f8 = CONCAT44(uStack_f8._4_4_,(uint)*puVar42);
                        uVar43 = (uint)puVar42[1];
                      }
                    }
                    else if (((cVar30 == -2) && (iVar37 == -2)) && (cVar9 != -2)) {
                      uStack_f8 = CONCAT44(uStack_f8._4_4_,(uint)puVar18[uVar38 * 2 + -2]);
                      uVar43 = (uint)puVar18[uVar38 * 2 + -1];
                    }
                    else {
                      iVar37 = (int)(short)puVar18[uVar38 * 2 + -0x10];
                      iVar13 = (int)(short)puVar18[uVar38 * 2 + -2];
                      iVar14 = iVar13;
                      if (iVar37 < iVar13) {
                        iVar14 = iVar37;
                        iVar37 = iVar13;
                      }
                      if (iVar14 < (short)*puVar42) {
                        iVar14 = (int)(short)*puVar42;
                      }
                      if (iVar14 < iVar37) {
                        iVar37 = iVar14;
                      }
                      uVar43 = (uint)(short)puVar18[uVar38 * 2 + -0xf];
                      uVar49 = (uint)(short)puVar18[uVar38 * 2 + -1];
                      uStack_f8 = CONCAT44(uStack_f8._4_4_,iVar37);
                      uVar15 = uVar49;
                      if ((int)uVar43 < (int)uVar49) {
                        uVar15 = uVar43;
                        uVar43 = uVar49;
                      }
                      if ((int)uVar15 < (int)(short)puVar42[1]) {
                        uVar15 = (int)(short)puVar42[1];
                      }
                      if ((int)uVar15 < (int)uVar43) {
                        uVar43 = uVar15;
                      }
                    }
                  }
                  else {
                    iVar37 = (int)(short)puVar18[uVar38 * 2 + -0x10];
                    iVar13 = (int)(short)puVar18[uVar38 * 2 + -2];
                    iVar14 = iVar13;
                    if (iVar37 < iVar13) {
                      iVar14 = iVar37;
                      iVar37 = iVar13;
                    }
                    if (iVar14 < (short)*puVar42) {
                      iVar14 = (int)(short)*puVar42;
                    }
                    if (iVar14 < iVar37) {
                      iVar37 = iVar14;
                    }
                    uVar43 = (uint)(short)puVar18[uVar38 * 2 + -0xf];
                    uVar49 = (uint)(short)puVar18[uVar38 * 2 + -1];
                    uStack_f8 = CONCAT44(uStack_f8._4_4_,iVar37);
                    uVar15 = uVar49;
                    if ((int)uVar43 < (int)uVar49) {
                      uVar15 = uVar43;
                      uVar43 = uVar49;
                    }
                    if ((int)uVar15 < (int)(short)puVar42[1]) {
                      uVar15 = (int)(short)puVar42[1];
                    }
                    if ((int)uVar15 < (int)uVar43) {
                      uVar43 = uVar15;
                    }
                  }
                  bVar20 = *(byte *)(lVar27 + -1 + uVar38 * 2);
                  bVar5 = *(byte *)(lVar27 + -0xf + uVar38 * 2);
                  iVar37 = decode_cabac_mb_mvd(param_2,0x28,
                                               (uint)*(byte *)(lVar27 + -0x10 + uVar38 * 2) +
                                               (uint)*(byte *)(lVar27 + -2 + uVar38 * 2),&uStack_cc)
                  ;
                  iVar14 = decode_cabac_mb_mvd(param_2,0x2f,(uint)bVar5 + (uint)bVar20,&uStack_7c);
                  if (SBORROW4(0,iVar37)) {
                    return 0xbebbb1b7;
                  }
                  if (SBORROW4(0,iVar14)) {
                    return 0xbebbb1b7;
                  }
                  uVar22 = (short)iVar37 + (short)uStack_f8;
                  uVar11 = (short)iVar14 + (short)uVar43;
                  if (((ulong)puStack_98 & 8) == 0) {
                    if (((ulong)puStack_98 & 0x10) == 0) {
                      if (((ulong)puStack_98 & 0x20) != 0) {
                        puStack_a8[uVar38 * 2 + 0x10] = uVar22;
                        puStack_a8[uVar38 * 2 + 0x11] = uVar11;
                        *(undefined1 *)(lVar27 + 0x10 + uVar38 * 2) = (undefined1)uStack_cc;
                        *(undefined1 *)(lVar27 + 0x11 + uVar38 * 2) = (undefined1)uStack_7c;
                      }
                    }
                    else {
                      puStack_a8[uVar38 * 2 + 2] = uVar22;
                      puStack_a8[uVar38 * 2 + 3] = uVar11;
                      *(undefined1 *)(lVar27 + 2 + uVar38 * 2) = (undefined1)uStack_cc;
                      *(undefined1 *)(lVar27 + 3 + uVar38 * 2) = (undefined1)uStack_7c;
                    }
                  }
                  else {
                    puStack_a8[uVar38 * 2 + 0x12] = uVar22;
                    puStack_a8[uVar38 * 2 + 0x10] = uVar22;
                    puStack_a8[uVar38 * 2 + 2] = uVar22;
                    puStack_a8[uVar38 * 2 + 0x13] = uVar11;
                    puStack_a8[uVar38 * 2 + 0x11] = uVar11;
                    puStack_a8[uVar38 * 2 + 3] = uVar11;
                    *(undefined1 *)(lVar27 + 0x12 + uVar38 * 2) = (undefined1)uStack_cc;
                    *(undefined1 *)(lVar27 + 0x10 + uVar38 * 2) = (undefined1)uStack_cc;
                    *(undefined1 *)(lVar27 + 2 + uVar38 * 2) = (undefined1)uStack_cc;
                    *(undefined1 *)(lVar27 + 0x13 + uVar38 * 2) = (undefined1)uStack_7c;
                    *(undefined1 *)(lVar27 + 0x11 + uVar38 * 2) = (undefined1)uStack_7c;
                    *(undefined1 *)(lVar27 + 3 + uVar38 * 2) = (undefined1)uStack_7c;
                  }
                  puStack_a8[uVar38 * 2] = uVar22;
                  puStack_a8[uVar38 * 2 + 1] = uVar11;
                  *(undefined1 *)(lVar27 + uVar38 * 2) = (undefined1)uStack_cc;
                  *(undefined1 *)(lVar27 + 1 + uVar38 * 2) = (undefined1)uStack_7c;
                  iVar37 = (int)puStack_e0 + 1;
                  puVar36 = puStack_88;
                  puVar18 = puStack_a8;
                } while ((uint)lStack_a0 != iVar37);
              }
            }
            else {
code_r0x00218611:
              *(undefined4 *)(lVar27 + uVar38 * 2) = 0;
              *(undefined4 *)(lVar27 + 0x10 + uVar38 * 2) = 0;
            }
            uVar25 = uStack_90 + 1;
          } while (uVar25 != 4);
          uVar25 = uStack_50 + 1;
        } while (uVar25 < *(uint *)(param_2 + 0x58b8));
      }
    }
    else if ((uVar43 & 0x100) == 0) {
      if ((uVar43 & 8) == 0) {
        if ((uVar43 & 0x10) == 0) {
          if (*(int *)(param_2 + 0x58b8) != 0) {
            uVar25 = 0;
            do {
              puVar36 = (ushort *)(param_2 + 0x71c0 + uVar25 * 0x28);
              lVar16 = uVar25 * 0x28 + param_2;
              if ((uVar43 >> ((int)uVar25 * 2 & 0x1fU) & 0x1000) == 0) {
                sVar23 = -1;
                *(undefined2 *)(lVar16 + 0x71cc) = 0xffff;
              }
              else {
                uVar49 = *(int *)(param_2 + 0x58b0 + uVar25 * 4) <<
                         (*(byte *)(param_2 + 0x528c) & 0x1f);
                uVar15 = 0;
                if (1 < uVar49) {
                  cVar29 = *(char *)((long)puVar36 + 0xb);
                  if (*(int *)(param_2 + 0x70) == 3) {
                    uVar51 = 0;
                    if ('\0' < cVar29) {
                      uVar51 = (ulong)(-1 < *(char *)(param_2 + 0x72bb));
                    }
                    uVar38 = uVar51;
                    if (('\0' < (char)puVar36[2]) &&
                       (uVar38 = (ulong)((int)uVar51 + 2), *(char *)(param_2 + 0x72b4) < '\0')) {
                      uVar38 = uVar51;
                    }
                  }
                  else {
                    uVar38 = (ulong)(('\0' < cVar29) + 2);
                    if ((char)puVar36[2] < '\x01') {
                      uVar38 = (ulong)('\0' < cVar29);
                    }
                  }
                  uVar15 = 0;
                  while( true ) {
                    uVar52 = *(uint *)(param_2 + 0x83b0);
                    pbVar35 = (byte *)(param_2 + 0x8406 + uVar38);
                    bVar20 = *pbVar35;
                    uVar45 = *(uint *)(param_2 + 0x83b4) -
                             (uint)(byte)ff_h264_cabac_tables
                                         [(ulong)((uint)bVar20 +
                                                 (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                    uVar46 = uVar45 * 0x20000;
                    uVar53 = (uint)(byte)ff_h264_cabac_tables
                                         [(ulong)((uint)bVar20 +
                                                 (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                    if (uVar52 < uVar46) {
                      uVar53 = uVar45;
                    }
                    uVar51 = (ulong)bVar20 ^ -(ulong)(uVar46 < uVar52);
                    bVar20 = (char)LZCOUNT(uVar53) - 0x17;
                    uVar53 = uVar53 << (bVar20 & 0x1f);
                    unaff_R13 = (byte *)(ulong)uVar53;
                    uVar52 = uVar52 - (uVar46 & (uint)-(ulong)(uVar46 < uVar52)) << (bVar20 & 0x1f);
                    *pbVar35 = ff_h264_cabac_tables[uVar51 + 0x480];
                    if ((short)uVar52 == 0) {
                      puVar18 = *(ushort **)(param_2 + 0x83c0);
                      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                      cVar29 = '\0';
                      for (uVar45 = uVar52; (uVar45 & 1) == 0; uVar45 = uVar45 >> 1 | 0x80000000) {
                        cVar29 = cVar29 + '\x01';
                      }
                      uVar52 = uVar52 + ((((*puVar18 & 0xff00) << 8 | (uint)*puVar18 << 0x18) >> 0xf
                                         ) - 0xffff << (cVar29 - 0x10U & 0x1f));
                    }
                    *(uint *)(param_2 + 0x83b0) = uVar52;
                    *(uint *)(param_2 + 0x83b4) = uVar53;
                    puStack_e0 = puVar36;
                    if ((uVar51 & 1) == 0) break;
                    uVar15 = uVar15 + 1;
                    uVar38 = (ulong)(((uint)uVar38 >> 2) + 4);
                    if (uVar15 == 0x20) goto code_r0x00217a3e;
                  }
                  if (uVar49 <= uVar15) goto code_r0x00217a48;
                }
                sVar23 = (short)uVar15 * 0x101;
                *(short *)(lVar16 + 0x71cc) = sVar23;
              }
              *(short *)(lVar16 + 0x71d4) = sVar23;
              *(short *)(lVar16 + 0x71dc) = sVar23;
              *(short *)(lVar16 + 0x71e4) = sVar23;
              if ((uVar43 >> ((int)uVar25 * 2 & 0x1fU) & 0x2000) == 0) {
                sVar23 = -1;
                *(undefined2 *)(lVar16 + 0x71ce) = 0xffff;
              }
              else {
                uVar49 = *(int *)(param_2 + 0x58b0 + uVar25 * 4) <<
                         (*(byte *)(param_2 + 0x528c) & 0x1f);
                uVar15 = 0;
                if (1 < uVar49) {
                  cVar29 = *(char *)((long)puVar36 + 0xd);
                  if (*(int *)(param_2 + 0x70) == 3) {
                    uVar51 = 0;
                    if ('\0' < cVar29) {
                      uVar51 = (ulong)(-1 < *(char *)(param_2 + 0x72bd));
                    }
                    uVar38 = uVar51;
                    if (('\0' < (char)puVar36[3]) &&
                       (uVar38 = (ulong)((int)uVar51 + 2), *(char *)(param_2 + 0x72b6) < '\0')) {
                      uVar38 = uVar51;
                    }
                  }
                  else {
                    uVar38 = (ulong)(('\0' < cVar29) + 2);
                    if ((char)puVar36[3] < '\x01') {
                      uVar38 = (ulong)('\0' < cVar29);
                    }
                  }
                  uVar15 = 0;
                  while( true ) {
                    uVar52 = *(uint *)(param_2 + 0x83b0);
                    unaff_R13 = (byte *)(param_2 + 0x8406 + uVar38);
                    uVar45 = *(uint *)(param_2 + 0x83b4) -
                             (uint)(byte)ff_h264_cabac_tables
                                         [(ulong)((uint)*unaff_R13 +
                                                 (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                    uVar46 = uVar45 * 0x20000;
                    uVar53 = (uint)(byte)ff_h264_cabac_tables
                                         [(ulong)((uint)*unaff_R13 +
                                                 (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                    if (uVar52 < uVar46) {
                      uVar53 = uVar45;
                    }
                    uVar51 = (ulong)*unaff_R13 ^ -(ulong)(uVar46 < uVar52);
                    bVar20 = (char)LZCOUNT(uVar53) - 0x17;
                    uVar52 = uVar52 - (uVar46 & (uint)-(ulong)(uVar46 < uVar52)) << (bVar20 & 0x1f);
                    *unaff_R13 = ff_h264_cabac_tables[uVar51 + 0x480];
                    if ((short)uVar52 == 0) {
                      puVar36 = *(ushort **)(param_2 + 0x83c0);
                      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                      cVar29 = '\0';
                      for (uVar45 = uVar52; (uVar45 & 1) == 0; uVar45 = uVar45 >> 1 | 0x80000000) {
                        cVar29 = cVar29 + '\x01';
                      }
                      uVar52 = uVar52 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf
                                         ) - 0xffff << (cVar29 - 0x10U & 0x1f));
                    }
                    *(uint *)(param_2 + 0x83b0) = uVar52;
                    *(uint *)(param_2 + 0x83b4) = uVar53 << (bVar20 & 0x1f);
                    if ((uVar51 & 1) == 0) break;
                    uVar15 = uVar15 + 1;
                    uVar38 = (ulong)(((uint)uVar38 >> 2) + 4);
                    if (uVar15 == 0x20) goto code_r0x00217a3e;
                  }
                  if (uVar49 <= uVar15) goto code_r0x00217a48;
                }
                sVar23 = (short)uVar15 * 0x101;
                *(short *)(lVar16 + 0x71ce) = sVar23;
              }
              *(short *)(lVar16 + 0x71d6) = sVar23;
              *(short *)(lVar16 + 0x71de) = sVar23;
              *(short *)(lVar16 + 0x71e6) = sVar23;
              uVar25 = uVar25 + 1;
            } while (uVar25 < *(uint *)(param_2 + 0x58b8));
            if (*(uint *)(param_2 + 0x58b8) != 0) {
              uVar25 = 0;
              do {
                lStack_a0 = uVar25 * 2;
                uVar38 = CONCAT71((int7)((ulong)unaff_R13 >> 8),1);
                lVar19 = 0;
                lStack_78 = param_2 + 0x71c0 + uVar25 * 0x28;
                lStack_60 = uVar25 * 0x28 + param_2;
                lVar33 = uVar25 * 0x50 + param_2 + 0x7210;
                lVar16 = uVar25 * 0xa0;
                puStack_98 = (ushort *)(param_2 + lVar16);
                puStack_a8 = (ushort *)(param_2 + 0x70a0 + lVar16);
                puStack_88 = (ushort *)(param_2 + 0x7094 + lVar16);
                lVar16 = lVar16 + param_2 + 0x7080;
                lVar27 = lStack_78;
                uStack_90 = uVar25;
                do {
                  while( true ) {
                    cVar29 = (char)uVar38;
                    if ((uStack_104 >> ((uint)lVar19 | (uint)lStack_a0 & 0x1f) & 0x1000) != 0)
                    break;
                    *(undefined4 *)(lVar33 + 0x18 + lVar19 * 4) = 0;
                    *(undefined4 *)(lVar33 + 0x28 + lVar19 * 4) = 0;
                    *(undefined4 *)(lVar33 + 0x38 + lVar19 * 4) = 0;
                    *(undefined4 *)(lVar33 + 0x48 + lVar19 * 4) = 0;
                    *(undefined8 *)(lVar16 + 0x30 + lVar19 * 8) = 0;
                    *(undefined8 *)(lVar16 + 0x50 + lVar19 * 8) = 0;
                    *(undefined8 *)(lVar16 + 0x70 + lVar19 * 8) = 0;
                    *(undefined8 *)(lVar16 + 0x90 + lVar19 * 8) = 0;
                    lVar19 = 1;
                    uVar38 = 0;
                    if (cVar29 == '\0') goto code_r0x0021be0a;
                  }
                  cVar29 = *(char *)(lVar27 + 0xc + lVar19 * 2);
                  puStack_e0 = (ushort *)CONCAT44(puStack_e0._4_4_,(int)uVar38);
                  if ((uVar38 & 1) == 0) {
                    cVar30 = *(char *)(lVar27 + 8);
                    puVar36 = puStack_a8;
                    if (cVar30 == -2) {
                      cVar30 = *(char *)(lVar27 + 5);
                      puVar36 = puStack_88;
                    }
                    if (cVar30 != cVar29) goto code_r0x0021bfab;
                    uVar43 = (uint)puVar36[1];
                    uStack_f8 = CONCAT44(uStack_f8._4_4_,(uint)*puVar36);
code_r0x0021c0ac:
                    uStack_f0 = CONCAT44(uStack_f0._4_4_,uVar43);
                  }
                  else {
                    if (cVar29 == *(char *)(lStack_60 + 0x71cb)) {
                      uVar43 = (uint)puStack_98[0x3857];
                      uStack_f8 = CONCAT44(uStack_f8._4_4_,(uint)puStack_98[0x3856]);
                      goto code_r0x0021c0ac;
                    }
code_r0x0021bfab:
                    uVar25 = (ulong)(byte)scan8[lVar19 * 4];
                    cVar30 = *(char *)(lVar27 + -6 + uVar25);
                    if (cVar30 == -2) {
                      cVar30 = *(char *)(lVar27 + -9 + uVar25);
                      lVar26 = uVar25 - 9;
                    }
                    else {
                      lVar26 = uVar25 - 6;
                    }
                    cVar9 = *(char *)((uVar25 - 8) + lVar27);
                    cVar47 = *(char *)((uVar25 - 1) + lVar27);
                    bVar20 = (cVar29 == cVar47) + (cVar29 == cVar9) + (cVar30 == cVar29);
                    if (bVar20 < 2) {
                      if (bVar20 != 1) {
                        uVar11 = *(ushort *)(lVar16 + -4 + uVar25 * 4);
                        if (((cVar9 == -2) && (cVar30 == -2)) && (cVar47 != -2))
                        goto code_r0x0021c0a6;
                        iVar37 = (int)*(short *)(lVar16 + -0x20 + uVar25 * 4);
                        iVar48 = (int)*(short *)(lVar16 + lVar26 * 4);
                        iVar40 = (int)(short)uVar11;
                        iVar13 = (int)*(short *)(lVar16 + 2 + lVar26 * 4);
                        iVar14 = iVar40;
                        if (iVar37 < iVar40) {
                          iVar14 = iVar37;
                          iVar37 = iVar40;
                        }
                        if (iVar14 < iVar48) {
                          iVar14 = iVar48;
                        }
                        if (iVar14 < iVar37) {
                          iVar37 = iVar14;
                        }
                        iVar40 = (int)*(short *)(lVar16 + -2 + uVar25 * 4);
                        iVar14 = (int)*(short *)(lVar16 + -0x1e + uVar25 * 4);
                        uStack_f8 = CONCAT44(uStack_f8._4_4_,iVar37);
                        iVar37 = iVar40;
                        if (iVar14 < iVar40) {
                          iVar37 = iVar14;
                          iVar14 = iVar40;
                        }
                        if (iVar37 < iVar13) {
                          iVar37 = iVar13;
                        }
                        if (iVar37 < iVar14) {
                          iVar14 = iVar37;
                        }
                        goto code_r0x0021c05d;
                      }
                      if (cVar29 == cVar47) {
                        uVar11 = *(ushort *)(lVar16 + -4 + uVar25 * 4);
code_r0x0021c0a6:
                        uStack_f8 = CONCAT44(uStack_f8._4_4_,(uint)uVar11);
                        uVar43 = (uint)*(ushort *)(lVar16 + -2 + uVar25 * 4);
                        goto code_r0x0021c0ac;
                      }
                      if (cVar29 == cVar9) {
                        uVar43 = (uint)*(ushort *)(lVar16 + -0x1e + uVar25 * 4);
                        uStack_f8 = CONCAT44(uStack_f8._4_4_,
                                             (uint)*(ushort *)(lVar16 + -0x20 + uVar25 * 4));
                        goto code_r0x0021c0ac;
                      }
                      uStack_f8 = CONCAT44(uStack_f8._4_4_,(uint)*(ushort *)(lVar16 + lVar26 * 4));
                      uStack_f0 = CONCAT44(uStack_f0._4_4_,
                                           (uint)*(ushort *)(lVar16 + 2 + lVar26 * 4));
                    }
                    else {
                      iVar37 = (int)*(short *)(lVar16 + -0x20 + uVar25 * 4);
                      iVar48 = (int)*(short *)(lVar16 + lVar26 * 4);
                      iVar40 = (int)*(short *)(lVar16 + -4 + uVar25 * 4);
                      iVar13 = (int)*(short *)(lVar16 + 2 + lVar26 * 4);
                      iVar14 = iVar40;
                      if (iVar37 < iVar40) {
                        iVar14 = iVar37;
                        iVar37 = iVar40;
                      }
                      if (iVar14 < iVar48) {
                        iVar14 = iVar48;
                      }
                      if (iVar14 < iVar37) {
                        iVar37 = iVar14;
                      }
                      iVar40 = (int)*(short *)(lVar16 + -2 + uVar25 * 4);
                      iVar14 = (int)*(short *)(lVar16 + -0x1e + uVar25 * 4);
                      uStack_f8 = CONCAT44(uStack_f8._4_4_,iVar37);
                      iVar37 = iVar40;
                      if (iVar14 < iVar40) {
                        iVar37 = iVar14;
                        iVar14 = iVar40;
                      }
                      if (iVar37 < iVar13) {
                        iVar37 = iVar13;
                      }
                      if (iVar37 < iVar14) {
                        iVar14 = iVar37;
                      }
code_r0x0021c05d:
                      uStack_f0 = CONCAT44(uStack_f0._4_4_,iVar14);
                    }
                  }
                  uVar25 = (ulong)(byte)scan8[lVar19 * 4];
                  bVar20 = *(byte *)(lVar33 + -1 + uVar25 * 2);
                  bVar5 = *(byte *)(lVar33 + -0xf + uVar25 * 2);
                  iVar37 = decode_cabac_mb_mvd(param_2,0x28,
                                               (uint)*(byte *)(lVar33 + -0x10 + uVar25 * 2) +
                                               (uint)*(byte *)(lVar33 + -2 + uVar25 * 2),&uStack_c8)
                  ;
                  iVar14 = decode_cabac_mb_mvd(param_2,0x2f,(uint)bVar5 + (uint)bVar20,&uStack_cc);
                  if (SBORROW4(0,iVar37)) {
                    return 0xbebbb1b7;
                  }
                  if (SBORROW4(0,iVar14)) {
                    return 0xbebbb1b7;
                  }
                  lVar27 = lVar19 * 2 + 0xc;
                  uVar43 = (uStack_cc & 0xff) << 8 | uStack_c8 & 0xff;
                  uVar43 = uVar43 << 0x10 | uVar43;
                  lVar19 = (ulong)((iVar14 + (uint)uStack_f0) * 0x10000 |
                                  iVar37 + (int)uStack_f8 & 0xffffU) * 0x100000001;
                  *(uint *)(lVar33 + lVar27 * 2) = uVar43;
                  *(uint *)(lVar33 + 0x10 + lVar27 * 2) = uVar43;
                  *(uint *)(lVar33 + 0x20 + lVar27 * 2) = uVar43;
                  *(uint *)(lVar33 + 0x30 + lVar27 * 2) = uVar43;
                  *(long *)(lVar16 + lVar27 * 4) = lVar19;
                  *(long *)(lVar16 + 0x20 + lVar27 * 4) = lVar19;
                  *(long *)(lVar16 + 0x40 + lVar27 * 4) = lVar19;
                  *(long *)(lVar16 + 0x60 + lVar27 * 4) = lVar19;
                  lVar19 = 1;
                  uVar38 = 0;
                  lVar27 = lStack_78;
                } while (((ulong)puStack_e0 & 1) != 0);
code_r0x0021be0a:
                unaff_R13 = (byte *)0x0;
                uVar25 = uStack_90 + 1;
              } while (uVar25 < *(uint *)(param_2 + 0x58b8));
            }
          }
        }
        else if (*(int *)(param_2 + 0x58b8) != 0) {
          uVar25 = 0;
          do {
            puVar36 = (ushort *)(param_2 + 0x71c0 + uVar25 * 0x28);
            lVar16 = uVar25 * 0x28 + param_2;
            if ((uVar43 >> ((int)uVar25 * 2 & 0x1fU) & 0x1000) == 0) {
              bVar56 = false;
              *(undefined4 *)(lVar16 + 0x71cc) = 0xffffffff;
              *(undefined4 *)(lVar16 + 0x71d4) = 0xffffffff;
            }
            else {
              uVar49 = *(int *)(param_2 + 0x58b0 + uVar25 * 4) <<
                       (*(byte *)(param_2 + 0x528c) & 0x1f);
              uVar15 = 0;
              if (1 < uVar49) {
                cVar29 = *(char *)((long)puVar36 + 0xb);
                if (*(int *)(param_2 + 0x70) == 3) {
                  uVar51 = 0;
                  if ('\0' < cVar29) {
                    uVar51 = (ulong)(-1 < *(char *)(param_2 + 0x72bb));
                  }
                  uVar38 = uVar51;
                  if (('\0' < (char)puVar36[2]) &&
                     (uVar38 = (ulong)((int)uVar51 + 2), *(char *)(param_2 + 0x72b4) < '\0')) {
                    uVar38 = uVar51;
                  }
                }
                else {
                  uVar38 = (ulong)(('\0' < cVar29) + 2);
                  if ((char)puVar36[2] < '\x01') {
                    uVar38 = (ulong)('\0' < cVar29);
                  }
                }
                uVar15 = 0;
                while( true ) {
                  uVar52 = *(uint *)(param_2 + 0x83b0);
                  pbVar35 = (byte *)(param_2 + 0x8406 + uVar38);
                  bVar20 = *pbVar35;
                  uVar45 = *(uint *)(param_2 + 0x83b4) -
                           (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)bVar20 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  uVar46 = uVar45 * 0x20000;
                  uVar53 = (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)bVar20 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  if (uVar52 < uVar46) {
                    uVar53 = uVar45;
                  }
                  uVar51 = (ulong)bVar20 ^ -(ulong)(uVar46 < uVar52);
                  bVar20 = (char)LZCOUNT(uVar53) - 0x17;
                  uVar52 = uVar52 - (uVar46 & (uint)-(ulong)(uVar46 < uVar52)) << (bVar20 & 0x1f);
                  *pbVar35 = ff_h264_cabac_tables[uVar51 + 0x480];
                  if ((short)uVar52 == 0) {
                    puVar18 = *(ushort **)(param_2 + 0x83c0);
                    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                    cVar29 = '\0';
                    for (uVar45 = uVar52; (uVar45 & 1) == 0; uVar45 = uVar45 >> 1 | 0x80000000) {
                      cVar29 = cVar29 + '\x01';
                    }
                    uVar52 = uVar52 + ((((*puVar18 & 0xff00) << 8 | (uint)*puVar18 << 0x18) >> 0xf)
                                       - 0xffff << (cVar29 - 0x10U & 0x1f));
                  }
                  *(uint *)(param_2 + 0x83b0) = uVar52;
                  *(uint *)(param_2 + 0x83b4) = uVar53 << (bVar20 & 0x1f);
                  puStack_e0 = puVar36;
                  if ((uVar51 & 1) == 0) break;
                  uVar15 = uVar15 + 1;
                  uVar38 = (ulong)(((uint)uVar38 >> 2) + 4);
                  if (uVar15 == 0x20) goto code_r0x00217a3e;
                }
                if (uVar49 <= uVar15) goto code_r0x00217a48;
              }
              iVar37 = uVar15 * 0x1010101;
              *(int *)(lVar16 + 0x71cc) = iVar37;
              *(int *)(lVar16 + 0x71d4) = iVar37;
              bVar56 = '\0' < (char)iVar37;
            }
            if ((uVar43 >> ((int)uVar25 * 2 & 0x1fU) & 0x2000) == 0) {
              iVar37 = -1;
              *(undefined4 *)(lVar16 + 0x71dc) = 0xffffffff;
            }
            else {
              uVar49 = *(int *)(param_2 + 0x58b0 + uVar25 * 4) <<
                       (*(byte *)(param_2 + 0x528c) & 0x1f);
              uVar15 = 0;
              if (1 < uVar49) {
                cVar29 = *(char *)((long)puVar36 + 0x1b);
                if (*(int *)(param_2 + 0x70) == 3) {
                  uVar51 = 0;
                  if ('\0' < cVar29) {
                    uVar51 = (ulong)(-1 < *(char *)(param_2 + 0x72cb));
                  }
                  uVar38 = uVar51;
                  if ((bVar56) &&
                     (uVar38 = (ulong)((int)uVar51 + 2), *(char *)(param_2 + 0x72c4) < '\0')) {
                    uVar38 = uVar51;
                  }
                }
                else {
                  uVar38 = (ulong)(('\0' < cVar29) + 2);
                  if (!bVar56) {
                    uVar38 = (ulong)('\0' < cVar29);
                  }
                }
                uVar15 = 0;
                while( true ) {
                  uVar52 = *(uint *)(param_2 + 0x83b0);
                  pbVar35 = (byte *)(param_2 + 0x8406 + uVar38);
                  bVar20 = *pbVar35;
                  uVar45 = *(uint *)(param_2 + 0x83b4) -
                           (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)bVar20 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  uVar46 = uVar45 * 0x20000;
                  uVar53 = (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)bVar20 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  if (uVar52 < uVar46) {
                    uVar53 = uVar45;
                  }
                  uVar51 = (ulong)bVar20 ^ -(ulong)(uVar46 < uVar52);
                  bVar20 = (char)LZCOUNT(uVar53) - 0x17;
                  uVar52 = uVar52 - (uVar46 & (uint)-(ulong)(uVar46 < uVar52)) << (bVar20 & 0x1f);
                  *pbVar35 = ff_h264_cabac_tables[uVar51 + 0x480];
                  if ((short)uVar52 == 0) {
                    puVar36 = *(ushort **)(param_2 + 0x83c0);
                    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                    cVar29 = '\0';
                    for (uVar45 = uVar52; (uVar45 & 1) == 0; uVar45 = uVar45 >> 1 | 0x80000000) {
                      cVar29 = cVar29 + '\x01';
                    }
                    uVar52 = uVar52 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf)
                                       - 0xffff << (cVar29 - 0x10U & 0x1f));
                  }
                  *(uint *)(param_2 + 0x83b0) = uVar52;
                  *(uint *)(param_2 + 0x83b4) = uVar53 << (bVar20 & 0x1f);
                  if ((uVar51 & 1) == 0) break;
                  uVar15 = uVar15 + 1;
                  uVar38 = (ulong)(((uint)uVar38 >> 2) + 4);
                  if (uVar15 == 0x20) goto code_r0x00217a3e;
                }
                if (uVar49 <= uVar15) goto code_r0x00217a48;
              }
              iVar37 = uVar15 * 0x1010101;
              *(int *)(lVar16 + 0x71dc) = iVar37;
            }
            *(int *)(lVar16 + 0x71e4) = iVar37;
            uVar25 = uVar25 + 1;
          } while (uVar25 < *(uint *)(param_2 + 0x58b8));
          if (*(uint *)(param_2 + 0x58b8) != 0) {
            puVar36 = (ushort *)0x0;
            do {
              uStack_f0 = (long)puVar36 * 2;
              bVar20 = 0;
              lVar19 = 0;
              lVar16 = param_2 + 0x71c0 + (long)puVar36 * 0x28;
              lStack_78 = (long)puVar36 * 0x28 + param_2;
              lVar33 = (long)puVar36 * 0xa0;
              puStack_a8 = (ushort *)(param_2 + lVar33);
              lVar27 = param_2 + 0x7080 + lVar33;
              puStack_98 = (ushort *)(param_2 + 0x70a8 + lVar33);
              uVar25 = CONCAT71((int7)(uStack_f0 >> 8),1);
              puStack_e0 = (ushort *)((long)puVar36 * 0x50 + param_2 + 0x7210);
              uStack_90 = CONCAT44(uStack_90._4_4_,0x3000 << ((uint)uStack_f0 & 0x1f));
              lStack_a0 = lVar27;
              puStack_88 = puVar36;
              lStack_60 = lVar16;
              do {
                if ((uStack_104 >> ((uint)lVar19 | (uint)uStack_f0 & 0x1f) & 0x1000) == 0) {
                  puVar36 = puStack_e0 + lVar19 * 0x10 + 0xc;
                  puVar36[0] = 0;
                  puVar36[1] = 0;
                  puVar36[2] = 0;
                  puVar36[3] = 0;
                  puVar36 = puStack_e0 + lVar19 * 0x10 + 0x14;
                  puVar36[0] = 0;
                  puVar36[1] = 0;
                  puVar36[2] = 0;
                  puVar36[3] = 0;
                  *(undefined1 (*) [16])(lVar27 + 0x30 + lVar19 * 0x40) = (undefined1  [16])0x0;
                  *(undefined1 (*) [16])(lVar27 + 0x50 + lVar19 * 0x40) = (undefined1  [16])0x0;
                }
                else {
                  uStack_f8 = CONCAT44(uStack_f8._4_4_,(int)uVar25);
                  cVar29 = *(char *)(lVar16 + 0xc + lVar19 * 0x10);
                  if ((char)uVar25 == '\0') {
                    if (cVar29 != *(char *)(lStack_78 + 0x71db)) goto code_r0x0021c3af;
                    uVar43 = (uint)puStack_a8[0x3876];
                    uVar15 = (uint)puStack_a8[0x3877];
                  }
                  else if (cVar29 == *(char *)(lStack_78 + 0x71c4)) {
                    uVar43 = (uint)puStack_a8[0x3848];
                    uVar15 = (uint)puStack_a8[0x3849];
                  }
                  else {
code_r0x0021c3af:
                    bVar5 = scan8[lVar19 * 8];
                    uVar25 = (ulong)bVar5;
                    cVar30 = *(char *)(lVar16 + -4 + uVar25);
                    cVar9 = *(char *)((uVar25 - 8) + lVar16);
                    cVar47 = *(char *)((uVar25 - 1) + lVar16);
                    if (((bVar5 & 7) == 4) &&
                       ((bool)(bVar20 & *(int *)(param_1 + 0x7958) != 0 & cVar30 == -2))) {
                      if (*(char *)(lVar16 + 0xb) == -2) goto code_r0x0021c50d;
                      lVar33 = *(long *)(*(long *)(param_1 + 0x6f50) + 0x68);
                      puStack_98[0] = 0;
                      puStack_98[1] = 0;
                      cVar30 = (char)*(undefined4 *)(param_2 + 0x5218);
                      puVar36 = puStack_98;
                      if (*(int *)(param_2 + 0x5288) == 0) {
                        if (-1 < cVar30) goto code_r0x0021c50d;
                        lVar16 = (long)*(int *)(param_2 + 0x5204) + (long)*(int *)(param_1 + 0x7bf4)
                        ;
                        uVar43 = (uint)(bVar5 >> 5) + (*(uint *)(param_2 + 0x5264) & 1) * 2;
                        iVar37 = (int)lVar16;
                        if ((*(uint *)(lVar33 + (long)(int)((uVar43 >> 2) *
                                                            *(int *)(param_1 + 0x7bf4) + iVar37) * 4
                                      ) & (uint)uStack_90) == 0) {
                          iVar37 = -1;
                          lVar27 = lStack_a0;
                        }
                        else {
                          lVar27 = *(long *)(param_1 + 0x6f50);
                          lVar33 = *(long *)(lVar27 + 0x50 + (long)puStack_88 * 8);
                          uVar38 = (ulong)(*(int *)(*(long *)(param_1 + 0x7938) + lVar16 * 4) + 3 +
                                          *(int *)(param_1 + 0x7948) * uVar43);
                          puStack_a8[0x3854] = *(ushort *)(lVar33 + uVar38 * 4);
                          puStack_a8[0x3855] = *(short *)(lVar33 + 2 + uVar38 * 4) * 2;
                          iVar37 = (int)(*(char *)(*(long *)(lVar27 + 0x78 + (long)puStack_88 * 8) +
                                                  (long)(int)((uVar43 & 0xfffffffe) + 1 + iVar37 * 4
                                                             )) >> 1);
                          lVar27 = lStack_a0;
                        }
                      }
                      else {
                        if (cVar30 < '\0') goto code_r0x0021c50d;
                        iVar37 = *(int *)(param_2 + 0x5204);
                        if ((*(uint *)(lVar33 + (long)iVar37 * 4) & (uint)uStack_90) == 0) {
                          iVar37 = -1;
                        }
                        else {
                          uStack_48 = *(ulong *)(param_1 + 0x6f50);
                          lVar16 = *(long *)(uStack_48 + 0x50 + (long)puStack_88 * 8);
                          uVar38 = (ulong)(*(int *)(*(long *)(param_1 + 0x7938) + (long)iVar37 * 4)
                                           + 3 + (bVar5 >> 2 & 3) * *(int *)(param_1 + 0x7948));
                          puStack_a8[0x3854] = *(ushort *)(lVar16 + uVar38 * 4);
                          sVar23 = *(short *)(lVar16 + 2 + uVar38 * 4);
                          puStack_a8[0x3855] =
                               (ushort)((uint)(int)(short)(sVar23 - (sVar23 >> 0xf)) >> 1);
                          iVar37 = *(char *)(*(long *)(uStack_48 + 0x78 + (long)puStack_88 * 8) + 1
                                            + (long)(int)((bVar5 >> 2 & 2) + iVar37 * 4)) * 2;
                          lVar27 = lStack_a0;
                        }
                      }
                    }
                    else {
                      if (cVar30 != -2) {
                        iVar37 = (int)cVar30;
                        puVar36 = (ushort *)(lVar27 + (uVar25 - 4) * 4);
                        goto code_r0x0021c527;
                      }
code_r0x0021c50d:
                      iVar37 = (int)*(char *)(lVar16 + -9 + uVar25);
                      puVar36 = (ushort *)(lVar27 + -0x24 + uVar25 * 4);
                    }
code_r0x0021c527:
                    bVar20 = (cVar29 == cVar47) + (cVar29 == cVar9) + (iVar37 == cVar29);
                    if (bVar20 < 2) {
                      if (bVar20 == 1) {
                        if (cVar29 == cVar47) {
                          uVar43 = (uint)*(ushort *)(lVar27 + -4 + uVar25 * 4);
                          uVar15 = (uint)*(ushort *)(lVar27 + -2 + uVar25 * 4);
                        }
                        else if (cVar29 == cVar9) {
                          uVar43 = (uint)*(ushort *)(lVar27 + -0x20 + uVar25 * 4);
                          uVar15 = (uint)*(ushort *)(lVar27 + -0x1e + uVar25 * 4);
                        }
                        else {
                          uVar43 = (uint)*puVar36;
                          uVar15 = (uint)puVar36[1];
                        }
                      }
                      else {
                        uVar11 = *(ushort *)(lVar27 + -4 + uVar25 * 4);
                        uVar43 = (uint)uVar11;
                        if (((cVar9 == -2) && (iVar37 == -2)) && (cVar47 != -2)) {
                          uVar15 = (uint)*(ushort *)(lVar27 + -2 + uVar25 * 4);
                        }
                        else {
                          uVar43 = (uint)*(short *)(lVar27 + -0x20 + uVar25 * 4);
                          uVar49 = (uint)(short)uVar11;
                          uVar15 = uVar49;
                          if ((int)uVar43 < (int)uVar49) {
                            uVar15 = uVar43;
                            uVar43 = uVar49;
                          }
                          if ((int)uVar15 < (int)(short)*puVar36) {
                            uVar15 = (int)(short)*puVar36;
                          }
                          if ((int)uVar15 < (int)uVar43) {
                            uVar43 = uVar15;
                          }
                          uVar52 = (uint)*(short *)(lVar27 + -2 + uVar25 * 4);
                          uVar15 = (uint)*(short *)(lVar27 + -0x1e + uVar25 * 4);
                          uVar49 = uVar52;
                          if ((int)uVar15 < (int)uVar52) {
                            uVar49 = uVar15;
                            uVar15 = uVar52;
                          }
                          if ((int)uVar49 < (int)(short)puVar36[1]) {
                            uVar49 = (int)(short)puVar36[1];
                          }
                          if ((int)uVar49 < (int)uVar15) {
                            uVar15 = uVar49;
                          }
                        }
                      }
                    }
                    else {
                      uVar43 = (uint)*(short *)(lVar27 + -0x20 + uVar25 * 4);
                      uVar49 = (uint)*(short *)(lVar27 + -4 + uVar25 * 4);
                      uVar15 = uVar49;
                      if ((int)uVar43 < (int)uVar49) {
                        uVar15 = uVar43;
                        uVar43 = uVar49;
                      }
                      if ((int)uVar15 < (int)(short)*puVar36) {
                        uVar15 = (int)(short)*puVar36;
                      }
                      if ((int)uVar15 < (int)uVar43) {
                        uVar43 = uVar15;
                      }
                      uVar52 = (uint)*(short *)(lVar27 + -2 + uVar25 * 4);
                      uVar15 = (uint)*(short *)(lVar27 + -0x1e + uVar25 * 4);
                      uVar49 = uVar52;
                      if ((int)uVar15 < (int)uVar52) {
                        uVar49 = uVar15;
                        uVar15 = uVar52;
                      }
                      if ((int)uVar49 < (int)(short)puVar36[1]) {
                        uVar49 = (int)(short)puVar36[1];
                      }
                      if ((int)uVar49 < (int)uVar15) {
                        uVar15 = uVar49;
                      }
                    }
                  }
                  uVar25 = (ulong)(byte)scan8[lVar19 * 8];
                  bVar20 = *(byte *)((long)puStack_e0 + uVar25 * 2 + -1);
                  bVar5 = *(byte *)((long)puStack_e0 + uVar25 * 2 + -0xf);
                  iVar37 = decode_cabac_mb_mvd(param_2,0x28,
                                               (uint)(byte)puStack_e0[uVar25 - 8] +
                                               (uint)(byte)puStack_e0[uVar25 - 1],&uStack_c8);
                  iVar14 = decode_cabac_mb_mvd(param_2,0x2f,(uint)bVar5 + (uint)bVar20,&uStack_cc);
                  if (SBORROW4(0,iVar37)) {
                    return 0xbebbb1b7;
                  }
                  if (SBORROW4(0,iVar14)) {
                    return 0xbebbb1b7;
                  }
                  uVar38 = lVar19 * 0x10 | 0xc;
                  uVar25 = uStack_f8 & 0xffffffff;
                  lVar16 = (ulong)((uStack_cc & 0xff) << 8 | uStack_c8 & 0xff) * 0x1000100010001;
                  *(long *)(puStack_e0 + uVar38) = lVar16;
                  *(long *)(puStack_e0 + uVar38 + 8) = lVar16;
                  lVar16 = (ulong)((iVar14 + uVar15) * 0x10000 | iVar37 + uVar43 & 0xffff) *
                           0x100000001;
                  *(long *)(lStack_a0 + uVar38 * 4) = lVar16;
                  *(long *)(lStack_a0 + 8 + uVar38 * 4) = lVar16;
                  *(long *)(lStack_a0 + 0x20 + uVar38 * 4) = lVar16;
                  *(long *)(lStack_a0 + 0x28 + uVar38 * 4) = lVar16;
                  lVar27 = lStack_a0;
                  lVar16 = lStack_60;
                }
                lVar19 = 1;
                bVar20 = 1;
                uVar38 = uVar25 & 1;
                uVar25 = 0;
              } while (uVar38 != 0);
              puVar36 = (ushort *)((long)puStack_88 + 1);
            } while (puVar36 < (ushort *)(ulong)*(uint *)(param_2 + 0x58b8));
          }
        }
      }
      else {
        uVar15 = *(uint *)(param_2 + 0x58b8);
        if (uVar15 != 0) {
          uVar25 = 0;
          do {
            if ((uVar43 >> ((int)uVar25 * 2 & 0x1fU) & 0x1000) != 0) {
              iVar37 = 0;
              uVar49 = *(int *)(param_2 + 0x58b0 + uVar25 * 4) <<
                       (*(byte *)(param_2 + 0x528c) & 0x1f);
              if (1 < uVar49) {
                cVar29 = *(char *)(param_2 + 0x71c4 + uVar25 * 0x28);
                cVar30 = *(char *)(param_2 + 0x71cb + uVar25 * 0x28);
                if (*(int *)(param_2 + 0x70) == 3) {
                  uVar51 = 0;
                  if ('\0' < cVar30) {
                    uVar51 = (ulong)(-1 < *(char *)(param_2 + 0x72bb));
                  }
                  uVar38 = uVar51;
                  if (('\0' < cVar29) &&
                     (uVar38 = (ulong)((int)uVar51 + 2), *(char *)(param_2 + 0x72b4) < '\0')) {
                    uVar38 = uVar51;
                  }
                }
                else {
                  uVar38 = (ulong)(('\0' < cVar30) + 2);
                  if (cVar29 < '\x01') {
                    uVar38 = (ulong)('\0' < cVar30);
                  }
                }
                iVar37 = 0;
                uVar15 = 0;
                while( true ) {
                  uVar52 = *(uint *)(param_2 + 0x83b0);
                  pbVar35 = (byte *)(param_2 + 0x8406 + uVar38);
                  bVar20 = *pbVar35;
                  uVar45 = *(uint *)(param_2 + 0x83b4) -
                           (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)bVar20 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  uVar46 = uVar45 * 0x20000;
                  uVar53 = (uint)(byte)ff_h264_cabac_tables
                                       [(ulong)((uint)bVar20 +
                                               (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
                  if (uVar52 < uVar46) {
                    uVar53 = uVar45;
                  }
                  uVar51 = (ulong)bVar20 ^ -(ulong)(uVar46 < uVar52);
                  bVar20 = (char)LZCOUNT(uVar53) - 0x17;
                  uVar52 = uVar52 - (uVar46 & (uint)-(ulong)(uVar46 < uVar52)) << (bVar20 & 0x1f);
                  *pbVar35 = ff_h264_cabac_tables[uVar51 + 0x480];
                  if ((short)uVar52 == 0) {
                    puVar36 = *(ushort **)(param_2 + 0x83c0);
                    *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
                    cVar29 = '\0';
                    for (uVar45 = uVar52; (uVar45 & 1) == 0; uVar45 = uVar45 >> 1 | 0x80000000) {
                      cVar29 = cVar29 + '\x01';
                    }
                    uVar52 = uVar52 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf)
                                       - 0xffff << (cVar29 - 0x10U & 0x1f));
                  }
                  *(uint *)(param_2 + 0x83b0) = uVar52;
                  *(uint *)(param_2 + 0x83b4) = uVar53 << (bVar20 & 0x1f);
                  if ((uVar51 & 1) == 0) break;
                  uVar15 = uVar15 + 1;
                  iVar37 = iVar37 + 0x1010101;
                  uVar38 = (ulong)(((uint)uVar38 >> 2) + 4);
                  if (uVar15 == 0x20) {
                    uVar15 = 0xffffffff;
                    goto code_r0x002176cc;
                  }
                }
                if (uVar49 <= uVar15) {
code_r0x002176cc:
                  uVar28 = *(undefined8 *)(param_1 + 8);
                  goto code_r0x00217a4d;
                }
                uVar15 = *(uint *)(param_2 + 0x58b8);
              }
              *(int *)(param_2 + 0x71cc + uVar25 * 0x28) = iVar37;
              *(int *)(param_2 + 0x71d4 + uVar25 * 0x28) = iVar37;
              *(int *)(param_2 + 0x71dc + uVar25 * 0x28) = iVar37;
              *(int *)(param_2 + 0x71e4 + uVar25 * 0x28) = iVar37;
            }
            uVar25 = uVar25 + 1;
          } while (uVar25 < uVar15);
          if (uVar15 != 0) {
            puVar36 = (ushort *)(param_2 + 0x708c);
            uVar25 = 0;
            lVar16 = 0;
            uVar43 = 0;
            do {
              if ((uStack_104 >> (uVar43 & 0x1f) & 0x1000) != 0) {
                cVar29 = *(char *)(param_2 + 0x71c8 + lVar16);
                if (cVar29 == -2) {
                  cVar29 = *(char *)(param_2 + 0x71c3 + lVar16);
                  puVar18 = puVar36;
                }
                else {
                  puVar18 = (ushort *)(uVar25 * 0xa0 + param_2 + 0x70a0);
                }
                cVar30 = *(char *)(param_2 + 0x71cc + lVar16);
                cVar9 = *(char *)(param_2 + 0x71c4 + lVar16);
                cVar47 = *(char *)(param_2 + 0x71cb + lVar16);
                bVar20 = (cVar30 == cVar47) + (cVar30 == cVar9) + (cVar29 == cVar30);
                if (bVar20 < 2) {
                  if (bVar20 != 1) {
                    uVar11 = *(ushort *)(param_2 + 0x70ac + lVar16 * 4);
                    if (cVar47 != -2 && (cVar29 == -2 && cVar9 == -2)) goto code_r0x0021bcf8;
                    iVar37 = (int)*(short *)(param_2 + 0x7090 + lVar16 * 4);
                    iVar13 = (int)(short)uVar11;
                    iVar14 = iVar13;
                    if (iVar37 < iVar13) {
                      iVar14 = iVar37;
                      iVar37 = iVar13;
                    }
                    if (iVar14 < (short)*puVar18) {
                      iVar14 = (int)(short)*puVar18;
                    }
                    if (iVar14 < iVar37) {
                      iVar37 = iVar14;
                    }
                    iVar14 = (int)*(short *)(param_2 + 0x7092 + lVar16 * 4);
                    uStack_f8 = CONCAT44(uStack_f8._4_4_,iVar37);
                    iVar13 = (int)*(short *)(param_2 + 0x70ae + lVar16 * 4);
                    iVar37 = iVar13;
                    if (iVar14 < iVar13) {
                      iVar37 = iVar14;
                      iVar14 = iVar13;
                    }
                    if (iVar37 < (short)puVar18[1]) {
                      iVar37 = (int)(short)puVar18[1];
                    }
                    if (iVar37 < iVar14) {
                      iVar14 = iVar37;
                    }
                    goto code_r0x0021bcaa;
                  }
                  if (cVar30 == cVar47) {
                    uVar11 = *(ushort *)(param_2 + 0x70ac + lVar16 * 4);
code_r0x0021bcf8:
                    uVar22 = *(ushort *)(param_2 + 0x70ae + lVar16 * 4);
code_r0x0021bd01:
                    uStack_f8 = CONCAT44(uStack_f8._4_4_,(uint)uVar11);
                    uStack_f0 = CONCAT44(uStack_f0._4_4_,(uint)uVar22);
                  }
                  else {
                    if (cVar30 != cVar9) {
                      uVar11 = *puVar18;
                      uVar22 = puVar18[1];
                      goto code_r0x0021bd01;
                    }
                    uStack_f8 = CONCAT44(uStack_f8._4_4_,
                                         (uint)*(ushort *)(param_2 + 0x7090 + lVar16 * 4));
                    uStack_f0 = CONCAT44(uStack_f0._4_4_,
                                         (uint)*(ushort *)(param_2 + 0x7092 + lVar16 * 4));
                  }
                }
                else {
                  iVar37 = (int)*(short *)(param_2 + 0x7090 + lVar16 * 4);
                  iVar13 = (int)*(short *)(param_2 + 0x70ac + lVar16 * 4);
                  iVar14 = iVar13;
                  if (iVar37 < iVar13) {
                    iVar14 = iVar37;
                    iVar37 = iVar13;
                  }
                  if (iVar14 < (short)*puVar18) {
                    iVar14 = (int)(short)*puVar18;
                  }
                  if (iVar14 < iVar37) {
                    iVar37 = iVar14;
                  }
                  iVar14 = (int)*(short *)(param_2 + 0x7092 + lVar16 * 4);
                  uStack_f8 = CONCAT44(uStack_f8._4_4_,iVar37);
                  iVar13 = (int)*(short *)(param_2 + 0x70ae + lVar16 * 4);
                  iVar37 = iVar13;
                  if (iVar14 < iVar13) {
                    iVar37 = iVar14;
                    iVar14 = iVar13;
                  }
                  if (iVar37 < (short)puVar18[1]) {
                    iVar37 = (int)(short)puVar18[1];
                  }
                  if (iVar37 < iVar14) {
                    iVar14 = iVar37;
                  }
code_r0x0021bcaa:
                  uStack_f0 = CONCAT44(uStack_f0._4_4_,iVar14);
                }
                bVar20 = *(byte *)(param_2 + 0x7219 + lVar16 * 2);
                bVar5 = *(byte *)(param_2 + 0x7227 + lVar16 * 2);
                puStack_e0 = puVar36;
                iVar37 = decode_cabac_mb_mvd(param_2,0x28,
                                             (uint)*(byte *)(param_2 + 0x7218 + lVar16 * 2) +
                                             (uint)*(byte *)(param_2 + 0x7226 + lVar16 * 2),
                                             &uStack_c8);
                iVar14 = decode_cabac_mb_mvd(param_2,0x2f,(uint)bVar20 + (uint)bVar5,&uStack_cc);
                if ((SBORROW4(0,iVar37)) || (SBORROW4(0,iVar14))) {
                  return 0xbebbb1b7;
                }
                lVar27 = (ulong)((uStack_cc & 0xff) << 8 | uStack_c8 & 0xff) * 0x1000100010001;
                *(long *)(param_2 + 0x7228 + lVar16 * 2) = lVar27;
                *(long *)(param_2 + 0x7238 + lVar16 * 2) = lVar27;
                *(long *)(param_2 + 0x7248 + lVar16 * 2) = lVar27;
                *(long *)(param_2 + 0x7258 + lVar16 * 2) = lVar27;
                lVar27 = (ulong)((iVar14 + (uint)uStack_f0) * 0x10000 |
                                iVar37 + (int)uStack_f8 & 0xffffU) * 0x100000001;
                *(long *)(param_2 + 0x70b0 + lVar16 * 4) = lVar27;
                *(long *)(param_2 + 0x70b8 + lVar16 * 4) = lVar27;
                *(long *)(param_2 + 0x70d0 + lVar16 * 4) = lVar27;
                *(long *)(param_2 + 0x70d8 + lVar16 * 4) = lVar27;
                *(long *)(param_2 + 0x70f0 + lVar16 * 4) = lVar27;
                *(long *)(param_2 + 0x70f8 + lVar16 * 4) = lVar27;
                *(long *)(param_2 + 0x7110 + lVar16 * 4) = lVar27;
                *(long *)(param_2 + 0x7118 + lVar16 * 4) = lVar27;
                uVar15 = *(uint *)(param_2 + 0x58b8);
                puVar36 = puStack_e0;
              }
              uVar25 = uVar25 + 1;
              uVar43 = uVar43 + 2;
              lVar16 = lVar16 + 0x28;
              puVar36 = puVar36 + 0x50;
            } while (uVar25 < uVar15);
          }
        }
      }
    }
    else {
      ff_h264_pred_direct_motion(param_1,param_2,&uStack_104);
      *(undefined8 *)(param_2 + 0x7228) = 0;
      *(undefined8 *)(param_2 + 0x7238) = 0;
      *(undefined8 *)(param_2 + 0x7248) = 0;
      *(undefined8 *)(param_2 + 0x7258) = 0;
      *(undefined8 *)(param_2 + 0x7278) = 0;
      *(undefined8 *)(param_2 + 0x7288) = 0;
      *(undefined8 *)(param_2 + 0x7298) = 0;
      *(undefined8 *)(param_2 + 0x72a8) = 0;
      uStack_e8 = CONCAT44(uStack_e8._4_4_,(uint)uStack_e8 & *(uint *)(lStack_100 + 0x48));
    }
  }
  else {
    if ((uVar43 & 1) == 0) {
      iVar37 = ff_h264_check_intra_pred_mode
                         (*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_2 + 0x5230),
                          *(undefined4 *)(param_2 + 0x5238),*(undefined4 *)(param_2 + 0x51c4),0);
      *(int *)(param_2 + 0x51c4) = iVar37;
    }
    else {
      uVar28 = extraout_RDX;
      if (((uint)uStack_e8 == 0) ||
         (iVar37 = get_cabac_noinline(param_2 + 0x83b0,
                                      param_2 + 0x855f + (long)*(int *)(param_2 + 0x5294)),
         uVar28 = extraout_RDX_00, iVar37 == 0)) {
        cVar29 = *(char *)(param_2 + 0x51cc);
        if (*(char *)(param_2 + 0x51d3) < *(char *)(param_2 + 0x51cc)) {
          cVar29 = *(char *)(param_2 + 0x51d3);
        }
        if (cVar29 < '\0') {
          cVar29 = '\x02';
        }
        cVar9 = decode_cabac_mb_intra4x4_pred_mode(param_2,(int)cVar29,uVar28,cVar29);
        *(char *)(param_2 + 0x51d4) = cVar9;
        cVar29 = *(char *)(param_2 + 0x51cd);
        cVar30 = '\x02';
        if ((-1 < cVar29) && (cVar30 = cVar29, cVar9 < cVar29)) {
          cVar30 = cVar9;
        }
        uVar10 = decode_cabac_mb_intra4x4_pred_mode(param_2,(int)cVar30,cVar29,cVar30);
        *(undefined1 *)(param_2 + 0x51d5) = uVar10;
        cVar29 = *(char *)(param_2 + 0x51d4);
        if (*(char *)(param_2 + 0x51db) < *(char *)(param_2 + 0x51d4)) {
          cVar29 = *(char *)(param_2 + 0x51db);
        }
        if (cVar29 < '\0') {
          cVar29 = '\x02';
        }
        cVar9 = decode_cabac_mb_intra4x4_pred_mode(param_2,(int)cVar29,extraout_RDX_02,cVar29);
        *(char *)(param_2 + 0x51dc) = cVar9;
        cVar29 = *(char *)(param_2 + 0x51d5);
        cVar30 = '\x02';
        if ((-1 < cVar29) && (cVar30 = cVar29, cVar9 < cVar29)) {
          cVar30 = cVar9;
        }
        uVar10 = decode_cabac_mb_intra4x4_pred_mode(param_2,(int)cVar30);
        *(undefined1 *)(param_2 + 0x51dd) = uVar10;
        cVar29 = *(char *)(param_2 + 0x51ce);
        if (*(char *)(param_2 + 0x51d5) < *(char *)(param_2 + 0x51ce)) {
          cVar29 = *(char *)(param_2 + 0x51d5);
        }
        if (cVar29 < '\0') {
          cVar29 = '\x02';
        }
        cVar9 = decode_cabac_mb_intra4x4_pred_mode(param_2,(int)cVar29,extraout_RDX_03,cVar29);
        *(char *)(param_2 + 0x51d6) = cVar9;
        cVar29 = *(char *)(param_2 + 0x51cf);
        cVar30 = '\x02';
        if ((-1 < cVar29) && (cVar30 = cVar29, cVar9 < cVar29)) {
          cVar30 = cVar9;
        }
        uVar10 = decode_cabac_mb_intra4x4_pred_mode(param_2,(int)cVar30,cVar29,cVar30);
        *(undefined1 *)(param_2 + 0x51d7) = uVar10;
        cVar29 = *(char *)(param_2 + 0x51d6);
        if (*(char *)(param_2 + 0x51dd) < *(char *)(param_2 + 0x51d6)) {
          cVar29 = *(char *)(param_2 + 0x51dd);
        }
        if (cVar29 < '\0') {
          cVar29 = '\x02';
        }
        cVar9 = decode_cabac_mb_intra4x4_pred_mode(param_2,(int)cVar29,extraout_RDX_04,cVar29);
        *(char *)(param_2 + 0x51de) = cVar9;
        cVar29 = *(char *)(param_2 + 0x51d7);
        cVar30 = '\x02';
        if ((-1 < cVar29) && (cVar30 = cVar29, cVar9 < cVar29)) {
          cVar30 = cVar9;
        }
        uVar10 = decode_cabac_mb_intra4x4_pred_mode(param_2,(int)cVar30);
        *(undefined1 *)(param_2 + 0x51df) = uVar10;
        cVar29 = *(char *)(param_2 + 0x51dc);
        if (*(char *)(param_2 + 0x51e3) < *(char *)(param_2 + 0x51dc)) {
          cVar29 = *(char *)(param_2 + 0x51e3);
        }
        if (cVar29 < '\0') {
          cVar29 = '\x02';
        }
        cVar9 = decode_cabac_mb_intra4x4_pred_mode(param_2,(int)cVar29,extraout_RDX_05,cVar29);
        *(char *)(param_2 + 0x51e4) = cVar9;
        cVar29 = *(char *)(param_2 + 0x51dd);
        cVar30 = '\x02';
        if ((-1 < cVar29) && (cVar30 = cVar29, cVar9 < cVar29)) {
          cVar30 = cVar9;
        }
        uVar10 = decode_cabac_mb_intra4x4_pred_mode(param_2,(int)cVar30,cVar29,cVar30);
        *(undefined1 *)(param_2 + 0x51e5) = uVar10;
        cVar29 = *(char *)(param_2 + 0x51e4);
        if (*(char *)(param_2 + 0x51eb) < *(char *)(param_2 + 0x51e4)) {
          cVar29 = *(char *)(param_2 + 0x51eb);
        }
        if (cVar29 < '\0') {
          cVar29 = '\x02';
        }
        cVar9 = decode_cabac_mb_intra4x4_pred_mode(param_2,(int)cVar29,extraout_RDX_06,cVar29);
        *(char *)(param_2 + 0x51ec) = cVar9;
        cVar29 = *(char *)(param_2 + 0x51e5);
        cVar30 = '\x02';
        if ((-1 < cVar29) && (cVar30 = cVar29, cVar9 < cVar29)) {
          cVar30 = cVar9;
        }
        uVar10 = decode_cabac_mb_intra4x4_pred_mode(param_2,(int)cVar30);
        *(undefined1 *)(param_2 + 0x51ed) = uVar10;
        cVar29 = *(char *)(param_2 + 0x51de);
        if (*(char *)(param_2 + 0x51e5) < *(char *)(param_2 + 0x51de)) {
          cVar29 = *(char *)(param_2 + 0x51e5);
        }
        if (cVar29 < '\0') {
          cVar29 = '\x02';
        }
        cVar9 = decode_cabac_mb_intra4x4_pred_mode(param_2,(int)cVar29,extraout_RDX_07,cVar29);
        *(char *)(param_2 + 0x51e6) = cVar9;
        cVar29 = *(char *)(param_2 + 0x51df);
        cVar30 = '\x02';
        if ((-1 < cVar29) && (cVar30 = cVar29, cVar9 < cVar29)) {
          cVar30 = cVar9;
        }
        uVar10 = decode_cabac_mb_intra4x4_pred_mode(param_2,(int)cVar30,cVar29,cVar30);
        *(undefined1 *)(param_2 + 0x51e7) = uVar10;
        cVar29 = *(char *)(param_2 + 0x51e6);
        if (*(char *)(param_2 + 0x51ed) < *(char *)(param_2 + 0x51e6)) {
          cVar29 = *(char *)(param_2 + 0x51ed);
        }
        if (cVar29 < '\0') {
          cVar29 = '\x02';
        }
        cVar9 = decode_cabac_mb_intra4x4_pred_mode(param_2,(int)cVar29,extraout_RDX_08,cVar29);
        *(char *)(param_2 + 0x51ee) = cVar9;
        cVar29 = *(char *)(param_2 + 0x51e7);
        cVar30 = '\x02';
        if ((-1 < cVar29) && (cVar30 = cVar29, cVar9 < cVar29)) {
          cVar30 = cVar9;
        }
        uVar10 = decode_cabac_mb_intra4x4_pred_mode(param_2,(int)cVar30);
        *(undefined1 *)(param_2 + 0x51ef) = uVar10;
      }
      else {
        uStack_104 = uVar43 | 0x1000000;
        cVar29 = *(char *)(param_2 + 0x51cc);
        if (*(char *)(param_2 + 0x51d3) < *(char *)(param_2 + 0x51cc)) {
          cVar29 = *(char *)(param_2 + 0x51d3);
        }
        if (cVar29 < '\0') {
          cVar29 = '\x02';
        }
        uVar43 = decode_cabac_mb_intra4x4_pred_mode(param_2,(int)cVar29,extraout_RDX_00,cVar29);
        uVar15 = uVar43 << 8 | uVar43;
        uVar21 = (undefined2)uVar15;
        *(undefined2 *)(param_2 + 0x51d4) = uVar21;
        *(undefined2 *)(param_2 + 0x51dc) = uVar21;
        bVar20 = *(byte *)(param_2 + 0x51ce);
        uVar25 = CONCAT71((uint7)(uint3)(uVar15 >> 8),2);
        if ((-1 < (char)bVar20) && (uVar25 = (ulong)bVar20, (char)uVar43 < (char)bVar20)) {
          uVar25 = (ulong)(uVar43 & 0xff);
        }
        uVar11 = decode_cabac_mb_intra4x4_pred_mode(param_2,(int)(char)uVar25,(ulong)bVar20,uVar25);
        uVar11 = uVar11 << 8 | uVar11;
        *(ushort *)(param_2 + 0x51d6) = uVar11;
        *(ushort *)(param_2 + 0x51de) = uVar11;
        cVar29 = *(char *)(param_2 + 0x51dc);
        if (*(char *)(param_2 + 0x51e3) < *(char *)(param_2 + 0x51dc)) {
          cVar29 = *(char *)(param_2 + 0x51e3);
        }
        if (cVar29 < '\0') {
          cVar29 = '\x02';
        }
        uVar11 = decode_cabac_mb_intra4x4_pred_mode(param_2,(int)cVar29,extraout_RDX_01,cVar29);
        uVar22 = uVar11 << 8 | uVar11;
        *(ushort *)(param_2 + 0x51e4) = uVar22;
        *(ushort *)(param_2 + 0x51ec) = uVar22;
        cVar29 = *(char *)(param_2 + 0x51de);
        cVar30 = '\x02';
        if ((-1 < cVar29) && (cVar30 = cVar29, (char)uVar11 < cVar29)) {
          cVar30 = (char)uVar11;
        }
        uVar11 = decode_cabac_mb_intra4x4_pred_mode(param_2,(int)cVar30);
        uVar11 = uVar11 << 8 | uVar11;
        *(ushort *)(param_2 + 0x51e6) = uVar11;
        *(ushort *)(param_2 + 0x51ee) = uVar11;
      }
      lVar16 = *(long *)(param_2 + 0x51f0);
      uVar25 = (ulong)*(uint *)(*(long *)(param_1 + 0x7940) + (long)*(int *)(param_2 + 0x5268) * 4);
      *(undefined4 *)(lVar16 + uVar25) = *(undefined4 *)(param_2 + 0x51ec);
      *(undefined1 *)(lVar16 + 4 + uVar25) = *(undefined1 *)(param_2 + 0x51e7);
      *(undefined1 *)(lVar16 + 5 + uVar25) = *(undefined1 *)(param_2 + 0x51df);
      *(undefined1 *)(lVar16 + 6 + uVar25) = *(undefined1 *)(param_2 + 0x51d7);
      iVar37 = ff_h264_check_intra4x4_pred_mode
                         (param_2 + 0x51c8,*(undefined8 *)(param_1 + 8),
                          *(undefined4 *)(param_2 + 0x5230));
    }
    if (iVar37 < 0) {
      return 0xffffffff;
    }
    if ((int)uStack_b0 - 1U < 2) {
      if (*(int *)(param_2 + 0x5218) == 0) {
        uVar25 = 0;
        iVar37 = *(int *)(param_2 + 0x5210);
      }
      else {
        uVar25 = (ulong)(*(char *)(*(long *)(param_1 + 0x7978) + (long)*(int *)(param_2 + 0x5204))
                        != '\0');
        iVar37 = *(int *)(param_2 + 0x5210);
      }
      if (iVar37 != 0) {
        uVar25 = (uVar25 + 1) -
                 (ulong)(*(char *)(*(long *)(param_1 + 0x7978) + (long)*(int *)(param_2 + 0x51fc))
                        == '\0');
      }
      lVar16 = param_2 + 0x83b0;
      iVar37 = get_cabac_noinline(lVar16,param_2 + 0x8410 + uVar25);
      if (iVar37 == 0) {
        iVar37 = 0;
      }
      else {
        iVar37 = get_cabac_noinline(lVar16,param_2 + 0x8413);
        if (iVar37 == 0) {
          iVar37 = 1;
        }
        else {
          iVar37 = get_cabac_noinline(lVar16,param_2 + 0x8413);
          iVar37 = 3 - (uint)(iVar37 == 0);
        }
      }
      *(char *)(*(long *)(param_1 + 0x7978) + lStack_70) = (char)iVar37;
      iVar37 = ff_h264_check_intra_pred_mode
                         (*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_2 + 0x5230),
                          *(undefined4 *)(param_2 + 0x5238),iVar37,1);
      if (iVar37 < 0) {
        return 0xffffffff;
      }
      *(int *)(param_2 + 0x51c0) = iVar37;
    }
    else {
      *(undefined4 *)(param_2 + 0x51c0) = 6;
    }
  }
  if ((uStack_104 & 0x78) != 0) {
    *(undefined1 *)(*(long *)(param_1 + 0x7978) + lStack_70) = 0;
    iVar37 = *(int *)(param_1 + 0x7948);
    lVar33 = (long)iVar37;
    lVar16 = (long)(*(int *)(param_2 + 0x5264) * iVar37 * 4) + (long)*(int *)(param_2 + 0x5260) * 4;
    lVar27 = (long)*(int *)(param_2 + 0x5268);
    if ((uStack_104 & 0x3000) == 0) {
      *(undefined4 *)(*(long *)(param_1 + 0x6fd0) + lVar27 * 4) = 0xffffffff;
    }
    else {
      uVar28 = *(undefined8 *)(param_2 + 0x70b8);
      lVar19 = *(long *)(param_1 + 0x6fa8) + lVar16 * 4;
      puVar4 = (undefined8 *)(*(long *)(param_1 + 0x6fa8) + lVar16 * 4);
      *puVar4 = *(undefined8 *)(param_2 + 0x70b0);
      puVar4[1] = uVar28;
      uVar28 = *(undefined8 *)(param_2 + 0x70d8);
      puVar4 = (undefined8 *)(lVar19 + lVar33 * 4);
      *puVar4 = *(undefined8 *)(param_2 + 0x70d0);
      puVar4[1] = uVar28;
      uVar28 = *(undefined8 *)(param_2 + 0x70f8);
      puVar4 = (undefined8 *)(lVar19 + lVar33 * 8);
      *puVar4 = *(undefined8 *)(param_2 + 0x70f0);
      puVar4[1] = uVar28;
      uVar28 = *(undefined8 *)(param_2 + 0x7118);
      puVar4 = (undefined8 *)(lVar19 + (long)(iVar37 * 3) * 4);
      *puVar4 = *(undefined8 *)(param_2 + 0x7110);
      puVar4[1] = uVar28;
      lVar19 = *(long *)(param_2 + 0x83a0);
      uVar25 = (ulong)*(uint *)(*(long *)(param_1 + 0x7940) + (long)*(int *)(param_2 + 0x5268) * 4);
      if ((uStack_104 & 0x20000) == 0) {
        *(undefined8 *)(lVar19 + uVar25 * 2) = *(undefined8 *)(param_2 + 0x7258);
        *(undefined2 *)(lVar19 + 0xc + uVar25 * 2) = *(undefined2 *)(param_2 + 0x722e);
        *(undefined2 *)(lVar19 + 10 + uVar25 * 2) = *(undefined2 *)(param_2 + 0x723e);
        *(undefined2 *)(lVar19 + 8 + uVar25 * 2) = *(undefined2 *)(param_2 + 0x724e);
      }
      else {
        *(undefined1 (*) [16])(lVar19 + uVar25 * 2) = (undefined1  [16])0x0;
      }
      lVar19 = *(long *)(param_1 + 0x6fd0);
      *(undefined1 *)(lVar19 + lVar27 * 4) = *(undefined1 *)(param_2 + 0x71cc);
      *(undefined1 *)(lVar19 + 1 + lVar27 * 4) = *(undefined1 *)(param_2 + 0x71ce);
      *(undefined1 *)(lVar19 + 2 + lVar27 * 4) = *(undefined1 *)(param_2 + 0x71dc);
      *(undefined1 *)(lVar19 + 3 + lVar27 * 4) = *(undefined1 *)(param_2 + 0x71de);
    }
    if ((uStack_104 & 0xc000) != 0) {
      uVar28 = *(undefined8 *)(param_2 + 0x7158);
      lVar19 = *(long *)(param_1 + 0x6fb0) + (long)(int)lVar16 * 4;
      puVar4 = (undefined8 *)(*(long *)(param_1 + 0x6fb0) + (long)(int)lVar16 * 4);
      *puVar4 = *(undefined8 *)(param_2 + 0x7150);
      puVar4[1] = uVar28;
      uVar28 = *(undefined8 *)(param_2 + 0x7178);
      puVar4 = (undefined8 *)(lVar19 + lVar33 * 4);
      *puVar4 = *(undefined8 *)(param_2 + 0x7170);
      puVar4[1] = uVar28;
      uVar28 = *(undefined8 *)(param_2 + 0x7198);
      puVar4 = (undefined8 *)(lVar19 + (long)(iVar37 * 2) * 4);
      *puVar4 = *(undefined8 *)(param_2 + 0x7190);
      puVar4[1] = uVar28;
      uVar28 = *(undefined8 *)(param_2 + 0x71b8);
      puVar4 = (undefined8 *)(lVar19 + (long)(iVar37 * 3) * 4);
      *puVar4 = *(undefined8 *)(param_2 + 0x71b0);
      puVar4[1] = uVar28;
      lVar16 = *(long *)(param_2 + 0x83a8);
      uVar25 = (ulong)*(uint *)(*(long *)(param_1 + 0x7940) + (long)*(int *)(param_2 + 0x5268) * 4);
      if ((uStack_104 & 0x20000) == 0) {
        *(undefined8 *)(lVar16 + uVar25 * 2) = *(undefined8 *)(param_2 + 0x72a8);
        *(undefined2 *)(lVar16 + 0xc + uVar25 * 2) = *(undefined2 *)(param_2 + 0x727e);
        *(undefined2 *)(lVar16 + 10 + uVar25 * 2) = *(undefined2 *)(param_2 + 0x728e);
        *(undefined2 *)(lVar16 + 8 + uVar25 * 2) = *(undefined2 *)(param_2 + 0x729e);
      }
      else {
        *(undefined1 (*) [16])(lVar16 + uVar25 * 2) = (undefined1  [16])0x0;
      }
      lVar16 = *(long *)(param_1 + 0x6fd8);
      *(undefined1 *)(lVar16 + lVar27 * 4) = *(undefined1 *)(param_2 + 0x71f4);
      *(undefined1 *)(lVar16 + 1 + lVar27 * 4) = *(undefined1 *)(param_2 + 0x71f6);
      *(undefined1 *)(lVar16 + 2 + lVar27 * 4) = *(undefined1 *)(param_2 + 0x7204);
      *(undefined1 *)(lVar16 + 3 + lVar27 * 4) = *(undefined1 *)(param_2 + 0x7206);
    }
    if (((uStack_104 & 0x40) != 0) && (*(int *)(param_2 + 0x70) == 3)) {
      lVar16 = *(long *)(param_1 + 0x7990);
      lVar27 = (long)*(int *)(param_2 + 0x5268);
      *(char *)(lVar16 + 1 + lVar27 * 4) = (char)(*(ushort *)(param_2 + 0x72da) >> 1);
      *(char *)(lVar16 + 2 + lVar27 * 4) = (char)(*(ushort *)(param_2 + 0x72dc) >> 1);
      *(char *)(lVar16 + 3 + lVar27 * 4) = (char)(*(ushort *)(param_2 + 0x72de) >> 1);
    }
  }
  if ((uStack_104 & 2) == 0) {
    uVar43 = *(uint *)(param_2 + 0x52a8);
    iVar37 = *(int *)(param_2 + 0x52ac);
    lVar16 = param_2 + 0x83b0;
    uVar15 = get_cabac_noinline(lVar16,param_2 + 0x83d0 +
                                       (ulong)((((iVar37 << 0x1e) >> 0x1f) - (uVar43 >> 1 & 2)) +
                                              0x4c));
    iVar14 = get_cabac_noinline(lVar16,param_2 + 0x83d0 +
                                       (ulong)(0x4c - (uVar15 + (uVar43 >> 3 & 1) * 2)));
    iVar37 = get_cabac_noinline(lVar16,param_2 + 0x83d0 +
                                       (ulong)(((iVar37 << 0x1c) >> 0x1f) + uVar15 * -2 + 0x4c));
    iVar13 = get_cabac_noinline(lVar16,param_2 + 0x83d0 + (ulong)(0x4c - (iVar37 + iVar14 * 2)));
    uStack_d8 = (ulong)(iVar37 * 4 + iVar13 * 8 + iVar14 * 2 | uVar15);
    if ((int)uStack_b0 - 1U < 2) {
      uVar15 = *(uint *)(param_2 + 0x52ac) >> 4 & 3;
      uVar38 = (ulong)(uVar15 != 0);
      uVar43 = *(uint *)(param_2 + 0x52a8) >> 4 & 3;
      uVar25 = uVar38 + 2;
      if (uVar43 == 0) {
        uVar25 = uVar38;
      }
      iVar37 = get_cabac_noinline(lVar16,param_2 + 0x841d + uVar25);
      if (iVar37 != 0) {
        iVar37 = get_cabac_noinline(lVar16,param_2 + 0x8421 +
                                           (ulong)(uVar15 == 2) + (ulong)(uVar43 == 2) * 2);
        uStack_d8 = (ulong)(uint)(iVar37 * 0x10 + 0x10 + (int)uStack_d8);
      }
    }
  }
  else if ((0xf < (uint)uStack_d8) && (1 < (int)uStack_b0 - 1U)) {
    av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005a6460);
    return 0xbebbb1b7;
  }
  *(int *)(param_2 + 0x52a4) = (int)uStack_d8;
  *(short *)(*(long *)(param_1 + 0x7970) + lStack_70 * 2) = (short)uStack_d8;
  if ((uStack_104 & 7) == 0 && ((uStack_d8 & 0xf) != 0 && (uint)uStack_e8 != 0)) {
    iVar37 = get_cabac_noinline(param_2 + 0x83b0,param_2 + 0x855f + (long)*(int *)(param_2 + 0x5294)
                               );
    uStack_104 = iVar37 << 0x18 | uStack_104;
  }
  if ((*(int *)(*(long *)(param_1 + 0x8520) + 0xc) == 3) && ((uStack_104 & 0x1000000) != 0)) {
    if (*(uint *)(param_1 + 0x75ac) < 0x97) {
      bVar56 = (uStack_104 & 7) == 0;
      cVar29 = !bVar56 << 6;
      if ((*(uint *)(param_2 + 0x5218) & 0x1000000) == 0 && *(uint *)(param_2 + 0x5218) != 0) {
        *(char *)(param_2 + 0x706b) = cVar29;
        *(char *)(param_2 + 0x7063) = cVar29;
        *(char *)(param_2 + 0x7043) = cVar29;
        *(char *)(param_2 + 0x703b) = cVar29;
        *(char *)(param_2 + 0x701b) = cVar29;
        *(char *)(param_2 + 0x7013) = cVar29;
      }
      if ((*(uint *)(param_2 + 0x521c) & 0x1000000) == 0 && *(uint *)(param_2 + 0x521c) != 0) {
        *(char *)(param_2 + 0x707b) = cVar29;
        *(char *)(param_2 + 0x7073) = cVar29;
        *(char *)(param_2 + 0x7053) = cVar29;
        *(char *)(param_2 + 0x704b) = cVar29;
        *(char *)(param_2 + 0x702b) = cVar29;
        *(char *)(param_2 + 0x7023) = cVar29;
      }
      if (*(uint *)(param_2 + 0x5210) != 0 && (*(uint *)(param_2 + 0x5210) & 0x1000000) == 0) {
code_r0x00218373:
        uVar12 = 0x40404040;
        if (bVar56) {
          uVar12 = 0;
        }
        *(undefined4 *)(param_2 + 0x700c) = uVar12;
        *(undefined4 *)(param_2 + 0x7034) = uVar12;
        *(undefined4 *)(param_2 + 0x705c) = uVar12;
      }
    }
    else {
      uVar43 = *(uint *)(param_2 + 0x5218);
      if (uVar43 != 0 && (uVar43 & 0x1000000) == 0) {
        cVar29 = ((byte)uVar43 & 4) << 4;
        *(char *)(param_2 + 0x706b) = cVar29;
        *(char *)(param_2 + 0x7063) = cVar29;
        *(char *)(param_2 + 0x7043) = cVar29;
        *(char *)(param_2 + 0x703b) = cVar29;
        *(char *)(param_2 + 0x701b) = cVar29;
        *(char *)(param_2 + 0x7013) = cVar29;
      }
      uVar43 = *(uint *)(param_2 + 0x521c);
      if ((uVar43 & 0x1000000) == 0 && uVar43 != 0) {
        cVar29 = ((byte)uVar43 & 4) << 4;
        *(char *)(param_2 + 0x707b) = cVar29;
        *(char *)(param_2 + 0x7073) = cVar29;
        *(char *)(param_2 + 0x7053) = cVar29;
        *(char *)(param_2 + 0x704b) = cVar29;
        *(char *)(param_2 + 0x702b) = cVar29;
        *(char *)(param_2 + 0x7023) = cVar29;
      }
      uVar43 = *(uint *)(param_2 + 0x5210);
      if ((uVar43 & 0x1000000) == 0 && uVar43 != 0) {
        bVar56 = (uVar43 & 4) == 0;
        goto code_r0x00218373;
      }
    }
  }
  *(uint *)(*(long *)(param_1 + 0x6fc0) + lStack_70 * 4) = uStack_104;
  if (((uint)uStack_d8 == 0) && ((uStack_104 & 2) == 0)) {
    *(undefined4 *)(param_2 + 0x7014) = 0;
    *(undefined4 *)(param_2 + 0x701c) = 0;
    *(undefined4 *)(param_2 + 0x7024) = 0;
    *(undefined4 *)(param_2 + 0x702c) = 0;
    *(undefined4 *)(param_2 + 0x703c) = 0;
    *(undefined4 *)(param_2 + 0x7044) = 0;
    *(undefined4 *)(param_2 + 0x704c) = 0;
    *(undefined4 *)(param_2 + 0x7054) = 0;
    *(undefined4 *)(param_2 + 0x7064) = 0;
    *(undefined4 *)(param_2 + 0x706c) = 0;
    *(undefined4 *)(param_2 + 0x7074) = 0;
    *(undefined4 *)(param_2 + 0x707c) = 0;
    *(undefined4 *)(param_2 + 0x88) = 0;
    goto code_r0x0021a982;
  }
  iVar37 = get_cabac_noinline(param_2 + 0x83b0,
                              param_2 + (0x840d - (ulong)(*(int *)(param_2 + 0x88) == 0)));
  if (iVar37 == 0) {
    *(undefined4 *)(param_2 + 0x88) = 0;
  }
  else {
    iVar37 = *(int *)(lStack_100 + 0x7d4);
    iVar14 = get_cabac_noinline(param_2 + 0x83b0,param_2 + 0x840e);
    if (iVar14 != 0) {
      iVar14 = iVar37 * 0xc + 6;
      iVar13 = 1;
      if (1 < iVar14) {
        iVar13 = iVar14;
      }
      if (iVar13 != 1) {
        uVar43 = 2;
        do {
          iVar14 = get_cabac_noinline(param_2 + 0x83b0,param_2 + 0x840f);
          if (iVar14 == 0) goto code_r0x00218c83;
          iVar14 = iVar37 * -0xc + -4 + uVar43;
          uVar43 = uVar43 + 1;
        } while (iVar14 != 2);
      }
      uVar15 = *(uint *)(param_2 + 0x5260);
      uVar49 = *(uint *)(param_2 + 0x5264);
      puVar34 = &UNK_0059986c;
      uVar28 = *(undefined8 *)(param_1 + 8);
code_r0x00218529:
      av_log(uVar28,0x10,puVar34,uVar15,uVar49);
      return 0xffffffff;
    }
    uVar43 = 1;
code_r0x00218c83:
    uVar15 = -(uVar43 >> 1);
    if ((uVar43 & 1) != 0) {
      uVar15 = uVar43 + 1 >> 1;
    }
    *(uint *)(param_2 + 0x88) = uVar15;
    uVar15 = uVar15 + *(int *)(param_2 + 0x78);
    uVar43 = uVar15;
    if (iVar37 * 6 + 3U < uVar15) {
      uVar43 = iVar37 * 6 + 4 + uVar15;
      if (-1 < (int)uVar15) {
        uVar43 = (uVar15 + iVar37 * -6) - 4;
      }
    }
    *(uint *)(param_2 + 0x78) = uVar43;
    lVar16 = *(long *)(param_1 + 0x8518);
    *(uint *)(param_2 + 0x7c) = (uint)*(byte *)(lVar16 + 0x22e + (long)(int)uVar43);
    *(uint *)(param_2 + 0x80) = (uint)*(byte *)(lVar16 + 0x286 + (long)(int)uVar43);
  }
  uVar25 = (ulong)*(int *)(param_2 + 0x78);
  lVar33 = 0x7a48;
  lVar27 = 0x7a38;
  lVar16 = 0x79b8;
  lStack_100 = 0x79a8;
  if (uVar25 == 0) {
    lVar33 = 0x7b68;
    lVar27 = 0x7b58;
    lVar16 = 0x7ad8;
    lStack_100 = 0x7ac8;
  }
  if ((char)uStack_104 < '\0') {
    lVar16 = lVar33;
    lStack_100 = lVar27;
  }
  puStack_e0 = (ushort *)(lVar16 + param_1);
  lStack_100 = lStack_100 + param_1;
  if ((uStack_104 & 2) == 0) {
    uStack_b0 = CONCAT44(uStack_b0._4_4_,uStack_104);
    uStack_f0 = uVar25 << 6;
    uVar38 = 0;
    uVar15 = 0;
    iVar37 = 0;
    uStack_e8 = (ulong)((uStack_104 & 5) == 0) * 3;
    uVar43 = uStack_104;
    uStack_f8 = uVar25;
    do {
      if (((uint)uStack_d8 >> (uVar15 & 0x1f) & 1) == 0) {
        bVar20 = scan8[uVar38];
        *(undefined2 *)(param_2 + 0x7008 + (ulong)bVar20) = 0;
        *(undefined2 *)(param_2 + 0x7010 + (ulong)bVar20) = 0;
      }
      else if ((uVar43 & 0x1000000) == 0) {
        lVar16 = *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0 + uStack_e8 * 8) + uStack_f0;
        uVar51 = (ulong)(byte)scan8[uVar38];
        bVar56 = *(char *)(param_2 + 0x7007 + uVar51) != '\0';
        uVar25 = (ulong)(bVar56 + 2);
        if (*(char *)(param_2 + 0x7000 + uVar51) == '\0') {
          uVar25 = (ulong)bVar56;
        }
        pbVar35 = (byte *)(param_2 + 0x842d + uVar25);
        uVar43 = *(uint *)(param_2 + 0x83b0);
        bVar20 = *pbVar35;
        uVar52 = *(uint *)(param_2 + 0x83b4) -
                 (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        uVar53 = uVar52 * 0x20000;
        uVar49 = (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        if (uVar43 < uVar53) {
          uVar49 = uVar52;
        }
        uVar25 = (ulong)bVar20 ^ -(ulong)(uVar53 < uVar43);
        bVar20 = (char)LZCOUNT(uVar49) - 0x17;
        uVar43 = uVar43 - (uVar53 & (uint)-(ulong)(uVar53 < uVar43)) << (bVar20 & 0x1f);
        *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
        if ((short)uVar43 == 0) {
          puVar36 = *(ushort **)(param_2 + 0x83c0);
          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
          cVar29 = '\0';
          for (uVar52 = uVar43; (uVar52 & 1) == 0; uVar52 = uVar52 >> 1 | 0x80000000) {
            cVar29 = cVar29 + '\x01';
          }
          uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                            << (cVar29 - 0x10U & 0x1f));
        }
        *(uint *)(param_2 + 0x83b0) = uVar43;
        *(uint *)(param_2 + 0x83b4) = uVar49 << (bVar20 & 0x1f);
        if ((uVar25 & 1) == 0) {
          *(undefined1 *)(param_2 + 0x7008 + uVar51) = 0;
        }
        else {
          decode_cabac_residual_nondc_internal
                    (param_1,param_2,param_2 + 0x72e0 + (long)(iVar37 << (uVar44 & 0x1f)) * 2,2,
                     uVar38 & 0xffffffff,lStack_100,lVar16,0x10);
        }
        uVar51 = (ulong)(byte)scan8[uVar38 + 1];
        bVar56 = *(char *)(param_2 + 0x7007 + uVar51) != '\0';
        uVar25 = (ulong)(bVar56 + 2);
        if (*(char *)(param_2 + 0x7000 + uVar51) == '\0') {
          uVar25 = (ulong)bVar56;
        }
        pbVar35 = (byte *)(param_2 + 0x842d + uVar25);
        uVar43 = *(uint *)(param_2 + 0x83b0);
        bVar20 = *pbVar35;
        uVar52 = *(uint *)(param_2 + 0x83b4) -
                 (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        uVar53 = uVar52 * 0x20000;
        uVar49 = (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        if (uVar43 < uVar53) {
          uVar49 = uVar52;
        }
        uVar25 = (ulong)bVar20 ^ -(ulong)(uVar53 < uVar43);
        bVar20 = (char)LZCOUNT(uVar49) - 0x17;
        uVar43 = uVar43 - (uVar53 & (uint)-(ulong)(uVar53 < uVar43)) << (bVar20 & 0x1f);
        *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
        if ((short)uVar43 == 0) {
          puVar36 = *(ushort **)(param_2 + 0x83c0);
          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
          cVar29 = '\0';
          for (uVar52 = uVar43; (uVar52 & 1) == 0; uVar52 = uVar52 >> 1 | 0x80000000) {
            cVar29 = cVar29 + '\x01';
          }
          uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                            << (cVar29 - 0x10U & 0x1f));
        }
        *(uint *)(param_2 + 0x83b0) = uVar43;
        *(uint *)(param_2 + 0x83b4) = uVar49 << (bVar20 & 0x1f);
        iVar14 = (int)uVar38;
        if ((uVar25 & 1) == 0) {
          *(undefined1 *)(param_2 + 0x7008 + uVar51) = 0;
        }
        else {
          decode_cabac_residual_nondc_internal
                    (param_1,param_2,param_2 + 0x72e0 + (long)(iVar37 + 0x10 << (uVar44 & 0x1f)) * 2
                     ,2,iVar14 + 1,lStack_100,lVar16,0x10);
        }
        uVar51 = (ulong)(byte)scan8[uVar38 + 2];
        bVar56 = *(char *)(param_2 + 0x7007 + uVar51) != '\0';
        uVar25 = (ulong)(bVar56 + 2);
        if (*(char *)(param_2 + 0x7000 + uVar51) == '\0') {
          uVar25 = (ulong)bVar56;
        }
        pbVar35 = (byte *)(param_2 + 0x842d + uVar25);
        uVar43 = *(uint *)(param_2 + 0x83b0);
        bVar20 = *pbVar35;
        uVar52 = *(uint *)(param_2 + 0x83b4) -
                 (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        uVar53 = uVar52 * 0x20000;
        uVar49 = (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        if (uVar43 < uVar53) {
          uVar49 = uVar52;
        }
        uVar25 = (ulong)bVar20 ^ -(ulong)(uVar53 < uVar43);
        bVar20 = (char)LZCOUNT(uVar49) - 0x17;
        uVar43 = uVar43 - (uVar53 & (uint)-(ulong)(uVar53 < uVar43)) << (bVar20 & 0x1f);
        *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
        if ((short)uVar43 == 0) {
          puVar36 = *(ushort **)(param_2 + 0x83c0);
          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
          cVar29 = '\0';
          for (uVar52 = uVar43; (uVar52 & 1) == 0; uVar52 = uVar52 >> 1 | 0x80000000) {
            cVar29 = cVar29 + '\x01';
          }
          uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                            << (cVar29 - 0x10U & 0x1f));
        }
        *(uint *)(param_2 + 0x83b0) = uVar43;
        *(uint *)(param_2 + 0x83b4) = uVar49 << (bVar20 & 0x1f);
        if ((uVar25 & 1) == 0) {
          *(undefined1 *)(param_2 + 0x7008 + uVar51) = 0;
        }
        else {
          decode_cabac_residual_nondc_internal
                    (param_1,param_2,param_2 + 0x72e0 + (long)(iVar37 + 0x20 << (uVar44 & 0x1f)) * 2
                     ,2,iVar14 + 2,lStack_100,lVar16,0x10);
        }
        uVar51 = (ulong)(byte)scan8[uVar38 + 3];
        bVar56 = *(char *)(param_2 + 0x7007 + uVar51) != '\0';
        uVar25 = (ulong)(bVar56 + 2);
        if (*(char *)(param_2 + 0x7000 + uVar51) == '\0') {
          uVar25 = (ulong)bVar56;
        }
        pbVar35 = (byte *)(param_2 + 0x842d + uVar25);
        uVar43 = *(uint *)(param_2 + 0x83b0);
        bVar20 = *pbVar35;
        uVar52 = *(uint *)(param_2 + 0x83b4) -
                 (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        uVar53 = uVar52 * 0x20000;
        uVar49 = (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        if (uVar43 < uVar53) {
          uVar49 = uVar52;
        }
        uVar25 = (ulong)bVar20 ^ -(ulong)(uVar53 < uVar43);
        bVar20 = (char)LZCOUNT(uVar49) - 0x17;
        uVar43 = uVar43 - (uVar53 & (uint)-(ulong)(uVar53 < uVar43)) << (bVar20 & 0x1f);
        *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
        if ((short)uVar43 == 0) {
          puVar36 = *(ushort **)(param_2 + 0x83c0);
          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
          cVar29 = '\0';
          for (uVar52 = uVar43; (uVar52 & 1) == 0; uVar52 = uVar52 >> 1 | 0x80000000) {
            cVar29 = cVar29 + '\x01';
          }
          uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                            << (cVar29 - 0x10U & 0x1f));
        }
        *(uint *)(param_2 + 0x83b0) = uVar43;
        *(uint *)(param_2 + 0x83b4) = uVar49 << (bVar20 & 0x1f);
        if ((uVar25 & 1) == 0) {
          *(undefined1 *)(param_2 + 0x7008 + uVar51) = 0;
          uVar43 = (uint)uStack_b0;
        }
        else {
          decode_cabac_residual_nondc_internal
                    (param_1,param_2,param_2 + 0x72e0 + (long)(iVar37 + 0x30 << (uVar44 & 0x1f)) * 2
                     ,2,iVar14 + 3,lStack_100,lVar16,0x10);
          uVar43 = (uint)uStack_b0;
        }
      }
      else {
        lVar16 = param_2 + 0x72e0 + (long)(iVar37 << (uVar44 & 0x1f)) * 2;
        lVar27 = uStack_f8 * 0x100 +
                 *(long *)(*(long *)(param_1 + 0x8518) + 0x2a720 + uStack_e8 * 8);
        if (*(int *)(*(long *)(param_1 + 0x8520) + 0xc) == 3) {
          uVar25 = (ulong)(byte)scan8[uVar38];
          uVar43 = *(uint *)(param_2 + 0x83b0);
          pbVar35 = (byte *)(((param_2 + (ulong)(*(char *)(param_2 + 0x7000 + uVar25) != '\0') * 2)
                             - (ulong)(*(char *)(param_2 + 0x7007 + uVar25) == '\0')) + 0x87c5);
          bVar20 = *pbVar35;
          uVar52 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar53 = uVar52 * 0x20000;
          uVar49 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar43 < uVar53) {
            uVar49 = uVar52;
          }
          uVar51 = (ulong)bVar20 ^ -(ulong)(uVar53 < uVar43);
          bVar20 = (char)LZCOUNT(uVar49) - 0x17;
          uVar43 = uVar43 - (uVar53 & (uint)-(ulong)(uVar53 < uVar43)) << (bVar20 & 0x1f);
          *pbVar35 = ff_h264_cabac_tables[uVar51 + 0x480];
          if ((short)uVar43 == 0) {
            puVar36 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar29 = '\0';
            for (uVar52 = uVar43; (uVar52 & 1) == 0; uVar52 = uVar52 >> 1 | 0x80000000) {
              cVar29 = cVar29 + '\x01';
            }
            uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                              << (cVar29 - 0x10U & 0x1f));
          }
          *(uint *)(param_2 + 0x83b0) = uVar43;
          *(uint *)(param_2 + 0x83b4) = uVar49 << (bVar20 & 0x1f);
          lStack_a0 = lVar16;
          if ((uVar51 & 1) == 0) {
            *(undefined2 *)(param_2 + 0x7008 + uVar25) = 0;
            *(undefined2 *)(param_2 + 0x7010 + uVar25) = 0;
          }
          else {
            decode_cabac_residual_nondc_internal
                      (param_1,param_2,lVar16,5,uVar38 & 0xffffffff,puStack_e0,lVar27,0x40);
          }
          uVar43 = (uint)uStack_b0;
        }
        else {
          decode_cabac_residual_nondc_internal
                    (param_1,param_2,lVar16,5,uVar38 & 0xffffffff,puStack_e0,lVar27,0x40);
        }
      }
      iVar37 = iVar37 + 0x40;
      uVar15 = uVar15 + 1;
      uVar38 = uVar38 + 4;
    } while (uVar38 != 0x10);
  }
  else {
    *(undefined8 *)(param_2 + 0x7f00) = 0;
    *(undefined8 *)(param_2 + 0x7f08) = 0;
    *(undefined8 *)(param_2 + 0x7f10) = 0;
    *(undefined8 *)(param_2 + 0x7f18) = 0;
    *(undefined8 *)(param_2 + 0x7ee0) = 0;
    *(undefined8 *)(param_2 + 0x7ee8) = 0;
    *(undefined8 *)(param_2 + 0x7ef0) = 0;
    *(undefined8 *)(param_2 + 0x7ef8) = 0;
    pbVar35 = (byte *)(param_2 + 0x8425 +
                      (ulong)((*(uint *)(param_2 + 0x52ac) >> 8 & 1) +
                             (*(uint *)(param_2 + 0x52a8) >> 8 & 1) * 2));
    uVar43 = *(uint *)(param_2 + 0x83b0);
    bVar20 = *pbVar35;
    uVar49 = *(uint *)(param_2 + 0x83b4) -
             (uint)(byte)ff_h264_cabac_tables
                         [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
    uVar52 = uVar49 * 0x20000;
    uVar15 = (uint)(byte)ff_h264_cabac_tables
                         [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
    if (uVar43 < uVar52) {
      uVar15 = uVar49;
    }
    uVar38 = (ulong)bVar20 ^ -(ulong)(uVar52 < uVar43);
    bVar20 = (char)LZCOUNT(uVar15) - 0x17;
    uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
    *pbVar35 = ff_h264_cabac_tables[uVar38 + 0x480];
    if ((short)uVar43 == 0) {
      puVar36 = *(ushort **)(param_2 + 0x83c0);
      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
      cVar29 = '\0';
      for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
        cVar29 = cVar29 + '\x01';
      }
      uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff <<
                        (cVar29 - 0x10U & 0x1f));
    }
    *(uint *)(param_2 + 0x83b0) = uVar43;
    *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
    if ((uVar38 & 1) == 0) {
      *(undefined1 *)(param_2 + 0x7008) = 0;
    }
    else {
      decode_cabac_residual_dc_internal(param_1,param_2,param_2 + 0x7ee0,0,0x30,lStack_100,0x10);
    }
    if ((uStack_d8 & 0xf) == 0) {
      *(undefined4 *)(param_2 + 0x7014) = 0;
      *(undefined4 *)(param_2 + 0x701c) = 0;
      *(undefined4 *)(param_2 + 0x7024) = 0;
      *(undefined4 *)(param_2 + 0x702c) = 0;
    }
    else {
      uVar38 = 0;
      iVar37 = 0;
      lVar16 = *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0);
      uStack_e8 = lStack_100 + 1;
      do {
        while( true ) {
          uVar50 = (ulong)(byte)scan8[uVar38];
          bVar56 = *(char *)(param_2 + 0x7007 + uVar50) != '\0';
          uVar51 = (ulong)(bVar56 + 2);
          if (*(char *)(param_2 + 0x7000 + uVar50) == '\0') {
            uVar51 = (ulong)bVar56;
          }
          pbVar35 = (byte *)(param_2 + 0x8429 + uVar51);
          uVar43 = *(uint *)(param_2 + 0x83b0);
          bVar20 = *pbVar35;
          uVar49 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar52 = uVar49 * 0x20000;
          uVar15 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar43 < uVar52) {
            uVar15 = uVar49;
          }
          uVar51 = (ulong)bVar20 ^ -(ulong)(uVar52 < uVar43);
          bVar20 = (char)LZCOUNT(uVar15) - 0x17;
          uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
          *pbVar35 = ff_h264_cabac_tables[uVar51 + 0x480];
          if ((short)uVar43 == 0) {
            puVar36 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar29 = '\0';
            for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
              cVar29 = cVar29 + '\x01';
            }
            uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                              << (cVar29 - 0x10U & 0x1f));
          }
          *(uint *)(param_2 + 0x83b0) = uVar43;
          *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
          if ((uVar51 & 1) == 0) break;
          decode_cabac_residual_nondc_internal
                    (param_1,param_2,param_2 + 0x72e0 + (long)(iVar37 << (uVar44 & 0x1f)) * 2,1,
                     uVar38 & 0xffffffff,uStack_e8,uVar25 * 0x40 + lVar16,0xf);
          uVar38 = uVar38 + 1;
          iVar37 = iVar37 + 0x10;
          if (uVar38 == 0x10) goto code_r0x0021973f;
        }
        *(undefined1 *)(param_2 + 0x7008 + uVar50) = 0;
        uVar38 = uVar38 + 1;
        iVar37 = iVar37 + 0x10;
      } while (uVar38 != 0x10);
    }
  }
code_r0x0021973f:
  iVar37 = *(int *)(*(long *)(param_1 + 0x8520) + 0xc);
  if (iVar37 == 2) {
    if ((uStack_d8 & 0x30) != 0) {
      pbVar35 = (byte *)(param_2 + 0x8431 +
                        (ulong)((*(uint *)(param_2 + 0x52ac) >> 6 & 1) +
                               (*(uint *)(param_2 + 0x52a8) >> 6 & 1) * 2));
      uVar43 = *(uint *)(param_2 + 0x83b0);
      bVar20 = *pbVar35;
      uVar49 = *(uint *)(param_2 + 0x83b4) -
               (uint)(byte)ff_h264_cabac_tables
                           [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200
                           ];
      uVar52 = uVar49 * 0x20000;
      uVar15 = (uint)(byte)ff_h264_cabac_tables
                           [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200
                           ];
      if (uVar43 < uVar52) {
        uVar15 = uVar49;
      }
      uVar25 = (ulong)bVar20 ^ -(ulong)(uVar52 < uVar43);
      bVar20 = (char)LZCOUNT(uVar15) - 0x17;
      uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
      *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
      if ((short)uVar43 == 0) {
        puVar36 = *(ushort **)(param_2 + 0x83c0);
        *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
        cVar29 = '\0';
        for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
          cVar29 = cVar29 + '\x01';
        }
        uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff <<
                          (cVar29 - 0x10U & 0x1f));
      }
      *(uint *)(param_2 + 0x83b0) = uVar43;
      *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
      if ((uVar25 & 1) == 0) {
        *(undefined1 *)(param_2 + 0x7030) = 0;
      }
      else {
        decode_cabac_residual_dc_internal_422
                  (param_1,param_2,param_2 + 0x72e0 + (long)(0x100 << (uVar44 & 0x1f)) * 2,0x31);
      }
      pbVar35 = (byte *)(param_2 + 0x8431 +
                        (ulong)((*(uint *)(param_2 + 0x52ac) >> 7 & 1) +
                               (*(uint *)(param_2 + 0x52a8) >> 7 & 1) * 2));
      uVar43 = *(uint *)(param_2 + 0x83b0);
      bVar20 = *pbVar35;
      uVar49 = *(uint *)(param_2 + 0x83b4) -
               (uint)(byte)ff_h264_cabac_tables
                           [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200
                           ];
      uVar52 = uVar49 * 0x20000;
      uVar15 = (uint)(byte)ff_h264_cabac_tables
                           [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200
                           ];
      if (uVar43 < uVar52) {
        uVar15 = uVar49;
      }
      uVar25 = (ulong)bVar20 ^ -(ulong)(uVar52 < uVar43);
      bVar20 = (char)LZCOUNT(uVar15) - 0x17;
      uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
      *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
      if ((short)uVar43 == 0) {
        puVar36 = *(ushort **)(param_2 + 0x83c0);
        *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
        cVar29 = '\0';
        for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
          cVar29 = cVar29 + '\x01';
        }
        uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff <<
                          (cVar29 - 0x10U & 0x1f));
      }
      *(uint *)(param_2 + 0x83b0) = uVar43;
      *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
      if ((uVar25 & 1) == 0) {
        *(undefined1 *)(param_2 + 0x7058) = 0;
      }
      else {
        decode_cabac_residual_dc_internal_422
                  (param_1,param_2,param_2 + 0x72e0 + (long)(0x200 << (uVar44 & 0x1f)) * 2,0x32);
      }
    }
    if ((uStack_d8 & 0x20) != 0) {
      lStack_100 = lStack_100 + 1;
      lVar16 = (long)(0x10 << (uVar44 & 0x1f));
      uStack_e8 = lVar16 * 8;
      puStack_e0 = (ushort *)(lVar16 * 2);
      uStack_b0 = lVar16 << 2;
      uStack_f8 = lVar16 * 6;
      lVar16 = 0;
      uVar28 = CONCAT71((int7)(uStack_f8 >> 8),1);
      do {
        uStack_f0 = CONCAT44(uStack_f0._4_4_,(int)uVar28);
        uStack_d8 = lVar16 * 0x10 + 0x10;
        lVar27 = param_2 + 0x72e0 + (long)(((int)uStack_d8 << 4) << (uVar44 & 0x1f)) * 2;
        uVar25 = 0;
        lVar16 = (long)*(int *)(param_2 + 0x7c + lVar16 * 4) * 0x40 +
                 *(long *)((ulong)((uint)((uStack_104 & 7) == 0) * 0x18) +
                           *(long *)(param_1 + 0x8518) + 0x2a6f8 + lVar16 * 8);
        bVar56 = true;
        do {
          bVar55 = bVar56;
          uVar50 = uVar25 | uStack_d8;
          uVar51 = (ulong)(byte)scan8[uVar50];
          bVar56 = *(char *)(param_2 + 0x7007 + uVar51) != '\0';
          uVar38 = (ulong)(bVar56 + 2);
          if (*(char *)(param_2 + 0x7000 + uVar51) == '\0') {
            uVar38 = (ulong)bVar56;
          }
          pbVar35 = (byte *)(param_2 + 0x8435 + uVar38);
          uVar43 = *(uint *)(param_2 + 0x83b0);
          bVar20 = *pbVar35;
          uVar49 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar52 = uVar49 * 0x20000;
          uVar15 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar43 < uVar52) {
            uVar15 = uVar49;
          }
          uVar38 = (ulong)bVar20 ^ -(ulong)(uVar52 < uVar43);
          bVar20 = (char)LZCOUNT(uVar15) - 0x17;
          uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
          *pbVar35 = ff_h264_cabac_tables[uVar38 + 0x480];
          if ((short)uVar43 == 0) {
            puVar36 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar29 = '\0';
            for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
              cVar29 = cVar29 + '\x01';
            }
            uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                              << (cVar29 - 0x10U & 0x1f));
          }
          *(uint *)(param_2 + 0x83b0) = uVar43;
          *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
          if ((uVar38 & 1) == 0) {
            *(undefined1 *)(param_2 + 0x7008 + uVar51) = 0;
          }
          else {
            decode_cabac_residual_nondc_internal
                      (param_1,param_2,lVar27,4,uVar25 | uStack_d8 & 0xffffffff,lStack_100,lVar16,
                       0xf);
          }
          uVar38 = (ulong)(byte)scan8[uVar50 + 1];
          bVar56 = *(char *)(param_2 + 0x7007 + uVar38) != '\0';
          uVar25 = (ulong)(bVar56 + 2);
          if (*(char *)(param_2 + 0x7000 + uVar38) == '\0') {
            uVar25 = (ulong)bVar56;
          }
          pbVar35 = (byte *)(param_2 + 0x8435 + uVar25);
          uVar43 = *(uint *)(param_2 + 0x83b0);
          bVar20 = *pbVar35;
          uVar49 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar52 = uVar49 * 0x20000;
          uVar15 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar43 < uVar52) {
            uVar15 = uVar49;
          }
          uVar25 = (ulong)bVar20 ^ -(ulong)(uVar52 < uVar43);
          bVar20 = (char)LZCOUNT(uVar15) - 0x17;
          uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
          *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
          if ((short)uVar43 == 0) {
            puVar36 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar29 = '\0';
            for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
              cVar29 = cVar29 + '\x01';
            }
            uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                              << (cVar29 - 0x10U & 0x1f));
          }
          *(uint *)(param_2 + 0x83b0) = uVar43;
          *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
          if ((uVar25 & 1) == 0) {
            *(undefined1 *)(param_2 + 0x7008 + uVar38) = 0;
          }
          else {
            decode_cabac_residual_nondc_internal
                      (param_1,param_2,lVar27 + (long)puStack_e0,4,uVar50 | 1,lStack_100,lVar16,0xf)
            ;
          }
          uVar38 = (ulong)(byte)scan8[uVar50 + 2];
          bVar56 = *(char *)(param_2 + 0x7007 + uVar38) != '\0';
          uVar25 = (ulong)(bVar56 + 2);
          if (*(char *)(param_2 + 0x7000 + uVar38) == '\0') {
            uVar25 = (ulong)bVar56;
          }
          pbVar35 = (byte *)(param_2 + 0x8435 + uVar25);
          uVar43 = *(uint *)(param_2 + 0x83b0);
          bVar20 = *pbVar35;
          uVar49 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar52 = uVar49 * 0x20000;
          uVar15 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar43 < uVar52) {
            uVar15 = uVar49;
          }
          uVar25 = (ulong)bVar20 ^ -(ulong)(uVar52 < uVar43);
          bVar20 = (char)LZCOUNT(uVar15) - 0x17;
          uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
          *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
          if ((short)uVar43 == 0) {
            puVar36 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar29 = '\0';
            for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
              cVar29 = cVar29 + '\x01';
            }
            uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                              << (cVar29 - 0x10U & 0x1f));
          }
          *(uint *)(param_2 + 0x83b0) = uVar43;
          *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
          if ((uVar25 & 1) == 0) {
            *(undefined1 *)(param_2 + 0x7008 + uVar38) = 0;
          }
          else {
            decode_cabac_residual_nondc_internal
                      (param_1,param_2,lVar27 + uStack_b0,4,uVar50 | 2,lStack_100,lVar16,0xf);
          }
          uVar38 = (ulong)(byte)scan8[uVar50 + 3];
          bVar56 = *(char *)(param_2 + 0x7007 + uVar38) != '\0';
          uVar25 = (ulong)(bVar56 + 2);
          if (*(char *)(param_2 + 0x7000 + uVar38) == '\0') {
            uVar25 = (ulong)bVar56;
          }
          pbVar35 = (byte *)(param_2 + 0x8435 + uVar25);
          uVar43 = *(uint *)(param_2 + 0x83b0);
          bVar20 = *pbVar35;
          uVar49 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar52 = uVar49 * 0x20000;
          uVar15 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar43 < uVar52) {
            uVar15 = uVar49;
          }
          uVar25 = (ulong)bVar20 ^ -(ulong)(uVar52 < uVar43);
          bVar20 = (char)LZCOUNT(uVar15) - 0x17;
          uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
          *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
          if ((short)uVar43 == 0) {
            puVar36 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar29 = '\0';
            for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
              cVar29 = cVar29 + '\x01';
            }
            uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                              << (cVar29 - 0x10U & 0x1f));
          }
          *(uint *)(param_2 + 0x83b0) = uVar43;
          *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
          if ((uVar25 & 1) == 0) {
            *(undefined1 *)(param_2 + 0x7008 + uVar38) = 0;
          }
          else {
            decode_cabac_residual_nondc_internal
                      (param_1,param_2,lVar27 + uStack_f8,4,(uint)uVar50 | 3,lStack_100,lVar16,0xf);
          }
          lVar27 = lVar27 + uStack_e8;
          uVar25 = 8;
          bVar56 = false;
        } while (bVar55);
        lVar16 = 1;
        uVar28 = 0;
      } while ((uStack_f0 & 1) != 0);
      goto code_r0x0021a982;
    }
code_r0x0021a92a:
    *(undefined4 *)(param_2 + 0x703c) = 0;
    *(undefined4 *)(param_2 + 0x7044) = 0;
    *(undefined4 *)(param_2 + 0x704c) = 0;
    *(undefined4 *)(param_2 + 0x7054) = 0;
  }
  else {
    if (iVar37 != 3) {
      if ((uStack_d8 & 0x30) != 0) {
        pbVar35 = (byte *)(param_2 + 0x8431 +
                          (ulong)((*(uint *)(param_2 + 0x52ac) >> 6 & 1) +
                                 (*(uint *)(param_2 + 0x52a8) >> 6 & 1) * 2));
        uVar43 = *(uint *)(param_2 + 0x83b0);
        bVar20 = *pbVar35;
        uVar49 = *(uint *)(param_2 + 0x83b4) -
                 (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        uVar52 = uVar49 * 0x20000;
        uVar15 = (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        if (uVar43 < uVar52) {
          uVar15 = uVar49;
        }
        uVar25 = (ulong)bVar20 ^ -(ulong)(uVar52 < uVar43);
        bVar20 = (char)LZCOUNT(uVar15) - 0x17;
        uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
        *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
        if ((short)uVar43 == 0) {
          puVar36 = *(ushort **)(param_2 + 0x83c0);
          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
          cVar29 = '\0';
          for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
            cVar29 = cVar29 + '\x01';
          }
          uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                            << (cVar29 - 0x10U & 0x1f));
        }
        *(uint *)(param_2 + 0x83b0) = uVar43;
        *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
        if ((uVar25 & 1) == 0) {
          *(undefined1 *)(param_2 + 0x7030) = 0;
        }
        else {
          decode_cabac_residual_dc_internal
                    (param_1,param_2,param_2 + 0x72e0 + (long)(0x100 << (uVar44 & 0x1f)) * 2,3,0x31,
                     &ff_h264_chroma_dc_scan,4);
        }
        pbVar35 = (byte *)(param_2 + 0x8431 +
                          (ulong)((*(uint *)(param_2 + 0x52ac) >> 7 & 1) +
                                 (*(uint *)(param_2 + 0x52a8) >> 7 & 1) * 2));
        uVar43 = *(uint *)(param_2 + 0x83b0);
        bVar20 = *pbVar35;
        uVar49 = *(uint *)(param_2 + 0x83b4) -
                 (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        uVar52 = uVar49 * 0x20000;
        uVar15 = (uint)(byte)ff_h264_cabac_tables
                             [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                              0x200];
        if (uVar43 < uVar52) {
          uVar15 = uVar49;
        }
        uVar25 = (ulong)bVar20 ^ -(ulong)(uVar52 < uVar43);
        bVar20 = (char)LZCOUNT(uVar15) - 0x17;
        uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
        *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
        if ((short)uVar43 == 0) {
          puVar36 = *(ushort **)(param_2 + 0x83c0);
          *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
          cVar29 = '\0';
          for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
            cVar29 = cVar29 + '\x01';
          }
          uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                            << (cVar29 - 0x10U & 0x1f));
        }
        *(uint *)(param_2 + 0x83b0) = uVar43;
        *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
        if ((uVar25 & 1) == 0) {
          *(undefined1 *)(param_2 + 0x7058) = 0;
        }
        else {
          decode_cabac_residual_dc_internal
                    (param_1,param_2,param_2 + 0x72e0 + (long)(0x200 << (uVar44 & 0x1f)) * 2,3,0x32,
                     &ff_h264_chroma_dc_scan,4);
        }
      }
      if ((uStack_d8 & 0x20) != 0) {
        lStack_100 = lStack_100 + 1;
        lVar16 = 0;
        bVar56 = true;
        do {
          bVar55 = bVar56;
          lVar27 = (long)*(int *)(param_2 + 0x7c + lVar16 * 4) * 0x40 +
                   *(long *)((ulong)((uint)((uStack_104 & 7) == 0) * 0x18) +
                             *(long *)(param_1 + 0x8518) + 0x2a6f8 + lVar16 * 8);
          lVar16 = lVar16 * 0x10;
          uVar38 = (ulong)(byte)scan8[lVar16 + 0x10];
          bVar56 = *(char *)(param_2 + 0x7007 + uVar38) != '\0';
          uVar25 = (ulong)(bVar56 + 2);
          if (*(char *)(param_2 + 0x7000 + uVar38) == '\0') {
            uVar25 = (ulong)bVar56;
          }
          pbVar35 = (byte *)(param_2 + 0x8435 + uVar25);
          uVar43 = *(uint *)(param_2 + 0x83b0);
          bVar20 = *pbVar35;
          uVar49 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar52 = uVar49 * 0x20000;
          uVar15 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar43 < uVar52) {
            uVar15 = uVar49;
          }
          uVar25 = (ulong)bVar20 ^ -(ulong)(uVar52 < uVar43);
          bVar20 = (char)LZCOUNT(uVar15) - 0x17;
          uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
          *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
          if ((short)uVar43 == 0) {
            puVar36 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar29 = '\0';
            for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
              cVar29 = cVar29 + '\x01';
            }
            uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                              << (cVar29 - 0x10U & 0x1f));
          }
          *(uint *)(param_2 + 0x83b0) = uVar43;
          *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
          if ((uVar25 & 1) == 0) {
            *(undefined1 *)(param_2 + 0x7008 + uVar38) = 0;
          }
          else {
            decode_cabac_residual_nondc_internal
                      (param_1,param_2,
                       param_2 + 0x72e0 + (long)(((int)(lVar16 + 0x10) << 4) << (uVar44 & 0x1f)) * 2
                       ,4,lVar16 + 0x10,lStack_100,lVar27,0xf);
          }
          uVar38 = (ulong)(byte)scan8[lVar16 + 0x11];
          bVar56 = *(char *)(param_2 + 0x7007 + uVar38) != '\0';
          uVar25 = (ulong)(bVar56 + 2);
          if (*(char *)(param_2 + 0x7000 + uVar38) == '\0') {
            uVar25 = (ulong)bVar56;
          }
          uVar43 = *(uint *)(param_2 + 0x83b0);
          pbVar35 = (byte *)(param_2 + 0x8435 + uVar25);
          bVar20 = *pbVar35;
          uVar49 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar52 = uVar49 * 0x20000;
          uVar15 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar43 < uVar52) {
            uVar15 = uVar49;
          }
          uVar25 = (ulong)bVar20 ^ -(ulong)(uVar52 < uVar43);
          bVar20 = (char)LZCOUNT(uVar15) - 0x17;
          uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
          *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
          if ((short)uVar43 == 0) {
            puVar36 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar29 = '\0';
            for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
              cVar29 = cVar29 + '\x01';
            }
            uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                              << (cVar29 - 0x10U & 0x1f));
          }
          *(uint *)(param_2 + 0x83b0) = uVar43;
          *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
          if ((uVar25 & 1) == 0) {
            *(undefined1 *)(param_2 + 0x7008 + uVar38) = 0;
          }
          else {
            decode_cabac_residual_nondc_internal
                      (param_1,param_2,
                       param_2 + 0x72e0 + (long)(((int)(lVar16 + 0x11) << 4) << (uVar44 & 0x1f)) * 2
                       ,4,lVar16 + 0x11,lStack_100,lVar27,0xf);
          }
          uVar38 = (ulong)(byte)scan8[lVar16 + 0x12];
          bVar56 = *(char *)(param_2 + 0x7007 + uVar38) != '\0';
          uVar25 = (ulong)(bVar56 + 2);
          if (*(char *)(param_2 + 0x7000 + uVar38) == '\0') {
            uVar25 = (ulong)bVar56;
          }
          uVar43 = *(uint *)(param_2 + 0x83b0);
          pbVar35 = (byte *)(param_2 + 0x8435 + uVar25);
          bVar20 = *pbVar35;
          uVar49 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar52 = uVar49 * 0x20000;
          uVar15 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar43 < uVar52) {
            uVar15 = uVar49;
          }
          uVar25 = (ulong)bVar20 ^ -(ulong)(uVar52 < uVar43);
          bVar20 = (char)LZCOUNT(uVar15) - 0x17;
          uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
          *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
          if ((short)uVar43 == 0) {
            puVar36 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar29 = '\0';
            for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
              cVar29 = cVar29 + '\x01';
            }
            uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                              << (cVar29 - 0x10U & 0x1f));
          }
          *(uint *)(param_2 + 0x83b0) = uVar43;
          *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
          if ((uVar25 & 1) == 0) {
            *(undefined1 *)(param_2 + 0x7008 + uVar38) = 0;
          }
          else {
            decode_cabac_residual_nondc_internal
                      (param_1,param_2,
                       param_2 + 0x72e0 + (long)(((int)(lVar16 + 0x12) << 4) << (uVar44 & 0x1f)) * 2
                       ,4,lVar16 + 0x12,lStack_100,lVar27,0xf);
          }
          uVar38 = (ulong)(byte)scan8[lVar16 + 0x13];
          bVar56 = *(char *)(param_2 + 0x7007 + uVar38) != '\0';
          uVar25 = (ulong)(bVar56 + 2);
          if (*(char *)(param_2 + 0x7000 + uVar38) == '\0') {
            uVar25 = (ulong)bVar56;
          }
          uVar43 = *(uint *)(param_2 + 0x83b0);
          pbVar35 = (byte *)(param_2 + 0x8435 + uVar25);
          bVar20 = *pbVar35;
          uVar49 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar52 = uVar49 * 0x20000;
          uVar15 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar43 < uVar52) {
            uVar15 = uVar49;
          }
          uVar25 = (ulong)bVar20 ^ -(ulong)(uVar52 < uVar43);
          bVar20 = (char)LZCOUNT(uVar15) - 0x17;
          uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
          *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
          if ((short)uVar43 == 0) {
            puVar36 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar29 = '\0';
            for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
              cVar29 = cVar29 + '\x01';
            }
            uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                              << (cVar29 - 0x10U & 0x1f));
          }
          *(uint *)(param_2 + 0x83b0) = uVar43;
          *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
          if ((uVar25 & 1) == 0) {
            *(undefined1 *)(param_2 + 0x7008 + uVar38) = 0;
          }
          else {
            decode_cabac_residual_nondc_internal
                      (param_1,param_2,
                       param_2 + 0x72e0 + (long)(((int)(lVar16 + 0x13) << 4) << (uVar44 & 0x1f)) * 2
                       ,4,lVar16 + 0x13,lStack_100,lVar27,0xf);
          }
          lVar16 = 1;
          bVar56 = false;
        } while (bVar55);
        goto code_r0x0021a982;
      }
      goto code_r0x0021a92a;
    }
    uVar25 = (ulong)*(int *)(param_2 + 0x7c);
    if ((uStack_104 & 2) == 0) {
      iVar37 = 0x100;
      uStack_e8 = CONCAT44(uStack_e8._4_4_,uStack_104);
      uStack_f8 = uVar25 << 6;
      uVar15 = 0;
      uStack_b0 = (ulong)((uStack_104 & 5) == 0) * 3 + 1;
      lVar16 = 0;
      uVar43 = uStack_104;
      uStack_f0 = uVar25;
      do {
        if (((uint)uStack_d8 >> (uVar15 & 0x1f) & 1) == 0) {
          bVar20 = scan8[lVar16 + 0x10];
          *(undefined2 *)(param_2 + 0x7008 + (ulong)bVar20) = 0;
          *(undefined2 *)(param_2 + 0x7010 + (ulong)bVar20) = 0;
        }
        else {
          iVar14 = (int)lVar16;
          if ((uVar43 & 0x1000000) == 0) {
            lVar27 = *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0 + uStack_b0 * 8) + uStack_f8;
            uVar25 = (ulong)(byte)scan8[lVar16 + 0x10];
            uVar43 = *(uint *)(param_2 + 0x83b0);
            pbVar35 = (byte *)(((param_2 + (ulong)(*(char *)(param_2 + 0x7000 + uVar25) != '\0') * 2
                                ) - (ulong)(*(char *)(param_2 + 0x7007 + uVar25) == '\0')) + 0x85a5)
            ;
            bVar20 = *pbVar35;
            uVar52 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            uVar53 = uVar52 * 0x20000;
            uVar49 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            if (uVar43 < uVar53) {
              uVar49 = uVar52;
            }
            uVar38 = (ulong)bVar20 ^ -(ulong)(uVar53 < uVar43);
            bVar20 = (char)LZCOUNT(uVar49) - 0x17;
            uVar43 = uVar43 - (uVar53 & (uint)-(ulong)(uVar53 < uVar43)) << (bVar20 & 0x1f);
            *pbVar35 = ff_h264_cabac_tables[uVar38 + 0x480];
            if ((short)uVar43 == 0) {
              puVar36 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar29 = '\0';
              for (uVar52 = uVar43; (uVar52 & 1) == 0; uVar52 = uVar52 >> 1 | 0x80000000) {
                cVar29 = cVar29 + '\x01';
              }
              uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) -
                                 0xffff << (cVar29 - 0x10U & 0x1f));
            }
            *(uint *)(param_2 + 0x83b0) = uVar43;
            *(uint *)(param_2 + 0x83b4) = uVar49 << (bVar20 & 0x1f);
            if ((uVar38 & 1) == 0) {
              *(undefined1 *)(param_2 + 0x7008 + uVar25) = 0;
            }
            else {
              decode_cabac_residual_nondc_internal
                        (param_1,param_2,param_2 + 0x72e0 + (long)(iVar37 << (uVar44 & 0x1f)) * 2,8,
                         iVar14 + 0x10,lStack_100,lVar27,0x10);
            }
            uVar25 = (ulong)(byte)scan8[lVar16 + 0x11];
            uVar43 = *(uint *)(param_2 + 0x83b0);
            pbVar35 = (byte *)(((param_2 + (ulong)(*(char *)(param_2 + 0x7000 + uVar25) != '\0') * 2
                                ) - (ulong)(*(char *)(param_2 + 0x7007 + uVar25) == '\0')) + 0x85a5)
            ;
            bVar20 = *pbVar35;
            uVar52 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            uVar53 = uVar52 * 0x20000;
            uVar49 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            if (uVar43 < uVar53) {
              uVar49 = uVar52;
            }
            uVar38 = (ulong)bVar20 ^ -(ulong)(uVar53 < uVar43);
            bVar20 = (char)LZCOUNT(uVar49) - 0x17;
            uVar43 = uVar43 - (uVar53 & (uint)-(ulong)(uVar53 < uVar43)) << (bVar20 & 0x1f);
            *pbVar35 = ff_h264_cabac_tables[uVar38 + 0x480];
            if ((short)uVar43 == 0) {
              puVar36 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar29 = '\0';
              for (uVar52 = uVar43; (uVar52 & 1) == 0; uVar52 = uVar52 >> 1 | 0x80000000) {
                cVar29 = cVar29 + '\x01';
              }
              uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) -
                                 0xffff << (cVar29 - 0x10U & 0x1f));
            }
            *(uint *)(param_2 + 0x83b0) = uVar43;
            *(uint *)(param_2 + 0x83b4) = uVar49 << (bVar20 & 0x1f);
            if ((uVar38 & 1) == 0) {
              *(undefined1 *)(param_2 + 0x7008 + uVar25) = 0;
            }
            else {
              decode_cabac_residual_nondc_internal
                        (param_1,param_2,
                         param_2 + 0x72e0 + (long)(iVar37 + 0x10 << (uVar44 & 0x1f)) * 2,8,
                         iVar14 + 0x11,lStack_100,lVar27,0x10);
            }
            uVar25 = (ulong)(byte)scan8[lVar16 + 0x12];
            uVar43 = *(uint *)(param_2 + 0x83b0);
            pbVar35 = (byte *)(((param_2 + (ulong)(*(char *)(param_2 + 0x7000 + uVar25) != '\0') * 2
                                ) - (ulong)(*(char *)(param_2 + 0x7007 + uVar25) == '\0')) + 0x85a5)
            ;
            bVar20 = *pbVar35;
            uVar52 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            uVar53 = uVar52 * 0x20000;
            uVar49 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            if (uVar43 < uVar53) {
              uVar49 = uVar52;
            }
            uVar38 = (ulong)bVar20 ^ -(ulong)(uVar53 < uVar43);
            bVar20 = (char)LZCOUNT(uVar49) - 0x17;
            uVar43 = uVar43 - (uVar53 & (uint)-(ulong)(uVar53 < uVar43)) << (bVar20 & 0x1f);
            *pbVar35 = ff_h264_cabac_tables[uVar38 + 0x480];
            if ((short)uVar43 == 0) {
              puVar36 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar29 = '\0';
              for (uVar52 = uVar43; (uVar52 & 1) == 0; uVar52 = uVar52 >> 1 | 0x80000000) {
                cVar29 = cVar29 + '\x01';
              }
              uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) -
                                 0xffff << (cVar29 - 0x10U & 0x1f));
            }
            *(uint *)(param_2 + 0x83b0) = uVar43;
            *(uint *)(param_2 + 0x83b4) = uVar49 << (bVar20 & 0x1f);
            if ((uVar38 & 1) == 0) {
              *(undefined1 *)(param_2 + 0x7008 + uVar25) = 0;
            }
            else {
              decode_cabac_residual_nondc_internal
                        (param_1,param_2,
                         param_2 + 0x72e0 + (long)(iVar37 + 0x20 << (uVar44 & 0x1f)) * 2,8,
                         iVar14 + 0x12,lStack_100,lVar27,0x10);
            }
            uVar25 = (ulong)(byte)scan8[lVar16 + 0x13];
            uVar43 = *(uint *)(param_2 + 0x83b0);
            pbVar35 = (byte *)(((param_2 + (ulong)(*(char *)(param_2 + 0x7000 + uVar25) != '\0') * 2
                                ) - (ulong)(*(char *)(param_2 + 0x7007 + uVar25) == '\0')) + 0x85a5)
            ;
            bVar20 = *pbVar35;
            uVar52 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            uVar53 = uVar52 * 0x20000;
            uVar49 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            if (uVar43 < uVar53) {
              uVar49 = uVar52;
            }
            uVar38 = (ulong)bVar20 ^ -(ulong)(uVar53 < uVar43);
            bVar20 = (char)LZCOUNT(uVar49) - 0x17;
            uVar43 = uVar43 - (uVar53 & (uint)-(ulong)(uVar53 < uVar43)) << (bVar20 & 0x1f);
            *pbVar35 = ff_h264_cabac_tables[uVar38 + 0x480];
            if ((short)uVar43 == 0) {
              puVar36 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar29 = '\0';
              for (uVar52 = uVar43; (uVar52 & 1) == 0; uVar52 = uVar52 >> 1 | 0x80000000) {
                cVar29 = cVar29 + '\x01';
              }
              uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) -
                                 0xffff << (cVar29 - 0x10U & 0x1f));
            }
            *(uint *)(param_2 + 0x83b0) = uVar43;
            *(uint *)(param_2 + 0x83b4) = uVar49 << (bVar20 & 0x1f);
            if ((uVar38 & 1) == 0) {
              *(undefined1 *)(param_2 + 0x7008 + uVar25) = 0;
              uVar43 = (uint)uStack_e8;
            }
            else {
              decode_cabac_residual_nondc_internal
                        (param_1,param_2,
                         param_2 + 0x72e0 + (long)(iVar37 + 0x30 << (uVar44 & 0x1f)) * 2,8,
                         iVar14 + 0x13,lStack_100,lVar27,0x10);
              uVar43 = (uint)uStack_e8;
            }
          }
          else {
            lVar27 = *(long *)(*(long *)(param_1 + 0x8518) + 0x2a720 + uStack_b0 * 8);
            uVar25 = (ulong)(byte)scan8[lVar16 + 0x10];
            uVar43 = *(uint *)(param_2 + 0x83b0);
            pbVar35 = (byte *)(((param_2 + (ulong)(*(char *)(param_2 + 0x7000 + uVar25) != '\0') * 2
                                ) - (ulong)(*(char *)(param_2 + 0x7007 + uVar25) == '\0')) + 0x87c9)
            ;
            bVar20 = *pbVar35;
            uVar52 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            uVar53 = uVar52 * 0x20000;
            uVar49 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            if (uVar43 < uVar53) {
              uVar49 = uVar52;
            }
            uVar38 = (ulong)bVar20 ^ -(ulong)(uVar53 < uVar43);
            bVar20 = (char)LZCOUNT(uVar49) - 0x17;
            uVar43 = uVar43 - (uVar53 & (uint)-(ulong)(uVar53 < uVar43)) << (bVar20 & 0x1f);
            *pbVar35 = ff_h264_cabac_tables[uVar38 + 0x480];
            if ((short)uVar43 == 0) {
              puVar36 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar29 = '\0';
              for (uVar52 = uVar43; (uVar52 & 1) == 0; uVar52 = uVar52 >> 1 | 0x80000000) {
                cVar29 = cVar29 + '\x01';
              }
              uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) -
                                 0xffff << (cVar29 - 0x10U & 0x1f));
            }
            *(uint *)(param_2 + 0x83b0) = uVar43;
            *(uint *)(param_2 + 0x83b4) = uVar49 << (bVar20 & 0x1f);
            if ((uVar38 & 1) == 0) {
              *(undefined2 *)(param_2 + 0x7008 + uVar25) = 0;
              *(undefined2 *)(param_2 + 0x7010 + uVar25) = 0;
            }
            else {
              decode_cabac_residual_nondc_internal
                        (param_1,param_2,param_2 + 0x72e0 + (long)(iVar37 << (uVar44 & 0x1f)) * 2,9,
                         iVar14 + 0x10,puStack_e0,lVar27 + uStack_f0 * 0x100,0x40);
            }
            uVar43 = (uint)uStack_e8;
          }
        }
        uVar15 = uVar15 + 1;
        iVar37 = iVar37 + 0x40;
        lVar16 = lVar16 + 4;
      } while (lVar16 != 0x10);
    }
    else {
      *(undefined8 *)(param_2 + 0x7f40) = 0;
      *(undefined8 *)(param_2 + 0x7f48) = 0;
      *(undefined8 *)(param_2 + 0x7f50) = 0;
      *(undefined8 *)(param_2 + 0x7f58) = 0;
      *(undefined8 *)(param_2 + 0x7f20) = 0;
      *(undefined8 *)(param_2 + 0x7f28) = 0;
      *(undefined8 *)(param_2 + 0x7f30) = 0;
      *(undefined8 *)(param_2 + 0x7f38) = 0;
      pbVar35 = (byte *)(param_2 + 0x859c +
                        (ulong)((*(uint *)(param_2 + 0x52ac) >> 9 & 1) +
                               (*(uint *)(param_2 + 0x52a8) >> 9 & 1) * 2));
      uVar43 = *(uint *)(param_2 + 0x83b0);
      bVar20 = *pbVar35;
      uVar49 = *(uint *)(param_2 + 0x83b4) -
               (uint)(byte)ff_h264_cabac_tables
                           [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200
                           ];
      uVar52 = uVar49 * 0x20000;
      uVar15 = (uint)(byte)ff_h264_cabac_tables
                           [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200
                           ];
      if (uVar43 < uVar52) {
        uVar15 = uVar49;
      }
      uVar38 = (ulong)bVar20 ^ -(ulong)(uVar52 < uVar43);
      bVar20 = (char)LZCOUNT(uVar15) - 0x17;
      uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
      *pbVar35 = ff_h264_cabac_tables[uVar38 + 0x480];
      if ((short)uVar43 == 0) {
        puVar36 = *(ushort **)(param_2 + 0x83c0);
        *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
        cVar29 = '\0';
        for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
          cVar29 = cVar29 + '\x01';
        }
        uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff <<
                          (cVar29 - 0x10U & 0x1f));
      }
      *(uint *)(param_2 + 0x83b0) = uVar43;
      *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
      if ((uVar38 & 1) == 0) {
        *(undefined1 *)(param_2 + 0x7030) = 0;
      }
      else {
        decode_cabac_residual_dc_internal(param_1,param_2,param_2 + 0x7f20,6,0x31,lStack_100,0x10);
      }
      if ((uStack_d8 & 0xf) == 0) {
        *(undefined4 *)(param_2 + 0x703c) = 0;
        *(undefined4 *)(param_2 + 0x7044) = 0;
        *(undefined4 *)(param_2 + 0x704c) = 0;
        *(undefined4 *)(param_2 + 0x7054) = 0;
      }
      else {
        iVar37 = 0x100;
        uVar38 = 0x10;
        lVar16 = *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f8);
        uStack_e8 = lStack_100 + 1;
        do {
          while( true ) {
            uVar51 = (ulong)(byte)scan8[uVar38];
            uVar43 = *(uint *)(param_2 + 0x83b0);
            pbVar35 = (byte *)(((param_2 + (ulong)(*(char *)(param_2 + 0x7000 + uVar51) != '\0') * 2
                                ) - (ulong)(*(char *)(param_2 + 0x7007 + uVar51) == '\0')) + 0x85a1)
            ;
            bVar20 = *pbVar35;
            uVar49 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            uVar52 = uVar49 * 0x20000;
            uVar15 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            if (uVar43 < uVar52) {
              uVar15 = uVar49;
            }
            uVar50 = (ulong)bVar20 ^ -(ulong)(uVar52 < uVar43);
            bVar20 = (char)LZCOUNT(uVar15) - 0x17;
            uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
            *pbVar35 = ff_h264_cabac_tables[uVar50 + 0x480];
            if ((short)uVar43 == 0) {
              puVar36 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar29 = '\0';
              for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
                cVar29 = cVar29 + '\x01';
              }
              uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) -
                                 0xffff << (cVar29 - 0x10U & 0x1f));
            }
            *(uint *)(param_2 + 0x83b0) = uVar43;
            *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
            if ((uVar50 & 1) == 0) break;
            decode_cabac_residual_nondc_internal
                      (param_1,param_2,param_2 + 0x72e0 + (long)(iVar37 << (uVar44 & 0x1f)) * 2,7,
                       uVar38 & 0xffffffff,uStack_e8,uVar25 * 0x40 + lVar16,0xf);
            iVar37 = iVar37 + 0x10;
            uVar38 = uVar38 + 1;
            if (uVar38 == 0x20) goto code_r0x0021b140;
          }
          *(undefined1 *)(param_2 + 0x7008 + uVar51) = 0;
          iVar37 = iVar37 + 0x10;
          uVar38 = uVar38 + 1;
        } while (uVar38 != 0x20);
      }
    }
code_r0x0021b140:
    lVar16 = (long)*(int *)(param_2 + 0x80);
    if ((uStack_104 & 2) == 0) {
      iVar37 = 0x200;
      uStack_e8 = CONCAT44(uStack_e8._4_4_,uStack_104);
      uStack_f8 = lVar16 << 6;
      uVar15 = 0;
      lVar27 = 0;
      uStack_b0 = (ulong)((uStack_104 & 5) == 0) * 3 + 2;
      uVar43 = uStack_104;
      uStack_f0 = lVar16;
      do {
        if (((uint)uStack_d8 >> (uVar15 & 0x1f) & 1) == 0) {
          bVar20 = scan8[lVar27 + 0x20];
          *(undefined2 *)(param_2 + 0x7008 + (ulong)bVar20) = 0;
          *(undefined2 *)(param_2 + 0x7010 + (ulong)bVar20) = 0;
        }
        else {
          iVar14 = (int)lVar27;
          if ((uVar43 & 0x1000000) == 0) {
            lVar16 = *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0 + uStack_b0 * 8) + uStack_f8;
            uVar25 = (ulong)(byte)scan8[lVar27 + 0x20];
            uVar43 = *(uint *)(param_2 + 0x83b0);
            pbVar35 = (byte *)(((param_2 + (ulong)(*(char *)(param_2 + 0x7000 + uVar25) != '\0') * 2
                                ) - (ulong)(*(char *)(param_2 + 0x7007 + uVar25) == '\0')) + 0x85b1)
            ;
            bVar20 = *pbVar35;
            uVar52 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            uVar53 = uVar52 * 0x20000;
            uVar49 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            if (uVar43 < uVar53) {
              uVar49 = uVar52;
            }
            uVar38 = (ulong)bVar20 ^ -(ulong)(uVar53 < uVar43);
            bVar20 = (char)LZCOUNT(uVar49) - 0x17;
            uVar43 = uVar43 - (uVar53 & (uint)-(ulong)(uVar53 < uVar43)) << (bVar20 & 0x1f);
            *pbVar35 = ff_h264_cabac_tables[uVar38 + 0x480];
            if ((short)uVar43 == 0) {
              puVar36 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar29 = '\0';
              for (uVar52 = uVar43; (uVar52 & 1) == 0; uVar52 = uVar52 >> 1 | 0x80000000) {
                cVar29 = cVar29 + '\x01';
              }
              uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) -
                                 0xffff << (cVar29 - 0x10U & 0x1f));
            }
            *(uint *)(param_2 + 0x83b0) = uVar43;
            *(uint *)(param_2 + 0x83b4) = uVar49 << (bVar20 & 0x1f);
            if ((uVar38 & 1) == 0) {
              *(undefined1 *)(param_2 + 0x7008 + uVar25) = 0;
            }
            else {
              decode_cabac_residual_nondc_internal
                        (param_1,param_2,param_2 + 0x72e0 + (long)(iVar37 << (uVar44 & 0x1f)) * 2,
                         0xc,iVar14 + 0x20,lStack_100,lVar16,0x10);
            }
            uVar25 = (ulong)(byte)scan8[lVar27 + 0x21];
            uVar43 = *(uint *)(param_2 + 0x83b0);
            pbVar35 = (byte *)(((param_2 + (ulong)(*(char *)(param_2 + 0x7000 + uVar25) != '\0') * 2
                                ) - (ulong)(*(char *)(param_2 + 0x7007 + uVar25) == '\0')) + 0x85b1)
            ;
            bVar20 = *pbVar35;
            uVar52 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            uVar53 = uVar52 * 0x20000;
            uVar49 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            if (uVar43 < uVar53) {
              uVar49 = uVar52;
            }
            uVar38 = (ulong)bVar20 ^ -(ulong)(uVar53 < uVar43);
            bVar20 = (char)LZCOUNT(uVar49) - 0x17;
            uVar43 = uVar43 - (uVar53 & (uint)-(ulong)(uVar53 < uVar43)) << (bVar20 & 0x1f);
            *pbVar35 = ff_h264_cabac_tables[uVar38 + 0x480];
            if ((short)uVar43 == 0) {
              puVar36 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar29 = '\0';
              for (uVar52 = uVar43; (uVar52 & 1) == 0; uVar52 = uVar52 >> 1 | 0x80000000) {
                cVar29 = cVar29 + '\x01';
              }
              uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) -
                                 0xffff << (cVar29 - 0x10U & 0x1f));
            }
            *(uint *)(param_2 + 0x83b0) = uVar43;
            *(uint *)(param_2 + 0x83b4) = uVar49 << (bVar20 & 0x1f);
            if ((uVar38 & 1) == 0) {
              *(undefined1 *)(param_2 + 0x7008 + uVar25) = 0;
            }
            else {
              decode_cabac_residual_nondc_internal
                        (param_1,param_2,
                         param_2 + 0x72e0 + (long)(iVar37 + 0x10 << (uVar44 & 0x1f)) * 2,0xc,
                         iVar14 + 0x21,lStack_100,lVar16,0x10);
            }
            uVar25 = (ulong)(byte)scan8[lVar27 + 0x22];
            uVar43 = *(uint *)(param_2 + 0x83b0);
            pbVar35 = (byte *)(((param_2 + (ulong)(*(char *)(param_2 + 0x7000 + uVar25) != '\0') * 2
                                ) - (ulong)(*(char *)(param_2 + 0x7007 + uVar25) == '\0')) + 0x85b1)
            ;
            bVar20 = *pbVar35;
            uVar52 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            uVar53 = uVar52 * 0x20000;
            uVar49 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            if (uVar43 < uVar53) {
              uVar49 = uVar52;
            }
            uVar38 = (ulong)bVar20 ^ -(ulong)(uVar53 < uVar43);
            bVar20 = (char)LZCOUNT(uVar49) - 0x17;
            uVar43 = uVar43 - (uVar53 & (uint)-(ulong)(uVar53 < uVar43)) << (bVar20 & 0x1f);
            *pbVar35 = ff_h264_cabac_tables[uVar38 + 0x480];
            if ((short)uVar43 == 0) {
              puVar36 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar29 = '\0';
              for (uVar52 = uVar43; (uVar52 & 1) == 0; uVar52 = uVar52 >> 1 | 0x80000000) {
                cVar29 = cVar29 + '\x01';
              }
              uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) -
                                 0xffff << (cVar29 - 0x10U & 0x1f));
            }
            *(uint *)(param_2 + 0x83b0) = uVar43;
            *(uint *)(param_2 + 0x83b4) = uVar49 << (bVar20 & 0x1f);
            if ((uVar38 & 1) == 0) {
              *(undefined1 *)(param_2 + 0x7008 + uVar25) = 0;
            }
            else {
              decode_cabac_residual_nondc_internal
                        (param_1,param_2,
                         param_2 + 0x72e0 + (long)(iVar37 + 0x20 << (uVar44 & 0x1f)) * 2,0xc,
                         iVar14 + 0x22,lStack_100,lVar16,0x10);
            }
            uVar25 = (ulong)(byte)scan8[lVar27 + 0x23];
            uVar43 = *(uint *)(param_2 + 0x83b0);
            pbVar35 = (byte *)(((param_2 + (ulong)(*(char *)(param_2 + 0x7000 + uVar25) != '\0') * 2
                                ) - (ulong)(*(char *)(param_2 + 0x7007 + uVar25) == '\0')) + 0x85b1)
            ;
            bVar20 = *pbVar35;
            uVar52 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            uVar53 = uVar52 * 0x20000;
            uVar49 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            if (uVar43 < uVar53) {
              uVar49 = uVar52;
            }
            uVar38 = (ulong)bVar20 ^ -(ulong)(uVar53 < uVar43);
            bVar20 = (char)LZCOUNT(uVar49) - 0x17;
            uVar43 = uVar43 - (uVar53 & (uint)-(ulong)(uVar53 < uVar43)) << (bVar20 & 0x1f);
            *pbVar35 = ff_h264_cabac_tables[uVar38 + 0x480];
            if ((short)uVar43 == 0) {
              puVar36 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar29 = '\0';
              for (uVar52 = uVar43; (uVar52 & 1) == 0; uVar52 = uVar52 >> 1 | 0x80000000) {
                cVar29 = cVar29 + '\x01';
              }
              uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) -
                                 0xffff << (cVar29 - 0x10U & 0x1f));
            }
            *(uint *)(param_2 + 0x83b0) = uVar43;
            *(uint *)(param_2 + 0x83b4) = uVar49 << (bVar20 & 0x1f);
            if ((uVar38 & 1) == 0) {
              *(undefined1 *)(param_2 + 0x7008 + uVar25) = 0;
              uVar43 = (uint)uStack_e8;
            }
            else {
              decode_cabac_residual_nondc_internal
                        (param_1,param_2,
                         param_2 + 0x72e0 + (long)(iVar37 + 0x30 << (uVar44 & 0x1f)) * 2,0xc,
                         iVar14 + 0x23,lStack_100,lVar16,0x10);
              uVar43 = (uint)uStack_e8;
            }
          }
          else {
            lVar16 = *(long *)(*(long *)(param_1 + 0x8518) + 0x2a720 + uStack_b0 * 8);
            uVar25 = (ulong)(byte)scan8[lVar27 + 0x20];
            uVar43 = *(uint *)(param_2 + 0x83b0);
            pbVar35 = (byte *)(((param_2 + (ulong)(*(char *)(param_2 + 0x7000 + uVar25) != '\0') * 2
                                ) - (ulong)(*(char *)(param_2 + 0x7007 + uVar25) == '\0')) + 0x87cd)
            ;
            bVar20 = *pbVar35;
            uVar52 = *(uint *)(param_2 + 0x83b4) -
                     (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            uVar53 = uVar52 * 0x20000;
            uVar49 = (uint)(byte)ff_h264_cabac_tables
                                 [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                  0x200];
            if (uVar43 < uVar53) {
              uVar49 = uVar52;
            }
            uVar38 = (ulong)bVar20 ^ -(ulong)(uVar53 < uVar43);
            bVar20 = (char)LZCOUNT(uVar49) - 0x17;
            uVar43 = uVar43 - (uVar53 & (uint)-(ulong)(uVar53 < uVar43)) << (bVar20 & 0x1f);
            *pbVar35 = ff_h264_cabac_tables[uVar38 + 0x480];
            if ((short)uVar43 == 0) {
              puVar36 = *(ushort **)(param_2 + 0x83c0);
              *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
              cVar29 = '\0';
              for (uVar52 = uVar43; (uVar52 & 1) == 0; uVar52 = uVar52 >> 1 | 0x80000000) {
                cVar29 = cVar29 + '\x01';
              }
              uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) -
                                 0xffff << (cVar29 - 0x10U & 0x1f));
            }
            *(uint *)(param_2 + 0x83b0) = uVar43;
            *(uint *)(param_2 + 0x83b4) = uVar49 << (bVar20 & 0x1f);
            if ((uVar38 & 1) == 0) {
              *(undefined2 *)(param_2 + 0x7008 + uVar25) = 0;
              *(undefined2 *)(param_2 + 0x7010 + uVar25) = 0;
            }
            else {
              decode_cabac_residual_nondc_internal
                        (param_1,param_2,param_2 + 0x72e0 + (long)(iVar37 << (uVar44 & 0x1f)) * 2,
                         0xd,iVar14 + 0x20,puStack_e0,lVar16 + uStack_f0 * 0x100,0x40);
            }
            uVar43 = (uint)uStack_e8;
          }
        }
        uVar15 = uVar15 + 1;
        iVar37 = iVar37 + 0x40;
        lVar27 = lVar27 + 4;
      } while (lVar27 != 0x10);
      goto code_r0x0021a982;
    }
    *(undefined8 *)(param_2 + 0x7f80) = 0;
    *(undefined8 *)(param_2 + 0x7f88) = 0;
    *(undefined8 *)(param_2 + 0x7f90) = 0;
    *(undefined8 *)(param_2 + 0x7f98) = 0;
    *(undefined8 *)(param_2 + 0x7f60) = 0;
    *(undefined8 *)(param_2 + 0x7f68) = 0;
    *(undefined8 *)(param_2 + 0x7f70) = 0;
    *(undefined8 *)(param_2 + 0x7f78) = 0;
    pbVar35 = (byte *)(param_2 + 0x85a8 +
                      (ulong)((*(uint *)(param_2 + 0x52ac) >> 10 & 1) +
                             (*(uint *)(param_2 + 0x52a8) >> 10 & 1) * 2));
    uVar43 = *(uint *)(param_2 + 0x83b0);
    bVar20 = *pbVar35;
    uVar49 = *(uint *)(param_2 + 0x83b4) -
             (uint)(byte)ff_h264_cabac_tables
                         [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
    uVar52 = uVar49 * 0x20000;
    uVar15 = (uint)(byte)ff_h264_cabac_tables
                         [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) + 0x200];
    if (uVar43 < uVar52) {
      uVar15 = uVar49;
    }
    uVar25 = (ulong)bVar20 ^ -(ulong)(uVar52 < uVar43);
    bVar20 = (char)LZCOUNT(uVar15) - 0x17;
    uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
    *pbVar35 = ff_h264_cabac_tables[uVar25 + 0x480];
    if ((short)uVar43 == 0) {
      puVar36 = *(ushort **)(param_2 + 0x83c0);
      *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
      cVar29 = '\0';
      for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
        cVar29 = cVar29 + '\x01';
      }
      uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff <<
                        (cVar29 - 0x10U & 0x1f));
    }
    *(uint *)(param_2 + 0x83b0) = uVar43;
    *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
    if ((uVar25 & 1) == 0) {
      *(undefined1 *)(param_2 + 0x7058) = 0;
    }
    else {
      decode_cabac_residual_dc_internal(param_1,param_2,param_2 + 0x7f60,10,0x32,lStack_100,0x10);
    }
    if ((uStack_d8 & 0xf) != 0) {
      lStack_100 = lStack_100 + 1;
      iVar37 = 0x200;
      uVar25 = 0x20;
      lVar27 = *(long *)(*(long *)(param_1 + 0x8518) + 0x2a700);
      do {
        while( true ) {
          uVar38 = (ulong)(byte)scan8[uVar25];
          uVar43 = *(uint *)(param_2 + 0x83b0);
          pbVar35 = (byte *)(((param_2 + (ulong)(*(char *)(param_2 + 0x7000 + uVar38) != '\0') * 2)
                             - (ulong)(*(char *)(param_2 + 0x7007 + uVar38) == '\0')) + 0x85ad);
          bVar20 = *pbVar35;
          uVar49 = *(uint *)(param_2 + 0x83b4) -
                   (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          uVar52 = uVar49 * 0x20000;
          uVar15 = (uint)(byte)ff_h264_cabac_tables
                               [(ulong)((uint)bVar20 + (*(uint *)(param_2 + 0x83b4) & 0xc0) * 2) +
                                0x200];
          if (uVar43 < uVar52) {
            uVar15 = uVar49;
          }
          uVar51 = (ulong)bVar20 ^ -(ulong)(uVar52 < uVar43);
          bVar20 = (char)LZCOUNT(uVar15) - 0x17;
          uVar43 = uVar43 - (uVar52 & (uint)-(ulong)(uVar52 < uVar43)) << (bVar20 & 0x1f);
          *pbVar35 = ff_h264_cabac_tables[uVar51 + 0x480];
          if ((short)uVar43 == 0) {
            puVar36 = *(ushort **)(param_2 + 0x83c0);
            *(long *)(param_2 + 0x83c0) = *(long *)(param_2 + 0x83c0) + 2;
            cVar29 = '\0';
            for (uVar49 = uVar43; (uVar49 & 1) == 0; uVar49 = uVar49 >> 1 | 0x80000000) {
              cVar29 = cVar29 + '\x01';
            }
            uVar43 = uVar43 + ((((*puVar36 & 0xff00) << 8 | (uint)*puVar36 << 0x18) >> 0xf) - 0xffff
                              << (cVar29 - 0x10U & 0x1f));
          }
          *(uint *)(param_2 + 0x83b0) = uVar43;
          *(uint *)(param_2 + 0x83b4) = uVar15 << (bVar20 & 0x1f);
          if ((uVar51 & 1) == 0) break;
          decode_cabac_residual_nondc_internal
                    (param_1,param_2,param_2 + 0x72e0 + (long)(iVar37 << (uVar44 & 0x1f)) * 2,0xb,
                     uVar25 & 0xffffffff,lStack_100,lVar16 * 0x40 + lVar27,0xf);
          iVar37 = iVar37 + 0x10;
          uVar25 = uVar25 + 1;
          if (uVar25 == 0x30) goto code_r0x0021a982;
        }
        *(undefined1 *)(param_2 + 0x7008 + uVar38) = 0;
        iVar37 = iVar37 + 0x10;
        uVar25 = uVar25 + 1;
      } while (uVar25 != 0x30);
      goto code_r0x0021a982;
    }
  }
  *(undefined4 *)(param_2 + 0x7064) = 0;
  *(undefined4 *)(param_2 + 0x706c) = 0;
  *(undefined4 *)(param_2 + 0x7074) = 0;
  *(undefined4 *)(param_2 + 0x707c) = 0;
code_r0x0021a982:
  *(undefined1 *)(*(long *)(param_1 + 0x6f90) + lStack_70) = *(undefined1 *)(param_2 + 0x78);
  lVar16 = *(long *)(param_1 + 0x77b0);
  lVar27 = (long)*(int *)(param_2 + 0x5268) * 0x30;
  *(undefined4 *)(lVar16 + lVar27) = *(undefined4 *)(param_2 + 0x7014);
  *(undefined4 *)(lVar16 + 4 + lVar27) = *(undefined4 *)(param_2 + 0x701c);
  *(undefined4 *)(lVar16 + 8 + lVar27) = *(undefined4 *)(param_2 + 0x7024);
  *(undefined4 *)(lVar16 + 0xc + lVar27) = *(undefined4 *)(param_2 + 0x702c);
  *(undefined4 *)(lVar16 + 0x10 + lVar27) = *(undefined4 *)(param_2 + 0x703c);
  *(undefined4 *)(lVar16 + 0x14 + lVar27) = *(undefined4 *)(param_2 + 0x7044);
  *(undefined4 *)(lVar16 + 0x20 + lVar27) = *(undefined4 *)(param_2 + 0x7064);
  *(undefined4 *)(lVar16 + 0x24 + lVar27) = *(undefined4 *)(param_2 + 0x706c);
  if (*(int *)(param_1 + 0x7598) == 0) {
    lVar16 = lVar16 + lVar27;
    *(undefined4 *)(lVar16 + 0x18) = *(undefined4 *)(param_2 + 0x704c);
    *(undefined4 *)(lVar16 + 0x1c) = *(undefined4 *)(param_2 + 0x7054);
    *(undefined4 *)(lVar16 + 0x28) = *(undefined4 *)(param_2 + 0x7074);
    *(undefined4 *)(lVar16 + 0x2c) = *(undefined4 *)(param_2 + 0x707c);
    return 0;
  }
  return 0;
code_r0x00217a3e:
  uVar15 = 0xffffffff;
code_r0x00217a48:
  uVar28 = *(undefined8 *)(param_1 + 8);
code_r0x00217a4d:
  puVar34 = &UNK_0059e18a;
  goto code_r0x00218529;
}

