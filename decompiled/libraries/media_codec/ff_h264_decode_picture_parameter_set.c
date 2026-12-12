/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int ff_h264_decode_picture_parameter_set(long *param_1,long param_2,long param_3,uint param_4)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long lVar16;
  int iVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  int iVar21;
  long lVar22;
  byte bVar23;
  uint uVar24;
  undefined *puVar25;
  uint uVar26;
  uint uVar27;
  undefined *puVar28;
  undefined *puVar29;
  undefined *puVar30;
  undefined *puVar31;
  undefined *puVar32;
  uint *puStack_38;
  
  uVar26 = *(uint *)(param_1 + 1);
  uVar20 = *(uint *)(param_1 + 2);
  iVar17 = swap_bytes(*(undefined4 *)(*param_1 + (ulong)(uVar26 >> 3)));
  uVar18 = iVar17 << ((byte)uVar26 & 7);
  if (uVar18 < 0x8000000) {
    uVar26 = uVar26 + 1 + LZCOUNT(uVar18 | 1) * 2;
    uVar24 = LZCOUNT(uVar18 | 1) * 2 ^ 0x3e;
    if (uVar20 < uVar26) {
      uVar26 = uVar20;
    }
    *(uint *)(param_1 + 1) = uVar26;
    if (uVar24 < 0x26) {
      uVar26 = 0xbebbb1b7;
code_r0x00205713:
      av_log(param_2,0x10,&UNK_0059979f,uVar26);
      return -0x41444e49;
    }
    uVar26 = (uVar18 >> ((byte)((char)uVar24 - 0x1f) & 0x1f)) - 1;
    if (0xff < uVar26) goto code_r0x00205713;
  }
  else {
    uVar24 = uVar26 + (byte)ff_golomb_vlc_len[uVar18 >> 0x17];
    if (uVar20 < uVar26 + (byte)ff_golomb_vlc_len[uVar18 >> 0x17]) {
      uVar24 = uVar20;
    }
    *(uint *)(param_1 + 1) = uVar24;
    uVar26 = (uint)(byte)ff_ue_golomb_vlc_code[uVar18 >> 0x17];
  }
  puVar19 = (uint *)av_refstruct_alloc_ext_c(0x2a758,0,0,pps_free);
  if (puVar19 == (uint *)0x0) {
    return -0xc;
  }
  uVar20 = *(int *)((long)param_1 + 0xc) + 7 >> 3;
  lVar22 = (long)(int)uVar20;
  *(long *)(puVar19 + 0x4ba) = lVar22;
  puStack_38 = puVar19;
  if (0x1000 < uVar20) {
    av_log(param_2,0x30,&UNK_005a2d23,lVar22,0x1000);
    lVar22 = 0x1000;
    puVar19[0x4ba] = 0x1000;
    puVar19[0x4bb] = 0;
  }
  (*(code *)PTR_memcpy_0058b460)(puVar19 + 0xb9,*param_1,lVar22);
  if (((param_4 & 7) == 0) && (uVar2 = *(ulong *)(puVar19 + 0x4ba), uVar2 < 0x1000)) {
    *(ulong *)(puVar19 + 0x4ba) = uVar2 + 1;
    *(undefined1 *)((long)puVar19 + uVar2 + 0x2e4) = 0x80;
  }
  *puVar19 = uVar26;
  uVar20 = *(uint *)(param_1 + 1);
  iVar17 = swap_bytes(*(undefined4 *)(*param_1 + (ulong)(uVar20 >> 3)));
  uVar24 = (uint)(iVar17 << ((byte)uVar20 & 7)) >> 0x17;
  uVar18 = (byte)ff_golomb_vlc_len[uVar24] + uVar20;
  if (*(uint *)(param_1 + 2) < (byte)ff_golomb_vlc_len[uVar24] + uVar20) {
    uVar18 = *(uint *)(param_1 + 2);
  }
  *(uint *)(param_1 + 1) = uVar18;
  bVar1 = ff_ue_golomb_vlc_code[uVar24];
  puVar19[1] = (uint)bVar1;
  if ((bVar1 < 0x20) && (*(long *)(param_3 + (ulong)bVar1 * 8) != 0)) {
    lVar22 = av_refstruct_ref_c();
    *(long *)(puVar19 + 0xa9d4) = lVar22;
    iVar17 = *(int *)(lVar22 + 0x7d4);
    if (0xe < iVar17) {
      puVar25 = &UNK_005a2d50;
      goto code_r0x002056da;
    }
    if ((iVar17 == 0xd) || (iVar17 == 0xb)) {
      avpriv_report_missing_feature(param_2,&UNK_00598568,iVar17);
code_r0x0020580f:
      iVar17 = -0x45574150;
      goto code_r0x002056ef;
    }
    uVar20 = *(uint *)(param_1 + 1);
    lVar3 = *param_1;
    lVar16 = param_1[2];
    bVar1 = *(byte *)(lVar3 + (ulong)(uVar20 >> 3));
    uVar18 = ((int)uVar20 < (int)lVar16) + uVar20;
    *(uint *)(param_1 + 1) = uVar18;
    puVar19[2] = ((uint)bVar1 << ((byte)uVar20 & 7)) >> 7 & 1;
    bVar1 = *(byte *)(lVar3 + (ulong)(uVar18 >> 3));
    *(uint *)(param_1 + 1) = ((int)uVar18 < (int)lVar16) + uVar18;
    puVar19[3] = ((uint)bVar1 << (uVar18 & 7)) >> 7 & 1;
    iVar17 = get_ue_golomb(param_1);
    puVar19[4] = iVar17 + 1;
    uVar20 = get_ue_golomb(param_1);
    if (0 < iVar17) {
      puVar19[5] = uVar20;
      avpriv_report_missing_feature(param_2,&UNK_005997b7);
      goto code_r0x0020580f;
    }
    puVar19[6] = uVar20 + 1;
    uVar20 = get_ue_golomb(param_1);
    puVar19[7] = uVar20 + 1;
    if (uVar20 < 0x20 && 0xffffffdf < puVar19[6] - 0x21) {
      uVar20 = *(uint *)(param_1 + 1);
      lVar3 = *param_1;
      iVar17 = *(int *)(lVar22 + 0x7d4);
      bVar1 = *(byte *)(lVar3 + (ulong)(uVar20 >> 3));
      uVar18 = *(uint *)(param_1 + 2);
      uVar27 = uVar20 + ((int)uVar20 < (int)uVar18);
      uVar24 = uVar20 + 2 + (uint)((int)uVar20 < (int)uVar18);
      *(uint *)(param_1 + 1) = uVar27;
      puVar19[8] = ((uint)bVar1 << ((byte)uVar20 & 7)) >> 7 & 1;
      iVar21 = swap_bytes(*(undefined4 *)(lVar3 + (ulong)(uVar27 >> 3)));
      if (uVar18 < uVar24) {
        uVar24 = uVar18;
      }
      *(uint *)(param_1 + 1) = uVar24;
      puVar19[9] = (uint)(iVar21 << (uVar27 & 7)) >> 0x1e;
      iVar21 = get_se_golomb(param_1);
      puVar19[10] = iVar21 + -0x16 + iVar17 * 6;
      iVar21 = get_se_golomb(param_1);
      puVar19[0xb] = iVar21 + -0x16 + iVar17 * 6;
      uVar20 = get_se_golomb(param_1);
      puVar19[0xc] = uVar20;
      iVar17 = -0x41444e49;
      if (0xffffffe6 < uVar20 - 0xd) {
        uVar20 = *(uint *)(param_1 + 1);
        lVar3 = *param_1;
        iVar17 = (int)param_1[2];
        bVar1 = *(byte *)(lVar3 + (ulong)(uVar20 >> 3));
        uVar18 = ((int)uVar20 < iVar17) + uVar20;
        *(uint *)(param_1 + 1) = uVar18;
        puVar19[0xe] = ((uint)bVar1 << ((byte)uVar20 & 7)) >> 7 & 1;
        bVar1 = *(byte *)(lVar3 + (ulong)(uVar18 >> 3));
        uVar20 = ((int)uVar18 < iVar17) + uVar18;
        *(uint *)(param_1 + 1) = uVar20;
        puVar19[0xf] = ((uint)bVar1 << ((byte)uVar18 & 7)) >> 7 & 1;
        bVar1 = *(byte *)(lVar3 + (ulong)(uVar20 >> 3));
        *(uint *)(param_1 + 1) = ((int)uVar20 < iVar17) + uVar20;
        puVar19[0x10] = ((uint)bVar1 << ((byte)uVar20 & 7)) >> 7 & 1;
        puVar19[0x11] = 0;
        uVar5 = *(undefined8 *)(lVar22 + 0x4d2);
        uVar6 = *(undefined8 *)(lVar22 + 0x4da);
        uVar7 = *(undefined8 *)(lVar22 + 0x4e2);
        uVar8 = *(undefined8 *)(lVar22 + 0x4ea);
        uVar9 = *(undefined8 *)(lVar22 + 0x4f2);
        uVar10 = *(undefined8 *)(lVar22 + 0x4fa);
        uVar11 = *(undefined8 *)(lVar22 + 0x502);
        uVar12 = *(undefined8 *)(lVar22 + 0x50a);
        uVar13 = *(undefined8 *)(lVar22 + 0x512);
        uVar14 = *(undefined8 *)(lVar22 + 0x51a);
        uVar15 = *(undefined8 *)(lVar22 + 0x522);
        *(undefined8 *)((long)puVar19 + 0x4e) = *(undefined8 *)(lVar22 + 0x4ca);
        *(undefined8 *)((long)puVar19 + 0x56) = uVar5;
        *(undefined8 *)((long)puVar19 + 0x5e) = uVar6;
        *(undefined8 *)((long)puVar19 + 0x66) = uVar7;
        *(undefined8 *)((long)puVar19 + 0x6e) = uVar8;
        *(undefined8 *)((long)puVar19 + 0x76) = uVar9;
        *(undefined8 *)((long)puVar19 + 0x7e) = uVar10;
        *(undefined8 *)((long)puVar19 + 0x86) = uVar11;
        *(undefined8 *)((long)puVar19 + 0x8e) = uVar12;
        *(undefined8 *)((long)puVar19 + 0x96) = uVar13;
        *(undefined8 *)((long)puVar19 + 0x9e) = uVar14;
        *(undefined8 *)((long)puVar19 + 0xa6) = uVar15;
        (*(code *)PTR_memcpy_0058b460)((long)puVar19 + 0xae,lVar22 + 0x52a,0x180);
        if (((int)param_4 <= (int)param_1[1]) ||
           (iVar17 = more_rbsp_data_in_pps(lVar22,param_2), iVar17 == 0)) {
          uVar20 = puVar19[0xc];
          puVar19[0xd] = uVar20;
code_r0x00205adc:
          build_qp_table(puVar19,0,uVar20,*(undefined4 *)(lVar22 + 0x7d4));
          build_qp_table(puVar19,1,puVar19[0xd],*(undefined4 *)(lVar22 + 0x7d4));
          init_dequant_tables(puVar19,lVar22);
          if (puVar19[0xc] != puVar19[0xd]) {
            puVar19[0xb8] = 1;
          }
          if ((*(byte *)(param_2 + 0x20c) & 1) != 0) {
            puVar28 = &UNK_005a1a08;
            puVar25 = &UNK_0059d064;
            auVar4 = vpcmpeqd_avx((undefined1  [16])0x0,*(undefined1 (*) [16])(puVar19 + 0xe));
            puVar31 = &UNK_0058fd6f;
            puVar32 = &UNK_0059adbd;
            puVar30 = &UNK_00590bab;
            puVar29 = &UNK_005a9afa;
            if (puVar19[2] == 0) {
              puVar28 = &UNK_0059adb7;
            }
            if (puVar19[8] == 0) {
              puVar25 = &UNK_00593546;
            }
            uVar20 = vmovmskps_avx(auVar4);
            if ((uVar20 & 1) != 0) {
              puVar31 = &UNK_00593546;
            }
            if ((uVar20 & 2) != 0) {
              puVar32 = &UNK_00593546;
            }
            if ((uVar20 & 4) != 0) {
              puVar30 = &UNK_00593546;
            }
            if ((uVar20 & 8) != 0) {
              puVar29 = &UNK_00593546;
            }
            av_log(param_2,0x30,&UNK_005ad062,uVar26,puVar19[1],puVar28,puVar19[4],puVar19[6],
                   puVar19[7],puVar25,puVar19[10],puVar19[0xb],puVar19[0xc],puVar19[0xd],puVar31,
                   puVar32,puVar30,puVar29);
          }
          av_refstruct_unref(param_3 + 0x100 + (ulong)uVar26 * 8);
          *(uint **)(param_3 + 0x100 + (ulong)uVar26 * 8) = puVar19;
          return 0;
        }
        uVar20 = *(uint *)(param_1 + 1);
        lVar3 = *param_1;
        lVar16 = param_1[2];
        bVar1 = *(byte *)(lVar3 + (ulong)(uVar20 >> 3));
        uVar18 = ((int)uVar20 < (int)lVar16) + uVar20;
        *(uint *)(param_1 + 1) = uVar18;
        puVar19[0x11] = ((uint)bVar1 << ((byte)uVar20 & 7)) >> 7 & 1;
        bVar1 = *(byte *)(lVar3 + (ulong)(uVar18 >> 3));
        bVar23 = (byte)uVar18 & 7;
        *(uint *)(param_1 + 1) = ((int)uVar18 < (int)lVar16) + uVar18;
        uVar20 = ((uint)bVar1 << bVar23) >> 7 & 1;
        puVar19[0x12] = uVar20;
        iVar17 = decode_scaling_matrices
                           (param_1,lVar22,puVar19,0 << bVar23,uVar20,puVar19 + 0x13,
                            (long)puVar19 + 0x4e,(long)puVar19 + 0xae);
        if (-1 < iVar17) {
          uVar20 = get_se_golomb(param_1);
          puVar19[0xd] = uVar20;
          iVar17 = -0x41444e49;
          if (0xffffffe6 < uVar20 - 0xd) {
            uVar20 = puVar19[0xc];
            goto code_r0x00205adc;
          }
        }
      }
      goto code_r0x002056ef;
    }
    av_log(param_2,0x10,&UNK_005a51b2);
  }
  else {
    puVar25 = &UNK_005af91e;
code_r0x002056da:
    av_log(param_2,0x10,puVar25);
  }
  iVar17 = -0x41444e49;
code_r0x002056ef:
  av_refstruct_unref(&puStack_38);
  return iVar17;
}

