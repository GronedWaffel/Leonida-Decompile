/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ff_h264_decode_mb_cavlc(long param_1,long param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  ushort uVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  int iVar17;
  long lVar18;
  uint *puVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  short sVar23;
  short sVar24;
  uint uVar25;
  undefined *puVar26;
  uint *puVar27;
  long lVar28;
  short sVar29;
  long lVar30;
  char cVar31;
  short sVar32;
  ulong uVar33;
  ushort uVar34;
  uint uVar35;
  undefined1 *puVar36;
  long *plVar37;
  byte bVar38;
  char cVar39;
  uint uVar40;
  char *pcVar41;
  uint uVar42;
  undefined4 uVar43;
  ushort *puVar44;
  ushort uVar45;
  undefined4 uVar46;
  long lVar47;
  undefined8 *puVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint *puVar52;
  int iVar53;
  uint uVar54;
  short *psVar55;
  ushort *puVar56;
  bool bVar57;
  undefined1 auVar58 [16];
  uint uStack_120;
  uint uStack_fc;
  uint uStack_e4;
  long lStack_e0;
  long lStack_d8;
  ulong uStack_d0;
  short *psStack_c8;
  long lStack_c0;
  ulong uStack_b8;
  long lStack_b0;
  ulong uStack_a8;
  undefined8 uStack_a0;
  undefined4 *puStack_98;
  long lStack_90;
  uint auStack_88 [4];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint auStack_6c [5];
  ulong uStack_58;
  long lStack_50;
  long lStack_48;
  long lStack_40;
  long lStack_38;
  
  lVar47 = *(long *)(param_1 + 0x8520);
  uVar12 = *(uint *)(param_1 + 0x7588);
  uVar10 = *(uint *)(param_2 + 0x5264);
  lStack_c0 = (long)*(int *)(lVar47 + 0xc);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,*(undefined4 *)(*(long *)(param_1 + 0x8518) + 0x44));
  lStack_90 = (long)*(int *)(param_1 + 0x7bf4) * (long)(int)uVar10 +
              (long)*(int *)(param_2 + 0x5260);
  *(int *)(param_2 + 0x5268) = (int)lStack_90;
  iVar11 = *(int *)(param_2 + 0x70);
  if (iVar11 != 1) {
    uVar42 = *(uint *)(param_2 + 0x527c);
    if (uVar42 == 0xffffffff) {
      uVar42 = *(uint *)(param_2 + 0x10);
      lVar18 = swap_bytes(*(undefined8 *)(*(long *)(param_2 + 8) + (ulong)(uVar42 >> 3)));
      iVar17 = LZCOUNT((uint)((ulong)(lVar18 << ((byte)uVar42 & 7)) >> 0x20) | 1);
      uVar42 = uVar42 + iVar17;
      *(uint *)(param_2 + 0x10) = uVar42;
      lVar18 = swap_bytes(*(undefined8 *)(*(long *)(param_2 + 8) + (ulong)(uVar42 >> 3)));
      *(uint *)(param_2 + 0x10) = iVar17 + 1 + uVar42;
      uVar42 = ((uint)((ulong)(lVar18 << ((ulong)uVar42 & 7)) >> 0x20) >> (~(byte)iVar17 & 0x1f)) -
               1;
      if (*(uint *)(param_1 + 0x7bf8) < uVar42) {
        uVar16 = *(undefined8 *)(param_1 + 8);
        puVar26 = &UNK_005a884c;
        goto code_r0x001fa3fc;
      }
    }
    *(uint *)(param_2 + 0x527c) = uVar42 - 1;
    if (uVar42 != 0) {
      if ((*(int *)(param_1 + 0x7958) != 0) && ((uVar10 & 1) == 0 && uVar42 - 1 == 0)) {
        uVar12 = *(uint *)(param_2 + 0x10);
        bVar38 = *(byte *)(*(long *)(param_2 + 8) + (ulong)(uVar12 >> 3));
        *(uint *)(param_2 + 0x10) = uVar12 + 1;
        uVar12 = ((uint)bVar38 << ((byte)uVar12 & 7)) >> 7 & 1;
        *(uint *)(param_2 + 0x5288) = uVar12;
        *(uint *)(param_2 + 0x528c) = uVar12;
      }
      lVar47 = *(long *)(param_1 + 0x77b0);
      *(undefined1 (*) [32])(lVar47 + 0x10 + lStack_90 * 0x30) = ZEXT1232(ZEXT812(0));
      *(undefined1 (*) [32])(lVar47 + lStack_90 * 0x30) = ZEXT1232(ZEXT812(0));
      uVar12 = (uint)(*(int *)(param_2 + 0x5288) != 0) << 7;
      if (*(int *)(param_2 + 0x70) == 3) {
        uVar12 = uVar12 | 0x2f100;
        auStack_88[0] = uVar12;
        if (*(int *)(param_2 + 0x5298) != 0) {
          fill_decode_neighbors(param_1,param_2,uVar12);
          fill_decode_caches(param_1,param_2,uVar12);
        }
        ff_h264_pred_direct_motion(param_1,param_2,auStack_88);
        uVar12 = auStack_88[0] | 0x20000;
        auStack_88[0] = uVar12;
        goto code_r0x001fd39a;
      }
      uVar12 = uVar12 | 0x23008;
      auStack_88[0] = uVar12;
      fill_decode_neighbors(param_1,param_2,uVar12);
      lVar47 = *(long *)(param_1 + 0x6fa8);
      lVar18 = *(long *)(param_1 + 0x6fd0);
      iVar11 = *(int *)(param_1 + 0x7948);
      *(undefined4 *)(param_2 + 0x71cc) = 0;
      *(undefined4 *)(param_2 + 0x71d4) = 0;
      *(undefined4 *)(param_2 + 0x71dc) = 0;
      *(undefined4 *)(param_2 + 0x71e4) = 0;
      uVar10 = *(uint *)(param_2 + 0x5218);
      if ((uVar10 & 0x3000) == 0) {
        if (uVar10 != 0) {
          puVar19 = &pred_pskip_motion_zeromv;
          iVar17 = -1;
          goto code_r0x001fac93;
        }
      }
      else {
        iVar17 = (int)*(char *)(lVar18 + 1 +
                               (ulong)(**(byte **)(param_2 + 0x5220) & 0xfffffffe) +
                               (long)*(int *)(param_2 + 0x5204) * 4);
        puVar19 = (uint *)(lVar47 + (ulong)(iVar11 * (uint)**(byte **)(param_2 + 0x5220) + 3 +
                                           *(int *)(*(long *)(param_1 + 0x7938) +
                                                   (long)*(int *)(param_2 + 0x5204) * 4)) * 4);
        if (*(int *)(param_1 + 0x7958) != 0) {
          if (*(int *)(param_2 + 0x5288) == 0) {
            if ((char)uVar10 < '\0') {
              iVar17 = iVar17 >> 1;
              uStack_78._0_2_ = (undefined2)*puVar19;
              uVar45 = (ushort)(*puVar19 >> 0xf) & 0xfffe;
              goto code_r0x001fac79;
            }
          }
          else if (-1 < (char)uVar10) {
            iVar17 = iVar17 * 2;
            uStack_78._0_2_ = (undefined2)*puVar19;
            sVar32 = (short)(*puVar19 >> 0x10);
            uVar45 = (ushort)((uint)(int)(short)(sVar32 - (sVar32 >> 0xf)) >> 1);
code_r0x001fac79:
            uStack_78 = CONCAT22(uVar45,(undefined2)uStack_78);
            puVar19 = &uStack_78;
          }
        }
        if (*puVar19 != 0 || iVar17 != 0) {
code_r0x001fac93:
          uVar10 = *(uint *)(param_2 + 0x5210);
          if ((uVar10 & 0x3000) == 0) {
            if (uVar10 != 0) {
              iVar13 = -1;
              puVar27 = &pred_pskip_motion_zeromv;
              goto code_r0x001fae84;
            }
          }
          else {
            iVar13 = (int)*(char *)(lVar18 + 2 + (long)*(int *)(param_2 + 0x51fc) * 4);
            puVar27 = (uint *)(lVar47 + (ulong)(uint)(iVar11 * 3 +
                                                     *(int *)(*(long *)(param_1 + 0x7938) +
                                                             (long)*(int *)(param_2 + 0x51fc) * 4))
                                        * 4);
            if (*(int *)(param_1 + 0x7958) != 0) {
              if (*(int *)(param_2 + 0x5288) == 0) {
                if ((char)uVar10 < '\0') {
                  iVar13 = iVar13 >> 1;
                  uStack_74._0_2_ = (undefined2)*puVar27;
                  uVar45 = (ushort)(*puVar27 >> 0xf) & 0xfffe;
                  goto code_r0x001fae6f;
                }
              }
              else if (-1 < (char)uVar10) {
                iVar13 = iVar13 * 2;
                uStack_74._0_2_ = (undefined2)*puVar27;
                sVar32 = (short)(*puVar27 >> 0x10);
                uVar45 = (ushort)((uint)(int)(short)(sVar32 - (sVar32 >> 0xf)) >> 1);
code_r0x001fae6f:
                puVar27 = &uStack_74;
                uStack_74 = CONCAT22(uVar45,(undefined2)uStack_74);
              }
            }
            if (*puVar27 != 0 || iVar13 != 0) {
code_r0x001fae84:
              uVar10 = *(uint *)(param_2 + 0x5214);
              if ((uVar10 & 0x3000) == 0) {
                puVar52 = &pred_pskip_motion_zeromv;
                iVar53 = -1;
                if ((uVar10 == 0) && (uVar10 = *(uint *)(param_2 + 0x520c), (uVar10 & 0x3000) != 0))
                {
                  cVar9 = *(char *)(lVar18 + 1 +
                                   (ulong)(*(uint *)(param_2 + 0x5228) & 2) +
                                   (long)*(int *)(param_2 + 0x51f8) * 4);
                  uVar42 = *(int *)(*(long *)(param_1 + 0x7938) +
                                   (long)*(int *)(param_2 + 0x51f8) * 4) + 3 +
                           (iVar11 * 2 & *(uint *)(param_2 + 0x5228)) + iVar11;
                  iVar11 = *(int *)(param_1 + 0x7958);
                  goto joined_r0x001fafa8;
                }
              }
              else {
                uVar42 = iVar11 * 3 +
                         *(int *)(*(long *)(param_1 + 0x7938) + (long)*(int *)(param_2 + 0x5200) * 4
                                 );
                cVar9 = *(char *)(lVar18 + 2 + (long)*(int *)(param_2 + 0x5200) * 4);
                iVar11 = *(int *)(param_1 + 0x7958);
joined_r0x001fafa8:
                puVar52 = (uint *)(lVar47 + (ulong)uVar42 * 4);
                iVar53 = (int)cVar9;
                if (iVar11 != 0) {
                  if (*(int *)(param_2 + 0x5288) == 0) {
                    if ((char)uVar10 < '\0') {
                      iVar53 = iVar53 >> 1;
                      uStack_70._0_2_ = (undefined2)*puVar52;
                      uVar45 = (ushort)(*puVar52 >> 0xf) & 0xfffe;
                      goto code_r0x001fbd3f;
                    }
                  }
                  else if (-1 < (char)uVar10) {
                    iVar53 = iVar53 * 2;
                    uStack_70._0_2_ = (undefined2)*puVar52;
                    sVar32 = (short)(*puVar52 >> 0x10);
                    uVar45 = (ushort)((uint)(int)(short)(sVar32 - (sVar32 >> 0xf)) >> 1);
code_r0x001fbd3f:
                    puVar52 = &uStack_70;
                    uStack_70 = CONCAT22(uVar45,(undefined2)uStack_70);
                  }
                }
              }
              bVar38 = (iVar17 == 0) + (iVar13 == 0) + (iVar53 == 0);
              if (bVar38 < 2) {
                if (bVar38 == 1) {
                  if (iVar17 == 0) {
                    uVar45 = (ushort)*puVar19;
                    uVar10 = (uint)*(ushort *)((long)puVar19 + 2);
                  }
                  else if (iVar13 == 0) {
                    uVar45 = (ushort)*puVar27;
                    uVar10 = (uint)*(ushort *)((long)puVar27 + 2);
                  }
                  else {
                    uVar45 = (ushort)*puVar52;
                    uVar10 = (uint)*(ushort *)((long)puVar52 + 2);
                  }
                }
                else {
                  uVar45 = (ushort)*puVar27;
                  uVar10 = (uint)*(short *)((long)puVar27 + 2);
                  uVar4 = (ushort)*puVar19;
                  uVar34 = uVar4;
                  if ((short)uVar45 < (short)uVar4) {
                    uVar34 = uVar45;
                    uVar45 = uVar4;
                  }
                  if ((short)uVar34 < (short)(ushort)*puVar52) {
                    uVar34 = (ushort)*puVar52;
                  }
                  if ((short)uVar34 < (short)uVar45) {
                    uVar45 = uVar34;
                  }
                  uVar35 = (uint)*(short *)((long)puVar19 + 2);
                  uVar42 = uVar35;
                  if ((int)uVar10 < (int)uVar35) {
                    uVar42 = uVar10;
                    uVar10 = uVar35;
                  }
                  if ((int)uVar42 < (int)*(short *)((long)puVar52 + 2)) {
                    uVar42 = (int)*(short *)((long)puVar52 + 2);
                  }
                  if ((int)uVar42 < (int)uVar10) {
                    uVar10 = uVar42;
                  }
                }
              }
              else {
                uVar45 = (ushort)*puVar27;
                uVar10 = (uint)*(short *)((long)puVar27 + 2);
                uVar4 = (ushort)*puVar19;
                uVar34 = uVar4;
                if ((short)uVar45 < (short)uVar4) {
                  uVar34 = uVar45;
                  uVar45 = uVar4;
                }
                if ((short)uVar34 < (short)(ushort)*puVar52) {
                  uVar34 = (ushort)*puVar52;
                }
                if ((short)uVar34 < (short)uVar45) {
                  uVar45 = uVar34;
                }
                uVar35 = (uint)*(short *)((long)puVar19 + 2);
                uVar42 = uVar35;
                if ((int)uVar10 < (int)uVar35) {
                  uVar42 = uVar10;
                  uVar10 = uVar35;
                }
                if ((int)uVar42 < (int)*(short *)((long)puVar52 + 2)) {
                  uVar42 = (int)*(short *)((long)puVar52 + 2);
                }
                if ((int)uVar42 < (int)uVar10) {
                  uVar10 = uVar42;
                }
              }
              uVar10 = uVar10 << 0x10 | (uint)uVar45;
              uVar16 = CONCAT44(uVar10,uVar10);
              *(undefined8 *)(param_2 + 0x70b0) = uVar16;
              *(undefined8 *)(param_2 + 0x70b8) = uVar16;
              *(undefined8 *)(param_2 + 0x70d0) = uVar16;
              *(undefined8 *)(param_2 + 0x70d8) = uVar16;
              *(undefined8 *)(param_2 + 0x70f0) = uVar16;
              *(undefined8 *)(param_2 + 0x70f8) = uVar16;
              *(undefined8 *)(param_2 + 0x7110) = uVar16;
              *(undefined8 *)(param_2 + 0x7118) = uVar16;
              goto code_r0x001fd39a;
            }
          }
        }
      }
      auVar58._0_12_ = ZEXT812(0);
      auVar58._12_4_ = 0;
      *(undefined1 (*) [16])(param_2 + 0x70b0) = auVar58;
      *(undefined1 (*) [16])(param_2 + 0x70d0) = auVar58;
      *(undefined1 (*) [16])(param_2 + 0x70f0) = auVar58;
      *(undefined1 (*) [16])(param_2 + 0x7110) = auVar58;
code_r0x001fd39a:
      iVar11 = *(int *)(param_1 + 0x7948);
      lVar14 = (long)iVar11;
      lVar47 = (long)(*(int *)(param_2 + 0x5264) * iVar11 * 4) +
               (long)*(int *)(param_2 + 0x5260) * 4;
      lVar18 = (long)*(int *)(param_2 + 0x5268);
      if ((uVar12 & 0x3000) == 0) {
        *(undefined4 *)(*(long *)(param_1 + 0x6fd0) + lVar18 * 4) = 0xffffffff;
      }
      else {
        uVar16 = *(undefined8 *)(param_2 + 0x70b8);
        lVar20 = *(long *)(param_1 + 0x6fa8) + lVar47 * 4;
        puVar48 = (undefined8 *)(*(long *)(param_1 + 0x6fa8) + lVar47 * 4);
        *puVar48 = *(undefined8 *)(param_2 + 0x70b0);
        puVar48[1] = uVar16;
        uVar16 = *(undefined8 *)(param_2 + 0x70d8);
        puVar48 = (undefined8 *)(lVar20 + lVar14 * 4);
        *puVar48 = *(undefined8 *)(param_2 + 0x70d0);
        puVar48[1] = uVar16;
        uVar16 = *(undefined8 *)(param_2 + 0x70f8);
        puVar48 = (undefined8 *)(lVar20 + lVar14 * 8);
        *puVar48 = *(undefined8 *)(param_2 + 0x70f0);
        puVar48[1] = uVar16;
        uVar16 = *(undefined8 *)(param_2 + 0x7118);
        puVar48 = (undefined8 *)(lVar20 + lVar14 * 0xc);
        *puVar48 = *(undefined8 *)(param_2 + 0x7110);
        puVar48[1] = uVar16;
        lVar20 = *(long *)(param_1 + 0x6fd0);
        *(undefined1 *)(lVar20 + lVar18 * 4) = *(undefined1 *)(param_2 + 0x71cc);
        *(undefined1 *)(lVar20 + 1 + lVar18 * 4) = *(undefined1 *)(param_2 + 0x71ce);
        *(undefined1 *)(lVar20 + 2 + lVar18 * 4) = *(undefined1 *)(param_2 + 0x71dc);
        *(undefined1 *)(lVar20 + 3 + lVar18 * 4) = *(undefined1 *)(param_2 + 0x71de);
      }
      if ((uVar12 & 0xc000) != 0) {
        uVar16 = *(undefined8 *)(param_2 + 0x7158);
        lVar20 = *(long *)(param_1 + 0x6fb0) + (long)(int)lVar47 * 4;
        puVar48 = (undefined8 *)(*(long *)(param_1 + 0x6fb0) + (long)(int)lVar47 * 4);
        *puVar48 = *(undefined8 *)(param_2 + 0x7150);
        puVar48[1] = uVar16;
        uVar16 = *(undefined8 *)(param_2 + 0x7178);
        puVar48 = (undefined8 *)(lVar20 + lVar14 * 4);
        *puVar48 = *(undefined8 *)(param_2 + 0x7170);
        puVar48[1] = uVar16;
        uVar16 = *(undefined8 *)(param_2 + 0x7198);
        puVar48 = (undefined8 *)(lVar20 + (long)(iVar11 * 2) * 4);
        *puVar48 = *(undefined8 *)(param_2 + 0x7190);
        puVar48[1] = uVar16;
        uVar16 = *(undefined8 *)(param_2 + 0x71b8);
        puVar48 = (undefined8 *)(lVar20 + (long)(iVar11 * 3) * 4);
        *puVar48 = *(undefined8 *)(param_2 + 0x71b0);
        puVar48[1] = uVar16;
        lVar47 = *(long *)(param_1 + 0x6fd8);
        *(undefined1 *)(lVar47 + lVar18 * 4) = *(undefined1 *)(param_2 + 0x71f4);
        *(undefined1 *)(lVar47 + 1 + lVar18 * 4) = *(undefined1 *)(param_2 + 0x71f6);
        *(undefined1 *)(lVar47 + 2 + lVar18 * 4) = *(undefined1 *)(param_2 + 0x7204);
        *(undefined1 *)(lVar47 + 3 + lVar18 * 4) = *(undefined1 *)(param_2 + 0x7206);
      }
      *(uint *)(*(long *)(param_1 + 0x6fc0) + lStack_90 * 4) = auStack_88[0];
      *(undefined1 *)(*(long *)(param_1 + 0x6f90) + lStack_90) = *(undefined1 *)(param_2 + 0x78);
      *(undefined2 *)(*(long *)(param_1 + 0x7950) + lStack_90 * 2) = *(undefined2 *)(param_2 + 0x68)
      ;
      *(undefined4 *)(param_2 + 0x51b8) = 1;
      return 0;
    }
  }
  if (((long)(int)uVar10 & 1U) == 0 && *(int *)(param_1 + 0x7958) != 0) {
    uVar10 = *(uint *)(param_2 + 0x10);
    bVar38 = *(byte *)(*(long *)(param_2 + 8) + (ulong)(uVar10 >> 3));
    *(uint *)(param_2 + 0x10) = uVar10 + 1;
    uVar10 = ((uint)bVar38 << ((byte)uVar10 & 7)) >> 7 & 1;
    *(uint *)(param_2 + 0x5288) = uVar10;
    *(uint *)(param_2 + 0x528c) = uVar10;
  }
  *(undefined4 *)(param_2 + 0x51b8) = 0;
  uVar10 = *(uint *)(param_2 + 0x10);
  iVar17 = swap_bytes(*(undefined4 *)(*(long *)(param_2 + 8) + (ulong)(uVar10 >> 3)));
  uVar42 = iVar17 << ((byte)uVar10 & 7);
  if (uVar42 < 0x8000000) {
    uVar35 = LZCOUNT(uVar42 | 1) * 2 ^ 0x3e;
    *(uint *)(param_2 + 0x10) = uVar10 + 1 + LZCOUNT(uVar42 | 1) * 2;
    uVar10 = 0xbebbb1b7;
    if (0x25 < uVar35) {
      uVar10 = (uVar42 >> (uVar35 - 0x1f & 0x1f)) - 1;
    }
    if (iVar11 != 2) goto code_r0x001f9d4e;
code_r0x001f9da4:
    iVar11 = -5;
    if (4 < uVar10) goto code_r0x001f9f0e;
    puVar36 = ff_h264_p_mb_type_info;
code_r0x001f9db9:
    cVar9 = puVar36[(ulong)uVar10 * 4 + 2];
    uStack_fc = 0;
    uVar45 = *(ushort *)(puVar36 + (ulong)uVar10 * 4);
    iVar11 = *(int *)(param_2 + 0x5288);
  }
  else {
    *(uint *)(param_2 + 0x10) = uVar10 + (byte)ff_golomb_vlc_len[uVar42 >> 0x17];
    uVar10 = (uint)(byte)ff_ue_golomb_vlc_code[uVar42 >> 0x17];
    if (iVar11 == 2) goto code_r0x001f9da4;
code_r0x001f9d4e:
    if (iVar11 == 3) {
      iVar11 = -0x17;
      if (0x16 < uVar10) goto code_r0x001f9f0e;
      puVar36 = ff_h264_b_mb_type_info;
      goto code_r0x001f9db9;
    }
    iVar11 = -(uint)(uVar10 != 0 && *(int *)(param_2 + 0x6c) == 5);
code_r0x001f9f0e:
    uVar10 = uVar10 + iVar11;
    if (0x19 < uVar10) {
      uVar16 = *(undefined8 *)(param_1 + 8);
      cVar9 = av_get_picture_type_char(*(undefined4 *)(param_2 + 0x6c));
      av_log(uVar16,0x10,&UNK_005a8867,uVar10,(int)cVar9,*(undefined4 *)(param_2 + 0x5260),
             *(undefined4 *)(param_2 + 0x5264));
      return 0xffffffff;
    }
    uVar21 = (ulong)uVar10;
    cVar9 = '\0';
    uStack_fc = (uint)(byte)ff_h264_i_mb_type_info[uVar21 * 4 + 3];
    *(uint *)(param_2 + 0x51c4) = (uint)(byte)ff_h264_i_mb_type_info[uVar21 * 4 + 2];
    uVar45 = *(ushort *)(ff_h264_i_mb_type_info + uVar21 * 4);
    iVar11 = *(int *)(param_2 + 0x5288);
  }
  uStack_e4 = (uint)uVar45;
  if (iVar11 != 0) {
    uStack_e4 = uStack_e4 | 0x80;
  }
  uVar10 = uStack_e4;
  lVar18 = param_2 + 8;
  *(undefined2 *)(*(long *)(param_1 + 0x7950) + lStack_90 * 2) = *(undefined2 *)(param_2 + 0x68);
  if ((uStack_e4 & 4) != 0) {
    plVar37 = (long *)(param_2 + 8);
    iVar11 = (uint)*(ushort *)((long)&ff_h264_mb_sizes + lStack_c0 * 2) * *(int *)(lVar47 + 0x7d4);
    if (*(int *)(param_2 + 0x58) != 0) {
      if (*(int *)(param_2 + 0x5c) == 0) {
        uVar16 = *(undefined8 *)(param_1 + 8);
        puVar26 = &UNK_005a5105;
        uVar42 = 0x42;
        goto code_r0x001fa3fc;
      }
      plVar37 = (long *)(param_2 + 0x28);
    }
    iVar17 = (int)plVar37[1];
    if ((-iVar17 & 7U) != 0) {
      iVar17 = iVar17 + (-iVar17 & 7U);
      *(int *)(plVar37 + 1) = iVar17;
    }
    *(long *)(param_2 + 0x6fd0) = (long)(iVar17 >> 3) + *plVar37;
    uVar8 = _UNK_005e0ef8;
    uVar7 = _UNK_005e0ef0;
    uVar6 = _UNK_005e0ee8;
    uVar16 = _UNK_005e0ee0;
    if (iVar11 <= *(int *)((long)plVar37 + 0xc) - iVar17) {
      *(int *)(plVar37 + 1) = iVar17 + iVar11;
      *(undefined1 *)(*(long *)(param_1 + 0x6f90) + lStack_90) = 0;
      lVar47 = *(long *)(param_1 + 0x77b0);
      puVar48 = (undefined8 *)(lVar47 + 0x10 + lStack_90 * 0x30);
      *puVar48 = uVar16;
      puVar48[1] = uVar6;
      puVar48[2] = uVar7;
      puVar48[3] = uVar8;
      puVar48 = (undefined8 *)(lVar47 + lStack_90 * 0x30);
      *puVar48 = uVar16;
      puVar48[1] = uVar6;
      puVar48[2] = uVar7;
      puVar48[3] = uVar8;
      *(uint *)(*(long *)(param_1 + 0x6fc0) + lStack_90 * 4) = uStack_e4;
      return 0;
    }
    uVar16 = *(undefined8 *)(param_1 + 8);
    puVar26 = &UNK_005af7d2;
    goto code_r0x001fa9ec;
  }
  fill_decode_neighbors(param_1,param_2,uStack_e4);
  fill_decode_caches(param_1,param_2,uVar10);
  if ((uVar10 & 3) == 0) {
    if (cVar9 == '\x04') {
      uVar10 = *(uint *)(param_2 + 0x10);
      lVar47 = *(long *)(param_2 + 8);
      iVar11 = swap_bytes(*(undefined4 *)(lVar47 + (ulong)(uVar10 >> 3)));
      uVar42 = (uint)(iVar11 << ((byte)uVar10 & 7)) >> 0x17;
      uVar10 = (byte)ff_golomb_vlc_len[uVar42] + uVar10;
      *(uint *)(param_2 + 0x10) = uVar10;
      bVar38 = ff_ue_golomb_vlc_code[uVar42];
      uVar21 = (ulong)bVar38;
      uVar15 = (ulong)(ushort)bVar38;
      *(ushort *)(param_2 + 0x72d8) = (ushort)bVar38;
      if (*(int *)(param_2 + 0x70) != 3) {
        if (bVar38 < 4) {
          auStack_88[0] = (uint)(byte)ff_h264_p_sub_mb_type_info[uVar15 * 4 + 2];
          *(undefined2 *)(param_2 + 0x72d8) =
               *(undefined2 *)(ff_h264_p_sub_mb_type_info + uVar15 * 4);
          iVar11 = swap_bytes(*(undefined4 *)(lVar47 + (ulong)(uVar10 >> 3)));
          uVar42 = (uint)(iVar11 << ((byte)uVar10 & 7)) >> 0x17;
          uVar10 = (byte)ff_golomb_vlc_len[uVar42] + uVar10;
          *(uint *)(param_2 + 0x10) = uVar10;
          bVar38 = ff_ue_golomb_vlc_code[uVar42];
          uVar21 = (ulong)bVar38;
          *(ushort *)(param_2 + 0x72da) = (ushort)bVar38;
          if (bVar38 < 4) {
            auStack_88[1] = (uint)(byte)ff_h264_p_sub_mb_type_info[(ulong)bVar38 * 4 + 2];
            *(undefined2 *)(param_2 + 0x72da) =
                 *(undefined2 *)(ff_h264_p_sub_mb_type_info + (ulong)bVar38 * 4);
            iVar11 = swap_bytes(*(undefined4 *)(lVar47 + (ulong)(uVar10 >> 3)));
            uVar42 = (uint)(iVar11 << ((byte)uVar10 & 7)) >> 0x17;
            uVar10 = (byte)ff_golomb_vlc_len[uVar42] + uVar10;
            *(uint *)(param_2 + 0x10) = uVar10;
            bVar38 = ff_ue_golomb_vlc_code[uVar42];
            uVar21 = (ulong)bVar38;
            *(ushort *)(param_2 + 0x72dc) = (ushort)bVar38;
            if (bVar38 < 4) {
              auStack_88[2] = (uint)(byte)ff_h264_p_sub_mb_type_info[uVar21 * 4 + 2];
              *(undefined2 *)(param_2 + 0x72dc) =
                   *(undefined2 *)(ff_h264_p_sub_mb_type_info + uVar21 * 4);
              iVar11 = swap_bytes(*(undefined4 *)(lVar47 + (ulong)(uVar10 >> 3)));
              uVar42 = (uint)(iVar11 << ((byte)uVar10 & 7)) >> 0x17;
              *(uint *)(param_2 + 0x10) = (byte)ff_golomb_vlc_len[uVar42] + uVar10;
              bVar38 = ff_ue_golomb_vlc_code[uVar42];
              uVar21 = (ulong)bVar38;
              *(ushort *)(param_2 + 0x72de) = (ushort)bVar38;
              if (bVar38 < 4) {
                auStack_88[3] = (uint)(byte)ff_h264_p_sub_mb_type_info[uVar21 * 4 + 2];
                *(undefined2 *)(param_2 + 0x72de) =
                     *(undefined2 *)(ff_h264_p_sub_mb_type_info + uVar21 * 4);
                goto code_r0x001fdba7;
              }
            }
          }
        }
        uVar16 = *(undefined8 *)(param_1 + 8);
        uVar43 = *(undefined4 *)(param_2 + 0x5260);
        uVar46 = *(undefined4 *)(param_2 + 0x5264);
        puVar26 = &UNK_005940c8;
        goto code_r0x001faa64;
      }
      if (bVar38 < 0xd) {
        auStack_88[0] = (uint)(byte)ff_h264_b_sub_mb_type_info[uVar15 * 4 + 2];
        uVar45 = *(ushort *)(ff_h264_b_sub_mb_type_info + uVar15 * 4);
        *(ushort *)(param_2 + 0x72d8) = uVar45;
        iVar11 = swap_bytes(*(undefined4 *)(lVar47 + (ulong)(uVar10 >> 3)));
        uVar42 = (uint)(iVar11 << ((byte)uVar10 & 7)) >> 0x17;
        uVar10 = (byte)ff_golomb_vlc_len[uVar42] + uVar10;
        *(uint *)(param_2 + 0x10) = uVar10;
        bVar38 = ff_ue_golomb_vlc_code[uVar42];
        uVar21 = (ulong)bVar38;
        *(ushort *)(param_2 + 0x72da) = (ushort)bVar38;
        if (bVar38 < 0xd) {
          auStack_88[1] = (uint)(byte)ff_h264_b_sub_mb_type_info[(ulong)bVar38 * 4 + 2];
          uVar4 = *(ushort *)(ff_h264_b_sub_mb_type_info + (ulong)bVar38 * 4);
          *(ushort *)(param_2 + 0x72da) = uVar4;
          iVar11 = swap_bytes(*(undefined4 *)(lVar47 + (ulong)(uVar10 >> 3)));
          uVar42 = (uint)(iVar11 << ((byte)uVar10 & 7)) >> 0x17;
          uVar10 = (byte)ff_golomb_vlc_len[uVar42] + uVar10;
          *(uint *)(param_2 + 0x10) = uVar10;
          bVar38 = ff_ue_golomb_vlc_code[uVar42];
          uVar21 = (ulong)bVar38;
          *(ushort *)(param_2 + 0x72dc) = (ushort)bVar38;
          if (bVar38 < 0xd) {
            auStack_88[2] = (uint)(byte)ff_h264_b_sub_mb_type_info[(ulong)bVar38 * 4 + 2];
            uVar34 = *(ushort *)(ff_h264_b_sub_mb_type_info + (ulong)bVar38 * 4);
            *(ushort *)(param_2 + 0x72dc) = uVar34;
            iVar11 = swap_bytes(*(undefined4 *)(lVar47 + (ulong)(uVar10 >> 3)));
            uVar42 = (uint)(iVar11 << ((byte)uVar10 & 7)) >> 0x17;
            *(uint *)(param_2 + 0x10) = (byte)ff_golomb_vlc_len[uVar42] + uVar10;
            bVar38 = ff_ue_golomb_vlc_code[uVar42];
            uVar21 = (ulong)bVar38;
            *(ushort *)(param_2 + 0x72de) = (ushort)bVar38;
            if (bVar38 < 0xd) {
              uVar10 = *(uint *)(ff_h264_b_sub_mb_type_info + uVar21 * 4);
              auStack_88[3] = (uint)(byte)ff_h264_b_sub_mb_type_info[uVar21 * 4 + 2];
              *(short *)(param_2 + 0x72de) = (short)uVar10;
              if ((((ushort)(uVar34 | uVar4 | uVar45) | uVar10) & 0x100) != 0) {
                ff_h264_pred_direct_motion(param_1,param_2,&uStack_e4);
                *(undefined1 *)(param_2 + 0x7206) = 0xfe;
                *(undefined1 *)(param_2 + 0x71de) = 0xfe;
                *(undefined1 *)(param_2 + 0x71f6) = 0xfe;
                *(undefined1 *)(param_2 + 0x71ce) = 0xfe;
              }
code_r0x001fdba7:
              uVar21 = (ulong)*(uint *)(param_2 + 0x58b8);
              uStack_58 = uVar21;
              if (uVar21 != 0) {
                puVar19 = &uStack_78;
                lVar47 = 0;
                lVar14 = 0;
                do {
                  if ((uStack_e4 & 0x200) == 0) {
                    uVar10 = 0x1000 << ((uint)lVar14 & 0x1f);
                    uVar42 = *(int *)(param_2 + 0x58b0 + lVar14 * 2) <<
                             (*(byte *)(param_2 + 0x528c) & 0x1f);
                    if (uVar42 == 1) {
                      uVar45 = *(ushort *)(param_2 + 0x72d8);
                      puVar27 = &uStack_78 + lVar47 * 4;
                      if ((uVar45 & 0x100) == 0) goto code_r0x001fdca1;
code_r0x001fdd72:
                      uVar45 = *(ushort *)(param_2 + 0x72da);
                      if ((uVar45 & 0x100) != 0) goto code_r0x001fdcc3;
code_r0x001fdd87:
                      puVar19[1] = -(uint)((uVar45 & uVar10) == 0);
                      uVar45 = *(ushort *)(param_2 + 0x72dc);
                      goto joined_r0x001fdda1;
                    }
                    if (uVar42 == 2) {
                      if ((*(ushort *)(param_2 + 0x72d8) & 0x100) == 0) {
                        if ((uVar10 & *(ushort *)(param_2 + 0x72d8)) == 0) {
                          uVar42 = 0xffffffff;
                        }
                        else {
                          uVar42 = *(uint *)(param_2 + 0x10);
                          cVar9 = *(char *)(*(long *)(param_2 + 8) + (ulong)(uVar42 >> 3));
                          *(uint *)(param_2 + 0x10) = uVar42 + 1;
                          uVar42 = (uint)(-1 < (char)(cVar9 << ((byte)uVar42 & 7)));
                        }
                        *puVar19 = uVar42;
                        uVar45 = *(ushort *)(param_2 + 0x72da);
                        if ((uVar45 & 0x100) == 0) goto code_r0x001fdd12;
code_r0x001fde56:
                        uVar45 = *(ushort *)(param_2 + 0x72dc);
                        if ((uVar45 & 0x100) != 0) goto code_r0x001fdeb4;
code_r0x001fde67:
                        if ((uVar10 & uVar45) == 0) {
                          uVar42 = 0xffffffff;
                        }
                        else {
                          uVar42 = *(uint *)(param_2 + 0x10);
                          cVar9 = *(char *)(*(long *)(param_2 + 8) + (ulong)(uVar42 >> 3));
                          *(uint *)(param_2 + 0x10) = uVar42 + 1;
                          uVar42 = (uint)(-1 < (char)(cVar9 << ((byte)uVar42 & 7)));
                        }
                        puVar19[2] = uVar42;
                        uVar45 = *(ushort *)(param_2 + 0x72de);
                      }
                      else {
                        uVar45 = *(ushort *)(param_2 + 0x72da);
                        if ((uVar45 & 0x100) != 0) goto code_r0x001fde56;
code_r0x001fdd12:
                        if ((uVar10 & uVar45) == 0) {
                          uVar42 = 0xffffffff;
                        }
                        else {
                          uVar42 = *(uint *)(param_2 + 0x10);
                          cVar9 = *(char *)(*(long *)(param_2 + 8) + (ulong)(uVar42 >> 3));
                          *(uint *)(param_2 + 0x10) = uVar42 + 1;
                          uVar42 = (uint)(-1 < (char)(cVar9 << ((byte)uVar42 & 7)));
                        }
                        puVar19[1] = uVar42;
                        uVar45 = *(ushort *)(param_2 + 0x72dc);
                        if ((uVar45 & 0x100) == 0) goto code_r0x001fde67;
code_r0x001fdeb4:
                        uVar45 = *(ushort *)(param_2 + 0x72de);
                      }
                      if ((uVar45 & 0x100) == 0) {
                        if ((uVar10 & uVar45) == 0) goto code_r0x001fdbe5;
                        uVar10 = *(uint *)(param_2 + 0x10);
                        cVar9 = *(char *)(*(long *)(param_2 + 8) + (ulong)(uVar10 >> 3));
                        *(uint *)(param_2 + 0x10) = uVar10 + 1;
                        puVar19[3] = (uint)(-1 < (char)(cVar9 << (uVar10 & 7)));
                      }
                    }
                    else {
                      if ((*(ushort *)(param_2 + 0x72d8) & 0x100) == 0) {
                        if ((uVar10 & *(ushort *)(param_2 + 0x72d8)) == 0) {
                          uVar35 = 0xffffffff;
                        }
                        else {
                          uVar35 = *(uint *)(param_2 + 0x10);
                          iVar11 = swap_bytes(*(undefined4 *)
                                               (*(long *)(param_2 + 8) + (ulong)(uVar35 >> 3)));
                          uVar54 = (uint)(iVar11 << ((byte)uVar35 & 7)) >> 0x17;
                          *(uint *)(param_2 + 0x10) = (byte)ff_golomb_vlc_len[uVar54] + uVar35;
                          uVar35 = (uint)(byte)ff_ue_golomb_vlc_code[uVar54];
                          if (uVar42 <= (byte)ff_ue_golomb_vlc_code[uVar54]) goto code_r0x001fc313;
                        }
                        *puVar19 = uVar35;
                      }
                      if ((*(ushort *)(param_2 + 0x72da) & 0x100) == 0) {
                        if ((uVar10 & *(ushort *)(param_2 + 0x72da)) == 0) {
                          uVar35 = 0xffffffff;
                        }
                        else {
                          uVar35 = *(uint *)(param_2 + 0x10);
                          iVar11 = swap_bytes(*(undefined4 *)
                                               (*(long *)(param_2 + 8) + (ulong)(uVar35 >> 3)));
                          uVar54 = (uint)(iVar11 << ((byte)uVar35 & 7)) >> 0x17;
                          *(uint *)(param_2 + 0x10) = (byte)ff_golomb_vlc_len[uVar54] + uVar35;
                          uVar35 = (uint)(byte)ff_ue_golomb_vlc_code[uVar54];
                          if (uVar42 <= (byte)ff_ue_golomb_vlc_code[uVar54]) goto code_r0x001fc313;
                        }
                        puVar19[1] = uVar35;
                      }
                      if ((*(ushort *)(param_2 + 0x72dc) & 0x100) == 0) {
                        if ((uVar10 & *(ushort *)(param_2 + 0x72dc)) == 0) {
                          uVar35 = 0xffffffff;
                        }
                        else {
                          uVar35 = *(uint *)(param_2 + 0x10);
                          iVar11 = swap_bytes(*(undefined4 *)
                                               (*(long *)(param_2 + 8) + (ulong)(uVar35 >> 3)));
                          uVar54 = (uint)(iVar11 << ((byte)uVar35 & 7)) >> 0x17;
                          *(uint *)(param_2 + 0x10) = (byte)ff_golomb_vlc_len[uVar54] + uVar35;
                          uVar35 = (uint)(byte)ff_ue_golomb_vlc_code[uVar54];
                          if (uVar42 <= (byte)ff_ue_golomb_vlc_code[uVar54]) goto code_r0x001fc313;
                        }
                        puVar19[2] = uVar35;
                      }
                      if ((*(ushort *)(param_2 + 0x72de) & 0x100) != 0) goto code_r0x001fdbec;
                      if ((uVar10 & *(ushort *)(param_2 + 0x72de)) != 0) {
                        uVar10 = *(uint *)(param_2 + 0x10);
                        iVar11 = swap_bytes(*(undefined4 *)
                                             (*(long *)(param_2 + 8) + (ulong)(uVar10 >> 3)));
                        uVar35 = (uint)(iVar11 << ((byte)uVar10 & 7)) >> 0x17;
                        *(uint *)(param_2 + 0x10) = (byte)ff_golomb_vlc_len[uVar35] + uVar10;
                        if ((byte)ff_ue_golomb_vlc_code[uVar35] < uVar42) {
                          puVar19[3] = (uint)(byte)ff_ue_golomb_vlc_code[uVar35];
                          goto code_r0x001fdbec;
                        }
                        goto code_r0x001fc313;
                      }
code_r0x001fdbe5:
                      puVar19[3] = 0xffffffff;
                    }
                  }
                  else {
                    uVar10 = 0x1000 << ((uint)lVar14 & 0x1f);
                    uVar45 = *(ushort *)(param_2 + 0x72d8);
                    puVar27 = puVar19;
                    if ((uVar45 & 0x100) != 0) goto code_r0x001fdd72;
code_r0x001fdca1:
                    *puVar27 = -(uint)((uVar45 & uVar10) == 0);
                    uVar45 = *(ushort *)(param_2 + 0x72da);
                    if ((uVar45 & 0x100) == 0) goto code_r0x001fdd87;
code_r0x001fdcc3:
                    uVar45 = *(ushort *)(param_2 + 0x72dc);
joined_r0x001fdda1:
                    if ((uVar45 & 0x100) == 0) {
                      puVar19[2] = -(uint)((uVar45 & uVar10) == 0);
                      uVar45 = *(ushort *)(param_2 + 0x72de);
                    }
                    else {
                      uVar45 = *(ushort *)(param_2 + 0x72de);
                    }
                    if ((uVar45 & 0x100) == 0) {
                      if ((uVar10 & uVar45) == 0) goto code_r0x001fdbe5;
                      puVar19[3] = 0;
                    }
                  }
code_r0x001fdbec:
                  lVar47 = lVar47 + 1;
                  puVar19 = puVar19 + 4;
                  lVar14 = lVar14 + 2;
                } while (uVar21 * 2 != lVar14);
              }
              if ((uint)uStack_a0 == 0) {
                uStack_a0 = (ulong)uStack_a0._4_4_ << 0x20;
              }
              else {
                uVar21 = 0x70007000700070;
                if (*(int *)(*(long *)(param_1 + 0x8520) + 0x48) == 0) {
                  uVar21 = 0x170017001700170;
                }
                uStack_a0 = CONCAT44(uStack_a0._4_4_,
                                     (uint)((*(ulong *)(param_2 + 0x72d8) & uVar21) == 0));
              }
              if (uStack_58 != 0) {
                lStack_38 = param_2 + 0x71c0;
                lStack_40 = param_2 + 0x7080;
                uStack_d0 = 0x6ffffffffffcc;
                uVar21 = 0;
                do {
                  uStack_a8 = uVar21;
                  lVar47 = param_2 + 0x71c0 + uStack_a8 * 0x28;
                  puStack_98 = &uStack_78 + uStack_a8 * 4;
                  uVar10 = (int)uStack_a8 * 2;
                  uVar42 = 0x1000 << (uVar10 & 0x1f);
                  uVar10 = 0x3000 << (uVar10 & 0x1f);
                  lStack_50 = CONCAT44(lStack_50._4_4_,uVar42);
                  lStack_d8 = CONCAT44(lStack_d8._4_4_,uVar10);
                  lStack_48 = uStack_a8 * 0xa0;
                  psStack_c8 = (short *)(param_2 + 0x70a8 + lStack_48);
                  lVar14 = param_2 + 0x7080 + lStack_48;
                  lStack_48 = param_2 + lStack_48;
                  uVar21 = 0;
                  do {
                    uStack_b8 = uVar21;
                    if ((*(byte *)(param_2 + 0x72d9 + uStack_b8 * 2) & 1) == 0) {
                      uVar21 = (ulong)(byte)scan8[uStack_b8 * 4];
                      uVar2 = *(undefined1 *)(puStack_98 + uStack_b8);
                      *(undefined1 *)(lVar47 + 9 + uVar21) = uVar2;
                      *(undefined1 *)(lVar47 + 8 + uVar21) = uVar2;
                      *(undefined1 *)(lVar47 + 1 + uVar21) = uVar2;
                      *(undefined1 *)(lVar47 + uVar21) = uVar2;
                      uVar45 = *(ushort *)(param_2 + 0x72d8 + uStack_b8 * 2);
                      if ((uVar42 & uVar45) == 0) {
                        *(undefined8 *)(lVar14 + 0x20 + uVar21 * 4) = 0;
                        *(undefined8 *)(lVar14 + uVar21 * 4) = 0;
                      }
                      else {
                        uVar35 = auStack_88[uStack_b8];
                        lStack_e0 = CONCAT44(lStack_e0._4_4_,uVar35);
                        if (0 < (int)uVar35) {
                          uVar54 = 0;
                          do {
                            uVar21 = (long)(int)(uVar54 << ((uVar45 & 0x18) != 0)) +
                                     (long)((int)uStack_b8 * 4);
                            bVar38 = scan8[uVar21];
                            uVar15 = (ulong)bVar38;
                            cVar9 = *(char *)(lVar47 + uVar15);
                            cVar31 = *(char *)(lVar47 + -8 + uVar15);
                            cVar3 = *(char *)(lVar47 + -1 + uVar15);
                            lVar20 = (long)(int)((uint)bVar38 + (-6 - (uint)((uVar45 & 0x18) == 0)))
                            ;
                            cVar39 = *(char *)(lVar47 + lVar20);
                            if (((((bVar38 & 7) == 4) && (*(int *)(param_1 + 0x7958) != 0)) &&
                                (cVar39 == -2)) && ((1L << (uVar21 & 0x3f) & 0x6ffffffffffccU) != 0)
                               ) {
                              if (*(char *)(lVar47 + 0xb) == -2) goto code_r0x001fe4b5;
                              lVar20 = *(long *)(*(long *)(param_1 + 0x6f50) + 0x68);
                              psStack_c8[0] = 0;
                              psStack_c8[1] = 0;
                              cVar39 = (char)*(undefined4 *)(param_2 + 0x5218);
                              psVar55 = psStack_c8;
                              if (*(int *)(param_2 + 0x5288) == 0) {
                                if (-1 < cVar39) goto code_r0x001fe4b5;
                                uVar40 = (uint)(bVar38 >> 5) + (*(uint *)(param_2 + 0x5264) & 1) * 2
                                ;
                                lVar28 = (long)*(int *)(param_2 + 0x5204) +
                                         (long)*(int *)(param_1 + 0x7bf4);
                                iVar11 = (int)lVar28;
                                if ((*(uint *)(lVar20 + (long)(int)((uVar40 >> 2) *
                                                                    *(int *)(param_1 + 0x7bf4) +
                                                                   iVar11) * 4) & uVar10) == 0) {
                                  iVar11 = -1;
                                }
                                else {
                                  lStack_b0 = *(long *)(param_1 + 0x6f50);
                                  lVar20 = *(long *)(lStack_b0 + 0x50 + uStack_a8 * 8);
                                  uVar21 = (ulong)(*(int *)(*(long *)(param_1 + 0x7938) + lVar28 * 4
                                                           ) + 3 +
                                                  *(int *)(param_1 + 0x7948) * uVar40);
                                  *(undefined2 *)(lStack_48 + 0x70a8) =
                                       *(undefined2 *)(lVar20 + uVar21 * 4);
                                  *(short *)(lStack_48 + 0x70aa) =
                                       *(short *)(lVar20 + 2 + uVar21 * 4) * 2;
                                  iVar11 = (int)(*(char *)(*(long *)(lStack_b0 + 0x78 +
                                                                    uStack_a8 * 8) +
                                                          (long)(int)((uVar40 & 0xfffffffe) + 1 +
                                                                     iVar11 * 4)) >> 1);
                                }
                              }
                              else {
                                if (cVar39 < '\0') goto code_r0x001fe4b5;
                                iVar11 = *(int *)(param_2 + 0x5204 +
                                                 (ulong)((uint)(0x6ffffffffcc00 >> (uVar21 & 0x3f))
                                                        & 1) * 4);
                                if ((*(uint *)(lVar20 + (long)iVar11 * 4) & uVar10) == 0) {
                                  iVar11 = -1;
                                }
                                else {
                                  lStack_b0 = *(long *)(param_1 + 0x6f50);
                                  lVar20 = *(long *)(lStack_b0 + 0x50 + uStack_a8 * 8);
                                  uVar21 = (ulong)(*(int *)(*(long *)(param_1 + 0x7938) +
                                                           (long)iVar11 * 4) + 3 +
                                                  (bVar38 >> 2 & 3) * *(int *)(param_1 + 0x7948));
                                  *(undefined2 *)(lStack_48 + 0x70a8) =
                                       *(undefined2 *)(lVar20 + uVar21 * 4);
                                  sVar32 = *(short *)(lVar20 + 2 + uVar21 * 4);
                                  *(short *)(lStack_48 + 0x70aa) =
                                       (short)((uint)(int)(short)(sVar32 - (sVar32 >> 0xf)) >> 1);
                                  iVar11 = *(char *)(*(long *)(lStack_b0 + 0x78 + uStack_a8 * 8) + 1
                                                    + (long)(int)((bVar38 >> 2 & 2) + iVar11 * 4)) *
                                           2;
                                }
                              }
                            }
                            else {
                              if (cVar39 != -2) {
                                iVar11 = (int)cVar39;
                                psVar55 = (short *)(lVar14 + lVar20 * 4);
                                goto code_r0x001fe4d8;
                              }
code_r0x001fe4b5:
                              iVar11 = (int)*(char *)(lVar47 + -9 + uVar15);
                              psVar55 = (short *)(lVar14 + -0x24 + uVar15 * 4);
                            }
code_r0x001fe4d8:
                            bVar38 = (cVar9 == cVar3) + (cVar9 == cVar31) + (iVar11 == cVar9);
                            if (bVar38 < 2) {
                              if (bVar38 == 1) {
                                if (cVar9 == cVar3) {
                                  sVar32 = *(short *)(lVar14 + -4 + uVar15 * 4);
                                  uVar40 = (uint)*(ushort *)(lVar14 + -2 + uVar15 * 4);
                                }
                                else if (cVar9 == cVar31) {
                                  sVar32 = *(short *)(lVar14 + -0x20 + uVar15 * 4);
                                  uVar40 = (uint)*(ushort *)(lVar14 + -0x1e + uVar15 * 4);
                                }
                                else {
                                  sVar32 = *psVar55;
                                  uVar40 = (uint)(ushort)psVar55[1];
                                }
                              }
                              else {
                                sVar32 = *(short *)(lVar14 + -4 + uVar15 * 4);
                                if (((cVar31 == -2) && (iVar11 == -2)) && (cVar3 != -2)) {
                                  uVar40 = (uint)*(ushort *)(lVar14 + -2 + uVar15 * 4);
                                }
                                else {
                                  sVar24 = *(short *)(lVar14 + -0x20 + uVar15 * 4);
                                  sVar29 = sVar32;
                                  if (sVar24 < sVar32) {
                                    sVar29 = sVar24;
                                    sVar24 = sVar32;
                                  }
                                  if (sVar29 < *psVar55) {
                                    sVar29 = *psVar55;
                                  }
                                  sVar32 = sVar24;
                                  if (sVar29 < sVar24) {
                                    sVar32 = sVar29;
                                  }
                                  uVar40 = (uint)*(short *)(lVar14 + -0x1e + uVar15 * 4);
                                  uVar25 = (uint)*(short *)(lVar14 + -2 + uVar15 * 4);
                                  uVar50 = uVar25;
                                  if ((int)uVar40 < (int)uVar25) {
                                    uVar50 = uVar40;
                                    uVar40 = uVar25;
                                  }
                                  if ((int)uVar50 < (int)psVar55[1]) {
                                    uVar50 = (int)psVar55[1];
                                  }
                                  if ((int)uVar50 < (int)uVar40) {
                                    uVar40 = uVar50;
                                  }
                                }
                              }
                            }
                            else {
                              sVar32 = *(short *)(lVar14 + -0x20 + uVar15 * 4);
                              sVar24 = *(short *)(lVar14 + -4 + uVar15 * 4);
                              sVar29 = sVar24;
                              if (sVar32 < sVar24) {
                                sVar29 = sVar32;
                                sVar32 = sVar24;
                              }
                              if (sVar29 < *psVar55) {
                                sVar29 = *psVar55;
                              }
                              if (sVar29 < sVar32) {
                                sVar32 = sVar29;
                              }
                              uVar40 = (uint)*(short *)(lVar14 + -0x1e + uVar15 * 4);
                              uVar25 = (uint)*(short *)(lVar14 + -2 + uVar15 * 4);
                              uVar50 = uVar25;
                              if ((int)uVar40 < (int)uVar25) {
                                uVar50 = uVar40;
                                uVar40 = uVar25;
                              }
                              if ((int)uVar50 < (int)psVar55[1]) {
                                uVar50 = (int)psVar55[1];
                              }
                              if ((int)uVar50 < (int)uVar40) {
                                uVar40 = uVar50;
                              }
                            }
                            uVar50 = *(uint *)(param_2 + 0x10);
                            lVar20 = *(long *)(param_2 + 8);
                            iVar11 = swap_bytes(*(undefined4 *)(lVar20 + (ulong)(uVar50 >> 3)));
                            uVar25 = iVar11 << ((byte)uVar50 & 7);
                            if (uVar25 < 0x8000000) {
                              uVar51 = uVar50 + LZCOUNT(uVar25 | 1);
                              uVar25 = LZCOUNT(uVar25 | 1) ^ 0x1f;
                              iVar11 = swap_bytes(*(undefined4 *)(lVar20 + (ulong)(uVar51 >> 3)));
                              uVar50 = (uVar51 - uVar25) + 0x20;
                              *(uint *)(param_2 + 0x10) = uVar50;
                              uVar25 = (uint)(iVar11 << ((byte)uVar51 & 7)) >> (uVar25 & 0x1f);
                              uVar4 = (ushort)uVar25 & 1;
                              sVar24 = ((ushort)(uVar25 >> 1) ^ -uVar4) + uVar4;
                            }
                            else {
                              uVar50 = uVar50 + (byte)ff_golomb_vlc_len[uVar25 >> 0x17];
                              *(uint *)(param_2 + 0x10) = uVar50;
                              sVar24 = (short)(char)ff_se_golomb_vlc_code[uVar25 >> 0x17];
                            }
                            iVar11 = swap_bytes(*(undefined4 *)(lVar20 + (ulong)(uVar50 >> 3)));
                            uVar25 = iVar11 << ((byte)uVar50 & 7);
                            if (uVar25 < 0x8000000) {
                              uVar50 = uVar50 + LZCOUNT(uVar25 | 1);
                              uVar25 = LZCOUNT(uVar25 | 1) ^ 0x1f;
                              iVar11 = swap_bytes(*(undefined4 *)(lVar20 + (ulong)(uVar50 >> 3)));
                              *(uint *)(param_2 + 0x10) = (uVar50 - uVar25) + 0x20;
                              uVar50 = (uint)(iVar11 << ((byte)uVar50 & 7)) >> (uVar25 & 0x1f);
                              uVar4 = (ushort)uVar50 & 1;
                              sVar29 = ((ushort)(uVar50 >> 1) ^ -uVar4) + uVar4 + (short)uVar40;
                              if ((uVar45 & 8) == 0) goto code_r0x001fe6b4;
code_r0x001fe2e0:
                              sVar23 = sVar24 + sVar32;
                              *(short *)(lVar14 + 0x24 + uVar15 * 4) = sVar23;
                              *(short *)(lVar14 + 0x20 + uVar15 * 4) = sVar23;
                              *(short *)(lVar14 + 4 + uVar15 * 4) = sVar23;
                              *(short *)(lVar14 + 0x26 + uVar15 * 4) = sVar29;
                              *(short *)(lVar14 + 0x22 + uVar15 * 4) = sVar29;
code_r0x001fe2fe:
                              *(short *)(lVar14 + 6 + uVar15 * 4) = sVar29;
                            }
                            else {
                              *(uint *)(param_2 + 0x10) =
                                   uVar50 + (byte)ff_golomb_vlc_len[uVar25 >> 0x17];
                              sVar29 = (short)(char)ff_se_golomb_vlc_code[uVar25 >> 0x17] +
                                       (short)uVar40;
                              if ((uVar45 & 8) != 0) goto code_r0x001fe2e0;
code_r0x001fe6b4:
                              if ((uVar45 & 0x10) != 0) {
                                *(short *)(lVar14 + 4 + uVar15 * 4) = sVar24 + sVar32;
                                goto code_r0x001fe2fe;
                              }
                              if ((uVar45 & 0x20) != 0) {
                                *(short *)(lVar14 + 0x20 + uVar15 * 4) = sVar24 + sVar32;
                                *(short *)(lVar14 + 0x22 + uVar15 * 4) = sVar29;
                              }
                            }
                            uVar54 = uVar54 + 1;
                            *(short *)(lVar14 + uVar15 * 4) = sVar24 + sVar32;
                            *(short *)(lVar14 + 2 + uVar15 * 4) = sVar29;
                          } while (uVar35 != uVar54);
                        }
                      }
                    }
                    else {
                      *(undefined1 *)(lVar47 + (ulong)(byte)scan8[uStack_b8 * 4]) =
                           *(undefined1 *)(lVar47 + 1 + (ulong)(byte)scan8[uStack_b8 * 4]);
                    }
                    uVar21 = uStack_b8 + 1;
                  } while (uStack_b8 + 1 != 4);
                  uVar21 = uStack_a8 + 1;
                } while (uStack_a8 + 1 != uStack_58);
              }
              goto code_r0x001fa7d5;
            }
          }
        }
      }
      uVar16 = *(undefined8 *)(param_1 + 8);
      uVar43 = *(undefined4 *)(param_2 + 0x5260);
      uVar46 = *(undefined4 *)(param_2 + 0x5264);
      puVar26 = &UNK_0059f482;
      goto code_r0x001faa64;
    }
    if ((uVar10 & 0x100) == 0) {
      lStack_e0 = CONCAT44(lStack_e0._4_4_,uVar10);
      if ((uVar10 & 8) == 0) {
        uStack_b8 = (ulong)*(uint *)(param_2 + 0x58b8);
        if ((uVar10 & 0x10) == 0) {
          if (uStack_b8 != 0) {
            lVar47 = 0x71e6;
            lVar14 = 0;
            do {
              uVar42 = 0xff;
              uVar45 = 0xff;
              if ((uVar10 >> ((uint)lVar14 & 0x1f) & 0x1000) != 0) {
                uVar35 = *(int *)(param_2 + 0x58b0 + lVar14 * 2) <<
                         (*(byte *)(param_2 + 0x528c) & 0x1f);
                if (uVar35 == 1) {
                  uVar45 = 0;
                }
                else if (uVar35 == 2) {
                  uVar35 = *(uint *)(param_2 + 0x10);
                  cVar9 = *(char *)(*(long *)(param_2 + 8) + (ulong)(uVar35 >> 3));
                  *(uint *)(param_2 + 0x10) = uVar35 + 1;
                  uVar45 = (ushort)(-1 < (char)(cVar9 << (uVar35 & 7)));
                }
                else {
                  uVar54 = *(uint *)(param_2 + 0x10);
                  iVar11 = swap_bytes(*(undefined4 *)(*(long *)(param_2 + 8) + (ulong)(uVar54 >> 3))
                                     );
                  uVar40 = (uint)(iVar11 << ((byte)uVar54 & 7)) >> 0x17;
                  *(uint *)(param_2 + 0x10) = (byte)ff_golomb_vlc_len[uVar40] + uVar54;
                  uVar45 = (ushort)(byte)ff_ue_golomb_vlc_code[uVar40];
                  if (uVar35 <= (byte)ff_ue_golomb_vlc_code[uVar40]) {
code_r0x001fc313:
                    av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005aad3f);
                    return 0xffffffff;
                  }
                }
              }
              uVar45 = uVar45 << 8 | uVar45;
              *(ushort *)(param_2 + -0x1a + lVar47) = uVar45;
              *(ushort *)(param_2 + -0x12 + lVar47) = uVar45;
              *(ushort *)(param_2 + -10 + lVar47) = uVar45;
              *(ushort *)(param_2 + -2 + lVar47) = uVar45;
              if ((uVar10 >> ((uint)lVar14 & 0x1f) & 0x2000) != 0) {
                uVar35 = *(int *)(param_2 + 0x58b0 + lVar14 * 2) <<
                         (*(byte *)(param_2 + 0x528c) & 0x1f);
                if (uVar35 == 1) {
                  uVar42 = 0;
                }
                else if (uVar35 == 2) {
                  uVar42 = *(uint *)(param_2 + 0x10);
                  cVar9 = *(char *)(*(long *)(param_2 + 8) + (ulong)(uVar42 >> 3));
                  *(uint *)(param_2 + 0x10) = uVar42 + 1;
                  uVar42 = (uint)(-1 < (char)(cVar9 << ((byte)uVar42 & 7)));
                }
                else {
                  uVar42 = *(uint *)(param_2 + 0x10);
                  iVar11 = swap_bytes(*(undefined4 *)(*(long *)(param_2 + 8) + (ulong)(uVar42 >> 3))
                                     );
                  uVar54 = (uint)(iVar11 << ((byte)uVar42 & 7)) >> 0x17;
                  *(uint *)(param_2 + 0x10) = (byte)ff_golomb_vlc_len[uVar54] + uVar42;
                  uVar42 = (uint)(byte)ff_ue_golomb_vlc_code[uVar54];
                  if (uVar35 < uVar42 || uVar35 == (byte)ff_ue_golomb_vlc_code[uVar54])
                  goto code_r0x001fc313;
                }
              }
              lVar14 = lVar14 + 2;
              uVar45 = (ushort)(uVar42 << 8) | (ushort)uVar42;
              *(ushort *)(param_2 + -0x18 + lVar47) = uVar45;
              *(ushort *)(param_2 + -0x10 + lVar47) = uVar45;
              *(ushort *)(param_2 + -8 + lVar47) = uVar45;
              *(ushort *)(param_2 + lVar47) = uVar45;
              lVar47 = lVar47 + 0x28;
            } while (uStack_b8 * 2 != lVar14);
            psStack_c8 = (short *)(param_2 + 0x71c0);
            lStack_d8 = param_2 + 0x7080;
            uVar21 = 0;
            do {
              uStack_d0 = uVar21;
              uStack_120 = (int)uStack_d0 * 2;
              lVar20 = 0;
              lVar14 = uStack_d0 * 0x28;
              lVar47 = uStack_d0 * 0xa0;
              lVar28 = param_2 + lVar47;
              lVar22 = lVar47 + lStack_d8;
              bVar57 = true;
              do {
                bVar5 = bVar57;
                if ((uVar10 >> ((uint)lVar20 | uStack_120 & 0x1f) & 0x1000) == 0) {
                  lVar30 = 0;
                }
                else {
                  cVar9 = *(char *)(param_2 + lVar14 + 0x71cc + lVar20 * 2);
                  if (bVar5) {
                    if (cVar9 == *(char *)(param_2 + lVar14 + 0x71cb)) {
                      uVar42 = (uint)*(ushort *)(lVar28 + 0x70ac);
                      uVar35 = (uint)*(ushort *)(lVar28 + 0x70ae);
                    }
                    else {
code_r0x001fc9b0:
                      uVar21 = (ulong)(byte)scan8[lVar20 * 4];
                      cVar31 = *(char *)((long)psStack_c8 + uVar21 + lVar14 + -6);
                      if (cVar31 == -2) {
                        cVar31 = *(char *)((long)psStack_c8 + uVar21 + lVar14 + -9);
                        lVar30 = uVar21 - 9;
                      }
                      else {
                        lVar30 = uVar21 - 6;
                      }
                      cVar3 = *(char *)((long)psStack_c8 + (uVar21 - 8) + lVar14);
                      cVar39 = *(char *)((long)psStack_c8 + (uVar21 - 1) + lVar14);
                      bVar38 = (cVar9 == cVar39) + (cVar9 == cVar3) + (cVar31 == cVar9);
                      if (bVar38 < 2) {
                        if (bVar38 == 1) {
                          if (cVar9 == cVar39) {
                            uVar42 = (uint)*(ushort *)(lVar22 + -4 + uVar21 * 4);
                            uVar35 = (uint)*(ushort *)(lVar22 + -2 + uVar21 * 4);
                          }
                          else if (cVar9 == cVar3) {
                            uVar42 = (uint)*(ushort *)(lVar22 + -0x20 + uVar21 * 4);
                            uVar35 = (uint)*(ushort *)(lVar22 + -0x1e + uVar21 * 4);
                          }
                          else {
                            uVar42 = (uint)*(ushort *)(lVar22 + lVar30 * 4);
                            uVar35 = (uint)*(ushort *)(lVar22 + 2 + lVar30 * 4);
                          }
                        }
                        else {
                          uVar45 = *(ushort *)(lVar22 + -4 + uVar21 * 4);
                          uVar42 = (uint)uVar45;
                          if (((cVar3 == -2) && (cVar31 == -2)) && (cVar39 != -2)) {
                            uVar35 = (uint)*(ushort *)(lVar22 + -2 + uVar21 * 4);
                          }
                          else {
                            uVar42 = (uint)*(short *)(lVar22 + -0x20 + uVar21 * 4);
                            uVar54 = (uint)(short)uVar45;
                            uVar40 = (uint)*(short *)(lVar22 + lVar30 * 4);
                            uVar35 = uVar54;
                            if ((int)uVar42 < (int)uVar54) {
                              uVar35 = uVar42;
                              uVar42 = uVar54;
                            }
                            if ((int)uVar35 < (int)uVar40) {
                              uVar35 = uVar40;
                            }
                            if ((int)uVar35 < (int)uVar42) {
                              uVar42 = uVar35;
                            }
                            uVar40 = (uint)*(short *)(lVar22 + -2 + uVar21 * 4);
                            uVar35 = (uint)*(short *)(lVar22 + -0x1e + uVar21 * 4);
                            uVar50 = (uint)*(short *)(lVar22 + 2 + lVar30 * 4);
                            uVar54 = uVar40;
                            if ((int)uVar35 < (int)uVar40) {
                              uVar54 = uVar35;
                              uVar35 = uVar40;
                            }
                            if ((int)uVar54 < (int)uVar50) {
                              uVar54 = uVar50;
                            }
                            if ((int)uVar54 < (int)uVar35) {
                              uVar35 = uVar54;
                            }
                          }
                        }
                      }
                      else {
                        uVar42 = (uint)*(short *)(lVar22 + -0x20 + uVar21 * 4);
                        uVar54 = (uint)*(short *)(lVar22 + -4 + uVar21 * 4);
                        uVar40 = (uint)*(short *)(lVar22 + lVar30 * 4);
                        uVar35 = uVar54;
                        if ((int)uVar42 < (int)uVar54) {
                          uVar35 = uVar42;
                          uVar42 = uVar54;
                        }
                        if ((int)uVar35 < (int)uVar40) {
                          uVar35 = uVar40;
                        }
                        if ((int)uVar35 < (int)uVar42) {
                          uVar42 = uVar35;
                        }
                        uVar40 = (uint)*(short *)(lVar22 + -2 + uVar21 * 4);
                        uVar35 = (uint)*(short *)(lVar22 + -0x1e + uVar21 * 4);
                        uVar50 = (uint)*(short *)(lVar22 + 2 + lVar30 * 4);
                        uVar54 = uVar40;
                        if ((int)uVar35 < (int)uVar40) {
                          uVar54 = uVar35;
                          uVar35 = uVar40;
                        }
                        if ((int)uVar54 < (int)uVar50) {
                          uVar54 = uVar50;
                        }
                        if ((int)uVar54 < (int)uVar35) {
                          uVar35 = uVar54;
                        }
                      }
                    }
                  }
                  else {
                    cVar31 = (char)psStack_c8[uStack_d0 * 0x14 + 4];
                    lVar30 = param_2 + 0x70a0;
                    if (cVar31 == -2) {
                      cVar31 = *(char *)((long)psStack_c8 + lVar14 + 5);
                      lVar30 = param_2 + 0x7094;
                    }
                    if (cVar31 != cVar9) goto code_r0x001fc9b0;
                    uVar42 = (uint)*(ushort *)(lVar30 + lVar47);
                    uVar35 = (uint)((ushort *)(lVar30 + lVar47))[1];
                  }
                  uVar54 = *(uint *)(param_2 + 0x10);
                  lVar30 = *(long *)(param_2 + 8);
                  iVar11 = swap_bytes(*(undefined4 *)(lVar30 + (ulong)(uVar54 >> 3)));
                  uVar40 = iVar11 << ((byte)uVar54 & 7);
                  if (uVar40 < 0x8000000) {
                    uVar50 = uVar54 + LZCOUNT(uVar40 | 1);
                    uVar40 = LZCOUNT(uVar40 | 1) ^ 0x1f;
                    uVar54 = (uVar50 - uVar40) + 0x20;
                    iVar11 = swap_bytes(*(undefined4 *)(lVar30 + (ulong)(uVar50 >> 3)));
                    *(uint *)(param_2 + 0x10) = uVar54;
                    uVar50 = (uint)(iVar11 << ((byte)uVar50 & 7)) >> (uVar40 & 0x1f);
                    uVar40 = uVar50 & 1;
                    iVar11 = (uVar50 >> 1 ^ -uVar40) + uVar40;
                  }
                  else {
                    uVar54 = uVar54 + (byte)ff_golomb_vlc_len[uVar40 >> 0x17];
                    *(uint *)(param_2 + 0x10) = uVar54;
                    iVar11 = (int)(char)ff_se_golomb_vlc_code[uVar40 >> 0x17];
                  }
                  iVar17 = swap_bytes(*(undefined4 *)(lVar30 + (ulong)(uVar54 >> 3)));
                  uVar40 = iVar17 << ((byte)uVar54 & 7);
                  if (uVar40 < 0x8000000) {
                    uVar54 = uVar54 + LZCOUNT(uVar40 | 1);
                    uVar50 = LZCOUNT(uVar40 | 1) ^ 0x1f;
                    iVar17 = swap_bytes(*(undefined4 *)(lVar30 + (ulong)(uVar54 >> 3)));
                    uVar40 = (uint)(iVar17 << ((byte)uVar54 & 7)) >> (uVar50 & 0x1f);
                    uVar25 = uVar40 & 1;
                    *(uint *)(param_2 + 0x10) = (uVar54 - uVar50) + 0x20;
                    iVar17 = (uVar40 >> 1 ^ -uVar25) + uVar25;
                  }
                  else {
                    *(uint *)(param_2 + 0x10) = uVar54 + (byte)ff_golomb_vlc_len[uVar40 >> 0x17];
                    iVar17 = (int)(char)ff_se_golomb_vlc_code[uVar40 >> 0x17];
                  }
                  lVar30 = (ulong)((iVar17 + uVar35) * 0x10000 | iVar11 + uVar42 & 0xffff) *
                           0x100000001;
                }
                *(long *)(lVar28 + 0x70b0 + lVar20 * 8) = lVar30;
                *(long *)(lVar28 + 0x70d0 + lVar20 * 8) = lVar30;
                *(long *)(lVar28 + 0x70f0 + lVar20 * 8) = lVar30;
                *(long *)(lVar28 + 0x7110 + lVar20 * 8) = lVar30;
                lVar20 = 1;
                bVar57 = false;
              } while (bVar5);
              uVar21 = uStack_d0 + 1;
            } while (uStack_d0 + 1 != uStack_b8);
          }
        }
        else if (uStack_b8 != 0) {
          lVar47 = 0x71e4;
          lVar14 = 0;
          do {
            uVar35 = 0xff;
            uVar42 = 0xff;
            if ((uVar10 >> ((uint)lVar14 & 0x1f) & 0x1000) != 0) {
              uVar54 = *(int *)(param_2 + 0x58b0 + lVar14 * 2) <<
                       (*(byte *)(param_2 + 0x528c) & 0x1f);
              if (uVar54 == 1) {
                uVar42 = 0;
              }
              else if (uVar54 == 2) {
                uVar42 = *(uint *)(param_2 + 0x10);
                cVar9 = *(char *)(*(long *)(param_2 + 8) + (ulong)(uVar42 >> 3));
                *(uint *)(param_2 + 0x10) = uVar42 + 1;
                uVar42 = (uint)(-1 < (char)(cVar9 << (uVar42 & 7)));
              }
              else {
                uVar42 = *(uint *)(param_2 + 0x10);
                iVar11 = swap_bytes(*(undefined4 *)(*(long *)(param_2 + 8) + (ulong)(uVar42 >> 3)));
                uVar40 = (uint)(iVar11 << ((byte)uVar42 & 7)) >> 0x17;
                *(uint *)(param_2 + 0x10) = (byte)ff_golomb_vlc_len[uVar40] + uVar42;
                uVar42 = (uint)(byte)ff_ue_golomb_vlc_code[uVar40];
                if (uVar54 <= (byte)ff_ue_golomb_vlc_code[uVar40]) goto code_r0x001fc313;
              }
            }
            *(uint *)(param_2 + -0x18 + lVar47) = uVar42 * 0x1010101;
            *(uint *)(param_2 + -0x10 + lVar47) = uVar42 * 0x1010101;
            if ((uVar10 >> ((uint)lVar14 & 0x1f) & 0x2000) != 0) {
              uVar42 = *(int *)(param_2 + 0x58b0 + lVar14 * 2) <<
                       (*(byte *)(param_2 + 0x528c) & 0x1f);
              if (uVar42 == 1) {
                uVar35 = 0;
              }
              else if (uVar42 == 2) {
                uVar42 = *(uint *)(param_2 + 0x10);
                cVar9 = *(char *)(*(long *)(param_2 + 8) + (ulong)(uVar42 >> 3));
                *(uint *)(param_2 + 0x10) = uVar42 + 1;
                uVar35 = (uint)(-1 < (char)(cVar9 << ((byte)uVar42 & 7)));
              }
              else {
                uVar35 = *(uint *)(param_2 + 0x10);
                iVar11 = swap_bytes(*(undefined4 *)(*(long *)(param_2 + 8) + (ulong)(uVar35 >> 3)));
                uVar54 = (uint)(iVar11 << ((byte)uVar35 & 7)) >> 0x17;
                *(uint *)(param_2 + 0x10) = (byte)ff_golomb_vlc_len[uVar54] + uVar35;
                uVar35 = (uint)(byte)ff_ue_golomb_vlc_code[uVar54];
                if (uVar42 < uVar35 || uVar42 == (byte)ff_ue_golomb_vlc_code[uVar54])
                goto code_r0x001fc313;
              }
            }
            lVar14 = lVar14 + 2;
            *(uint *)(param_2 + -8 + lVar47) = uVar35 * 0x1010101;
            *(uint *)(param_2 + lVar47) = uVar35 * 0x1010101;
            lVar47 = lVar47 + 0x28;
          } while (uStack_b8 * 2 != lVar14);
          lStack_d8 = param_2 + 0x71c0;
          lStack_b0 = param_2 + 0x7080;
          uVar21 = 0;
          do {
            uVar35 = (int)uVar21 * 2;
            bVar38 = 0;
            lVar28 = uVar21 * 0xa0;
            lVar47 = param_2 + uVar21 * 0x28;
            lVar22 = uVar21 * 0x28 + lStack_d8;
            lVar14 = param_2 + lVar28;
            lVar20 = lStack_b0 + lVar28;
            puVar44 = (ushort *)(param_2 + 0x70a8 + lVar28);
            lVar28 = 0;
            uVar42 = 0x3000 << (uVar35 & 0x1f);
            uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar42);
            bVar57 = true;
            do {
              bVar5 = bVar57;
              if ((uVar10 >> ((uint)lVar28 | uVar35 & 0x1f) & 0x1000) == 0) {
                lVar30 = 0;
              }
              else {
                cVar9 = *(char *)(lVar47 + 0x71cc + lVar28 * 0x10);
                if (bVar5) {
                  if (cVar9 == *(char *)(lVar47 + 0x71c4)) {
                    uVar54 = (uint)*(ushort *)(lVar14 + 0x7090);
                    uVar40 = (uint)*(ushort *)(lVar14 + 0x7092);
                  }
                  else {
code_r0x001fcde0:
                    bVar1 = scan8[lVar28 * 8];
                    uVar15 = (ulong)bVar1;
                    cVar31 = *(char *)(lVar22 + -4 + uVar15);
                    cVar3 = *(char *)((uVar15 - 8) + lVar22);
                    cVar39 = *(char *)((uVar15 - 1) + lVar22);
                    if (((bVar1 & 7) == 4) &&
                       ((bool)(bVar38 & *(int *)(param_1 + 0x7958) != 0 & cVar31 == -2))) {
                      if (*(char *)(lVar22 + 0xb) == -2) goto code_r0x001fcf53;
                      lVar30 = *(long *)(*(long *)(param_1 + 0x6f50) + 0x68);
                      puVar44[0] = 0;
                      puVar44[1] = 0;
                      cVar31 = (char)*(undefined4 *)(param_2 + 0x5218);
                      puVar56 = puVar44;
                      if (*(int *)(param_2 + 0x5288) == 0) {
                        if (-1 < cVar31) goto code_r0x001fcf53;
                        psStack_c8 = (short *)((long)*(int *)(param_2 + 0x5204) +
                                              (long)*(int *)(param_1 + 0x7bf4));
                        uVar54 = (uint)(bVar1 >> 5) + (*(uint *)(param_2 + 0x5264) & 1) * 2;
                        if ((*(uint *)(lVar30 + (long)(int)((uVar54 >> 2) *
                                                            *(int *)(param_1 + 0x7bf4) +
                                                           (int)psStack_c8) * 4) & uVar42) == 0)
                        goto code_r0x001fd323;
                        uStack_a8 = *(ulong *)(param_1 + 0x6f50);
                        lVar30 = *(long *)(uStack_a8 + 0x50 + uVar21 * 8);
                        uVar40 = *(uint *)(*(long *)(param_1 + 0x7938) + (long)psStack_c8 * 4);
                        puStack_98 = (undefined4 *)(ulong)uVar40;
                        uVar33 = (ulong)(uVar40 + 3 + *(int *)(param_1 + 0x7948) * uVar54);
                        *(undefined2 *)(lVar14 + 0x70a8) = *(undefined2 *)(lVar30 + uVar33 * 4);
                        *(short *)(lVar14 + 0x70aa) = *(short *)(lVar30 + 2 + uVar33 * 4) * 2;
                        iVar11 = (int)(*(char *)(*(long *)(uStack_a8 + 0x78 + uVar21 * 8) +
                                                (long)(int)((uVar54 & 0xfffffffe) + 1 +
                                                           (int)psStack_c8 * 4)) >> 1);
                      }
                      else {
                        if (cVar31 < '\0') goto code_r0x001fcf53;
                        iVar11 = *(int *)(param_2 + 0x5204);
                        psVar55 = (short *)(long)iVar11;
                        if ((*(uint *)(lVar30 + (long)psVar55 * 4) & uVar42) == 0) {
code_r0x001fd323:
                          iVar11 = -1;
                        }
                        else {
                          uStack_a8 = *(ulong *)(param_1 + 0x6f50);
                          puStack_98 = *(undefined4 **)(uStack_a8 + 0x50 + uVar21 * 8);
                          uVar33 = (ulong)(*(int *)(*(long *)(param_1 + 0x7938) + (long)psVar55 * 4)
                                           + 3 + (bVar1 >> 2 & 3) * *(int *)(param_1 + 0x7948));
                          *(undefined2 *)(lVar14 + 0x70a8) = *(undefined2 *)(puStack_98 + uVar33);
                          sVar32 = *(short *)((long)puStack_98 + uVar33 * 4 + 2);
                          *(short *)(lVar14 + 0x70aa) =
                               (short)((uint)(int)(short)(sVar32 - (sVar32 >> 0xf)) >> 1);
                          iVar11 = *(char *)(*(long *)(uStack_a8 + 0x78 + uVar21 * 8) + 1 +
                                            (long)(int)((bVar1 >> 2 & 2) + iVar11 * 4)) * 2;
                          psStack_c8 = psVar55;
                        }
                      }
                    }
                    else {
                      if (cVar31 != -2) {
                        iVar11 = (int)cVar31;
                        puVar56 = (ushort *)(lVar20 + (uVar15 - 4) * 4);
                        goto code_r0x001fcf6c;
                      }
code_r0x001fcf53:
                      iVar11 = (int)*(char *)(lVar22 + -9 + uVar15);
                      puVar56 = (ushort *)(lVar20 + -0x24 + uVar15 * 4);
                    }
code_r0x001fcf6c:
                    bVar38 = (cVar9 == cVar39) + (cVar9 == cVar3) + (iVar11 == cVar9);
                    if (bVar38 < 2) {
                      if (bVar38 == 1) {
                        if (cVar9 == cVar39) {
                          uVar54 = (uint)*(ushort *)(lVar20 + -4 + uVar15 * 4);
                          uVar40 = (uint)*(ushort *)(lVar20 + -2 + uVar15 * 4);
                        }
                        else if (cVar9 == cVar3) {
                          uVar54 = (uint)*(ushort *)(lVar20 + -0x20 + uVar15 * 4);
                          uVar40 = (uint)*(ushort *)(lVar20 + -0x1e + uVar15 * 4);
                        }
                        else {
                          uVar54 = (uint)*puVar56;
                          uVar40 = (uint)puVar56[1];
                        }
                      }
                      else {
                        uVar45 = *(ushort *)(lVar20 + -4 + uVar15 * 4);
                        uVar54 = (uint)uVar45;
                        if (((cVar3 == -2) && (iVar11 == -2)) && (cVar39 != -2)) {
                          uVar40 = (uint)*(ushort *)(lVar20 + -2 + uVar15 * 4);
                        }
                        else {
                          uVar54 = (uint)*(short *)(lVar20 + -0x20 + uVar15 * 4);
                          uVar50 = (uint)(short)uVar45;
                          uVar40 = uVar50;
                          if ((int)uVar54 < (int)uVar50) {
                            uVar40 = uVar54;
                            uVar54 = uVar50;
                          }
                          if ((int)uVar40 < (int)(short)*puVar56) {
                            uVar40 = (int)(short)*puVar56;
                          }
                          if ((int)uVar40 < (int)uVar54) {
                            uVar54 = uVar40;
                          }
                          uVar40 = (uint)*(short *)(lVar20 + -0x1e + uVar15 * 4);
                          uVar25 = (uint)*(short *)(lVar20 + -2 + uVar15 * 4);
                          uVar50 = uVar25;
                          if ((int)uVar40 < (int)uVar25) {
                            uVar50 = uVar40;
                            uVar40 = uVar25;
                          }
                          if ((int)uVar50 < (int)(short)puVar56[1]) {
                            uVar50 = (int)(short)puVar56[1];
                          }
                          if ((int)uVar50 < (int)uVar40) {
                            uVar40 = uVar50;
                          }
                        }
                      }
                    }
                    else {
                      uVar54 = (uint)*(short *)(lVar20 + -0x20 + uVar15 * 4);
                      uVar50 = (uint)*(short *)(lVar20 + -4 + uVar15 * 4);
                      uVar40 = uVar50;
                      if ((int)uVar54 < (int)uVar50) {
                        uVar40 = uVar54;
                        uVar54 = uVar50;
                      }
                      if ((int)uVar40 < (int)(short)*puVar56) {
                        uVar40 = (int)(short)*puVar56;
                      }
                      if ((int)uVar40 < (int)uVar54) {
                        uVar54 = uVar40;
                      }
                      uVar40 = (uint)*(short *)(lVar20 + -0x1e + uVar15 * 4);
                      uVar25 = (uint)*(short *)(lVar20 + -2 + uVar15 * 4);
                      uVar50 = uVar25;
                      if ((int)uVar40 < (int)uVar25) {
                        uVar50 = uVar40;
                        uVar40 = uVar25;
                      }
                      if ((int)uVar50 < (int)(short)puVar56[1]) {
                        uVar50 = (int)(short)puVar56[1];
                      }
                      if ((int)uVar50 < (int)uVar40) {
                        uVar40 = uVar50;
                      }
                    }
                  }
                }
                else {
                  if (cVar9 != *(char *)(lVar47 + 0x71db)) goto code_r0x001fcde0;
                  uVar54 = (uint)*(ushort *)(lVar14 + 0x70ec);
                  uVar40 = (uint)*(ushort *)(lVar14 + 0x70ee);
                }
                uVar50 = *(uint *)(param_2 + 0x10);
                lVar30 = *(long *)(param_2 + 8);
                iVar11 = swap_bytes(*(undefined4 *)(lVar30 + (ulong)(uVar50 >> 3)));
                uVar25 = iVar11 << ((byte)uVar50 & 7);
                if (uVar25 < 0x8000000) {
                  uVar51 = uVar50 + LZCOUNT(uVar25 | 1);
                  uVar25 = LZCOUNT(uVar25 | 1) ^ 0x1f;
                  uVar50 = (uVar51 - uVar25) + 0x20;
                  iVar11 = swap_bytes(*(undefined4 *)(lVar30 + (ulong)(uVar51 >> 3)));
                  *(uint *)(param_2 + 0x10) = uVar50;
                  uVar51 = (uint)(iVar11 << ((byte)uVar51 & 7)) >> (uVar25 & 0x1f);
                  uVar25 = uVar51 & 1;
                  iVar11 = (uVar51 >> 1 ^ -uVar25) + uVar25;
                }
                else {
                  uVar50 = uVar50 + (byte)ff_golomb_vlc_len[uVar25 >> 0x17];
                  *(uint *)(param_2 + 0x10) = uVar50;
                  iVar11 = (int)(char)ff_se_golomb_vlc_code[uVar25 >> 0x17];
                }
                iVar17 = swap_bytes(*(undefined4 *)(lVar30 + (ulong)(uVar50 >> 3)));
                uVar25 = iVar17 << ((byte)uVar50 & 7);
                if (uVar25 < 0x8000000) {
                  uVar50 = uVar50 + LZCOUNT(uVar25 | 1);
                  uVar51 = LZCOUNT(uVar25 | 1) ^ 0x1f;
                  iVar17 = swap_bytes(*(undefined4 *)(lVar30 + (ulong)(uVar50 >> 3)));
                  uVar49 = (uint)(iVar17 << ((byte)uVar50 & 7)) >> (uVar51 & 0x1f);
                  uVar25 = uVar49 & 1;
                  *(uint *)(param_2 + 0x10) = (uVar50 - uVar51) + 0x20;
                  iVar17 = (uVar49 >> 1 ^ -uVar25) + uVar25;
                }
                else {
                  *(uint *)(param_2 + 0x10) = uVar50 + (byte)ff_golomb_vlc_len[uVar25 >> 0x17];
                  iVar17 = (int)(char)ff_se_golomb_vlc_code[uVar25 >> 0x17];
                }
                lVar30 = (ulong)((iVar17 + uVar40) * 0x10000 | iVar11 + uVar54 & 0xffff) *
                         0x100000001;
              }
              *(long *)(lVar14 + 0x70b0 + lVar28 * 0x40) = lVar30;
              *(long *)(lVar14 + 0x70b8 + lVar28 * 0x40) = lVar30;
              *(long *)(lVar14 + 0x70d0 + lVar28 * 0x40) = lVar30;
              *(long *)(lVar14 + 0x70d8 + lVar28 * 0x40) = lVar30;
              lVar28 = 1;
              bVar38 = 1;
              bVar57 = false;
            } while (bVar5);
            uVar21 = uVar21 + 1;
          } while (uVar21 != uStack_b8);
        }
      }
      else if ((ulong)*(uint *)(param_2 + 0x58b8) != 0) {
        lVar47 = (ulong)*(uint *)(param_2 + 0x58b8) * 2;
        lVar14 = 0x71e4;
        lVar20 = 0;
        do {
          if ((uVar10 >> ((uint)lVar20 & 0x1f) & 0x1000) != 0) {
            uVar42 = *(int *)(param_2 + 0x58b0 + lVar20 * 2) << (*(byte *)(param_2 + 0x528c) & 0x1f)
            ;
            if (uVar42 == 1) {
              uVar35 = 0;
            }
            else if (uVar42 == 2) {
              uVar42 = *(uint *)(param_2 + 0x10);
              cVar9 = *(char *)(*(long *)(param_2 + 8) + (ulong)(uVar42 >> 3));
              *(uint *)(param_2 + 0x10) = uVar42 + 1;
              uVar35 = (uint)(-1 < (char)(cVar9 << (uVar42 & 7)));
            }
            else {
              uVar35 = *(uint *)(param_2 + 0x10);
              iVar11 = swap_bytes(*(undefined4 *)(*(long *)(param_2 + 8) + (ulong)(uVar35 >> 3)));
              uVar54 = (uint)(iVar11 << ((byte)uVar35 & 7)) >> 0x17;
              *(uint *)(param_2 + 0x10) = (byte)ff_golomb_vlc_len[uVar54] + uVar35;
              uVar35 = (uint)(byte)ff_ue_golomb_vlc_code[uVar54];
              if (uVar42 <= uVar35) goto code_r0x001fc313;
            }
            iVar11 = uVar35 * 0x1010101;
            *(int *)(param_2 + -0x18 + lVar14) = iVar11;
            *(int *)(param_2 + -0x10 + lVar14) = iVar11;
            *(int *)(param_2 + -8 + lVar14) = iVar11;
            *(int *)(param_2 + lVar14) = iVar11;
          }
          lVar20 = lVar20 + 2;
          lVar14 = lVar14 + 0x28;
        } while (lVar47 != lVar20);
        pcVar41 = (char *)(param_2 + 0x71cc);
        puVar44 = (ushort *)(param_2 + 0x708c);
        lVar14 = 0;
        lVar20 = 0;
        do {
          if ((uVar10 >> ((uint)lVar14 & 0x1f) & 0x1000) != 0) {
            cVar9 = pcVar41[-4];
            if (cVar9 == -2) {
              cVar9 = pcVar41[-9];
              puVar56 = puVar44;
            }
            else {
              puVar56 = (ushort *)(lVar20 * 0xa0 + param_2 + 0x70a0);
            }
            cVar31 = *pcVar41;
            cVar3 = pcVar41[-8];
            cVar39 = pcVar41[-1];
            bVar38 = (cVar31 == cVar39) + (cVar31 == cVar3) + (cVar9 == cVar31);
            if (bVar38 < 2) {
              if (bVar38 == 1) {
                if (cVar31 == cVar39) {
                  uVar42 = (uint)puVar44[0x10];
                  uVar35 = (uint)puVar44[0x11];
                }
                else if (cVar31 == cVar3) {
                  uVar42 = (uint)puVar44[2];
                  uVar35 = (uint)puVar44[3];
                }
                else {
                  uVar42 = (uint)*puVar56;
                  uVar35 = (uint)puVar56[1];
                }
              }
              else {
                uVar42 = (uint)puVar44[0x10];
                if (cVar39 == -2 || (cVar9 != -2 || cVar3 != -2)) {
                  uVar42 = (uint)(short)puVar44[2];
                  uVar54 = (uint)(short)puVar44[0x10];
                  uVar35 = uVar54;
                  if ((int)uVar42 < (int)uVar54) {
                    uVar35 = uVar42;
                    uVar42 = uVar54;
                  }
                  if ((int)uVar35 < (int)(short)*puVar56) {
                    uVar35 = (int)(short)*puVar56;
                  }
                  if ((int)uVar35 < (int)uVar42) {
                    uVar42 = uVar35;
                  }
                  uVar35 = (uint)(short)puVar44[3];
                  uVar40 = (uint)(short)puVar44[0x11];
                  uVar54 = uVar40;
                  if ((int)uVar35 < (int)uVar40) {
                    uVar54 = uVar35;
                    uVar35 = uVar40;
                  }
                  if ((int)uVar54 < (int)(short)puVar56[1]) {
                    uVar54 = (int)(short)puVar56[1];
                  }
                  if ((int)uVar54 < (int)uVar35) {
                    uVar35 = uVar54;
                  }
                }
                else {
                  uVar35 = (uint)puVar44[0x11];
                }
              }
            }
            else {
              uVar42 = (uint)(short)puVar44[2];
              uVar54 = (uint)(short)puVar44[0x10];
              uVar35 = uVar54;
              if ((int)uVar42 < (int)uVar54) {
                uVar35 = uVar42;
                uVar42 = uVar54;
              }
              if ((int)uVar35 < (int)(short)*puVar56) {
                uVar35 = (int)(short)*puVar56;
              }
              if ((int)uVar35 < (int)uVar42) {
                uVar42 = uVar35;
              }
              uVar35 = (uint)(short)puVar44[3];
              uVar40 = (uint)(short)puVar44[0x11];
              uVar54 = uVar40;
              if ((int)uVar35 < (int)uVar40) {
                uVar54 = uVar35;
                uVar35 = uVar40;
              }
              if ((int)uVar54 < (int)(short)puVar56[1]) {
                uVar54 = (int)(short)puVar56[1];
              }
              if ((int)uVar54 < (int)uVar35) {
                uVar35 = uVar54;
              }
            }
            uVar54 = *(uint *)(param_2 + 0x10);
            lVar28 = *(long *)(param_2 + 8);
            iVar11 = swap_bytes(*(undefined4 *)(lVar28 + (ulong)(uVar54 >> 3)));
            uVar40 = iVar11 << ((byte)uVar54 & 7);
            if (uVar40 < 0x8000000) {
              uVar50 = uVar54 + LZCOUNT(uVar40 | 1);
              uVar40 = LZCOUNT(uVar40 | 1) ^ 0x1f;
              uVar54 = (uVar50 - uVar40) + 0x20;
              iVar11 = swap_bytes(*(undefined4 *)(lVar28 + (ulong)(uVar50 >> 3)));
              *(uint *)(param_2 + 0x10) = uVar54;
              uVar50 = (uint)(iVar11 << ((byte)uVar50 & 7)) >> (uVar40 & 0x1f);
              uVar40 = uVar50 & 1;
              iVar11 = (uVar50 >> 1 ^ -uVar40) + uVar40;
            }
            else {
              uVar54 = uVar54 + (byte)ff_golomb_vlc_len[uVar40 >> 0x17];
              *(uint *)(param_2 + 0x10) = uVar54;
              iVar11 = (int)(char)ff_se_golomb_vlc_code[uVar40 >> 0x17];
            }
            iVar17 = swap_bytes(*(undefined4 *)(lVar28 + (ulong)(uVar54 >> 3)));
            uVar40 = iVar17 << ((byte)uVar54 & 7);
            if (uVar40 < 0x8000000) {
              uVar54 = uVar54 + LZCOUNT(uVar40 | 1);
              uVar40 = LZCOUNT(uVar40 | 1) ^ 0x1f;
              iVar17 = swap_bytes(*(undefined4 *)(lVar28 + (ulong)(uVar54 >> 3)));
              uVar50 = (uint)(iVar17 << ((byte)uVar54 & 7)) >> (uVar40 & 0x1f);
              uVar25 = uVar50 & 1;
              *(uint *)(param_2 + 0x10) = (uVar54 - uVar40) + 0x20;
              iVar17 = (uVar50 >> 1 ^ -uVar25) + uVar25;
            }
            else {
              *(uint *)(param_2 + 0x10) = uVar54 + (byte)ff_golomb_vlc_len[uVar40 >> 0x17];
              iVar17 = (int)(char)ff_se_golomb_vlc_code[uVar40 >> 0x17];
            }
            lVar28 = (ulong)((iVar17 + uVar35) * 0x10000 | iVar11 + uVar42 & 0xffff) * 0x100000001;
            *(long *)(puVar44 + 0x12) = lVar28;
            *(long *)(puVar44 + 0x16) = lVar28;
            *(long *)(puVar44 + 0x22) = lVar28;
            *(long *)(puVar44 + 0x26) = lVar28;
            *(long *)(puVar44 + 0x32) = lVar28;
            *(long *)(puVar44 + 0x36) = lVar28;
            *(long *)(puVar44 + 0x42) = lVar28;
            *(long *)(puVar44 + 0x46) = lVar28;
          }
          lVar20 = lVar20 + 1;
          lVar14 = lVar14 + 2;
          pcVar41 = pcVar41 + 0x28;
          puVar44 = puVar44 + 0x50;
        } while (lVar47 != lVar14);
      }
    }
    else {
      ff_h264_pred_direct_motion(param_1,param_2,&uStack_e4);
      uStack_a0 = CONCAT44(uStack_a0._4_4_,
                           (uint)uStack_a0 & *(uint *)(*(long *)(param_1 + 0x8520) + 0x48));
    }
  }
  else {
    if ((uVar10 & 1) == 0) {
      iVar11 = ff_h264_check_intra_pred_mode
                         (*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_2 + 0x5230),
                          *(undefined4 *)(param_2 + 0x5238),*(undefined4 *)(param_2 + 0x51c4));
      *(int *)(param_2 + 0x51c4) = iVar11;
    }
    else {
      lVar47 = *(long *)(param_2 + 8);
      uVar42 = *(uint *)(param_2 + 0x10);
      lVar14 = 1;
      if ((uint)uStack_a0 == 0) {
        bVar57 = false;
        uVar35 = uVar42;
      }
      else {
        uVar35 = uVar42 + 1;
        cVar9 = *(char *)(lVar47 + (ulong)(uVar42 >> 3));
        *(uint *)(param_2 + 0x10) = uVar35;
        bVar57 = (char)(cVar9 << ((byte)uVar42 & 7)) < '\0';
        if (bVar57) {
          uStack_e4 = uVar10 | 0x1000000;
          lVar14 = 4;
        }
      }
      lVar20 = param_2 + 0x51c8;
      uVar21 = 0;
      do {
        while( true ) {
          uVar15 = (ulong)(byte)scan8[uVar21];
          cVar9 = *(char *)(param_2 + 0x51c7 + uVar15);
          cVar31 = *(char *)(param_2 + 0x51c0 + uVar15);
          if (cVar9 < cVar31) {
            cVar31 = cVar9;
          }
          if (cVar31 < '\0') {
            cVar31 = '\x02';
          }
          cVar9 = *(char *)(lVar47 + (ulong)(uVar35 >> 3));
          iVar11 = (int)cVar31;
          uVar10 = uVar35 + 1;
          *(uint *)(param_2 + 0x10) = uVar10;
          if (-1 < (char)(cVar9 << ((byte)uVar35 & 7))) break;
          uVar35 = uVar10;
          if (!bVar57) goto code_r0x001fa610;
code_r0x001fa6b9:
          sVar32 = (short)(iVar11 << 8) + (short)iVar11;
          *(short *)(lVar20 + uVar15) = sVar32;
          *(short *)(param_2 + 0x51d0 + uVar15) = sVar32;
          uVar21 = uVar21 + lVar14;
          if (0xf < uVar21) goto code_r0x001fa6d8;
        }
        uVar35 = uVar35 + 4;
        iVar17 = swap_bytes(*(undefined4 *)(lVar47 + (ulong)(uVar10 >> 3)));
        uVar10 = (uint)(iVar17 << ((byte)uVar10 & 7)) >> 0x1d;
        *(uint *)(param_2 + 0x10) = uVar35;
        iVar11 = (iVar11 <= (int)uVar10) + uVar10;
        if (bVar57) goto code_r0x001fa6b9;
code_r0x001fa610:
        *(char *)(lVar20 + uVar15) = (char)iVar11;
        uVar21 = uVar21 + lVar14;
      } while (uVar21 < 0x10);
code_r0x001fa6d8:
      lVar47 = *(long *)(param_2 + 0x51f0);
      uVar21 = (ulong)*(uint *)(*(long *)(param_1 + 0x7940) + (long)*(int *)(param_2 + 0x5268) * 4);
      *(undefined4 *)(lVar47 + uVar21) = *(undefined4 *)(param_2 + 0x51ec);
      *(undefined1 *)(lVar47 + 4 + uVar21) = *(undefined1 *)(param_2 + 0x51e7);
      *(undefined1 *)(lVar47 + 5 + uVar21) = *(undefined1 *)(param_2 + 0x51df);
      *(undefined1 *)(lVar47 + 6 + uVar21) = *(undefined1 *)(param_2 + 0x51d7);
      iVar11 = ff_h264_check_intra4x4_pred_mode
                         (lVar20,*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_2 + 0x5230),
                          *(undefined4 *)(param_2 + 0x5238));
    }
    if (iVar11 < 0) {
      return 0xffffffff;
    }
    if ((int)lStack_c0 - 1U < 2) {
      uVar10 = *(uint *)(param_2 + 0x10);
      uVar16 = *(undefined8 *)(param_1 + 8);
      iVar11 = swap_bytes(*(undefined4 *)(*(long *)(param_2 + 8) + (ulong)(uVar10 >> 3)));
      uVar42 = (uint)(iVar11 << ((byte)uVar10 & 7)) >> 0x17;
      *(uint *)(param_2 + 0x10) = (byte)ff_golomb_vlc_len[uVar42] + uVar10;
      iVar11 = ff_h264_check_intra_pred_mode
                         (uVar16,*(undefined4 *)(param_2 + 0x5230),*(undefined4 *)(param_2 + 0x5238)
                          ,ff_ue_golomb_vlc_code[uVar42]);
      if (iVar11 < 0) {
        return 0xffffffff;
      }
      *(int *)(param_2 + 0x51c0) = iVar11;
    }
    else {
      *(undefined4 *)(param_2 + 0x51c0) = 6;
    }
  }
