/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 mpegts_push_data(long param_1,long param_2,uint param_3,int param_4,undefined8 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  byte bVar10;
  byte *pbVar11;
  long lVar12;
  ushort uVar13;
  ushort uVar14;
  ulong uVar15;
  long lVar16;
  char *pcVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  byte bVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  byte bVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  uint auStack_f8 [50];
  
  puVar2 = *(undefined4 **)(param_1 + 0x28);
  lVar3 = *(long *)(puVar2 + 4);
  if (*(long *)(lVar3 + 0x48) != 0) {
    uVar20 = (ulong)param_3;
    if (param_4 != 0) {
      if ((puVar2[0xc] == 3) && (0 < (int)puVar2[0xd])) {
        uVar8 = new_pes_packet(puVar2);
        if ((int)uVar8 < 0) {
          return uVar8;
        }
        *(undefined4 *)(lVar3 + 0x40) = 1;
      }
      else {
        *(undefined8 *)(puVar2 + 0x14) = 0x8000000000000000;
        *(undefined8 *)(puVar2 + 0x16) = 0x8000000000000000;
        *(undefined8 *)(puVar2 + 0xd) = 0;
        av_buffer_unref(puVar2 + 0x5c);
      }
      puVar2[0xc] = 0;
      *(undefined8 *)(puVar2 + 0x18) = param_5;
    }
    if (0 < (int)param_3) {
      do {
        pcVar17 = (char *)(puVar2 + 0x1a);
        uVar25 = (uint)uVar20;
        switch(puVar2[0xc]) {
        case 0:
          uVar24 = 6 - puVar2[0xd];
          if ((int)uVar25 <= (int)uVar24) {
            uVar24 = uVar25;
          }
          (*(code *)PTR_memcpy_0058b460)(pcVar17 + (int)puVar2[0xd],param_2,(long)(int)uVar24);
          iVar5 = puVar2[0xd];
          uVar20 = (ulong)(uVar25 - uVar24);
          param_2 = param_2 + (int)uVar24;
          puVar2[0xd] = iVar5 + uVar24;
          if (iVar5 + uVar24 == 6) {
            if (((*pcVar17 == '\0') && (*(char *)((long)puVar2 + 0x69) == '\0')) &&
               (*(char *)((long)puVar2 + 0x6a) == '\x01')) {
              *(undefined1 *)(puVar2 + 0x12) = *(undefined1 *)((long)puVar2 + 0x6b);
              av_log(*(undefined8 *)(puVar2 + 6),0x38,&UNK_005a49ca,*puVar2);
              if (*(long *)(puVar2 + 8) == 0) {
                if (((*(char *)(puVar2 + 0x12) == -0x42) || (*(int *)(lVar3 + 0x58) != 0)) ||
                   (*(int *)(lVar3 + 0x6c) != 0)) goto code_r0x00190a05;
                lVar9 = avformat_new_stream(*(undefined8 *)(lVar3 + 8),0);
                *(long *)(puVar2 + 8) = lVar9;
                if (lVar9 == 0) {
                  return 0xfffffff4;
                }
                *(undefined4 *)(lVar9 + 0xc) = *puVar2;
                mpegts_set_stream_info(lVar9,puVar2,0,0);
                cVar4 = *(char *)(puVar2 + 0x12);
              }
              else if (((*(int *)(*(long *)(puVar2 + 8) + 0x44) == 0x30) &&
                       ((*(long *)(puVar2 + 10) == 0 ||
                        (*(int *)(*(long *)(puVar2 + 10) + 0x44) == 0x30)))) ||
                      (cVar4 = *(char *)(puVar2 + 0x12), cVar4 == -0x42)) goto code_r0x00190a05;
              uVar13 = swap_bytes(*(undefined2 *)(puVar2 + 0x1b));
              puVar2[0xf] = (uint)uVar13;
              switch(cVar4) {
              case -0x44:
              case -0x41:
              case -0x10:
              case -0xf:
              case -0xe:
              case -8:
              case -1:
                puVar2[0x10] = 6;
                *(undefined8 *)(puVar2 + 0xc) = 3;
                break;
              default:
                lVar9 = *(long *)(puVar2 + 8);
                puVar2[0xc] = 1;
                if ((*(int *)(*(long *)(lVar9 + 0x10) + 4) == 0) && (*(int *)(lVar9 + 0x160) == 0))
                {
                  av_log(*(undefined8 *)(puVar2 + 6),0x38,&UNK_00592873,*puVar2,puVar2[2]);
                  *(undefined4 *)(lVar9 + 0x160) = 1;
                }
              }
            }
            else {
code_r0x00190a05:
              puVar2[0xc] = 4;
            }
          }
          break;
        case 1:
          iVar5 = puVar2[0xd];
          if (9 < (long)iVar5) {
            return 0xbebbb1b7;
          }
          uVar18 = (ulong)(9U - iVar5);
          if (uVar25 <= 9U - iVar5) {
            uVar18 = uVar20;
          }
          (*(code *)PTR_memcpy_0058b460)(pcVar17 + iVar5,param_2,uVar18);
          iVar5 = (int)uVar18 + puVar2[0xd];
          uVar20 = (ulong)(uVar25 - (int)uVar18);
          param_2 = param_2 + uVar18;
          puVar2[0xd] = iVar5;
          if (iVar5 == 9) {
            puVar2[0x10] = *(byte *)(puVar2 + 0x1c) + 9;
            puVar2[0xc] = 2;
          }
          break;
        case 2:
          uVar24 = puVar2[0x10] - puVar2[0xd];
          if ((int)uVar24 < 0) {
            return 0xbebbb1b7;
          }
          uVar18 = (ulong)uVar24;
          if (uVar25 <= uVar24) {
            uVar18 = uVar20;
          }
          (*(code *)PTR_memcpy_0058b460)(pcVar17 + (int)puVar2[0xd],param_2,uVar18);
          param_2 = param_2 + uVar18;
          uVar25 = uVar25 - (int)uVar18;
          uVar20 = (ulong)uVar25;
          uVar18 = (long)(int)puVar2[0xd] + (long)(int)uVar18;
          puVar2[0xd] = (int)uVar18;
          if ((int)uVar18 == puVar2[0x10]) {
            *(undefined8 *)(puVar2 + 0x14) = 0x8000000000000000;
            *(undefined8 *)(puVar2 + 0x16) = 0x8000000000000000;
            bVar10 = *(byte *)((long)puVar2 + 0x6f) & 0xc0;
            if (bVar10 == 0xc0) {
              uVar14 = swap_bytes(*(undefined2 *)((long)puVar2 + 0x72));
              uVar13 = swap_bytes(*(undefined2 *)(puVar2 + 0x1d));
              *(ulong *)(puVar2 + 0x14) =
                   (ulong)(uVar13 >> 1) |
                   (ulong)(uVar14 >> 1) << 0xf |
                   (ulong)(*(byte *)((long)puVar2 + 0x71) & 0xe) << 0x1d;
              uVar13 = swap_bytes(*(undefined2 *)((long)puVar2 + 0x77));
              uVar14 = swap_bytes(*(undefined2 *)((long)puVar2 + 0x79));
              pbVar11 = (byte *)((long)puVar2 + 0x7b);
              uVar15 = (ulong)(uVar14 >> 1) |
                       (ulong)(uVar13 >> 1) << 0xf |
                       (ulong)(*(byte *)((long)puVar2 + 0x76) & 0xe) << 0x1d;
code_r0x00190227:
              *(ulong *)(puVar2 + 0x16) = uVar15;
            }
            else {
              pbVar11 = (byte *)((long)puVar2 + 0x71);
              if (bVar10 == 0x80) {
                uVar13 = swap_bytes(*(undefined2 *)((long)puVar2 + 0x72));
                uVar14 = swap_bytes(*(undefined2 *)(puVar2 + 0x1d));
                pbVar11 = (byte *)((long)puVar2 + 0x76);
                uVar15 = (ulong)(uVar14 >> 1) |
                         (ulong)(uVar13 >> 1) << 0xf |
                         (ulong)(*(byte *)((long)puVar2 + 0x71) & 0xe) << 0x1d;
                *(ulong *)(puVar2 + 0x14) = uVar15;
                goto code_r0x00190227;
              }
            }
            puVar2[0x11] = 0xffffffff;
            if ((((*(byte *)((long)puVar2 + 0x6f) & 1) != 0) && ((*pbVar11 & 0x41) == 1)) &&
               ((uVar24 = (uint)(*pbVar11 >> 4),
                uVar15 = (ulong)((uVar24 & 0xfffffff9) + (uVar24 & 0xfffffffb)),
                pbVar11 + uVar15 + 3 <= (byte *)((long)puVar2 + uVar18 + 0x68) &&
                (((pbVar11[uVar15 + 1] & 0x7f) != 0 &&
                 (bVar10 = (pbVar11 + uVar15 + 1)[1], -1 < (char)bVar10)))))) {
              puVar2[0x11] = (int)(char)bVar10;
            }
            *(undefined8 *)(puVar2 + 0xc) = 3;
            iVar5 = puVar2[2];
            if ((iVar5 == 0x12) && (0 < (int)uVar25)) {
              uVar24 = 0x80;
              if (uVar25 < 0x80) {
                uVar24 = uVar25;
              }
              (*(code *)PTR_memcpy_0058b460)(auStack_f8,param_2,uVar24);
              iVar5 = puVar2[0x5e];
              uVar6 = (iVar5 != 0) + 1;
              if (puVar2[0x5f] == 0) {
                uVar6 = (uint)(iVar5 != 0);
              }
              iVar29 = puVar2[0x66];
              bVar32 = puVar2[0x5f] == 0;
              if (iVar5 != 0) {
                bVar32 = (bool)((byte)auStack_f8[0] >> 7);
              }
              iVar5 = (0 < iVar29) + uVar6;
              bVar30 = puVar2[99] != 0;
              bVar31 = (0x80U >> iVar5 & auStack_f8[0] & 0xff) == 0;
              uVar27 = (uint)bVar30 + iVar5;
              uVar20 = (ulong)uVar27;
              if (puVar2[0x61] == 0) {
                if (!bVar30 || bVar31) goto code_r0x001903bf;
              }
              else {
                uVar23 = uVar27 + 1;
                if ((char)((byte)auStack_f8[0] << uVar27) < '\0') {
                  iVar5 = swap_bytes(auStack_f8[0]);
                  uVar27 = uVar27 + 4;
                  uVar20 = (ulong)uVar27;
                  if ((!bVar30 || bVar31) && (uint)(iVar5 << uVar23) >> 0x1d != 0) {
code_r0x001903bf:
                    iVar5 = puVar2[0x6b];
                    uVar23 = uVar24 * 8 + 8;
                    if (iVar5 != 0) {
                      iVar28 = (int)uVar20;
                      iVar7 = uVar23 - iVar28;
                      if (iVar5 < (int)(uVar23 - iVar28)) {
                        iVar7 = iVar5;
                      }
                      if (iVar5 < -iVar28) {
                        iVar7 = -iVar28;
                      }
                      uVar20 = (ulong)(uint)(iVar7 + iVar28);
                    }
                    uVar15 = uVar20;
                    if (puVar2[0x69] != 0) {
                      uVar27 = (uint)((int)uVar20 < (int)uVar23) + (int)uVar20;
                      uVar15 = (ulong)uVar27;
                      if (((char)(*(char *)((long)auStack_f8 + (uVar20 >> 3)) << ((byte)uVar20 & 7))
                           < '\0') &&
                         (uVar27 = uVar27 + puVar2[0x69], uVar15 = (ulong)uVar27, uVar23 < uVar27))
                      {
                        uVar15 = (ulong)uVar23;
                      }
                    }
                    if (0 < iVar29 && (0x80U >> uVar6 & auStack_f8[0] & 0xff) != 0) {
                      iVar7 = (int)uVar15;
                      iVar5 = uVar23 - iVar7;
                      if (iVar29 < (int)(uVar23 - iVar7)) {
                        iVar5 = iVar29;
                      }
                      if (iVar29 < -iVar7) {
                        iVar5 = -iVar7;
                      }
                      uVar15 = (ulong)(uint)(iVar5 + iVar7);
                    }
                    if (bVar32 == false) {
code_r0x001904fc:
                      bVar10 = 0;
                      bVar21 = 0;
                      iVar5 = puVar2[0x68];
                      if (iVar5 == 0) goto code_r0x001904ef;
code_r0x0019050b:
                      uVar20 = uVar15 >> 3;
                      bVar26 = (byte)uVar15;
                      uVar15 = (ulong)((uint)((int)uVar15 < (int)uVar23) + (int)uVar15);
                      bVar32 = -1 < (char)(*(char *)((long)auStack_f8 + uVar20) << (bVar26 & 7));
                      iVar29 = uVar24 << 3;
                      if (bVar10 != 0) goto code_r0x0019053d;
code_r0x00190553:
                      uVar27 = (uint)uVar15;
                      uVar20 = 0x8000000000000000;
joined_r0x00190560:
                      if (bVar21 == 0) goto code_r0x00190575;
code_r0x00190562:
                      iVar7 = puVar2[0x65];
                      uVar27 = (uint)uVar15;
                      if ((int)(iVar29 - uVar27) < iVar7) goto code_r0x00190575;
                      if (iVar7 < 0x21) {
                        if (iVar7 == 0) {
                          uVar15 = 0;
                          iVar29 = puVar2[0x67];
                        }
                        else {
                          uVar24 = iVar7 + uVar27;
                          lVar9 = swap_bytes(*(undefined8 *)
                                              ((long)auStack_f8 + (ulong)(uVar27 >> 3)));
                          uVar15 = (ulong)((uint)((ulong)(lVar9 << ((byte)uVar15 & 7)) >> 0x20) >>
                                          (-(char)iVar7 & 0x1fU));
                          uVar27 = uVar24;
                          if (uVar23 < uVar24) {
                            uVar27 = uVar23;
                          }
                          iVar29 = puVar2[0x67];
                        }
                      }
                      else {
                        uVar24 = iVar7 + -0x20 + uVar27;
                        lVar9 = swap_bytes(*(undefined8 *)((long)auStack_f8 + (uVar15 >> 3)));
                        if (uVar23 < uVar24) {
                          uVar24 = uVar23;
                        }
                        lVar12 = swap_bytes(*(undefined8 *)((long)auStack_f8 + (ulong)(uVar24 >> 3))
                                           );
                        uVar27 = uVar24 + 0x20;
                        if (uVar23 < uVar24 + 0x20) {
                          uVar27 = uVar23;
                        }
                        uVar15 = (ulong)(lVar12 << ((byte)uVar24 & 7)) >> 0x20 |
                                 (ulong)((uint)((ulong)(lVar9 << ((byte)uVar15 & 7)) >> 0x20) >>
                                        (-((char)iVar7 + -0x20) & 0x1fU)) << 0x20;
                        iVar29 = puVar2[0x67];
                      }
                    }
                    else {
                      uVar6 = (int)uVar15 + (uint)((int)uVar15 < (int)uVar23 && puVar2[0x60] != 0);
                      iVar5 = puVar2[0x6a];
                      if (0 < iVar5) {
                        iVar29 = uVar23 - uVar6;
                        if (iVar5 < (int)(uVar23 - uVar6)) {
                          iVar29 = iVar5;
                        }
                        if (iVar5 < (int)-uVar6) {
                          iVar29 = -uVar6;
                        }
                        uVar6 = iVar29 + uVar6;
                      }
                      uVar15 = (ulong)uVar6;
                      if (puVar2[0x62] == 0) goto code_r0x001904fc;
                      uVar27 = ((int)uVar6 < (int)uVar23) + uVar6;
                      bVar10 = (byte)(*(char *)((long)auStack_f8 + (ulong)(uVar6 >> 3)) <<
                                     ((byte)uVar6 & 7)) >> 7;
                      uVar15 = (ulong)(((int)uVar27 < (int)uVar23) + uVar27);
                      bVar21 = (byte)(*(char *)((long)auStack_f8 + (ulong)(uVar27 >> 3)) <<
                                     ((byte)uVar27 & 7)) >> 7;
                      iVar5 = puVar2[0x68];
                      if (iVar5 != 0) goto code_r0x0019050b;
code_r0x001904ef:
                      bVar32 = true;
                      iVar29 = uVar24 << 3;
                      if (bVar10 == 0) goto code_r0x00190553;
code_r0x0019053d:
                      iVar29 = uVar24 * 8;
                      iVar7 = puVar2[0x65];
                      uVar27 = (uint)uVar15;
                      if ((int)(iVar29 - uVar27) < iVar7) goto code_r0x00190553;
                      bVar10 = (byte)uVar15;
                      if (iVar7 < 0x21) {
                        if (iVar7 == 0) {
                          uVar20 = 0;
                          goto joined_r0x00190a4a;
                        }
                        uVar24 = iVar7 + uVar27;
                        lVar9 = swap_bytes(*(undefined8 *)((long)auStack_f8 + (ulong)(uVar27 >> 3)))
                        ;
                        uVar20 = (ulong)((uint)((ulong)(lVar9 << (bVar10 & 7)) >> 0x20) >>
                                        (-(char)iVar7 & 0x1fU));
                        uVar27 = uVar24;
                        if (uVar23 < uVar24) {
                          uVar27 = uVar23;
                        }
                        uVar15 = (ulong)uVar27;
                        goto joined_r0x00190560;
                      }
                      uVar24 = iVar7 + -0x20 + uVar27;
                      lVar9 = swap_bytes(*(undefined8 *)((long)auStack_f8 + (uVar15 >> 3)));
                      if (uVar23 < uVar24) {
                        uVar24 = uVar23;
                      }
                      lVar12 = swap_bytes(*(undefined8 *)((long)auStack_f8 + (ulong)(uVar24 >> 3)));
                      uVar27 = uVar24 + 0x20;
                      if (uVar23 < uVar24 + 0x20) {
                        uVar27 = uVar23;
                      }
                      uVar15 = (ulong)uVar27;
                      uVar20 = (ulong)(lVar12 << ((byte)uVar24 & 7)) >> 0x20 |
                               (ulong)((uint)((ulong)(lVar9 << (bVar10 & 7)) >> 0x20) >>
                                      (-((char)iVar7 + -0x20) & 0x1fU)) << 0x20;
joined_r0x00190a4a:
                      if (bVar21 != 0) goto code_r0x00190562;
code_r0x00190575:
                      uVar15 = 0x8000000000000000;
                      iVar29 = puVar2[0x67];
                    }
                    if (0 < iVar29) {
                      iVar7 = uVar23 - uVar27;
                      if (iVar29 < (int)(uVar23 - uVar27)) {
                        iVar7 = iVar29;
                      }
                      if (iVar29 < (int)-uVar27) {
                        iVar7 = -uVar27;
                      }
                      uVar27 = iVar7 + uVar27;
                    }
                    if (!bVar32) {
                      iVar29 = uVar23 - uVar27;
                      if (iVar5 < (int)(uVar23 - uVar27)) {
                        iVar29 = iVar5;
                      }
                      if (iVar5 < (int)-uVar27) {
                        iVar29 = -uVar27;
                      }
                      uVar27 = iVar29 + uVar27;
                    }
                    if (uVar20 != 0x8000000000000000) {
                      *(ulong *)(puVar2 + 0x16) = uVar20;
                    }
                    if (uVar15 != 0x8000000000000000) {
                      *(ulong *)(puVar2 + 0x14) = uVar15;
                    }
                  }
                }
                else {
                  uVar22 = 0 << uVar27;
                  uVar20 = (ulong)uVar23;
                  uVar27 = uVar23;
                  if ((!bVar30 || bVar31) && (uVar22 & 1) == 0) goto code_r0x001903bf;
                }
              }
              iVar5 = 0x12;
              if ((puVar2[0x65] != 0) && (puVar2[100] != 0)) {
                avpriv_set_pts_info(*(undefined8 *)(puVar2 + 8),puVar2[0x65],1);
                iVar5 = puVar2[2];
                uVar18 = (ulong)(uint)puVar2[0x10];
              }
              iVar29 = (int)(uVar27 + 7) >> 3;
              uVar24 = (int)uVar18 + iVar29;
              uVar18 = (ulong)uVar24;
              param_2 = param_2 + iVar29;
              uVar20 = (ulong)(uVar25 - iVar29);
              puVar2[0x10] = uVar24;
            }
            if ((((iVar5 == 0x15) && (*(char *)(puVar2 + 0x12) == -4)) &&
                (*(int *)(*(long *)(*(long *)(puVar2 + 8) + 0x10) + 4) == 0x18007)) &&
               (4 < (int)uVar20)) {
              param_2 = param_2 + 5;
              uVar20 = (ulong)((int)uVar20 - 5);
              puVar2[0x10] = (int)uVar18 + 5;
            }
            if (*(int *)(*(long *)(puVar2 + 4) + 0x28) != 0) {
              iVar5 = *(int *)(*(long *)(*(long *)(puVar2 + 8) + 0x10) + 4);
              if ((iVar5 == 0x17007) || (iVar5 == 0x17001)) {
                uVar8 = *(undefined8 *)(puVar2 + 6);
                uVar1 = *(undefined4 *)(*(long *)(puVar2 + 8) + 8);
                lVar9 = 0;
                while (lVar9 = av_find_program_from_stream(uVar8,lVar9,uVar1), lVar9 != 0) {
                  if ((((long)*(int *)(lVar9 + 0x30) != -1) && (*(int *)(lVar9 + 8) != 0x30)) &&
                     (lVar12 = *(long *)(*(long *)(puVar2 + 4) + 0x2088 +
                                        (long)*(int *)(lVar9 + 0x30) * 8), lVar12 != 0)) {
                    if (*(int *)(lVar12 + 0x1c) == 0) {
                      if (*(long *)(lVar12 + 0x28) == 0) goto code_r0x00190747;
                      lVar19 = *(long *)(*(long *)(lVar12 + 0x28) + 0x20);
                      lVar16 = *(long *)(lVar12 + 0x10);
                    }
                    else {
                      if (*(int *)(lVar12 + 0x1c) == 2) {
                        if ((ulong)*(uint *)(lVar9 + 0x18) != 0) {
                          uVar18 = 0;
                          lVar19 = 0;
                          do {
                            lVar16 = *(long *)(*(long *)(*(long *)(puVar2 + 6) + 0x30) +
                                              (ulong)*(uint *)(*(long *)(lVar9 + 0x10) + uVar18 * 4)
                                              * 8);
                            if (**(int **)(lVar16 + 0x10) == 0) {
                              lVar19 = lVar16;
                            }
                            uVar18 = uVar18 + 1;
                          } while (*(uint *)(lVar9 + 0x18) != uVar18);
                          lVar16 = *(long *)(lVar12 + 0x10);
                          goto joined_r0x00190740;
                        }
                        lVar16 = *(long *)(lVar12 + 0x10);
                      }
                      else {
code_r0x00190747:
                        lVar16 = *(long *)(lVar12 + 0x10);
                      }
                      lVar19 = 0;
                    }
joined_r0x00190740:
                    if ((lVar16 != -1) && (*(int *)(lVar12 + 0x18) == 0)) {
                      if (lVar19 != 0) {
                        lVar9 = *(long *)(puVar2 + 8);
                        *(undefined8 *)(lVar9 + 0x1a0) = *(undefined8 *)(lVar19 + 0x1a0);
                        *(undefined4 *)(lVar9 + 0x1a8) = *(undefined4 *)(lVar19 + 0x1a8);
                      }
                      lVar16 = lVar16 / 300;
                      lVar9 = *(long *)(puVar2 + 0x16);
                      if (lVar16 <= lVar9) {
                        iVar5 = *(int *)(*(long *)(*(long *)(puVar2 + 8) + 0x10) + 4);
                        if (iVar5 == 0x17001) {
                          if (lVar9 <= lVar16 + 900000) goto code_r0x0018ff90;
                          lVar16 = lVar16 + 0x316e;
                        }
                        else if ((iVar5 != 0x17007) || (lVar16 = lVar16 + 0x316e, lVar9 <= lVar16))
                        goto code_r0x0018ff90;
                      }
                      *(long *)(puVar2 + 0x16) = lVar16;
                      *(long *)(puVar2 + 0x14) = lVar16;
                      goto code_r0x0018ff90;
                    }
                  }
                  uVar8 = *(undefined8 *)(puVar2 + 6);
                  uVar1 = *(undefined4 *)(*(long *)(puVar2 + 8) + 8);
                }
                if (*(int *)(*(long *)(*(long *)(puVar2 + 8) + 0x10) + 4) == 0x17007) {
                  av_log(*(undefined8 *)(puVar2 + 6),0x28,&UNK_005a9595,*puVar2);
                  *(undefined8 *)(puVar2 + 0x14) = 0x8000000000000000;
                  *(undefined8 *)(puVar2 + 0x16) = 0x8000000000000000;
                }
              }
            }
          }
          break;
        case 3:
          uVar24 = *(uint *)(lVar3 + 0x70);
          uVar18 = (ulong)uVar24;
          if (puVar2[0xf] != 0) {
            iVar5 = puVar2[0xf] + 6;
            uVar6 = iVar5 - puVar2[0x10];
            uVar18 = (ulong)uVar24;
            if ((uVar6 != 0 && (int)puVar2[0x10] <= iVar5) &&
               (uVar18 = (ulong)uVar6, (int)uVar24 < (int)uVar6)) {
              uVar18 = (ulong)uVar24;
              puVar2[0xf] = 0;
            }
          }
          iVar5 = puVar2[0xd];
          uVar6 = (uint)uVar18;
          if ((iVar5 < 1) || ((int)(iVar5 + uVar25) <= (int)uVar6)) {
            if ((int)uVar25 < (int)uVar6) {
              uVar18 = uVar20;
            }
            uVar27 = (uint)uVar18;
            if (iVar5 != 0) {
              uVar27 = uVar25;
            }
          }
          else {
            uVar8 = new_pes_packet(puVar2,*(undefined8 *)(lVar3 + 0x48));
            if ((int)uVar8 < 0) {
              return uVar8;
            }
            puVar2[0xf] = 0;
            uVar24 = *(uint *)(lVar3 + 0x70);
            *(undefined4 *)(lVar3 + 0x40) = 1;
            uVar27 = uVar25;
            uVar6 = uVar24;
          }
          lVar9 = *(long *)(puVar2 + 0x5c);
          if (lVar9 == 0) {
            iVar5 = (uVar6 | 1) + 0x40;
            uVar25 = LZCOUNT(iVar5) ^ 0x1f;
            lVar9 = *(long *)(lVar3 + 0x12098 + (ulong)uVar25 * 8);
            if (lVar9 == 0) {
              iVar7 = 2 << (uVar25 & 0x1f);
              iVar29 = uVar24 + 0x40;
              if (iVar7 <= (int)(uVar24 + 0x40)) {
                iVar29 = iVar7;
              }
              lVar9 = av_buffer_pool_init((long)iVar29,0,iVar5,iVar29);
              *(long *)(lVar3 + 0x12098 + (ulong)uVar25 * 8) = lVar9;
              if (lVar9 == 0) {
                *(undefined8 *)(puVar2 + 0x5c) = 0;
                return 0xfffffff4;
              }
            }
            lVar9 = av_buffer_pool_get(lVar9);
            *(long *)(puVar2 + 0x5c) = lVar9;
            if (lVar9 == 0) {
              return 0xfffffff4;
            }
          }
          (*(code *)PTR_memcpy_0058b460)
                    ((long)(int)puVar2[0xd] + *(long *)(lVar9 + 8),param_2,(long)(int)uVar27);
          iVar5 = puVar2[0xd];
          puVar2[0xd] = uVar27 + iVar5;
          if (((*(int *)(lVar3 + 0x40) == 0) && (puVar2[0xf] != 0)) &&
             (uVar27 + iVar5 + puVar2[0x10] == puVar2[0xf] + 6)) {
            *(undefined4 *)(lVar3 + 0x40) = 1;
            uVar8 = new_pes_packet(puVar2,*(undefined8 *)(lVar3 + 0x48));
            puVar2[0xc] = 4;
            if ((int)uVar8 < 0) {
              return uVar8;
            }
          }
        case 4:
          goto code_r0x00190c23;
        }
code_r0x0018ff90:
      } while (0 < (int)uVar20);
code_r0x00190c23:
    }
  }
  return 0;
}

