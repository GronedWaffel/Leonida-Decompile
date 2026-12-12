/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long jpeg_decode(char *param_1,int param_2,undefined4 *param_3,int *param_4,uint *param_5)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int iVar18;
  undefined8 *puVar19;
  char *pcVar20;
  byte *pbVar21;
  long lVar22;
  undefined1 uVar23;
  ushort uVar24;
  ushort uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  ulong uVar29;
  uint *puVar30;
  uint uVar31;
  uint *puVar32;
  uint uVar33;
  long lVar34;
  int *piVar35;
  undefined1 *puVar36;
  uint uVar37;
  long lVar38;
  long lVar39;
  int iVar40;
  int iVar41;
  char *pcVar42;
  long *plVar43;
  int iVar44;
  uint uVar45;
  ulong uVar46;
  int *piVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  undefined1 auVar51 [16];
  uint auStack_84 [3];
  uint *puStack_78;
  long *plStack_70;
  undefined8 *puStack_68;
  char *pcStack_60;
  char *pcStack_58;
  long lStack_50;
  uint *puStack_48;
  ulong uStack_40;
  int iStack_34;
  
  puVar19 = (undefined8 *)(*(code *)PTR_calloc_0058b458)(1,0x1170);
  if (puVar19 == (undefined8 *)0x0) {
    *param_5 = 0xfffffffd;
    return 0;
  }
  if (((float)g_cos._0_4_ == 0.0) && (!NAN((float)g_cos._0_4_))) {
    g_cos._192_8_ = _UNK_005e1fa0;
    g_cos._200_8_ = _UNK_005e1fa8;
    g_cos._208_8_ = _UNK_005e1fb0;
    g_cos._216_8_ = _UNK_005e1fb8;
    g_cos._160_8_ = _UNK_005e08a0;
    g_cos._168_8_ = _UNK_005e08a8;
    g_cos._176_8_ = _UNK_005e08b0;
    g_cos._184_8_ = _UNK_005e08b8;
    g_cos._224_4_ = _UNK_005e2480;
    g_cos._228_4_ = _UNK_005e2484;
    g_cos._232_4_ = _UNK_005e2488;
    g_cos._236_4_ = _UNK_005e248c;
    g_cos._240_4_ = _UNK_005e2490;
    g_cos._244_4_ = _UNK_005e2494;
    g_cos._248_4_ = _UNK_005e2498;
    g_cos._252_4_ = _UNK_005e249c;
    g_cos._128_8_ = _UNK_005e0b40;
    g_cos._136_8_ = _UNK_005e0b48;
    g_cos._144_8_ = _UNK_005e0b50;
    g_cos._152_8_ = _UNK_005e0b58;
    g_cos._96_8_ = _UNK_005e2880;
    g_cos._104_8_ = _UNK_005e2888;
    g_cos._112_8_ = _UNK_005e2890;
    g_cos._120_8_ = _UNK_005e2898;
    g_cos._64_8_ = _UNK_005e1c40;
    g_cos._72_8_ = _UNK_005e1c48;
    g_cos._80_8_ = _UNK_005e1c50;
    g_cos._88_8_ = _UNK_005e1c58;
    g_cos._32_8_ = _UNK_005e3700;
    g_cos._40_8_ = _UNK_005e3708;
    g_cos._48_8_ = _UNK_005e3710;
    g_cos._56_8_ = _UNK_005e3718;
    g_cos._0_4_ = _UNK_005e49d8;
    g_cos._4_4_ = _UNK_005e49d8;
    g_cos._8_4_ = _UNK_005e49d8;
    g_cos._12_4_ = _UNK_005e49d8;
    g_cos._16_4_ = _UNK_005e49d8;
    g_cos._20_4_ = _UNK_005e49d8;
    g_cos._24_4_ = _UNK_005e49d8;
    g_cos._28_4_ = _UNK_005e49d8;
  }
  uVar28 = 0xffffffff;
  uVar31 = 0xffffffff;
  *puVar19 = param_1;
  *(int *)(puVar19 + 1) = param_2;
  if ((3 < param_2) && (*param_1 == -1)) {
    lVar22 = 0;
    uVar45 = uVar31;
    if (param_1[1] == -0x28) {
      puStack_78 = (uint *)((long)puVar19 + 0x10cc);
      plStack_70 = puVar19 + 0x21d;
      *(undefined4 *)((long)puVar19 + 0xc) = 2;
      uStack_40 = uStack_40 & 0xffffffff00000000;
      puVar32 = (uint *)((long)puVar19 + 0x1c);
      pcVar42 = (char *)(ulong)(uint)-param_2;
      iVar44 = 0;
      puStack_68 = puVar19;
code_r0x0014a91c:
      while( true ) {
        while( true ) {
          while( true ) {
            do {
              lVar22 = 0;
              iVar26 = *(int *)((long)puVar19 + 0xc);
              if ((iVar26 < param_2) && (param_1[iVar26] != -1)) {
                pcVar20 = param_1 + (long)iVar26 + 1;
                do {
                  iVar26 = iVar26 + 1;
                  if (param_2 == iVar26) {
                    *(int *)((long)puVar19 + 0xc) = iVar26;
                    goto code_r0x0014ae90;
                  }
                  cVar4 = *pcVar20;
                  pcVar20 = pcVar20 + 1;
                } while (cVar4 != -1);
                *(int *)((long)puVar19 + 0xc) = iVar26;
              }
              if (param_2 <= iVar26) goto code_r0x0014ae90;
              pcVar20 = param_1 + iVar26;
              lVar34 = (long)iVar26 << 0x20;
              while (iVar27 = iVar26 + 1, *pcVar20 == -1) {
                *(int *)((long)puVar19 + 0xc) = iVar27;
                lVar34 = lVar34 + 0x100000000;
                pcVar20 = pcVar20 + 1;
                iVar26 = iVar27;
                if ((int)pcVar42 + 1 + iVar27 == 1) goto code_r0x0014ae90;
              }
              *(int *)((long)puVar19 + 0xc) = iVar27;
              bVar5 = param_1[lVar34 >> 0x20];
              if (bVar5 == 0xd9) goto code_r0x0014ae90;
            } while ((byte)(bVar5 + 0x30) < 9);
            uVar45 = uVar31;
            if (param_2 < iVar26 + 3) goto code_r0x0014a863;
            lVar38 = (long)iVar27;
            uVar33 = (uint)CONCAT11(param_1[lVar38],param_1[(lVar34 >> 0x20) + 2]);
            uVar37 = uVar33 - 2;
            lStack_50 = CONCAT44(lStack_50._4_4_,uVar37);
            iStack_34 = iVar44;
            if ((uVar33 < 2) || (param_2 < (int)(iVar27 + uVar33))) goto code_r0x0014a863;
            *(uint *)((long)puVar19 + 0xc) = iVar27 + uVar33;
            if (bVar5 != 0xdd) break;
            if (uVar33 < 4) goto code_r0x0014a863;
            uVar24 = swap_bytes(*(undefined2 *)(param_1 + lVar38 + 2));
            *(uint *)((long)puVar19 + 0x116c) = (uint)uVar24;
          }
          pcStack_60 = param_1 + lVar38 + 2;
          if (bVar5 != 0xdb) break;
          if (uVar33 != 2) {
            uVar33 = 0;
            do {
              bVar5 = pcStack_60[uVar33];
              pcStack_58 = pcVar42;
              puStack_48 = puVar32;
              if (((0x1f < bVar5) || (3 < (byte)(bVar5 & 0xf))) ||
                 (uVar3 = (uint)(0xf < bVar5) * 0x40 + 0x41 + uVar33, (int)uVar37 < (int)uVar3))
              goto code_r0x0014a863;
              lVar39 = 0;
              lVar34 = (ulong)(uVar33 + 1) + lVar38 + 2;
              do {
                if (bVar5 < 0x10) {
                  uVar24 = (ushort)(byte)param_1[lVar39 + lVar34];
                }
                else {
                  uVar24 = CONCAT11(param_1[lVar39 * 2 + lVar34],
                                    param_1[lVar39 * 2 + (ulong)(uVar33 + 2) + lVar38 + 2]);
                }
                *(ushort *)((long)puVar32 + lVar39 * 2 + (ulong)((bVar5 & 0xf) << 7)) = uVar24;
                lVar39 = lVar39 + 1;
              } while (lVar39 != 0x40);
              uVar33 = uVar3;
            } while ((int)uVar3 < (int)uVar37);
          }
        }
        if (bVar5 != 0xc4) break;
        if (uVar33 != 2) {
          uVar29 = 0;
          pcStack_58 = pcVar42;
          puStack_48 = puVar32;
          do {
            bVar5 = pcStack_60[uVar29];
            if ((0x1f < bVar5) || (3 < (byte)(bVar5 & 0xf))) goto code_r0x0014a860;
            iVar44 = (int)uVar29 + 0x11;
            if ((int)lStack_50 < iVar44) goto code_r0x0014a860;
            auVar51._0_12_ = ZEXT812(0);
            auVar51._12_4_ = 0;
            auVar51 = vpsadbw_avx(auVar51,*(undefined1 (*) [16])(pcStack_60 + uVar29 + 1));
            auVar9 = vpshufd_avx(auVar51,0xee);
            auVar51 = vpaddq_avx(auVar51,auVar9);
            uVar45 = iVar44 + auVar51._0_4_;
            if ((int)lStack_50 < (int)uVar45) goto code_r0x0014a860;
            lVar22 = (long)puVar19 + 0x21c;
            if (0xf < bVar5) {
              lVar22 = (long)puVar19 + 0x96c;
            }
            iVar44 = build((ulong)(bVar5 & 0xf) * 0x1d4 + lVar22,pcStack_60 + uVar29 + 1,
                           pcStack_60 + uVar29 + 0x11);
            if (iVar44 != 0) goto code_r0x0014a860;
            puVar32 = puStack_48;
            pcVar42 = pcStack_58;
            uVar29 = (ulong)uVar45;
            iVar44 = iStack_34;
          } while ((int)uVar45 < (int)lStack_50);
        }
      }
      if ((bVar5 & 0xfe) == 0xc0) {
        if (((int)uStack_40 != 0) || (uVar33 < 8)) {
          uVar28 = (int)uStack_40 != 0 | 0xfffffffe;
          goto code_r0x0014a860;
        }
        if (param_1[lVar38 + 2] == '\b') {
          uVar24 = swap_bytes(*(undefined2 *)(param_1 + lVar38 + 3));
          *(uint *)(puVar19 + 0x22b) = (uint)uVar24;
          uVar25 = swap_bytes(*(undefined2 *)(param_1 + lVar38 + 5));
          *(uint *)((long)puVar19 + 0x1154) = (uint)uVar25;
          bVar5 = param_1[lVar38 + 7];
          *(uint *)(puVar19 + 0x22a) = (uint)bVar5;
          if ((bVar5 | 2) == 3) {
            if (((uVar37 < (uint)bVar5 * 3 + 6) || (uVar25 == 0)) || (uVar24 == 0))
            goto code_r0x0014a863;
            if ((0x1000 < uVar24) || (0x1000 < uVar25)) {
              uVar45 = 0xfffffffd;
              goto code_r0x0014a863;
            }
            pcStack_58 = pcVar42;
            puStack_48 = puVar32;
            if (0x400000 < (uint)uVar25 * (uint)uVar24) goto code_r0x0014b2be;
            uVar46 = (ulong)bVar5;
            pbVar21 = (byte *)(param_1 + lVar38 + 10);
            uVar29 = uVar46;
            puVar30 = puStack_78;
            do {
              puVar30[-3] = (uint)pbVar21[-2];
              bVar5 = pbVar21[-1];
              uVar33 = (uint)(bVar5 >> 4);
              uVar45 = bVar5 & 0xf;
              puVar30[-2] = uVar33;
              puVar30[-1] = uVar45;
              bVar6 = *pbVar21;
              *puVar30 = (uint)bVar6;
              if (((0x4f < bVar5) || (bVar5 >> 4 == 0)) ||
                 (((byte)((char)uVar45 - 5U) < 0xfc || (3 < bVar6)))) goto code_r0x0014a860;
              uVar37 = *(uint *)((long)puVar19 + 0x115c);
              if ((int)*(uint *)((long)puVar19 + 0x115c) < (int)uVar33) {
                *(uint *)((long)puVar19 + 0x115c) = uVar33;
                uVar37 = uVar33;
              }
              uVar33 = *(uint *)(puVar19 + 0x22c);
              if ((int)*(uint *)(puVar19 + 0x22c) < (int)uVar45) {
                *(uint *)(puVar19 + 0x22c) = uVar45;
                uVar33 = uVar45;
              }
              pbVar21 = pbVar21 + 3;
              puVar30 = puVar30 + 0xc;
              uVar29 = uVar29 - 1;
            } while (uVar29 != 0);
            iVar26 = (int)((uVar25 - 1) + uVar37 * 8) / (int)(uVar37 << 3);
            *(int *)((long)puVar19 + 0x1164) = iVar26;
            iVar44 = (uVar24 - 1) + uVar33 * 8;
            uStack_40 = (ulong)iVar26;
            iVar26 = iVar44 / (int)(uVar33 << 3);
            uVar29 = (long)iVar44 % (long)(int)(uVar33 << 3) & 0xffffffff;
            *(int *)(puVar19 + 0x22d) = iVar26;
            lStack_50 = (long)iVar26;
            plVar43 = plStack_70;
            do {
              lVar34 = (long)*(int *)((long)plVar43 + -0x24) * uStack_40;
              *(int *)(plVar43 + -2) = (int)lVar34;
              lVar22 = (int)plVar43[-4] * lStack_50;
              *(int *)((long)plVar43 + -0xc) = (int)lVar22;
              auVar51 = (*(code *)PTR_calloc_0058b458)(lVar34 * 0x40,lVar22,uVar29);
              uVar29 = auVar51._8_8_;
              *plVar43 = auVar51._0_8_;
              puVar19 = puStack_68;
              if (auVar51._0_8_ == 0) {
                uVar28 = 0xfffffffd;
                goto code_r0x0014a860;
              }
              plVar43 = plVar43 + 6;
              uVar46 = uVar46 - 1;
            } while (uVar46 != 0);
            uStack_40 = CONCAT44(uStack_40._4_4_,1);
            puVar32 = puStack_48;
            pcVar42 = pcStack_58;
            iVar44 = iStack_34;
            goto code_r0x0014a91c;
          }
        }
      }
      else if (0xd < (byte)(bVar5 + 0x3e) || (bVar5 & 0xfb) == 200) {
        if (bVar5 == 0xda) {
          pcStack_58 = pcVar42;
          puStack_48 = puVar32;
          if (((int)uStack_40 == 0) || (uVar45 = scan(puVar19,pcStack_60,uVar37), uVar45 != 0))
          goto code_r0x0014a863;
          uStack_40 = CONCAT44(uStack_40._4_4_,1);
          puVar32 = puStack_48;
          pcVar42 = pcStack_58;
          iVar44 = iStack_34 + 1;
        }
        goto code_r0x0014a91c;
      }
      uVar45 = 0xfffffffe;
    }
    goto code_r0x0014a863;
  }
