/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_aac_decode_ics(long param_1,byte *param_2,ulong *param_3,int param_4,int param_5)

{
  uint *puVar1;
  ulong uVar2;
  bool bVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  byte *pbVar10;
  undefined8 uVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  ulong extraout_RDX;
  ulong extraout_RDX_00;
  undefined *puVar18;
  byte bVar19;
  ulong uVar20;
  ulong uVar21;
  int iVar22;
  char cVar23;
  uint uVar24;
  char cVar25;
  ulong uVar26;
  ulong uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  byte *pbVar31;
  undefined4 *puVar32;
  uint uVar33;
  uint uVar34;
  ulong uVar35;
  ulong uVar36;
  long lVar37;
  bool bVar38;
  undefined1 auVar39 [32];
  undefined1 auVar40 [16];
  long lStack_70;
  ulong uStack_68;
  undefined4 auStack_58 [10];
  
  uVar24 = *(uint *)(param_1 + 0x5ae8);
  if ((0x17 < uVar24) || (bVar3 = true, (0x8a0000U >> (uVar24 & 0x1f) & 1) == 0)) {
    bVar3 = uVar24 == 0x27;
  }
  auStack_58[0] = 0;
  uVar33 = (uint)param_3[1];
  iVar14 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar33 >> 3)));
  uVar15 = (uint)(iVar14 << ((byte)uVar33 & 7)) >> 0x18;
  uStack_68 = (ulong)uVar15;
  uVar16 = uVar33 + 8;
  if ((uint)param_3[2] < uVar33 + 8) {
    uVar16 = (uint)param_3[2];
  }
  *(uint *)(param_3 + 1) = uVar16;
  uVar12 = uStack_68;
  if (param_5 == 0 && param_4 == 0) {
    auVar40 = decode_ics_info(param_1,param_2,param_3);
    uVar12 = auVar40._8_8_;
    uVar11 = auVar40._0_8_;
    if (auVar40._0_4_ < 0) goto code_r0x0019565c;
  }
  iVar14 = *(int *)(param_2 + 4);
  uVar20 = (ulong)*(int *)(param_2 + 0x10);
  iVar22 = 0;
  bVar38 = iVar14 != 2;
  uVar12 = CONCAT71((int7)(uVar12 >> 8),bVar38);
  if (0 < (long)uVar20) {
    bVar19 = *param_2;
    pbVar31 = param_2 + 0xf84;
    iVar22 = bVar38 + 3 + (uint)bVar38;
    uVar36 = 0;
    pbVar10 = param_2 + 0xfe4;
    uVar12 = (ulong)((uint)bVar19 * 4);
    do {
      if (bVar19 != 0) {
        uVar2 = *param_3;
        uVar27 = 0;
code_r0x001953cf:
        do {
          uVar33 = (uint)param_3[1];
          uVar16 = (uint)param_3[2];
          iVar6 = swap_bytes(*(undefined4 *)(uVar2 + (uVar33 >> 3)));
          uVar28 = (uint)(iVar6 << ((byte)uVar33 & 7)) >> 0x1c;
          uVar29 = uVar33 + 4;
          if (uVar16 < uVar33 + 4) {
            uVar29 = uVar16;
          }
          *(uint *)(param_3 + 1) = uVar29;
          uVar17 = uVar27;
          if (uVar28 == 0xc) {
            puVar18 = &UNK_00599347;
code_r0x0019561f:
            uVar11 = *(undefined8 *)(param_1 + 8);
            goto code_r0x00195623;
          }
          do {
            uVar33 = uVar29 + iVar22;
            iVar6 = swap_bytes(*(undefined4 *)(uVar2 + (uVar29 >> 3)));
            uVar34 = (uint)(iVar6 << ((byte)uVar29 & 7)) >> ((iVar14 == 2) * '\x02' - 5U & 0x1f);
            uVar29 = uVar33;
            if (uVar16 < uVar33) {
              uVar29 = uVar16;
            }
            *(uint *)(param_3 + 1) = uVar29;
            if (*(int *)((long)param_3 + 0xc) < (int)uVar29) {
              puVar18 = &UNK_005929da;
              goto code_r0x0019561f;
            }
            uVar17 = (ulong)((int)uVar17 + uVar34);
            uVar9 = uVar17 & 0xff;
            uVar33 = (uint)uVar9;
            if (bVar19 < uVar33) {
              av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_0058d5c4,uVar9);
              goto code_r0x00195657;
            }
          } while ((uVar34 ^ -1 << iVar22) == 0xffffffff);
          uVar17 = uVar27;
          if ((uint)uVar27 < uVar33) {
            uVar26 = uVar9 - uVar27;
            if (3 < uVar26) {
              uVar17 = uVar9;
              if (uVar26 < 0x20) {
                uVar21 = 0;
              }
              else {
                auVar39._4_4_ = uVar28;
                auVar39._0_4_ = uVar28;
                auVar39._8_4_ = uVar28;
                auVar39._12_4_ = uVar28;
                auVar39._16_4_ = uVar28;
                auVar39._20_4_ = uVar28;
                auVar39._24_4_ = uVar28;
                auVar39._28_4_ = uVar28;
                uVar21 = uVar26 & 0xffffffffffffffe0;
                uVar35 = 0;
                do {
                  *(undefined1 (*) [32])(pbVar10 + uVar35 * 4 + uVar27 * 4 + -0x60) = auVar39;
                  *(undefined1 (*) [32])(pbVar10 + uVar35 * 4 + uVar27 * 4 + -0x40) = auVar39;
                  *(undefined1 (*) [32])(pbVar10 + uVar35 * 4 + uVar27 * 4 + -0x20) = auVar39;
                  *(undefined1 (*) [32])(pbVar10 + uVar35 * 4 + uVar27 * 4) = auVar39;
                  uVar35 = uVar35 + 0x20;
                } while (uVar21 != uVar35);
                if (uVar26 == uVar21) goto code_r0x0019553f;
                if ((uVar26 & 0x1c) == 0) {
                  uVar27 = uVar21 + uVar27;
                  goto code_r0x00195580;
                }
              }
              uVar35 = uVar26 & 0xfffffffffffffffc;
              do {
                puVar1 = (uint *)(pbVar31 + uVar21 * 4 + uVar27 * 4);
                *puVar1 = uVar28;
                puVar1[1] = uVar28;
                puVar1[2] = uVar28;
                puVar1[3] = uVar28;
                uVar21 = uVar21 + 4;
              } while (uVar35 != uVar21);
              uVar27 = uVar35 + uVar27;
              if (uVar26 == uVar35) goto code_r0x0019553f;
            }
code_r0x00195580:
            do {
              *(uint *)(pbVar31 + uVar27 * 4) = uVar28;
              uVar27 = uVar27 + 1;
            } while (uVar9 != uVar27);
            uVar27 = uVar9;
            if (bVar19 <= uVar33) break;
            goto code_r0x001953cf;
          }
code_r0x0019553f:
          uVar27 = uVar17;
        } while ((uint)uVar27 < (uint)bVar19);
      }
      uVar36 = uVar36 + 1;
      pbVar10 = pbVar10 + uVar12;
      pbVar31 = pbVar31 + uVar12;
    } while (uVar36 != uVar20);
    iVar6 = uVar15 - 0x5a;
    iVar14 = 1;
    lStack_70 = 0;
    iVar22 = 0;
    iVar13 = 0;
    bVar4 = bVar19;
    do {
      if (bVar4 == 0) {
        bVar4 = 0;
      }
      else {
        lVar37 = 0;
        do {
          uVar20 = (ulong)bVar4 * lStack_70 + lVar37;
          iVar7 = *(int *)(param_2 + uVar20 * 4 + 0xf84);
          if (iVar7 - 0xeU < 2) {
            uVar33 = (uint)param_3[1];
            uVar12 = *param_3;
            uVar16 = (uint)param_3[2];
            iVar7 = swap_bytes(*(undefined4 *)(uVar12 + (uVar33 >> 3)));
            uVar20 = (ulong)((uint)(iVar7 << ((byte)uVar33 & 7)) >> 0x19);
            uVar15 = (uint)*(short *)(ff_vlc_scalefactors + uVar20 * 4);
            sVar5 = *(short *)(ff_vlc_scalefactors + uVar20 * 4 + 2);
            iVar7 = (int)sVar5;
            if (sVar5 < 0) {
              uVar33 = uVar33 + 7;
              if (uVar16 < uVar33) {
                uVar33 = uVar16;
              }
              iVar30 = swap_bytes(*(undefined4 *)(uVar12 + (uVar33 >> 3)));
              uVar20 = (ulong)(((uint)(iVar30 << ((byte)uVar33 & 7)) >> ((byte)sVar5 & 0x1f)) +
                              uVar15);
              uVar15 = (uint)*(short *)(ff_vlc_scalefactors + uVar20 * 4);
              sVar5 = *(short *)(ff_vlc_scalefactors + uVar20 * 4 + 2);
              if (sVar5 < 0) {
                uVar33 = uVar33 - iVar7;
                if (uVar16 < uVar33) {
                  uVar33 = uVar16;
                }
                iVar7 = swap_bytes(*(undefined4 *)(uVar12 + (uVar33 >> 3)));
                uVar12 = (ulong)(((uint)(iVar7 << ((byte)uVar33 & 7)) >> ((byte)sVar5 & 0x1f)) +
                                uVar15);
                sVar5 = *(short *)(ff_vlc_scalefactors + uVar12 * 4 + 2);
                uVar15 = (uint)*(short *)(ff_vlc_scalefactors + uVar12 * 4);
              }
              iVar7 = (int)sVar5;
            }
            uVar12 = (ulong)uVar15;
            uVar29 = uVar33 + iVar7;
            if (uVar16 < uVar33 + iVar7) {
              uVar29 = uVar16;
            }
            *(uint *)(param_3 + 1) = uVar29;
            iVar13 = iVar13 + -0x3c + uVar15;
            iVar30 = -0x9b;
            if (-0x9b < iVar13) {
              iVar30 = iVar13;
            }
            if (99 < iVar30) {
              iVar30 = 100;
            }
            if (iVar13 != iVar30) {
              avpriv_request_sample(*(undefined8 *)(param_1 + 8),&UNK_0059935a,iVar13,iVar30);
              bVar19 = *param_2;
              uVar12 = extraout_RDX;
            }
            iVar30 = iVar30 + -100;
code_r0x00195744:
            uVar20 = (ulong)((uint)bVar19 * iVar22 + (int)lVar37);
          }
          else {
            if (iVar7 == 0xd) {
              uVar33 = (uint)param_3[1];
              uVar12 = *param_3;
              uVar16 = (uint)param_3[2];
              iVar7 = swap_bytes(*(undefined4 *)(uVar12 + (uVar33 >> 3)));
              uVar15 = iVar7 << ((byte)uVar33 & 7);
              if (iVar14 < 1) {
                uVar20 = (ulong)(uVar15 >> 0x19);
                iVar30 = (int)*(short *)(ff_vlc_scalefactors + uVar20 * 4);
                sVar5 = *(short *)(ff_vlc_scalefactors + uVar20 * 4 + 2);
                iVar7 = (int)sVar5;
                if (sVar5 < 0) {
                  uVar33 = uVar33 + 7;
                  if (uVar16 < uVar33) {
                    uVar33 = uVar16;
                  }
                  iVar8 = swap_bytes(*(undefined4 *)(uVar12 + (uVar33 >> 3)));
                  uVar20 = (ulong)(((uint)(iVar8 << ((byte)uVar33 & 7)) >> ((byte)sVar5 & 0x1f)) +
                                  iVar30);
                  iVar30 = (int)*(short *)(ff_vlc_scalefactors + uVar20 * 4);
                  sVar5 = *(short *)(ff_vlc_scalefactors + uVar20 * 4 + 2);
                  if (sVar5 < 0) {
                    uVar33 = uVar33 - iVar7;
                    if (uVar16 < uVar33) {
                      uVar33 = uVar16;
                    }
                    iVar7 = swap_bytes(*(undefined4 *)(uVar12 + (uVar33 >> 3)));
                    uVar12 = (ulong)(((uint)(iVar7 << ((byte)uVar33 & 7)) >> ((byte)sVar5 & 0x1f)) +
                                    iVar30);
                    sVar5 = *(short *)(ff_vlc_scalefactors + uVar12 * 4 + 2);
                    iVar30 = (int)*(short *)(ff_vlc_scalefactors + uVar12 * 4);
                  }
                  iVar7 = (int)sVar5;
                }
                uVar29 = uVar33 + iVar7;
                if (uVar16 < uVar33 + iVar7) {
                  uVar29 = uVar16;
                }
                iVar30 = iVar30 + -0x3c;
              }
              else {
                uVar29 = uVar33 + 9;
                if (uVar16 < uVar33 + 9) {
                  uVar29 = uVar16;
                }
                iVar30 = (uVar15 >> 0x17) - 0x100;
              }
              *(uint *)(param_3 + 1) = uVar29;
              iVar6 = iVar6 + iVar30;
              iVar30 = -100;
              if (-100 < iVar6) {
                iVar30 = iVar6;
              }
              if (0x9a < iVar30) {
                iVar30 = 0x9b;
              }
              if (iVar6 != iVar30) {
                avpriv_request_sample(*(undefined8 *)(param_1 + 8),&UNK_00594d12,iVar6,iVar30);
                bVar19 = *param_2;
                uVar12 = extraout_RDX_00;
              }
              iVar14 = iVar14 + -1;
              goto code_r0x00195744;
            }
            iVar30 = 0;
            if (iVar7 != 0) {
              uVar33 = (uint)param_3[1];
              uVar12 = *param_3;
              uVar16 = (uint)param_3[2];
              iVar7 = swap_bytes(*(undefined4 *)(uVar12 + (uVar33 >> 3)));
              uVar36 = (ulong)((uint)(iVar7 << ((byte)uVar33 & 7)) >> 0x19);
              uVar15 = (uint)*(short *)(ff_vlc_scalefactors + uVar36 * 4);
              sVar5 = *(short *)(ff_vlc_scalefactors + uVar36 * 4 + 2);
              iVar7 = (int)sVar5;
              if (sVar5 < 0) {
                uVar33 = uVar33 + 7;
                if (uVar16 < uVar33) {
                  uVar33 = uVar16;
                }
                iVar30 = swap_bytes(*(undefined4 *)(uVar12 + (uVar33 >> 3)));
                uVar36 = (ulong)(((uint)(iVar30 << ((byte)uVar33 & 7)) >> ((byte)sVar5 & 0x1f)) +
                                uVar15);
                uVar15 = (uint)*(short *)(ff_vlc_scalefactors + uVar36 * 4);
                sVar5 = *(short *)(ff_vlc_scalefactors + uVar36 * 4 + 2);
                if (sVar5 < 0) {
                  uVar33 = uVar33 - iVar7;
                  if (uVar16 < uVar33) {
                    uVar33 = uVar16;
                  }
                  iVar7 = swap_bytes(*(undefined4 *)(uVar12 + (uVar33 >> 3)));
                  uVar12 = (ulong)(((uint)(iVar7 << ((byte)uVar33 & 7)) >> ((byte)sVar5 & 0x1f)) +
                                  uVar15);
                  sVar5 = *(short *)(ff_vlc_scalefactors + uVar12 * 4 + 2);
                  uVar15 = (uint)*(short *)(ff_vlc_scalefactors + uVar12 * 4);
                }
                iVar7 = (int)sVar5;
              }
              uVar12 = (ulong)uVar15;
              uVar15 = (int)uStack_68 + -0x3c + uVar15;
              uStack_68 = (ulong)uVar15;
              uVar29 = uVar33 + iVar7;
              if (uVar16 < uVar33 + iVar7) {
                uVar29 = uVar16;
              }
              *(uint *)(param_3 + 1) = uVar29;
              if (0xff < uVar15) {
                av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_0059dc89,uVar15);
                goto code_r0x00195657;
              }
              iVar30 = uVar15 - 100;
            }
          }
          lVar37 = lVar37 + 1;
          *(int *)(param_2 + uVar20 * 4 + 0x1184) = iVar30;
          bVar4 = bVar19;
        } while ((uint)lVar37 < (uint)bVar19);
        uVar20 = (ulong)*(uint *)(param_2 + 0x10);
      }
      lStack_70 = lStack_70 + 1;
      iVar22 = iVar22 + 1;
    } while (iVar22 < (int)uVar20);
  }
  (**(code **)(param_1 + 0x10))(param_2,uVar20,uVar12,iVar22);
  if (param_5 == 0) {
    uVar33 = (uint)param_3[1];
    uVar12 = *param_3;
    iVar14 = (int)param_3[2];
    if (uVar24 == 0x27) {
      puVar32 = (undefined4 *)0x0;
      uVar16 = uVar33;
    }
    else {
      cVar23 = *(char *)(uVar12 + (uVar33 >> 3));
      uVar16 = ((int)uVar33 < iVar14) + uVar33;
      *(uint *)(param_3 + 1) = uVar16;
      if ((char)(cVar23 << ((byte)uVar33 & 7)) < '\0') {
        if (*(int *)(param_2 + 4) == 2) {
          uVar11 = *(undefined8 *)(param_1 + 8);
          puVar18 = &UNK_005a39dd;
        }
        else {
          puVar32 = auStack_58;
          iVar14 = decode_pulses(puVar32,param_3,*(undefined8 *)(param_2 + 0x50),
                                 *(undefined4 *)(param_2 + 0x58));
          if (iVar14 == 0) {
            uVar16 = (uint)param_3[1];
            uVar12 = *param_3;
            iVar14 = (int)param_3[2];
            goto code_r0x00195be5;
          }
          uVar11 = *(undefined8 *)(param_1 + 8);
          puVar18 = &UNK_005a1415;
        }
code_r0x00195623:
        av_log(uVar11,0x10,puVar18);
code_r0x00195657:
        uVar11 = 0xbebbb1b7;
        goto code_r0x0019565c;
      }
      puVar32 = (undefined4 *)0x0;
    }
code_r0x00195be5:
    puVar1 = (uint *)(param_2 + 0x3e0);
    bVar19 = *(byte *)(uVar12 + (uVar16 >> 3));
    *(uint *)(param_3 + 1) = ((int)uVar16 < iVar14) + uVar16;
    uVar33 = ((uint)bVar19 << ((byte)uVar16 & 7)) >> 7 & 1;
    *puVar1 = uVar33;
    if ((uVar33 != 0 && !bVar3) &&
       (uVar11 = ff_aac_decode_tns(param_1,puVar1,param_3,param_2), (int)uVar11 < 0))
    goto code_r0x0019565c;
    if (uVar24 != 0x27) {
      uVar24 = (uint)param_3[1];
      uVar12 = *param_3;
      uVar33 = (uint)param_3[2];
      cVar23 = *(char *)(uVar12 + (uVar24 >> 3));
      uVar16 = ((int)uVar24 < (int)uVar33) + uVar24;
      *(uint *)(param_3 + 1) = uVar16;
      if ((char)(cVar23 << ((byte)uVar24 & 7)) < '\0') {
        iVar14 = *(int *)(param_2 + 4);
        iVar22 = swap_bytes(*(undefined4 *)(uVar12 + (uVar16 >> 3)));
        uVar15 = (uint)(iVar22 << (uVar16 & 7)) >> 0x1e;
        uVar24 = uVar16 + 2;
        if (uVar33 < uVar16 + 2) {
          uVar24 = uVar33;
        }
        uVar20 = (ulong)uVar24;
        *(uint *)(param_3 + 1) = uVar24;
        if (uVar15 != 0) {
          lVar37 = (long)iVar14 * 3;
          cVar23 = decode_gain_control_gain_mode[lVar37] +
                   (decode_gain_control_gain_mode[lVar37] == '\0');
          if (((long)iVar14 & 0xfffffffdU) == 0) {
            uVar24 = 0;
            do {
              cVar25 = '\0';
              do {
                uVar16 = (int)uVar20 + 3;
                iVar14 = swap_bytes(*(undefined4 *)(uVar12 + (uVar20 >> 3)));
                uVar29 = (uint)(iVar14 << ((byte)uVar20 & 7)) >> 0x1d;
                if (uVar33 < uVar16) {
                  uVar16 = uVar33;
                }
                uVar20 = (ulong)uVar16;
                *(uint *)(param_3 + 1) = uVar16;
                if (uVar29 != 0) {
                  do {
                    uVar16 = (int)uVar20 + (byte)decode_gain_control_gain_mode[lVar37 + 2] + 4;
                    if (uVar33 < uVar16) {
                      uVar16 = uVar33;
                    }
                    uVar20 = (ulong)uVar16;
                    uVar29 = uVar29 - 1;
                  } while (uVar29 != 0);
                  *(uint *)(param_3 + 1) = uVar16;
                }
                cVar25 = cVar25 + '\x01';
              } while (cVar25 != cVar23);
              uVar24 = uVar24 + 1;
            } while (uVar24 != uVar15);
          }
          else {
            uVar24 = 0;
            do {
              cVar25 = '\0';
              do {
                uVar16 = (int)uVar20 + 3;
                iVar14 = swap_bytes(*(undefined4 *)(uVar12 + (uVar20 >> 3)));
                uVar29 = (uint)(iVar14 << ((byte)uVar20 & 7)) >> 0x1d;
                if (uVar33 < uVar16) {
                  uVar16 = uVar33;
                }
                uVar20 = (ulong)uVar16;
                *(uint *)(param_3 + 1) = uVar16;
                if (uVar29 != 0) {
                  if (cVar25 == '\0') {
                    do {
                      uVar16 = (int)uVar20 + 8;
                      if (uVar33 < uVar16) {
                        uVar16 = uVar33;
                      }
                      uVar20 = (ulong)uVar16;
                      uVar29 = uVar29 - 1;
                    } while (uVar29 != 0);
                  }
                  else {
                    do {
                      uVar16 = (int)uVar20 + (byte)decode_gain_control_gain_mode[lVar37 + 2] + 4;
                      if (uVar33 < uVar16) {
                        uVar16 = uVar33;
                      }
                      uVar20 = (ulong)uVar16;
                      uVar29 = uVar29 - 1;
                    } while (uVar29 != 0);
                  }
                  *(int *)(param_3 + 1) = (int)uVar20;
                }
                cVar25 = cVar25 + '\x01';
              } while (cVar25 != cVar23);
              uVar24 = uVar24 + 1;
            } while (uVar24 != uVar15);
          }
        }
        if (*(int *)(param_1 + 0x8e60) == 0) {
          avpriv_report_missing_feature(*(undefined8 *)(param_1 + 8),&UNK_0058d55c);
          *(undefined4 *)(param_1 + 0x8e60) = 1;
        }
      }
    }
    if ((bVar3 && *puVar1 != 0) &&
       (uVar11 = ff_aac_decode_tns(param_1,puVar1,param_3,param_2), (int)uVar11 < 0))
    goto code_r0x0019565c;
  }
  else {
    puVar32 = (undefined4 *)0x0;
  }
  uVar11 = (**(code **)(param_1 + 0x88))(param_1,param_3,puVar32,param_2);
  if (-1 < (int)uVar11) {
    if (param_4 != 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x5ae8) != 1) {
      return 0;
    }
    (**(code **)(param_1 + 0x40))(param_1,param_2);
    return 0;
  }
