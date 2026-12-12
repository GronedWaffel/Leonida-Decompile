/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ff_h264_queue_decode_slice(long param_1,long param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  sbyte sVar11;
  char cVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long *plVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  long lVar25;
  long lVar26;
  undefined8 uVar27;
  undefined *puVar28;
  long lVar29;
  undefined4 *puVar30;
  byte bVar31;
  long *plVar32;
  uint uVar33;
  int iVar34;
  uint *puVar35;
  undefined8 *puVar36;
  long *plVar37;
  undefined *puVar38;
  int iVar39;
  ulong uVar40;
  undefined *puVar41;
  uint uVar42;
  undefined *puVar43;
  uint uVar44;
  ulong uVar45;
  long lVar46;
  bool bVar47;
  uint uVar48;
  ulong uVar49;
  undefined8 uVar50;
  undefined2 *puVar51;
  bool bVar52;
  bool bVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [64];
  undefined1 auVar56 [32];
  undefined1 auVar57 [64];
  undefined1 auVar58 [32];
  undefined1 auVar59 [64];
  undefined1 auVar60 [64];
  long lStack_8b80;
  undefined8 uStack_8b78;
  undefined4 uStack_8b70;
  undefined4 uStack_8b6c;
  undefined4 uStack_8b68;
  undefined4 uStack_8b64;
  undefined4 uStack_8b60;
  undefined4 uStack_8b5c;
  undefined1 auStack_8b58 [16];
  int iStack_8b48;
  int iStack_8b44;
  int iStack_8b40;
  int iStack_8b3c;
  int iStack_8b38;
  int iStack_8b34;
  int iStack_8b30;
  int iStack_8b2c;
  int iStack_8b28;
  int iStack_8b24;
  int iStack_8b20;
  int iStack_8b1c;
  
  lVar29 = (long)*(int *)(param_1 + 0x7554) * 0x8b20 + *(long *)(param_1 + 0x7548);
  if ((long)*(int *)(param_1 + 0x7554) == 0) {
    bVar52 = *(int *)(param_1 + 0x8bf0) == 0;
  }
  else {
    bVar52 = false;
  }
  *param_3 = 0;
  *(undefined8 *)(lVar29 + 0x18) = *(undefined8 *)(param_2 + 0x30);
  uVar27 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(lVar29 + 8) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(lVar29 + 0x10) = uVar27;
  *(undefined8 *)(lVar29 + 0x58) = 0;
  *(undefined4 *)(lVar29 + 0x60) = 0;
  if ((lVar29 == *(long *)(param_1 + 0x7548)) && (*(int *)(param_1 + 0x8bf0) == 0)) {
    bVar53 = true;
    if (*(int *)(param_1 + 0x8c10) != 0) {
      av_log(0,0,&UNK_0058c017,&UNK_005af99b,&UNK_005a3dcd,0x6d6);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
  }
  else {
    bVar53 = false;
  }
  uVar33 = *(uint *)(lVar29 + 0x10);
  lVar16 = *(long *)(lVar29 + 8);
  lVar25 = swap_bytes(*(undefined8 *)(lVar16 + (ulong)(uVar33 >> 3)));
  uVar13 = *(uint *)(lVar29 + 0x18);
  iVar20 = LZCOUNT((uint)((ulong)(lVar25 << ((byte)uVar33 & 7)) >> 0x20) | 1);
  iVar21 = uVar13 - uVar33;
  if (iVar20 < (int)(uVar13 - uVar33)) {
    iVar21 = iVar20;
  }
  if (iVar20 < (int)-uVar33) {
    iVar21 = -uVar33;
  }
  uVar33 = iVar21 + uVar33;
  uVar24 = iVar20 + 1 + uVar33;
  *(uint *)(lVar29 + 0x10) = uVar33;
  lVar25 = swap_bytes(*(undefined8 *)(lVar16 + (ulong)(uVar33 >> 3)));
  if (uVar13 < uVar24) {
    uVar24 = uVar13;
  }
  uVar33 = ((uint)((ulong)(lVar25 << ((byte)uVar33 & 7)) >> 0x20) >> (~(byte)iVar20 & 0x1f)) - 1;
  *(uint *)(lVar29 + 0x10) = uVar24;
  *(uint *)(lVar29 + 0x5274) = uVar33;
  iVar21 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar24 >> 3)));
  uVar22 = (uint)(iVar21 << ((byte)uVar24 & 7)) >> 0x17;
  uVar42 = (byte)ff_golomb_vlc_len[uVar22] + uVar24;
  if (uVar13 < (byte)ff_golomb_vlc_len[uVar22] + uVar24) {
    uVar42 = uVar13;
  }
  *(uint *)(lVar29 + 0x10) = uVar42;
  bVar31 = ff_ue_golomb_vlc_code[uVar22];
  uVar24 = (uint)bVar31;
  if (9 < bVar31) {
    uVar27 = *(undefined8 *)(param_1 + 8);
    puVar28 = &UNK_0059e16b;
    goto code_r0x0020aeb9;
  }
  uVar33 = bVar31 - 5;
  if (4 >= bVar31) {
    uVar33 = (uint)bVar31;
  }
  *(uint *)(lVar29 + 0x74) = (uint)(4 < bVar31);
  bVar31 = *(byte *)((long)&ff_h264_golomb_to_pict_type + (ulong)uVar33);
  *(uint *)(lVar29 + 0x6c) = (uint)bVar31;
  *(uint *)(lVar29 + 0x70) = bVar31 & 3;
  iVar21 = *(int *)(param_2 + 0x38);
  if ((iVar21 == 5) && ((bVar31 & 3) != 1)) {
    uVar27 = *(undefined8 *)(param_1 + 8);
    puVar28 = &UNK_005a1a22;
    goto code_r0x0020af0f;
  }
  iVar20 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar42 >> 3)));
  uVar33 = iVar20 << ((byte)uVar42 & 7);
  if (uVar33 < 0x8000000) {
    uVar24 = uVar42 + 1 + LZCOUNT(uVar33 | 1) * 2;
    uVar42 = LZCOUNT(uVar33 | 1) * 2 ^ 0x3e;
    if (uVar13 < uVar24) {
      uVar24 = uVar13;
    }
    *(uint *)(lVar29 + 0x10) = uVar24;
    if (uVar42 < 0x26) {
      *(undefined4 *)(lVar29 + 0x6fc8) = 0xbebbb1b7;
      uVar18 = 0xbebbb1b7;
    }
    else {
      uVar33 = (uVar33 >> ((byte)((char)uVar42 - 0x1f) & 0x1f)) - 1;
      uVar18 = (ulong)uVar33;
      *(uint *)(lVar29 + 0x6fc8) = uVar33;
      if (uVar33 < 0x100) goto code_r0x0020af68;
    }
    uVar27 = *(undefined8 *)(param_1 + 8);
    puVar28 = &UNK_0059979f;
    goto code_r0x0020b180;
  }
  uVar24 = uVar42 + (byte)ff_golomb_vlc_len[uVar33 >> 0x17];
  if (uVar13 < uVar42 + (byte)ff_golomb_vlc_len[uVar33 >> 0x17]) {
    uVar24 = uVar13;
  }
  *(uint *)(lVar29 + 0x10) = uVar24;
  uVar18 = (ulong)(byte)ff_ue_golomb_vlc_code[uVar33 >> 0x17];
  *(uint *)(lVar29 + 0x6fc8) = (uint)(byte)ff_ue_golomb_vlc_code[uVar33 >> 0x17];
