/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int h264_slice_header_init(long param_1)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  long lVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  int iVar18;
  undefined4 uVar19;
  undefined1 *puVar20;
  undefined8 *puVar21;
  long lVar22;
  bool bVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [32];
  undefined1 auVar26 [16];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  
  lVar4 = *(long *)(param_1 + 0x8520);
  iVar18 = -0x41444e49;
  if (lVar4 != 0) {
    ff_set_sar(*(undefined8 *)(param_1 + 8),*(undefined8 *)(lVar4 + 100));
    av_pix_fmt_get_chroma_sub_sample
              (*(undefined4 *)(*(long *)(param_1 + 8) + 0x88),param_1 + 0x7594,param_1 + 0x7598);
    if (*(int *)(lVar4 + 0xa8) != 0) {
      av_reduce(*(long *)(param_1 + 8) + 0x68,*(long *)(param_1 + 8) + 100,
                *(int *)(lVar4 + 0xac) * 2,
                (ulong)*(uint *)(lVar4 + 0xb0) << (*(uint *)(param_1 + 0x75ac) < 0x2c),0x40000000);
    }
    ff_h264_free_tables(param_1);
    puVar1 = (undefined8 *)(param_1 + 0x79b8);
    puVar2 = (undefined1 *)(param_1 + 0x7ac8);
    puVar20 = zigzag_scan8x8_cavlc;
    *(undefined4 *)(param_1 + 0x7960) = 0;
    *(undefined4 *)(param_1 + 0x8bf4) = 1;
    uVar8 = _UNK_005b0a18;
    uVar7 = _UNK_005b0a10;
    auVar26 = vpsrlw_avx(ff_zigzag_scan._0_16_,2);
    auVar24 = vpsllw_avx(ff_zigzag_scan._0_16_,2);
    auVar26 = vpand_avx(auVar26,_UNK_005b2460);
    auVar24 = vpand_avx(auVar24,_UNK_005b0e60);
    auVar26 = vpor_avx(auVar24,auVar26);
    *(undefined1 (*) [16])(param_1 + 0x79a8) = auVar26;
    *(undefined8 *)(param_1 + 0x7a38) = uVar7;
    *(undefined8 *)(param_1 + 0x7a40) = uVar8;
    auVar27 = ff_zigzag_direct._32_32_;
    auVar6 = _UNK_005e3d60;
    uVar10 = _UNK_005e3598;
    uVar9 = _UNK_005e3590;
    uVar8 = _UNK_005e3588;
    uVar7 = _UNK_005e3580;
    auVar5 = _UNK_005e30c0;
    if ((((puVar1 < ff_zigzag_scan && ff_zigzag_direct < puVar2) ||
         (puVar1 < zigzag_scan8x8_cavlc + 0x40 && zigzag_scan8x8_cavlc < puVar2)) ||
        (puVar1 < field_scan8x8 + 0x40 && field_scan8x8 < puVar2)) ||
       (puVar1 < field_scan8x8_cavlc + 0x40 && field_scan8x8_cavlc < puVar2)) {
      lVar22 = 0;
      do {
        *(byte *)(param_1 + 0x79b8 + lVar22) =
             (ff_zigzag_direct[lVar22] & 7) << 3 | (byte)ff_zigzag_direct[lVar22] >> 3;
        *(byte *)(param_1 + 0x79f8 + lVar22) =
             (zigzag_scan8x8_cavlc[lVar22] & 7) << 3 | (byte)zigzag_scan8x8_cavlc[lVar22] >> 3;
        *(byte *)(param_1 + 0x7a48 + lVar22) =
             (field_scan8x8[lVar22] & 7) << 3 | (byte)field_scan8x8[lVar22] >> 3;
        *(byte *)(param_1 + 0x7a88 + lVar22) =
             (field_scan8x8_cavlc[lVar22] & 7) << 3 | (byte)field_scan8x8_cavlc[lVar22] >> 3;
        lVar22 = lVar22 + 1;
      } while (lVar22 != 0x40);
    }
    else {
      auVar28 = vpsrlw_avx2(ff_zigzag_direct._0_32_,3);
      auVar25 = vpsllw_avx2(ff_zigzag_direct._0_32_,3);
      auVar28 = vpand_avx2(auVar28,_UNK_005e30c0);
      auVar25 = vpand_avx2(auVar25,_UNK_005e3d60);
      auVar28 = vpor_avx2(auVar25,auVar28);
      *(undefined1 (*) [32])(param_1 + 0x79b8) = auVar28;
      uVar13 = _UNK_005e2538;
      uVar12 = _UNK_005e2530;
      uVar11 = _UNK_005e2528;
      *(undefined8 *)(param_1 + 0x79f8) = _UNK_005e2520;
      *(undefined8 *)(param_1 + 0x7a00) = uVar11;
      *(undefined8 *)(param_1 + 0x7a08) = uVar12;
      *(undefined8 *)(param_1 + 0x7a10) = uVar13;
      uVar13 = _UNK_005e2338;
      uVar12 = _UNK_005e2330;
      uVar11 = _UNK_005e2328;
      *(undefined8 *)(param_1 + 0x7a48) = _UNK_005e2320;
      *(undefined8 *)(param_1 + 0x7a50) = uVar11;
      *(undefined8 *)(param_1 + 0x7a58) = uVar12;
      *(undefined8 *)(param_1 + 0x7a60) = uVar13;
      uVar13 = _UNK_005e3d98;
      uVar12 = _UNK_005e3d90;
      uVar11 = _UNK_005e3d88;
      *(undefined8 *)(param_1 + 0x7a88) = _UNK_005e3d80;
      *(undefined8 *)(param_1 + 0x7a90) = uVar11;
      *(undefined8 *)(param_1 + 0x7a98) = uVar12;
      *(undefined8 *)(param_1 + 0x7aa0) = uVar13;
      uVar17 = _UNK_005e21f8;
      uVar13 = _UNK_005e21f0;
      uVar12 = _UNK_005e21e8;
      uVar11 = _UNK_005e21e0;
      auVar28 = vpsrlw_avx2(auVar27,3);
      auVar27 = vpsllw_avx2(auVar27,3);
      auVar5 = vpand_avx2(auVar28,auVar5);
      auVar6 = vpand_avx2(auVar27,auVar6);
      auVar5 = vpor_avx2(auVar6,auVar5);
      *(undefined1 (*) [32])(param_1 + 0x79d8) = auVar5;
      *(undefined8 *)(param_1 + 0x7a18) = uVar11;
      *(undefined8 *)(param_1 + 0x7a20) = uVar12;
      *(undefined8 *)(param_1 + 0x7a28) = uVar13;
      *(undefined8 *)(param_1 + 0x7a30) = uVar17;
      uVar17 = _UNK_005e1698;
      uVar13 = _UNK_005e1690;
      uVar12 = _UNK_005e1688;
      uVar11 = _UNK_005e1680;
      *(undefined8 *)(param_1 + 0x7a68) = uVar7;
      *(undefined8 *)(param_1 + 0x7a70) = uVar8;
      *(undefined8 *)(param_1 + 0x7a78) = uVar9;
      *(undefined8 *)(param_1 + 0x7a80) = uVar10;
      *(undefined8 *)(param_1 + 0x7aa8) = uVar11;
      *(undefined8 *)(param_1 + 0x7ab0) = uVar12;
      *(undefined8 *)(param_1 + 0x7ab8) = uVar13;
      *(undefined8 *)(param_1 + 0x7ac0) = uVar17;
    }
    bVar23 = *(int *)(*(long *)(param_1 + 0x8520) + 0x10) == 0;
    puVar14 = (undefined8 *)PTR_ff_zigzag_direct_0058b860;
    puVar16 = (undefined8 *)PTR_ff_zigzag_scan_0058b858;
    if (bVar23) {
      puVar20 = (undefined1 *)(param_1 + 0x79f8);
      puVar14 = puVar1;
      puVar16 = (undefined8 *)(param_1 + 0x79a8);
    }
    puVar21 = (undefined8 *)field_scan8x8;
    puVar1 = (undefined8 *)field_scan;
    puVar15 = (undefined8 *)field_scan8x8_cavlc;
    if (bVar23) {
      puVar21 = (undefined8 *)(param_1 + 0x7a48);
      puVar1 = (undefined8 *)(param_1 + 0x7a38);
      puVar15 = (undefined8 *)(param_1 + 0x7a88);
    }
    uVar7 = puVar16[1];
    *(undefined8 *)(param_1 + 0x7ac8) = *puVar16;
    *(undefined8 *)(param_1 + 0x7ad0) = uVar7;
    uVar7 = *puVar14;
    uVar8 = puVar14[1];
    uVar9 = puVar14[2];
    uVar10 = puVar14[3];
    uVar11 = puVar14[5];
    uVar12 = puVar14[6];
    uVar13 = puVar14[7];
    *(undefined8 *)(param_1 + 0x7af8) = puVar14[4];
    *(undefined8 *)(param_1 + 0x7b00) = uVar11;
    *(undefined8 *)(param_1 + 0x7b08) = uVar12;
    *(undefined8 *)(param_1 + 0x7b10) = uVar13;
    *(undefined8 *)(param_1 + 0x7ad8) = uVar7;
    *(undefined8 *)(param_1 + 0x7ae0) = uVar8;
    *(undefined8 *)(param_1 + 0x7ae8) = uVar9;
    *(undefined8 *)(param_1 + 0x7af0) = uVar10;
    uVar7 = *(undefined8 *)puVar20;
    uVar8 = *(undefined8 *)((long)puVar20 + 8);
    uVar9 = *(undefined8 *)((long)puVar20 + 0x10);
    uVar10 = *(undefined8 *)((long)puVar20 + 0x18);
    uVar11 = *(undefined8 *)((long)puVar20 + 0x28);
    uVar12 = *(undefined8 *)((long)puVar20 + 0x30);
    uVar13 = *(undefined8 *)((long)puVar20 + 0x38);
    *(undefined8 *)(param_1 + 0x7b38) = *(undefined8 *)((long)puVar20 + 0x20);
    *(undefined8 *)(param_1 + 0x7b40) = uVar11;
    *(undefined8 *)(param_1 + 0x7b48) = uVar12;
    *(undefined8 *)(param_1 + 0x7b50) = uVar13;
    *(undefined8 *)(param_1 + 0x7b18) = uVar7;
    *(undefined8 *)(param_1 + 0x7b20) = uVar8;
    *(undefined8 *)(param_1 + 0x7b28) = uVar9;
    *(undefined8 *)(param_1 + 0x7b30) = uVar10;
    uVar7 = puVar1[1];
    *(undefined8 *)(param_1 + 0x7b58) = *puVar1;
    *(undefined8 *)(param_1 + 0x7b60) = uVar7;
    uVar7 = puVar21[1];
    uVar8 = puVar21[2];
    uVar9 = puVar21[3];
    uVar10 = puVar21[4];
    uVar11 = puVar21[5];
    uVar12 = puVar21[6];
    uVar13 = puVar21[7];
    *(undefined8 *)(param_1 + 0x7b68) = *puVar21;
    *(undefined8 *)(param_1 + 0x7b70) = uVar7;
    *(undefined8 *)(param_1 + 0x7b78) = uVar8;
    *(undefined8 *)(param_1 + 0x7b80) = uVar9;
    *(undefined8 *)(param_1 + 0x7b88) = uVar10;
    *(undefined8 *)(param_1 + 0x7b90) = uVar11;
    *(undefined8 *)(param_1 + 0x7b98) = uVar12;
    *(undefined8 *)(param_1 + 0x7ba0) = uVar13;
    uVar7 = *puVar15;
    uVar8 = puVar15[1];
    uVar9 = puVar15[2];
    uVar10 = puVar15[3];
    uVar11 = puVar15[5];
    uVar12 = puVar15[6];
    uVar13 = puVar15[7];
    *(undefined8 *)(param_1 + 0x7bc8) = puVar15[4];
    *(undefined8 *)(param_1 + 0x7bd0) = uVar11;
    *(undefined8 *)(param_1 + 0x7bd8) = uVar12;
    *(undefined8 *)(param_1 + 0x7be0) = uVar13;
    *(undefined8 *)(param_1 + 0x7ba8) = uVar7;
    *(undefined8 *)(param_1 + 0x7bb0) = uVar8;
    *(undefined8 *)(param_1 + 0x7bb8) = uVar9;
    *(undefined8 *)(param_1 + 0x7bc0) = uVar10;
    iVar18 = ff_h264_alloc_tables(param_1);
    if (iVar18 < 0) {
      av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_0058fd74);
    }
    else {
      uVar3 = *(uint *)(lVar4 + 0x7d4);
      if (((0xfffffff8 < uVar3 - 0xf) && (uVar3 != 0xd)) && (uVar3 != 0xb)) {
        *(uint *)(*(long *)(param_1 + 8) + 0x28c) = uVar3;
        *(uint *)(param_1 + 0x8c18) = uVar3;
        uVar19 = *(undefined4 *)(lVar4 + 0xc);
        *(undefined4 *)(param_1 + 0x8c14) = uVar19;
        *(uint *)(param_1 + 0x7588) = (uint)(8 < uVar3);
        *(undefined4 *)(param_1 + 0x7c14) = uVar19;
        *(uint *)(param_1 + 0x7c10) = uVar3;
        ff_h264dsp_init(param_1 + 0x20,uVar3);
        ff_h264chroma_init(param_1 + 0x130,*(undefined4 *)(lVar4 + 0x7d8));
        ff_h264qpel_init(param_1 + 0x170,*(undefined4 *)(lVar4 + 0x7d4));
        ff_h264_pred_init(param_1 + 0x75d8,0x1b,*(undefined4 *)(lVar4 + 0x7d4),
                          *(undefined4 *)(lVar4 + 0xc));
        ff_videodsp_init(param_1 + 0x10,*(undefined4 *)(lVar4 + 0x7d4));
        ff_h264_slice_context_init(param_1,*(undefined8 *)(param_1 + 0x7548));
        iVar18 = 0;
        uVar19 = 1;
        goto code_r0x0020aa95;
      }
      av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_0058fd8f);
      iVar18 = -0x41444e49;
    }
  }
  ff_h264_free_tables(param_1);
  uVar19 = 0;
code_r0x0020aa95:
  *(undefined4 *)(param_1 + 0x75a0) = uVar19;
  return iVar18;
}