code_r0x0014a860:
  lVar22 = 0;
  uVar45 = uVar28;
code_r0x0014a863:
  puVar10 = PTR_free_0058b468;
  (*(code *)PTR_free_0058b468)(puVar19[0x21d]);
  (*(code *)puVar10)(puVar19[0x223]);
  (*(code *)puVar10)(puVar19[0x229]);
  (*(code *)puVar10)(puVar19);
  *param_5 = uVar45;
  if (uVar45 != 0) {
    (*(code *)PTR_free_0058b468)(lVar22);
    return 0;
  }
  return lVar22;
code_r0x0014ae90:
  if (iVar44 != 0 && (int)uStack_40 != 0) {
    uVar31 = *(uint *)((long)puVar19 + 0x1154);
    puVar32 = (uint *)(ulong)uVar31;
    iVar44 = *(int *)(puVar19 + 0x22b);
    lVar22 = (*(code *)PTR_malloc_0058b4b8)((long)(int)uVar31 * (long)iVar44 * 3);
    fVar17 = _UNK_005e4be4;
    fVar16 = _UNK_005e4bc0;
    fVar15 = _UNK_005e4b10;
    fVar14 = _UNK_005e4a50;
    fVar13 = _UNK_005e4a08;
    fVar12 = _UNK_005e49d0;
    fVar11 = _UNK_005e4988;
    if (lVar22 != 0) {
      if (0 < iVar44) {
        lVar34 = 0;
        piVar47 = (int *)((long)puVar19 + 0x10c4);
        puStack_48 = puVar32;
        do {
          if (0 < (int)puVar32) {
            pcVar42 = (char *)(ulong)*(uint *)(puVar19 + 0x22a);
            lVar38 = lVar34 * (int)uVar31;
            uVar28 = *(uint *)(puVar19 + 0x22a) & 3;
            uVar29 = (ulong)uVar28;
            if (uVar28 == 0) {
              uVar29 = 4;
            }
            pcStack_60 = pcVar42 + -uVar29;
            puVar30 = (uint *)0x0;
            pcStack_58 = pcVar42;
            do {
              if ((int)(uint)pcVar42 < 1) {
                puVar36 = (undefined1 *)((long)(lVar38 + (long)puVar30) * 3 + lVar22);
code_r0x0014b20b:
                fVar49 = (float)(int)auStack_84[1] + fVar14;
                fVar7 = (float)(int)auStack_84[0] + fVar12;
                fVar8 = (float)(int)auStack_84[2] + fVar14;
                fVar48 = fVar49 * fVar11 + fVar7;
                fVar50 = fVar8 * fVar15 + fVar7;
                fVar49 = fVar8 * fVar17 + fVar49 * fVar13 + fVar7;
                if (0.0 <= fVar50) {
                  uVar23 = 0xff;
                  if (fVar50 <= fVar16) {
                    uVar23 = (undefined1)(int)fVar50;
                  }
                }
                else {
                  uVar23 = 0;
                }
                *puVar36 = uVar23;
                if (0.0 <= fVar49) {
                  uVar23 = 0xff;
                  if (fVar49 <= fVar16) {
                    uVar23 = (undefined1)(int)fVar49;
                  }
                }
                else {
                  uVar23 = 0;
                }
                puVar36[1] = uVar23;
                if (fVar48 < 0.0) {
                  uVar23 = 0;
                }
                else {
                  uVar23 = 0xff;
                  if (fVar48 <= fVar16) {
                    uVar23 = (undefined1)(int)fVar48;
                  }
                }
                puVar36[2] = uVar23;
              }
              else {
                iVar26 = *(int *)((long)puVar19 + 0x115c);
                uStack_40 = CONCAT44(uStack_40._4_4_,iVar26);
                iVar27 = (int)lVar34;
                puStack_78 = puVar30;
                if ((uint)pcVar42 < 5) {
                  pcVar20 = (char *)0x0;
                  iVar26 = *(int *)(puVar19 + 0x22c);
                }
                else {
                  pcVar42 = (char *)0x0;
                  plStack_70 = (long *)CONCAT44(plStack_70._4_4_,*(int *)(puVar19 + 0x22c));
                  piVar35 = piVar47;
                  do {
                    pcVar20 = pcStack_60;
                    iVar18 = (piVar35[0x19] * iVar27) / (int)plStack_70;
                    lStack_50 = CONCAT44(lStack_50._4_4_,iVar18);
                    iStack_34 = (piVar35[0x25] * iVar27) / (int)plStack_70;
                    piVar1 = piVar35 + 0x24;
                    piVar2 = piVar35 + 0x29;
                    iVar40 = (int)puStack_78;
                    iVar41 = (*piVar35 * iVar40) / iVar26;
                    iVar26 = (int)uStack_40;
                    auVar51 = vpinsrb_avx(ZEXT116(*(byte *)((long)iVar41 +
                                                           (long)piVar35[5] *
                                                           (long)((piVar35[1] * iVar27) /
                                                                 (int)plStack_70) * 8 +
                                                           *(long *)(piVar35 + 9))),
                                          (uint)*(byte *)((long)((piVar35[0xc] * iVar40) /
                                                                (int)uStack_40) +
                                                         (long)piVar35[0x11] *
                                                         (long)((piVar35[0xd] * iVar27) /
                                                               (int)plStack_70) * 8 +
                                                         *(long *)(piVar35 + 0x15)),4);
                    auVar51 = vpinsrb_avx(auVar51,(uint)*(byte *)((long)((piVar35[0x18] * iVar40) /
                                                                        (int)uStack_40) +
                                                                 (long)piVar35[0x1d] * (long)iVar18
                                                                 * 8 + *(long *)(piVar35 + 0x21)),8)
                    ;
                    plVar43 = (long *)(piVar35 + 0x2d);
                    piVar35 = piVar35 + 0x30;
                    auVar51 = vpinsrb_avx(auVar51,(uint)*(byte *)((long)((*piVar1 * iVar40) /
                                                                        (int)uStack_40) +
                                                                 (long)*piVar2 * (long)iStack_34 * 8
                                                                 + *plVar43),0xc);
                    *(undefined1 (*) [16])(auStack_84 + (long)pcVar42) = auVar51;
                    pcVar42 = pcVar42 + 4;
                  } while (pcVar20 != pcVar42);
                  pcVar20 = pcStack_60;
                  pcVar42 = pcStack_58;
                  iVar26 = (int)plStack_70;
                }
                puVar30 = puStack_78;
                iVar18 = (int)uStack_40;
                piVar35 = piVar47 + (long)pcVar20 * 0xc;
                do {
                  piVar1 = piVar35 + 1;
                  piVar2 = piVar35 + 5;
                  iVar40 = *piVar35;
                  plVar43 = (long *)(piVar35 + 9);
                  piVar35 = piVar35 + 0xc;
                  auStack_84[(long)pcVar20] =
                       (uint)*(byte *)((long)((iVar40 * (int)puVar30) / iVar18) +
                                      (long)*piVar2 * (long)((*piVar1 * iVar27) / iVar26) * 8 +
                                      *plVar43);
                  pcVar20 = pcVar20 + 1;
                } while (pcVar42 != pcVar20);
                puVar36 = (undefined1 *)((long)(lVar38 + (long)puVar30) * 3 + lVar22);
                puVar32 = puStack_48;
                puVar19 = puStack_68;
                if ((int)pcVar42 != 1) goto code_r0x0014b20b;
                puVar36[2] = (undefined1)auStack_84[0];
                puVar36[1] = (undefined1)auStack_84[0];
                *puVar36 = (undefined1)auStack_84[0];
              }
              puVar30 = (uint *)((long)puVar30 + 1);
            } while (puVar30 != puVar32);
          }
          lVar34 = lVar34 + 1;
        } while (lVar34 != iVar44);
      }
      *param_3 = (int)puVar32;
      *param_4 = iVar44;
      uVar45 = 0;
      goto code_r0x0014a863;
    }
code_r0x0014b2be:
    uVar28 = 0xfffffffd;
  }
  goto code_r0x0014a860;
}

