/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */

void pmt_cb(long param_1,char *param_2,uint param_3)

{
  ushort *puVar1;
  char cVar2;
  char cVar3;
  uint *puVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  uint uVar12;
  ushort *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  byte bVar17;
  long lVar18;
  ushort *puVar19;
  uint uVar20;
  ushort *puVar21;
  long lVar22;
  uint uVar23;
  uint *puVar24;
  ulong uStack_a68;
  int iStack_a54;
  undefined4 *puStack_a50;
  ulong uStack_a48;
  ushort *puStack_a40;
  undefined4 uStack_a34;
  ushort *puStack_a30;
  ushort *puStack_a28;
  ulong uStack_a20;
  undefined8 uStack_a18;
  undefined8 uStack_a10;
  uint *puStack_a08;
  undefined8 uStack_a00;
  undefined1 auStack_9f8 [280];
  undefined1 *puStack_8e0;
  undefined8 uStack_8d8;
  int iStack_8d0;
  int iStack_8cc;
  undefined4 uStack_8c8;
  undefined4 uStack_8c4;
  uint uStack_8bc;
  undefined1 auStack_8b8 [1024];
  undefined1 auStack_4b8 [8];
  undefined8 auStack_4b0 [144];
  
  lVar22 = *(long *)(param_1 + 0x50);
  (*(code *)PTR_memset_0058b470)(auStack_4b8,0,0x480);
  av_log(*(undefined8 *)(lVar22 + 8),0x38,&UNK_005a82e7,param_3);
  if ((4 < (int)param_3) && (8 < param_3)) {
    lVar18 = (long)(int)param_3;
    puStack_a28 = (ushort *)(param_2 + lVar18 + -4);
    if ((param_2 + 5 < puStack_a28) &&
       (((param_2 + 6 < puStack_a28 && (param_2 + 7 < puStack_a28)) &&
        ((param_2[5] & 1U) != 0 && *param_2 == '\x02')))) {
      uVar6 = swap_bytes(*(undefined2 *)(param_2 + 3));
      cVar2 = param_2[6];
      cVar3 = param_2[7];
      uVar20 = (byte)param_2[5] >> 1 & 0x1f;
      if (*(uint *)(param_1 + 0x28) == uVar20) {
        iVar8 = *(int *)(param_1 + 0x2c);
        if (*(int *)(param_1 + 0x30) == iVar8) {
          return;
        }
      }
      else {
        iVar8 = *(int *)(param_1 + 0x2c);
      }
      *(uint *)(param_1 + 0x28) = uVar20;
      *(int *)(param_1 + 0x30) = iVar8;
      uVar23 = (uint)uVar6;
      av_log(*(undefined8 *)(lVar22 + 8),0x38,&UNK_0059cbaf,uVar6,cVar2,cVar3,uVar20,2);
      if ((*(int *)(lVar22 + 100) != 0) || (*(int *)(lVar22 + 0x58) == 0)) {
        uVar9 = (ulong)*(uint *)(lVar22 + 0x78);
        if (uVar9 != 0) {
          puVar24 = *(uint **)(lVar22 + 0x80);
          do {
            if (*puVar24 == uVar23) {
              if ((puVar24[1] != 0) &&
                 (uVar9 = (ulong)puVar24[2], puVar24[2] != *(uint *)(lVar22 + 0x12088))) {
                return;
              }
              uStack_8bc = puVar24[0x84];
              uStack_a18 = CONCAT71((int7)(uVar9 >> 8),1);
              if ((ulong)uStack_8bc != 0) {
                (*(code *)PTR_memcpy_0058b460)(auStack_8b8,puVar24 + 0x85,(ulong)uStack_8bc << 3);
              }
              goto code_r0x0018e784;
            }
            puVar24 = puVar24 + 0x8388;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
        if (*(int *)(lVar22 + 0x60) == 0) {
          puVar24 = (uint *)0x0;
          uStack_8bc = 0;
          uStack_a18 = 0;
code_r0x0018e784:
          if (*(int *)(lVar22 + 0x5c) == 0) {
            uVar9 = (ulong)*(uint *)(*(long *)(lVar22 + 8) + 0xa4);
            if (uVar9 != 0) {
              uVar15 = 0;
              do {
                puVar4 = *(uint **)(*(long *)(*(long *)(lVar22 + 8) + 0xa8) + uVar15 * 8);
                if (*puVar4 == uVar23) {
                  puVar4[6] = 0;
                  break;
                }
                uVar15 = uVar15 + 1;
              } while (uVar9 != uVar15);
            }
          }
          if (puVar24 != (uint *)0x0) {
            puVar24[0x84] = 0;
            (*(code *)PTR_memset_0058b470)(puVar24 + 0x185,0,0x20808);
            uVar12 = *(uint *)(lVar22 + 0x12088);
            puVar24[1] = 1;
            puVar24[2] = uVar12;
          }
          puStack_a08 = (uint *)(lVar22 + 0x12088);
          if (0xd < (int)param_3) {
            uVar6 = (*(ushort *)(param_2 + 8) & 0xff1f) << 8 | *(ushort *)(param_2 + 8) >> 8;
            uStack_a20 = (ulong)uVar6;
            if (puVar24 != (uint *)0x0) {
              uVar9 = (ulong)puVar24[1];
              if (uVar9 < 0x82) {
                uVar16 = 0;
                uVar15 = uVar16;
                if (uVar9 != 0) {
                  do {
                    if (puVar24[uVar16 + 2] == (uint)uVar6) goto code_r0x0018e85e;
                    uVar16 = uVar16 + 1;
                    uVar15 = uVar9;
                  } while (uVar9 != uVar16);
                }
                puVar24[1] = puVar24[1] + 1;
                puVar24[uVar15 + 2] = (uint)uVar6;
              }
            }
code_r0x0018e85e:
            lVar11 = *(long *)(lVar22 + 8);
            if ((ulong)*(uint *)(lVar11 + 0xa4) != 0) {
              uVar9 = 0;
              do {
                puVar4 = *(uint **)(*(long *)(lVar11 + 0xa8) + uVar9 * 8);
                if (*puVar4 == uVar23) {
                  uVar12 = puVar4[0xd];
                  puVar4[0xc] = (uint)uVar6;
                  puVar4[0xd] = uVar20;
                  if ((uVar12 != 0xffffffff) && (uVar12 != uVar20)) {
                    av_log(lVar11,0x28,&UNK_005a4986);
                    lVar11 = *(long *)(lVar22 + 8);
                  }
                  break;
                }
                uVar9 = uVar9 + 1;
              } while (*(uint *)(lVar11 + 0xa4) != uVar9);
            }
            av_log(lVar11,0x38,&UNK_005a2719,uStack_a20 & 0xffffffff);
            if (0xf < (int)param_3) {
              puVar21 = (ushort *)(param_2 + 0xc);
              uVar6 = (*(ushort *)(param_2 + 10) & 0xff0f) << 8 | *(ushort *)(param_2 + 10) >> 8;
              uStack_a68 = (ulong)uVar6;
              if (uStack_a68 <= lVar18 - 0x10U) {
                uStack_a48 = 0;
                if (uVar6 < 2) {
                  iStack_a54 = 0;
                  puVar19 = (ushort *)(param_2 + lVar18 + -4);
                }
                else {
                  iStack_a54 = 0;
                  uStack_a48 = 0;
                  puVar19 = (ushort *)(param_2 + lVar18 + -4);
                  puStack_a40 = puVar21;
                  do {
                    bVar17 = 0xb7;
                    if (puVar21 < puVar19) {
                      bVar17 = (byte)*puVar21;
                      puVar21 = (ushort *)((long)puVar21 + 1);
                    }
                    bVar5 = 0xb7;
                    if (puVar21 < puVar19) {
                      bVar5 = (byte)*puVar21;
                      puVar21 = (ushort *)((long)puVar21 + 1);
                    }
                    av_log(*(undefined8 *)(lVar22 + 8),0x38,&UNK_005a5f65,bVar17,bVar5);
                    uVar20 = (int)uStack_a68 - 2;
                    uStack_a68 = (ulong)uVar20;
                    uVar7 = (uint)bVar5;
                    uVar12 = uVar20 - uVar7;
                    puVar19 = puStack_a28;
                    if (uVar20 < bVar5) break;
                    if ((bVar17 == 0x1d) && (1 < uVar7)) {
                      uStack_a10 = *(undefined8 *)(lVar22 + 8);
                      uStack_8c4 = 0;
                      puVar21 = (ushort *)
                                ((long)puVar21 +
                                (ulong)((ushort *)((long)puVar21 + (ulong)(puVar21 < puStack_a28)) <
                                       puStack_a28) + (ulong)(puVar21 < puStack_a28));
                      iVar8 = (int)uStack_a48;
                      bVar5 = bVar5 - 2;
                      ffio_init_read_context(auStack_9f8,puVar21);
                      uStack_a00 = uStack_a10;
                      uStack_8c8 = 0;
                      iStack_8d0 = 0;
                      uStack_8d8 = 0;
                      puStack_8e0 = auStack_4b8 + (long)iVar8 * 0x48;
                      iStack_8cc = 0x10 - iVar8;
                      uVar10 = avio_seek(auStack_9f8,0,1);
                      parse_mp4_descr(&uStack_a00,uVar10,bVar5,2);
                      uStack_a48 = (ulong)(uint)(iVar8 + iStack_8d0);
                    }
                    else if ((bVar17 == 5) && (3 < uVar7)) {
                      iStack_a54 = *(int *)puVar21;
                      puVar21 = puVar21 + 2;
                      bVar5 = bVar5 - 4;
                    }
                    puVar21 = (ushort *)((long)puVar21 + (ulong)bVar5);
                    puVar19 = puStack_a28;
                    uStack_a68 = (ulong)uVar12;
                  } while (1 < (int)uVar12);
                }
                puVar21 = (ushort *)((long)(int)uStack_a68 + (long)puVar21);
                puStack_a40 = puVar21;
                if (puVar21 < puVar19) {
                  if (*(long *)(lVar22 + 0x48) == 0) {
                    *(undefined4 *)(lVar22 + 0x40) = 2;
                  }
                  if ((char)uStack_a18 != '\0') {
                    puVar24[0x8386] = 1;
                  }
                  puStack_a30 = (ushort *)0x0;
                  do {
                    puStack_a40 = puVar21;
                    if (puVar19 <= puVar21) break;
                    bVar17 = (byte)*puVar21;
                    puStack_a40 = (ushort *)((long)puVar21 + 1U);
                    if ((long)puVar19 - (long)((long)puVar21 + 1U) < 2) goto code_r0x0018f19c;
                    puStack_a40 = (ushort *)((long)puVar21 + 3);
                    uVar6 = (*(ushort *)((long)puVar21 + 1) & 0xff1f) << 8 |
                            *(ushort *)((long)puVar21 + 1) >> 8;
                    uVar9 = (ulong)uVar6;
                    if (*puStack_a08 == (uint)uVar6) goto code_r0x0018f19c;
                    uVar20 = 0;
                    puVar13 = (ushort *)((long)puVar19 - (long)puStack_a40);
                    if ((1 < (long)puVar13) &&
                       (puVar1 = (ushort *)
                                 ((long)puVar21 +
                                 (ulong)(ushort)((*(ushort *)((long)puVar21 + 3) & 0xff0f) << 8 |
                                                *(ushort *)((long)puVar21 + 3) >> 8) + 5),
                       puVar1 <= puVar19)) {
                      puVar21 = (ushort *)((long)puVar21 + 5);
                      do {
                        puVar19 = puVar21;
                        if ((puVar1 <= puVar19) ||
                           (puVar13 = puVar19, puVar1 <= (ushort *)((long)puVar19 + 1U)))
                        goto code_r0x0018ec21;
                        puVar21 = (ushort *)
                                  ((long)puVar19 + (ulong)*(byte *)((long)puVar19 + 1) + 2);
                        if (puVar1 < puVar21) goto code_r0x0018ec21;
                      } while ((byte)*puVar19 != 0x52);
                      if (*(byte *)((long)puVar19 + 1) == 0) {
                        uVar20 = 0xbebbb1b8;
                      }
                      else {
                        uVar20 = (byte)puVar19[1] + 1;
                        puVar13 = puVar19 + 1;
                      }
                    }
code_r0x0018ec21:
                    uVar12 = (uint)bVar17;
                    lVar18 = *(long *)(lVar22 + 0x2088 + uVar9 * 8);
                    if ((lVar18 == 0) || (*(int *)(lVar18 + 0x1c) != 0)) {
                      if (((uVar12 != 5) && (bVar17 != 0x13)) &&
                         ((bVar17 != 0x86 || (iStack_a54 != 0x49455543)))) {
                        if (lVar18 != 0) {
                          mpegts_close_filter(lVar22);
                        }
                        puStack_a50 = (undefined4 *)add_pes_stream(lVar22,uVar9,uStack_a20);
                        if ((puStack_a50 == (undefined4 *)0x0) || (*(int *)(lVar22 + 0x6c) == 0)) {
                          if (puStack_a50 == (undefined4 *)0x0) goto code_r0x0018f19c;
                          lVar18 = *(long *)(puStack_a50 + 8);
joined_r0x0018eeba:
                          lVar11 = 0;
                        }
                        else {
                          if (*(long *)(puStack_a50 + 8) != 0) {
                            lVar18 = *(long *)(puStack_a50 + 8);
                            goto joined_r0x0018eeba;
                          }
                          lVar11 = find_matching_stream
                                             (*(undefined8 *)(lVar22 + 8),uVar9,uVar20,puStack_a30,
                                              &uStack_8bc);
                          if (lVar11 == 0) {
                            lVar18 = *(long *)(puStack_a50 + 8);
                            goto joined_r0x0018eeba;
                          }
                          *(long *)(puStack_a50 + 8) = lVar11;
                          puStack_a50[2] = uVar12;
                          puStack_a50[0x6c] = 1;
                          lVar18 = *(long *)(puStack_a50 + 8);
                        }
                        if (lVar18 == 0) {
                          lVar11 = avformat_new_stream(*(undefined8 *)(puStack_a50 + 6),0);
                          goto code_r0x0018eeea;
                        }
                        if (lVar11 != 0) goto code_r0x0018ef00;
                        goto code_r0x0018f19c;
                      }
                      uVar7 = ff_find_stream_index(*(undefined8 *)(lVar22 + 8),uVar9);
                      if ((int)uVar7 < 0) {
                        lVar11 = 0;
                      }
                      else {
                        puVar13 = *(ushort **)(*(long *)(lVar22 + 8) + 0x30);
                        lVar11 = *(long *)(puVar13 + (ulong)uVar7 * 4);
                      }
                      if ((*(int *)(lVar22 + 0x6c) != 0) && (lVar11 == 0)) {
                        puVar13 = puStack_a30;
                        lVar11 = find_matching_stream
                                           (*(undefined8 *)(lVar22 + 8),uVar9,uVar20,puStack_a30,
                                            &uStack_8bc);
                      }
                      uStack_a34 = (undefined4)CONCAT71((int7)((ulong)puVar13 >> 8),1);
                      if (lVar11 == 0) {
                        lVar11 = avformat_new_stream(*(undefined8 *)(lVar22 + 8),0);
                        if (lVar11 == 0) goto code_r0x0018f19c;
                        *(uint *)(lVar11 + 0xc) = (uint)uVar6;
                        **(undefined4 **)(lVar11 + 0x10) = 2;
                        if (uVar12 == 0x86) {
                          if (iStack_a54 == 0x49455543) {
                            mpegts_find_stream_type(lVar11,0x86,SCTE_types);
                            mpegts_open_section_filter(lVar22,uVar9,scte_data_cb);
                          }
                          puStack_a50 = (undefined4 *)0x0;
                        }
                        else {
                          puStack_a50 = (undefined4 *)0x0;
                        }
                      }
                      else {
                        puStack_a50 = (undefined4 *)0x0;
                      }
                    }
                    else {
                      puStack_a50 = *(undefined4 **)(lVar18 + 0x28);
                      if (((*(int *)(lVar22 + 0x6c) != 0) && (*(long *)(puStack_a50 + 8) == 0)) &&
                         (lVar18 = find_matching_stream
                                             (*(undefined8 *)(lVar22 + 8),uVar9,uVar20,puStack_a30,
                                              &uStack_8bc), lVar18 != 0)) {
                        *(long *)(puStack_a50 + 8) = lVar18;
                        puStack_a50[2] = uVar12;
                        puStack_a50[0x6c] = 1;
                      }
                      lVar11 = *(long *)(puStack_a50 + 8);
                      if (lVar11 == 0) {
                        lVar11 = avformat_new_stream(*(undefined8 *)(puStack_a50 + 6),0);
                        *(long *)(puStack_a50 + 8) = lVar11;
code_r0x0018eeea:
                        if (lVar11 == 0) goto code_r0x0018f19c;
                        *(undefined4 *)(lVar11 + 0xc) = *puStack_a50;
                      }
code_r0x0018ef00:
                      if (puStack_a50[2] != (uint)bVar17) {
                        mpegts_set_stream_info(lVar11);
                      }
                      uStack_a34 = 0;
                    }
                    if (puVar24 != (uint *)0x0) {
                      uVar15 = (ulong)puVar24[1];
                      if (uVar15 < 0x82) {
                        uVar14 = 0;
                        uVar16 = uVar14;
                        if (uVar15 != 0) {
                          do {
                            if (puVar24[uVar14 + 2] == (uint)uVar6) goto code_r0x0018ef5d;
                            uVar14 = uVar14 + 1;
                            uVar16 = uVar15;
                          } while (uVar15 != uVar14);
                        }
                        puVar24[1] = puVar24[1] + 1;
                        puVar24[uVar16 + 2] = (uint)uVar6;
                      }
                    }
code_r0x0018ef5d:
                    if ((char)uStack_a18 != '\0') {
                      puVar24[(long)puStack_a30 * 2 + 0x85] = *(uint *)(lVar11 + 8);
                      puVar24[(long)puStack_a30 * 2 + 0x86] = uVar20;
                      puVar24[0x84] = puVar24[0x84] + 1;
                    }
                    av_program_add_stream_index(*(undefined8 *)(lVar22 + 8),uVar23);
                    if ((long)puStack_a28 - (long)puStack_a40 < 2) goto code_r0x0018f19c;
                    puVar19 = puStack_a40 + 1;
                    puVar21 = (ushort *)
                              ((long)puStack_a40 +
                              (ulong)(ushort)((*puStack_a40 & 0xff0f) << 8 | *puStack_a40 >> 8) + 2)
                    ;
                    puStack_a40 = puVar19;
                    if (puStack_a28 < puVar21) goto code_r0x0018f19c;
                    iVar8 = ff_parse_mpeg2_descriptor
                                      (*(undefined8 *)(lVar22 + 8),lVar11,uVar12,uVar23,&puStack_a40
                                       ,puVar21,auStack_4b8,uStack_a48,uVar9,lVar22);
                    if (-1 < iVar8) {
                      uStack_a10 = CONCAT71(uStack_a10._1_7_,
                                            uVar12 == 0x83 && iStack_a54 == 0x564d4448);
                      if ((char)uStack_a34 == '\0') {
                        do {
                          if (((char)uStack_a10 != '\0') && (*(long *)(puStack_a50 + 10) != 0)) {
                            av_program_add_stream_index
                                      (*(undefined8 *)(lVar22 + 8),uVar23,
                                       *(undefined4 *)(*(long *)(puStack_a50 + 10) + 8));
                            *(undefined4 *)(*(long *)(*(long *)(puStack_a50 + 10) + 0x10) + 8) =
                                 *(undefined4 *)(*(long *)(lVar11 + 0x10) + 8);
                          }
                          iVar8 = ff_parse_mpeg2_descriptor
                                            (*(undefined8 *)(lVar22 + 8),lVar11,uVar12,uVar23,
                                             &puStack_a40,puVar21,auStack_4b8,uStack_a48,uVar9,
                                             lVar22);
                        } while (-1 < iVar8);
                      }
                      else {
                        do {
                          iVar8 = ff_parse_mpeg2_descriptor
                                            (*(undefined8 *)(lVar22 + 8),lVar11,uVar12,uVar23,
                                             &puStack_a40,puVar21,auStack_4b8,uStack_a48,uVar9,
                                             lVar22);
                        } while (-1 < iVar8);
                      }
                    }
                    puStack_a30 = (ushort *)((long)puStack_a30 + 1);
                    puVar19 = puStack_a28;
                    puStack_a40 = puVar21;
                  } while (puStack_a30 != (ushort *)0x80);
                  if (*(long *)(lVar22 + 0x2088 + (uStack_a20 & 0xffffffff) * 8) == 0) {
                    mpegts_open_pcr_filter(lVar22,uStack_a20);
                  }
                }
code_r0x0018f19c:
                if ((char)uStack_a18 != '\0') {
                  detect_bdmv_dovi_group(lVar22,puVar24,iStack_a54);
                  create_stream_groups(lVar22,puVar24);
                }
                if (0 < (int)uStack_a48) {
                  lVar22 = 0;
                  do {
                    av_free(*(undefined8 *)((long)auStack_4b0 + lVar22));
                    lVar22 = lVar22 + 0x48;
                  } while (uStack_a48 * 0x48 != lVar22);
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

