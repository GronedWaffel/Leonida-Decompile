/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pat_cb(long param_1,char *param_2,uint param_3)

{
  undefined8 *puVar1;
  char *pcVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [32];
  undefined4 uVar7;
  long lVar8;
  int *piVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined *puVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  int iVar23;
  uint uVar24;
  long lVar25;
  uint *puVar26;
  long lVar27;
  ushort uVar28;
  uint uVar29;
  long lVar30;
  ulong uVar31;
  ushort *puVar32;
  ulong uVar33;
  ushort *puVar34;
  long *plVar35;
  ulong uVar36;
  ulong uVar37;
  int *piVar38;
  long lVar39;
  long lVar40;
  ulong uVar41;
  uint uVar42;
  long lVar43;
  uint uStack_48c;
  undefined8 auStack_440 [130];
  
  lVar8 = *(long *)(param_1 + 0x50);
  av_log(*(undefined8 *)(lVar8 + 8),0x38,&UNK_005a0109);
  if ((4 < (int)param_3) && (8 < param_3)) {
    pcVar2 = param_2 + (long)(int)param_3 + -4;
    if ((param_2 + 5 < pcVar2) &&
       (((param_2 + 7 < pcVar2 && param_2 + 6 < pcVar2 &&
         ((param_2[5] & 1U) != 0 && *param_2 == '\0')) && (*(int *)(lVar8 + 0x58) == 0)))) {
      uVar20 = swap_bytes(*(undefined2 *)(param_2 + 3));
      uVar29 = (byte)param_2[5] >> 1 & 0x1f;
      if (*(uint *)(param_1 + 0x28) == uVar29) {
        iVar23 = *(int *)(param_1 + 0x2c);
        if (*(int *)(param_1 + 0x30) == iVar23) {
          return;
        }
      }
      else {
        iVar23 = *(int *)(param_1 + 0x2c);
      }
      *(uint *)(param_1 + 0x28) = uVar29;
      *(int *)(param_1 + 0x30) = iVar23;
      *(uint *)(lVar8 + 0x74) = (uint)uVar20;
      if (param_3 < 0xe) {
        *(undefined4 *)(lVar8 + 0x78) = 0;
        uVar33 = (ulong)*(uint *)(*(long *)(lVar8 + 8) + 0xa4);
        if (uVar33 == 0) {
          return;
        }
        plVar35 = (long *)(*(long *)(lVar8 + 8) + 0xa8);
      }
      else {
        puVar34 = (ushort *)(param_2 + 8);
        uStack_48c = 0;
        do {
          lVar43 = 0;
          lVar11 = (long)(int)param_3 - (long)puVar34;
          puVar32 = puVar34;
          while( true ) {
            if ((long)(param_2 + lVar43 + lVar11 + -6) < 2) {
              *(uint *)(lVar8 + 0x78) = uStack_48c;
              return;
            }
            uVar20 = *puVar32;
            uVar21 = uVar20 << 8 | uVar20 >> 8;
            uVar22 = puVar32[1] & 0xff1f;
            uVar28 = uVar22 << 8 | puVar32[1] >> 8;
            uVar29 = (uint)uVar28;
            if (uVar22 != 0xff1f && 0xf < uVar28) break;
            av_log(*(undefined8 *)(lVar8 + 8),0x18,&UNK_005aa750,uVar21);
            puVar32 = puVar32 + 2;
            lVar25 = lVar43 + lVar11 + -8;
            lVar43 = lVar43 + -4;
            if ((long)(param_2 + lVar25) < 2) goto code_r0x0018c98b;
          }
          uVar42 = (uint)uVar21;
          av_log(*(undefined8 *)(lVar8 + 8),0x38,&UNK_005a7346);
          if (uVar20 != 0) {
            uVar33 = (ulong)(uint)uVar28;
            puVar26 = *(uint **)(lVar8 + 0x2088 + uVar33 * 8);
            lVar25 = av_new_program(*(undefined8 *)(lVar8 + 8),uVar42);
            if (lVar25 != 0) {
              *(uint *)(lVar25 + 0x28) = uVar42;
              *(uint *)(lVar25 + 0x2c) = uVar29;
            }
            if ((puVar26 != (uint *)0x0) &&
               (((puVar26[7] != 1 || (*puVar26 != uVar29)) || (*(code **)(puVar26 + 0x12) != pmt_cb)
                ))) {
              piVar9 = *(int **)(lVar8 + 0x2088 + uVar33 * 8);
              iVar23 = *piVar9;
              if (piVar9[7] == 0) {
                lVar25 = *(long *)(piVar9 + 10);
                av_buffer_unref(lVar25 + 0x170);
                if (*(long *)(lVar25 + 0x20) == 0) {
                  piVar38 = piVar9 + 10;
                }
                else {
                  piVar38 = piVar9 + 10;
                  if (*(long *)(*(long *)(lVar25 + 0x20) + 0x18) == lVar25) goto code_r0x0018c3d0;
                }
code_r0x0018c3ca:
                av_freep(piVar38);
              }
              else if (piVar9[7] == 1) {
                piVar38 = piVar9 + 0xe;
                goto code_r0x0018c3ca;
              }
code_r0x0018c3d0:
              av_free(piVar9);
              *(undefined8 *)(lVar8 + 0x2088 + (long)iVar23 * 8) = 0;
            }
            if ((*(long *)(lVar8 + 0x2088 + uVar33 * 8) == 0) &&
               (lVar25 = av_mallocz(0x1000), lVar25 != 0)) {
              av_log(*(undefined8 *)(lVar8 + 8),0x38,&UNK_005ab97f);
              if ((*(long *)(lVar8 + 0x2088 + uVar33 * 8) == 0) &&
                 (puVar26 = (uint *)av_mallocz(0x58), puVar26 != (uint *)0x0)) {
                *(uint **)(lVar8 + 0x2088 + uVar33 * 8) = puVar26;
                puVar26[7] = 1;
                *puVar26 = (uint)uVar28;
                puVar26[1] = 0xffffffff;
                puVar26[2] = 0xffffffff;
                puVar26[4] = 0xffffffff;
                puVar26[5] = 0xffffffff;
                *(code **)(puVar26 + 0x12) = pmt_cb;
                *(long *)(puVar26 + 0x14) = lVar8;
                *(long *)(puVar26 + 0xe) = lVar25;
                *(byte *)(puVar26 + 0x10) = (byte)puVar26[0x10] | 1;
                puVar26[10] = 0xffffffff;
              }
              else {
                av_free(lVar25);
              }
            }
            uVar24 = *(uint *)(lVar8 + 0x78);
            if ((ulong)uVar24 != 0) {
              lVar25 = 0;
              lVar27 = *(long *)(lVar8 + 0x80);
              do {
                if (*(uint *)(lVar27 + lVar25) == uVar42) {
                  lVar25 = lVar25 + lVar27;
                  goto code_r0x0018c579;
                }
                lVar25 = lVar25 + 0x20e20;
              } while ((ulong)uVar24 * 0x20e20 - lVar25 != 0);
            }
            iVar23 = av_size_mult(uVar24 + 1,0x20e20,auStack_440);
            if ((iVar23 == 0) &&
               (lVar27 = av_fast_realloc(*(undefined8 *)(lVar8 + 0x80),lVar8 + 0x7c,auStack_440[0]),
               lVar27 != 0)) {
              *(long *)(lVar8 + 0x80) = lVar27;
              lVar30 = (ulong)*(uint *)(lVar8 + 0x78) * 0x20e20;
              *(uint *)(lVar27 + lVar30) = (uint)uVar21;
              *(undefined4 *)(lVar27 + 4 + lVar30) = 0;
              lVar25 = lVar27 + lVar30;
              *(undefined4 *)(lVar27 + 0x210 + lVar30) = 0;
              (*(code *)PTR_memset_0058b470)(lVar27 + 0x614 + lVar30,0,0x20808);
              *(int *)(lVar8 + 0x78) = *(int *)(lVar8 + 0x78) + 1;
              lVar27 = *(long *)(lVar8 + 0x80);
code_r0x0018c579:
              uVar42 = *(uint *)(lVar25 + 4);
              uVar33 = (ulong)uVar42;
              iVar23 = 1;
              if (uVar33 == 0) {
code_r0x0018c5d3:
                uVar33 = 0;
code_r0x0018c5d5:
                *(int *)(lVar25 + 4) = iVar23;
                *(uint *)(lVar25 + 8 + uVar33 * 4) = uVar29;
              }
              else {
                if (*(uint *)(lVar25 + 8) != uVar29) {
                  *(undefined4 *)(lVar25 + 0x210) = 0;
                  (*(code *)PTR_memset_0058b470)(lVar25 + 0x614,0,0x20808);
                  goto code_r0x0018c5d3;
                }
                if (uVar42 < 0x82) {
                  uVar31 = 0;
                  do {
                    if (*(uint *)(lVar25 + 8 + uVar31 * 4) == uVar29) goto code_r0x0018c5de;
                    uVar31 = uVar31 + 1;
                  } while (uVar33 != uVar31);
                  iVar23 = uVar42 + 1;
                  goto code_r0x0018c5d5;
                }
              }
code_r0x0018c5de:
              uVar33 = (lVar25 - lVar27 >> 5) * -0x542d7eb13c464f6f;
              uVar29 = (uint)uVar33;
              if (uStack_48c < uVar29) {
                lVar30 = *(long *)(lVar8 + 0x80);
                lVar39 = (long)(int)uStack_48c * 0x20e20;
                lVar40 = (uVar33 & 0xffffffff) * 0x20e20;
                uVar42 = *(uint *)(lVar30 + 4 + lVar39);
                lVar25 = lVar30 + lVar39;
                uVar24 = *(uint *)(lVar30 + 4 + lVar40);
                lVar27 = lVar30 + lVar40;
                uVar10 = *(undefined8 *)(lVar30 + lVar40);
                *(undefined8 *)(lVar30 + lVar40) = *(undefined8 *)(lVar30 + lVar39);
                if (uVar24 < uVar42) {
                  uVar24 = uVar42;
                }
                uVar33 = (ulong)uVar24;
                *(undefined8 *)(lVar30 + lVar39) = uVar10;
                if (0 < (int)uVar24) {
                  uVar31 = lVar25 + 8;
                  uVar37 = lVar30 + lVar40 + 8;
                  if ((uVar24 < 4) ||
                     ((uVar37 < lVar30 + 8 + lVar39 + uVar33 * 4 &&
                      (uVar31 < lVar30 + 8 + lVar40 + uVar33 * 4)))) {
                    uVar36 = 0;
                  }
                  else {
                    if (uVar24 < 0x10) {
                      uVar41 = 0;
                    }
                    else {
                      lVar4 = lVar30 + 0x28 + lVar39;
                      lVar5 = lVar30 + 0x28 + lVar40;
                      uVar41 = 0;
                      uVar36 = (ulong)(uVar24 & 0x7ffffff0);
                      do {
                        puVar3 = (undefined8 *)(lVar5 + -0x20 + uVar41 * 4);
                        uVar10 = *puVar3;
                        uVar12 = puVar3[1];
                        uVar13 = puVar3[2];
                        uVar14 = puVar3[3];
                        puVar3 = (undefined8 *)(lVar5 + uVar41 * 4);
                        uVar15 = *puVar3;
                        uVar16 = puVar3[1];
                        uVar17 = puVar3[2];
                        uVar18 = puVar3[3];
                        auVar6 = *(undefined1 (*) [32])(lVar4 + uVar41 * 4);
                        *(undefined1 (*) [32])(lVar5 + -0x20 + uVar41 * 4) =
                             *(undefined1 (*) [32])(lVar4 + -0x20 + uVar41 * 4);
                        *(undefined1 (*) [32])(lVar5 + uVar41 * 4) = auVar6;
                        puVar3 = (undefined8 *)(lVar4 + -0x20 + uVar41 * 4);
                        *puVar3 = uVar10;
                        puVar3[1] = uVar12;
                        puVar3[2] = uVar13;
                        puVar3[3] = uVar14;
                        puVar3 = (undefined8 *)(lVar4 + uVar41 * 4);
                        *puVar3 = uVar15;
                        puVar3[1] = uVar16;
                        puVar3[2] = uVar17;
                        puVar3[3] = uVar18;
                        uVar41 = uVar41 + 0x10;
                      } while (uVar36 != uVar41);
                      if ((uVar24 & 0x7ffffff0) == uVar24) goto code_r0x0018c6b0;
                      uVar41 = uVar36;
                      if ((uVar24 & 0xc) == 0) goto code_r0x0018c69a;
                    }
                    uVar36 = (ulong)(uVar24 & 0x7ffffffc);
                    do {
                      puVar3 = (undefined8 *)(uVar37 + uVar41 * 4);
                      uVar10 = *puVar3;
                      uVar12 = puVar3[1];
                      puVar3 = (undefined8 *)(uVar31 + uVar41 * 4);
                      uVar13 = puVar3[1];
                      puVar1 = (undefined8 *)(uVar37 + uVar41 * 4);
                      *puVar1 = *puVar3;
                      puVar1[1] = uVar13;
                      puVar3 = (undefined8 *)(uVar31 + uVar41 * 4);
                      *puVar3 = uVar10;
                      puVar3[1] = uVar12;
                      uVar41 = uVar41 + 4;
                    } while (uVar36 != uVar41);
                    if ((uVar24 & 0x7ffffffc) == uVar24) goto code_r0x0018c6b0;
                  }
code_r0x0018c69a:
                  do {
                    uVar7 = *(undefined4 *)(uVar37 + uVar36 * 4);
                    *(undefined4 *)(uVar37 + uVar36 * 4) = *(undefined4 *)(uVar31 + uVar36 * 4);
                    *(undefined4 *)(uVar31 + uVar36 * 4) = uVar7;
                    uVar36 = uVar36 + 1;
                  } while (uVar33 != uVar36);
                }
code_r0x0018c6b0:
                uVar42 = *(uint *)(lVar25 + 0x210);
                uVar24 = *(uint *)(lVar27 + 0x210);
                *(uint *)(lVar27 + 0x210) = uVar42;
                *(uint *)(lVar25 + 0x210) = uVar24;
                if (uVar24 < uVar42) {
                  uVar24 = uVar42;
                }
                uVar33 = (ulong)uVar24;
                if (0 < (int)uVar24) {
                  uVar31 = lVar25 + 0x214;
                  uVar37 = lVar27 + 0x214;
                  if ((uVar24 < 0xc) ||
                     ((uVar37 < lVar30 + 0x214 + lVar39 + uVar33 * 8 &&
                      (uVar31 < lVar30 + 0x214 + lVar40 + uVar33 * 8)))) {
                    uVar36 = 0;
                  }
                  else {
                    lVar4 = lVar30 + 0x234 + lVar39;
                    lVar5 = lVar30 + 0x234 + lVar40;
                    uVar41 = 0;
                    uVar36 = (ulong)(uVar24 & 0x7ffffff8);
                    do {
                      puVar3 = (undefined8 *)(lVar5 + -0x20 + uVar41 * 8);
                      uVar10 = *puVar3;
                      uVar12 = puVar3[1];
                      uVar13 = puVar3[2];
                      uVar14 = puVar3[3];
                      puVar3 = (undefined8 *)(lVar5 + uVar41 * 8);
                      uVar15 = *puVar3;
                      uVar16 = puVar3[1];
                      uVar17 = puVar3[2];
                      uVar18 = puVar3[3];
                      auVar6 = *(undefined1 (*) [32])(lVar4 + uVar41 * 8);
                      *(undefined1 (*) [32])(lVar5 + -0x20 + uVar41 * 8) =
                           *(undefined1 (*) [32])(lVar4 + -0x20 + uVar41 * 8);
                      *(undefined1 (*) [32])(lVar5 + uVar41 * 8) = auVar6;
                      puVar3 = (undefined8 *)(lVar4 + -0x20 + uVar41 * 8);
                      *puVar3 = uVar10;
                      puVar3[1] = uVar12;
                      puVar3[2] = uVar13;
                      puVar3[3] = uVar14;
                      puVar3 = (undefined8 *)(lVar4 + uVar41 * 8);
                      *puVar3 = uVar15;
                      puVar3[1] = uVar16;
                      puVar3[2] = uVar17;
                      puVar3[3] = uVar18;
                      uVar41 = uVar41 + 8;
                    } while (uVar36 != uVar41);
                    if ((uVar24 & 0x7ffffff8) == uVar24) goto code_r0x0018c73b;
                  }
                  do {
                    uVar10 = *(undefined8 *)(uVar37 + uVar36 * 8);
                    *(undefined8 *)(uVar37 + uVar36 * 8) = *(undefined8 *)(uVar31 + uVar36 * 8);
                    *(undefined8 *)(uVar31 + uVar36 * 8) = uVar10;
                    uVar36 = uVar36 + 1;
                  } while (uVar33 != uVar36);
                }
code_r0x0018c73b:
                puVar19 = PTR_memcpy_0058b460;
                uVar42 = *(uint *)(lVar25 + 0x614);
                uVar24 = *(uint *)(lVar27 + 0x614);
                *(uint *)(lVar27 + 0x614) = uVar42;
                *(uint *)(lVar25 + 0x614) = uVar24;
                if (uVar24 < uVar42) {
                  uVar24 = uVar42;
                }
                if (0 < (int)uVar24) {
                  uVar33 = (ulong)uVar24;
                  lVar30 = lVar30 + 0x618;
                  do {
                    (*(code *)puVar19)(auStack_440,lVar30 + lVar40,0x410);
                    (*(code *)puVar19)(lVar30 + lVar40,lVar30 + lVar39,0x410);
                    (*(code *)puVar19)(lVar30 + lVar39,auStack_440,0x410);
                    lVar30 = lVar30 + 0x410;
                    uVar33 = uVar33 - 1;
                  } while (uVar33 != 0);
                }
                uVar7 = *(undefined4 *)(lVar27 + 0x20e18);
                *(undefined4 *)(lVar27 + 0x20e18) = *(undefined4 *)(lVar25 + 0x20e18);
                *(undefined4 *)(lVar25 + 0x20e18) = uVar7;
              }
              uStack_48c = (uStack_48c + 1) - (uint)(uVar29 < uStack_48c);
            }
            else {
              av_freep(lVar8 + 0x80);
              *(undefined8 *)(lVar8 + 0x78) = 0;
              uStack_48c = 0;
            }
          }
          puVar34 = (ushort *)((long)puVar34 + (4 - lVar43));
        } while (1 < (long)(param_2 + lVar43 + lVar11 + -8));
code_r0x0018c98b:
        *(uint *)(lVar8 + 0x78) = uStack_48c;
        uVar33 = (ulong)*(uint *)(*(long *)(lVar8 + 8) + 0xa4);
        if (uVar33 == 0) {
          return;
        }
        plVar35 = (long *)(*(long *)(lVar8 + 8) + 0xa8);
        if (uStack_48c != 0) {
          piVar9 = *(int **)(lVar8 + 0x80);
          lVar11 = *plVar35;
          uVar31 = 0;
          do {
            iVar23 = **(int **)(lVar11 + uVar31 * 8);
            uVar37 = (ulong)uStack_48c;
            piVar38 = piVar9;
            do {
              if (*piVar38 == iVar23) {
                if ((int)uVar37 != 0) goto code_r0x0018c9d1;
                break;
              }
              piVar38 = piVar38 + 0x8388;
              uVar37 = uVar37 - 1;
            } while (uVar37 != 0);
            if (*(int *)(lVar8 + 0x5c) == 0) {
              uVar37 = 0;
              do {
                piVar38 = *(int **)(lVar11 + uVar37 * 8);
                if (*piVar38 == iVar23) {
                  piVar38[6] = 0;
                  break;
                }
                uVar37 = uVar37 + 1;
              } while (uVar33 != uVar37);
            }
code_r0x0018c9d1:
            uVar31 = uVar31 + 1;
            if (uVar31 == uVar33) {
              return;
            }
          } while( true );
        }
      }
      if (*(int *)(lVar8 + 0x5c) == 0) {
        lVar8 = *plVar35;
        uVar31 = 0;
        do {
          uVar37 = 0;
          do {
            piVar9 = *(int **)(lVar8 + uVar37 * 8);
            if (*piVar9 == **(int **)(lVar8 + uVar31 * 8)) {
              piVar9[6] = 0;
              break;
            }
            uVar37 = uVar37 + 1;
          } while (uVar33 != uVar37);
          uVar31 = uVar31 + 1;
        } while (uVar31 != uVar33);
      }
    }
  }
  return;
}

