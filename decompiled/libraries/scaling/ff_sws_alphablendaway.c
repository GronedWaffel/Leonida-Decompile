/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
ff_sws_alphablendaway
          (long param_1,long *param_2,int *param_3,int param_4,int param_5,uint *param_6,
          int *param_7)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  code *pcVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [16];
  undefined1 auVar15 [32];
  int iVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  uint uVar24;
  int iVar25;
  long lVar26;
  uint *puVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  uint *puVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  ulong uVar36;
  int iVar37;
  long lVar38;
  undefined2 uVar39;
  undefined2 uVar40;
  ushort uVar41;
  ushort uVar42;
  uint uVar43;
  uint *puVar44;
  ushort uVar45;
  ushort uVar46;
  uint uVar47;
  ulong uVar48;
  uint uVar49;
  long lVar50;
  uint uVar51;
  uint uVar52;
  bool bVar53;
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  uint uStack_178;
  int iStack_d8;
  undefined8 uStack_d4;
  int iStack_cc;
  undefined8 uStack_c8;
  uint *puStack_c0;
  uint *puStack_b8;
  undefined8 uStack_b0;
  uint *puStack_a8;
  uint *puStack_a0;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  
  lVar18 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x48));
  iVar32 = *(int *)(param_1 + 0x48);
  iVar16 = *(int *)(param_1 + 0x38);
  iVar2 = *(int *)(param_1 + 0x3c);
  bVar1 = *(byte *)(lVar18 + 8);
  lVar19 = av_pix_fmt_desc_get(iVar32);
  if (lVar19 == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x329);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  if ((((*(byte *)(lVar19 + 0x10) & 10) == 0) && (1 < iVar32 - 9U)) && (*(byte *)(lVar19 + 8) < 3))
  {
    lVar19 = 1;
    bVar4 = true;
  }
  else {
    lVar19 = 3;
    bVar4 = false;
  }
  uVar52 = *(uint *)(lVar18 + 0x28);
  iVar32 = 1 << (uVar52 - 1 & 0x1f);
  if (*(int *)(param_1 + 0x30) == 2) {
    iStack_d8 = iVar32 / 2;
    iStack_cc = (3 << (uVar52 - 1 & 0x1f)) / 2;
    if (bVar4) goto code_r0x00458c29;
    iVar17 = iVar32 / 2;
    iVar37 = iStack_cc;
    if ((*(byte *)(lVar18 + 0x10) & 0x20) == 0) {
      iVar17 = iVar32;
      iVar37 = iVar32;
    }
    uStack_d4 = CONCAT44(iVar17,iVar17);
    uStack_c8 = CONCAT44(iVar37,iVar37);
  }
  else {
    iStack_d8 = 0;
    iStack_cc = 0;
    if (bVar4) goto code_r0x00458c29;
    iVar37 = 0;
    if ((*(byte *)(lVar18 + 0x10) & 0x20) == 0) {
      iVar37 = iVar32;
    }
    uStack_d4 = CONCAT44(iVar37,iVar37);
    uStack_c8 = uStack_d4;
  }