code_r0x0019565c:
  param_2[0x1364] = 0;
  param_2[0x1365] = 0;
  param_2[0x1366] = 0;
  param_2[0x1367] = 0;
  param_2[0x1368] = 0;
  param_2[0x1369] = 0;
  param_2[0x136a] = 0;
  param_2[0x136b] = 0;
  param_2[0x136c] = 0;
  param_2[0x136d] = 0;
  param_2[0x136e] = 0;
  param_2[0x136f] = 0;
  param_2[0x1370] = 0;
  param_2[0x1371] = 0;
  param_2[0x1372] = 0;
  param_2[0x1373] = 0;
  param_2[0x1374] = 0;
  param_2[0x1375] = 0;
  param_2[0x1376] = 0;
  param_2[0x1377] = 0;
  param_2[0x1378] = 0;
  param_2[0x1379] = 0;
  param_2[0x137a] = 0;
  param_2[0x137b] = 0;
  param_2[0x137c] = 0;
  param_2[0x137d] = 0;
  param_2[0x137e] = 0;
  param_2[0x137f] = 0;
  param_2[0x1380] = 0;
  param_2[0x1381] = 0;
  param_2[0x1382] = 0;
  param_2[0x1383] = 0;
  param_2[0x1344] = 0;
  param_2[0x1345] = 0;
  param_2[0x1346] = 0;
  param_2[0x1347] = 0;
  param_2[0x1348] = 0;
  param_2[0x1349] = 0;
  param_2[0x134a] = 0;
  param_2[0x134b] = 0;
  param_2[0x134c] = 0;
  param_2[0x134d] = 0;
  param_2[0x134e] = 0;
  param_2[0x134f] = 0;
  param_2[0x1350] = 0;
  param_2[0x1351] = 0;
  param_2[0x1352] = 0;
  param_2[0x1353] = 0;
  param_2[0x1354] = 0;
  param_2[0x1355] = 0;
  param_2[0x1356] = 0;
  param_2[0x1357] = 0;
  param_2[0x1358] = 0;
  param_2[0x1359] = 0;
  param_2[0x135a] = 0;
  param_2[0x135b] = 0;
  param_2[0x135c] = 0;
  param_2[0x135d] = 0;
  param_2[0x135e] = 0;
  param_2[0x135f] = 0;
  param_2[0x1360] = 0;
  param_2[0x1361] = 0;
  param_2[0x1362] = 0;
  param_2[0x1363] = 0;
  param_2[0x1324] = 0;
  param_2[0x1325] = 0;
  param_2[0x1326] = 0;
  param_2[0x1327] = 0;
  param_2[0x1328] = 0;
  param_2[0x1329] = 0;
  param_2[0x132a] = 0;
  param_2[0x132b] = 0;
  param_2[0x132c] = 0;
  param_2[0x132d] = 0;
  param_2[0x132e] = 0;
  param_2[0x132f] = 0;
  param_2[0x1330] = 0;
  param_2[0x1331] = 0;
  param_2[0x1332] = 0;
  param_2[0x1333] = 0;
  param_2[0x1334] = 0;
  param_2[0x1335] = 0;
  param_2[0x1336] = 0;
  param_2[0x1337] = 0;
  param_2[0x1338] = 0;
  param_2[0x1339] = 0;
  param_2[0x133a] = 0;
  param_2[0x133b] = 0;
  param_2[0x133c] = 0;
  param_2[0x133d] = 0;
  param_2[0x133e] = 0;
  param_2[0x133f] = 0;
  param_2[0x1340] = 0;
  param_2[0x1341] = 0;
  param_2[0x1342] = 0;
  param_2[0x1343] = 0;
  param_2[0x1304] = 0;
  param_2[0x1305] = 0;
  param_2[0x1306] = 0;
  param_2[0x1307] = 0;
  param_2[0x1308] = 0;
  param_2[0x1309] = 0;
  param_2[0x130a] = 0;
  param_2[0x130b] = 0;
  param_2[0x130c] = 0;
  param_2[0x130d] = 0;
  param_2[0x130e] = 0;
  param_2[0x130f] = 0;
  param_2[0x1310] = 0;
  param_2[0x1311] = 0;
  param_2[0x1312] = 0;
  param_2[0x1313] = 0;
  param_2[0x1314] = 0;
  param_2[0x1315] = 0;
  param_2[0x1316] = 0;
  param_2[0x1317] = 0;
  param_2[0x1318] = 0;
  param_2[0x1319] = 0;
  param_2[0x131a] = 0;
  param_2[0x131b] = 0;
  param_2[0x131c] = 0;
  param_2[0x131d] = 0;
  param_2[0x131e] = 0;
  param_2[0x131f] = 0;
  param_2[0x1320] = 0;
  param_2[0x1321] = 0;
  param_2[0x1322] = 0;
  param_2[0x1323] = 0;
  param_2[0x12e4] = 0;
  param_2[0x12e5] = 0;
  param_2[0x12e6] = 0;
  param_2[0x12e7] = 0;
  param_2[0x12e8] = 0;
  param_2[0x12e9] = 0;
  param_2[0x12ea] = 0;
  param_2[0x12eb] = 0;
  param_2[0x12ec] = 0;
  param_2[0x12ed] = 0;
  param_2[0x12ee] = 0;
  param_2[0x12ef] = 0;
  param_2[0x12f0] = 0;
  param_2[0x12f1] = 0;
  param_2[0x12f2] = 0;
  param_2[0x12f3] = 0;
  param_2[0x12f4] = 0;
  param_2[0x12f5] = 0;
  param_2[0x12f6] = 0;
  param_2[0x12f7] = 0;
  param_2[0x12f8] = 0;
  param_2[0x12f9] = 0;
  param_2[0x12fa] = 0;
  param_2[0x12fb] = 0;
  param_2[0x12fc] = 0;
  param_2[0x12fd] = 0;
  param_2[0x12fe] = 0;
  param_2[0x12ff] = 0;
  param_2[0x1300] = 0;
  param_2[0x1301] = 0;
  param_2[0x1302] = 0;
  param_2[0x1303] = 0;
  param_2[0x12c4] = 0;
  param_2[0x12c5] = 0;
  param_2[0x12c6] = 0;
  param_2[0x12c7] = 0;
  param_2[0x12c8] = 0;
  param_2[0x12c9] = 0;
  param_2[0x12ca] = 0;
  param_2[0x12cb] = 0;
  param_2[0x12cc] = 0;
  param_2[0x12cd] = 0;
  param_2[0x12ce] = 0;
  param_2[0x12cf] = 0;
  param_2[0x12d0] = 0;
  param_2[0x12d1] = 0;
  param_2[0x12d2] = 0;
  param_2[0x12d3] = 0;
  param_2[0x12d4] = 0;
  param_2[0x12d5] = 0;
  param_2[0x12d6] = 0;
  param_2[0x12d7] = 0;
  param_2[0x12d8] = 0;
  param_2[0x12d9] = 0;
  param_2[0x12da] = 0;
  param_2[0x12db] = 0;
  param_2[0x12dc] = 0;
  param_2[0x12dd] = 0;
  param_2[0x12de] = 0;
  param_2[0x12df] = 0;
  param_2[0x12e0] = 0;
  param_2[0x12e1] = 0;
  param_2[0x12e2] = 0;
  param_2[0x12e3] = 0;
  param_2[0x12a4] = 0;
  param_2[0x12a5] = 0;
  param_2[0x12a6] = 0;
  param_2[0x12a7] = 0;
  param_2[0x12a8] = 0;
  param_2[0x12a9] = 0;
  param_2[0x12aa] = 0;
  param_2[0x12ab] = 0;
  param_2[0x12ac] = 0;
  param_2[0x12ad] = 0;
  param_2[0x12ae] = 0;
  param_2[0x12af] = 0;
  param_2[0x12b0] = 0;
  param_2[0x12b1] = 0;
  param_2[0x12b2] = 0;
  param_2[0x12b3] = 0;
  param_2[0x12b4] = 0;
  param_2[0x12b5] = 0;
  param_2[0x12b6] = 0;
  param_2[0x12b7] = 0;
  param_2[0x12b8] = 0;
  param_2[0x12b9] = 0;
  param_2[0x12ba] = 0;
  param_2[0x12bb] = 0;
  param_2[0x12bc] = 0;
  param_2[0x12bd] = 0;
  param_2[0x12be] = 0;
  param_2[0x12bf] = 0;
  param_2[0x12c0] = 0;
  param_2[0x12c1] = 0;
  param_2[0x12c2] = 0;
  param_2[0x12c3] = 0;
  param_2[0x1284] = 0;
  param_2[0x1285] = 0;
  param_2[0x1286] = 0;
  param_2[0x1287] = 0;
  param_2[0x1288] = 0;
  param_2[0x1289] = 0;
  param_2[0x128a] = 0;
  param_2[0x128b] = 0;
  param_2[0x128c] = 0;
  param_2[0x128d] = 0;
  param_2[0x128e] = 0;
  param_2[0x128f] = 0;
  param_2[0x1290] = 0;
  param_2[0x1291] = 0;
  param_2[0x1292] = 0;
  param_2[0x1293] = 0;
  param_2[0x1294] = 0;
  param_2[0x1295] = 0;
  param_2[0x1296] = 0;
  param_2[0x1297] = 0;
  param_2[0x1298] = 0;
  param_2[0x1299] = 0;
  param_2[0x129a] = 0;
  param_2[0x129b] = 0;
  param_2[0x129c] = 0;
  param_2[0x129d] = 0;
  param_2[0x129e] = 0;
  param_2[0x129f] = 0;
  param_2[0x12a0] = 0;
  param_2[0x12a1] = 0;
  param_2[0x12a2] = 0;
  param_2[0x12a3] = 0;
  param_2[0x1264] = 0;
  param_2[0x1265] = 0;
  param_2[0x1266] = 0;
  param_2[0x1267] = 0;
  param_2[0x1268] = 0;
  param_2[0x1269] = 0;
  param_2[0x126a] = 0;
  param_2[0x126b] = 0;
  param_2[0x126c] = 0;
  param_2[0x126d] = 0;
  param_2[0x126e] = 0;
  param_2[0x126f] = 0;
  param_2[0x1270] = 0;
  param_2[0x1271] = 0;
  param_2[0x1272] = 0;
  param_2[0x1273] = 0;
  param_2[0x1274] = 0;
  param_2[0x1275] = 0;
  param_2[0x1276] = 0;
  param_2[0x1277] = 0;
  param_2[0x1278] = 0;
  param_2[0x1279] = 0;
  param_2[0x127a] = 0;
  param_2[0x127b] = 0;
  param_2[0x127c] = 0;
  param_2[0x127d] = 0;
  param_2[0x127e] = 0;
  param_2[0x127f] = 0;
  param_2[0x1280] = 0;
  param_2[0x1281] = 0;
  param_2[0x1282] = 0;
  param_2[0x1283] = 0;
  param_2[0x1244] = 0;
  param_2[0x1245] = 0;
  param_2[0x1246] = 0;
  param_2[0x1247] = 0;
  param_2[0x1248] = 0;
  param_2[0x1249] = 0;
  param_2[0x124a] = 0;
  param_2[0x124b] = 0;
  param_2[0x124c] = 0;
  param_2[0x124d] = 0;
  param_2[0x124e] = 0;
  param_2[0x124f] = 0;
  param_2[0x1250] = 0;
  param_2[0x1251] = 0;
  param_2[0x1252] = 0;
  param_2[0x1253] = 0;
  param_2[0x1254] = 0;
  param_2[0x1255] = 0;
  param_2[0x1256] = 0;
  param_2[0x1257] = 0;
  param_2[0x1258] = 0;
  param_2[0x1259] = 0;
  param_2[0x125a] = 0;
  param_2[0x125b] = 0;
  param_2[0x125c] = 0;
  param_2[0x125d] = 0;
  param_2[0x125e] = 0;
  param_2[0x125f] = 0;
  param_2[0x1260] = 0;
  param_2[0x1261] = 0;
  param_2[0x1262] = 0;
  param_2[0x1263] = 0;
  param_2[0x1224] = 0;
  param_2[0x1225] = 0;
  param_2[0x1226] = 0;
  param_2[0x1227] = 0;
  param_2[0x1228] = 0;
  param_2[0x1229] = 0;
  param_2[0x122a] = 0;
  param_2[0x122b] = 0;
  param_2[0x122c] = 0;
  param_2[0x122d] = 0;
  param_2[0x122e] = 0;
  param_2[0x122f] = 0;
  param_2[0x1230] = 0;
  param_2[0x1231] = 0;
  param_2[0x1232] = 0;
  param_2[0x1233] = 0;
  param_2[0x1234] = 0;
  param_2[0x1235] = 0;
  param_2[0x1236] = 0;
  param_2[0x1237] = 0;
  param_2[0x1238] = 0;
  param_2[0x1239] = 0;
  param_2[0x123a] = 0;
  param_2[0x123b] = 0;
  param_2[0x123c] = 0;
  param_2[0x123d] = 0;
  param_2[0x123e] = 0;
  param_2[0x123f] = 0;
  param_2[0x1240] = 0;
  param_2[0x1241] = 0;
  param_2[0x1242] = 0;
  param_2[0x1243] = 0;
  param_2[0x1204] = 0;
  param_2[0x1205] = 0;
  param_2[0x1206] = 0;
  param_2[0x1207] = 0;
  param_2[0x1208] = 0;
  param_2[0x1209] = 0;
  param_2[0x120a] = 0;
  param_2[0x120b] = 0;
  param_2[0x120c] = 0;
  param_2[0x120d] = 0;
  param_2[0x120e] = 0;
  param_2[0x120f] = 0;
  param_2[0x1210] = 0;
  param_2[0x1211] = 0;
  param_2[0x1212] = 0;
  param_2[0x1213] = 0;
  param_2[0x1214] = 0;
  param_2[0x1215] = 0;
  param_2[0x1216] = 0;
  param_2[0x1217] = 0;
  param_2[0x1218] = 0;
  param_2[0x1219] = 0;
  param_2[0x121a] = 0;
  param_2[0x121b] = 0;
  param_2[0x121c] = 0;
  param_2[0x121d] = 0;
  param_2[0x121e] = 0;
  param_2[0x121f] = 0;
  param_2[0x1220] = 0;
  param_2[0x1221] = 0;
  param_2[0x1222] = 0;
  param_2[0x1223] = 0;
  param_2[0x11e4] = 0;
  param_2[0x11e5] = 0;
  param_2[0x11e6] = 0;
  param_2[0x11e7] = 0;
  param_2[0x11e8] = 0;
  param_2[0x11e9] = 0;
  param_2[0x11ea] = 0;
  param_2[0x11eb] = 0;
  param_2[0x11ec] = 0;
  param_2[0x11ed] = 0;
  param_2[0x11ee] = 0;
  param_2[0x11ef] = 0;
  param_2[0x11f0] = 0;
  param_2[0x11f1] = 0;
  param_2[0x11f2] = 0;
  param_2[0x11f3] = 0;
  param_2[0x11f4] = 0;
  param_2[0x11f5] = 0;
  param_2[0x11f6] = 0;
  param_2[0x11f7] = 0;
  param_2[0x11f8] = 0;
  param_2[0x11f9] = 0;
  param_2[0x11fa] = 0;
  param_2[0x11fb] = 0;
  param_2[0x11fc] = 0;
  param_2[0x11fd] = 0;
  param_2[0x11fe] = 0;
  param_2[0x11ff] = 0;
  param_2[0x1200] = 0;
  param_2[0x1201] = 0;
  param_2[0x1202] = 0;
  param_2[0x1203] = 0;
  param_2[0x11c4] = 0;
  param_2[0x11c5] = 0;
  param_2[0x11c6] = 0;
  param_2[0x11c7] = 0;
  param_2[0x11c8] = 0;
  param_2[0x11c9] = 0;
  param_2[0x11ca] = 0;
  param_2[0x11cb] = 0;
  param_2[0x11cc] = 0;
  param_2[0x11cd] = 0;
  param_2[0x11ce] = 0;
  param_2[0x11cf] = 0;
  param_2[0x11d0] = 0;
  param_2[0x11d1] = 0;
  param_2[0x11d2] = 0;
  param_2[0x11d3] = 0;
  param_2[0x11d4] = 0;
  param_2[0x11d5] = 0;
  param_2[0x11d6] = 0;
  param_2[0x11d7] = 0;
  param_2[0x11d8] = 0;
  param_2[0x11d9] = 0;
  param_2[0x11da] = 0;
  param_2[0x11db] = 0;
  param_2[0x11dc] = 0;
  param_2[0x11dd] = 0;
  param_2[0x11de] = 0;
  param_2[0x11df] = 0;
  param_2[0x11e0] = 0;
  param_2[0x11e1] = 0;
  param_2[0x11e2] = 0;
  param_2[0x11e3] = 0;
  param_2[0x11a4] = 0;
  param_2[0x11a5] = 0;
  param_2[0x11a6] = 0;
  param_2[0x11a7] = 0;
  param_2[0x11a8] = 0;
  param_2[0x11a9] = 0;
  param_2[0x11aa] = 0;
  param_2[0x11ab] = 0;
  param_2[0x11ac] = 0;
  param_2[0x11ad] = 0;
  param_2[0x11ae] = 0;
  param_2[0x11af] = 0;
  param_2[0x11b0] = 0;
  param_2[0x11b1] = 0;
  param_2[0x11b2] = 0;
  param_2[0x11b3] = 0;
  param_2[0x11b4] = 0;
  param_2[0x11b5] = 0;
  param_2[0x11b6] = 0;
  param_2[0x11b7] = 0;
  param_2[0x11b8] = 0;
  param_2[0x11b9] = 0;
  param_2[0x11ba] = 0;
  param_2[0x11bb] = 0;
  param_2[0x11bc] = 0;
  param_2[0x11bd] = 0;
  param_2[0x11be] = 0;
  param_2[0x11bf] = 0;
  param_2[0x11c0] = 0;
  param_2[0x11c1] = 0;
  param_2[0x11c2] = 0;
  param_2[0x11c3] = 0;
  param_2[0x1184] = 0;
  param_2[0x1185] = 0;
  param_2[0x1186] = 0;
  param_2[0x1187] = 0;
  param_2[0x1188] = 0;
  param_2[0x1189] = 0;
  param_2[0x118a] = 0;
  param_2[0x118b] = 0;
  param_2[0x118c] = 0;
  param_2[0x118d] = 0;
  param_2[0x118e] = 0;
  param_2[0x118f] = 0;
  param_2[0x1190] = 0;
  param_2[0x1191] = 0;
  param_2[0x1192] = 0;
  param_2[0x1193] = 0;
  param_2[0x1194] = 0;
  param_2[0x1195] = 0;
  param_2[0x1196] = 0;
  param_2[0x1197] = 0;
  param_2[0x1198] = 0;
  param_2[0x1199] = 0;
  param_2[0x119a] = 0;
  param_2[0x119b] = 0;
  param_2[0x119c] = 0;
  param_2[0x119d] = 0;
  param_2[0x119e] = 0;
  param_2[0x119f] = 0;
  param_2[0x11a0] = 0;
  param_2[0x11a1] = 0;
  param_2[0x11a2] = 0;
  param_2[0x11a3] = 0;
  param_2[0x3e0] = 0;
  param_2[0x3e1] = 0;
  param_2[0x3e2] = 0;
  param_2[0x3e3] = 0;
  return uVar11;
}

