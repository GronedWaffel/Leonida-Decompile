/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ff_h264_decode_seq_parameter_set(long *param_1,long param_2,long param_3,int param_4)

{
  long *plVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  undefined8 uVar18;
  undefined1 *puVar19;
  uint uVar20;
  long lVar21;
  undefined *puVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  undefined *puVar31;
  ulong uVar32;
  uint uVar33;
  bool bVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined *puStack_90;
  uint *puStack_58;
  ulong uStack_50;
  ulong uStack_48;
  ulong uStack_40;
  ulong uStack_38;
  
  puVar17 = (uint *)av_refstruct_alloc_ext_c(0x17f0,0,0,0);
  if (puVar17 == (uint *)0x0) {
    return 0xfffffff4;
  }
  uVar20 = *(int *)((long)param_1 + 0xc) + 7 >> 3;
  lVar21 = (long)(int)uVar20;
  *(long *)(puVar17 + 0x5fa) = lVar21;
  puStack_58 = puVar17;
  if (0x1000 < uVar20) {
    av_log(param_2,0x30,&UNK_005aadbf);
    lVar21 = 0x1000;
    puVar17[0x5fa] = 0x1000;
    puVar17[0x5fb] = 0;
  }
  (*(code *)PTR_memcpy_0058b460)(puVar17 + 0x1f9,*param_1,lVar21);
  if (((*(byte *)((long)param_1 + 0xc) & 7) == 0) &&
     (uVar32 = *(ulong *)(puVar17 + 0x5fa), uVar32 < 0x1000)) {
    *(ulong *)(puVar17 + 0x5fa) = uVar32 + 1;
    *(undefined1 *)((long)puVar17 + uVar32 + 0x7e4) = 0x80;
  }
  uVar20 = *(uint *)(param_1 + 1);
  lVar21 = *param_1;
  uVar26 = *(uint *)(param_1 + 2);
  iVar14 = swap_bytes(*(undefined4 *)(lVar21 + (ulong)(uVar20 >> 3)));
  uVar15 = (uint)(iVar14 << ((byte)uVar20 & 7)) >> 0x18;
  uVar16 = uVar20 + 8;
  if (uVar26 < uVar20 + 8) {
    uVar16 = uVar26;
  }
  *(uint *)(param_1 + 1) = uVar16;
  bVar2 = *(byte *)(lVar21 + (ulong)(uVar16 >> 3));
  uVar25 = ((int)uVar16 < (int)uVar26) + uVar16;
  *(uint *)(param_1 + 1) = uVar25;
  bVar3 = *(byte *)(lVar21 + (ulong)(uVar25 >> 3));
  uVar28 = ((int)uVar25 < (int)uVar26) + uVar25;
  *(uint *)(param_1 + 1) = uVar28;
  bVar4 = *(byte *)(lVar21 + (ulong)(uVar28 >> 3));
  uVar23 = ((int)uVar28 < (int)uVar26) + uVar28;
  *(uint *)(param_1 + 1) = uVar23;
  bVar5 = *(byte *)(lVar21 + (ulong)(uVar23 >> 3));
  uVar33 = ((int)uVar23 < (int)uVar26) + uVar23;
  *(uint *)(param_1 + 1) = uVar33;
  bVar6 = *(byte *)(lVar21 + (ulong)(uVar33 >> 3));
  uVar27 = ((int)uVar33 < (int)uVar26) + uVar33;
  *(uint *)(param_1 + 1) = uVar27;
  bVar7 = *(byte *)(lVar21 + (ulong)(uVar27 >> 3));
  uVar20 = ((int)uVar27 < (int)uVar26) + 2 + uVar27;
  if (uVar26 < uVar20) {
    uVar20 = uVar26;
  }
  *(uint *)(param_1 + 1) = uVar20;
  iVar14 = swap_bytes(*(undefined4 *)(lVar21 + (ulong)(uVar20 >> 3)));
  uVar24 = uVar20 + 8;
  if (uVar26 < uVar20 + 8) {
    uVar24 = uVar26;
  }
  *(uint *)(param_1 + 1) = uVar24;
  iVar29 = swap_bytes(*(undefined4 *)(lVar21 + (ulong)(uVar24 >> 3)));
  uVar30 = (uint)(iVar29 << ((byte)uVar24 & 7)) >> 0x17;
  uVar9 = (byte)ff_golomb_vlc_len[uVar30] + uVar24;
  if (uVar26 < (byte)ff_golomb_vlc_len[uVar30] + uVar24) {
    uVar9 = uVar26;
  }
  *(uint *)(param_1 + 1) = uVar9;
  uVar13 = _UNK_005e0ef8;
  uVar12 = _UNK_005e0ef0;
  uVar11 = _UNK_005e0ee8;
  uVar18 = _UNK_005e0ee0;
  bVar8 = ff_ue_golomb_vlc_code[uVar30];
  uVar26 = (uint)bVar8;
  if (bVar8 < 0x20) {
    *puVar17 = (uint)bVar8;
    puVar17[0x1ae] = 0x18;
    puVar17[1] = uVar15;
    puVar17[0x1f8] =
         ((uint)bVar7 << ((byte)uVar27 & 7)) >> 2 & 0x20 |
         ((uint)bVar6 << ((byte)uVar33 & 7)) >> 3 & 0x10 |
         (((uint)bVar2 << ((byte)uVar16 & 7)) >> 7 & 1) +
         (((uint)bVar3 << ((byte)uVar25 & 7)) >> 7 & 1) * 2 +
         (((uint)bVar4 << ((byte)uVar28 & 7)) >> 7 & 1) * 4 +
         (((uint)bVar5 << ((byte)uVar23 & 7)) >> 7 & 1) * 8;
    puVar17[2] = (uint)(iVar14 << ((byte)uVar20 & 7)) >> 0x18;
    puVar17[0x21] = 0xffffffff;
    *(undefined8 *)((long)puVar17 + 0x4ca) = uVar18;
    *(undefined8 *)((long)puVar17 + 0x4d2) = uVar11;
    *(undefined8 *)((long)puVar17 + 0x4da) = uVar12;
    *(undefined8 *)((long)puVar17 + 0x4e2) = uVar13;
    *(undefined8 *)((long)puVar17 + 0x4ea) = uVar18;
    *(undefined8 *)((long)puVar17 + 0x4f2) = uVar11;
    *(undefined8 *)((long)puVar17 + 0x4fa) = uVar12;
    *(undefined8 *)((long)puVar17 + 0x502) = uVar13;
    *(undefined8 *)((long)puVar17 + 0x50a) = uVar18;
    *(undefined8 *)((long)puVar17 + 0x512) = uVar11;
    *(undefined8 *)((long)puVar17 + 0x51a) = uVar12;
    *(undefined8 *)((long)puVar17 + 0x522) = uVar13;
    *(undefined8 *)((long)puVar17 + 0x52a) = uVar18;
    *(undefined8 *)((long)puVar17 + 0x532) = uVar11;
    *(undefined8 *)((long)puVar17 + 0x53a) = uVar12;
    *(undefined8 *)((long)puVar17 + 0x542) = uVar13;
    *(undefined8 *)((long)puVar17 + 0x54a) = uVar18;
    *(undefined8 *)((long)puVar17 + 0x552) = uVar11;
    *(undefined8 *)((long)puVar17 + 0x55a) = uVar12;
    *(undefined8 *)((long)puVar17 + 0x562) = uVar13;
    *(undefined8 *)((long)puVar17 + 0x56a) = uVar18;
    *(undefined8 *)((long)puVar17 + 0x572) = uVar11;
    *(undefined8 *)((long)puVar17 + 0x57a) = uVar12;
    *(undefined8 *)((long)puVar17 + 0x582) = uVar13;
    *(undefined8 *)((long)puVar17 + 0x58a) = uVar18;
    *(undefined8 *)((long)puVar17 + 0x592) = uVar11;
    *(undefined8 *)((long)puVar17 + 0x59a) = uVar12;
    *(undefined8 *)((long)puVar17 + 0x5a2) = uVar13;
    *(undefined8 *)((long)puVar17 + 0x5aa) = uVar18;
    *(undefined8 *)((long)puVar17 + 0x5b2) = uVar11;
    *(undefined8 *)((long)puVar17 + 0x5ba) = uVar12;
    *(undefined8 *)((long)puVar17 + 0x5c2) = uVar13;
    *(undefined8 *)((long)puVar17 + 0x5ca) = uVar18;
    *(undefined8 *)((long)puVar17 + 0x5d2) = uVar11;
    *(undefined8 *)((long)puVar17 + 0x5da) = uVar12;
    *(undefined8 *)((long)puVar17 + 0x5e2) = uVar13;
    *(undefined8 *)((long)puVar17 + 0x5ea) = uVar18;
    *(undefined8 *)((long)puVar17 + 0x5f2) = uVar11;
    *(undefined8 *)((long)puVar17 + 0x5fa) = uVar12;
    *(undefined8 *)((long)puVar17 + 0x602) = uVar13;
    *(undefined8 *)((long)puVar17 + 0x60a) = uVar18;
    *(undefined8 *)((long)puVar17 + 0x612) = uVar11;
    *(undefined8 *)((long)puVar17 + 0x61a) = uVar12;
    *(undefined8 *)((long)puVar17 + 0x622) = uVar13;
    *(undefined8 *)((long)puVar17 + 0x62a) = uVar18;
    *(undefined8 *)((long)puVar17 + 0x632) = uVar11;
    *(undefined8 *)((long)puVar17 + 0x63a) = uVar12;
    *(undefined8 *)((long)puVar17 + 0x642) = uVar13;
    *(undefined8 *)((long)puVar17 + 0x64a) = uVar18;
    *(undefined8 *)((long)puVar17 + 0x652) = uVar11;
    *(undefined8 *)((long)puVar17 + 0x65a) = uVar12;
    *(undefined8 *)((long)puVar17 + 0x662) = uVar13;
    *(undefined8 *)((long)puVar17 + 0x66a) = uVar18;
    *(undefined8 *)((long)puVar17 + 0x672) = uVar11;
    *(undefined8 *)((long)puVar17 + 0x67a) = uVar12;
    *(undefined8 *)((long)puVar17 + 0x682) = uVar13;
    *(undefined8 *)((long)puVar17 + 0x68a) = uVar18;
    *(undefined8 *)((long)puVar17 + 0x692) = uVar11;
    *(undefined8 *)((long)puVar17 + 0x69a) = uVar12;
    *(undefined8 *)((long)puVar17 + 0x6a2) = uVar13;
    puVar17[0x131] = 0;
    puVar17[0x25] = 2;
    if ((((uVar15 - 0x53 < 0x3e) &&
         ((0x2080208808020009U >> ((ulong)(uVar15 - 0x53) & 0x3f) & 1) != 0)) || (uVar15 == 0xf4))
       || (uVar15 == 0x2c)) {
      uVar20 = *(uint *)(param_1 + 1);
      lVar21 = *param_1;
      uVar26 = *(uint *)(param_1 + 2);
      iVar14 = swap_bytes(*(undefined4 *)(lVar21 + (ulong)(uVar20 >> 3)));
      uVar15 = (uint)(iVar14 << ((byte)uVar20 & 7)) >> 0x17;
      uVar16 = (byte)ff_golomb_vlc_len[uVar15] + uVar20;
      if (uVar26 < (byte)ff_golomb_vlc_len[uVar15] + uVar20) {
        uVar16 = uVar26;
      }
      *(uint *)(param_1 + 1) = uVar16;
      bVar2 = ff_ue_golomb_vlc_code[uVar15];
      puVar17[3] = (uint)bVar2;
      if (3 < bVar2) {
        avpriv_request_sample(param_2,&UNK_005a2d07);
        goto code_r0x0020431f;
      }
      uVar20 = uVar16;
      if (bVar2 != 3) {
code_r0x002041fb:
        iVar14 = swap_bytes(*(undefined4 *)(lVar21 + (ulong)(uVar20 >> 3)));
        uVar15 = (uint)(iVar14 << ((byte)uVar20 & 7)) >> 0x17;
        uVar16 = (byte)ff_golomb_vlc_len[uVar15] + uVar20;
        if (uVar26 < (byte)ff_golomb_vlc_len[uVar15] + uVar20) {
          uVar16 = uVar26;
        }
        *(uint *)(param_1 + 1) = uVar16;
        bVar2 = ff_ue_golomb_vlc_code[uVar15];
        puVar17[0x1f5] = bVar2 + 8;
        iVar14 = swap_bytes(*(undefined4 *)(lVar21 + (ulong)(uVar16 >> 3)));
        uVar15 = (uint)(iVar14 << ((byte)uVar16 & 7)) >> 0x17;
        uVar20 = (byte)ff_golomb_vlc_len[uVar15] + uVar16;
        if (uVar26 < (byte)ff_golomb_vlc_len[uVar15] + uVar16) {
          uVar20 = uVar26;
        }
        *(uint *)(param_1 + 1) = uVar20;
        bVar3 = ff_ue_golomb_vlc_code[uVar15];
        puVar17[0x1f6] = bVar3 + 8;
        if (bVar3 != bVar2) {
          avpriv_request_sample(param_2,&UNK_005ae415);
          goto code_r0x0020431f;
        }
        if (6 < bVar2) {
          av_log(param_2,0x10,&UNK_0059c091,bVar2 + 8);
          goto code_r0x0020431f;
        }
        bVar2 = *(byte *)(lVar21 + (ulong)(uVar20 >> 3));
        uVar16 = ((int)uVar20 < (int)uVar26) + uVar20;
        *(uint *)(param_1 + 1) = uVar16;
        puVar17[4] = ((uint)bVar2 << ((byte)uVar20 & 7)) >> 7 & 1;
        bVar2 = *(byte *)(lVar21 + (ulong)(uVar16 >> 3));
        *(uint *)(param_1 + 1) = ((int)uVar16 < (int)uVar26) + uVar16;
        uVar20 = decode_scaling_matrices
                           (param_1,puVar17,0,1,((uint)bVar2 << ((byte)uVar16 & 7)) >> 7 & 1,
                            puVar17 + 0x132,(long)puVar17 + 0x4ca,(long)puVar17 + 0x52a);
        if ((int)uVar20 < 0) goto code_r0x0020431f;
        puVar17[0x131] = puVar17[0x131] | uVar20;
        goto code_r0x002043da;
      }
      bVar2 = *(byte *)(lVar21 + (ulong)(uVar16 >> 3));
      uVar20 = ((int)uVar16 < (int)uVar26) + uVar16;
      *(uint *)(param_1 + 1) = uVar20;
      uVar16 = ((uint)bVar2 << ((byte)uVar16 & 7)) >> 7 & 1;
      puVar17[0x1f7] = uVar16;
      if (uVar16 == 0) goto code_r0x002041fb;
      puVar22 = &UNK_00592f68;
      goto code_r0x0020430c;
    }
    puVar17[3] = 1;
    puVar17[0x1f5] = 8;
    puVar17[0x1f6] = 8;
code_r0x002043da:
    uVar20 = *(uint *)(param_1 + 1);
    lVar21 = *param_1;
    uVar16 = *(uint *)(param_1 + 2);
    iVar14 = swap_bytes(*(undefined4 *)(lVar21 + (ulong)(uVar20 >> 3)));
    uVar26 = (uint)(iVar14 << ((byte)uVar20 & 7)) >> 0x17;
    uVar15 = (byte)ff_golomb_vlc_len[uVar26] + uVar20;
    if (uVar16 < (byte)ff_golomb_vlc_len[uVar26] + uVar20) {
      uVar15 = uVar16;
    }
    *(uint *)(param_1 + 1) = uVar15;
    bVar2 = ff_ue_golomb_vlc_code[uVar26];
    uVar26 = (uint)bVar2;
    if (bVar2 < 0xd) {
      puVar17[5] = bVar2 + 4;
      iVar14 = swap_bytes(*(undefined4 *)(lVar21 + (ulong)(uVar15 >> 3)));
      uVar26 = (uint)(iVar14 << ((byte)uVar15 & 7)) >> 0x17;
      uVar20 = (byte)ff_golomb_vlc_len[uVar26] + uVar15;
      if (uVar16 < (byte)ff_golomb_vlc_len[uVar26] + uVar15) {
        uVar20 = uVar16;
      }
      *(uint *)(param_1 + 1) = uVar20;
      bVar2 = ff_ue_golomb_vlc_code[uVar26];
      uVar26 = (uint)bVar2;
      puVar17[6] = uVar26;
      if (uVar26 == 2) {
code_r0x0020456c:
        uVar20 = *(uint *)(param_1 + 1);
        lVar21 = *param_1;
        uVar16 = *(uint *)(param_1 + 2);
        iVar14 = swap_bytes(*(undefined4 *)(lVar21 + (ulong)(uVar20 >> 3)));
        uVar26 = (uint)(iVar14 << ((byte)uVar20 & 7)) >> 0x17;
        uVar15 = (byte)ff_golomb_vlc_len[uVar26] + uVar20;
        if (uVar16 < (byte)ff_golomb_vlc_len[uVar26] + uVar20) {
          uVar15 = uVar16;
        }
        *(uint *)(param_1 + 1) = uVar15;
        bVar2 = ff_ue_golomb_vlc_code[uVar26];
        uVar26 = (uint)bVar2;
        puVar17[0xc] = (uint)bVar2;
        if (*(int *)(param_2 + 0x1c) == 0x32564d53) {
          if (bVar2 < 3) {
            uVar26 = 2;
          }
          puVar17[0xc] = uVar26;
        }
        if (uVar26 < 0x11) {
          uVar32 = (ulong)bVar8;
          bVar2 = *(byte *)(lVar21 + (ulong)(uVar15 >> 3));
          *(uint *)(param_1 + 1) = ((int)uVar15 < (int)uVar16) + uVar15;
          puVar17[0xd] = ((uint)bVar2 << ((byte)uVar15 & 7)) >> 7 & 1;
          iVar14 = get_ue_golomb(param_1);
          puVar17[0xe] = iVar14 + 1;
          iVar14 = get_ue_golomb(param_1);
          uVar26 = iVar14 + 1;
          puVar17[0xf] = uVar26;
          uVar20 = *(uint *)(param_1 + 1);
          lVar21 = *param_1;
          lVar10 = param_1[2];
          bVar2 = *(byte *)(lVar21 + (ulong)(uVar20 >> 3));
          uVar16 = ((int)uVar20 < (int)lVar10) + uVar20;
          *(uint *)(param_1 + 1) = uVar16;
          uVar20 = ((uint)bVar2 << ((byte)uVar20 & 7)) >> 7 & 1;
          puVar17[0x10] = uVar20;
          if (uVar26 < 0x3fffffff) {
            uVar26 = (2 - uVar20) * uVar26;
            uVar15 = 0;
            puVar17[0xf] = uVar26;
            if (uVar20 == 0) {
              bVar2 = *(byte *)(lVar21 + (ulong)(uVar16 >> 3));
              *(uint *)(param_1 + 1) = ((int)uVar16 < (int)lVar10) + uVar16;
              uVar15 = ((uint)bVar2 << (uVar16 & 7)) >> 7 & 1;
            }
            puVar17[0x11] = uVar15;
            if ((puVar17[0xe] < 0x7ffffff) &&
               (iVar14 = av_image_check_size(puVar17[0xe] << 4,uVar26 * 0x10,0,param_2), iVar14 == 0
               )) {
              uVar20 = *(uint *)(param_1 + 1);
              lVar21 = *param_1;
              lVar10 = param_1[2];
              bVar2 = *(byte *)(lVar21 + (ulong)(uVar20 >> 3));
              uVar26 = ((int)uVar20 < (int)lVar10) + uVar20;
              *(uint *)(param_1 + 1) = uVar26;
              puVar17[0x12] = ((uint)bVar2 << ((byte)uVar20 & 7)) >> 7 & 1;
              bVar2 = *(byte *)(lVar21 + (ulong)(uVar26 >> 3));
              *(uint *)(param_1 + 1) = ((int)uVar26 < (int)lVar10) + uVar26;
              uVar20 = ((uint)bVar2 << (uVar26 & 7)) >> 7 & 1;
              puVar17[0x13] = uVar20;
              if (uVar20 == 0) {
                auVar35._0_12_ = ZEXT812(0);
                auVar35._12_4_ = 0;
                *(undefined1 (*) [16])(puVar17 + 0x13) = auVar35;
                puVar17[0x17] = 0;
              }
              else {
                uVar20 = get_ue_golomb(param_1);
                uVar26 = get_ue_golomb(param_1);
                uVar18 = get_ue_golomb(param_1);
                uVar16 = get_ue_golomb(param_1);
                if ((*(byte *)(param_2 + 0x46) & 1) == 0) {
                  bVar34 = puVar17[3] - 1 < 2;
                  if (uVar26 <= 0x1fffffffU >> bVar34 && uVar20 <= 0x1fffffffU >> bVar34) {
                    uVar23 = 2 - puVar17[0x10] << (puVar17[3] == 1);
                    uVar25 = (uint)uVar18;
                    uVar15 = (uint)(0x1fffffff / (ulong)uVar23);
                    if (((uVar16 <= uVar15 && uVar25 <= uVar15) &&
                        (uVar26 + uVar20 << bVar34 < puVar17[0xe] << 4)) &&
                       ((uVar16 + uVar25) * uVar23 < puVar17[0xf] << 4)) {
                      puVar17[0x14] = uVar20 << bVar34;
                      puVar17[0x15] = uVar26 << bVar34;
                      puVar17[0x16] = uVar25 * uVar23;
                      puVar17[0x17] = uVar16 * uVar23;
                      goto code_r0x002048dd;
                    }
                  }
                  av_log(param_2,0x10,&UNK_0058c5b0,uVar20,uVar26,uVar18,uVar16,puVar17[0xe] << 4,
                         puVar17[0xf] << 4);
                  goto code_r0x0020431f;
                }
                av_log(param_2,0x30,&UNK_0059ad75,uVar20,uVar26,uVar18,uVar16);
                auVar36._0_12_ = ZEXT812(0);
                auVar36._12_4_ = 0;
                *(undefined1 (*) [16])(puVar17 + 0x14) = auVar36;
              }
code_r0x002048dd:
              puVar17[0x19] = 0;
              puVar17[0x1a] = 1;
              uVar20 = *(uint *)(param_1 + 1);
              bVar2 = *(byte *)(*param_1 + (ulong)(uVar20 >> 3));
              iVar14 = ((int)uVar20 < (int)param_1[2]) + uVar20;
              *(int *)(param_1 + 1) = iVar14;
              uVar20 = ((uint)bVar2 << ((byte)uVar20 & 7)) >> 7 & 1;
              puVar17[0x18] = uVar20;
              if (uVar20 != 0) {
                iVar14 = decode_vui_parameters(param_1,param_2,puVar17);
                if (iVar14 < 0) goto code_r0x0020431f;
                iVar14 = (int)param_1[1];
              }
              iVar14 = *(int *)((long)param_1 + 0xc) - iVar14;
              if (iVar14 < 0) {
                puVar22 = &UNK_005a51ae;
                if ((long)(int)puVar17[0x18] == 0) {
                  puVar22 = &UNK_005a19e6;
                }
                av_log_once(param_2,(param_4 != 0) * '\b' + '\x10',0x30,
                            param_3 + 0x910 + (long)(int)puVar17[0x18] * 4,&UNK_005a5196,puVar22,
                            -iVar14);
                if (param_4 == 0) goto code_r0x0020431f;
              }
              if ((puVar17[0x12e] == 0) && ((puVar17[0xc] != 0 || (0 < *(int *)(param_2 + 0x204)))))
              {
                puVar17[0x12f] = 0xf;
                switch(puVar17[2]) {
                case 10:
                  puVar19 = level_max_dpb_mbs;
                  break;
                case 0xb:
                  puVar19 = (undefined1 *)0xf109c8;
                  break;
                case 0xc:
                  puVar19 = (undefined1 *)0xf109d0;
                  break;
                case 0xd:
                  puVar19 = (undefined1 *)0xf109d8;
                  break;
                default:
                  goto code_r0x00204adc;
                case 0x14:
                  puVar19 = (undefined1 *)0xf109e0;
                  break;
                case 0x15:
                  puVar19 = (undefined1 *)0xf109e8;
                  break;
                case 0x16:
                  puVar19 = (undefined1 *)0xf109f0;
                  break;
                case 0x1e:
                  puVar19 = (undefined1 *)0xf109f8;
                  break;
                case 0x1f:
                  puVar19 = (undefined1 *)0xf10a00;
                  break;
                case 0x20:
                  puVar19 = (undefined1 *)0xf10a08;
                  break;
                case 0x28:
                  puVar19 = (undefined1 *)0xf10a10;
                  break;
                case 0x29:
                  puVar19 = (undefined1 *)0xf10a18;
                  break;
                case 0x2a:
                  puVar19 = (undefined1 *)0xf10a20;
                  break;
                case 0x32:
                  puVar19 = (undefined1 *)0xf10a28;
                  break;
                case 0x33:
                  puVar19 = (undefined1 *)0xf10a30;
                  break;
                case 0x34:
                  puVar19 = (undefined1 *)0xf10a38;
                }
                uVar26 = *(int *)(puVar19 + 4) / (int)(puVar17[0xf] * puVar17[0xe]);
                uVar20 = 0xf;
                if ((int)uVar26 < 0xf) {
                  uVar20 = uVar26;
                }
                puVar17[0x12f] = uVar20;
              }
code_r0x00204adc:
              if ((*(byte *)(param_2 + 0x20c) & 1) != 0) {
                if (puVar17[0x10] == 0) {
                  puStack_90 = &UNK_005a2d1c;
                  if (puVar17[0x11] == 0) {
                    puStack_90 = &UNK_005a9af2;
                  }
                }
                else {
                  puStack_90 = &UNK_0058d97d;
                }
                puVar22 = &UNK_0059645f;
                puVar31 = &UNK_005a51ae;
                if (puVar17[0x12] == 0) {
                  puVar22 = &UNK_00593546;
                }
                if (puVar17[0x18] == 0) {
                  puVar31 = &UNK_00593546;
                }
                if (puVar17[0x2a] == 0) {
                  uVar20 = 0;
                  uVar26 = 0;
                }
                else {
                  uVar20 = puVar17[0x2b];
                  uVar26 = puVar17[0x2c];
                }
                uStack_38 = (ulong)puVar17[0xf];
                uStack_40 = (ulong)puVar17[0x14];
                uStack_48 = (ulong)puVar17[0x15];
                uStack_50 = (ulong)puVar17[0x16];
                if (puVar17[0x12e] == 0) {
                  uVar16 = 0xffffffff;
                }
                else {
                  uVar16 = puVar17[0x12f];
                }
                av_log(param_2,0x30,&UNK_0059e113,uVar32,puVar17[1],puVar17[2],puVar17[6],
                       puVar17[0xc],puVar17[0xe],uStack_38,puStack_90,puVar22,uStack_40,uStack_48,
                       uStack_50,puVar17[0x17],puVar31,
                       ff_h264_decode_seq_parameter_set_csp + (long)(int)puVar17[3] * 5,uVar20,
                       uVar26,puVar17[0x1f5],uVar16);
              }
              lVar21 = *(long *)(param_3 + uVar32 * 8);
              if ((lVar21 != 0) &&
                 (iVar14 = (*(code *)PTR_memcmp_0058b438)(lVar21,puVar17,0x17f0), iVar14 == 0)) {
                av_refstruct_unref(&puStack_58);
                return 0;
              }
              plVar1 = (long *)(param_3 + uVar32 * 8);
              av_refstruct_unref(plVar1);
              *plVar1 = (long)puVar17;
              return 0;
            }
            puVar22 = &UNK_005a88ec;
          }
          else {
            puVar22 = &UNK_005af936;
          }
code_r0x0020430c:
          av_log(param_2,0x10,puVar22);
          goto code_r0x0020431f;
        }
        puVar22 = &UNK_005a3daf;
      }
      else if (bVar2 == 1) {
        bVar2 = *(byte *)(lVar21 + (ulong)(uVar20 >> 3));
        *(uint *)(param_1 + 1) = ((int)uVar20 < (int)uVar16) + uVar20;
        puVar17[8] = ((uint)bVar2 << ((byte)uVar20 & 7)) >> 7 & 1;
        uVar20 = get_se_golomb_long(param_1);
        puVar17[9] = uVar20;
        uVar20 = get_se_golomb_long(param_1);
        puVar17[10] = uVar20;
        if ((SBORROW4(0,puVar17[9])) || (SBORROW4(0,uVar20))) {
          puVar22 = &UNK_0058c566;
          goto code_r0x0020430c;
        }
        uVar26 = get_ue_golomb(param_1);
        puVar17[0xb] = uVar26;
        if (uVar26 < 0x100) {
          if (uVar26 != 0) {
            lVar21 = 0;
            do {
              uVar20 = get_se_golomb_long(param_1);
              puVar17[lVar21 + 0x2e] = uVar20;
              if (SBORROW4(0,uVar20)) {
                puVar22 = &UNK_00590b85;
                goto code_r0x0020430c;
              }
              lVar21 = lVar21 + 1;
            } while (lVar21 < (int)puVar17[0xb]);
          }
          goto code_r0x0020456c;
        }
        puVar22 = &UNK_005abde2;
      }
      else if (bVar2 == 0) {
        iVar14 = swap_bytes(*(undefined4 *)(lVar21 + (ulong)(uVar20 >> 3)));
        uVar15 = (uint)(iVar14 << ((byte)uVar20 & 7)) >> 0x17;
        uVar26 = (byte)ff_golomb_vlc_len[uVar15] + uVar20;
        if (uVar16 < (byte)ff_golomb_vlc_len[uVar15] + uVar20) {
          uVar26 = uVar16;
        }
        *(uint *)(param_1 + 1) = uVar26;
        uVar26 = (uint)(byte)ff_ue_golomb_vlc_code[uVar15];
        if (uVar26 < 0xd) {
          puVar17[7] = uVar26 + 4;
          goto code_r0x0020456c;
        }
        puVar22 = &UNK_0059521b;
      }
      else {
        puVar22 = &UNK_005a19f3;
      }
    }
    else {
      puVar22 = &UNK_005ad02f;
    }
  }
  else {
    puVar22 = &UNK_005af91e;
  }
  av_log(param_2,0x10,puVar22,uVar26);
code_r0x0020431f:
  av_refstruct_unref(&puStack_58);
  return 0xbebbb1b7;
}

