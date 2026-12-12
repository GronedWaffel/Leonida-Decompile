/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ff_dovi_rpu_parse(undefined8 *param_1,byte *param_2,ulong param_3,uint param_4)

{
  long *plVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  byte bVar7;
  undefined *puVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  char cVar18;
  short sVar19;
  byte bVar20;
  uint uVar21;
  uint uVar22;
  byte *pbVar23;
  bool bVar24;
  bool bVar25;
  undefined1 auStack_c8 [16];
  ulong uStack_b8;
  undefined8 *puStack_a8;
  byte *pbStack_a0;
  ulong uStack_98;
  uint uStack_8c;
  long lStack_88;
  byte *pbStack_80;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  long lStack_68;
  uint uStack_5c;
  byte *pbStack_58;
  byte *pbStack_50;
  byte *pbStack_48;
  byte *pbStack_40;
  byte *pbStack_38;
  
  auStack_c8._0_12_ = ZEXT812(0);
  auStack_c8._12_4_ = 0;
  uStack_b8 = 0;
  if (*(char *)((long)param_1 + 0xe) == '\0') {
    if (param_3 < 5) {
      return -0x41444e49;
    }
    bVar25 = false;
code_r0x002fa7c5:
    uVar4 = (uint)*param_2;
    if (*param_2 != 0x19) {
      uVar6 = *param_1;
      puVar8 = &UNK_0058fda9;
      goto code_r0x002fa9ac;
    }
    pbVar9 = param_2 + 1;
    do {
      uVar5 = param_3;
      if (uVar5 == 1) break;
      param_3 = uVar5 - 1;
    } while (param_2[uVar5 - 1] == 0);
    uVar21 = (int)uVar5 - 1;
code_r0x002fa7f8:
    auStack_c8._12_4_ = 0xfffffff8;
    if (uVar21 < 0x10000000) {
      auStack_c8._12_4_ = uVar21 * 8;
    }
    bVar24 = (uint)auStack_c8._12_4_ < 0x7ffffdff;
    auStack_c8._0_8_ = (byte *)0x0;
    if (bVar24) {
      auStack_c8._0_8_ = pbVar9;
    }
    if (pbVar9 == (byte *)0x0 || !bVar24) {
      auStack_c8._12_4_ = 0;
    }
    uVar4 = auStack_c8._12_4_ + 8;
    uStack_b8 = CONCAT44(uStack_b8._4_4_,uVar4);
    if (pbVar9 == (byte *)0x0 || !bVar24) {
      return -0x41444e49;
    }
    uVar21 = swap_bytes(*(undefined4 *)pbVar9);
    auStack_c8._8_4_ = 6;
    if (uVar21 >> 0x1a != 2) {
      av_log(*param_1,0x18,&UNK_005af9ae,uVar21 >> 0x1a);
      return 0;
    }
    *(undefined1 *)((long)param_1 + 0x16) = 2;
    uVar17 = swap_bytes(*(undefined4 *)pbVar9);
    uVar22 = (uVar17 & 0x3ffffff) >> 0xf;
    uVar21 = 0x11;
    if (uVar4 < 0x11) {
      uVar21 = uVar4;
    }
    *(ushort *)(param_1 + 3) = (ushort)((uVar17 << 6) >> 0x15);
    iVar13 = swap_bytes(*(undefined4 *)(pbVar9 + (uVar21 >> 3)));
    uVar17 = uVar21 | 4;
    if (uVar4 < (uVar21 | 4)) {
      uVar17 = uVar4;
    }
    *(byte *)((long)param_1 + 0x1a) = (byte)((uint)(iVar13 << ((byte)uVar21 & 1)) >> 0x1c);
    uVar14 = uVar17 + 4;
    iVar13 = swap_bytes(*(undefined4 *)(pbVar9 + (uVar17 >> 3)));
    uVar21 = uVar14;
    if (uVar4 < uVar14) {
      uVar21 = uVar4;
    }
    *(byte *)((long)param_1 + 0x1b) = (byte)((uint)(iVar13 << ((byte)uVar17 & 7)) >> 0x1c);
    auStack_c8._8_4_ = uVar21 + (uVar14 < uVar4);
    if (-1 < (char)(pbVar9[uVar21 >> 3] << (uVar21 & 7))) {
      avpriv_request_sample(*param_1,&UNK_00598607);
      goto code_r0x002fabdb;
    }
    uVar21 = auStack_c8._8_4_ + (uint)((uint)auStack_c8._8_4_ < uVar4);
    *(byte *)((long)param_1 + 0x1c) =
         (byte)(pbVar9[(uint)auStack_c8._8_4_ >> 3] << ((byte)auStack_c8._8_4_ & 7)) >> 7;
    iVar13 = swap_bytes(*(undefined4 *)(pbVar9 + (uVar21 >> 3)));
    uVar17 = iVar13 << (uVar21 & 7);
    uVar14 = uVar17 >> 0x1e;
    auStack_c8._8_4_ = uVar21 + 2;
    if (uVar4 < uVar21 + 2) {
      auStack_c8._8_4_ = uVar4;
    }
    *(byte *)((long)param_1 + 0x1d) = (byte)(uVar17 >> 0x1e);
    if ((uVar14 & 0xfe) != 0) {
      uVar6 = *param_1;
      uVar5 = (ulong)uVar14;
      puVar8 = &UNK_005ad137;
      goto code_r0x002fa9b9;
    }
    if ((uVar14 & 1) == 0) {
      bVar3 = get_ue_golomb(auStack_c8);
      uVar5 = (ulong)bVar3;
      *(byte *)((long)param_1 + 0x1e) = bVar3;
      if (bVar3 - 0x21 < 0xffffffec) {
        uVar6 = *param_1;
        puVar8 = &UNK_005aae07;
        goto code_r0x002fa9b9;
      }
      pbVar23 = (byte *)auStack_c8._0_8_;
      uVar21 = auStack_c8._8_4_;
      uVar4 = (uint)uStack_b8;
    }
    else {
      *(undefined1 *)((long)param_1 + 0x1e) = 0x20;
      pbVar23 = (byte *)auStack_c8._0_8_;
      uVar21 = auStack_c8._8_4_;
    }
    iVar13 = swap_bytes(*(undefined4 *)(pbVar23 + (uVar21 >> 3)));
    uVar17 = uVar21 + 2;
    if (uVar4 < uVar21 + 2) {
      uVar17 = uVar4;
    }
    *(byte *)((long)param_1 + 0x1f) = (byte)((uint)(iVar13 << ((byte)uVar21 & 7)) >> 0x1e);
    auStack_c8._8_4_ = ((int)uVar17 < (int)uVar4) + uVar17;
    *(byte *)(param_1 + 4) = (byte)(pbVar23[uVar17 >> 3] << ((byte)uVar17 & 7)) >> 7;
    if ((uVar22 & 0x700) != 0) {
      avpriv_request_sample(*param_1,&UNK_005af9d2,uVar22);
      goto code_r0x002fabdb;
    }
    iVar13 = swap_bytes(*(undefined4 *)(pbVar23 + ((uint)auStack_c8._8_4_ >> 3)));
    uVar17 = (uint)(iVar13 << ((byte)auStack_c8._8_4_ & 7)) >> 0x17;
    uVar21 = (uint)(byte)ff_golomb_vlc_len[uVar17] + auStack_c8._8_4_;
    if (uVar4 < (uint)(byte)ff_golomb_vlc_len[uVar17] + auStack_c8._8_4_) {
      uVar21 = uVar4;
    }
    auStack_c8._8_4_ = uVar21;
    bVar3 = ff_ue_golomb_vlc_code[uVar17];
    puStack_a8 = param_1;
    uStack_8c = param_4;
    uVar17 = get_ue_golomb_long(auStack_c8);
    uVar6 = auStack_c8._0_8_;
    uVar21 = (uint)uStack_b8;
    iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)((uint)auStack_c8._8_4_ >> 3)));
    uVar22 = (uint)(iVar13 << (auStack_c8[8] & 7)) >> 0x17;
    uVar4 = (uint)(byte)ff_golomb_vlc_len[uVar22] + auStack_c8._8_4_;
    if ((uint)uStack_b8 < (uint)(byte)ff_golomb_vlc_len[uVar22] + auStack_c8._8_4_) {
      uVar4 = (uint)uStack_b8;
    }
    auStack_c8._8_4_ = uVar4;
    if (8 < bVar3) {
      puVar8 = &UNK_0059e19e;
      uVar5 = (ulong)(uint)bVar3;
      goto code_r0x002fac8d;
    }
    uVar5 = (ulong)(byte)uVar17;
    param_1 = puStack_a8;
    if ((uVar17 & 0xff) < 9) {
      uVar14 = (int)uVar17 >> 8;
      uVar5 = (ulong)uVar14;
      if (uVar14 < 0x100) {
        bVar7 = ff_ue_golomb_vlc_code[uVar22];
        uVar5 = (ulong)bVar7;
        if (bVar7 < 9) {
          *(byte *)((long)puStack_a8 + 0x21) = bVar3 + 8;
          *(byte *)((long)puStack_a8 + 0x22) = (byte)uVar17 + 8;
          *(byte *)((long)puStack_a8 + 0x27) = (byte)(uVar17 >> 8) & 0x1f;
          *(char *)(puStack_a8 + 5) = (char)(uVar14 >> 5);
          *(byte *)((long)puStack_a8 + 0x23) = bVar7 + 8;
          uVar22 = uVar4 + ((int)uVar4 < (int)(uint)uStack_b8);
          uVar17 = uVar4 + 3 + (uint)((int)uVar4 < (int)(uint)uStack_b8);
          *(byte *)((long)puStack_a8 + 0x24) =
               (byte)(*(char *)(auStack_c8._0_8_ + (ulong)(uVar4 >> 3)) << (uVar4 & 7)) >> 7;
          iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar22 >> 3)));
          uVar4 = iVar13 << ((byte)uVar22 & 7);
          uStack_74 = uVar4 >> 0x1d;
          if ((uint)uStack_b8 < uVar17) {
            uVar17 = (uint)uStack_b8;
          }
          uVar22 = ((int)uVar17 < (int)(uint)uStack_b8) + uVar17;
          *(byte *)((long)puStack_a8 + 0x25) =
               (byte)(*(char *)(auStack_c8._0_8_ + (ulong)(uVar17 >> 3)) << ((byte)uVar17 & 7)) >> 7
          ;
          uVar17 = ((int)uVar22 < (int)(uint)uStack_b8) + uVar22;
          uStack_70 = (uint)*(byte *)(auStack_c8._0_8_ + (ulong)(uVar22 >> 3)) << ((byte)uVar22 & 7)
          ;
          *(byte *)((long)puStack_a8 + 0x26) = (byte)(uStack_70 >> 7) & 1;
          uVar22 = ((int)uVar17 < (int)(uint)uStack_b8) + uVar17;
          auStack_c8._8_4_ = uVar22;
          bVar3 = (byte)(uVar4 >> 0x1d);
          if (1 < bVar3) {
            av_log(*puStack_a8,0x10,&UNK_005a7834);
            return -0x45574150;
          }
          uVar4 = 0x80U >> ((byte)uVar17 & 7) &
                  (uint)*(byte *)(auStack_c8._0_8_ + (ulong)(uVar17 >> 3));
          if ((bVar3 != 0) && (uVar4 == 0)) {
            uVar6 = *puStack_a8;
            puVar8 = &UNK_005a1a8b;
code_r0x002fae31:
            av_log(uVar6,0x10,puVar8);
            return -0x41444e49;
          }
          lStack_88 = (long)puStack_a8 + 0x16;
          pbStack_a0 = (byte *)CONCAT44(pbStack_a0._4_4_,
                                        (uint)*(byte *)(auStack_c8._0_8_ + (ulong)(uVar22 >> 3)));
          auStack_c8._8_4_ = ((int)uVar22 < (int)(uint)uStack_b8) + uVar22;
          uStack_98 = CONCAT44(uStack_98._4_4_,auStack_c8._8_4_);
          bVar3 = *(byte *)((long)puStack_a8 + 0xe);
          uStack_5c = uVar4;
          if (bVar3 == 0) {
            bVar3 = ff_dovi_guess_profile_hevc(lStack_88);
          }
          param_1 = puStack_a8;
          if ((bVar3 == 5) && (-1 < (char)uStack_70)) {
            av_log(*puStack_a8,0x10,&UNK_005a897d);
            goto code_r0x002fa9c4;
          }
          uStack_6c = (uint)bVar3;
          uVar4 = (uint)((int)pbStack_a0 << ((byte)uVar22 & 7)) >> 7;
          if ((uStack_8c & 0x30000) != 0) {
            if ((bool)(bVar3 < 8 & bVar25)) {
              puVar8 = &UNK_0059f517;
              uVar4 = uStack_6c;
code_r0x002faef4:
              av_log(*puStack_a8,0x10,puVar8,uVar4);
              return -0x41444e49;
            }
            if ((uVar4 & 1) != 0 && !bVar25) {
              puVar8 = &UNK_0059413a;
              uVar6 = *puStack_a8;
              goto code_r0x002fae31;
            }
            if ((char)uStack_74 != '\0' && !bVar25) {
              puVar8 = &UNK_005a0620;
              uVar4 = 1;
              goto code_r0x002faef4;
            }
          }
          iVar13 = swap_bytes(*(undefined4 *)(uVar6 + (ulong)((uint)uStack_98 >> 3)));
          uVar22 = (uint)(iVar13 << ((byte)uStack_98 & 7)) >> 0x17;
          bVar3 = ff_ue_golomb_vlc_code[uVar22];
          uVar17 = (byte)ff_golomb_vlc_len[uVar22] + (uint)uStack_98;
          if (uVar21 < (byte)ff_golomb_vlc_len[uVar22] + (uint)uStack_98) {
            uVar17 = uVar21;
          }
          uVar5 = (ulong)bVar3;
          auStack_c8._8_4_ = uVar17;
          uStack_98 = uVar5;
          if ((uVar4 & 1) == 0) {
            if (0xf < bVar3) {
              puVar8 = &UNK_005998b3;
              goto code_r0x002faf9b;
            }
            pbStack_a0 = (byte *)puStack_a8[uVar5 + 10];
            if (pbStack_a0 == (byte *)0x0) {
              pbStack_a0 = (byte *)av_refstruct_alloc_ext_c(0x1418,0,0,0);
              puStack_a8[uStack_98 + 10] = pbStack_a0;
              if (pbStack_a0 == (byte *)0x0) goto code_r0x002fb5a5;
            }
            puStack_a8[6] = pbStack_a0;
            *pbStack_a0 = bVar3;
            iVar13 = swap_bytes(*(undefined4 *)(uVar6 + (ulong)(uVar17 >> 3)));
            uVar22 = (uint)(iVar13 << ((byte)uVar17 & 7)) >> 0x17;
            uVar4 = (byte)ff_golomb_vlc_len[uVar22] + uVar17;
            if (uVar21 < (byte)ff_golomb_vlc_len[uVar22] + uVar17) {
              uVar4 = uVar21;
            }
            pbStack_a0[1] = ff_ue_golomb_vlc_code[uVar22];
            iVar13 = swap_bytes(*(undefined4 *)(uVar6 + (ulong)(uVar4 >> 3)));
            uVar22 = (uint)(iVar13 << ((byte)uVar4 & 7)) >> 0x17;
            uVar17 = (byte)ff_golomb_vlc_len[uVar22] + uVar4;
            if (uVar21 < (byte)ff_golomb_vlc_len[uVar22] + uVar4) {
              uVar17 = uVar21;
            }
            pbStack_a0[2] = ff_ue_golomb_vlc_code[uVar22];
            iVar13 = swap_bytes(*(undefined4 *)(uVar6 + (ulong)(uVar17 >> 3)));
            uVar22 = (uint)(iVar13 << ((byte)uVar17 & 7)) >> 0x17;
            uVar5 = (ulong)(byte)ff_ue_golomb_vlc_code[uVar22];
            uVar4 = (byte)ff_golomb_vlc_len[uVar22] + uVar17;
            if (uVar21 < (byte)ff_golomb_vlc_len[uVar22] + uVar17) {
              uVar4 = uVar21;
            }
            auStack_c8._8_4_ = uVar4;
            if (uVar5 < 8) {
              uVar17 = 0;
              lVar16 = 0;
              pbStack_40 = pbStack_a0 + 8;
              pbStack_a0[8] = (byte)(uVar5 + 2);
              bVar3 = *(byte *)((long)puStack_a8 + 0x21);
              bVar7 = -bVar3;
              do {
                uVar14 = uVar4 + bVar3;
                iVar13 = swap_bytes(*(undefined4 *)(uVar6 + (ulong)(uVar4 >> 3)));
                uVar22 = uVar4 & 7;
                uVar4 = uVar14;
                if (uVar21 < uVar14) {
                  uVar4 = uVar21;
                }
                uVar17 = uVar17 + ((uint)(iVar13 << uVar22) >> (bVar7 & 0x1f));
                auStack_c8._8_4_ = uVar4;
                sVar19 = -(ushort)(-1 < (int)uVar17);
                if (uVar17 < 0x10000) {
                  sVar19 = (short)uVar17;
                }
                *(short *)(pbStack_a0 + lVar16 * 2 + 10) = sVar19;
                lVar16 = lVar16 + 1;
              } while (uVar5 + 2 != lVar16);
              iVar13 = swap_bytes(*(undefined4 *)(uVar6 + (ulong)(uVar4 >> 3)));
              uVar22 = (uint)(iVar13 << ((byte)uVar4 & 7)) >> 0x17;
              uVar5 = (ulong)(byte)ff_ue_golomb_vlc_code[uVar22];
              uVar17 = (byte)ff_golomb_vlc_len[uVar22] + uVar4;
              if (uVar21 < (byte)ff_golomb_vlc_len[uVar22] + uVar4) {
                uVar17 = uVar21;
              }
              auStack_c8._8_4_ = uVar17;
              if (uVar5 < 8) {
                lVar16 = 0;
                pbStack_a0[0x690] = (byte)(uVar5 + 2);
                uVar4 = 0;
                do {
                  uVar14 = (uint)bVar3;
                  uVar10 = uVar17 + uVar14;
                  iVar13 = swap_bytes(*(undefined4 *)(uVar6 + (ulong)(uVar17 >> 3)));
                  uVar22 = uVar17 & 7;
                  uVar17 = uVar10;
                  if (uVar21 < uVar10) {
                    uVar17 = uVar21;
                  }
                  uVar4 = uVar4 + ((uint)(iVar13 << uVar22) >> (bVar7 & 0x1f));
                  auStack_c8._8_4_ = uVar17;
                  sVar19 = -(ushort)(-1 < (int)uVar4);
                  if (uVar4 < 0x10000) {
                    sVar19 = (short)uVar4;
                  }
                  *(short *)(pbStack_a0 + lVar16 * 2 + 0x692) = sVar19;
                  lVar16 = lVar16 + 1;
                } while (uVar5 + 2 != lVar16);
                iVar13 = swap_bytes(*(undefined4 *)(uVar6 + (ulong)(uVar17 >> 3)));
                uVar22 = (uint)(iVar13 << ((byte)uVar17 & 7)) >> 0x17;
                uVar5 = (ulong)(byte)ff_ue_golomb_vlc_code[uVar22];
                uVar4 = (byte)ff_golomb_vlc_len[uVar22] + uVar17;
                if (uVar21 < (byte)ff_golomb_vlc_len[uVar22] + uVar17) {
                  uVar4 = uVar21;
                }
                auStack_c8._8_4_ = uVar4;
                if (uVar5 < 8) {
                  lVar16 = 0;
                  pbStack_a0[0xd18] = (byte)(uVar5 + 2);
                  uVar17 = 0;
                  do {
                    uVar10 = uVar4 + uVar14;
                    iVar13 = swap_bytes(*(undefined4 *)(uVar6 + (ulong)(uVar4 >> 3)));
                    uVar22 = uVar4 & 7;
                    uVar4 = uVar10;
                    if (uVar21 < uVar10) {
                      uVar4 = uVar21;
                    }
                    uVar17 = uVar17 + ((uint)(iVar13 << uVar22) >> (bVar7 & 0x1f));
                    auStack_c8._8_4_ = uVar4;
                    sVar19 = -(ushort)(-1 < (int)uVar17);
                    if (uVar17 < 0x10000) {
                      sVar19 = (short)uVar17;
                    }
                    *(short *)(pbStack_a0 + lVar16 * 2 + 0xd1a) = sVar19;
                    lVar16 = lVar16 + 1;
                  } while (uVar5 + 2 != lVar16);
                  if ((char)uStack_70 < '\0') {
                    pbStack_a0[0x13a0] = 0xff;
                    pbStack_a0[0x13a1] = 0xff;
                    pbStack_a0[0x13a2] = 0xff;
                    pbStack_a0[0x13a3] = 0xff;
                  }
                  else {
                    iVar13 = swap_bytes(*(undefined4 *)(uVar6 + (ulong)(uVar4 >> 3)));
                    uVar22 = iVar13 << ((byte)uVar4 & 7);
                    uVar10 = uVar22 >> 0x1d;
                    uVar17 = uVar4 + 3;
                    if (uVar21 < uVar4 + 3) {
                      uVar17 = uVar21;
                    }
                    *(uint *)(pbStack_a0 + 0x13a0) = uVar10;
                    iVar13 = swap_bytes(*(undefined4 *)(uVar6 + (ulong)(uVar17 >> 3)));
                    uVar11 = iVar13 << (uVar17 & 7);
                    uVar12 = uVar11 >> (bVar7 & 0x1f);
                    uVar4 = uVar17 + uVar14;
                    if (uVar21 < uVar17 + uVar14) {
                      uVar4 = uVar21;
                    }
                    uVar17 = -(uint)(-1 < (int)(uVar11 >> (bVar7 & 0x1f)));
                    if (uVar12 < 0x10000) {
                      uVar17 = uVar12;
                    }
                    *(short *)(pbStack_a0 + 0x1410) = (short)uVar17;
                    iVar13 = swap_bytes(*(undefined4 *)(uVar6 + (ulong)(uVar4 >> 3)));
                    auStack_c8._8_4_ = uVar4 + uVar14;
                    if (uVar21 < uVar4 + uVar14) {
                      auStack_c8._8_4_ = uVar21;
                    }
                    uVar12 = ((uint)(iVar13 << (uVar4 & 7)) >> (bVar7 & 0x1f)) + uVar12;
                    uVar4 = -(uint)(-1 < (int)uVar12);
                    if (uVar12 < 0x10000) {
                      uVar4 = uVar12;
                    }
                    *(short *)(pbStack_a0 + 0x1412) = (short)uVar4;
                    if (uVar22 >> 0x1d != 0) {
                      puVar8 = &UNK_0059f54c;
code_r0x002fb371:
                      uVar6 = *puStack_a8;
                      uVar5 = (ulong)uVar10;
                      goto code_r0x002fac90;
                    }
                  }
                  iVar13 = get_ue_golomb_long(auStack_c8);
                  pbVar23 = pbStack_a0;
                  *(int *)(pbStack_a0 + 0x13a4) = iVar13 + 1;
                  uVar21 = get_ue_golomb_long(auStack_c8);
                  uVar5 = (ulong)(uVar21 + 1);
                  *(uint *)(pbVar23 + 0x13a8) = uVar21 + 1;
                  uVar4 = *(uint *)(pbVar23 + 0x13a4);
                  if (uVar4 - 0x10000 < 0xffff0001) {
                    puVar8 = &UNK_0058ea98;
                    uVar5 = (ulong)uVar4;
                    goto code_r0x002fac8d;
                  }
                  if (uVar21 < 0xffff) {
                    lStack_68 = 0;
                    pbStack_50 = pbStack_a0 + 0x48;
                    pbStack_58 = pbStack_a0 + 0x180;
                    do {
                      pbStack_80 = (byte *)(lStack_68 * 0x688);
                      if (1 < pbStack_40[(long)pbStack_80]) {
                        pbStack_80 = pbStack_80 + (long)pbStack_40;
                        uStack_98 = 0;
                        pbStack_48 = pbStack_58;
                        pbStack_38 = pbStack_50;
                        do {
                          pbVar23 = pbStack_80;
                          uVar15 = uStack_98;
                          iVar13 = swap_bytes(*(undefined4 *)
                                               (auStack_c8._0_8_ +
                                               (ulong)((uint)auStack_c8._8_4_ >> 3)));
                          uVar21 = (uint)(iVar13 << (auStack_c8[8] & 7)) >> 0x17;
                          uVar4 = (uint)(byte)ff_golomb_vlc_len[uVar21] + auStack_c8._8_4_;
                          if ((uint)uStack_b8 <
                              (uint)(byte)ff_golomb_vlc_len[uVar21] + auStack_c8._8_4_) {
                            uVar4 = (uint)uStack_b8;
                          }
                          auStack_c8._8_4_ = uVar4;
                          bVar3 = ff_ue_golomb_vlc_code[uVar21];
                          uVar10 = (uint)bVar3;
                          if (1 < uVar10) {
                            puVar8 = &UNK_00590bd1;
                            goto code_r0x002fb371;
                          }
                          *(uint *)(pbStack_80 + uStack_98 * 4 + 0x14) = uVar10;
                          iVar13 = swap_bytes(*(undefined4 *)
                                               (auStack_c8._0_8_ + (ulong)(uVar4 >> 3)));
                          uVar21 = iVar13 << ((byte)uVar4 & 7);
                          if ((bVar3 & 1) == 0) {
                            uVar17 = uVar4 + (byte)ff_golomb_vlc_len[uVar21 >> 0x17];
                            if ((uint)uStack_b8 < uVar4 + (byte)ff_golomb_vlc_len[uVar21 >> 0x17]) {
                              uVar17 = (uint)uStack_b8;
                            }
                            auStack_c8._8_4_ = uVar17;
                            bVar3 = ff_ue_golomb_vlc_code[uVar21 >> 0x17];
                            uVar5 = (ulong)bVar3;
                            if (1 < bVar3) {
                              puVar8 = &UNK_005964b9;
                              goto code_r0x002fac8d;
                            }
                            pbStack_80[uStack_98 + 0x34] = bVar3 + 1;
                            if (bVar3 == 0) {
                              auStack_c8._8_4_ = ((int)uVar17 < (int)(uint)uStack_b8) + uVar17;
                              if ((char)(*(char *)(auStack_c8._0_8_ + (ulong)(uVar17 >> 3)) <<
                                        ((byte)uVar17 & 7)) < '\0') {
                                puVar8 = &UNK_0058fdd9;
                                goto code_r0x002fb652;
                              }
                            }
                            uVar5 = 0xffffffffffffffff;
                            do {
                              uVar6 = get_se_coef(auStack_c8);
                              *(undefined8 *)(pbStack_38 + uVar5 * 8 + 8) = uVar6;
                              uVar5 = uVar5 + 1;
                            } while (uVar5 < pbStack_80[uStack_98 + 0x34]);
                          }
                          else {
                            uVar5 = (ulong)(uVar21 >> 0x1e);
                            auStack_c8._8_4_ = uVar4 + 2;
                            if ((uint)uStack_b8 < uVar4 + 2) {
                              auStack_c8._8_4_ = (uint)uStack_b8;
                            }
                            if (2 < uVar21 >> 0x1e) {
                              puVar8 = &UNK_005a0654;
                              goto code_r0x002fac8d;
                            }
                            pbStack_80[uStack_98 + 0x100] = (byte)(uVar21 >> 0x1e) + 1;
                            uVar6 = get_se_coef(auStack_c8);
                            *(undefined8 *)(pbVar23 + uVar15 * 8 + 0x108) = uVar6;
                            if (pbVar23[uVar15 + 0x100] != 0) {
                              uVar5 = 0;
                              pbVar23 = pbStack_48;
                              do {
                                lVar16 = lStack_88;
                                uVar6 = get_se_coef(auStack_c8,lStack_88);
                                *(undefined8 *)(pbVar23 + -0x30) = uVar6;
                                uVar6 = get_se_coef(auStack_c8,lVar16);
                                *(undefined8 *)(pbVar23 + -0x28) = uVar6;
                                uVar6 = get_se_coef(auStack_c8,lVar16);
                                *(undefined8 *)(pbVar23 + -0x20) = uVar6;
                                uVar6 = get_se_coef(auStack_c8,lVar16);
                                *(undefined8 *)(pbVar23 + -0x18) = uVar6;
                                uVar6 = get_se_coef(auStack_c8,lVar16);
                                *(undefined8 *)(pbVar23 + -0x10) = uVar6;
                                uVar6 = get_se_coef(auStack_c8,lVar16);
                                *(undefined8 *)(pbVar23 + -8) = uVar6;
                                uVar6 = get_se_coef(auStack_c8);
                                *(undefined8 *)pbVar23 = uVar6;
                                uVar5 = uVar5 + 1;
                                pbVar23 = pbVar23 + 0x38;
                              } while (uVar5 < pbStack_80[uStack_98 + 0x100]);
                            }
                          }
                          pbStack_38 = pbStack_38 + 0x18;
                          pbStack_48 = pbStack_48 + 0xa8;
                          uStack_98 = uStack_98 + 1;
                        } while ((long)uStack_98 < (long)((ulong)*pbStack_80 - 1));
                      }
                      pbVar23 = pbStack_a0;
                      pbStack_50 = pbStack_50 + 0x688;
                      pbStack_58 = pbStack_58 + 0x688;
                      lStack_68 = lStack_68 + 1;
                    } while (lStack_68 != 3);
                    if (-1 < (char)uStack_70) {
                      bVar3 = *(byte *)((long)puStack_a8 + 0x22);
                      bVar20 = -bVar3;
                      iVar13 = swap_bytes(*(undefined4 *)
                                           (auStack_c8._0_8_ + (ulong)((uint)auStack_c8._8_4_ >> 3))
                                         );
                      bVar7 = auStack_c8[8];
                      uVar4 = auStack_c8._8_4_ + (uint)bVar3;
                      if ((uint)uStack_b8 < auStack_c8._8_4_ + (uint)bVar3) {
                        uVar4 = (uint)uStack_b8;
                      }
                      auStack_c8._8_4_ = uVar4;
                      *(short *)(pbStack_a0 + 0x13b0) =
                           (short)((uint)(iVar13 << (bVar7 & 7)) >> (bVar20 & 0x1f));
                      uVar6 = get_ue_coef(auStack_c8,lStack_88);
                      lVar16 = lStack_88;
                      *(undefined8 *)(pbVar23 + 0x13b8) = uVar6;
                      if (*(int *)(pbVar23 + 0x13a0) == 0) {
                        uVar6 = get_ue_coef(auStack_c8,lStack_88);
                        pbVar23 = pbStack_a0;
                        *(undefined8 *)(pbStack_a0 + 0x13c0) = uVar6;
                        uVar6 = get_ue_coef(auStack_c8,lVar16);
                        *(undefined8 *)(pbVar23 + 0x13c8) = uVar6;
                      }
                      pbVar23 = pbStack_a0;
                      iVar13 = swap_bytes(*(undefined4 *)
                                           (auStack_c8._0_8_ + (ulong)((uint)auStack_c8._8_4_ >> 3))
                                         );
                      uVar4 = auStack_c8._8_4_ + (uint)bVar3;
                      bVar7 = auStack_c8[8];
                      if ((uint)uStack_b8 < uVar4) {
                        uVar4 = (uint)uStack_b8;
                      }
                      auStack_c8._8_4_ = uVar4;
                      *(short *)(pbStack_a0 + 0x13d0) =
                           (short)((uint)(iVar13 << (bVar7 & 7)) >> (bVar20 & 0x1f));
                      uVar6 = get_ue_coef(auStack_c8,lStack_88);
                      lVar16 = lStack_88;
                      *(undefined8 *)(pbVar23 + 0x13d8) = uVar6;
                      if (*(int *)(pbVar23 + 0x13a0) == 0) {
                        uVar6 = get_ue_coef(auStack_c8,lStack_88);
                        pbVar23 = pbStack_a0;
                        *(undefined8 *)(pbStack_a0 + 0x13e0) = uVar6;
                        uVar6 = get_ue_coef(auStack_c8,lVar16);
                        *(undefined8 *)(pbVar23 + 0x13e8) = uVar6;
                      }
                      pbVar23 = pbStack_a0;
                      uVar4 = (uint)bVar3 + auStack_c8._8_4_;
                      iVar13 = swap_bytes(*(undefined4 *)
                                           (auStack_c8._0_8_ + (ulong)((uint)auStack_c8._8_4_ >> 3))
                                         );
                      bVar3 = auStack_c8[8];
                      if ((uint)uStack_b8 < uVar4) {
                        uVar4 = (uint)uStack_b8;
                      }
                      auStack_c8._8_4_ = uVar4;
                      *(short *)(pbStack_a0 + 0x13f0) =
                           (short)((uint)(iVar13 << (bVar3 & 7)) >> (bVar20 & 0x1f));
                      uVar6 = get_ue_coef(auStack_c8);
                      *(undefined8 *)(pbVar23 + 0x13f8) = uVar6;
                      if (*(int *)(pbVar23 + 0x13a0) == 0) {
                        uVar6 = get_ue_coef(auStack_c8,lStack_88);
                        pbVar23 = pbStack_a0;
                        *(undefined8 *)(pbStack_a0 + 0x1400) = uVar6;
                        uVar6 = get_ue_coef(auStack_c8);
                        *(undefined8 *)(pbVar23 + 0x1408) = uVar6;
                      }
                    }
                    goto code_r0x002fb3ac;
                  }
                  puVar8 = &UNK_0058eade;
                  goto code_r0x002fb457;
                }
              }
            }
            puVar8 = &UNK_0059c16e;
code_r0x002fb457:
            uVar6 = *puStack_a8;
          }
          else {
            if (bVar3 < 0x10) {
              if (puStack_a8[uVar5 + 10] == 0) {
                uVar5 = 0;
              }
              if (puStack_a8[uVar5 + 10] == 0) {
                puVar8 = &UNK_005aae45;
                goto code_r0x002fac8d;
              }
              puStack_a8[6] = puStack_a8[uVar5 + 10];
code_r0x002fb3ac:
              param_1 = puStack_a8;
              if (uStack_5c == 0) {
                puStack_a8[7] = ff_dovi_color_default;
                av_refstruct_unref(puStack_a8 + 8);
              }
              else {
                uVar6 = auStack_c8._0_8_;
                uVar4 = (uint)uStack_b8;
                iVar13 = swap_bytes(*(undefined4 *)
                                     (auStack_c8._0_8_ + (ulong)((uint)auStack_c8._8_4_ >> 3)));
                uVar17 = (uint)(iVar13 << (auStack_c8[8] & 7)) >> 0x17;
                uVar21 = (uint)(byte)ff_golomb_vlc_len[uVar17] + auStack_c8._8_4_;
                if ((uint)uStack_b8 < (uint)(byte)ff_golomb_vlc_len[uVar17] + auStack_c8._8_4_) {
                  uVar21 = (uint)uStack_b8;
                }
                bVar3 = ff_ue_golomb_vlc_code[uVar17];
                uVar5 = (ulong)bVar3;
                iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar21 >> 3)));
                uVar22 = (uint)(iVar13 << ((byte)uVar21 & 7)) >> 0x17;
                uVar17 = (byte)ff_golomb_vlc_len[uVar22] + uVar21;
                if ((uint)uStack_b8 < (byte)ff_golomb_vlc_len[uVar22] + uVar21) {
                  uVar17 = (uint)uStack_b8;
                }
                auStack_c8._8_4_ = uVar17;
                if (0xf < bVar3) {
                  puVar8 = &UNK_005a068c;
code_r0x002fac8d:
                  uVar6 = *puStack_a8;
                  goto code_r0x002fac90;
                }
                bVar7 = ff_ue_golomb_vlc_code[uVar22];
                uVar5 = (ulong)bVar7;
                if (0xf < bVar7) {
                  puVar8 = &UNK_005a1acd;
                  goto code_r0x002fb457;
                }
                if (bVar3 != bVar7) {
                  avpriv_request_sample(*puStack_a8,&UNK_00594170,bVar3);
                  goto code_r0x002fabdb;
                }
                pbVar23 = (byte *)puStack_a8[9];
                if (pbVar23 == (byte *)0x0) {
                  pbVar23 = (byte *)av_refstruct_alloc_ext_c(0xc4,0,0,0);
                  puStack_a8[9] = pbVar23;
                  if (pbVar23 == (byte *)0x0) {
code_r0x002fb5a5:
                    ff_dovi_ctx_unref(puStack_a8);
                    return -0xc;
                  }
                }
                puStack_a8[7] = pbVar23;
                *pbVar23 = bVar3;
                iVar13 = swap_bytes(*(undefined4 *)(uVar6 + (ulong)(uVar17 >> 3)));
                uVar22 = (uint)(iVar13 << ((byte)uVar17 & 7)) >> 0x17;
                uVar21 = (byte)ff_golomb_vlc_len[uVar22] + uVar17;
                if (uVar4 < (byte)ff_golomb_vlc_len[uVar22] + uVar17) {
                  uVar21 = uVar4;
                }
                cVar18 = (char)uStack_74;
                auStack_c8._8_4_ = uVar21;
                pbVar23[1] = ff_ue_golomb_vlc_code[uVar22];
                if ((char)uStack_74 == '\0') {
                  iVar13 = swap_bytes(*(undefined4 *)(uVar6 + (ulong)(uVar21 >> 3)));
                  uVar17 = uVar21 + 0x10;
                  if (uVar4 < uVar21 + 0x10) {
                    uVar17 = uVar4;
                  }
                  *(ulong *)(pbVar23 + 4) =
                       (ulong)(uint)((iVar13 << ((byte)uVar21 & 7)) >> 0x10) | 0x200000000000;
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar17 >> 3)));
                  uVar4 = uVar17 + 0x10;
                  if ((uint)uStack_b8 < uVar17 + 0x10) {
                    uVar4 = (uint)uStack_b8;
                  }
                  *(ulong *)(pbVar23 + 0xc) =
                       (ulong)(uint)((iVar13 << ((byte)uVar17 & 7)) >> 0x10) | 0x200000000000;
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar4 >> 3)));
                  uVar21 = uVar4 + 0x10;
                  if ((uint)uStack_b8 < uVar4 + 0x10) {
                    uVar21 = (uint)uStack_b8;
                  }
                  *(ulong *)(pbVar23 + 0x14) =
                       (ulong)(uint)((iVar13 << ((byte)uVar4 & 7)) >> 0x10) | 0x200000000000;
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar21 >> 3)));
                  uVar4 = uVar21 + 0x10;
                  if ((uint)uStack_b8 < uVar21 + 0x10) {
                    uVar4 = (uint)uStack_b8;
                  }
                  *(ulong *)(pbVar23 + 0x1c) =
                       (ulong)(uint)((iVar13 << ((byte)uVar21 & 7)) >> 0x10) | 0x200000000000;
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar4 >> 3)));
                  uVar21 = uVar4 + 0x10;
                  if ((uint)uStack_b8 < uVar4 + 0x10) {
                    uVar21 = (uint)uStack_b8;
                  }
                  *(ulong *)(pbVar23 + 0x24) =
                       (ulong)(uint)((iVar13 << ((byte)uVar4 & 7)) >> 0x10) | 0x200000000000;
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar21 >> 3)));
                  uVar4 = uVar21 + 0x10;
                  if ((uint)uStack_b8 < uVar21 + 0x10) {
                    uVar4 = (uint)uStack_b8;
                  }
                  *(ulong *)(pbVar23 + 0x2c) =
                       (ulong)(uint)((iVar13 << ((byte)uVar21 & 7)) >> 0x10) | 0x200000000000;
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar4 >> 3)));
                  uVar21 = uVar4 + 0x10;
                  if ((uint)uStack_b8 < uVar4 + 0x10) {
                    uVar21 = (uint)uStack_b8;
                  }
                  *(ulong *)(pbVar23 + 0x34) =
                       (ulong)(uint)((iVar13 << ((byte)uVar4 & 7)) >> 0x10) | 0x200000000000;
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar21 >> 3)));
                  uVar4 = uVar21 + 0x10;
                  if ((uint)uStack_b8 < uVar21 + 0x10) {
                    uVar4 = (uint)uStack_b8;
                  }
                  *(ulong *)(pbVar23 + 0x3c) =
                       (ulong)(uint)((iVar13 << ((byte)uVar21 & 7)) >> 0x10) | 0x200000000000;
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar4 >> 3)));
                  uVar21 = uVar4 + 0x10;
                  if ((uint)uStack_b8 < uVar4 + 0x10) {
                    uVar21 = (uint)uStack_b8;
                  }
                  *(ulong *)(pbVar23 + 0x44) =
                       (ulong)(uint)((iVar13 << ((byte)uVar4 & 7)) >> 0x10) | 0x200000000000;
                  uVar4 = 0x10000000;
                  if (uStack_6c == 4) {
                    uVar4 = 0x40000000;
                  }
                  lVar16 = swap_bytes(*(undefined8 *)(auStack_c8._0_8_ + (ulong)(uVar21 >> 3)));
                  uVar22 = (uint)((ulong)(lVar16 << ((byte)uVar21 & 7)) >> 0x20);
                  uVar17 = uVar21 + 0x20;
                  if ((uint)uStack_b8 < uVar21 + 0x20) {
                    uVar17 = (uint)uStack_b8;
                  }
                  uVar21 = uVar22 >> 0x1f;
                  *(ulong *)(pbVar23 + 0x4c) = CONCAT44(uVar4 >> uVar21,uVar22 >> uVar21);
                  lVar16 = swap_bytes(*(undefined8 *)(auStack_c8._0_8_ + (ulong)(uVar17 >> 3)));
                  uVar22 = (uint)((ulong)(lVar16 << ((byte)uVar17 & 7)) >> 0x20);
                  uVar21 = uVar17 + 0x20;
                  if ((uint)uStack_b8 < uVar17 + 0x20) {
                    uVar21 = (uint)uStack_b8;
                  }
                  uVar17 = uVar22 >> 0x1f;
                  *(ulong *)(pbVar23 + 0x54) = CONCAT44(uVar4 >> uVar17,uVar22 >> uVar17);
                  lVar16 = swap_bytes(*(undefined8 *)(auStack_c8._0_8_ + (ulong)(uVar21 >> 3)));
                  uVar22 = (uint)((ulong)(lVar16 << ((byte)uVar21 & 7)) >> 0x20);
                  uVar17 = uVar21 + 0x20;
                  if ((uint)uStack_b8 < uVar21 + 0x20) {
                    uVar17 = (uint)uStack_b8;
                  }
                  uVar21 = uVar22 >> 0x1f;
                  *(ulong *)(pbVar23 + 0x5c) = CONCAT44(uVar4 >> uVar21,uVar22 >> uVar21);
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar17 >> 3)));
                  uVar4 = uVar17 + 0x10;
                  if ((uint)uStack_b8 < uVar17 + 0x10) {
                    uVar4 = (uint)uStack_b8;
                  }
                  *(ulong *)(pbVar23 + 100) =
                       (ulong)(uint)((iVar13 << ((byte)uVar17 & 7)) >> 0x10) | 0x400000000000;
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar4 >> 3)));
                  uVar21 = uVar4 + 0x10;
                  if ((uint)uStack_b8 < uVar4 + 0x10) {
                    uVar21 = (uint)uStack_b8;
                  }
                  *(ulong *)(pbVar23 + 0x6c) =
                       (ulong)(uint)((iVar13 << ((byte)uVar4 & 7)) >> 0x10) | 0x400000000000;
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar21 >> 3)));
                  uVar4 = uVar21 + 0x10;
                  if ((uint)uStack_b8 < uVar21 + 0x10) {
                    uVar4 = (uint)uStack_b8;
                  }
                  *(ulong *)(pbVar23 + 0x74) =
                       (ulong)(uint)((iVar13 << ((byte)uVar21 & 7)) >> 0x10) | 0x400000000000;
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar4 >> 3)));
                  uVar21 = uVar4 + 0x10;
                  if ((uint)uStack_b8 < uVar4 + 0x10) {
                    uVar21 = (uint)uStack_b8;
                  }
                  *(ulong *)(pbVar23 + 0x7c) =
                       (ulong)(uint)((iVar13 << ((byte)uVar4 & 7)) >> 0x10) | 0x400000000000;
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar21 >> 3)));
                  uVar4 = uVar21 + 0x10;
                  if ((uint)uStack_b8 < uVar21 + 0x10) {
                    uVar4 = (uint)uStack_b8;
                  }
                  *(ulong *)(pbVar23 + 0x84) =
                       (ulong)(uint)((iVar13 << ((byte)uVar21 & 7)) >> 0x10) | 0x400000000000;
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar4 >> 3)));
                  uVar21 = uVar4 + 0x10;
                  if ((uint)uStack_b8 < uVar4 + 0x10) {
                    uVar21 = (uint)uStack_b8;
                  }
                  *(ulong *)(pbVar23 + 0x8c) =
                       (ulong)(uint)((iVar13 << ((byte)uVar4 & 7)) >> 0x10) | 0x400000000000;
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar21 >> 3)));
                  uVar4 = uVar21 + 0x10;
                  if ((uint)uStack_b8 < uVar21 + 0x10) {
                    uVar4 = (uint)uStack_b8;
                  }
                  *(ulong *)(pbVar23 + 0x94) =
                       (ulong)(uint)((iVar13 << ((byte)uVar21 & 7)) >> 0x10) | 0x400000000000;
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar4 >> 3)));
                  uVar21 = uVar4 + 0x10;
                  if ((uint)uStack_b8 < uVar4 + 0x10) {
                    uVar21 = (uint)uStack_b8;
                  }
                  *(ulong *)(pbVar23 + 0x9c) =
                       (ulong)(uint)((iVar13 << ((byte)uVar4 & 7)) >> 0x10) | 0x400000000000;
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar21 >> 3)));
                  uVar4 = uVar21 + 0x10;
                  if ((uint)uStack_b8 < uVar21 + 0x10) {
                    uVar4 = (uint)uStack_b8;
                  }
                  *(ulong *)(pbVar23 + 0xa4) =
                       (ulong)(uint)((iVar13 << ((byte)uVar21 & 7)) >> 0x10) | 0x400000000000;
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar4 >> 3)));
                  uVar21 = uVar4 + 0x10;
                  if ((uint)uStack_b8 < uVar4 + 0x10) {
                    uVar21 = (uint)uStack_b8;
                  }
                  *(short *)(pbVar23 + 0xac) = (short)((uint)(iVar13 << ((byte)uVar4 & 7)) >> 0x10);
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar21 >> 3)));
                  uVar4 = uVar21 + 0x10;
                  if ((uint)uStack_b8 < uVar21 + 0x10) {
                    uVar4 = (uint)uStack_b8;
                  }
                  *(short *)(pbVar23 + 0xae) = (short)((uint)(iVar13 << ((byte)uVar21 & 7)) >> 0x10)
                  ;
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar4 >> 3)));
                  uVar21 = uVar4 + 0x10;
                  if ((uint)uStack_b8 < uVar4 + 0x10) {
                    uVar21 = (uint)uStack_b8;
                  }
                  *(short *)(pbVar23 + 0xb0) = (short)((uint)(iVar13 << ((byte)uVar4 & 7)) >> 0x10);
                  lVar16 = swap_bytes(*(undefined8 *)(auStack_c8._0_8_ + (ulong)(uVar21 >> 3)));
                  uVar4 = uVar21 + 0x20;
                  if ((uint)uStack_b8 < uVar21 + 0x20) {
                    uVar4 = (uint)uStack_b8;
                  }
                  *(int *)(pbVar23 + 0xb4) = (int)((ulong)(lVar16 << ((byte)uVar21 & 7)) >> 0x20);
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar4 >> 3)));
                  uVar21 = iVar13 << ((byte)uVar4 & 7);
                  uVar17 = uVar21 >> 0x1b;
                  auStack_c8._8_4_ = uVar4 + 5;
                  if ((uint)uStack_b8 < uVar4 + 5) {
                    auStack_c8._8_4_ = (uint)uStack_b8;
                  }
                  pbVar23[0xb8] = (byte)(uVar21 >> 0x1b);
                  uVar5 = (ulong)uVar17;
                  if (uVar17 - 0x11 < 0xfffffff7) {
                    puVar8 = &UNK_005af9ef;
                    goto code_r0x002fac8d;
                  }
                  iVar13 = swap_bytes(*(undefined4 *)
                                       (auStack_c8._0_8_ + (ulong)((uint)auStack_c8._8_4_ >> 3)));
                  uVar4 = auStack_c8._8_4_ + 2;
                  if ((uint)uStack_b8 < auStack_c8._8_4_ + 2) {
                    uVar4 = (uint)uStack_b8;
                  }
                  pbVar23[0xb9] = (byte)((uint)(iVar13 << ((byte)auStack_c8._8_4_ & 7)) >> 0x1e);
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar4 >> 3)));
                  uVar21 = uVar4 + 2;
                  if ((uint)uStack_b8 < uVar4 + 2) {
                    uVar21 = (uint)uStack_b8;
                  }
                  pbVar23[0xba] = (byte)((uint)(iVar13 << ((byte)uVar4 & 7)) >> 0x1e);
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar21 >> 3)));
                  uVar4 = uVar21 + 2;
                  if ((uint)uStack_b8 < uVar21 + 2) {
                    uVar4 = (uint)uStack_b8;
                  }
                  pbVar23[0xbb] = (byte)((uint)(iVar13 << ((byte)uVar21 & 7)) >> 0x1e);
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar4 >> 3)));
                  uVar21 = uVar4 + 0xc;
                  if ((uint)uStack_b8 < uVar4 + 0xc) {
                    uVar21 = (uint)uStack_b8;
                  }
                  *(ushort *)(pbVar23 + 0xbc) =
                       (ushort)((uint)(iVar13 << ((byte)uVar4 & 7)) >> 0x14);
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar21 >> 3)));
                  uVar4 = uVar21 + 0xc;
                  if ((uint)uStack_b8 < uVar21 + 0xc) {
                    uVar4 = (uint)uStack_b8;
                  }
                  *(ushort *)(pbVar23 + 0xbe) =
                       (ushort)((uint)(iVar13 << ((byte)uVar21 & 7)) >> 0x14);
                  iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar4 >> 3)));
                  auStack_c8._8_4_ = uVar4 + 10;
                  if ((uint)uStack_b8 < uVar4 + 10) {
                    auStack_c8._8_4_ = (uint)uStack_b8;
                  }
                  *(ushort *)(pbVar23 + 0xc0) =
                       (ushort)((uint)(iVar13 << ((byte)uVar4 & 7)) >> 0x16);
                  lVar16 = puStack_a8[8];
                  if (lVar16 != 0) {
                    *(undefined4 *)(lVar16 + 0x980) = 0;
                    goto code_r0x002fc19b;
                  }
                }
                else {
                  lVar16 = puStack_a8[8];
                  if (lVar16 != 0) {
code_r0x002fc19b:
                    *(undefined4 *)(lVar16 + 0x984) = 0;
                  }
                }
                iVar13 = parse_ext_blocks(puStack_a8,auStack_c8,1,(char)uStack_74,uStack_8c);
                if (iVar13 < 0) {
code_r0x002fc1fc:
                  ff_dovi_ctx_unref(puStack_a8);
                  return iVar13;
                }
                if ((0x33 < (int)(auStack_c8._12_4_ - auStack_c8._8_4_)) &&
                   (iVar13 = parse_ext_blocks(puStack_a8,auStack_c8,2,cVar18,uStack_8c), iVar13 < 0)
                   ) goto code_r0x002fc1fc;
              }
              uVar2 = auStack_c8._8_4_;
              uVar4 = auStack_c8._8_4_;
              if ((-auStack_c8._8_4_ & 7) != 0) {
                uVar4 = (-auStack_c8._8_4_ & 7) + auStack_c8._8_4_;
                if ((uint)uStack_b8 < uVar4) {
                  uVar4 = (uint)uStack_b8;
                }
                auStack_c8._8_4_ = uVar4;
              }
              if ((uVar2 & 7) == 0) {
                iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar4 >> 3)));
                bVar25 = (uint)(iVar13 << (uVar4 & 7)) >> 0x18 == 0;
              }
              else {
                bVar25 = false;
              }
              uVar21 = uVar4 + 0x20;
              if ((uint)uStack_b8 < uVar4 + 0x20) {
                uVar21 = (uint)uStack_b8;
              }
              iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar21 >> 3)));
              uVar17 = (uint)(iVar13 << (uVar21 & 7)) >> 0x18;
              uVar4 = uVar21 + 8;
              if ((uint)uStack_b8 < uVar21 + 8) {
                uVar4 = (uint)uStack_b8;
              }
              auStack_c8._8_4_ = uVar4;
              if (bVar25) {
                iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar4 >> 3)));
                bVar25 = (uint)(iVar13 << (uVar4 & 7)) >> 0x18 == 0x80;
              }
              else {
                bVar25 = false;
              }
              if ((uVar17 != 0x80) && (!bVar25)) {
                puVar8 = &UNK_005998f2;
code_r0x002fb652:
                param_1 = puStack_a8;
                avpriv_request_sample(*puStack_a8,puVar8);
code_r0x002fabdb:
                ff_dovi_ctx_unref(param_1);
                return -0x45574150;
              }
              if ((uStack_8c & 1) == 0) {
                return 0;
              }
              if ((bVar25) && (uVar17 != 0x80)) {
                uVar4 = uVar4 + 8;
                if ((uint)uStack_b8 < uVar4) {
                  uVar4 = (uint)uStack_b8;
                }
                auStack_c8._8_4_ = uVar4;
              }
              uVar21 = uVar4 + 7;
              if (-1 < (int)uVar4) {
                uVar21 = uVar4;
              }
              uVar6 = av_crc_get_table(3);
              uVar4 = av_crc(uVar6,0xffffffff,pbVar9,(long)((int)uVar21 >> 3) + -1);
              uVar22 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 |
                       uVar4 << 0x18;
              if (((bool)(uVar4 != 0 & bVar25)) && (uVar17 == 0x80)) {
                uVar6 = av_crc_get_table(3);
                uVar4 = av_crc(uVar6,0xffffffff,pbVar9,(long)((int)uVar21 >> 3));
                uVar22 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 |
                         uVar4 << 0x18;
              }
              uVar4 = uStack_8c;
              if (uVar22 == 0) {
                return 0;
              }
              av_log(*puStack_a8,0x10,&UNK_005964f2);
              param_1 = puStack_a8;
              if ((uVar4 & 8) == 0) {
                return 0;
              }
              goto code_r0x002fa9c4;
            }
            puVar8 = &UNK_005a3e10;
