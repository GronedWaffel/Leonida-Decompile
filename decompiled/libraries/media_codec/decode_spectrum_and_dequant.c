/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 decode_spectrum_and_dequant(long param_1,long *param_2,int *param_3,byte *param_4)

{
  byte *pbVar1;
  long lVar2;
  byte *pbVar3;
  float fVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  byte bVar15;
  short sVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  uint *puVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  ulong uVar29;
  uint uVar30;
  long lVar31;
  byte *pbVar32;
  uint uVar33;
  float fVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [64];
  undefined1 auVar38 [16];
  undefined1 in_register_000015c4 [12];
  uint uStack_b8;
  byte *pbStack_70;
  int iStack_48;
  
  puVar11 = PTR_memset_0058b470;
  iVar13 = *(int *)(param_4 + 0x5c);
  lVar23 = (long)iVar13;
  lVar8 = *(long *)(param_4 + 0x50);
  pbVar1 = param_4 + 0x15a0;
  if (0 < lVar23) {
    bVar5 = *param_4;
    pbVar32 = pbVar1;
    do {
      uVar20 = (ulong)*(ushort *)(lVar8 + (ulong)bVar5 * 2);
      (*(code *)puVar11)(pbVar32 + uVar20 * 4,0,((long)(int)(0x400 / (long)iVar13) - uVar20) * 4);
      pbVar32 = pbVar32 + 0x200;
      lVar23 = lVar23 + -1;
    } while (lVar23 != 0);
  }
  iVar13 = *(int *)(param_4 + 0x10);
  if (0 < iVar13) {
    uVar20 = (ulong)*param_4;
    lVar31 = 0;
    lVar23 = 0;
    pbStack_70 = pbVar1;
    do {
      bVar5 = param_4[lVar23 + 0x18];
      if ((char)uVar20 == '\0') {
        uVar20 = 0;
      }
      else {
        iStack_48 = (uint)bVar5 << 9;
        lVar31 = (long)(int)lVar31;
        uVar29 = 0;
        do {
          uVar6 = *(ushort *)(lVar8 + uVar29 * 2);
          uVar12 = *(int *)(param_4 + lVar31 * 4 + 0xf84) - 1;
          pbVar32 = pbStack_70 + (ulong)uVar6 * 4;
          uVar33 = (uint)*(ushort *)(lVar8 + 2 + uVar29 * 2) - (uint)uVar6;
          uStack_b8 = (uint)bVar5;
          uVar14 = uStack_b8;
          uStack_b8 = (uint)bVar5;
          if (uVar12 < 0xd) {
            if (uVar12 == 0xc) {
              if (bVar5 != 0) {
                uVar12 = 0;
                do {
                  if (0 < (int)uVar33) {
                    iVar13 = *(int *)(param_1 + 0x2558);
                    uVar20 = 0;
                    do {
                      iVar13 = iVar13 * 0x19660d + 0x3c6ef35f;
                      *(float *)(pbVar32 + uVar20 * 4) = (float)iVar13;
                      uVar20 = uVar20 + 1;
                    } while (uVar33 != uVar20);
                    *(int *)(param_1 + 0x2558) = iVar13;
                  }
                  fVar34 = (float)(**(code **)(*(long *)(param_1 + 0x2550) + 0x48))
                                            (pbVar32,pbVar32,uVar33);
                  (**(code **)(*(long *)(param_1 + 0x2550) + 0x18))
                            (*(float *)(param_4 + lVar31 * 4 + 0x1384) / SQRT(fVar34),pbVar32,
                             pbVar32,uVar33);
                  uVar12 = uVar12 + 1;
                  pbVar32 = pbVar32 + 0x200;
                } while (uVar12 != uVar14);
              }
            }
            else {
              lVar24 = *(long *)(ff_vlc_spectral + (ulong)uVar12 * 8);
              lVar2 = *(long *)(ff_aac_codebook_vector_vals + (ulong)uVar12 * 8);
              uVar28 = *(uint *)(param_2 + 1);
              uVar20 = (ulong)uVar28;
              uVar7 = *(uint *)(param_2 + 2);
              uVar25 = (ulong)uVar7;
              switch(uVar12 >> 1) {
              case 0:
                if (bVar5 != 0) {
                  uVar12 = 0;
                  lVar9 = *param_2;
                  do {
                    lVar22 = 0;
                    do {
                      iVar26 = (int)uVar20;
                      iVar13 = swap_bytes(*(undefined4 *)(lVar9 + (uVar20 >> 3)));
                      uVar20 = (ulong)((uint)(iVar13 << ((byte)uVar20 & 7)) >> 0x18);
                      uVar17 = (uint)*(short *)(lVar24 + uVar20 * 4);
                      sVar16 = *(short *)(lVar24 + 2 + uVar20 * 4);
                      if (sVar16 < 0) {
                        uVar20 = (ulong)(iVar26 + 8U);
                        if (uVar7 < iVar26 + 8U) {
                          uVar20 = uVar25;
                        }
                        iVar26 = (int)uVar20;
                        iVar13 = swap_bytes(*(undefined4 *)(lVar9 + (uVar20 >> 3)));
                        uVar20 = (ulong)(((uint)(iVar13 << ((byte)uVar20 & 7)) >>
                                         ((byte)sVar16 & 0x1f)) + uVar17);
                        sVar16 = *(short *)(lVar24 + 2 + uVar20 * 4);
                        uVar17 = (uint)*(ushort *)(lVar24 + uVar20 * 4);
                      }
                      fVar34 = *(float *)(param_4 + lVar31 * 4 + 0x1384);
                      uVar20 = (ulong)(uint)(iVar26 + sVar16);
                      if (uVar7 < (uint)(iVar26 + sVar16)) {
                        uVar20 = uVar25;
                      }
                      uVar28 = (uint)uVar20;
                      *(float *)(pbVar32 + lVar22 * 4) =
                           fVar34 * *(float *)(lVar2 + (ulong)(uVar17 & 3) * 4);
                      *(float *)(pbVar32 + lVar22 * 4 + 4) =
                           fVar34 * *(float *)(lVar2 + (ulong)(uVar17 & 0xc));
                      *(float *)(pbVar32 + lVar22 * 4 + 8) =
                           fVar34 * *(float *)(lVar2 + (ulong)(uVar17 >> 4 & 3) * 4);
                      *(float *)(pbVar32 + lVar22 * 4 + 0xc) =
                           fVar34 * *(float *)(lVar2 + (ulong)(uVar17 >> 6 & 3) * 4);
                      lVar22 = lVar22 + 4;
                    } while (uVar33 != (uint)lVar22);
                    uVar12 = uVar12 + 1;
                    pbVar32 = pbVar32 + 0x200;
                  } while (uVar12 != uVar14);
                }
                break;
              case 1:
                if (uVar14 != 0) {
                  uVar12 = 0;
                  lVar9 = *param_2;
                  do {
                    lVar22 = 0;
                    do {
                      iVar26 = (int)uVar20;
                      iVar13 = swap_bytes(*(undefined4 *)(lVar9 + (uVar20 >> 3)));
                      uVar17 = iVar13 << ((byte)uVar20 & 7);
                      uVar19 = (uint)*(short *)(lVar24 + (ulong)(uVar17 >> 0x18) * 4);
                      sVar16 = *(short *)(lVar24 + 2 + (ulong)(uVar17 >> 0x18) * 4);
                      if (sVar16 < 0) {
                        uVar20 = (ulong)(iVar26 + 8U);
                        if (uVar7 < iVar26 + 8U) {
                          uVar20 = uVar25;
                        }
                        iVar26 = (int)uVar20;
                        iVar13 = swap_bytes(*(undefined4 *)(lVar9 + (uVar20 >> 3)));
                        uVar17 = iVar13 << ((byte)uVar20 & 7);
                        uVar20 = (ulong)((uVar17 >> ((byte)sVar16 & 0x1f)) + uVar19);
                        sVar16 = *(short *)(lVar24 + 2 + uVar20 * 4);
                        uVar19 = (uint)*(ushort *)(lVar24 + uVar20 * 4);
                      }
                      uVar28 = iVar26 + sVar16;
                      uVar17 = uVar17 << ((int)sVar16 & 0x1fU);
                      if (uVar7 < uVar28) {
                        uVar28 = uVar7;
                      }
                      uVar18 = uVar19 >> 8 & 0xf;
                      if (uVar18 == 0) {
                        uVar17 = 0;
                      }
                      uVar28 = uVar28 + uVar18;
                      uVar18 = *(uint *)(param_4 + lVar31 * 4 + 0x1384);
                      uVar20 = (ulong)uVar28;
                      if (uVar7 < uVar28) {
                        uVar20 = uVar25;
                      }
                      uVar28 = (uint)uVar20;
                      uVar30 = uVar17 << ((byte)(uVar19 >> 0xc) & 1);
                      uVar27 = uVar30 << ((byte)(uVar19 >> 0xd) & 1);
                      *(float *)(pbVar32 + lVar22 * 4) =
                           (float)(uVar17 & 0x80000000 ^ uVar18) *
                           *(float *)(lVar2 + (ulong)(uVar19 & 3) * 4);
                      *(float *)(pbVar32 + lVar22 * 4 + 4) =
                           (float)(uVar30 & 0x80000000 ^ uVar18) *
                           *(float *)(lVar2 + (ulong)(uVar19 & 0xc));
                      *(float *)(pbVar32 + lVar22 * 4 + 8) =
                           (float)(uVar27 & 0x80000000 ^ uVar18) *
                           *(float *)(lVar2 + (ulong)(uVar19 >> 4 & 3) * 4);
                      *(float *)(pbVar32 + lVar22 * 4 + 0xc) =
                           (float)(uVar27 << ((byte)(uVar19 >> 0xe) & 1) & 0x80000000 ^ uVar18) *
                           *(float *)(lVar2 + (ulong)(uVar19 >> 6 & 3) * 4);
                      lVar22 = lVar22 + 4;
                    } while (uVar33 != (uint)lVar22);
                    uVar12 = uVar12 + 1;
                    pbVar32 = pbVar32 + 0x200;
                  } while (uVar12 != uVar14);
                }
                break;
              case 2:
                if (bVar5 != 0) {
                  uVar12 = 0;
                  lVar9 = *param_2;
                  do {
                    lVar22 = 0;
                    do {
                      iVar26 = (int)uVar20;
                      iVar13 = swap_bytes(*(undefined4 *)(lVar9 + (uVar20 >> 3)));
                      uVar20 = (ulong)((uint)(iVar13 << ((byte)uVar20 & 7)) >> 0x18);
                      uVar17 = (uint)*(short *)(lVar24 + uVar20 * 4);
                      sVar16 = *(short *)(lVar24 + 2 + uVar20 * 4);
                      if (sVar16 < 0) {
                        uVar20 = (ulong)(iVar26 + 8U);
                        if (uVar7 < iVar26 + 8U) {
                          uVar20 = uVar25;
                        }
                        iVar26 = (int)uVar20;
                        iVar13 = swap_bytes(*(undefined4 *)(lVar9 + (uVar20 >> 3)));
                        uVar20 = (ulong)(((uint)(iVar13 << ((byte)uVar20 & 7)) >>
                                         ((byte)sVar16 & 0x1f)) + uVar17);
                        sVar16 = *(short *)(lVar24 + 2 + uVar20 * 4);
                        uVar17 = (uint)*(ushort *)(lVar24 + uVar20 * 4);
                      }
                      fVar34 = *(float *)(param_4 + lVar31 * 4 + 0x1384);
                      uVar20 = (ulong)(uint)(iVar26 + sVar16);
                      if (uVar7 < (uint)(iVar26 + sVar16)) {
                        uVar20 = uVar25;
                      }
                      uVar28 = (uint)uVar20;
                      *(float *)(pbVar32 + lVar22 * 4) =
                           fVar34 * *(float *)(lVar2 + (ulong)(uVar17 & 0xf) * 4);
                      *(float *)(pbVar32 + lVar22 * 4 + 4) =
                           fVar34 * *(float *)(lVar2 + (ulong)(uVar17 >> 4 & 0xf) * 4);
                      lVar22 = lVar22 + 2;
                    } while (uVar33 != (uint)lVar22);
                    uVar12 = uVar12 + 1;
                    pbVar32 = pbVar32 + 0x200;
                  } while (uVar12 != uVar14);
                }
                break;
              case 3:
              case 4:
                if (bVar5 != 0) {
                  uVar12 = 0;
                  lVar9 = *param_2;
                  do {
                    lVar22 = 0;
                    do {
                      iVar26 = (int)uVar20;
                      iVar13 = swap_bytes(*(undefined4 *)(lVar9 + (uVar20 >> 3)));
                      uVar28 = iVar13 << ((byte)uVar20 & 7);
                      uVar17 = (uint)*(short *)(lVar24 + (ulong)(uVar28 >> 0x18) * 4);
                      sVar16 = *(short *)(lVar24 + 2 + (ulong)(uVar28 >> 0x18) * 4);
                      if (sVar16 < 0) {
                        uVar20 = (ulong)(iVar26 + 8U);
                        if (uVar7 < iVar26 + 8U) {
                          uVar20 = uVar25;
                        }
                        iVar26 = (int)uVar20;
                        iVar13 = swap_bytes(*(undefined4 *)(lVar9 + (uVar20 >> 3)));
                        uVar28 = iVar13 << ((byte)uVar20 & 7);
                        uVar20 = (ulong)((uVar28 >> ((byte)sVar16 & 0x1f)) + uVar17);
                        sVar16 = *(short *)(lVar24 + 2 + uVar20 * 4);
                        uVar17 = (uint)*(short *)(lVar24 + uVar20 * 4);
                      }
                      uVar19 = iVar26 + sVar16;
                      if (uVar7 < uVar19) {
                        uVar19 = uVar7;
                      }
                      uVar18 = uVar17 >> 8 & 0xf;
                      if (uVar18 == 0) {
                        uVar27 = 0;
                      }
                      else {
                        uVar27 = ((uVar28 << ((int)sVar16 & 0x1fU)) >> (-(char)uVar18 & 0x1fU)) <<
                                 (uVar17 >> 0xc & 0x1f);
                      }
                      uVar28 = uVar19 + uVar18;
                      if (uVar7 < uVar19 + uVar18) {
                        uVar28 = uVar7;
                      }
                      uVar20 = (ulong)uVar28;
                      uVar19 = *(uint *)(param_4 + lVar31 * 4 + 0x1384);
                      *(float *)(pbVar32 + lVar22 * 4) =
                           (float)((uVar27 & 0xfffffffe) << 0x1e ^ uVar19) *
                           *(float *)(lVar2 + (ulong)(uVar17 & 0xf) * 4);
                      *(float *)(pbVar32 + lVar22 * 4 + 4) =
                           (float)(uVar27 << 0x1f ^ uVar19) *
                           *(float *)(lVar2 + (ulong)(uVar17 >> 4 & 0xf) * 4);
                      lVar22 = lVar22 + 2;
                    } while (uVar33 != (uint)lVar22);
                    uVar12 = uVar12 + 1;
                    pbVar32 = pbVar32 + 0x200;
                  } while (uVar12 != uVar14);
                }
                break;
              default:
                if (uVar14 != 0) {
                  uVar14 = 0;
                  do {
                    lVar22 = 0;
                    lVar9 = *param_2;
                    do {
                      while( true ) {
                        iVar26 = (int)uVar20;
                        iVar13 = swap_bytes(*(undefined4 *)(lVar9 + (uVar20 >> 3)));
                        uVar28 = iVar13 << ((byte)uVar20 & 7);
                        uVar12 = (uint)*(short *)(lVar24 + (ulong)(uVar28 >> 0x18) * 4);
                        sVar16 = *(short *)(lVar24 + 2 + (ulong)(uVar28 >> 0x18) * 4);
                        if (sVar16 < 0) {
                          uVar20 = uVar25;
                          if (iVar26 + 8U <= uVar7) {
                            uVar20 = (ulong)(iVar26 + 8U);
                          }
                          iVar26 = (int)uVar20;
                          iVar13 = swap_bytes(*(undefined4 *)(lVar9 + (uVar20 >> 3)));
                          uVar28 = iVar13 << ((byte)uVar20 & 7);
                          uVar20 = (ulong)((uVar28 >> ((byte)sVar16 & 0x1f)) + uVar12);
                          sVar16 = *(short *)(lVar24 + 2 + uVar20 * 4);
                          uVar12 = (uint)*(short *)(lVar24 + uVar20 * 4);
                        }
                        uVar17 = iVar26 + sVar16;
                        uVar20 = uVar25;
                        if (uVar17 <= uVar7) {
                          uVar20 = (ulong)uVar17;
                        }
                        if (uVar12 == 0) break;
                        uVar17 = (int)uVar20 + (uVar12 >> 0xc);
                        bVar15 = -(char)(uVar12 >> 0xc);
                        uVar20 = uVar25;
                        if (uVar17 <= uVar7) {
                          uVar20 = (ulong)uVar17;
                        }
                        uVar28 = ((uVar28 << ((int)sVar16 & 0x1fU)) >> (bVar15 & 0x1f)) <<
                                 (bVar15 & 0x1f);
                        if ((uVar12 & 0x100) == 0) {
                          uVar17 = *(uint *)(lVar2 + (ulong)(uVar12 & 0xf) * 4);
                          *(uint *)(pbVar32 + lVar22 * 4) = uVar28 & 0x80000000 | uVar17;
                          uVar17 = (uint)(uVar17 != 0);
                        }
                        else {
                          iVar13 = swap_bytes(*(undefined4 *)(lVar9 + (uVar20 >> 3)));
                          uVar17 = iVar13 << ((uint)uVar20 & 7);
                          if (0xff7fffff < uVar17) goto code_r0x001a13a2;
                          uVar27 = LZCOUNT(~uVar17 | 1);
                          uVar18 = uVar27 + 1 + (uint)uVar20;
                          uVar19 = uVar7;
                          if (uVar18 <= uVar7) {
                            uVar19 = uVar18;
                          }
                          uVar19 = uVar19 + 4 + uVar27;
                          uVar20 = uVar25;
                          if (uVar19 <= uVar7) {
                            uVar20 = (ulong)uVar19;
                          }
                          *(uint *)(pbVar32 + lVar22 * 4) =
                               uVar28 & 0x80000000 |
                               *(uint *)(ff_cbrt_tab_internal +
                                        (long)(int)(((uVar17 << (uVar27 + 1 & 0x1f)) >>
                                                    (-((char)uVar27 + '\x04') & 0x1fU)) +
                                                   (0x10 << (uVar27 & 0x1f))) * 4);
                          uVar17 = 1;
                        }
                        if ((uVar12 & 0x200) == 0) {
                          puVar21 = (uint *)(lVar2 + (ulong)(uVar12 >> 4 & 0xf) * 4);
                        }
                        else {
                          iVar13 = swap_bytes(*(undefined4 *)(lVar9 + (uVar20 >> 3)));
                          uVar12 = iVar13 << ((byte)uVar20 & 7);
                          if (0xff7fffff < uVar12) {
code_r0x001a13a2:
                            av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005a747f);
                            return 0xbebbb1b7;
                          }
                          uVar27 = LZCOUNT(~uVar12 | 1);
                          uVar18 = uVar27 + 1 + (int)uVar20;
                          uVar19 = uVar7;
                          if (uVar18 <= uVar7) {
                            uVar19 = uVar18;
                          }
                          uVar19 = uVar19 + 4 + uVar27;
                          uVar20 = uVar25;
                          if (uVar19 <= uVar7) {
                            uVar20 = (ulong)uVar19;
                          }
                          puVar21 = (uint *)(PTR_ff_cbrt_tab_internal_0058b7d8 +
                                            (long)(int)(((uVar12 << (uVar27 + 1 & 0x1f)) >>
                                                        (-((char)uVar27 + '\x04') & 0x1fU)) +
                                                       (0x10 << (uVar27 & 0x1f))) * 4);
                        }
                        *(uint *)(pbVar32 + lVar22 * 4 + 4) =
                             uVar28 << uVar17 & 0x80000000 | *puVar21;
                        lVar22 = lVar22 + 2;
                        if (uVar33 == (uint)lVar22) goto code_r0x001a11d4;
                      }
                      pbVar3 = pbVar32 + lVar22 * 4;
                      pbVar3[0] = 0;
                      pbVar3[1] = 0;
                      pbVar3[2] = 0;
                      pbVar3[3] = 0;
                      pbVar3[4] = 0;
                      pbVar3[5] = 0;
                      pbVar3[6] = 0;
                      pbVar3[7] = 0;
                      lVar22 = lVar22 + 2;
                    } while (uVar33 != (uint)lVar22);
code_r0x001a11d4:
                    uVar28 = (uint)uVar20;
                    (**(code **)(*(long *)(param_1 + 0x2550) + 0x18))
                              (*(undefined4 *)(param_4 + lVar31 * 4 + 0x1384),pbVar32,pbVar32,uVar33
                              );
                    pbVar32 = pbVar32 + 0x200;
                    uVar14 = uVar14 + 1;
                  } while (uVar14 != uStack_b8);
                }
              }
              *(uint *)(param_2 + 1) = uVar28;
            }
          }
          else if (uVar14 != 0) {
            lVar24 = 0;
            do {
              (*(code *)PTR_memset_0058b470)(pbVar32 + lVar24,0,(long)(int)uVar33 << 2);
              lVar24 = lVar24 + 0x200;
            } while (iStack_48 != (int)lVar24);
          }
          lVar31 = lVar31 + 1;
          uVar20 = (ulong)*param_4;
          uVar29 = uVar29 + 1;
        } while (uVar29 < uVar20);
        iVar13 = *(int *)(param_4 + 0x10);
      }
      lVar23 = lVar23 + 1;
      pbStack_70 = pbStack_70 + (ulong)bVar5 * 0x200;
    } while (lVar23 < iVar13);
  }
  uVar12 = _UNK_005e4cd8;
  uVar14 = _UNK_005e4a4c;
  if ((param_3 != (int *)0x0) && (iVar13 = *param_3, 0 < (long)iVar13)) {
    lVar23 = 0;
    auVar37 = ZEXT1264(ZEXT812(0));
    lVar31 = 0;
    do {
      iVar26 = param_3[lVar31 + 2];
      lVar24 = lVar23 << 0x20;
      lVar23 = (long)(int)lVar23 + -1;
      fVar34 = *(float *)(pbVar1 + (long)iVar26 * 4);
      lVar24 = lVar24 + -0x100000000;
      do {
        lVar2 = lVar23 * 2;
        lVar24 = lVar24 + 0x100000000;
        lVar23 = lVar23 + 1;
      } while ((int)(uint)*(ushort *)(lVar8 + 4 + lVar2) <= iVar26);
      if (*(int *)(param_4 + (lVar24 >> 0x1e) + 0xf84) != 0xd) {
        fVar4 = *(float *)(param_4 + (lVar24 >> 0x20) * 4 + 0x1384);
        if ((fVar4 != 0.0) || (NAN(fVar4))) {
          auVar38._0_4_ = (float)-param_3[lVar31 + 6];
          auVar38._4_12_ = in_register_000015c4;
          uVar20 = auVar38._0_8_;
          if ((fVar34 != 0.0) || (NAN(fVar34))) {
            auVar35._0_4_ = fVar34 / fVar4;
            auVar35._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar36._0_4_ = (uint)auVar38._0_4_ ^ uVar14;
            auVar36._4_4_ = in_register_000015c4._0_4_ ^ uVar14;
            auVar36._8_4_ = in_register_000015c4._4_4_ ^ uVar14;
            auVar36._12_4_ = in_register_000015c4._8_4_ ^ uVar14;
            auVar10 = vcmpss_avx(auVar37._0_16_,auVar35,1);
            auVar38 = vblendvps_avx(auVar38,auVar36,auVar10);
            uVar20 = (ulong)(uint)(auVar35._0_4_ / SQRT(SQRT((float)((uint)auVar35._0_4_ & uVar12)))
                                  + auVar38._0_4_);
          }
          fVar34 = (float)(*(code *)PTR_cbrtf_0058b7e0)
                                    (CONCAT44((uint)(uVar20 >> 0x20) & uVar12,
                                              (uint)(float)uVar20 & uVar12));
          auVar37 = ZEXT1264(ZEXT812(0));
          *(float *)(pbVar1 + (long)iVar26 * 4) = fVar34 * (float)uVar20 * fVar4;
        }
      }
      lVar31 = lVar31 + 1;
    } while (lVar31 != iVar13);
  }
  return 0;
}