code_r0x00458c29:
  iVar37 = (int)lVar19;
  if (iVar37 != bVar1 - 1) {
    av_log(0,0,&UNK_0058c017,&UNK_005ac159,&UNK_00591f0c,0x31);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  puStack_b8 = (uint *)(param_1 + 0x38);
  uVar51 = ~(-1 << (uVar52 & 0x1f));
  uVar39 = (undefined2)uVar51;
  if ((*(byte *)(lVar18 + 0x10) & 0x10) == 0) {
    if (0 < param_5) {
      uVar24 = *(uint *)(param_1 + 0x38);
      uVar28 = (ulong)uVar24;
      lVar18 = (long)*(int *)(lVar18 + 0x20 + lVar19 * 0x14);
      uVar20 = (ulong)(iVar37 + 1);
      if ((int)uVar52 < 9) {
        if (0 < (int)uVar24) {
          iVar32 = 0;
          iVar16 = param_4;
          do {
            lVar38 = (long)(*param_3 * iVar32) + *param_2;
            lVar21 = (long)(*param_7 * iVar16) + *(long *)param_6;
            uVar48 = 0;
            lVar50 = lVar38 + (ulong)(uint)(lVar18 == 0);
            do {
              lVar26 = 0;
              do {
                uVar52 = (uint)*(byte *)(lVar18 + lVar38 + uVar48 * uVar20);
                *(char *)(lVar21 + lVar26) =
                     (char)(((uVar52 ^ 0xff) *
                             *(int *)((long)&iStack_d8 +
                                     lVar26 * 4 +
                                     (ulong)((param_4 + iVar32 ^ (uint)uVar48) >> 3 & 4) * 3) +
                            *(byte *)(lVar50 + lVar26) * uVar52) * 0x101 + 0x8080 >> 0x10);
                lVar26 = lVar26 + 1;
              } while (lVar19 != lVar26);
              uVar48 = uVar48 + 1;
              lVar21 = lVar21 + lVar19;
              lVar50 = lVar50 + uVar20;
            } while (uVar48 != uVar28);
            iVar32 = iVar32 + 1;
            iVar16 = iVar16 + 1;
          } while (iVar32 != param_5);
        }
      }
      else {
        uVar36 = (ulong)((uint)(lVar18 == 0) * 2);
        iVar16 = 0;
        uVar48 = (ulong)(uint)(iVar37 * 2);
        uStack_178 = param_4;
        do {
          lVar38 = *param_2;
          iVar2 = *param_3;
          lVar50 = *(long *)param_6;
          iVar37 = *param_7;
          lVar21 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x48));
          if (lVar21 == 0) {
code_r0x00459a0e:
            av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x302);
            (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
          lVar29 = (long)(iVar2 * iVar16);
          lVar26 = lVar18 + lVar38 + lVar29;
          if ((*(byte *)(lVar21 + 0x10) & 1) == 0) {
            if (0 < (int)uVar24) {
              lVar29 = lVar38 + uVar36 + lVar29;
              lVar50 = lVar50 + (int)(iVar37 * uStack_178);
              uVar22 = 0;
              do {
                lVar38 = 0;
                do {
                  uVar43 = (uint)*(ushort *)(lVar26 + uVar22 * uVar20 * 2);
                  uVar43 = *(ushort *)(lVar29 + lVar38 * 2) * uVar43 + iVar32 +
                           (uVar51 - uVar43) *
                           *(int *)((long)&iStack_d8 +
                                   lVar38 * 4 +
                                   (ulong)((param_4 + iVar16 ^ (uint)uVar22) >> 3 & 4) * 3);
                  uVar43 = (uVar43 >> (uVar52 & 0x1f)) + uVar43 >> (uVar52 & 0x1f);
                  uVar40 = (short)uVar43;
                  if ((int)uVar51 <= (int)uVar43) {
                    uVar40 = uVar39;
                  }
                  *(undefined2 *)(lVar50 + lVar38 * 2) = uVar40;
                  lVar38 = lVar38 + 1;
                } while (lVar19 != lVar38);
                lVar50 = lVar50 + uVar48;
                lVar29 = lVar29 + uVar48 + 2;
                uVar22 = uVar22 + 1;
              } while (uVar22 != uVar28);
            }
          }
          else if (0 < (int)uVar24) {
            lVar29 = lVar38 + uVar36 + lVar29;
            lVar50 = lVar50 + (int)(iVar37 * uStack_178);
            uVar22 = 0;
            do {
              lVar38 = 0;
              do {
                uVar41 = swap_bytes(*(undefined2 *)(lVar26 + uVar22 * uVar20 * 2));
                uVar45 = swap_bytes(*(undefined2 *)(lVar29 + lVar38 * 2));
                uVar43 = (uint)uVar45 * (uint)uVar41 + iVar32 +
                         (uVar51 - uVar41) *
                         *(int *)((long)&iStack_d8 +
                                 lVar38 * 4 +
                                 (ulong)((param_4 + iVar16 ^ (uint)uVar22) >> 3 & 4) * 3);
                uVar43 = (uVar43 >> (uVar52 & 0x1f)) + uVar43 >> (uVar52 & 0x1f);
                uVar40 = (short)uVar43;
                if ((int)uVar51 <= (int)uVar43) {
                  uVar40 = uVar39;
                }
                *(undefined2 *)(lVar50 + lVar38 * 2) = uVar40;
                lVar38 = lVar38 + 1;
              } while (lVar19 != lVar38);
              lVar50 = lVar50 + uVar48;
              lVar29 = lVar29 + uVar48 + 2;
              uVar22 = uVar22 + 1;
            } while (uVar22 != uVar28);
          }
          uStack_178 = uStack_178 + 1;
          iVar16 = iVar16 + 1;
        } while (iVar16 != param_5);
      }
    }
  }
  else {
    iVar16 = iVar16 + -1;
    puVar27 = (uint *)(param_1 + 0xb8);
    lVar38 = 0;
    puStack_a8 = puVar27;
    uStack_98 = uVar52;
    uStack_94 = uVar52;
    uStack_90 = uVar52;
    uStack_8c = uVar52;
    uStack_88 = uVar52;
    uStack_84 = uVar52;
    uStack_80 = uVar52;
    uStack_7c = uVar52;
    iStack_78 = iVar32;
    iStack_74 = iVar32;
    iStack_70 = iVar32;
    iStack_6c = iVar32;
    iStack_68 = iVar32;
    iStack_64 = iVar32;
    iStack_60 = iVar32;
    iStack_5c = iVar32;
    uStack_58 = uVar51;
    uStack_54 = uVar51;
    uStack_50 = uVar51;
    uStack_4c = uVar51;
    uStack_48 = uVar51;
    uStack_44 = uVar51;
    uStack_40 = uVar51;
    uStack_3c = uVar51;
    do {
      if (lVar38 == 0) {
        uStack_b0 = 0;
        uVar43 = 0;
        uVar24 = -param_5;
        puVar44 = puStack_b8;
      }
      else {
        uVar43 = (uint)*(byte *)(lVar18 + 10);
        uStack_b0 = CONCAT71((int7)((ulong)puVar27 >> 8),*(char *)(lVar18 + 9) != '\0');
        uVar24 = -param_5 >> (uVar43 & 0x1f);
        puVar44 = puStack_a8;
      }
      puVar27 = (uint *)(ulong)uVar24;
      if ((int)uVar24 < 0) {
        uVar3 = *puVar44;
        puVar44 = (uint *)(ulong)uVar3;
        uStack_178 = param_4 >> (uVar43 & 0x1f);
        puStack_a0 = (uint *)(ulong)uStack_178;
        iVar37 = 0;
        puStack_c0 = (uint *)(ulong)(uVar3 & 0x7ffffff8);
        do {
          bVar53 = uVar43 != 0;
          uVar49 = iVar37 + (int)puStack_a0;
          bVar4 = (int)((uVar49 << (uVar43 & 0x1f)) + 1) < iVar2;
          if ((byte)((byte)uStack_b0 | (bVar4 && bVar53)) == 1) {
            iVar17 = param_3[lVar19];
            if ((int)uVar52 < 9) {
              puVar27 = puStack_a0;
              if (0 < (int)uVar3) {
                lVar21 = param_2[lVar19];
                lVar29 = (long)(iVar17 * iVar37 << (uVar43 & 0x1f));
                lVar50 = lVar21 + lVar29;
                puVar27 = (uint *)((long)(int)(param_7[lVar38] * uStack_178) +
                                  *(long *)(param_6 + lVar38 * 2));
                iVar35 = 1;
                iVar25 = param_3[lVar38];
                lVar26 = param_2[lVar38];
                puVar31 = (uint *)0x0;
                do {
                  iVar33 = iVar16;
                  if (iVar35 + -1 < iVar16) {
                    iVar33 = iVar35;
                  }
                  uVar34 = (uint)*(byte *)(lVar50 + iVar33);
                  uVar47 = (uint)*(byte *)(lVar50 + (long)puVar31 * 2);
                  if (bVar4 && bVar53) {
                    uVar34 = *(byte *)(iVar33 + lVar50 + (long)iVar17) + 2 +
                             uVar47 + uVar34 +
                             (uint)*(byte *)(lVar29 + iVar17 + lVar21 + (long)puVar31 * 2) >> 2;
                  }
                  else {
                    uVar34 = uVar34 + uVar47 >> 1;
                  }
                  iVar35 = iVar35 + 2;
                  *(char *)((long)puVar27 + (long)puVar31) =
                       (char)(((0xff - uVar34) *
                               (&iStack_d8)[lVar38 + (ulong)((uVar49 ^ (uint)puVar31) >> 5 & 1) * 3]
                              + *(byte *)(iVar25 * iVar37 + lVar26 + (long)puVar31) * uVar34) *
                              0x101 + 0x8080 >> 0x10);
                  puVar31 = (uint *)((long)puVar31 + 1);
                } while (puVar44 != puVar31);
              }
            }
            else {
              iVar25 = param_3[lVar38];
              lVar50 = param_2[lVar19];
              lVar21 = param_2[lVar38];
              lVar26 = *(long *)(param_6 + lVar38 * 2);
              iVar35 = param_7[lVar38];
              lVar29 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x48));
              if (lVar29 == 0) goto code_r0x00459a0e;
              lVar23 = (long)(iVar17 >> 1);
              lVar30 = (long)(iVar17 * iVar37 << (uVar43 & 0x1f));
              puVar27 = (uint *)(lVar50 + lVar30);
              if ((*(byte *)(lVar29 + 0x10) & 1) == 0) {
                if (0 < (int)uVar3) {
                  puVar31 = (uint *)0x0;
                  iVar17 = 1;
                  do {
                    iVar33 = iVar16;
                    if (iVar17 + -1 < iVar16) {
                      iVar33 = iVar17;
                    }
                    uVar34 = (uint)*(ushort *)((long)puVar27 + (long)iVar33 * 2);
                    if (bVar4 && bVar53) {
                      uVar34 = *(ushort *)((long)puVar27 + lVar23 * 2 + (long)iVar33 * 2) + 2 +
                               (ushort)puVar27[(long)puVar31] + uVar34 +
                               (uint)*(ushort *)(lVar50 + lVar30 + lVar23 * 2 + (long)puVar31 * 4)
                               >> 2;
                    }
                    else {
                      uVar34 = uVar34 + (ushort)puVar27[(long)puVar31] >> 1;
                    }
                    uVar34 = *(ushort *)(lVar21 + iVar25 * iVar37 + (long)puVar31 * 2) * uVar34 +
                             iVar32 + (uVar51 - uVar34) *
                                      (&iStack_d8)
                                      [lVar38 + (ulong)((uVar49 ^ (uint)puVar31) >> 5 & 1) * 3];
                    uVar34 = (uVar34 >> (uVar52 & 0x1f)) + uVar34 >> (uVar52 & 0x1f);
                    if ((int)uVar51 <= (int)uVar34) {
                      uVar34 = uVar51;
                    }
                    *(short *)(lVar26 + (int)(iVar35 * uStack_178) + (long)puVar31 * 2) =
                         (short)uVar34;
                    puVar31 = (uint *)((long)puVar31 + 1);
                    iVar17 = iVar17 + 2;
                  } while (puVar44 != puVar31);
                }
              }
              else if (0 < (int)uVar3) {
                puVar31 = (uint *)0x0;
                iVar17 = 1;
                do {
                  uVar41 = swap_bytes((short)puVar27[(long)puVar31]);
                  iVar33 = iVar16;
                  if (iVar17 + -1 < iVar16) {
                    iVar33 = iVar17;
                  }
                  uVar45 = swap_bytes(*(undefined2 *)((long)puVar27 + (long)iVar33 * 2));
                  if (bVar4 && bVar53) {
                    uVar46 = swap_bytes(*(undefined2 *)
                                         (lVar50 + lVar30 + lVar23 * 2 + (long)puVar31 * 4));
                    uVar42 = swap_bytes(*(undefined2 *)
                                         ((long)puVar27 + lVar23 * 2 + (long)iVar33 * 2));
                    uVar34 = uVar42 + 2 + (uint)uVar41 + (uint)uVar45 + (uint)uVar46 >> 2;
                  }
                  else {
                    uVar34 = (uint)uVar45 + (uint)uVar41 >> 1;
                  }
                  uVar41 = swap_bytes(*(undefined2 *)(lVar21 + iVar25 * iVar37 + (long)puVar31 * 2))
                  ;
                  uVar34 = uVar41 * uVar34 + iVar32 +
                           (uVar51 - uVar34) *
                           (&iStack_d8)[lVar38 + (ulong)((uVar49 ^ (uint)puVar31) >> 5 & 1) * 3];
                  uVar34 = (uVar34 >> (uVar52 & 0x1f)) + uVar34 >> (uVar52 & 0x1f);
                  if ((int)uVar51 <= (int)uVar34) {
                    uVar34 = uVar51;
                  }
                  *(short *)(lVar26 + (int)(iVar35 * uStack_178) + (long)puVar31 * 2) =
                       (short)uVar34;
                  puVar31 = (uint *)((long)puVar31 + 1);
                  iVar17 = iVar17 + 2;
                } while (puVar44 != puVar31);
              }
            }
          }
          else {
            iVar17 = param_7[lVar38];
            lVar50 = param_2[lVar38];
            lVar21 = param_2[lVar19];
            lVar23 = (long)(param_3[lVar38] * iVar37);
            lVar29 = (long)(param_3[lVar19] * iVar37);
            lVar26 = *(long *)(param_6 + lVar38 * 2);
            if ((int)uVar52 < 9) {
              puVar27 = param_6;
              if (0 < (int)uVar3) {
                puVar31 = (uint *)0x0;
                do {
                  uVar34 = (uint)*(byte *)(lVar21 + lVar29 + (long)puVar31);
                  iVar25 = (uVar34 ^ 0xff) *
                           (&iStack_d8)[lVar38 + (ulong)((uVar49 ^ (uint)puVar31) >> 5 & 1) * 3] +
                           *(byte *)(lVar50 + lVar23 + (long)puVar31) * uVar34;
                  puVar27 = (uint *)(ulong)(uint)(iVar25 * 0x100);
                  *(char *)(lVar26 + (int)(iVar17 * uStack_178) + (long)puVar31) =
                       (char)((uint)(iVar25 * 0x101 + 0x8080) >> 0x10);
                  puVar31 = (uint *)((long)puVar31 + 1);
                } while (puVar44 != puVar31);
              }
            }
            else {
              lVar30 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x48));
              auVar15 = _UNK_005e3080;
              auVar14 = _UNK_005b09f0;
              if (lVar30 == 0) goto code_r0x00459a0e;
              auVar13._4_4_ = uStack_54;
              auVar13._0_4_ = uStack_58;
              auVar13._8_4_ = uStack_50;
              auVar13._12_4_ = uStack_4c;
              auVar13._16_4_ = uStack_48;
              auVar13._20_4_ = uStack_44;
              auVar13._24_4_ = uStack_40;
              auVar13._28_4_ = uStack_3c;
              auVar12._4_4_ = uStack_94;
              auVar12._0_4_ = uStack_98;
              auVar12._8_4_ = uStack_90;
              auVar12._12_4_ = uStack_8c;
              auVar12._16_4_ = uStack_88;
              auVar12._20_4_ = uStack_84;
              auVar12._24_4_ = uStack_80;
              auVar12._28_4_ = uStack_7c;
              puVar27 = (uint *)(long)(int)(iVar17 * uVar49);
              if ((*(byte *)(lVar30 + 0x10) & 1) == 0) {
                if ((int)uVar3 < 1) goto code_r0x00459020;
                if (uVar3 < 8) {
code_r0x00459332:
                  puVar31 = (uint *)0x0;
                }
                else {
                  if ((ulong)((long)puVar27 + (lVar26 - (lVar50 + lVar23))) < 0x10)
                  goto code_r0x00459332;
                  puVar31 = (uint *)0x0;
                  if (0xf < (ulong)((long)puVar27 + (lVar26 - (lVar21 + lVar29)))) {
                    puVar27 = (uint *)0x0;
                    do {
                      auVar10 = vpmovzxwd_avx2(*(undefined1 (*) [16])
                                                (lVar50 + lVar23 + (long)puVar27 * 2));
                      auVar11 = vpmovzxwd_avx2(*(undefined1 (*) [16])
                                                (lVar21 + lVar29 + (long)puVar27 * 2));
                      iVar25 = (&iStack_d8)[lVar38 + (ulong)((uVar49 ^ (uint)puVar27) >> 5 & 1) * 3]
                      ;
                      auVar54._4_4_ = iVar25;
                      auVar54._0_4_ = iVar25;
                      auVar54._8_4_ = iVar25;
                      auVar54._12_4_ = iVar25;
                      auVar54._16_4_ = iVar25;
                      auVar54._20_4_ = iVar25;
                      auVar54._24_4_ = iVar25;
                      auVar54._28_4_ = iVar25;
                      auVar10 = vpmulld_avx2(auVar11,auVar10);
                      auVar11 = vpsubd_avx2(auVar13,auVar11);
                      auVar11 = vpmulld_avx2(auVar11,auVar54);
                      auVar8._0_4_ = auVar10._0_4_ + iStack_78 + auVar11._0_4_;
                      auVar8._4_4_ = auVar10._4_4_ + iStack_74 + auVar11._4_4_;
                      auVar8._8_4_ = auVar10._8_4_ + iStack_70 + auVar11._8_4_;
                      auVar8._12_4_ = auVar10._12_4_ + iStack_6c + auVar11._12_4_;
                      auVar8._16_4_ = auVar10._16_4_ + iStack_68 + auVar11._16_4_;
                      auVar8._20_4_ = auVar10._20_4_ + iStack_64 + auVar11._20_4_;
                      auVar8._24_4_ = auVar10._24_4_ + iStack_60 + auVar11._24_4_;
                      auVar8._28_4_ = auVar10._28_4_ + iStack_5c + auVar11._28_4_;
                      auVar10 = vpsrlvd_avx2(auVar8,auVar12);
                      auVar9._0_4_ = auVar10._0_4_ + auVar8._0_4_;
                      auVar9._4_4_ = auVar10._4_4_ + auVar8._4_4_;
                      auVar9._8_4_ = auVar10._8_4_ + auVar8._8_4_;
                      auVar9._12_4_ = auVar10._12_4_ + auVar8._12_4_;
                      auVar9._16_4_ = auVar10._16_4_ + auVar8._16_4_;
                      auVar9._20_4_ = auVar10._20_4_ + auVar8._20_4_;
                      auVar9._24_4_ = auVar10._24_4_ + auVar8._24_4_;
                      auVar9._28_4_ = auVar10._28_4_ + auVar8._28_4_;
                      auVar10 = vpsrlvd_avx2(auVar9,auVar12);
                      auVar10 = vpminsd_avx2(auVar10,auVar13);
                      auVar10 = vpshufb_avx2(auVar10,auVar15);
                      auVar10 = vpermq_avx2(auVar10,0xe8);
                      *(undefined1 (*) [16])
                       ((int)(iVar17 * uStack_178) + lVar26 + (long)puVar27 * 2) = auVar10._0_16_;
                      puVar27 = puVar27 + 2;
                    } while (puStack_c0 != puVar27);
                    puVar31 = puStack_c0;
                    if ((uint)puStack_c0 == uVar3) goto code_r0x00459020;
                  }
                }
                do {
                  uVar34 = (uint)*(ushort *)(lVar21 + lVar29 + (long)puVar31 * 2);
                  uVar34 = *(ushort *)(lVar50 + lVar23 + (long)puVar31 * 2) * uVar34 + iVar32 +
                           (uVar51 - uVar34) *
                           (&iStack_d8)[lVar38 + (ulong)((uVar49 ^ (uint)puVar31) >> 5 & 1) * 3];
                  uVar34 = (uVar34 >> (uVar52 & 0x1f)) + uVar34;
                  puVar27 = (uint *)(ulong)uVar34;
                  uVar34 = uVar34 >> (uVar52 & 0x1f);
                  uVar40 = (short)uVar34;
                  if ((int)uVar51 <= (int)uVar34) {
                    uVar40 = uVar39;
                  }
                  *(undefined2 *)(lVar26 + (int)(iVar17 * uStack_178) + (long)puVar31 * 2) = uVar40;
                  puVar31 = (uint *)((long)puVar31 + 1);
                } while (puVar44 != puVar31);
              }
              else {
                if ((int)uVar3 < 1) goto code_r0x00459020;
                if (uVar3 < 8) {
code_r0x004596a6:
                  puVar31 = (uint *)0x0;
                }
                else {
                  if ((ulong)((long)puVar27 + (lVar26 - (lVar21 + lVar29))) < 0x10)
                  goto code_r0x004596a6;
                  puVar31 = (uint *)0x0;
                  if (0xf < (ulong)((long)puVar27 + (lVar26 - (lVar50 + lVar23)))) {
                    puVar27 = (uint *)0x0;
                    do {
                      iVar25 = (&iStack_d8)[lVar38 + (ulong)((uVar49 ^ (uint)puVar27) >> 5 & 1) * 3]
                      ;
                      auVar55._4_4_ = iVar25;
                      auVar55._0_4_ = iVar25;
                      auVar55._8_4_ = iVar25;
                      auVar55._12_4_ = iVar25;
                      auVar55._16_4_ = iVar25;
                      auVar55._20_4_ = iVar25;
                      auVar55._24_4_ = iVar25;
                      auVar55._28_4_ = iVar25;
                      auVar6 = vpshufb_avx(*(undefined1 (*) [16])
                                            (lVar21 + lVar29 + (long)puVar27 * 2),auVar14);
                      auVar7 = vpshufb_avx(*(undefined1 (*) [16])
                                            (lVar50 + lVar23 + (long)puVar27 * 2),auVar14);
                      auVar10 = vpmovzxwd_avx2(auVar6);
                      auVar11 = vpmovzxwd_avx2(auVar7);
                      auVar11 = vpmulld_avx2(auVar11,auVar10);
                      auVar10 = vpsubd_avx2(auVar13,auVar10);
                      auVar55 = vpmulld_avx2(auVar10,auVar55);
                      auVar10._0_4_ = auVar55._0_4_ + iStack_78 + auVar11._0_4_;
                      auVar10._4_4_ = auVar55._4_4_ + iStack_74 + auVar11._4_4_;
                      auVar10._8_4_ = auVar55._8_4_ + iStack_70 + auVar11._8_4_;
                      auVar10._12_4_ = auVar55._12_4_ + iStack_6c + auVar11._12_4_;
                      auVar10._16_4_ = auVar55._16_4_ + iStack_68 + auVar11._16_4_;
                      auVar10._20_4_ = auVar55._20_4_ + iStack_64 + auVar11._20_4_;
                      auVar10._24_4_ = auVar55._24_4_ + iStack_60 + auVar11._24_4_;
                      auVar10._28_4_ = auVar55._28_4_ + iStack_5c + auVar11._28_4_;
                      auVar55 = vpsrlvd_avx2(auVar10,auVar12);
                      auVar11._0_4_ = auVar55._0_4_ + auVar10._0_4_;
                      auVar11._4_4_ = auVar55._4_4_ + auVar10._4_4_;
                      auVar11._8_4_ = auVar55._8_4_ + auVar10._8_4_;
                      auVar11._12_4_ = auVar55._12_4_ + auVar10._12_4_;
                      auVar11._16_4_ = auVar55._16_4_ + auVar10._16_4_;
                      auVar11._20_4_ = auVar55._20_4_ + auVar10._20_4_;
                      auVar11._24_4_ = auVar55._24_4_ + auVar10._24_4_;
                      auVar11._28_4_ = auVar55._28_4_ + auVar10._28_4_;
                      auVar10 = vpsrlvd_avx2(auVar11,auVar12);
                      auVar10 = vpminsd_avx2(auVar10,auVar13);
                      auVar10 = vpshufb_avx2(auVar10,auVar15);
                      auVar10 = vpermq_avx2(auVar10,0xe8);
                      *(undefined1 (*) [16])
                       ((int)(iVar17 * uStack_178) + lVar26 + (long)puVar27 * 2) = auVar10._0_16_;
                      puVar27 = puVar27 + 2;
                    } while (puStack_c0 != puVar27);
                    puVar31 = puStack_c0;
                    if ((uint)puStack_c0 == uVar3) goto code_r0x00459020;
                  }
                }
                do {
                  uVar41 = swap_bytes(*(undefined2 *)(lVar21 + lVar29 + (long)puVar31 * 2));
                  uVar45 = swap_bytes(*(undefined2 *)(lVar50 + lVar23 + (long)puVar31 * 2));
                  uVar34 = (uint)uVar45 * (uint)uVar41 + iVar32 +
                           (uVar51 - uVar41) *
                           (&iStack_d8)[lVar38 + (ulong)((uVar49 ^ (uint)puVar31) >> 5 & 1) * 3];
                  puVar27 = (uint *)(ulong)uVar34;
                  uVar34 = (uVar34 >> (uVar52 & 0x1f)) + uVar34 >> (uVar52 & 0x1f);
                  uVar40 = (short)uVar34;
                  if ((int)uVar51 <= (int)uVar34) {
                    uVar40 = uVar39;
                  }
                  *(undefined2 *)(lVar26 + (int)(iVar17 * uStack_178) + (long)puVar31 * 2) = uVar40;
                  puVar31 = (uint *)((long)puVar31 + 1);
                } while (puVar44 != puVar31);
              }
            }
          }
code_r0x00459020:
          uStack_178 = uStack_178 + 1;
          iVar37 = iVar37 + 1;
        } while (iVar37 < (int)-uVar24);
      }
      lVar38 = lVar38 + 1;
    } while (lVar38 != lVar19);
  }
  return 0;
}