code_r0x001fa7d5:
  if ((uStack_e4 & 0x78) != 0) {
    iVar11 = *(int *)(param_1 + 0x7948);
    lVar20 = (long)iVar11;
    lVar47 = (long)(*(int *)(param_2 + 0x5264) * iVar11 * 4) + (long)*(int *)(param_2 + 0x5260) * 4;
    lVar14 = (long)*(int *)(param_2 + 0x5268);
    if ((uStack_e4 & 0x3000) == 0) {
      *(undefined4 *)(*(long *)(param_1 + 0x6fd0) + lVar14 * 4) = 0xffffffff;
    }
    else {
      uVar16 = *(undefined8 *)(param_2 + 0x70b8);
      lVar28 = *(long *)(param_1 + 0x6fa8) + lVar47 * 4;
      puVar48 = (undefined8 *)(*(long *)(param_1 + 0x6fa8) + lVar47 * 4);
      *puVar48 = *(undefined8 *)(param_2 + 0x70b0);
      puVar48[1] = uVar16;
      uVar16 = *(undefined8 *)(param_2 + 0x70d8);
      puVar48 = (undefined8 *)(lVar28 + lVar20 * 4);
      *puVar48 = *(undefined8 *)(param_2 + 0x70d0);
      puVar48[1] = uVar16;
      uVar16 = *(undefined8 *)(param_2 + 0x70f8);
      puVar48 = (undefined8 *)(lVar28 + lVar20 * 8);
      *puVar48 = *(undefined8 *)(param_2 + 0x70f0);
      puVar48[1] = uVar16;
      uVar16 = *(undefined8 *)(param_2 + 0x7118);
      puVar48 = (undefined8 *)(lVar28 + (long)(iVar11 * 3) * 4);
      *puVar48 = *(undefined8 *)(param_2 + 0x7110);
      puVar48[1] = uVar16;
      lVar28 = *(long *)(param_1 + 0x6fd0);
      *(undefined1 *)(lVar28 + lVar14 * 4) = *(undefined1 *)(param_2 + 0x71cc);
      *(undefined1 *)(lVar28 + 1 + lVar14 * 4) = *(undefined1 *)(param_2 + 0x71ce);
      *(undefined1 *)(lVar28 + 2 + lVar14 * 4) = *(undefined1 *)(param_2 + 0x71dc);
      *(undefined1 *)(lVar28 + 3 + lVar14 * 4) = *(undefined1 *)(param_2 + 0x71de);
    }
    if ((uStack_e4 & 0xc000) != 0) {
      uVar16 = *(undefined8 *)(param_2 + 0x7158);
      lVar28 = *(long *)(param_1 + 0x6fb0) + (long)(int)lVar47 * 4;
      puVar48 = (undefined8 *)(*(long *)(param_1 + 0x6fb0) + (long)(int)lVar47 * 4);
      *puVar48 = *(undefined8 *)(param_2 + 0x7150);
      puVar48[1] = uVar16;
      uVar16 = *(undefined8 *)(param_2 + 0x7178);
      puVar48 = (undefined8 *)(lVar28 + lVar20 * 4);
      *puVar48 = *(undefined8 *)(param_2 + 0x7170);
      puVar48[1] = uVar16;
      uVar16 = *(undefined8 *)(param_2 + 0x7198);
      puVar48 = (undefined8 *)(lVar28 + (long)(iVar11 * 2) * 4);
      *puVar48 = *(undefined8 *)(param_2 + 0x7190);
      puVar48[1] = uVar16;
      uVar16 = *(undefined8 *)(param_2 + 0x71b8);
      puVar48 = (undefined8 *)(lVar28 + (long)(iVar11 * 3) * 4);
      *puVar48 = *(undefined8 *)(param_2 + 0x71b0);
      puVar48[1] = uVar16;
      lVar47 = *(long *)(param_1 + 0x6fd8);
      *(undefined1 *)(lVar47 + lVar14 * 4) = *(undefined1 *)(param_2 + 0x71f4);
      *(undefined1 *)(lVar47 + 1 + lVar14 * 4) = *(undefined1 *)(param_2 + 0x71f6);
      *(undefined1 *)(lVar47 + 2 + lVar14 * 4) = *(undefined1 *)(param_2 + 0x7204);
      *(undefined1 *)(lVar47 + 3 + lVar14 * 4) = *(undefined1 *)(param_2 + 0x7206);
    }
  }
  iVar11 = (int)lStack_c0;
  if ((uStack_e4 & 2) == 0) {
    uVar10 = *(uint *)(param_2 + 0x10);
    iVar17 = swap_bytes(*(undefined4 *)(*(long *)(param_2 + 8) + (ulong)(uVar10 >> 3)));
    uVar42 = iVar17 << ((byte)uVar10 & 7);
    if (uVar42 < 0x8000000) {
      uVar35 = LZCOUNT(uVar42 | 1) * 2 ^ 0x3e;
      *(uint *)(param_2 + 0x10) = uVar10 + 1 + LZCOUNT(uVar42 | 1) * 2;
      uVar21 = 0xbebbb1b7;
      if (0x25 < uVar35) {
        uVar21 = (ulong)((uVar42 >> (uVar35 - 0x1f & 0x1f)) - 1);
      }
      if (1 < iVar11 - 1U) goto code_r0x001fa9a7;
code_r0x001faa40:
      if (0x2f < (uint)uVar21) {
code_r0x001faa49:
        uVar16 = *(undefined8 *)(param_1 + 8);
        uVar43 = *(undefined4 *)(param_2 + 0x5260);
        uVar46 = *(undefined4 *)(param_2 + 0x5264);
        puVar26 = &UNK_005aad50;
code_r0x001faa64:
        av_log(uVar16,0x10,puVar26,uVar21,uVar43,uVar46);
        return 0xffffffff;
      }
      if ((uStack_e4 & 1) == 0) {
        puVar36 = ff_h264_golomb_to_inter_cbp;
      }
      else {
        puVar36 = ff_h264_golomb_to_intra4x4_cbp;
      }
      bVar38 = puVar36[uVar21];
    }
    else {
      *(uint *)(param_2 + 0x10) = uVar10 + (byte)ff_golomb_vlc_len[uVar42 >> 0x17];
      uVar21 = (ulong)(byte)ff_ue_golomb_vlc_code[uVar42 >> 0x17];
      if (iVar11 - 1U < 2) goto code_r0x001faa40;
code_r0x001fa9a7:
      if (0xf < (uint)uVar21) goto code_r0x001faa49;
      if ((uStack_e4 & 1) == 0) {
        puVar36 = golomb_to_inter_cbp_gray;
      }
      else {
        puVar36 = golomb_to_intra4x4_cbp_gray;
      }
      bVar38 = puVar36[uVar21];
    }
    uStack_fc = (uint)bVar38;
  }
  else if ((0xf < uStack_fc) && (1 < iVar11 - 1U)) {
    uVar16 = *(undefined8 *)(param_1 + 8);
    puVar26 = &UNK_005a6460;
code_r0x001fa9ec:
    av_log(uVar16,0x10,puVar26);
    return 0xbebbb1b7;
  }
  if ((((uStack_e4 & 7) == 0) && ((uint)uStack_a0 != 0)) && ((uStack_fc & 0xf) != 0)) {
    uVar10 = *(uint *)(param_2 + 0x10);
    bVar38 = *(byte *)(*(long *)(param_2 + 8) + (ulong)(uVar10 >> 3));
    *(uint *)(param_2 + 0x10) = uVar10 + 1;
    uStack_e4 = ((uint)bVar38 << ((byte)uVar10 & 7) & 0x80) << 0x11 | uStack_e4;
    *(short *)(*(long *)(param_1 + 0x7970) + lStack_90 * 2) = (short)uStack_fc;
    *(uint *)(param_2 + 0x52a4) = uStack_fc;
    *(uint *)(*(long *)(param_1 + 0x6fc0) + lStack_90 * 4) = uStack_e4;
code_r0x001fb1dc:
    if (*(int *)(param_2 + 0x58) != 0) {
      if ((uStack_e4 & 7) == 0) {
        lVar18 = 0x40;
        if (*(int *)(param_2 + 0x60) != 0) goto code_r0x001fb213;
        uVar42 = 0x43;
      }
      else {
        lVar18 = 0x28;
        if (*(int *)(param_2 + 0x5c) != 0) {
code_r0x001fb213:
          lVar18 = lVar18 + param_2;
          goto code_r0x001fb216;
        }
        uVar42 = 0x42;
      }
      uVar16 = *(undefined8 *)(param_1 + 8);
      puVar26 = &UNK_005a5105;
code_r0x001fa3fc:
      av_log(uVar16,0x10,puVar26,uVar42);
      return 0xbebbb1b7;
    }
code_r0x001fb216:
    uVar42 = *(uint *)(param_2 + 0x10);
    iVar11 = *(int *)(*(long *)(param_1 + 0x8520) + 0x7d4);
    iVar17 = swap_bytes(*(undefined4 *)(*(long *)(param_2 + 8) + (ulong)(uVar42 >> 3)));
    uVar10 = iVar11 * 6 + 3;
    uVar35 = iVar17 << ((byte)uVar42 & 7);
    if (uVar35 < 0x8000000) {
      uVar42 = uVar42 + LZCOUNT(uVar35 | 1);
      uVar35 = LZCOUNT(uVar35 | 1) ^ 0x1f;
      iVar17 = swap_bytes(*(undefined4 *)(*(long *)(param_2 + 8) + (ulong)(uVar42 >> 3)));
      *(uint *)(param_2 + 0x10) = (uVar42 - uVar35) + 0x20;
      uVar42 = (uint)(iVar17 << ((byte)uVar42 & 7)) >> (uVar35 & 0x1f);
      uVar35 = uVar42 & 1;
      iVar17 = (uVar42 >> 1 ^ -uVar35) + uVar35;
    }
    else {
      *(uint *)(param_2 + 0x10) = uVar42 + (byte)ff_golomb_vlc_len[uVar35 >> 0x17];
      iVar17 = (int)(char)ff_se_golomb_vlc_code[uVar35 >> 0x17];
    }
    uVar42 = *(int *)(param_2 + 0x78) + iVar17;
    *(uint *)(param_2 + 0x78) = uVar42;
    if (uVar10 < uVar42) {
      iVar13 = iVar11 * 6 + 4;
      if (-1 < (int)uVar42) {
        iVar13 = iVar11 * -6 + -4;
      }
      uVar42 = uVar42 + iVar13;
      *(uint *)(param_2 + 0x78) = uVar42;
      if (uVar10 < uVar42) {
        av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005a9aac,iVar17,
               *(undefined4 *)(param_2 + 0x5260),*(undefined4 *)(param_2 + 0x5264));
        *(uint *)(param_2 + 0x78) = uVar10;
        return 0xffffffff;
      }
    }
    lVar14 = *(long *)(param_1 + 0x8518);
    psVar55 = (short *)(long)(int)uVar42;
    lVar28 = 0x7a38;
    lVar20 = 0x79f8;
    lVar47 = 0x79a8;
    *(uint *)(param_2 + 0x7c) = (uint)*(byte *)(lVar14 + 0x22e + (long)psVar55);
    lVar22 = 0x7a88;
    *(uint *)(param_2 + 0x80) = (uint)*(byte *)(lVar14 + 0x286 + (long)psVar55);
    if (uVar42 == 0) {
      lVar22 = 0x7ba8;
      lVar28 = 0x7b58;
      lVar20 = 0x7b18;
      lVar47 = 0x7ac8;
    }
    if ((char)uStack_e4 < '\0') {
      lVar20 = lVar22;
      lVar47 = lVar28;
    }
    lVar47 = lVar47 + param_1;
    lVar20 = lVar20 + param_1;
    lStack_e0 = lVar47;
    if ((uStack_e4 & 2) == 0) {
      uStack_a8 = lVar20 + 0x10;
      puStack_98 = (undefined4 *)(lVar20 + 0x20);
      lVar14 = param_2 + 0x72e0;
      lStack_d8 = CONCAT44(lStack_d8._4_4_,uStack_e4);
      uVar15 = (ulong)((uStack_e4 & 5) == 0);
      lStack_50 = lVar20 + 0x30;
      uVar33 = 0;
      uVar35 = 0;
      uVar21 = 0;
      uVar10 = 0;
      lStack_c0 = (long)psVar55 << 6;
      uVar42 = uStack_e4;
      psStack_c8 = psVar55;
      lStack_b0 = lVar20;
      do {
        lVar20 = lStack_c0;
        if ((uStack_fc >> (uVar35 & 0x1f) & 1) == 0) {
          bVar38 = scan8[uVar33];
          *(undefined2 *)(param_2 + 0x7010 + (ulong)bVar38) = 0;
          *(undefined2 *)(param_2 + 0x7008 + (ulong)bVar38) = 0;
        }
        else {
          uStack_d0 = CONCAT44(uStack_d0._4_4_,uVar10);
          iVar17 = (int)uVar21;
          iVar11 = (int)uVar33;
          uStack_b8 = uVar21;
          if ((uVar42 & 0x1000000) == 0) {
            iVar13 = decode_residual(param_1,param_2,lVar18,
                                     lVar14 + (long)(iVar17 << (uVar12 & 0x1f)) * 2,
                                     uVar33 & 0xffffffff,lVar47,
                                     *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0 + uVar15 * 0x18
                                              ) + lStack_c0,0x10);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            bVar38 = *(byte *)(param_2 + 0x7008 + (ulong)(byte)scan8[uVar33]);
            iVar13 = decode_residual(param_1,param_2,lVar18,
                                     lVar14 + (long)(iVar17 + 0x10 << (uVar12 & 0x1f)) * 2,
                                     iVar11 + 1,lStack_e0,
                                     *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0 + uVar15 * 0x18
                                              ) + lVar20,0x10);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            uStack_a0 = CONCAT44(uStack_a0._4_4_,
                                 (uint)*(byte *)(param_2 + 0x7008 + (ulong)(byte)scan8[uVar33 + 1]))
            ;
            iVar13 = decode_residual(param_1,param_2,lVar18,
                                     lVar14 + (long)(iVar17 + 0x20 << (uVar12 & 0x1f)) * 2,
                                     iVar11 + 2,lStack_e0,
                                     *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0 + uVar15 * 0x18
                                              ) + lStack_c0,0x10);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            bVar1 = *(byte *)(param_2 + 0x7008 + (ulong)(byte)scan8[uVar33 + 2]);
            iVar11 = decode_residual(param_1,param_2,lVar18,
                                     lVar14 + (long)(iVar17 + 0x30 << (uVar12 & 0x1f)) * 2,
                                     iVar11 + 3,lStack_e0,
                                     *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0 + uVar15 * 0x18
                                              ) + lStack_c0,0x10);
            if (iVar11 < 0) {
              return 0xffffffff;
            }
            uVar10 = ((uint)(bVar1 | *(byte *)(param_2 + 0x7008 + (ulong)(byte)scan8[uVar33 + 3])) |
                     bVar38 | (uint)uStack_a0) << (uVar35 & 0x1f);
          }
          else {
            lVar20 = (long)psVar55 * 0x100;
            lVar47 = lVar14 + (long)(iVar17 << (uVar12 & 0x1f)) * 2;
            iVar17 = decode_residual(param_1,param_2,lVar18,lVar47,uVar33 & 0xffffffff,lStack_b0,
                                     *(long *)(*(long *)(param_1 + 0x8518) + 0x2a720 + uVar15 * 0x18
                                              ) + lVar20,0x10);
            if (iVar17 < 0) {
              return 0xffffffff;
            }
            iVar17 = decode_residual(param_1,param_2,lVar18,lVar47,iVar11 + 1,uStack_a8,
                                     *(long *)(*(long *)(param_1 + 0x8518) + 0x2a720 + uVar15 * 0x18
                                              ) + lVar20,0x10);
            if (iVar17 < 0) {
              return 0xffffffff;
            }
            iVar17 = decode_residual(param_1,param_2,lVar18,lVar47,iVar11 + 2,puStack_98,
                                     *(long *)(*(long *)(param_1 + 0x8518) + 0x2a720 + uVar15 * 0x18
                                              ) + lVar20,0x10);
            if (iVar17 < 0) {
              return 0xffffffff;
            }
            iVar11 = decode_residual(param_1,param_2,lVar18,lVar47,iVar11 + 3,lStack_50,
                                     lVar20 + *(long *)(*(long *)(param_1 + 0x8518) + 0x2a720 +
                                                       uVar15 * 0x18),0x10);
            if (iVar11 < 0) {
              return 0xffffffff;
            }
            uVar21 = (ulong)(byte)scan8[uVar33];
            pcVar41 = (char *)(param_2 + 0x7008 + uVar21);
            *pcVar41 = *pcVar41 +
                       *(char *)(param_2 + 0x7010 + uVar21) + *(char *)(param_2 + 0x7009 + uVar21) +
                       *(char *)(param_2 + 0x7011 + uVar21);
            uVar10 = (uint)(*pcVar41 != '\0') << (uVar35 & 0x1f);
          }
          uVar10 = (uint)uStack_d0 | uVar10;
          uVar21 = uStack_b8;
          lVar47 = lStack_e0;
          psVar55 = psStack_c8;
          uVar42 = (uint)lStack_d8;
        }
        uVar21 = (ulong)((int)uVar21 + 0x40);
        uVar35 = uVar35 + 1;
        uVar33 = uVar33 + 4;
      } while (uVar33 != 0x10);
      if ((int)uVar10 < 0) {
        return 0xffffffff;
      }
    }
    else {
      *(undefined1 (*) [32])(param_2 + 0x7f00) = ZEXT1232(ZEXT812(0));
      *(undefined1 (*) [32])(param_2 + 0x7ee0) = ZEXT1232(ZEXT812(0));
      iVar11 = decode_residual(param_1,param_2,lVar18,param_2 + 0x7ee0,0x30,lVar47,0,0x10);
      if (iVar11 < 0) {
        return 0xffffffff;
      }
      if ((uStack_fc & 0xf) == 0) {
        *(undefined4 *)(param_2 + 0x7014) = 0;
        *(undefined4 *)(param_2 + 0x701c) = 0;
        *(undefined4 *)(param_2 + 0x7024) = 0;
        *(undefined4 *)(param_2 + 0x702c) = 0;
        uVar10 = 0;
        lStack_b0 = lVar20;
      }
      else {
        lVar47 = lVar47 + 1;
        lVar14 = param_2 + 0x72e0;
        lVar28 = (long)psVar55 * 0x40;
        lStack_b0 = lVar20;
        iVar11 = decode_residual(param_1,param_2,lVar18,lVar14,0,lVar47,
                                 *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + lVar28,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,lVar14 + (long)(0x10 << (uVar12 & 0x1f)) * 2
                                 ,1,lVar47,*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + lVar28
                                 ,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,lVar14 + (long)(0x20 << (uVar12 & 0x1f)) * 2
                                 ,2,lVar47,*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + lVar28
                                 ,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,lVar14 + (long)(0x30 << (uVar12 & 0x1f)) * 2
                                 ,3,lVar47,*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + lVar28
                                 ,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,lVar14 + (long)(0x40 << (uVar12 & 0x1f)) * 2
                                 ,4,lVar47,*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + lVar28
                                 ,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,lVar14 + (long)(0x50 << (uVar12 & 0x1f)) * 2
                                 ,5,lVar47,*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + lVar28
                                 ,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,lVar14 + (long)(0x60 << (uVar12 & 0x1f)) * 2
                                 ,6,lVar47,*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + lVar28
                                 ,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,lVar14 + (long)(0x70 << (uVar12 & 0x1f)) * 2
                                 ,7,lVar47,*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + lVar28
                                 ,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,lVar14 + (long)(0x80 << (uVar12 & 0x1f)) * 2
                                 ,8,lVar47,*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + lVar28
                                 ,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,lVar14 + (long)(0x90 << (uVar12 & 0x1f)) * 2
                                 ,9,lVar47,*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + lVar28
                                 ,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,lVar14 + (long)(0xa0 << (uVar12 & 0x1f)) * 2
                                 ,10,lVar47,
                                 *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + lVar28,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,lVar14 + (long)(0xb0 << (uVar12 & 0x1f)) * 2
                                 ,0xb,lVar47,
                                 *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + lVar28,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,lVar14 + (long)(0xc0 << (uVar12 & 0x1f)) * 2
                                 ,0xc,lVar47,
                                 *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + lVar28,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,lVar14 + (long)(0xd0 << (uVar12 & 0x1f)) * 2
                                 ,0xd,lVar47,
                                 *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + lVar28,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,lVar14 + (long)(0xe0 << (uVar12 & 0x1f)) * 2
                                 ,0xe,lVar47,
                                 *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0) + lVar28,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        uVar10 = 0xf;
        iVar11 = decode_residual(param_1,param_2,lVar18,lVar14 + (long)(0xf0 << (uVar12 & 0x1f)) * 2
                                 ,0xf,lVar47,
                                 lVar28 + *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0),0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
      }
    }
    lVar47 = lStack_e0;
    puVar44 = (ushort *)(*(long *)(param_1 + 0x7970) + lStack_90 * 2);
    *puVar44 = *puVar44 | (ushort)(uVar10 << 0xc);
    iVar11 = *(int *)(*(long *)(param_1 + 0x8520) + 0xc);
    if (iVar11 != 3) {
      if ((uStack_fc & 0x30) != 0) {
        if (iVar11 == 2) {
          puVar48 = &ff_h264_chroma422_dc_scan;
        }
        else {
          puVar48 = (undefined8 *)&ff_h264_chroma_dc_scan;
        }
        iVar17 = decode_residual(param_1,param_2,lVar18,
                                 param_2 + 0x72e0 + (long)(0x100 << (uVar12 & 0x1f)) * 2,0x31,
                                 puVar48,0,iVar11 * 4);
        if (iVar17 < 0) {
          return 0xffffffff;
        }
        if (*(int *)(*(long *)(param_1 + 0x8520) + 0xc) == 2) {
          puVar48 = &ff_h264_chroma422_dc_scan;
        }
        else {
          puVar48 = (undefined8 *)&ff_h264_chroma_dc_scan;
        }
        iVar17 = decode_residual(param_1,param_2,lVar18,
                                 param_2 + 0x72e0 + (long)(0x200 << (uVar12 & 0x1f)) * 2,0x32,
                                 puVar48,0,iVar11 * 4);
        if (iVar17 < 0) {
          return 0xffffffff;
        }
      }
      if ((uStack_fc & 0x20) != 0) {
        lStack_c0 = param_2 + 0x72e0;
        lVar47 = lStack_e0 + 1;
        uStack_d0 = (ulong)(0x10 << (uVar12 & 0x1f));
        lStack_e0 = lVar47;
        if (0 < iVar11) {
          lVar28 = (long)*(int *)(param_2 + 0x7c) * 0x40 +
                   *(long *)((ulong)((uint)((uStack_e4 & 7) == 0) * 0x18) + 0x2a6f8 +
                            *(long *)(param_1 + 0x8518));
          lVar14 = lStack_c0 + (long)(0x100 << (uVar12 & 0x1f)) * 2;
          lVar20 = uStack_d0 * 2;
          iVar17 = 0x13;
          uStack_b8 = CONCAT44(uStack_b8._4_4_,iVar11);
          do {
            iVar13 = decode_residual(param_1,param_2,lVar18,lVar14,iVar17 + -3,lVar47,lVar28,0xf);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            iVar13 = decode_residual(param_1,param_2,lVar18,lVar14 + lVar20,iVar17 + -2,lVar47,
                                     lVar28,0xf);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            lVar14 = lVar14 + lVar20 + lVar20;
            iVar13 = decode_residual(param_1,param_2,lVar18,lVar14,iVar17 + -1,lVar47,lVar28,0xf);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            lVar14 = lVar14 + lVar20;
            iVar13 = decode_residual(param_1,param_2,lVar18,lVar14,iVar17,lVar47,lVar28,0xf);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            lVar14 = lVar14 + lVar20;
            iVar17 = iVar17 + 8;
            iVar13 = (uint)uStack_b8 + -1;
            uStack_b8 = CONCAT44(uStack_b8._4_4_,iVar13);
          } while (iVar13 != 0);
        }
        lVar47 = lStack_e0;
        if (0 < iVar11) {
          lVar28 = (long)*(int *)(param_2 + 0x80) * 0x40 +
                   *(long *)((ulong)((uint)((uStack_e4 & 7) == 0) * 0x18) + 0x2a700 +
                            *(long *)(param_1 + 0x8518));
          lVar14 = lStack_c0 + (long)(0x200 << (uVar12 & 0x1f)) * 2;
          iVar17 = 0x23;
          lVar20 = uStack_d0 * 2;
          uStack_d0 = lVar20;
          do {
            iVar13 = decode_residual(param_1,param_2,lVar18,lVar14,iVar17 + -3,lVar47,lVar28,0xf);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            iVar13 = decode_residual(param_1,param_2,lVar18,lVar14 + lVar20,iVar17 + -2,lVar47,
                                     lVar28,0xf);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            lVar14 = lVar14 + lVar20 + lVar20;
            iVar13 = decode_residual(param_1,param_2,lVar18,lVar14,iVar17 + -1,lVar47,lVar28,0xf);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            lVar14 = lVar14 + lVar20;
            iVar13 = decode_residual(param_1,param_2,lVar18,lVar14,iVar17,lVar47,lVar28,0xf);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            lVar14 = lVar14 + uStack_d0;
            iVar17 = iVar17 + 8;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
        goto code_r0x001fb121;
      }
      goto code_r0x001fb0be;
    }
    lVar14 = (long)*(int *)(param_2 + 0x7c);
    if ((uStack_e4 & 2) == 0) {
      lVar20 = param_2 + 0x72e0;
      iVar11 = 0x100;
      lStack_c0 = CONCAT44(lStack_c0._4_4_,uStack_e4);
      lVar22 = 0;
      uVar42 = 0;
      lVar47 = (ulong)((uStack_e4 & 5) == 0) * 3 + 1;
      uStack_a8 = lStack_b0 + 0x20;
      puStack_98 = (undefined4 *)(lStack_b0 + 0x30);
      uStack_a0 = lStack_b0 + 0x10;
      uVar35 = 0;
      lVar28 = lVar14 * 0x40;
      uVar10 = uStack_e4;
      lStack_d8 = lVar14;
      do {
        if ((uStack_fc >> (uVar35 & 0x1f) & 1) == 0) {
          bVar38 = scan8[lVar22 + 0x10];
          *(undefined2 *)(param_2 + 0x7010 + (ulong)bVar38) = 0;
          *(undefined2 *)(param_2 + 0x7008 + (ulong)bVar38) = 0;
        }
        else {
          uStack_b8 = CONCAT44(uStack_b8._4_4_,uVar42);
          iVar17 = (int)lVar22;
          if ((uVar10 & 0x1000000) == 0) {
            iVar13 = decode_residual(param_1,param_2,lVar18,
                                     lVar20 + (long)(iVar11 << (uVar12 & 0x1f)) * 2,iVar17 + 0x10,
                                     lStack_e0,
                                     *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0 + lVar47 * 8) +
                                     lVar28,0x10);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            uStack_d0 = CONCAT44(uStack_d0._4_4_,
                                 (uint)*(byte *)(param_2 + 0x7008 +
                                                (ulong)(byte)scan8[lVar22 + 0x10]));
            iVar13 = decode_residual(param_1,param_2,lVar18,
                                     lVar20 + (long)(iVar11 + 0x10 << (uVar12 & 0x1f)) * 2,
                                     iVar17 + 0x11,lStack_e0,
                                     *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0 + lVar47 * 8) +
                                     lVar28,0x10);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            psStack_c8 = (short *)CONCAT44(psStack_c8._4_4_,
                                           (uint)*(byte *)(param_2 + 0x7008 +
                                                          (ulong)(byte)scan8[lVar22 + 0x11]));
            iVar13 = decode_residual(param_1,param_2,lVar18,
                                     lVar20 + (long)(iVar11 + 0x20 << (uVar12 & 0x1f)) * 2,
                                     iVar17 + 0x12,lStack_e0,
                                     *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0 + lVar47 * 8) +
                                     lVar28,0x10);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            bVar38 = *(byte *)(param_2 + 0x7008 + (ulong)(byte)scan8[lVar22 + 0x12]);
            iVar17 = decode_residual(param_1,param_2,lVar18,
                                     lVar20 + (long)(iVar11 + 0x30 << (uVar12 & 0x1f)) * 2,
                                     iVar17 + 0x13,lStack_e0,
                                     *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0 + lVar47 * 8) +
                                     lVar28,0x10);
            if (iVar17 < 0) {
              return 0xffffffff;
            }
            uVar42 = ((uint)(bVar38 | *(byte *)(param_2 + 0x7008 + (ulong)(byte)scan8[lVar22 + 0x13]
                                               )) | (uint)uStack_d0 | (uint)psStack_c8) <<
                     (uVar35 & 0x1f);
          }
          else {
            lVar14 = lStack_d8 * 0x100;
            uStack_d0 = lVar20 + (long)(iVar11 << (uVar12 & 0x1f)) * 2;
            iVar13 = decode_residual(param_1,param_2,lVar18,uStack_d0,iVar17 + 0x10,lStack_b0,
                                     *(long *)(*(long *)(param_1 + 0x8518) + 0x2a720 + lVar47 * 8) +
                                     lVar14,0x10);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            iVar13 = decode_residual(param_1,param_2,lVar18,uStack_d0,iVar17 + 0x11,uStack_a0,
                                     *(long *)(*(long *)(param_1 + 0x8518) + 0x2a720 + lVar47 * 8) +
                                     lVar14,0x10);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            iVar13 = decode_residual(param_1,param_2,lVar18,uStack_d0,iVar17 + 0x12,uStack_a8,
                                     *(long *)(*(long *)(param_1 + 0x8518) + 0x2a720 + lVar47 * 8) +
                                     lVar14,0x10);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            iVar17 = decode_residual(param_1,param_2,lVar18,uStack_d0,iVar17 + 0x13,puStack_98,
                                     lVar14 + *(long *)(*(long *)(param_1 + 0x8518) + 0x2a720 +
                                                       lVar47 * 8),0x10);
            if (iVar17 < 0) {
              return 0xffffffff;
            }
            uVar21 = (ulong)(byte)scan8[lVar22 + 0x10];
            pcVar41 = (char *)(param_2 + 0x7008 + uVar21);
            *pcVar41 = *pcVar41 +
                       *(char *)(param_2 + 0x7010 + uVar21) + *(char *)(param_2 + 0x7009 + uVar21) +
                       *(char *)(param_2 + 0x7011 + uVar21);
            uVar42 = (uint)(*pcVar41 != '\0') << (uVar35 & 0x1f);
          }
          uVar42 = (uint)uStack_b8 | uVar42;
          uVar10 = (uint)lStack_c0;
        }
        iVar11 = iVar11 + 0x40;
        uVar35 = uVar35 + 1;
        lVar22 = lVar22 + 4;
      } while (lVar22 != 0x10);
      if ((int)uVar42 < 0) {
        return 0xffffffff;
      }
    }
    else {
      *(undefined1 (*) [32])(param_2 + 0x7f40) = ZEXT1232(ZEXT812(0));
      *(undefined1 (*) [32])(param_2 + 0x7f20) = ZEXT1232(ZEXT812(0));
      iVar11 = decode_residual(param_1,param_2,lVar18,param_2 + 0x7f20,0x31,lStack_e0,0,0x10);
      if (iVar11 < 0) {
        return 0xffffffff;
      }
      if ((uStack_fc & 0xf) == 0) {
        *(undefined4 *)(param_2 + 0x703c) = 0;
        *(undefined4 *)(param_2 + 0x7044) = 0;
        *(undefined4 *)(param_2 + 0x704c) = 0;
        *(undefined4 *)(param_2 + 0x7054) = 0;
      }
      else {
        lVar47 = lVar47 + 1;
        lVar14 = lVar14 * 0x40;
        iVar11 = decode_residual(param_1,param_2,lVar18,
                                 param_2 + 0x72e0 + (long)(0x100 << (uVar12 & 0x1f)) * 2,0x10,lVar47
                                 ,*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f8) + lVar14,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        lVar20 = param_2 + 0x72e0;
        iVar11 = decode_residual(param_1,param_2,lVar18,
                                 lVar20 + (long)(0x110 << (uVar12 & 0x1f)) * 2,0x11,lVar47,
                                 *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f8) + lVar14,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,
                                 param_2 + 0x72e0 + (long)(0x120 << (uVar12 & 0x1f)) * 2,0x12,lVar47
                                 ,*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f8) + lVar14,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,
                                 param_2 + 0x72e0 + (long)(0x130 << (uVar12 & 0x1f)) * 2,0x13,lVar47
                                 ,*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f8) + lVar14,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,
                                 param_2 + 0x72e0 + (long)(0x140 << (uVar12 & 0x1f)) * 2,0x14,lVar47
                                 ,*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f8) + lVar14,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,
                                 param_2 + 0x72e0 + (long)(0x150 << (uVar12 & 0x1f)) * 2,0x15,lVar47
                                 ,*(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f8) + lVar14,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,
                                 lVar20 + (long)(0x160 << (uVar12 & 0x1f)) * 2,0x16,lVar47,
                                 *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f8) + lVar14,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,
                                 lVar20 + (long)(0x170 << (uVar12 & 0x1f)) * 2,0x17,lVar47,
                                 *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f8) + lVar14,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,
                                 lVar20 + (long)(0x180 << (uVar12 & 0x1f)) * 2,0x18,lVar47,
                                 *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f8) + lVar14,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,lVar20 + (long)(400 << (uVar12 & 0x1f)) * 2,
                                 0x19,lVar47,
                                 *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f8) + lVar14,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,
                                 lVar20 + (long)(0x1a0 << (uVar12 & 0x1f)) * 2,0x1a,lVar47,
                                 *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f8) + lVar14,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,
                                 lVar20 + (long)(0x1b0 << (uVar12 & 0x1f)) * 2,0x1b,lVar47,
                                 *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f8) + lVar14,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,
                                 lVar20 + (long)(0x1c0 << (uVar12 & 0x1f)) * 2,0x1c,lVar47,
                                 *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f8) + lVar14,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,
                                 lVar20 + (long)(0x1d0 << (uVar12 & 0x1f)) * 2,0x1d,lVar47,
                                 *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f8) + lVar14,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,
                                 lVar20 + (long)(0x1e0 << (uVar12 & 0x1f)) * 2,0x1e,lVar47,
                                 *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f8) + lVar14,0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
        iVar11 = decode_residual(param_1,param_2,lVar18,
                                 lVar20 + (long)(0x1f0 << (uVar12 & 0x1f)) * 2,0x1f,lVar47,
                                 lVar14 + *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f8),0xf);
        if (iVar11 < 0) {
          return 0xffffffff;
        }
      }
    }
    lVar47 = lStack_e0;
    lVar14 = (long)*(int *)(param_2 + 0x80);
    if ((uStack_e4 & 2) == 0) {
      lVar20 = param_2 + 0x72e0;
      iVar11 = 0x200;
      lStack_c0 = CONCAT44(lStack_c0._4_4_,uStack_e4);
      uVar35 = 0;
      lVar22 = 0;
      uVar42 = 0;
      lVar47 = (ulong)((uStack_e4 & 5) == 0) * 3 + 2;
      uStack_a8 = lStack_b0 + 0x20;
      puStack_98 = (undefined4 *)(lStack_b0 + 0x30);
      uStack_a0 = lStack_b0 + 0x10;
      lVar28 = lVar14 * 0x40;
      uVar10 = uStack_e4;
      lStack_d8 = lVar14;
      do {
        if ((uStack_fc >> (uVar35 & 0x1f) & 1) == 0) {
          bVar38 = scan8[lVar22 + 0x20];
          *(undefined2 *)(param_2 + 0x7010 + (ulong)bVar38) = 0;
          *(undefined2 *)(param_2 + 0x7008 + (ulong)bVar38) = 0;
        }
        else {
          uStack_b8 = CONCAT44(uStack_b8._4_4_,uVar42);
          iVar17 = (int)lVar22;
          if ((uVar10 & 0x1000000) == 0) {
            iVar13 = decode_residual(param_1,param_2,lVar18,
                                     lVar20 + (long)(iVar11 << (uVar12 & 0x1f)) * 2,iVar17 + 0x20,
                                     lStack_e0,
                                     *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0 + lVar47 * 8) +
                                     lVar28,0x10);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            uStack_d0 = CONCAT44(uStack_d0._4_4_,
                                 (uint)*(byte *)(param_2 + 0x7008 +
                                                (ulong)(byte)scan8[lVar22 + 0x20]));
            iVar13 = decode_residual(param_1,param_2,lVar18,
                                     lVar20 + (long)(iVar11 + 0x10 << (uVar12 & 0x1f)) * 2,
                                     iVar17 + 0x21,lStack_e0,
                                     *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0 + lVar47 * 8) +
                                     lVar28,0x10);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            psStack_c8 = (short *)CONCAT44(psStack_c8._4_4_,
                                           (uint)*(byte *)(param_2 + 0x7008 +
                                                          (ulong)(byte)scan8[lVar22 + 0x21]));
            iVar13 = decode_residual(param_1,param_2,lVar18,
                                     lVar20 + (long)(iVar11 + 0x20 << (uVar12 & 0x1f)) * 2,
                                     iVar17 + 0x22,lStack_e0,
                                     *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0 + lVar47 * 8) +
                                     lVar28,0x10);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            bVar38 = *(byte *)(param_2 + 0x7008 + (ulong)(byte)scan8[lVar22 + 0x22]);
            iVar17 = decode_residual(param_1,param_2,lVar18,
                                     lVar20 + (long)(iVar11 + 0x30 << (uVar12 & 0x1f)) * 2,
                                     iVar17 + 0x23,lStack_e0,
                                     *(long *)(*(long *)(param_1 + 0x8518) + 0x2a6f0 + lVar47 * 8) +
                                     lVar28,0x10);
            if (iVar17 < 0) {
              return 0xffffffff;
            }
            uVar42 = ((uint)(bVar38 | *(byte *)(param_2 + 0x7008 + (ulong)(byte)scan8[lVar22 + 0x23]
                                               )) | (uint)uStack_d0 | (uint)psStack_c8) <<
                     (uVar35 & 0x1f);
          }
          else {
            lVar14 = lStack_d8 * 0x100;
            uStack_d0 = lVar20 + (long)(iVar11 << (uVar12 & 0x1f)) * 2;
            iVar13 = decode_residual(param_1,param_2,lVar18,uStack_d0,iVar17 + 0x20,lStack_b0,
                                     *(long *)(*(long *)(param_1 + 0x8518) + 0x2a720 + lVar47 * 8) +
                                     lVar14,0x10);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            iVar13 = decode_residual(param_1,param_2,lVar18,uStack_d0,iVar17 + 0x21,uStack_a0,
                                     *(long *)(*(long *)(param_1 + 0x8518) + 0x2a720 + lVar47 * 8) +
                                     lVar14,0x10);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            iVar13 = decode_residual(param_1,param_2,lVar18,uStack_d0,iVar17 + 0x22,uStack_a8,
                                     *(long *)(*(long *)(param_1 + 0x8518) + 0x2a720 + lVar47 * 8) +
                                     lVar14,0x10);
            if (iVar13 < 0) {
              return 0xffffffff;
            }
            iVar17 = decode_residual(param_1,param_2,lVar18,uStack_d0,iVar17 + 0x23,puStack_98,
                                     lVar14 + *(long *)(*(long *)(param_1 + 0x8518) + 0x2a720 +
                                                       lVar47 * 8),0x10);
            if (iVar17 < 0) {
              return 0xffffffff;
            }
            uVar21 = (ulong)(byte)scan8[lVar22 + 0x20];
            pcVar41 = (char *)(param_2 + 0x7008 + uVar21);
            *pcVar41 = *pcVar41 +
                       *(char *)(param_2 + 0x7010 + uVar21) + *(char *)(param_2 + 0x7009 + uVar21) +
                       *(char *)(param_2 + 0x7011 + uVar21);
            uVar42 = (uint)(*pcVar41 != '\0') << (uVar35 & 0x1f);
          }
          uVar42 = (uint)uStack_b8 | uVar42;
          uVar10 = (uint)lStack_c0;
        }
        iVar11 = iVar11 + 0x40;
        uVar35 = uVar35 + 1;
        lVar22 = lVar22 + 4;
      } while (lVar22 != 0x10);
      if ((int)uVar42 < 0) {
        return 0xffffffff;
      }
      goto code_r0x001fb121;
    }
    *(undefined1 (*) [32])(param_2 + 0x7f80) = ZEXT1232(ZEXT812(0));
    *(undefined1 (*) [32])(param_2 + 0x7f60) = ZEXT1232(ZEXT812(0));
    iVar11 = decode_residual(param_1,param_2,lVar18,param_2 + 0x7f60,0x32,lStack_e0,0,0x10);
    if (iVar11 < 0) {
      return 0xffffffff;
    }
    if ((uStack_fc & 0xf) != 0) {
      lVar47 = lVar47 + 1;
      lVar14 = lVar14 * 0x40;
      iVar11 = decode_residual(param_1,param_2,lVar18,
                               param_2 + 0x72e0 + (long)(0x200 << (uVar12 & 0x1f)) * 2,0x20,lVar47,
                               *(long *)(*(long *)(param_1 + 0x8518) + 0x2a700) + lVar14,0xf);
      if (iVar11 < 0) {
        return 0xffffffff;
      }
      lVar20 = param_2 + 0x72e0;
      iVar11 = decode_residual(param_1,param_2,lVar18,lVar20 + (long)(0x210 << (uVar12 & 0x1f)) * 2,
                               0x21,lVar47,*(long *)(*(long *)(param_1 + 0x8518) + 0x2a700) + lVar14
                               ,0xf);
      if (iVar11 < 0) {
        return 0xffffffff;
      }
      lStack_d8 = lVar14;
      iVar11 = decode_residual(param_1,param_2,lVar18,
                               param_2 + 0x72e0 + (long)(0x220 << (uVar12 & 0x1f)) * 2,0x22,lVar47,
                               *(long *)(*(long *)(param_1 + 0x8518) + 0x2a700) + lVar14,0xf);
      if (iVar11 < 0) {
        return 0xffffffff;
      }
      iVar11 = decode_residual(param_1,param_2,lVar18,lVar20 + (long)(0x230 << (uVar12 & 0x1f)) * 2,
                               0x23,lVar47,
                               *(long *)(*(long *)(param_1 + 0x8518) + 0x2a700) + lStack_d8,0xf);
      if (iVar11 < 0) {
        return 0xffffffff;
      }
      iVar11 = decode_residual(param_1,param_2,lVar18,lVar20 + (long)(0x240 << (uVar12 & 0x1f)) * 2,
                               0x24,lVar47,
                               *(long *)(*(long *)(param_1 + 0x8518) + 0x2a700) + lStack_d8,0xf);
      if (iVar11 < 0) {
        return 0xffffffff;
      }
      iVar11 = decode_residual(param_1,param_2,lVar18,lVar20 + (long)(0x250 << (uVar12 & 0x1f)) * 2,
                               0x25,lVar47,
                               *(long *)(*(long *)(param_1 + 0x8518) + 0x2a700) + lStack_d8,0xf);
      if (iVar11 < 0) {
        return 0xffffffff;
      }
      iVar11 = decode_residual(param_1,param_2,lVar18,lVar20 + (long)(0x260 << (uVar12 & 0x1f)) * 2,
                               0x26,lVar47,
                               *(long *)(*(long *)(param_1 + 0x8518) + 0x2a700) + lStack_d8,0xf);
      if (iVar11 < 0) {
        return 0xffffffff;
      }
      iVar11 = decode_residual(param_1,param_2,lVar18,lVar20 + (long)(0x270 << (uVar12 & 0x1f)) * 2,
                               0x27,lVar47,
                               *(long *)(*(long *)(param_1 + 0x8518) + 0x2a700) + lStack_d8,0xf);
      if (iVar11 < 0) {
        return 0xffffffff;
      }
      iVar11 = decode_residual(param_1,param_2,lVar18,lVar20 + (long)(0x280 << (uVar12 & 0x1f)) * 2,
                               0x28,lVar47,
                               *(long *)(*(long *)(param_1 + 0x8518) + 0x2a700) + lStack_d8,0xf);
      if (iVar11 < 0) {
        return 0xffffffff;
      }
      iVar11 = decode_residual(param_1,param_2,lVar18,lVar20 + (long)(0x290 << (uVar12 & 0x1f)) * 2,
                               0x29,lVar47,
                               *(long *)(*(long *)(param_1 + 0x8518) + 0x2a700) + lStack_d8,0xf);
      if (iVar11 < 0) {
        return 0xffffffff;
      }
      iVar11 = decode_residual(param_1,param_2,lVar18,lVar20 + (long)(0x2a0 << (uVar12 & 0x1f)) * 2,
                               0x2a,lVar47,
                               *(long *)(*(long *)(param_1 + 0x8518) + 0x2a700) + lStack_d8,0xf);
      if (iVar11 < 0) {
        return 0xffffffff;
      }
      iVar11 = decode_residual(param_1,param_2,lVar18,lVar20 + (long)(0x2b0 << (uVar12 & 0x1f)) * 2,
                               0x2b,lVar47,
                               *(long *)(*(long *)(param_1 + 0x8518) + 0x2a700) + lStack_d8,0xf);
      if (iVar11 < 0) {
        return 0xffffffff;
      }
      iVar11 = decode_residual(param_1,param_2,lVar18,lVar20 + (long)(0x2c0 << (uVar12 & 0x1f)) * 2,
                               0x2c,lVar47,
                               *(long *)(*(long *)(param_1 + 0x8518) + 0x2a700) + lStack_d8,0xf);
      if (iVar11 < 0) {
        return 0xffffffff;
      }
      iVar11 = decode_residual(param_1,param_2,lVar18,lVar20 + (long)(0x2d0 << (uVar12 & 0x1f)) * 2,
                               0x2d,lVar47,
                               *(long *)(*(long *)(param_1 + 0x8518) + 0x2a700) + lStack_d8,0xf);
      if (iVar11 < 0) {
        return 0xffffffff;
      }
      iVar11 = decode_residual(param_1,param_2,lVar18,lVar20 + (long)(0x2e0 << (uVar12 & 0x1f)) * 2,
                               0x2e,lVar47,
                               *(long *)(*(long *)(param_1 + 0x8518) + 0x2a700) + lStack_d8,0xf);
      if (iVar11 < 0) {
        return 0xffffffff;
      }
      iVar11 = decode_residual(param_1,param_2,lVar18,lVar20 + (long)(0x2f0 << (uVar12 & 0x1f)) * 2,
                               0x2f,lVar47,
                               lStack_d8 + *(long *)(*(long *)(param_1 + 0x8518) + 0x2a700),0xf);
      if (iVar11 < 0) {
        return 0xffffffff;
      }
      goto code_r0x001fb121;
    }
  }
  else {
    *(short *)(*(long *)(param_1 + 0x7970) + lStack_90 * 2) = (short)uStack_fc;
    *(uint *)(param_2 + 0x52a4) = uStack_fc;
    *(uint *)(*(long *)(param_1 + 0x6fc0) + lStack_90 * 4) = uStack_e4;
    if ((uStack_fc != 0) || ((uStack_e4 & 2) != 0)) goto code_r0x001fb1dc;
    *(undefined4 *)(param_2 + 0x7014) = 0;
    *(undefined4 *)(param_2 + 0x701c) = 0;
    *(undefined4 *)(param_2 + 0x7024) = 0;
    *(undefined4 *)(param_2 + 0x702c) = 0;
code_r0x001fb0be:
    *(undefined4 *)(param_2 + 0x703c) = 0;
    *(undefined4 *)(param_2 + 0x7044) = 0;
    *(undefined4 *)(param_2 + 0x704c) = 0;
    *(undefined4 *)(param_2 + 0x7054) = 0;
  }
  *(undefined4 *)(param_2 + 0x7064) = 0;
  *(undefined4 *)(param_2 + 0x706c) = 0;
  *(undefined4 *)(param_2 + 0x7074) = 0;
  *(undefined4 *)(param_2 + 0x707c) = 0;