code_r0x0020af68:
  lVar25 = *(long *)(param_1 + 0x7d18 + uVar18 * 8);
  if (lVar25 == 0) {
    uVar27 = *(undefined8 *)(param_1 + 8);
    puVar28 = &UNK_0059c0f4;
    goto code_r0x0020b180;
  }
  lVar17 = *(long *)(lVar25 + 0x2a750);
  iVar20 = swap_bytes(*(undefined4 *)(lVar16 + (ulong)(uVar24 >> 3)));
  uVar42 = *(uint *)(lVar17 + 0x14);
  uVar33 = (uint)(iVar20 << (uVar24 & 7)) >> (-(char)uVar42 & 0x1fU);
  uVar22 = uVar24 + uVar42;
  if (uVar13 < uVar24 + uVar42) {
    uVar22 = uVar13;
  }
  *(uint *)(lVar29 + 0x10) = uVar22;
  *(uint *)(lVar29 + 0x8b00) = uVar33;
  if ((!bVar53) && (uVar24 = *(uint *)(param_1 + 0x854c), uVar24 != uVar33)) {
    uVar27 = *(undefined8 *)(param_1 + 8);
    puVar28 = &UNK_005a8906;
    goto code_r0x0020aeb9;
  }
  *(undefined4 *)(lVar29 + 0x528c) = 0;
  if (*(int *)(lVar17 + 0x40) == 0) {
    if ((*(int *)(lVar17 + 0x48) == 0) && (bVar31 == 3)) {
      av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005ae439);
      return -1;
    }
    cVar12 = *(char *)(lVar16 + (ulong)(uVar22 >> 3));
    uVar24 = ((int)uVar22 < (int)uVar13) + uVar22;
    bVar31 = (byte)uVar22;
    *(uint *)(lVar29 + 0x10) = uVar24;
    uVar22 = uVar24;
    if (-1 < (char)(cVar12 << (bVar31 & 7))) goto code_r0x0020affd;
    bVar31 = *(byte *)(lVar16 + (ulong)(uVar24 >> 3));
    bVar53 = false;
    uVar22 = ((int)uVar24 < (int)uVar13) + uVar24;
    *(uint *)(lVar29 + 0x10) = uVar22;
    iVar20 = ((((uint)bVar31 << ((byte)uVar24 & 7)) >> 7 & 1) != 0) + 1;
    uVar42 = uVar42 + 1;
    *(int *)(lVar29 + 0x5284) = iVar20;
    *(undefined4 *)(lVar29 + 0x5288) = 1;
    *(uint *)(lVar29 + 0x8b18) = uVar33 * 2 + 1;
  }
  else {
code_r0x0020affd:
    *(undefined8 *)(lVar29 + 0x5284) = 3;
    *(uint *)(lVar29 + 0x8b18) = uVar33;
    iVar20 = 3;
    bVar53 = true;
  }
  *(int *)(lVar29 + 0x8b1c) = 1 << (uVar42 & 0x1f);
  if (iVar21 == 5) {
    lVar26 = swap_bytes(*(undefined8 *)(lVar16 + (ulong)(uVar22 >> 3)));
    iVar23 = LZCOUNT((uint)((ulong)(lVar26 << ((byte)uVar22 & 7)) >> 0x20) | 1);
    iVar21 = uVar13 - uVar22;
    if (iVar23 < (int)(uVar13 - uVar22)) {
      iVar21 = iVar23;
    }
    if (iVar23 < (int)-uVar22) {
      iVar21 = -uVar22;
    }
    uVar22 = iVar21 + uVar22;
    uVar33 = iVar23 + 1 + uVar22;
    *(uint *)(lVar29 + 0x10) = uVar22;
    lVar16 = swap_bytes(*(undefined8 *)(lVar16 + (ulong)(uVar22 >> 3)));
    if (uVar13 < uVar33) {
      uVar33 = uVar13;
    }
    uVar13 = ((uint)((ulong)(lVar16 << ((ulong)uVar22 & 7)) >> 0x20) >> (~(byte)iVar23 & 0x1f)) - 1;
    *(uint *)(lVar29 + 0x10) = uVar33;
    if (uVar13 < 0x10000) {
      *(uint *)(lVar29 + 0x8b04) = uVar13;
    }
    else {
      av_log(*(undefined8 *)(param_1 + 8),0x18,&UNK_00591ccc);
    }
  }
  *(undefined8 *)(lVar29 + 0x8b08) = 0;
  lVar16 = lVar29 + 8;
  if (*(int *)(lVar17 + 0x18) == 0) {
    uVar33 = *(uint *)(lVar29 + 0x10);
    iVar21 = *(int *)(lVar17 + 0x1c);
    uVar13 = uVar33 + iVar21;
    iVar23 = swap_bytes(*(undefined4 *)(*(long *)(lVar29 + 8) + (ulong)(uVar33 >> 3)));
    if (*(uint *)(lVar29 + 0x18) < uVar13) {
      uVar13 = *(uint *)(lVar29 + 0x18);
    }
    *(uint *)(lVar29 + 0x10) = uVar13;
    *(uint *)(lVar29 + 0x8b08) = (uint)(iVar23 << ((byte)uVar33 & 7)) >> (-(char)iVar21 & 0x1fU);
    if (!(bool)(bVar53 ^ 1) && *(int *)(lVar25 + 0xc) == 1) {
      uVar14 = get_se_golomb(lVar16);
      *(undefined4 *)(lVar29 + 0x8b0c) = uVar14;
    }
  }
  *(undefined8 *)(lVar29 + 0x8b10) = 0;
  if ((*(int *)(lVar17 + 0x18) == 1) && (*(int *)(lVar17 + 0x20) == 0)) {
    uVar14 = get_se_golomb(lVar16);
    *(undefined4 *)(lVar29 + 0x8b10) = uVar14;
    if (bVar53 && *(int *)(lVar25 + 0xc) == 1) {
      uVar14 = get_se_golomb(lVar16);
      *(undefined4 *)(lVar29 + 0x8b14) = uVar14;
    }
  }
  *(undefined4 *)(lVar29 + 0x5290) = 0;
  if (*(int *)(lVar25 + 0x40) != 0) {
    uVar33 = *(uint *)(lVar29 + 0x10);
    uVar13 = *(uint *)(lVar29 + 0x18);
    iVar21 = swap_bytes(*(undefined4 *)(*(long *)(lVar29 + 8) + (ulong)(uVar33 >> 3)));
    uVar24 = iVar21 << ((byte)uVar33 & 7);
    if (uVar24 < 0x8000000) {
      uVar33 = uVar33 + 1 + LZCOUNT(uVar24 | 1) * 2;
      uVar42 = LZCOUNT(uVar24 | 1) * 2 ^ 0x3e;
      if (uVar13 < uVar33) {
        uVar33 = uVar13;
      }
      *(uint *)(lVar29 + 0x10) = uVar33;
      uVar33 = 0xbebbb1b7;
      if (0x25 < uVar42) {
        uVar33 = (uVar24 >> (uVar42 - 0x1f & 0x1f)) - 1;
      }
    }
    else {
      uVar42 = uVar33 + (byte)ff_golomb_vlc_len[uVar24 >> 0x17];
      if (uVar13 < uVar33 + (byte)ff_golomb_vlc_len[uVar24 >> 0x17]) {
        uVar42 = uVar13;
      }
      *(uint *)(lVar29 + 0x10) = uVar42;
      uVar33 = (uint)(byte)ff_ue_golomb_vlc_code[uVar24 >> 0x17];
    }
    *(uint *)(lVar29 + 0x5290) = uVar33;
  }
  if (*(int *)(lVar29 + 0x70) == 3) {
    uVar33 = *(uint *)(lVar29 + 0x10);
    bVar31 = *(byte *)(*(long *)(lVar29 + 8) + (ulong)(uVar33 >> 3));
    *(uint *)(lVar29 + 0x10) = ((int)uVar33 < *(int *)(lVar29 + 0x18)) + uVar33;
    *(uint *)(lVar29 + 0x5298) = ((uint)bVar31 << ((byte)uVar33 & 7)) >> 7 & 1;
  }
  iVar21 = ff_h264_parse_ref_count
                     (lVar29 + 0x58b8,lVar29 + 0x58b0,lVar16,lVar25,*(int *)(lVar29 + 0x70),iVar20,
                      *(undefined8 *)(param_1 + 8));
  if (iVar21 < 0) {
    return iVar21;
  }
  if ((*(int *)(lVar29 + 0x70) != 1) &&
     (iVar21 = ff_h264_decode_ref_pic_list_reordering(lVar29,*(undefined8 *)(param_1 + 8)),
     iVar21 < 0)) {
    *(undefined8 *)(lVar29 + 0x58b0) = 0;
    return iVar21;
  }
  *(undefined4 *)(lVar29 + 0x98) = 0;
  *(undefined1 (*) [16])(lVar29 + 0xa8) = (undefined1  [16])0x0;
  if ((((*(int *)(lVar25 + 0x20) != 0) && (uVar27 = 2, *(int *)(lVar29 + 0x70) == 2)) ||
      ((*(int *)(lVar25 + 0x24) == 1 && (uVar27 = 3, *(int *)(lVar29 + 0x70) == 3)))) &&
     (iVar21 = ff_h264_pred_weight_table
                         (lVar16,lVar17,lVar29 + 0x58b0,uVar27,lVar29 + 0x98,iVar20,
                          *(undefined8 *)(param_1 + 8)), iVar21 < 0)) {
    return iVar21;
  }
  *(undefined4 *)(lVar29 + 0x8afc) = 0;
  if (((*(int *)(param_2 + 0x3c) != 0) &&
      (iVar21 = ff_h264_decode_ref_pic_marking(lVar29,lVar16,param_2,*(undefined8 *)(param_1 + 8)),
      iVar21 < 0)) && ((*(byte *)(*(long *)(param_1 + 8) + 0x210) & 8) != 0)) {
    return -0x41444e49;
  }
  if ((*(int *)(lVar29 + 0x70) != 1) && (*(int *)(lVar25 + 8) != 0)) {
    uVar33 = *(uint *)(lVar29 + 0x10);
    iVar21 = swap_bytes(*(undefined4 *)(*(long *)(lVar29 + 8) + (ulong)(uVar33 >> 3)));
    uVar24 = (uint)(iVar21 << ((byte)uVar33 & 7)) >> 0x17;
    uVar13 = (byte)ff_golomb_vlc_len[uVar24] + uVar33;
    if (*(uint *)(lVar29 + 0x18) < (byte)ff_golomb_vlc_len[uVar24] + uVar33) {
      uVar13 = *(uint *)(lVar29 + 0x18);
    }
    *(uint *)(lVar29 + 0x10) = uVar13;
    bVar31 = ff_ue_golomb_vlc_code[uVar24];
    uVar18 = (ulong)bVar31;
    if (2 < bVar31) {
      uVar27 = *(undefined8 *)(param_1 + 8);
      puVar28 = &UNK_005a2d8a;
      goto code_r0x0020b180;
    }
    *(uint *)(lVar29 + 0x87d0) = (uint)bVar31;
  }
  *(undefined4 *)(lVar29 + 0x88) = 0;
  iVar21 = *(int *)(lVar25 + 0x28);
  iVar20 = get_se_golomb(lVar16);
  uVar33 = iVar20 + iVar21;
  if (*(int *)(lVar17 + 0x7d4) * 6 + 3U < uVar33) {
    puVar28 = &UNK_00595242;
    uVar27 = *(undefined8 *)(param_1 + 8);
    uVar18 = (ulong)uVar33;
    goto code_r0x0020b180;
  }
  *(uint *)(lVar29 + 0x78) = uVar33;
  *(uint *)(lVar29 + 0x7c) = (uint)*(byte *)(lVar25 + 0x22e + (long)(int)uVar33);
  *(uint *)(lVar29 + 0x80) = (uint)*(byte *)(lVar25 + 0x286 + (long)(int)uVar33);
  if (*(int *)(lVar29 + 0x6c) == 5) {
code_r0x0020b657:
    get_se_golomb(lVar16);
  }
  else if (*(int *)(lVar29 + 0x6c) == 6) {
    *(uint *)(lVar29 + 0x10) =
         (uint)(*(int *)(lVar29 + 0x10) < *(int *)(lVar29 + 0x18)) + *(int *)(lVar29 + 0x10);
    goto code_r0x0020b657;
  }
  *(undefined8 *)(lVar29 + 0x8c) = 1;
  *(undefined4 *)(lVar29 + 0x94) = 0;
  if (*(int *)(lVar25 + 0x38) != 0) {
    uVar33 = *(uint *)(lVar29 + 0x10);
    iVar21 = swap_bytes(*(undefined4 *)(*(long *)(lVar29 + 8) + (ulong)(uVar33 >> 3)));
    uVar24 = (uint)(iVar21 << ((byte)uVar33 & 7)) >> 0x17;
    uVar13 = (byte)ff_golomb_vlc_len[uVar24] + uVar33;
    if (*(uint *)(lVar29 + 0x18) < (byte)ff_golomb_vlc_len[uVar24] + uVar33) {
      uVar13 = *(uint *)(lVar29 + 0x18);
    }
    *(uint *)(lVar29 + 0x10) = uVar13;
    bVar31 = ff_ue_golomb_vlc_code[uVar24];
    uVar18 = (ulong)bVar31;
    if (2 < bVar31) {
      uVar27 = *(undefined8 *)(param_1 + 8);
      puVar28 = &UNK_0058ea71;
      goto code_r0x0020b180;
    }
    uVar33 = bVar31 ^ 1;
    if (bVar31 == 2) {
      uVar33 = 2;
    }
    *(uint *)(lVar29 + 0x8c) = uVar33;
    if (uVar33 != 0) {
      uVar24 = get_se_golomb(lVar16);
      uVar33 = get_se_golomb(lVar16);
      if (0xc < uVar33 + 6 || 0xc < uVar24 + 6) {
        puVar28 = &UNK_005a05b8;
        uVar27 = *(undefined8 *)(param_1 + 8);
        goto code_r0x0020aeb9;
      }
      *(uint *)(lVar29 + 0x90) = uVar24 * 2;
      *(uint *)(lVar29 + 0x94) = uVar33 * 2;
    }
  }
  if (*(int *)(param_2 + 0x38) == 2) {
    lVar16 = *(long *)(param_1 + 0x7d18 + (ulong)*(uint *)(lVar29 + 0x6fc8) * 8);
    if (*(int *)(lVar16 + 8) != 0) {
      uVar27 = *(undefined8 *)(param_1 + 8);
      puVar28 = &UNK_005a8926;
      goto code_r0x0020af0f;
    }
    lVar16 = *(long *)(lVar16 + 0x2a750);
    uVar33 = *(int *)(lVar16 + 0x3c) * *(int *)(lVar16 + 0x38);
    if ((*(int *)(lVar29 + 0x5284) != 3) || (*(int *)(lVar16 + 0x44) != 0)) {
      uVar33 = uVar33 >> 1;
    }
    uVar13 = *(uint *)(lVar29 + 0x10);
    lVar16 = swap_bytes(*(undefined8 *)(*(long *)(lVar29 + 8) + (ulong)(uVar13 >> 3)));
    uVar24 = *(uint *)(lVar29 + 0x18);
    iVar20 = LZCOUNT((uint)((ulong)(lVar16 << ((byte)uVar13 & 7)) >> 0x20) | 1);
    iVar21 = uVar24 - uVar13;
    if (iVar20 < (int)(uVar24 - uVar13)) {
      iVar21 = iVar20;
    }
    if (iVar20 < (int)-uVar13) {
      iVar21 = -uVar13;
    }
    uVar13 = iVar21 + uVar13;
    uVar42 = iVar20 + 1 + uVar13;
    *(uint *)(lVar29 + 0x10) = uVar13;
    lVar16 = swap_bytes(*(undefined8 *)(*(long *)(lVar29 + 8) + (ulong)(uVar13 >> 3)));
    if (uVar24 < uVar42) {
      uVar42 = uVar24;
    }
    uVar13 = ((uint)((ulong)(lVar16 << ((byte)uVar13 & 7)) >> 0x20) >> (~(byte)iVar20 & 0x1f)) - 1;
    *(uint *)(lVar29 + 0x10) = uVar42;
    *(uint *)(lVar29 + 100) = uVar13;
    if (uVar33 <= uVar13) {
      uVar27 = *(undefined8 *)(param_1 + 8);
      puVar28 = &UNK_00591ce3;
      uVar18 = (ulong)uVar13;
      goto code_r0x0020b180;
    }
    *(undefined4 *)(lVar29 + 0x58) = 1;
  }
  if (0 < *(int *)(lVar29 + 0x5290)) {
    *(undefined8 *)(lVar29 + 0x58b0) = 0;
    return 0;
  }
  if (*(int *)(lVar29 + 0x5274) == 0) {
    if (*(int *)(param_1 + 0x8c10) != 0) goto code_r0x0020bbf0;
    if (*(int *)(param_1 + 0x8bf0) != 0) {
      if (*(int *)(param_1 + 0x7554) != 0) {
        iVar21 = ff_h264_execute_decode_slices(param_1);
        puVar28 = PTR_memcpy_0058b460;
        if ((iVar21 < 0) && ((*(byte *)(*(long *)(param_1 + 8) + 0x210) & 8) != 0)) {
          return iVar21;
        }
        uVar27 = *(undefined8 *)(param_1 + 0x7548);
        (*(code *)PTR_memcpy_0058b460)(auStack_8b58,uVar27,0x8b20);
        (*(code *)puVar28)(uVar27,lVar29,0x8b20);
        (*(code *)puVar28)(lVar29,auStack_8b58,0x8b20);
        lVar29 = *(long *)(param_1 + 0x7548);
      }
      if (*(long *)(param_1 + 0x6f50) == 0) {
        return -0x41444e49;
      }
      if (*(int *)(param_1 + 0x795c) == 3) {
        if (*(int *)(param_1 + 0x7960) != 0) {
          return -0x41444e49;
        }
        if (*(int *)(param_1 + 0x7c00) != 5) {
          return -0x41444e49;
        }
        av_log(*(undefined8 *)(param_1 + 8),0x18,&UNK_00599810);
        iVar21 = ff_h264_field_end(param_1,*(undefined8 *)(param_1 + 0x7548),1);
        ff_thread_report_progress(*(long *)(param_1 + 0x6f50) + 8,0x7fffffff,0);
        ff_thread_report_progress(*(long *)(param_1 + 0x6f50) + 8,0x7fffffff,1);
        *(undefined8 *)(param_1 + 0x6f50) = 0;
      }
      else {
        if (*(int *)(param_1 + 0x7960) == 0) {
          return -0x41444e49;
        }
        iVar21 = ff_h264_field_end(param_1,*(undefined8 *)(param_1 + 0x7548),1);
      }
      if (iVar21 < 0) {
        return iVar21;
      }
    }
    if (*(int *)(param_1 + 0x7960) == 0) {
      if ((*(long *)(param_1 + 0x6f50) != 0) && (*(int *)(param_1 + 0x759c) == 0)) {
        ff_thread_report_progress
                  (*(long *)(param_1 + 0x6f50) + 8,0x7fffffff,*(int *)(param_1 + 0x795c) == 2);
      }
      *(undefined8 *)(param_1 + 0x6f50) = 0;
    }
  }
  else if ((*(int *)(param_1 + 0x8bf0) == 0) && (*(int *)(param_1 + 0x8c10) != 0)) {
code_r0x0020bbf0:
    uVar27 = *(undefined8 *)(param_1 + 8);
    puVar28 = &UNK_005abe00;
    goto code_r0x0020af0f;
  }
  iVar21 = *(int *)(param_1 + 0x8bf0);
  if (iVar21 != 0) {
    if (!bVar52) goto code_r0x0020c7c1;
code_r0x0020b86d:
    uVar24 = *(uint *)(param_1 + 0x795c);
    uVar33 = *(uint *)(lVar29 + 0x5284);
    if ((uVar24 != uVar33) || (*(uint *)(param_1 + 0x759c) != (uint)(*(int *)(param_2 + 0x3c) == 0))
       ) {
      uVar27 = *(undefined8 *)(param_1 + 8);
      puVar28 = &UNK_005af95d;
code_r0x0020aeb9:
      av_log(uVar27,0x10,puVar28,uVar24,uVar33);
      return -0x41444e49;
    }
    if (*(long *)(param_1 + 0x6f50) == 0) {
      uVar27 = *(undefined8 *)(param_1 + 8);
      uVar18 = (ulong)(iVar21 + 1);
      puVar28 = &UNK_005a2d6b;
code_r0x0020b180:
      av_log(uVar27,0x10,puVar28,uVar18);
      return -0x41444e49;
    }
    goto code_r0x0020b8a7;
  }
  if (lVar29 != *(long *)(param_1 + 0x7548)) {
    av_log(0,0,&UNK_0058c017,&UNK_0059982a,&UNK_005a3dcd,0x8d2);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  if ((*(int *)(param_1 + 0x7960) == 0) &&
     (uVar33 = *(uint *)(*(long *)(param_1 + 8) + 0x2c0), 7 < (int)uVar33)) {
    if (*(int *)(param_1 + 0x7bfc) == 0) {
      return 0;
    }
    if (0xf < uVar33) {
      if (*(int *)(lVar29 + 0x70) == 3) {
        return 0;
      }
      if (0x17 < uVar33) {
        if (*(int *)(lVar29 + 0x70) != 1) {
          return 0;
        }
        if (0x1f < uVar33) {
          if (*(int *)(param_1 + 0x7c00) == 5) {
            if (0x2f < uVar33) {
              return 0;
            }
          }
          else if (0x2f < uVar33 || *(int *)(param_1 + 0x8fcc) < 0) {
            return 0;
          }
        }
      }
    }
  }
  if (bVar52) {
    av_refstruct_replace
              (param_1 + 0x8518,
               *(undefined8 *)(param_1 + 0x7d18 + (ulong)*(uint *)(lVar29 + 0x6fc8) * 8));
    lVar16 = *(long *)(param_1 + 0x8518);
    lVar17 = *(long *)(param_1 + 0x8520);
  }
  else {
code_r0x0020c7c1:
    lVar25 = *(long *)(param_1 + 0x7d18 + (ulong)*(uint *)(lVar29 + 0x6fc8) * 8);
    lVar16 = *(long *)(param_1 + 0x8518);
    if ((*(int *)(lVar16 + 4) != *(int *)(lVar25 + 4)) ||
       (*(int *)(lVar16 + 0x44) != *(int *)(lVar25 + 0x44))) {
      uVar27 = *(undefined8 *)(param_1 + 8);
      puVar28 = &UNK_00596463;
      goto code_r0x0020af0f;
    }
    lVar17 = *(long *)(param_1 + 0x8520);
    if (lVar17 != *(long *)(lVar25 + 0x2a750)) {
      uVar27 = *(undefined8 *)(param_1 + 8);
      puVar28 = &UNK_0059d09b;
      goto code_r0x0020af0f;
    }
    if (iVar21 != 0) goto code_r0x0020b86d;
  }
  lVar16 = *(long *)(lVar16 + 0x2a750);
  if (lVar17 == lVar16) {
    bVar31 = 0;
  }
  else {
    *(long *)(param_1 + 0x8520) = lVar16;
    if ((((*(int *)(param_1 + 0x7bf0) != *(int *)(lVar16 + 0x38)) ||
         (*(int *)(param_1 + 0x7bec) != *(int *)(lVar16 + 0x3c))) ||
        (iVar21 = *(int *)(param_1 + 0x8c18), iVar21 != *(int *)(lVar16 + 0x7d4))) ||
       (bVar31 = 0, *(int *)(param_1 + 0x8c14) != *(int *)(lVar16 + 0xc))) {
      iVar21 = *(int *)(lVar16 + 0x7d4);
      bVar31 = 1;
    }
    lVar17 = lVar16;
    if ((*(int *)(param_1 + 0x7c10) != iVar21) ||
       (*(int *)(param_1 + 0x7c14) != *(int *)(lVar16 + 0xc))) {
      bVar31 = 1;
    }
  }
  if (*(int *)(param_1 + 0x75a0) == 0) {
    lVar16 = *(long *)(param_1 + 8);
    bVar53 = false;
  }
  else {
    lVar16 = *(long *)(param_1 + 8);
    bVar53 = true;
    if (((*(int *)(lVar17 + 0x38) << 4 == *(int *)(lVar16 + 0x78)) &&
        (*(int *)(lVar17 + 0x3c) << 4 == *(int *)(lVar16 + 0x7c))) &&
       ((*(int *)(param_1 + 0x8c18) == *(int *)(lVar17 + 0x7d4) &&
        ((*(int *)(param_1 + 0x8c14) == *(int *)(lVar17 + 0xc) &&
         (*(int *)(param_1 + 0x7bf0) == *(int *)(lVar17 + 0x38))))))) {
      bVar53 = *(int *)(param_1 + 0x7bec) != *(int *)(lVar17 + 0x3c);
    }
  }
  iVar21 = *(int *)(lVar16 + 0x88);
  switch(iVar21) {
  case 0xc:
    iVar21 = 0;
    break;
  case 0xd:
    iVar21 = 4;
    break;
  case 0xe:
    iVar21 = 5;
    break;
  case -1:
    goto code_r0x0020c90f;
  }
  iVar20 = get_pixel_format(param_1,0,*(undefined4 *)(lVar29 + 0x58));
  if (iVar20 - 0xcU < 3) {
    if (iVar21 != *(int *)(&UNK_00f10d84 + (ulong)(iVar20 - 0xcU) * 4)) goto code_r0x0020c90f;
code_r0x0020c923:
    bVar47 = bVar53;
    if (bVar52) goto code_r0x0020c92a;
code_r0x0020c98d:
    bVar52 = bVar47;
  }
  else {
    if (iVar21 == iVar20) goto code_r0x0020c923;
code_r0x0020c90f:
    bVar53 = true;
    bVar47 = true;
    if (!bVar52) goto code_r0x0020c98d;
code_r0x0020c92a:
    bVar52 = true;
    uVar18 = *(ulong *)(lVar17 + 100);
    uVar49 = *(ulong *)(*(long *)(param_1 + 8) + 0x80);
    uVar33 = (uint)uVar18;
    uVar13 = (uint)uVar49;
    if ((((long)uVar49 >> 0x20) * (long)(int)uVar33 - ((long)uVar18 >> 0x20) * (long)(int)uVar13 ==
         0) && ((bVar47 = bVar53, uVar18 >> 0x20 != 0 && uVar49 >> 0x20 != 0 ||
                (((uVar33 != 0 && (uVar13 != 0)) && (-1 < (int)(uVar13 ^ uVar33)))))))
    goto code_r0x0020c98d;
  }
  if (*(int *)(param_1 + 0x8c10) == 0) {
    uVar14 = ff_h264_get_profile(lVar17);
    lVar16 = *(long *)(param_1 + 8);
    *(undefined4 *)(lVar16 + 0x2b0) = uVar14;
    *(undefined4 *)(lVar16 + 0x2b4) = *(undefined4 *)(lVar17 + 8);
    *(undefined4 *)(lVar16 + 0xa8) = *(undefined4 *)(lVar17 + 0x30);
    iVar21 = *(int *)(lVar17 + 0x38);
    *(int *)(param_1 + 0x7bf0) = iVar21;
    iVar20 = *(int *)(lVar17 + 0x3c);
    *(int *)(param_1 + 0x7bec) = iVar20;
    *(int *)(param_1 + 0x7bf8) = iVar20 * iVar21;
    *(int *)(param_1 + 0x7bf4) = iVar21 + 1;
    *(int *)(param_1 + 0x7948) = iVar21 * 4;
    uVar33 = iVar21 * 0x10;
    uVar13 = iVar20 * 0x10;
    *(uint *)(param_1 + 0x7598) = (uint)(*(int *)(lVar17 + 0xc) < 2);
    *(uint *)(param_1 + 0x758c) = uVar33;
    *(uint *)(param_1 + 0x7590) = uVar13;
    lVar25 = *(long *)(param_1 + 0x8520);
    iVar21 = *(int *)(lVar25 + 0x50);
    iVar20 = *(int *)(lVar25 + 0x54);
    iVar23 = uVar33 - (iVar21 + iVar20);
    if (uVar33 < (uint)(iVar21 + iVar20) || iVar23 == 0) {
      av_log(0,0,&UNK_0058c017,&UNK_005a520d,&UNK_005a3dcd,0x3c0);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    iVar15 = *(int *)(lVar25 + 0x58);
    iVar34 = *(int *)(lVar25 + 0x5c);
    if (uVar13 <= (uint)(iVar34 + iVar15)) {
      av_log(0,0,&UNK_0058c017,&UNK_005ad100,&UNK_005a3dcd,0x3c1);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    iVar39 = uVar13 - (iVar34 + iVar15);
    iVar4 = *(int *)(param_1 + 0x8c5c);
    if ((((iVar4 < 1) || (iVar5 = *(int *)(param_1 + 0x8c60), iVar5 < 1)) ||
        (((iVar15 != 0 || iVar21 != 0 ||
          (((iVar4 + 0xfU & 0x7ffffff0) != (iVar23 + 0xfU & 0xfffffff0) ||
           ((iVar5 + 0xfU & 0x7ffffff0) != (iVar39 + 0xfU & 0xfffffff0))))) || (iVar23 < iVar4))))
       || (iVar39 < iVar5)) {
      *(undefined8 *)(param_1 + 0x8c5c) = 0;
    }
    else {
      iVar15 = 0;
      iVar20 = uVar33 - iVar4;
      iVar34 = uVar13 - iVar5;
      iVar23 = iVar4;
      iVar39 = iVar5;
    }
    *(uint *)(lVar16 + 0x78) = uVar33;
    *(uint *)(lVar16 + 0x7c) = uVar13;
    *(int *)(lVar16 + 0x70) = iVar23;
    *(int *)(lVar16 + 0x74) = iVar39;
    *(int *)(param_1 + 0x75c0) = iVar20;
    *(int *)(param_1 + 0x75bc) = iVar21;
    *(int *)(param_1 + 0x75c4) = iVar15;
    *(int *)(param_1 + 0x75c8) = iVar34;
    if ((*(int *)(lVar17 + 0x7c) != 0) &&
       (*(uint *)(lVar16 + 0x9c) = (0 < *(int *)(lVar17 + 0x84)) + 1, *(int *)(lVar17 + 0x88) != 0))
    {
      iVar21 = *(int *)(lVar17 + 0x94);
      if (*(int *)(lVar16 + 0x98) != iVar21) {
        bVar31 = 1;
      }
      *(undefined8 *)(lVar16 + 0x90) = *(undefined8 *)(lVar17 + 0x8c);
      *(int *)(lVar16 + 0x98) = iVar21;
    }
    if (((*(int *)(param_1 + 0x8f00) != 0) &&
        (lVar16 = av_color_transfer_name(*(undefined4 *)(param_1 + 0x8f04)), lVar16 != 0)) &&
       (*(int *)(param_1 + 0x8f04) != 2)) {
      *(int *)(*(long *)(param_1 + 8) + 0x94) = *(int *)(param_1 + 0x8f04);
    }
  }
  lVar16 = *(long *)(param_1 + 8);
  *(undefined4 *)(lVar16 + 0xa0) = *(undefined4 *)(lVar17 + 0xa4);
  iVar21 = *(int *)(param_1 + 0x75a0);
  if ((iVar21 == 0) || ((bVar31 | bVar52) != 0)) {
    *(undefined4 *)(param_1 + 0x75a0) = 0;
    if (lVar29 != *(long *)(param_1 + 0x7548)) {
      av_log(lVar16,0x10,&UNK_005a05e9,*(undefined4 *)(param_1 + 0x758c),
             *(undefined4 *)(lVar16 + 0x78),*(undefined4 *)(param_1 + 0x7590),
             *(undefined4 *)(lVar16 + 0x7c),*(int *)(param_1 + 0x8bf0) + 1);
      return -0x41444e49;
    }
    if (iVar21 != 0) {
      ff_h264_flush_change(param_1);
    }
    iVar21 = get_pixel_format(param_1,bVar31 | bVar52,*(undefined4 *)(lVar29 + 0x58));
    if (iVar21 < 0) {
      return iVar21;
    }
    lVar16 = *(long *)(param_1 + 8);
    *(int *)(lVar16 + 0x88) = iVar21;
    uVar14 = *(undefined4 *)(param_1 + 0x758c);
    uVar6 = *(undefined4 *)(param_1 + 0x7590);
    uVar27 = av_get_pix_fmt_name(iVar21);
    av_log(lVar16,0x28,&UNK_005abe11,uVar14,uVar6,uVar27);
    iVar21 = h264_slice_header_init(param_1);
    if (iVar21 < 0) {
      av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005a51ec);
      return iVar21;
    }
  }
  lVar16 = *(long *)(param_1 + 0x8520);
  if (*(int *)(lVar16 + 0x4b8) != 0) {
    if (*(int *)(*(long *)(param_1 + 8) + 0xac) < *(int *)(lVar16 + 0x4bc)) {
      *(int *)(*(long *)(param_1 + 8) + 0xac) = *(int *)(lVar16 + 0x4bc);
    }
  }
  iVar21 = *(int *)(param_1 + 0x795c);
  iVar20 = *(int *)(param_1 + 0x759c);
  *(uint *)(param_1 + 0x759c) = (uint)(*(int *)(param_2 + 0x3c) == 0);
  iVar23 = *(int *)(lVar29 + 0x5284);
  *(int *)(param_1 + 0x795c) = iVar23;
  iVar15 = *(int *)(lVar29 + 0x8b00);
  *(int *)(param_1 + 0x854c) = iVar15;
  *(undefined4 *)(param_1 + 0x8538) = *(undefined4 *)(lVar29 + 0x8b08);
  *(undefined4 *)(param_1 + 0x8540) = *(undefined4 *)(lVar29 + 0x8b0c);
  *(undefined4 *)(param_1 + 0x8544) = *(undefined4 *)(lVar29 + 0x8b10);
  *(undefined4 *)(param_1 + 0x8548) = *(undefined4 *)(lVar29 + 0x8b14);
  if (*(int *)(param_2 + 0x38) == 5) {
    uVar14 = *(undefined4 *)(lVar29 + 0x8b04);
code_r0x0020cd00:
    *(undefined4 *)(param_1 + 0x88b4) = uVar14;
  }
  else {
    uVar14 = 0;
    if (*(int *)(param_1 + 0x75b8) != 0) goto code_r0x0020cd00;
  }
  iVar34 = *(int *)(param_1 + 0x8560);
  if (iVar15 != iVar34) {
    uVar13 = 1 << (*(byte *)(lVar16 + 0x14) & 0x1f);
    uVar33 = 0;
    if (iVar15 < iVar34) {
      uVar33 = uVar13;
    }
    if ((int)*(uint *)(lVar16 + 0x30) < (int)(uVar33 + (iVar15 - iVar34))) {
      iVar15 = iVar15 + ~*(uint *)(lVar16 + 0x30);
      *(uint *)(param_1 + 0x8560) = (iVar15 >> 0x1f & uVar13) + iVar15;
    }
  }
  if (*(int *)(param_1 + 0x7960) != 0) {
    plVar37 = *(long **)(param_1 + 0x6f50);
    if (plVar37 == (long *)0x0) {
      av_log(0,0,&UNK_0058c017,&UNK_005a8948,&UNK_005a3dcd,0x5cd);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    if (*(long *)(*plVar37 + 0xb8) == 0) {
      av_log(0,0,&UNK_0058c017,&UNK_005ad0e6,&UNK_005a3dcd,0x5ce);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    if (plVar37[(ulong)(iVar21 == 2) + 2] == *(long *)(param_1 + 8)) {
      ff_thread_report_progress(plVar37 + 1,0x7fffffff,iVar21 == 2);
      iVar23 = *(int *)(param_1 + 0x795c);
    }
    if ((iVar23 == 3) || (iVar23 == iVar21)) {
      if (iVar21 != 3) {
        lVar25 = *(long *)(param_1 + 0x6f50);
code_r0x0020cf0c:
        ff_thread_report_progress(lVar25 + 8,0x7fffffff,iVar21 == 1);
      }
    }
    else {
      lVar25 = *(long *)(param_1 + 0x6f50);
      if (*(int *)(lVar25 + 0x94) == *(int *)(param_1 + 0x854c)) {
        if ((iVar23 != 2 || iVar21 != 1) && (iVar23 != 1 || iVar21 != 2)) {
          av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_00591cfd,iVar21);
          *(int *)(param_1 + 0x795c) = iVar21;
          *(int *)(param_1 + 0x759c) = iVar20;
          return -0x41444e49;
        }
        if (iVar20 != *(int *)(param_1 + 0x759c)) {
          avpriv_request_sample(*(undefined8 *)(param_1 + 8),&UNK_005ae47f);
          *(int *)(param_1 + 0x795c) = iVar21;
          *(int *)(param_1 + 0x759c) = iVar20;
          return -0x45574150;
        }
      }
      else if (iVar21 != 3) goto code_r0x0020cf0c;
    }
  }
  iVar20 = *(int *)(param_1 + 0x854c);
  iVar23 = *(int *)(param_1 + 0x8560);
  iVar15 = iVar20;
  if (iVar20 != iVar23) {
    uStack_8b78 = CONCAT44(_UNK_005e4a4c,_UNK_005e4a4c);
    uStack_8b70 = _UNK_005e4a4c;
    uStack_8b6c = _UNK_005e4a4c;
    uStack_8b68 = _UNK_005e4a4c;
    uStack_8b64 = _UNK_005e4a4c;
    uStack_8b60 = _UNK_005e4a4c;
    uStack_8b5c = _UNK_005e4a4c;
    do {
      while( true ) {
        if (*(int *)(param_1 + 0x7960) != 0) goto code_r0x0020cf54;
        iVar15 = iVar20;
        if (iVar20 == (iVar23 + 1) % (1 << (*(byte *)(lVar16 + 0x14) & 0x1f)))
        goto code_r0x0020cf43;
        if (*(int *)(param_1 + 0x8bec) == 0) {
          plVar37 = (long *)0x0;
        }
        else {
          plVar37 = *(long **)(param_1 + 0x85d8);
        }
        av_log(*(undefined8 *)(param_1 + 8),0x30,&UNK_005ae4c1);
        if (*(int *)(lVar16 + 0x34) == 0) {
          *(ulong *)(param_1 + 0x8868) = uStack_8b78;
          *(ulong *)(param_1 + 0x8870) = CONCAT44(uStack_8b6c,uStack_8b70);
          *(ulong *)(param_1 + 0x8878) = CONCAT44(uStack_8b64,uStack_8b68);
          *(ulong *)(param_1 + 0x8880) = CONCAT44(uStack_8b5c,uStack_8b60);
          *(ulong *)(param_1 + 0x8888) = uStack_8b78;
          *(ulong *)(param_1 + 0x8890) = CONCAT44(uStack_8b6c,uStack_8b70);
          *(ulong *)(param_1 + 0x8898) = CONCAT44(uStack_8b64,uStack_8b68);
          *(ulong *)(param_1 + 0x88a0) = CONCAT44(uStack_8b5c,uStack_8b60);
        }
        iVar20 = h264_frame_start();
        if (iVar20 < 0) {
          *(undefined4 *)(param_1 + 0x7960) = 0;
          return iVar20;
        }
        iVar20 = (*(int *)(param_1 + 0x8560) + 1) % (1 << (*(byte *)(lVar16 + 0x14) & 0x1f));
        *(int *)(param_1 + 0x8560) = iVar20;
        lVar25 = *(long *)(param_1 + 0x6f50);
        *(int *)(lVar25 + 0x94) = iVar20;
        *(uint *)(lVar25 + 0x2c4) = (uint)(*(int *)(lVar16 + 0x34) == 0);
        ff_thread_report_progress(lVar25 + 8,0x7fffffff,0);
        ff_thread_report_progress(*(long *)(param_1 + 0x6f50) + 8,0x7fffffff,1);
        *(undefined4 *)(param_1 + 0x8be4) = 0;
        iVar20 = ff_h264_execute_ref_pic_marking(param_1);
        if ((iVar20 < 0) && ((*(byte *)(*(long *)(param_1 + 8) + 0x210) & 8) != 0)) {
          return iVar20;
        }
        if (*(int *)(param_1 + 0x8bec) == 0) break;
        auVar54._8_8_ = 0;
        auVar54._0_8_ = *(ulong *)(*(long *)(param_1 + 0x8520) + 0x7d4);
        auVar54 = vpshufb_avx(auVar54,_UNK_005b12e0);
        auVar10._0_4_ = auVar54._0_4_ + _UNK_005b0be0;
        auVar10._4_4_ = auVar54._4_4_ + _UNK_005b0be4;
        auVar10._8_4_ = auVar54._8_4_ + _UNK_005b0be8;
        auVar10._12_4_ = auVar54._12_4_ + _UNK_005b0bec;
        auStack_8b58 = vpsllvd_avx2(_UNK_005b12f0,auVar10);
        if (plVar37 == (long *)0x0) {
code_r0x0020d327:
          if (*(int *)(param_1 + 0x8c00) == 0) {
            lVar25 = *(long *)(param_1 + 8);
            if ((*(long *)(lVar25 + 0x218) == 0) &&
               ((((*(int *)(lVar25 + 0x360) < 0x30 || (*(int *)(lVar25 + 700) < 0x30)) ||
                 ((*(int *)(lVar25 + 0x210) != 0 ||
                  (((*(byte *)(lVar25 + 0x45) & 0x80) != 0 || ((*(byte *)(lVar25 + 0x314) & 5) != 0)
                   ))))) || ((*(byte *)(lVar25 + 0x20c) & 0x18) != 0)))) {
              lVar25 = **(long **)(param_1 + 0x85d8);
              lVar17 = av_pix_fmt_desc_get(*(undefined4 *)(lVar25 + 0x74));
              if ((*(byte *)(lVar17 + 0x10) & 0x10) == 0) {
                av_log(0,0,&UNK_0058c017,&UNK_005a2da6,&UNK_005a3dcd,0x138);
                (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
                pcVar7 = (code *)invalidInstructionException();
                (*pcVar7)();
              }
              if (*(char *)(lVar17 + 8) != '\0') {
                uVar18 = 0;
                do {
                  iVar20 = *(int *)(lVar25 + 0x68);
                  if ((int)uVar18 - 1U < 2) {
                    iVar20 = -(-iVar20 >> (*(byte *)(lVar17 + 9) & 0x1f));
                    iVar23 = -(-*(int *)(lVar25 + 0x6c) >> (*(byte *)(lVar17 + 10) & 0x1f));
                  }
                  else {
                    iVar23 = *(int *)(lVar25 + 0x6c);
                  }
                  puVar51 = *(undefined2 **)(lVar25 + uVar18 * 8);
                  if (*(int *)(lVar17 + 0x28) < 9) {
                    if (0 < iVar23) {
                      uVar3 = auStack_8b58[uVar18 * 4];
                      do {
                        (*(code *)PTR_memset_0058b470)(puVar51,uVar3,(long)iVar20);
                        puVar51 = (undefined2 *)
                                  ((long)puVar51 + (long)*(int *)(lVar25 + 0x40 + uVar18 * 4));
                        iVar23 = iVar23 + -1;
                      } while (iVar23 != 0);
                    }
                  }
                  else {
                    if ((0 < iVar20) &&
                       (*puVar51 = *(undefined2 *)(auStack_8b58 + uVar18 * 4), iVar20 != 1)) {
                      av_memcpy_backptr(puVar51 + 1,2,iVar20 * 2 + -2);
                    }
                    if (1 < iVar23) {
                      iVar23 = iVar23 + -1;
                      lVar26 = (long)puVar51 + (long)*(int *)(lVar25 + 0x40 + uVar18 * 4);
                      do {
                        (*(code *)PTR_memcpy_0058b460)
                                  (lVar26,*(undefined8 *)(lVar25 + uVar18 * 8),(long)(iVar20 * 2));
                        lVar26 = lVar26 + *(int *)(lVar25 + 0x40 + uVar18 * 4);
                        iVar23 = iVar23 + -1;
                      } while (iVar23 != 0);
                    }
                  }
                  uVar18 = uVar18 + 1;
                } while (uVar18 < *(byte *)(lVar17 + 8));
              }
            }
            *(undefined4 *)(*(long *)(param_1 + 0x85d8) + 0x2f0) = 1;
          }
        }
        else {
          lVar25 = *plVar37;
          lVar17 = **(long **)(param_1 + 0x85d8);
          if (((*(int *)(lVar17 + 0x68) != *(int *)(lVar25 + 0x68)) ||
              (*(int *)(lVar17 + 0x6c) != *(int *)(lVar25 + 0x6c))) ||
             (*(int *)(lVar17 + 0x74) != *(int *)(lVar25 + 0x74))) goto code_r0x0020d327;
          plVar32 = plVar37 + 1;
          ff_thread_await_progress(plVar32,0x7fffffff,0);
          if ((int)plVar37[0x57] != 0) {
            ff_thread_await_progress(plVar32,0x7fffffff,1);
          }
          ff_thread_release_ext_buffer(*(long *)(param_1 + 0x85d8) + 8);
          puVar36 = *(undefined8 **)(param_1 + 0x85d8);
          puVar36[1] = *puVar36;
          iVar20 = ff_thread_ref_frame(puVar36 + 1,plVar32);
          if (iVar20 < 0) {
            return iVar20;
          }
          lVar25 = *(long *)(param_1 + 0x85d8);
          iVar20 = (int)plVar37[0x12] + 2;
          *(int *)(lVar25 + 0x90) = iVar20;
          *(int *)(lVar25 + 0x88) = iVar20;
          *(int *)(lVar25 + 0x8c) = iVar20;
          *(int *)(lVar25 + 0x2f0) = (int)plVar37[0x5e];
          av_refstruct_replace(lVar25 + 0x70,plVar37[0xe]);
          ff_thread_report_progress(*(long *)(param_1 + 0x85d8) + 8,0x7fffffff,0);
          if (*(int *)(*(long *)(param_1 + 0x85d8) + 0x2b8) != 0) {
            ff_thread_report_progress(*(long *)(param_1 + 0x85d8) + 8,0x7fffffff,1);
          }
        }
        iVar23 = *(int *)(param_1 + 0x8560);
        *(int *)(*(long *)(param_1 + 0x85d8) + 0x94) = iVar23;
        iVar20 = *(int *)(param_1 + 0x854c);
        iVar15 = iVar23;
        if (iVar20 == iVar23) goto code_r0x0020cf43;
      }
      iVar23 = *(int *)(param_1 + 0x8560);
      iVar20 = *(int *)(param_1 + 0x854c);
      iVar15 = iVar23;
    } while (iVar20 != iVar23);
  }
code_r0x0020cf43:
  iVar20 = iVar15;
  if (*(int *)(param_1 + 0x7960) == 0) {
    iVar23 = *(int *)(param_1 + 0x795c);
code_r0x0020d501:
    *(uint *)(param_1 + 0x7960) = (uint)(iVar23 != 3);
code_r0x0020d55b:
    iVar21 = h264_frame_start(param_1);
    if (iVar21 < 0) {
      *(undefined4 *)(param_1 + 0x7960) = 0;
      return -0x41444e49;
    }
  }
  else {
code_r0x0020cf54:
    plVar37 = *(long **)(param_1 + 0x6f50);
    if (plVar37 == (long *)0x0) {
      av_log(0,0,&UNK_0058c017,&UNK_005a8948,&UNK_005a3dcd,0x64f);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    if (*(long *)(*plVar37 + 0xb8) == 0) {
      av_log(0,0,&UNK_0058c017,&UNK_005ad0e6,&UNK_005a3dcd,0x650);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    iVar23 = *(int *)(param_1 + 0x795c);
    if ((iVar23 == 3) || (iVar23 == iVar21)) {
      *(int *)(param_1 + 0x8c0c) = *(int *)(param_1 + 0x8c0c) + 1;
      *(undefined8 *)(param_1 + 0x6f50) = 0;
      goto code_r0x0020d501;
    }
    *(undefined4 *)(param_1 + 0x8c0c) = 0;
    if (*(int *)((long)plVar37 + 0x94) != iVar20) {
      ff_thread_report_progress(plVar37 + 1,0x7fffffff,iVar23 == 2);
code_r0x0020d542:
      *(undefined4 *)(param_1 + 0x7960) = 1;
      *(undefined8 *)(param_1 + 0x6f50) = 0;
      goto code_r0x0020d55b;
    }
    if ((*(byte *)((long)plVar37 + 700) & 4) != 0) goto code_r0x0020d542;
    lVar16 = 0;
    *(undefined4 *)(param_1 + 0x7960) = 0;
    do {
      if (((*(long *)(*(long *)(param_1 + 0x470 + lVar16) + 0xb8) != 0) &&
          (*(int *)(param_1 + 0x72c + lVar16) == 0)) &&
         (param_1 + 0x470 + lVar16 != *(long *)(param_1 + 0x6f50))) {
        ff_h264_unref_picture();
      }
      lVar16 = lVar16 + 0x2f8;
    } while (lVar16 != 0x6ae0);
    *(undefined8 *)(*(long *)(param_1 + 0x6f50) + 0x10 + (ulong)(iVar23 == 2) * 8) =
         *(undefined8 *)(param_1 + 8);
    ff_h264_set_erpic(param_1 + 0x8d20,0);
  }
  puVar28 = PTR_memset_0058b470;
  uVar33 = *(uint *)(param_1 + 0x7bec);
  if (*(int *)(param_1 + 0x795c) == 3) {
    (*(code *)PTR_memset_0058b470)
              (*(undefined8 *)(param_1 + 0x7950),0xff,
               (long)*(int *)(param_1 + 0x7bf4) * (long)(int)uVar33 * 2 + -2);
  }
  else {
    uVar13 = (uint)(*(int *)(param_1 + 0x795c) == 2);
    if ((int)uVar13 < (int)uVar33) {
      do {
        iVar21 = *(int *)(param_1 + 0x7bf4) * uVar13;
        uVar13 = uVar13 + 1;
        (*(code *)puVar28)((long)iVar21 * 2 + *(long *)(param_1 + 0x7950),0xff,
                           (long)(int)(*(int *)(param_1 + 0x7bf4) - (uint)(uVar13 == uVar33)) * 2);
        uVar33 = *(uint *)(param_1 + 0x7bec);
      } while ((int)uVar13 < (int)uVar33);
    }
  }
  iVar21 = ff_h264_init_poc(*(long *)(param_1 + 0x6f50) + 0x88,*(long *)(param_1 + 0x6f50) + 0x90,
                            *(undefined8 *)(param_1 + 0x8520),param_1 + 0x8538,
                            *(undefined4 *)(param_1 + 0x795c),*(undefined4 *)(param_2 + 0x3c));
  if (iVar21 < 0) {
    return iVar21;
  }
  (*(code *)PTR_memcpy_0058b460)
            (param_1 + 35000,lVar29 + 0x87d4,(long)*(int *)(lVar29 + 0x8af8) * 0xc);
  *(undefined4 *)(param_1 + 0x8bdc) = *(undefined4 *)(lVar29 + 0x8af8);
  *(undefined4 *)(param_1 + 0x8be4) = *(undefined4 *)(lVar29 + 0x8afc);
  iVar21 = *(int *)(param_2 + 0x38);
  *(uint *)(param_1 + 0x75b4) = (uint)(iVar21 == 5);
  uVar33 = *(uint *)(param_1 + 0x8fcc);
  if (-1 < (int)uVar33) {
    uVar13 = *(uint *)(param_1 + 0x854c);
    if ((uVar13 != uVar33) || (*(int *)(lVar29 + 0x70) != 1)) {
      *(undefined4 *)(param_1 + 0x8bf8) = 1;
    }
    if (*(int *)(param_1 + 0x8bfc) < 0) {
      bVar31 = (byte)*(undefined4 *)(*(long *)(param_1 + 0x8520) + 0x14);
    }
    else {
      bVar31 = (byte)*(undefined4 *)(*(long *)(param_1 + 0x8520) + 0x14);
      sVar11 = (bVar31 < 0x21) * (' ' - bVar31);
      if ((*(int *)(param_1 + 0x8bfc) - uVar13 << sVar11) >> sVar11 <= uVar33)
      goto code_r0x0020d784;
    }
    sVar11 = (bVar31 < 0x21) * (' ' - bVar31);
    uVar33 = (uVar33 + uVar13 << sVar11) >> sVar11;
    if (*(int *)(param_1 + 0x8bf8) == 0) {
      uVar33 = uVar13;
    }
    *(uint *)(param_1 + 0x8bfc) = uVar33;
  }
code_r0x0020d784:
  uVar13 = (uint)(iVar21 == 5) * 2;
  plVar37 = *(long **)(param_1 + 0x6f50);
  lVar16 = *plVar37;
  uVar33 = *(uint *)(lVar16 + 0x114);
  *(uint *)(lVar16 + 0x114) = uVar13 | uVar33;
  if (iVar21 == 5) {
    *(byte *)(plVar37 + 0x58) = *(byte *)(plVar37 + 0x58) | 1;
    *(byte *)(param_1 + 0x8c00) = *(byte *)(param_1 + 0x8c00) | 1;
  }
  if ((*(int *)(param_1 + 0x8bfc) == *(int *)(param_1 + 0x854c)) && (*(int *)(param_2 + 0x3c) != 0))
  {
    *(undefined4 *)(param_1 + 0x8bfc) = 0xffffffff;
    *(byte *)(plVar37 + 0x58) = *(byte *)(plVar37 + 0x58) | 2;
  }
  *(uint *)(plVar37 + 0x58) = *(uint *)(plVar37 + 0x58) | *(uint *)(param_1 + 0x8c00);
  if (((*(int *)(param_1 + 0x795c) != 3) && (*(int *)(param_1 + 0x7960) != 0)) &&
     (*(int *)(param_1 + 0x8c0c) < 2)) goto code_r0x0020b8a7;
  lVar25 = *(long *)(param_1 + 0x8520);
  *(uint *)(lVar16 + 0x114) = uVar13 | uVar33 & 0xfffffff7;
  *(undefined4 *)(lVar16 + 0xb0) = 0;
  if ((*(int *)(param_1 + 0x8f6c) != 0) &&
     (iVar21 = ff_h264_sei_process_picture_timing
                         (param_1 + 0x8f40,lVar25,*(undefined8 *)(param_1 + 8)), iVar21 < 0)) {
    av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005aade0);
    if ((*(byte *)(*(long *)(param_1 + 8) + 0x210) & 8) != 0) {
      return iVar21;
    }
    *(undefined4 *)(param_1 + 0x8f6c) = 0;
  }
  iVar21 = *(int *)(lVar25 + 0x6b4);
  if ((iVar21 == 0) || (*(int *)(param_1 + 0x8f6c) == 0)) {
    uVar33 = 1;
    if (*(int *)(param_1 + 0x7958) == 0) {
      uVar33 = (uint)(*(int *)(param_1 + 0x795c) != 3);
    }
    goto code_r0x0020d9e8;
  }
  switch(*(uint *)(param_1 + 0x8f70)) {
  case 1:
  case 2:
    uVar33 = 1;
    goto code_r0x0020d9c1;
  case 3:
  case 4:
    uVar33 = 1;
    if ((*(int *)(param_1 + 0x7958) == 0) && (*(int *)(param_1 + 0x795c) == 3)) {
      uVar33 = (uint)(*(int *)(param_1 + 0x8bf4) != 0);
    }
    goto code_r0x0020d9c1;
  case 5:
  case 6:
    *(undefined4 *)(lVar16 + 0xb0) = 1;
    uVar33 = 0;
    break;
  case 7:
    *(undefined4 *)(lVar16 + 0xb0) = 2;
    uVar33 = 0;
    break;
  case 8:
    *(undefined4 *)(lVar16 + 0xb0) = 4;
    uVar33 = 0;
    break;
  default:
    uVar33 = 0;
code_r0x0020d9c1:
    if (*(uint *)(param_1 + 0x8f70) < 5 && (*(uint *)(param_1 + 0x8f74) & 3) != 0) {
      uVar33 = *(uint *)(param_1 + 0x8f74) >> 1 & 1;
    }
  }
code_r0x0020d9e8:
  *(uint *)(param_1 + 0x8bf4) = uVar33;
  if ((int)plVar37[0x11] == *(int *)((long)plVar37 + 0x8c)) {
    uVar13 = uVar33;
    if ((iVar21 != 0) && (*(int *)(param_1 + 0x8f6c) != 0)) {
      uVar13 = (uint)((*(int *)(param_1 + 0x8f70) - 3U & 0xfffffffd) == 0);
    }
  }
  else {
    uVar13 = (uint)((int)plVar37[0x11] < *(int *)((long)plVar37 + 0x8c));
  }
  *(uint *)(lVar16 + 0x114) = *(uint *)(lVar16 + 0x114) | uVar33 << 3 | uVar13 << 4;
  iVar21 = ff_h2645_sei_to_frame
                     (lVar16,param_1 + 0x8e40,0x1b,*(undefined8 *)(param_1 + 8),lVar25 + 100,
                      *(undefined4 *)(lVar25 + 0x7d4),*(undefined4 *)(lVar25 + 0x7d8),
                      *(int *)(param_1 + 0x88b4) * 0x20 + (int)plVar37[0x12]);
  if (iVar21 < 0) {
    return iVar21;
  }
  if (0 < *(int *)(param_1 + 0x8fc8)) {
    iVar21 = ff_frame_new_side_data(*(undefined8 *)(param_1 + 8),lVar16,0x10,0x10,&lStack_8b80);
    if (iVar21 < 0) {
      return iVar21;
    }
    if (lStack_8b80 != 0) {
      puVar35 = *(uint **)(lStack_8b80 + 8);
      uVar33 = *(uint *)(param_1 + 0x8fc8);
      *puVar35 = uVar33;
      if (uVar33 != 0) {
        uVar18 = 0;
        puVar30 = (undefined4 *)(param_1 + 0x8f94);
        do {
          uVar33 = av_timecode_get_smpte
                             (*(undefined8 *)(*(long *)(param_1 + 8) + 100),*puVar30,puVar30[-1],
                              puVar30[-2],puVar30[-3],puVar30[-4]);
          puVar35[uVar18 + 1] = uVar33;
          uVar18 = uVar18 + 1;
          av_timecode_make_smpte_tc_string2
                    (auStack_8b58,*(undefined8 *)(*(long *)(param_1 + 8) + 100),uVar33,0,0);
          av_dict_set(lVar16 + 0x138,&UNK_005a1a82,auStack_8b58,0);
          puVar30 = puVar30 + 6;
        } while (uVar18 < *puVar35);
      }
    }
    *(undefined4 *)(param_1 + 0x8fc8) = 0;
  }
  plVar37 = *(long **)(param_1 + 0x6f50);
  lVar16 = *(long *)(param_1 + 0x8520);
  *(undefined4 *)(plVar37 + 0x13) = *(undefined4 *)(param_1 + 0x8be0);
  *(undefined4 *)(param_1 + 0x8be0) = 0;
  lVar25 = *(long *)(param_1 + 8);
  if ((*(int *)(lVar16 + 0x4b8) != 0) || (0 < *(int *)(lVar25 + 0x204))) {
    iVar21 = *(int *)(lVar16 + 0x4bc);
    if (*(int *)(lVar16 + 0x4bc) < *(int *)(lVar25 + 0xac)) {
      iVar21 = *(int *)(lVar25 + 0xac);
    }
    *(int *)(lVar25 + 0xac) = iVar21;
  }
  iVar21 = (int)plVar37[0x12];
  iVar20 = 0x10;
  if (*(int *)(param_1 + 0x8868) <= iVar21) {
    uVar33 = 1;
    if (*(int *)(param_1 + 0x886c) <= iVar21) {
      *(int *)(param_1 + 0x8868) = *(int *)(param_1 + 0x886c);
      iVar21 = (int)plVar37[0x12];
      uVar33 = 2;
      if (*(int *)(param_1 + 0x8870) <= iVar21) {
        *(int *)(param_1 + 0x886c) = *(int *)(param_1 + 0x8870);
        iVar21 = (int)plVar37[0x12];
        uVar33 = 3;
        if (*(int *)(param_1 + 0x8874) <= iVar21) {
          *(int *)(param_1 + 0x8870) = *(int *)(param_1 + 0x8874);
          iVar21 = (int)plVar37[0x12];
          uVar33 = 4;
          if (*(int *)(param_1 + 0x8878) <= iVar21) {
            *(int *)(param_1 + 0x8874) = *(int *)(param_1 + 0x8878);
            iVar21 = (int)plVar37[0x12];
            uVar33 = 5;
            if (*(int *)(param_1 + 0x887c) <= iVar21) {
              *(int *)(param_1 + 0x8878) = *(int *)(param_1 + 0x887c);
              iVar21 = (int)plVar37[0x12];
              uVar33 = 6;
              if (*(int *)(param_1 + 0x8880) <= iVar21) {
                *(int *)(param_1 + 0x887c) = *(int *)(param_1 + 0x8880);
                iVar21 = (int)plVar37[0x12];
                uVar33 = 7;
                if (*(int *)(param_1 + 0x8884) <= iVar21) {
                  *(int *)(param_1 + 0x8880) = *(int *)(param_1 + 0x8884);
                  iVar21 = (int)plVar37[0x12];
                  uVar33 = 8;
                  if (*(int *)(param_1 + 0x8888) <= iVar21) {
                    *(int *)(param_1 + 0x8884) = *(int *)(param_1 + 0x8888);
                    iVar21 = (int)plVar37[0x12];
                    uVar33 = 9;
                    if (*(int *)(param_1 + 0x888c) <= iVar21) {
                      *(int *)(param_1 + 0x8888) = *(int *)(param_1 + 0x888c);
                      iVar21 = (int)plVar37[0x12];
                      uVar33 = 10;
                      if (*(int *)(param_1 + 0x8890) <= iVar21) {
                        *(int *)(param_1 + 0x888c) = *(int *)(param_1 + 0x8890);
                        iVar21 = (int)plVar37[0x12];
                        uVar33 = 0xb;
                        if (*(int *)(param_1 + 0x8894) <= iVar21) {
                          *(int *)(param_1 + 0x8890) = *(int *)(param_1 + 0x8894);
                          iVar21 = (int)plVar37[0x12];
                          uVar33 = 0xc;
                          if (*(int *)(param_1 + 0x8898) <= iVar21) {
                            *(int *)(param_1 + 0x8894) = *(int *)(param_1 + 0x8898);
                            iVar21 = (int)plVar37[0x12];
                            uVar33 = 0xd;
                            if (*(int *)(param_1 + 0x889c) <= iVar21) {
                              *(int *)(param_1 + 0x8898) = *(int *)(param_1 + 0x889c);
                              iVar21 = (int)plVar37[0x12];
                              uVar33 = 0xe;
                              if (*(int *)(param_1 + 0x88a0) <= iVar21) {
                                *(int *)(param_1 + 0x889c) = *(int *)(param_1 + 0x88a0);
                                iVar21 = (int)plVar37[0x12];
                                uVar33 = 0xf;
                                if (*(int *)(param_1 + 0x88a4) <= iVar21) {
                                  uVar33 = 0x10;
                                  *(int *)(param_1 + 0x88a0) = *(int *)(param_1 + 0x88a4);
                                  iVar21 = (int)plVar37[0x12];
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar20 = 0x10 - uVar33;
    *(int *)(param_1 + 0x8864 + (ulong)uVar33 * 4) = iVar21;
  }
  if ((*(int *)(*plVar37 + 0x78) == 3) ||
     (((long)*(int *)(param_1 + 0x88a0) != -0x80000000 &&
      (2 < (long)*(int *)(param_1 + 0x88a4) - (long)*(int *)(param_1 + 0x88a0))))) {
    iVar20 = iVar20 + (uint)(iVar20 == 0);
  }
  if (iVar20 == 0x10) {
    av_log(lVar25,0x28,&UNK_005ae4d6,(int)plVar37[0x12],*(undefined4 *)(param_1 + 0x8868));
    uVar14 = _UNK_005e4a4c;
    *(undefined4 *)(param_1 + 0x886c) = _UNK_005e4a4c;
    *(undefined4 *)(param_1 + 0x8870) = uVar14;
    *(undefined4 *)(param_1 + 0x8874) = uVar14;
    *(undefined4 *)(param_1 + 0x8878) = uVar14;
    *(undefined4 *)(param_1 + 0x887c) = uVar14;
    *(undefined4 *)(param_1 + 0x8880) = uVar14;
    *(undefined4 *)(param_1 + 0x8884) = uVar14;
    *(undefined4 *)(param_1 + 0x8888) = uVar14;
    *(undefined4 *)(param_1 + 0x888c) = uVar14;
    *(undefined4 *)(param_1 + 0x8890) = uVar14;
    *(undefined4 *)(param_1 + 0x8894) = uVar14;
    *(undefined4 *)(param_1 + 0x8898) = uVar14;
    *(undefined8 *)(param_1 + 0x889c) = 0x8000000080000000;
    *(undefined4 *)(param_1 + 0x88a4) = 0x80000000;
    *(int *)(param_1 + 0x8868) = (int)plVar37[0x12];
    *(undefined4 *)(plVar37 + 0x13) = 1;
  }
  else if ((*(int *)(lVar25 + 0xac) < iVar20) && (*(int *)(lVar16 + 0x4b8) == 0)) {
    av_log(lVar25,(*(long *)(lVar25 + 0x338) < 2) * '\x10' + '\x18',&UNK_00590bb0,iVar20);
    *(int *)(*(long *)(param_1 + 8) + 0xac) = iVar20;
  }
  uVar18 = 0xffffffffffffffff;
  do {
    lVar16 = uVar18 * 8;
    uVar18 = uVar18 + 1;
  } while (*(long *)(param_1 + 0x87e0 + lVar16) != 0);
  if (0x10 < uVar18) {
    av_log(0,0,&UNK_0058c017,&UNK_005a7818,&UNK_005a3dcd,0x557);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  *(long **)(param_1 + 0x87d8 + uVar18 * 8) = plVar37;
  if (*(int *)((long)plVar37 + 700) == 0) {
    *(undefined4 *)((long)plVar37 + 700) = 4;
  }
  uVar33 = 0;
  plVar37 = *(long **)(param_1 + 0x87d8);
  plVar32 = *(long **)(param_1 + 0x87e0);
  plVar19 = plVar37;
  if (plVar32 != (long *)0x0) {
    lVar16 = 0x10fd;
    do {
      if (((*(byte *)(*plVar32 + 0x114) & 2) != 0) || ((int)plVar32[0x13] != 0)) break;
      plVar1 = plVar32 + 0x12;
      plVar2 = plVar19 + 0x12;
      if ((int)*plVar1 < (int)*plVar2) {
        plVar19 = plVar32;
      }
      plVar32 = *(long **)(param_1 + lVar16 * 8);
      if ((int)*plVar1 < (int)*plVar2) {
        uVar33 = (int)lVar16 - 0x10fc;
      }
      lVar16 = lVar16 + 1;
    } while (plVar32 != (long *)0x0);
  }
  lVar16 = *(long *)(param_1 + 8);
  iVar21 = *(int *)(lVar16 + 0xac);
  if ((iVar21 == 0) && (((*(byte *)(*plVar37 + 0x114) & 2) != 0 || ((int)plVar37[0x13] != 0)))) {
    *(undefined4 *)(param_1 + 0x88b0) = 0x80000000;
  }
  iVar20 = (int)plVar19[0x12];
  iVar23 = *(int *)(param_1 + 0x88b0);
  if (((int)uVar18 < iVar21) && (iVar23 <= iVar20)) {
    puVar28 = &UNK_00593546;
code_r0x0020e033:
    av_log(lVar16,0x30,&UNK_0059f508,puVar28);
  }
  else {
    *(byte *)((long)plVar19 + 700) = *(byte *)((long)plVar19 + 700) & 0xfb;
    if (*(long *)(param_1 + 0x87d8 + (ulong)uVar33 * 8) != 0) {
      plVar37 = (long *)(param_1 + 0x87e0 + (ulong)uVar33 * 8);
      do {
        lVar25 = *plVar37;
        plVar37[-1] = lVar25;
        plVar37 = plVar37 + 1;
      } while (lVar25 != 0);
    }
    puVar28 = &UNK_005a5243;
    if (iVar23 <= iVar20) {
      puVar28 = &UNK_00593546;
    }
    if (((int)uVar18 < iVar21) || (iVar20 < iVar23)) goto code_r0x0020e033;
    *(long **)(param_1 + 0x88a8) = plVar19;
    if (((uVar33 != 0) || (plVar37 = *(long **)(param_1 + 0x87d8), plVar37 == (long *)0x0)) ||
       ((iVar21 = -0x80000000, (*(byte *)(*plVar37 + 0x114) & 2) == 0 && ((int)plVar37[0x13] == 0)))
       ) {
      iVar21 = iVar20;
    }
    *(int *)(param_1 + 0x88b0) = iVar21;
    uVar33 = *(uint *)(param_1 + 0x8c00) & 2 | *(uint *)(plVar19 + 0x58);
    *(uint *)(param_1 + 0x8c00) = *(uint *)(param_1 + 0x8c00) | *(uint *)(plVar19 + 0x58);
    *(uint *)(plVar19 + 0x58) = uVar33;
    if (uVar33 == 0) {
      if (((*(byte *)(lVar16 + 0x40) & 8) == 0) && ((*(byte *)(lVar16 + 0x46) & 0x40) == 0)) {
        *(undefined8 *)(param_1 + 0x88a8) = 0;
      }
      else {
        *(uint *)(*plVar19 + 0x114) = *(uint *)(*plVar19 + 0x114) | 1;
      }
    }
  }
code_r0x0020b8a7:
  if ((*(int *)(param_1 + 0x75b4) != 0) && (*(int *)(param_2 + 0x38) != 5)) {
    puVar28 = &UNK_005a3de9;
    uVar27 = *(undefined8 *)(param_1 + 8);
code_r0x0020af0f:
    av_log(uVar27,0x10,puVar28);
    return -0x41444e49;
  }
  uVar33 = *(uint *)(lVar29 + 0x5274);
  uVar13 = 1;
  iVar21 = *(int *)(param_1 + 0x7958);
  if (iVar21 == 0) {
    uVar13 = (uint)(*(int *)(param_1 + 0x795c) != 3);
  }
  if (*(uint *)(param_1 + 0x7bf8) <= uVar33 << uVar13 || *(uint *)(param_1 + 0x7bf8) <= uVar33) {
    puVar28 = &UNK_005a9b2a;
    uVar27 = *(undefined8 *)(param_1 + 8);
    goto code_r0x0020af0f;
  }
  uVar13 = *(uint *)(param_1 + 0x7bf0);
  uVar24 = uVar33 % uVar13;
  *(uint *)(lVar29 + 0x5260) = uVar24;
  *(uint *)(lVar29 + 0x526c) = uVar24;
  iVar20 = *(int *)(param_1 + 0x795c);
  iVar21 = uVar33 / uVar13 << (iVar21 != 0 || iVar20 != 3);
  *(int *)(lVar29 + 0x5264) = iVar21;
  *(int *)(lVar29 + 0x5270) = iVar21;
  if (iVar20 == 2) {
    *(int *)(lVar29 + 0x5264) = iVar21 + 1;
    *(int *)(lVar29 + 0x5270) = iVar21 + 1;
  }
  iVar21 = ff_h264_build_ref_list(param_1,lVar29);
  if (iVar21 < 0) {
    return iVar21;
  }
  if (((*(int *)(*(long *)(param_1 + 0x8518) + 0x24) == 2) && (*(int *)(lVar29 + 0x70) == 3)) &&
     (implicit_weight_table(param_1,lVar29,0xffffffff), *(int *)(param_1 + 0x7958) != 0)) {
    implicit_weight_table(param_1,lVar29,0);
    implicit_weight_table(param_1,lVar29,1);
  }
  if ((*(int *)(lVar29 + 0x70) == 3) && (*(int *)(lVar29 + 0x5298) == 0)) {
    ff_h264_direct_dist_scale_factor(param_1,lVar29);
  }
  ff_h264_direct_ref_list_init(param_1,lVar29);
  lVar16 = *(long *)(param_1 + 8);
  iVar21 = *(int *)(lVar16 + 0x2b8);
  if (iVar21 < 0x30) {
    if (iVar21 < 0x20) {
      if (iVar21 < 0x18) {
        if (iVar21 < 0x10) {
          if (iVar21 < 8) goto code_r0x0020ba0e;
        }
        else if (*(int *)(lVar29 + 0x70) == 3) goto code_r0x0020ba04;
      }
      else {
code_r0x0020bd92:
        if (*(int *)(lVar29 + 0x70) != 1) goto code_r0x0020ba04;
      }
      if (*(int *)(param_2 + 0x3c) != 0) goto code_r0x0020ba0e;
    }
    else if (*(int *)(param_1 + 0x7c00) == 5) goto code_r0x0020bd92;
  }
code_r0x0020ba04:
  *(undefined4 *)(lVar29 + 0x8c) = 0;
code_r0x0020ba0e:
  if ((*(int *)(lVar29 + 0x8c) == 1) && (1 < *(int *)(param_1 + 0x7550))) {
    if ((*(byte *)(lVar16 + 0x44) & 1) == 0) {
      *(undefined4 *)(param_1 + 0x75b0) = 1;
    }
    else {
      *(undefined4 *)(lVar29 + 0x8c) = 2;
    }
  }
  iVar21 = *(int *)(lVar29 + 0x94);
  if (*(int *)(lVar29 + 0x90) < *(int *)(lVar29 + 0x94)) {
    iVar21 = *(int *)(lVar29 + 0x90);
  }
  uVar33 = *(uint *)(*(long *)(param_1 + 0x8518) + 0x30);
  uVar13 = *(uint *)(*(long *)(param_1 + 0x8518) + 0x34);
  if ((int)uVar13 < (int)uVar33) {
    uVar13 = uVar33;
  }
  *(uint *)(lVar29 + 0x84) =
       (*(int *)(*(long *)(param_1 + 0x8520) + 0x7d4) * 6 -
       ((~((int)uVar13 >> 0x1f) & uVar13) + iVar21)) + -0x21;
  uVar13 = *(uint *)(param_1 + 0x8bf0);
  uVar33 = uVar13 + 1;
  if (0xfffd < (int)uVar13) {
    av_log(lVar16,0x10,&UNK_00591d23);
    return -0x45574150;
  }
  *(uint *)(param_1 + 0x8bf0) = uVar33;
  *(uint *)(lVar29 + 0x68) = uVar33;
  iVar21 = *(int *)(lVar29 + 0x5270);
  if (uVar33 != 0) {
    *(short *)(param_1 + 0x8c1c + (ulong)(uVar13 & 0x1f) * 2) = (short)iVar21;
  }
  if (((0x1e < (int)uVar13) &&
      (iVar20 = (int)*(short *)(param_1 + 0x8c1c + (ulong)(uVar33 & 0x1f) * 2), iVar20 <= iVar21))
     && (iVar21 <= iVar20 + 3)) {
    av_log(lVar16,0x18,&UNK_005a5247,uVar33,0x20);
  }
  iVar21 = _UNK_005e4b88;
  auVar56._4_4_ = _UNK_005e4ab4;
  auVar56._0_4_ = _UNK_005e4ab4;
  auVar56._8_4_ = _UNK_005e4ab4;
  auVar56._12_4_ = _UNK_005e4ab4;
  auVar56._16_4_ = _UNK_005e4ab4;
  auVar56._20_4_ = _UNK_005e4ab4;
  auVar56._24_4_ = _UNK_005e4ab4;
  auVar56._28_4_ = _UNK_005e4ab4;
  uVar18 = 0;
  bVar52 = true;
  do {
    bVar53 = bVar52;
    uVar33 = *(uint *)(lVar29 + 0x68) & 0x1f;
    lVar16 = lVar29 + uVar18 * 0xa80;
    puVar36 = (undefined8 *)((ulong)(uVar33 << 9) + param_1 + 0x9090 + uVar18 * 0x100);
    if (uVar18 < *(uint *)(lVar29 + 0x58b8)) {
      uVar13 = *(uint *)(lVar29 + 0x58b0 + uVar18 * 4);
      uVar49 = 0;
      do {
        *(undefined4 *)(auStack_8b58 + uVar49 * 4) = 0x3c;
        if ((uVar49 < uVar13) &&
           (plVar37 = *(long **)(**(long **)(lVar16 + 0x58f0 + uVar49 * 0x38) + 0xb8),
           plVar37 != (long *)0x0)) {
          lVar25 = *plVar37;
          iVar20 = *(int *)(param_1 + 0x8bec);
          if (0 < (long)iVar20) {
            lVar17 = 0;
            do {
              if (**(long **)(**(long **)(param_1 + 0x85d8 + lVar17 * 8) + 0xb8) == lVar25) {
                *(int *)(auStack_8b58 + uVar49 * 4) = (int)lVar17;
                break;
              }
              lVar17 = lVar17 + 1;
            } while (iVar20 != lVar17);
          }
          if (0 < (long)*(int *)(param_1 + 0x8be8)) {
            lVar17 = 0;
            do {
              plVar37 = *(long **)(param_1 + 0x86d8 + lVar17 * 8);
              if ((plVar37 != (long *)0x0) && (**(long **)(*plVar37 + 0xb8) == lVar25)) {
                *(int *)(auStack_8b58 + uVar49 * 4) = iVar20 + (int)lVar17;
                break;
              }
              lVar17 = lVar17 + 1;
            } while (*(int *)(param_1 + 0x8be8) != lVar17);
          }
        }
        uVar49 = uVar49 + 1;
      } while (uVar49 != 0x10);
      auVar58._4_4_ = iStack_8b3c;
      auVar58._0_4_ = iStack_8b40;
      auVar58._8_4_ = iStack_8b38;
      auVar58._12_4_ = iStack_8b34;
      auVar58._16_4_ = iStack_8b30;
      auVar58._20_4_ = iStack_8b2c;
      auVar58._24_4_ = iStack_8b28;
      auVar58._28_4_ = iStack_8b24;
      uVar13 = auStack_8b58._0_4_ << 2;
      uVar22 = auStack_8b58._4_4_ << 2;
      uVar42 = auStack_8b58._8_4_ << 2;
      uVar48 = auStack_8b58._12_4_ << 2;
      uVar44 = iStack_8b48 << 2;
      uVar24 = iStack_8b44 << 2;
      auVar58 = vpslld_avx2(auVar58,2);
    }
    else {
      auStack_8b58._4_4_ = iVar21;
      auStack_8b58._0_4_ = iVar21;
      auStack_8b58._8_4_ = iVar21;
      auStack_8b58._12_4_ = iVar21;
      iStack_8b48 = iVar21;
      iStack_8b44 = iVar21;
      iStack_8b40 = iVar21;
      iStack_8b3c = iVar21;
      iStack_8b38 = iVar21;
      iStack_8b34 = iVar21;
      iStack_8b30 = iVar21;
      iStack_8b2c = iVar21;
      iStack_8b28 = iVar21;
      iStack_8b24 = iVar21;
      iStack_8b20 = iVar21;
      iStack_8b1c = iVar21;
      uVar24 = 0xf0;
      uVar44 = 0xf0;
      uVar48 = 0xf0;
      uVar42 = 0xf0;
      uVar22 = 0xf0;
      uVar13 = 0xf0;
      auVar58 = auVar56;
    }
    *puVar36 = 0xffffffffffffffff;
    *(uint *)(puVar36 + 1) = *(uint *)(lVar16 + 0x58e4) & 3 | uVar13;
    *(uint *)((long)puVar36 + 0xc) = *(uint *)(lVar16 + 0x591c) & 3 | uVar22;
    *(uint *)(puVar36 + 2) = *(uint *)(lVar16 + 0x5954) & 3 | uVar42;
    *(uint *)((long)puVar36 + 0x14) = *(uint *)(lVar16 + 0x598c) & 3 | uVar48;
    *(uint *)(puVar36 + 3) = *(uint *)(lVar16 + 0x59c4) & 3 | uVar44;
    *(uint *)((long)puVar36 + 0x1c) = *(uint *)(lVar16 + 0x59fc) & 3 | uVar24;
    *(uint *)(puVar36 + 4) = auVar58._0_4_ | *(uint *)(lVar16 + 0x5a34) & 3;
    *(uint *)((long)puVar36 + 0x24) = auVar58._4_4_ | *(uint *)(lVar16 + 0x5a6c) & 3;
    *(uint *)(puVar36 + 5) = auVar58._8_4_ | *(uint *)(lVar16 + 0x5aa4) & 3;
    *(uint *)((long)puVar36 + 0x2c) = auVar58._12_4_ | *(uint *)(lVar16 + 0x5adc) & 3;
    *(uint *)(puVar36 + 6) = auVar58._16_4_ | *(uint *)(lVar16 + 0x5b14) & 3;
    *(uint *)((long)puVar36 + 0x34) = auVar58._20_4_ | *(uint *)(lVar16 + 0x5b4c) & 3;
    *(uint *)(puVar36 + 7) = auVar58._24_4_ | *(uint *)(lVar16 + 0x5b84) & 3;
    *(uint *)((long)puVar36 + 0x3c) = auVar58._28_4_ | *(uint *)(lVar16 + 0x5bbc) & 3;
    *(uint *)(puVar36 + 8) = (*(uint *)(lVar16 + 0x5bf4) & 3) + iStack_8b20 * 4;
    *(uint *)((long)puVar36 + 0x44) = (*(uint *)(lVar16 + 0x5c2c) & 3) + iStack_8b1c * 4;
    puVar36[9] = 0xffffffffffffffff;
    puVar35 = (uint *)(uVar18 * 0xa80 + lVar29 + 0x5c64);
    lVar16 = 0;
    do {
      uVar13 = *puVar35;
      puVar35 = puVar35 + 0xe;
      *(uint *)((ulong)(uVar33 << 9) + uVar18 * 0x100 + param_1 + 0x90e0 + lVar16 * 4) =
           (uVar13 & 3) + *(int *)(auStack_8b58 + (long)((int)lVar16 >> 1) * 4) * 4;
      lVar16 = lVar16 + 1;
    } while (lVar16 != 0x20);
    uVar18 = 1;
    bVar52 = false;
  } while (bVar53);
  if (*(int *)(lVar29 + 0x70) == 1) {
    *(undefined4 *)(*(long *)(param_1 + 0x6f50) + 0x2f0) = 0;
    *(undefined4 *)(param_1 + 0xd090) = 1;
  }
  else {
    if ((ulong)*(uint *)(lVar29 + 0x58b8) == 0) {
      uVar33 = 0;
    }
    else {
      lVar16 = lVar29 + 0x5c38;
      lVar25 = lVar29 + 0x58f0;
      uVar33 = 0;
      uVar18 = 0;
      do {
        uVar13 = *(uint *)(lVar29 + 0x58b0 + uVar18 * 4);
        uVar49 = (ulong)uVar13;
        if (uVar49 != 0) {
          if (uVar13 < 5) {
            lVar26 = 0;
          }
          else {
            if (uVar13 < 0x11) {
              lVar17 = 0;
            }
            else {
              auVar55 = ZEXT464(uVar33);
              auVar57 = ZEXT1664((undefined1  [16])0x0);
              auVar59 = ZEXT1664((undefined1  [16])0x0);
              auVar60 = ZEXT1664((undefined1  [16])0x0);
              uVar45 = (ulong)(uVar13 & 0xf);
              if ((uVar13 & 0xf) == 0) {
                uVar45 = 0x10;
              }
              lVar26 = uVar49 - uVar45;
              uVar40 = uVar49;
              lVar17 = lVar16;
              do {
                uVar40 = uVar40 - 0x10;
                plVar37 = (long *)(lVar17 + -0x188);
                auVar10 = vpor_avx(ZEXT416(*(uint *)(*(long *)(lVar17 + -0x348) + 0x2f0)),
                                   auVar55._0_16_);
                auVar55 = ZEXT1664(auVar10);
                plVar32 = (long *)(lVar17 + -0xa8);
                auVar54 = vpor_avx(ZEXT416(*(uint *)(*(long *)(lVar17 + -0x268) + 0x2f0)),
                                   auVar57._0_16_);
                auVar57 = ZEXT1664(auVar54);
                lVar17 = lVar17 + 0x380;
                auVar8 = vpor_avx(ZEXT416(*(uint *)(*plVar37 + 0x2f0)),auVar59._0_16_);
                auVar59 = ZEXT1664(auVar8);
                auVar9 = vpor_avx(ZEXT416(*(uint *)(*plVar32 + 0x2f0)),auVar60._0_16_);
                auVar60 = ZEXT1664(auVar9);
              } while (uVar45 != uVar40);
              auVar10 = vpor_avx(auVar54,auVar10);
              auVar10 = vpor_avx(auVar8,auVar10);
              auVar10 = vpor_avx(auVar9,auVar10);
              auVar54 = vpshufd_avx(auVar10,0xee);
              auVar10 = vpor_avx(auVar10,auVar54);
              auVar54 = vpshufd_avx(auVar10,0x55);
              auVar10 = vpor_avx(auVar10,auVar54);
              uVar33 = auVar10._0_4_;
              lVar17 = lVar26;
              if ((uint)uVar45 < 5) goto code_r0x0020c4b3;
            }
            auVar55 = ZEXT464(uVar33);
            uVar45 = (ulong)(uVar13 & 3);
            if ((uVar13 & 3) == 0) {
              uVar45 = 4;
            }
            lVar26 = uVar49 - uVar45;
            lVar46 = (uVar45 + lVar17) - uVar49;
            plVar37 = (long *)(lVar17 * 0x38 + lVar25);
            do {
              lVar17 = *plVar37;
              plVar37 = plVar37 + 0x1c;
              lVar46 = lVar46 + 4;
              auVar10 = vpor_avx(ZEXT416(*(uint *)(lVar17 + 0x2f0)),auVar55._0_16_);
              auVar55 = ZEXT1664(auVar10);
            } while (lVar46 != 0);
            auVar54 = vpshufd_avx(auVar10,0xee);
            auVar10 = vpor_avx(auVar10,auVar54);
            auVar54 = vpshufd_avx(auVar10,0x55);
            auVar10 = vpor_avx(auVar10,auVar54);
            uVar33 = auVar10._0_4_;
          }
code_r0x0020c4b3:
          lVar17 = uVar49 - lVar26;
          plVar37 = (long *)(lVar26 * 0x38 + lVar25);
          do {
            lVar26 = *plVar37;
            plVar37 = plVar37 + 7;
            uVar33 = uVar33 | *(uint *)(lVar26 + 0x2f0);
            lVar17 = lVar17 + -1;
          } while (lVar17 != 0);
        }
        uVar18 = uVar18 + 1;
        lVar16 = lVar16 + 0xa80;
        lVar25 = lVar25 + 0xa80;
      } while (uVar18 != *(uint *)(lVar29 + 0x58b8));
    }
    *(uint *)(*(long *)(param_1 + 0x6f50) + 0x2f0) = uVar33;
  }
  lVar16 = *(long *)(param_1 + 8);
  if ((*(byte *)(lVar16 + 0x20c) & 1) != 0) {
    uVar14 = *(undefined4 *)(lVar29 + 0x68);
    iVar21 = *(int *)(param_1 + 0x7bf0);
    uVar27 = 0x42;
    if (*(int *)(param_1 + 0x795c) == 1) {
      uVar27 = 0x54;
    }
    uVar50 = 0x46;
    if (*(int *)(param_1 + 0x795c) != 3) {
      uVar50 = uVar27;
    }
    iVar20 = *(int *)(lVar29 + 0x5264);
    iVar23 = *(int *)(lVar29 + 0x5260);
    cVar12 = av_get_picture_type_char(*(undefined4 *)(lVar29 + 0x6c));
    puVar43 = &UNK_00593546;
    puVar28 = &UNK_00594135;
    puVar41 = &UNK_005ae4e9;
    puVar38 = &UNK_00593546;
    if (*(int *)(lVar29 + 0x74) == 0) {
      puVar28 = &UNK_00593546;
    }
    if (*(int *)(param_2 + 0x38) != 5) {
      puVar41 = &UNK_00593546;
    }
    if ((*(int *)(lVar29 + 0x98) == 1) && (puVar38 = &UNK_00595256, *(int *)(lVar29 + 0x9c) == 0)) {
      puVar38 = &UNK_00593546;
    }
    uStack_8b78 = (ulong)*(uint *)(*(long *)(param_1 + 0x6f50) + 0x8c);
    if ((*(int *)(lVar29 + 0x6c) == 3) && (puVar43 = &UNK_005ae4ee, *(int *)(lVar29 + 0x5298) == 0))
    {
      puVar43 = &UNK_005a9b46;
    }
    av_log(lVar16,0x30,&UNK_0059d0c3,uVar14,uVar50,iVar21 * iVar20 + iVar23,(int)cVar12,puVar28,
           puVar41,*(undefined4 *)(param_1 + 0x854c),
           *(undefined4 *)(*(long *)(param_1 + 0x6f50) + 0x88),uStack_8b78,
           *(undefined4 *)(lVar29 + 0x58b0),*(undefined4 *)(lVar29 + 0x58b4),
           *(undefined4 *)(lVar29 + 0x78),*(undefined4 *)(lVar29 + 0x8c),
           *(undefined4 *)(lVar29 + 0x90),*(undefined4 *)(lVar29 + 0x94),*(int *)(lVar29 + 0x98),
           puVar38,puVar43);
  }
  *(int *)(param_1 + 0x7554) = *(int *)(param_1 + 0x7554) + 1;
  *param_3 = lVar29;
  return 0;
}

