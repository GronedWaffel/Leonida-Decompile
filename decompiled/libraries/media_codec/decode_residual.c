/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
decode_residual(long param_1,long param_2,long *param_3,long param_4,int param_5,long param_6,
               long param_7,uint param_8)

{
  byte bVar1;
  long lVar2;
  undefined8 uVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  byte *pbVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  undefined1 *puVar19;
  byte *pbVar20;
  long lVar21;
  bool bVar22;
  bool bVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined8 uStack_78;
  int iStack_70;
  
  if ((int)param_8 < 9) {
    uVar18 = *(uint *)(param_3 + 1);
    iVar13 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar18 >> 3)));
    uVar14 = iVar13 << ((byte)uVar18 & 7);
    if (param_8 == 4) {
      uVar14 = uVar14 >> 0x18;
      puVar19 = chroma_dc_coeff_token_vlc_table;
    }
    else {
      uVar14 = uVar14 >> 0x13;
      puVar19 = chroma422_dc_coeff_token_vlc_table;
    }
    uVar9 = (uint)*(short *)(puVar19 + (ulong)uVar14 * 4);
    iVar13 = uVar18 + (int)*(short *)(puVar19 + (ulong)uVar14 * 4 + 2);
  }
  else {
    uVar18 = *(uint *)(param_3 + 1);
    iVar13 = param_5 * 0x10 + -0x300;
    if (param_5 < 0x30) {
      iVar13 = param_5;
    }
    bVar12 = *(byte *)(param_2 + 0x7007 + (ulong)(byte)scan8[iVar13]);
    bVar1 = *(byte *)(param_2 + 0x7000 + (ulong)(byte)scan8[iVar13]);
    uVar14 = (uint)bVar1 + (uint)bVar12;
    uVar9 = (uint)((byte)(bVar1 + 1 + bVar12) >> 1);
    if (0x3f < uVar14) {
      uVar9 = uVar14;
    }
    uVar14 = uVar18 & 7;
    lVar2 = *(long *)(coeff_token_vlc + (ulong)(uVar9 & 0x1f) * 8);
    iVar13 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar18 >> 3)));
    uVar17 = (ulong)((uint)(iVar13 << uVar14) >> 0x18);
    uVar9 = (uint)*(short *)(lVar2 + uVar17 * 4);
    sVar4 = *(short *)(lVar2 + 2 + uVar17 * 4);
    if (sVar4 < 0) {
      uVar18 = uVar18 + 8;
      iVar13 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar18 >> 3)));
      uVar17 = (ulong)(((uint)(iVar13 << uVar14) >> ((byte)sVar4 & 0x1f)) + uVar9);
      sVar4 = *(short *)(lVar2 + 2 + uVar17 * 4);
      uVar9 = (uint)*(short *)(lVar2 + uVar17 * 4);
    }
    iVar13 = (int)sVar4 + uVar18;
  }
  *(int *)(param_3 + 1) = iVar13;
  uVar18 = (int)uVar9 >> 2;
  uVar17 = (ulong)uVar18;
  *(char *)(param_2 + 0x7008 + (ulong)(byte)scan8[param_5]) = (char)uVar18;
  if (uVar18 == 0) {
code_r0x002015b9:
    uVar3 = 0;
  }
  else {
    if (param_8 < uVar18) {
      av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_00592ee0,*(undefined4 *)(param_2 + 0x5260),
             *(undefined4 *)(param_2 + 0x5264));
    }
    else {
      uVar5 = *(uint *)(param_3 + 1);
      lVar2 = *param_3;
      auVar25._4_4_ = _UNK_005e4a14;
      auVar25._0_4_ = _UNK_005e4a14;
      auVar25._8_4_ = _UNK_005e4a14;
      auVar25._12_4_ = _UNK_005e4a14;
      auVar26._4_4_ = _UNK_005e4b0c;
      auVar26._0_4_ = _UNK_005e4b0c;
      auVar26._8_4_ = _UNK_005e4b0c;
      auVar26._12_4_ = _UNK_005e4b0c;
      uVar9 = uVar9 & 3;
      uVar14 = uVar5 + uVar9;
      iVar13 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar5 >> 3)));
      uVar5 = (uint)(iVar13 << ((byte)uVar5 & 7)) >> 0x1d;
      *(uint *)(param_3 + 1) = uVar14;
      auVar24 = vpsrld_avx(ZEXT416(uVar5),1);
      auVar24 = vpand_avx(auVar24,auVar25);
      auVar24 = vpsubd_avx(auVar26,auVar24);
      uStack_78 = auVar24._0_8_;
      iStack_70 = 1 - (uVar5 * 2 & 2);
      if ((int)uVar9 < (int)uVar18) {
        bVar22 = 10 < uVar18;
        bVar23 = uVar9 != 3;
        iVar13 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
        lVar21 = (ulong)(bVar23 && bVar22) * 0x200;
        lVar15 = (long)(int)((uint)(iVar13 << ((byte)uVar14 & 7)) >> 0x18);
        iVar13 = (int)(char)cavlc_level_tab[lVar15 * 2 + lVar21];
        uVar14 = (int)*(char *)(lVar21 + 0x1c69c71 + lVar15 * 2) + uVar14;
        *(uint *)(param_3 + 1) = uVar14;
        if (iVar13 < 100) {
          uVar5 = iVar13 >> 0x1f | 1;
          if (uVar9 == 3) {
            uVar5 = 0;
          }
          iVar6 = uVar5 + iVar13;
          uVar5 = ((uVar5 - 4) + iVar13 < 0xfffffff9) + 1;
        }
        else {
          uVar16 = iVar13 - 100;
          if (uVar16 == 8) {
            iVar13 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
            iVar13 = LZCOUNT(iVar13 << ((byte)uVar14 & 7) | 1);
            uVar14 = uVar14 + 1 + iVar13;
            uVar16 = iVar13 + 8;
            *(uint *)(param_3 + 1) = uVar14;
          }
          bVar12 = (byte)uVar14;
          if (uVar16 < 0xe) {
            if (bVar23 && bVar22) {
              bVar1 = *(byte *)(lVar2 + (ulong)(uVar14 >> 3));
              *(uint *)(param_3 + 1) = uVar14 + 1;
              uVar16 = (((uint)bVar1 << (bVar12 & 7)) >> 7 & 1) + uVar16 * 2;
              uVar14 = uVar14 + 1;
            }
          }
          else if (uVar16 == 0xe) {
            if (bVar23 && bVar22) {
              bVar1 = *(byte *)(lVar2 + (ulong)(uVar14 >> 3));
              *(uint *)(param_3 + 1) = uVar14 + 1;
              uVar16 = ((uint)bVar1 << (bVar12 & 7)) >> 7 & 1 | 0x1c;
              uVar14 = uVar14 + 1;
            }
            else {
              iVar13 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
              *(uint *)(param_3 + 1) = uVar14 + 4;
              uVar16 = ((uint)(iVar13 << (bVar12 & 7)) >> 0x1c) + 0xe;
              uVar14 = uVar14 + 4;
            }
          }
          else {
            if (uVar16 < 0x10) {
              iVar13 = 0x1e;
              uVar5 = 0xc;
            }
            else {
              if (0x1c < uVar16) {
                av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005984de);
                goto code_r0x002015e3;
              }
              uVar5 = uVar16 - 3;
              iVar13 = (1 << (uVar5 & 0x1f)) + -0xfe2;
            }
            iVar6 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
            *(uint *)(param_3 + 1) = uVar14 + uVar5;
            uVar16 = ((uint)(iVar6 << (bVar12 & 7)) >> (-(char)uVar5 & 0x1fU)) + iVar13;
            uVar14 = uVar14 + uVar5;
          }
          uVar5 = 2;
          uVar11 = uVar16 + 2;
          if (uVar9 == 3) {
            uVar11 = uVar16;
          }
          iVar6 = ((int)(uVar11 + 2) >> 1 ^ -(uVar11 & 1)) + (uVar11 & 1);
        }
        uVar10 = (ulong)(uVar9 + 1);
        *(int *)((long)&uStack_78 + (ulong)uVar9 * 4) = iVar6;
        if (uVar9 + 1 < uVar18) {
          do {
            iVar13 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
            lVar21 = (ulong)uVar5 * 0x200;
            lVar15 = (long)(int)((uint)(iVar13 << ((byte)uVar14 & 7)) >> 0x18);
            iVar13 = (int)(char)cavlc_level_tab[lVar15 * 2 + lVar21];
            uVar14 = (int)*(char *)(lVar21 + 0x1c69c71 + lVar15 * 2) + uVar14;
            *(uint *)(param_3 + 1) = uVar14;
            if (99 < iVar13) {
              uVar16 = iVar13 - 100;
              uVar9 = uVar14;
              if (uVar16 == 8) {
                iVar13 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
                iVar13 = LZCOUNT(iVar13 << ((byte)uVar14 & 7) | 1);
                uVar9 = uVar14 + 1 + iVar13;
                uVar16 = iVar13 + 8;
                *(uint *)(param_3 + 1) = uVar9;
              }
              if (uVar16 < 0xf) {
                iVar13 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar9 >> 3)));
                uVar14 = uVar9 + uVar5;
                *(uint *)(param_3 + 1) = uVar14;
                uVar9 = ((uint)(iVar13 << ((byte)uVar9 & 7)) >> (-(char)uVar5 & 0x1fU)) +
                        (uVar16 << (uVar5 & 0x1f));
              }
              else {
                uVar11 = 0xc;
                iVar13 = 0xf << (uVar5 & 0x1f);
                if (uVar16 != 0xf) {
                  if (0x1c < uVar16) {
                    av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005984de);
                    return 0xbebbb1b7;
                  }
                  uVar11 = uVar16 - 3;
                  iVar13 = iVar13 + -0x1000 + (1 << (uVar11 & 0x1f));
                }
                uVar14 = uVar9 + uVar11;
                iVar6 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar9 >> 3)));
                *(uint *)(param_3 + 1) = uVar14;
                uVar9 = ((uint)(iVar6 << ((byte)uVar9 & 7)) >> (-(char)uVar11 & 0x1fU)) + iVar13;
              }
              iVar13 = ((int)(uVar9 + 2) >> 1 ^ -(uVar9 & 1)) + (uVar9 & 1);
            }
            iVar6 = *(int *)(decode_residual_suffix_limit + (ulong)uVar5 * 4);
            *(int *)((long)&uStack_78 + uVar10 * 4) = iVar13;
            uVar5 = uVar5 + ((uint)(iVar6 * 2) < (uint)(iVar13 + iVar6));
            uVar10 = uVar10 + 1;
          } while (uVar18 != uVar10);
        }
      }
      uVar9 = 0;
      if (uVar18 != param_8) {
        iVar13 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
        uVar5 = iVar13 << ((byte)uVar14 & 7);
        if ((int)param_8 < 9) {
          if (param_8 == 4) {
            uVar5 = uVar5 >> 0x1d;
            puVar19 = chroma_dc_total_zeros_vlc;
          }
          else {
            uVar5 = uVar5 >> 0x1b;
            puVar19 = chroma422_dc_total_zeros_vlc;
          }
        }
        else {
          uVar5 = uVar5 >> 0x17;
          puVar19 = total_zeros_vlc;
        }
        uVar9 = (uint)*(short *)(*(long *)(puVar19 + (long)(int)uVar18 * 8) + (ulong)uVar5 * 4);
        uVar14 = uVar14 + (int)*(short *)(*(long *)(puVar19 + (long)(int)uVar18 * 8) + 2 +
                                         (ulong)uVar5 * 4);
        *(uint *)(param_3 + 1) = uVar14;
      }
      pbVar8 = (byte *)(param_6 + -1 + (long)(int)(uVar9 + uVar18));
      if (*(int *)(param_1 + 0x7588) == 0) {
        if (param_5 < 0x30) {
          uVar10 = 1;
          *(short *)(param_4 + (ulong)*pbVar8 * 2) =
               (short)((int)uStack_78 * *(int *)(param_7 + (ulong)*pbVar8 * 4) + 0x20U >> 6);
          if ((1 < (int)uVar18) && (0 < (int)uVar9)) {
            uVar10 = 1;
            pbVar20 = pbVar8;
            do {
              if (uVar9 < 7) {
                iVar13 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
                uVar7 = (ulong)((uint)(iVar13 << ((byte)uVar14 & 7)) >> 0x1d);
                uVar5 = (uint)*(short *)(*(long *)(run_vlc + (ulong)uVar9 * 8) + uVar7 * 4);
                sVar4 = *(short *)(*(long *)(run_vlc + (ulong)uVar9 * 8) + 2 + uVar7 * 4);
              }
              else {
                iVar13 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
                uVar7 = (ulong)((uint)(iVar13 << ((byte)uVar14 & 7)) >> 0x1a);
                uVar5 = (uint)*(short *)(run7_vlc_table + uVar7 * 4);
                sVar4 = *(short *)(run7_vlc_table + uVar7 * 4 + 2);
                if (sVar4 < 0) {
                  uVar14 = uVar14 + 6;
                  iVar13 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
                  uVar7 = (ulong)(((uint)(iVar13 << ((byte)uVar14 & 7)) >> ((byte)sVar4 & 0x1f)) +
                                 uVar5);
                  sVar4 = *(short *)(run7_vlc_table + uVar7 * 4 + 2);
                  uVar5 = (uint)*(short *)(run7_vlc_table + uVar7 * 4);
                }
              }
              uVar9 = uVar9 - uVar5;
              uVar14 = (int)sVar4 + uVar14;
              *(uint *)(param_3 + 1) = uVar14;
              pbVar8 = pbVar20 + (int)~uVar5;
              lVar15 = uVar10 * 4;
              uVar10 = uVar10 + 1;
              *(short *)(param_4 + (ulong)pbVar20[(int)~uVar5] * 2) =
                   (short)(*(int *)(param_7 + (ulong)pbVar20[(int)~uVar5] * 4) *
                           *(int *)((long)&uStack_78 + lVar15) + 0x20U >> 6);
            } while ((uVar10 < uVar18) && (pbVar20 = pbVar8, 0 < (int)uVar9));
          }
          if ((int)uVar10 < (int)uVar18) {
            uVar10 = uVar10 & 0xffffffff;
            do {
              pbVar8 = pbVar8 + -1;
              lVar2 = uVar10 * 4;
              uVar10 = uVar10 + 1;
              *(short *)(param_4 + (ulong)*pbVar8 * 2) =
                   (short)(*(int *)(param_7 + (ulong)*pbVar8 * 4) *
                           *(int *)((long)&uStack_78 + lVar2) + 0x20U >> 6);
            } while (uVar17 != uVar10);
          }
        }
        else {
          uVar10 = 1;
          *(short *)(param_4 + (ulong)*pbVar8 * 2) = (short)uStack_78;
          if ((1 < (int)uVar18) && (0 < (int)uVar9)) {
            uVar10 = 1;
            pbVar20 = pbVar8;
            do {
              if (uVar9 < 7) {
                iVar13 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
                uVar7 = (ulong)((uint)(iVar13 << ((byte)uVar14 & 7)) >> 0x1d);
                uVar5 = (uint)*(short *)(*(long *)(run_vlc + (ulong)uVar9 * 8) + uVar7 * 4);
                sVar4 = *(short *)(*(long *)(run_vlc + (ulong)uVar9 * 8) + 2 + uVar7 * 4);
              }
              else {
                iVar13 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
                uVar7 = (ulong)((uint)(iVar13 << ((byte)uVar14 & 7)) >> 0x1a);
                uVar5 = (uint)*(short *)(run7_vlc_table + uVar7 * 4);
                sVar4 = *(short *)(run7_vlc_table + uVar7 * 4 + 2);
                if (sVar4 < 0) {
                  uVar14 = uVar14 + 6;
                  iVar13 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
                  uVar7 = (ulong)(((uint)(iVar13 << ((byte)uVar14 & 7)) >> ((byte)sVar4 & 0x1f)) +
                                 uVar5);
                  sVar4 = *(short *)(run7_vlc_table + uVar7 * 4 + 2);
                  uVar5 = (uint)*(short *)(run7_vlc_table + uVar7 * 4);
                }
              }
              uVar9 = uVar9 - uVar5;
              uVar14 = (int)sVar4 + uVar14;
              *(uint *)(param_3 + 1) = uVar14;
              pbVar8 = pbVar20 + (int)~uVar5;
              lVar15 = uVar10 * 4;
              uVar10 = uVar10 + 1;
              *(undefined2 *)(param_4 + (ulong)pbVar20[(int)~uVar5] * 2) =
                   *(undefined2 *)((long)&uStack_78 + lVar15);
            } while ((uVar10 < uVar17) && (pbVar20 = pbVar8, 0 < (int)uVar9));
          }
          if ((int)uVar10 < (int)uVar18) {
            uVar10 = uVar10 & 0xffffffff;
            do {
              pbVar8 = pbVar8 + -1;
              lVar2 = uVar10 * 4;
              uVar10 = uVar10 + 1;
              *(undefined2 *)(param_4 + (ulong)*pbVar8 * 2) =
                   *(undefined2 *)((long)&uStack_78 + lVar2);
            } while (uVar17 != uVar10);
          }
        }
        goto code_r0x002015b5;
      }
      if (param_5 < 0x30) {
        lVar15 = (ulong)*pbVar8 * 4;
        uVar17 = 1;
        *(int *)(param_4 + lVar15) = (int)uStack_78 * *(int *)(param_7 + lVar15) + 0x20 >> 6;
        if (((int)uVar18 < 2) || ((int)uVar9 < 1)) {
          if (1 < (int)uVar18) goto code_r0x002014f0;
        }
        else {
          uVar17 = 1;
          pbVar20 = pbVar8;
          do {
            if (uVar9 < 7) {
              uVar14 = *(uint *)(param_3 + 1);
              iVar13 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
              uVar10 = (ulong)((uint)(iVar13 << ((byte)uVar14 & 7)) >> 0x1d);
              uVar5 = (uint)*(short *)(*(long *)(run_vlc + (ulong)uVar9 * 8) + uVar10 * 4);
              sVar4 = *(short *)(*(long *)(run_vlc + (ulong)uVar9 * 8) + 2 + uVar10 * 4);
            }
            else {
              uVar14 = *(uint *)(param_3 + 1);
              iVar13 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
              uVar10 = (ulong)((uint)(iVar13 << ((byte)uVar14 & 7)) >> 0x1a);
              uVar5 = (uint)*(short *)(run7_vlc_table + uVar10 * 4);
              sVar4 = *(short *)(run7_vlc_table + uVar10 * 4 + 2);
              if (sVar4 < 0) {
                uVar14 = uVar14 + 6;
                iVar13 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
                uVar10 = (ulong)(((uint)(iVar13 << ((byte)uVar14 & 7)) >> ((byte)sVar4 & 0x1f)) +
                                uVar5);
                sVar4 = *(short *)(run7_vlc_table + uVar10 * 4 + 2);
                uVar5 = (uint)*(short *)(run7_vlc_table + uVar10 * 4);
              }
            }
            uVar9 = uVar9 - uVar5;
            *(uint *)(param_3 + 1) = (int)sVar4 + uVar14;
            pbVar8 = pbVar20 + (int)~uVar5;
            lVar15 = uVar17 * 4;
            uVar17 = uVar17 + 1;
            *(int *)(param_4 + (ulong)pbVar20[(int)~uVar5] * 4) =
                 *(int *)(param_7 + (ulong)pbVar20[(int)~uVar5] * 4) *
                 *(int *)((long)&uStack_78 + lVar15) + 0x20 >> 6;
          } while ((uVar17 < uVar18) && (pbVar20 = pbVar8, 0 < (int)uVar9));
          if ((int)uVar17 < (int)uVar18) {
code_r0x002014f0:
            uVar17 = uVar17 & 0xffffffff;
            do {
              pbVar8 = pbVar8 + -1;
              lVar2 = uVar17 * 4;
              uVar17 = uVar17 + 1;
              *(int *)(param_4 + (ulong)*pbVar8 * 4) =
                   *(int *)(param_7 + (ulong)*pbVar8 * 4) * *(int *)((long)&uStack_78 + lVar2) +
                   0x20 >> 6;
            } while (uVar18 != uVar17);
          }
        }
      }
      else {
        uVar10 = 1;
        *(int *)(param_4 + (ulong)*pbVar8 * 4) = (int)uStack_78;
        if (((int)uVar18 < 2) || ((int)uVar9 < 1)) {
          if (1 < (int)uVar18) goto code_r0x002014b2;
        }
        else {
          uVar10 = 1;
          pbVar20 = pbVar8;
          do {
            if (uVar9 < 7) {
              uVar14 = *(uint *)(param_3 + 1);
              iVar13 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
              uVar7 = (ulong)((uint)(iVar13 << ((byte)uVar14 & 7)) >> 0x1d);
              uVar5 = (uint)*(short *)(*(long *)(run_vlc + (ulong)uVar9 * 8) + uVar7 * 4);
              sVar4 = *(short *)(*(long *)(run_vlc + (ulong)uVar9 * 8) + 2 + uVar7 * 4);
            }
            else {
              uVar14 = *(uint *)(param_3 + 1);
              iVar13 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
              uVar7 = (ulong)((uint)(iVar13 << ((byte)uVar14 & 7)) >> 0x1a);
              uVar5 = (uint)*(short *)(run7_vlc_table + uVar7 * 4);
              sVar4 = *(short *)(run7_vlc_table + uVar7 * 4 + 2);
              if (sVar4 < 0) {
                uVar14 = uVar14 + 6;
                iVar13 = swap_bytes(*(undefined4 *)(lVar2 + (ulong)(uVar14 >> 3)));
                uVar7 = (ulong)(((uint)(iVar13 << ((byte)uVar14 & 7)) >> ((byte)sVar4 & 0x1f)) +
                               uVar5);
                sVar4 = *(short *)(run7_vlc_table + uVar7 * 4 + 2);
                uVar5 = (uint)*(short *)(run7_vlc_table + uVar7 * 4);
              }
            }
            uVar9 = uVar9 - uVar5;
            *(uint *)(param_3 + 1) = (int)sVar4 + uVar14;
            pbVar8 = pbVar20 + (int)~uVar5;
            lVar15 = uVar10 * 4;
            uVar10 = uVar10 + 1;
            *(undefined4 *)(param_4 + (ulong)pbVar20[(int)~uVar5] * 4) =
                 *(undefined4 *)((long)&uStack_78 + lVar15);
          } while ((uVar10 < uVar17) && (pbVar20 = pbVar8, 0 < (int)uVar9));
          if ((int)uVar10 < (int)uVar18) {
code_r0x002014b2:
            uVar10 = uVar10 & 0xffffffff;
            do {
              pbVar8 = pbVar8 + -1;
              lVar2 = uVar10 * 4;
              uVar10 = uVar10 + 1;
              *(undefined4 *)(param_4 + (ulong)*pbVar8 * 4) =
                   *(undefined4 *)((long)&uStack_78 + lVar2);
            } while (uVar17 != uVar10);
          }
        }
      }
code_r0x002015b5:
      if (-1 < (int)uVar9) goto code_r0x002015b9;
      av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005ae3cd,*(undefined4 *)(param_2 + 0x5260),
             *(undefined4 *)(param_2 + 0x5264));
    }
code_r0x002015e3:
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