code_r0x001fb121:
  *(undefined1 *)(*(long *)(param_1 + 0x6f90) + lStack_90) = *(undefined1 *)(param_2 + 0x78);
  lVar47 = *(long *)(param_1 + 0x77b0);
  lVar18 = (long)*(int *)(param_2 + 0x5268) * 0x30;
  *(undefined4 *)(lVar47 + lVar18) = *(undefined4 *)(param_2 + 0x7014);
  *(undefined4 *)(lVar47 + 4 + lVar18) = *(undefined4 *)(param_2 + 0x701c);
  *(undefined4 *)(lVar47 + 8 + lVar18) = *(undefined4 *)(param_2 + 0x7024);
  *(undefined4 *)(lVar47 + 0xc + lVar18) = *(undefined4 *)(param_2 + 0x702c);
  *(undefined4 *)(lVar47 + 0x10 + lVar18) = *(undefined4 *)(param_2 + 0x703c);
  *(undefined4 *)(lVar47 + 0x14 + lVar18) = *(undefined4 *)(param_2 + 0x7044);
  *(undefined4 *)(lVar47 + 0x20 + lVar18) = *(undefined4 *)(param_2 + 0x7064);
  *(undefined4 *)(lVar47 + 0x24 + lVar18) = *(undefined4 *)(param_2 + 0x706c);
  if (*(int *)(param_1 + 0x7598) == 0) {
    lVar47 = lVar47 + lVar18;
    *(undefined4 *)(lVar47 + 0x18) = *(undefined4 *)(param_2 + 0x704c);
    *(undefined4 *)(lVar47 + 0x1c) = *(undefined4 *)(param_2 + 0x7054);
    *(undefined4 *)(lVar47 + 0x28) = *(undefined4 *)(param_2 + 0x7074);
    *(undefined4 *)(lVar47 + 0x2c) = *(undefined4 *)(param_2 + 0x707c);
  }
  return 0;
}