code_r0x002faf9b:
            uVar6 = *puStack_a8;
          }
code_r0x002fac90:
          param_1 = puStack_a8;
          av_log(uVar6,0x10,puVar8,uVar5);
          goto code_r0x002fa9c4;
        }
        uVar6 = *puStack_a8;
        puVar8 = &UNK_0058c601;
      }
      else {
        uVar6 = *puStack_a8;
        puVar8 = &UNK_0059647f;
      }
    }
    else {
      uVar6 = *puStack_a8;
      puVar8 = &UNK_005ae4f3;
    }
  }
  else {
    bVar25 = *(char *)((long)param_1 + 0x14) != '\0';
    if (param_3 < 5) {
      return -0x41444e49;
    }
    if (*(char *)((long)param_1 + 0xe) != '\n') goto code_r0x002fa7c5;
    uVar4 = 0xfffffff8;
    if ((uint)param_3 < 0x10000000) {
      uVar4 = (uint)param_3 * 8;
    }
    bVar24 = 0x7ffffdfe < uVar4;
    auStack_c8._0_8_ = (byte *)0x0;
    if (!bVar24) {
      auStack_c8._0_8_ = param_2;
    }
    auStack_c8._8_4_ = 0;
    auStack_c8._12_4_ = 0;
    if (param_2 != (byte *)0x0 && !bVar24) {
      auStack_c8._12_4_ = uVar4;
    }
    uVar17 = auStack_c8._12_4_ + 8;
    uStack_b8 = (ulong)uVar17;
    if (param_2 == (byte *)0x0 || bVar24) {
      return -0x41444e49;
    }
    uVar15 = swap_bytes(*(undefined8 *)param_2);
    uVar5 = uVar15 >> 0x25;
    if ((uint)(uVar15 >> 0x25) != 0x1be6841) {
      uVar6 = *param_1;
      puVar8 = &UNK_0059c125;
      goto code_r0x002fa9b9;
    }
    uVar22 = 0x1b;
    if (uVar17 < 0x1b) {
      uVar22 = uVar17;
    }
    iVar13 = swap_bytes(*(undefined4 *)(param_2 + (uVar22 >> 3)));
    uVar21 = (uint)(iVar13 << ((byte)uVar22 & 3)) >> 0x18;
    uVar14 = uVar22 + 8;
    if (uVar17 < uVar22 + 8) {
      uVar14 = uVar17;
    }
    auStack_c8._8_4_ = (uVar14 + 1) - (uint)(uVar4 < 0x1c);
    cVar18 = param_2[uVar14 >> 3] << ((byte)uVar14 & 7);
    while (cVar18 < '\0') {
      uVar14 = auStack_c8._8_4_ + 8;
      iVar13 = swap_bytes(*(undefined4 *)(param_2 + ((uint)auStack_c8._8_4_ >> 3)));
      uVar22 = uVar14;
      if (uVar17 < uVar14) {
        uVar22 = uVar17;
      }
      uVar21 = (uint)(iVar13 << ((byte)auStack_c8._8_4_ & 7)) >> 0x18 | uVar21 * 0x100 + 0x100;
      auStack_c8._8_4_ = uVar22 + (uVar14 < uVar17);
      cVar18 = param_2[uVar22 >> 3] << ((byte)uVar22 & 7);
    }
    if (uVar21 - 0x201 < 0xfffffe05) {
      uVar6 = *param_1;
      puVar8 = &UNK_00595258;
      uVar5 = (ulong)uVar21;
      goto code_r0x002fa9b9;
    }
    if (uVar4 - auStack_c8._8_4_ < uVar21 * 8) {
      return -0x41444e49;
    }
    plVar1 = param_1 + 0x1a;
    av_fast_padded_malloc(plVar1,param_1 + 0x1b,(ulong)uVar21);
    if (param_1[0x1a] == 0) {
      return -0xc;
    }
    uVar5 = 0;
    do {
      iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)((uint)auStack_c8._8_4_ >> 3)));
      bVar3 = auStack_c8[8];
      uVar4 = auStack_c8._8_4_ + 8;
      if ((uint)uStack_b8 < auStack_c8._8_4_ + 8) {
        uVar4 = (uint)uStack_b8;
      }
      auStack_c8._8_4_ = uVar4;
      *(char *)(*plVar1 + uVar5) = (char)((uint)(iVar13 << (bVar3 & 7)) >> 0x18);
      uVar5 = uVar5 + 1;
    } while (uVar21 != uVar5);
    pbVar9 = (byte *)*plVar1;
    iVar13 = swap_bytes(*(undefined4 *)(auStack_c8._0_8_ + (ulong)(uVar4 >> 3)));
    uVar4 = (uint)(iVar13 << ((byte)uVar4 & 7)) >> 0xf;
    if (uVar4 == 0x400) goto code_r0x002fa7f8;
    uVar6 = *param_1;
    puVar8 = &UNK_00595293;
code_r0x002fa9ac:
    uVar5 = (ulong)uVar4;
  }
code_r0x002fa9b9:
  av_log(uVar6,0x10,puVar8,uVar5);
code_r0x002fa9c4:
  ff_dovi_ctx_unref(param_1);
  return -0x41444e49;
}

