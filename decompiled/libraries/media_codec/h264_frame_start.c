/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong h264_frame_start(long param_1)

{
  undefined1 auVar1 [16];
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  int iVar18;
  uint uVar19;
  ulong uVar20;
  undefined4 *puVar21;
  long lVar22;
  undefined8 uVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  undefined8 extraout_RDX;
  int iVar28;
  long *plVar29;
  long *plVar30;
  long lVar31;
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  undefined1 auVar41 [16];
  
  uVar26 = *(uint *)(param_1 + 0x7588);
  iVar18 = ff_thread_can_start_frame(*(undefined8 *)(param_1 + 8));
  if (iVar18 == 0) {
    av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_0059f4da);
    return 0xdeb8aabe;
  }
  lVar22 = param_1 + 0x470;
  lVar31 = 0;
  do {
    if ((*(long *)(*(long *)(lVar22 + lVar31) + 0xb8) != 0) &&
       (*(int *)(param_1 + 0x72c + lVar31) == 0)) {
      ff_h264_unref_picture(lVar22 + lVar31);
    }
    lVar31 = lVar31 + 0x2f8;
  } while (lVar31 != 0x6ae0);
  *(undefined8 *)(param_1 + 0x6f50) = 0;
  if (*(long *)(*(long *)(param_1 + 0x470) + 0xb8) == 0) {
    lVar31 = 0;
  }
  else if (*(long *)(*(long *)(param_1 + 0x768) + 0xb8) == 0) {
    lVar31 = 1;
  }
  else if (*(long *)(*(long *)(param_1 + 0xa60) + 0xb8) == 0) {
    lVar31 = 2;
  }
  else if (*(long *)(*(long *)(param_1 + 0xd58) + 0xb8) == 0) {
    lVar31 = 3;
  }
  else if (*(long *)(*(long *)(param_1 + 0x1050) + 0xb8) == 0) {
    lVar31 = 4;
  }
  else if (*(long *)(*(long *)(param_1 + 0x1348) + 0xb8) == 0) {
    lVar31 = 5;
  }
  else if (*(long *)(*(long *)(param_1 + 0x1640) + 0xb8) == 0) {
    lVar31 = 6;
  }
  else if (*(long *)(*(long *)(param_1 + 0x1938) + 0xb8) == 0) {
    lVar31 = 7;
  }
  else if (*(long *)(*(long *)(param_1 + 0x1c30) + 0xb8) == 0) {
    lVar31 = 8;
  }
  else if (*(long *)(*(long *)(param_1 + 0x1f28) + 0xb8) == 0) {
    lVar31 = 9;
  }
  else if (*(long *)(*(long *)(param_1 + 0x2220) + 0xb8) == 0) {
    lVar31 = 10;
  }
  else if (*(long *)(*(long *)(param_1 + 0x2518) + 0xb8) == 0) {
    lVar31 = 0xb;
  }
  else if (*(long *)(*(long *)(param_1 + 0x2810) + 0xb8) == 0) {
    lVar31 = 0xc;
  }
  else if (*(long *)(*(long *)(param_1 + 0x2b08) + 0xb8) == 0) {
    lVar31 = 0xd;
  }
  else if (*(long *)(*(long *)(param_1 + 0x2e00) + 0xb8) == 0) {
    lVar31 = 0xe;
  }
  else if (*(long *)(*(long *)(param_1 + 0x30f8) + 0xb8) == 0) {
    lVar31 = 0xf;
  }
  else if (*(long *)(*(long *)(param_1 + 0x33f0) + 0xb8) == 0) {
    lVar31 = 0x10;
  }
  else if (*(long *)(*(long *)(param_1 + 0x36e8) + 0xb8) == 0) {
    lVar31 = 0x11;
  }
  else if (*(long *)(*(long *)(param_1 + 0x39e0) + 0xb8) == 0) {
    lVar31 = 0x12;
  }
  else if (*(long *)(*(long *)(param_1 + 0x3cd8) + 0xb8) == 0) {
    lVar31 = 0x13;
  }
  else if (*(long *)(*(long *)(param_1 + 0x3fd0) + 0xb8) == 0) {
    lVar31 = 0x14;
  }
  else if (*(long *)(*(long *)(param_1 + 0x42c8) + 0xb8) == 0) {
    lVar31 = 0x15;
  }
  else if (*(long *)(*(long *)(param_1 + 0x45c0) + 0xb8) == 0) {
    lVar31 = 0x16;
  }
  else if (*(long *)(*(long *)(param_1 + 0x48b8) + 0xb8) == 0) {
    lVar31 = 0x17;
  }
  else if (*(long *)(*(long *)(param_1 + 0x4bb0) + 0xb8) == 0) {
    lVar31 = 0x18;
  }
  else if (*(long *)(*(long *)(param_1 + 0x4ea8) + 0xb8) == 0) {
    lVar31 = 0x19;
  }
  else if (*(long *)(*(long *)(param_1 + 0x51a0) + 0xb8) == 0) {
    lVar31 = 0x1a;
  }
  else if (*(long *)(*(long *)(param_1 + 0x5498) + 0xb8) == 0) {
    lVar31 = 0x1b;
  }
  else if (*(long *)(*(long *)(param_1 + 0x5790) + 0xb8) == 0) {
    lVar31 = 0x1c;
  }
  else if (*(long *)(*(long *)(param_1 + 0x5a88) + 0xb8) == 0) {
    lVar31 = 0x1d;
  }
  else if (*(long *)(*(long *)(param_1 + 0x5d80) + 0xb8) == 0) {
    lVar31 = 0x1e;
  }
  else if (*(long *)(*(long *)(param_1 + 0x6078) + 0xb8) == 0) {
    lVar31 = 0x1f;
  }
  else if (*(long *)(*(long *)(param_1 + 0x6370) + 0xb8) == 0) {
    lVar31 = 0x20;
  }
  else if (*(long *)(*(long *)(param_1 + 0x6668) + 0xb8) == 0) {
    lVar31 = 0x21;
  }
  else if (*(long *)(*(long *)(param_1 + 0x6960) + 0xb8) == 0) {
    lVar31 = 0x22;
  }
  else {
    if (*(long *)(*(long *)(param_1 + 0x6c58) + 0xb8) != 0) {
      av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005abe37);
      return 0xbebbb1b7;
    }
    lVar31 = 0x23;
  }
  lVar31 = lVar31 * 0x2f8;
  uVar19 = 0;
  if (*(int *)(param_1 + 0x759c) == 0) {
    uVar19 = *(uint *)(param_1 + 0x795c);
  }
  *(uint *)(param_1 + 0x728 + lVar31) = (uint)(*(uint *)(param_1 + 0x795c) != 3);
  *(undefined4 *)(param_1 + 0x504 + lVar31) = *(undefined4 *)(param_1 + 0x854c);
  plVar29 = *(long **)(lVar22 + lVar31);
  *(uint *)((long)plVar29 + 0x114) = *(uint *)((long)plVar29 + 0x114) & 0xfffffffd;
  *(undefined4 *)(param_1 + 0x508 + lVar31) = 0;
  auVar41 = vinsertps_avx(ZEXT416(uVar19),ZEXT416(*(uint *)(param_1 + 0x8fcc)),0x36);
  *(undefined1 (*) [16])(param_1 + 0x72c + lVar31) = auVar41;
  plVar30 = (long *)(lVar22 + lVar31);
  *(undefined4 *)(plVar29 + 0xf) = *(undefined4 *)(*(long *)(param_1 + 0x7548) + 0x6c);
  auVar41 = vpshufd_avx(*(undefined1 (*) [16])(param_1 + 0x75bc),0x4e);
  auVar32 = vpmovsxdq_avx2(auVar41);
  *(undefined1 (*) [32])(plVar29 + 0x2b) = auVar32;
  piVar2 = *(int **)(param_1 + 0x8f38);
  if ((((piVar2 == (int *)0x0) || (*piVar2 == 0)) ||
      ((lVar22 = *(long *)(param_1 + 8), 0x2f < *(int *)(lVar22 + 0x360) &&
       ((((0x2f < *(int *)(lVar22 + 700) && (*(int *)(lVar22 + 0x210) == 0)) &&
         ((*(byte *)(lVar22 + 0x45) & 0x80) == 0)) &&
        (((*(byte *)(lVar22 + 0x314) & 5) == 0 && ((*(byte *)(lVar22 + 0x20c) & 0x18) == 0))))))))
     || (*(long *)(lVar22 + 0x218) != 0)) {
    *(undefined4 *)((long)plVar30 + 0x2cc) = 0;
  }
  else {
    uVar19 = *(uint *)(lVar22 + 0x314) & 8;
    *(uint *)((long)plVar30 + 0x2cc) = uVar19 >> 3 ^ 1;
    if ((uVar19 == 0) && (*(int *)(lVar22 + 0x88) != 0 || piVar2[1] != 0)) {
      av_log_once(lVar22,0x18,0x30,param_1 + 0x8c08,&UNK_005a1a49);
      *(undefined4 *)((long)plVar30 + 0x2cc) = 0;
      plVar29 = (long *)*plVar30;
    }
  }
  if (*plVar29 != 0) {
    av_log(0,0,&UNK_0058c017,&UNK_0059c114,&UNK_005a3dcd,0xc1);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  uVar23 = *(undefined8 *)(param_1 + 8);
  if (*(long *)(param_1 + 0x8e50) != 0) {
    uVar20 = ff_frame_new_side_data_from_buf(uVar23,plVar29,0x1c,param_1 + 0x8e50);
    if ((int)uVar20 < 0) {
      return uVar20;
    }
    plVar29 = (long *)*plVar30;
    uVar23 = *(undefined8 *)(param_1 + 8);
  }
  plVar30[1] = (long)plVar29;
  uVar19 = ff_thread_get_ext_buffer(uVar23,plVar30 + 1,*(int *)((long)plVar30 + 700) != 0);
  if (-1 < (int)uVar19) {
    if (*(int *)((long)plVar30 + 0x2cc) != 0) {
      lVar22 = *plVar30;
      lVar31 = plVar30[5];
      *(undefined4 *)(lVar31 + 0x74) = *(undefined4 *)(lVar22 + 0x74);
      *(undefined8 *)(lVar31 + 0x68) = *(undefined8 *)(lVar22 + 0x68);
      uVar19 = ff_thread_get_buffer(*(undefined8 *)(param_1 + 8),lVar31,0);
      if ((int)uVar19 < 0) goto code_r0x00210ddc;
    }
    uVar19 = ff_hwaccel_frame_priv_alloc(*(undefined8 *)(param_1 + 8),plVar30 + 0xe);
    if (-1 < (int)uVar19) {
      uVar23 = extraout_RDX;
      if (*(long *)(param_1 + 37000) != 0) {
        auVar41 = av_refstruct_pool_get();
        uVar23 = auVar41._8_8_;
        puVar21 = auVar41._0_8_;
        plVar30[0x5d] = (long)puVar21;
        if (puVar21 == (undefined4 *)0x0) goto code_r0x00210deb;
        *puVar21 = 0;
      }
      if (*(long *)(param_1 + 0x9068) == 0) {
        iVar18 = *(int *)(param_1 + 0x7bec);
        iVar27 = *(int *)(param_1 + 0x7bf4);
        iVar28 = *(int *)(param_1 + 0x7bf0);
        iVar24 = (iVar18 + 1) * iVar27;
        iVar25 = iVar24 + 1 + iVar27;
        uVar23 = av_refstruct_pool_alloc((long)iVar25,0,uVar23,iVar25);
        *(undefined8 *)(param_1 + 0x9068) = uVar23;
        uVar23 = av_refstruct_pool_alloc
                           (((long)*(int *)(param_1 + 0x7bf4) + 1 + (long)iVar24) * 4,0);
        *(undefined8 *)(param_1 + 0x9070) = uVar23;
        uVar23 = av_refstruct_pool_alloc((long)((iVar28 * 4 + 1) * iVar18 * 8 + 8) * 2,0);
        *(undefined8 *)(param_1 + 0x9078) = uVar23;
        lVar22 = av_refstruct_pool_alloc((long)(iVar27 * iVar18 * 4),0);
        *(long *)(param_1 + 0x9080) = lVar22;
        if ((((*(long *)(param_1 + 0x9068) == 0) || (*(long *)(param_1 + 0x9070) == 0)) ||
            (*(long *)(param_1 + 0x9078) == 0)) || (lVar22 == 0)) {
          av_refstruct_unref(param_1 + 0x9068);
          av_refstruct_unref((long *)(param_1 + 0x9070));
          av_refstruct_unref((long *)(param_1 + 0x9078));
          av_refstruct_unref(param_1 + 0x9080);
          uVar20 = 0xfffffff4;
          goto code_r0x00210dde;
        }
      }
      lVar22 = av_refstruct_pool_get();
      plVar30[6] = lVar22;
      lVar22 = av_refstruct_pool_get(*(undefined8 *)(param_1 + 0x9070));
      plVar30[0xc] = lVar22;
      if ((plVar30[6] != 0) && (lVar22 != 0)) {
        iVar18 = *(int *)(param_1 + 0x7bf4);
        plVar30[0xd] = lVar22 + 4 + (long)iVar18 * 8;
        plVar30[7] = plVar30[6] + 1 + (long)iVar18 * 2;
        lVar22 = av_refstruct_pool_get(*(undefined8 *)(param_1 + 0x9078));
        plVar30[8] = lVar22;
        lVar22 = av_refstruct_pool_get(*(undefined8 *)(param_1 + 0x9080));
        plVar30[0xf] = lVar22;
        if ((plVar30[8] != 0) && (lVar22 != 0)) {
          plVar30[10] = plVar30[8] + 0x10;
          lVar22 = av_refstruct_pool_get(*(undefined8 *)(param_1 + 0x9078));
          plVar30[9] = lVar22;
          lVar22 = av_refstruct_pool_get(*(undefined8 *)(param_1 + 0x9080));
          plVar30[0x10] = lVar22;
          if ((plVar30[9] != 0) && (lVar22 != 0)) {
            plVar30[0xb] = plVar30[9] + 0x10;
            lVar22 = av_refstruct_ref_c(*(undefined8 *)(param_1 + 0x8518));
            plVar30[0x5a] = lVar22;
            auVar41._8_8_ = 0;
            auVar41._0_8_ = *(ulong *)(param_1 + 0x7bec);
            auVar41 = vpshufd_avx(auVar41,0xe1);
            plVar30[0x5b] = auVar41._0_8_;
            *(undefined4 *)(plVar30 + 0x5c) = *(undefined4 *)(param_1 + 0x7bf4);
            *(long **)(param_1 + 0x6f50) = plVar30;
            ff_h264_unref_picture(param_1 + 0x6f58);
            ff_h264_set_erpic(param_1 + 0x8d20,0);
            uVar20 = ff_h264_ref_picture(param_1 + 0x6f58,*(undefined8 *)(param_1 + 0x6f50));
            if ((int)uVar20 < 0) {
              return uVar20;
            }
            iVar18 = *(int *)(param_1 + 0x7550);
            if (0 < (long)iVar18) {
              lVar22 = *(long *)(param_1 + 0x7548);
              auVar1._8_8_ = 0;
              auVar1._0_8_ = *(ulong *)(**(long **)(param_1 + 0x6f50) + 0x40);
              auVar41 = vpmovsxdq_avx(auVar1);
              lVar31 = 0;
              do {
                *(undefined1 (*) [16])(lVar22 + 0x5240 + lVar31) = auVar41;
                lVar31 = lVar31 + 0x8b20;
              } while ((long)iVar18 * 0x8b20 - lVar31 != 0);
            }
            if (*(int *)(param_1 + 0x8c64) != 0) {
              ff_er_frame_start(param_1 + 0x8c68);
              ff_h264_set_erpic(param_1 + 0x8d68,0);
              ff_h264_set_erpic(param_1 + 0x8db0,0);
            }
            lVar22 = *plVar30;
            *(undefined4 *)(param_1 + 0x77b8) = 0;
            *(undefined4 *)(param_1 + 0x7878) = 0;
            iVar28 = 4 << (uVar26 & 0x1f);
            *(int *)(param_1 + 0x77bc) = iVar28;
            *(int *)(param_1 + 0x787c) = iVar28;
            *(int *)(param_1 + 0x77c0) = *(int *)(lVar22 + 0x40) << 2;
            *(int *)(param_1 + 0x7880) = *(int *)(lVar22 + 0x40) << 3;
            *(int *)(param_1 + 0x77c4) = iVar28 + *(int *)(lVar22 + 0x40) * 4;
            *(int *)(param_1 + 0x7884) = iVar28 + *(int *)(lVar22 + 0x40) * 8;
            iVar27 = 8 << (uVar26 & 0x1f);
            iVar18 = 0xc << (uVar26 & 0x1f);
            *(int *)(param_1 + 0x77c8) = iVar27;
            *(int *)(param_1 + 0x7888) = iVar27;
            *(int *)(param_1 + 0x77cc) = iVar18;
            *(int *)(param_1 + 0x788c) = iVar18;
            *(int *)(param_1 + 0x77d0) = iVar27 + *(int *)(lVar22 + 0x40) * 4;
            *(int *)(param_1 + 0x7890) = iVar27 + *(int *)(lVar22 + 0x40) * 8;
            *(int *)(param_1 + 0x77d4) = iVar18 + *(int *)(lVar22 + 0x40) * 4;
            *(int *)(param_1 + 0x7894) = iVar18 + *(int *)(lVar22 + 0x40) * 8;
            *(int *)(param_1 + 0x77d8) = *(int *)(lVar22 + 0x40) << 3;
            *(int *)(param_1 + 0x7898) = *(int *)(lVar22 + 0x40) << 4;
            *(int *)(param_1 + 0x77dc) = iVar28 + *(int *)(lVar22 + 0x40) * 8;
            *(int *)(param_1 + 0x789c) = *(int *)(lVar22 + 0x40) * 0x10 + iVar28;
            *(int *)(param_1 + 0x77e0) = *(int *)(lVar22 + 0x40) * 0xc;
            *(int *)(param_1 + 0x78a0) = *(int *)(lVar22 + 0x40) * 0x18;
            *(int *)(param_1 + 0x77e4) = iVar28 + *(int *)(lVar22 + 0x40) * 0xc;
            *(int *)(param_1 + 0x78a4) = iVar28 + *(int *)(lVar22 + 0x40) * 0x18;
            *(int *)(param_1 + 0x77e8) = iVar27 + *(int *)(lVar22 + 0x40) * 8;
            *(int *)(param_1 + 0x78a8) = *(int *)(lVar22 + 0x40) * 0x10 + iVar27;
            *(int *)(param_1 + 0x77ec) = iVar18 + *(int *)(lVar22 + 0x40) * 8;
            *(int *)(param_1 + 0x78ac) = *(int *)(lVar22 + 0x40) * 0x10 + iVar18;
            *(int *)(param_1 + 0x77f0) = iVar27 + *(int *)(lVar22 + 0x40) * 0xc;
            *(int *)(param_1 + 0x78b0) = iVar27 + *(int *)(lVar22 + 0x40) * 0x18;
            *(int *)(param_1 + 0x77f4) = iVar18 + *(int *)(lVar22 + 0x40) * 0xc;
            *(int *)(param_1 + 0x78b4) = iVar18 + *(int *)(lVar22 + 0x40) * 0x18;
            piVar2 = (int *)(*plVar30 + 0x44);
            if (piVar2 < (int *)(param_1 + 0x7938U) && param_1 + 0x77f8U < *plVar30 + 0x48U) {
              lVar22 = 0;
              do {
                uVar19 = (byte)scan8[lVar22] - 0xc;
                iVar27 = ((uint)(byte)scan8[lVar22] * 4 - 0x30 & 0x1c) << (uVar26 & 0x1f);
                iVar18 = iVar27 + ((int)uVar19 >> 3) * *piVar2 * 4;
                *(int *)(param_1 + 0x7838 + lVar22 * 4) = iVar18;
                *(int *)(param_1 + 0x77f8 + lVar22 * 4) = iVar18;
                iVar27 = (uVar19 & 0xfffffff8) * *piVar2 + iVar27;
                *(int *)(param_1 + 0x78f8 + lVar22 * 4) = iVar27;
                *(int *)(param_1 + 0x78b8 + lVar22 * 4) = iVar27;
                lVar22 = lVar22 + 1;
              } while (lVar22 != 0x10);
            }
            else {
              iVar27 = *piVar2;
              iVar18 = iVar27 * 4;
              auVar33._4_4_ = iVar27;
              auVar33._0_4_ = iVar27;
              auVar33._8_4_ = iVar27;
              auVar33._12_4_ = iVar27;
              auVar33._16_4_ = iVar27;
              auVar33._20_4_ = iVar27;
              auVar33._24_4_ = iVar27;
              auVar33._28_4_ = iVar27;
              auVar32._4_4_ = iVar18;
              auVar32._0_4_ = iVar18;
              auVar32._8_4_ = iVar18;
              auVar32._12_4_ = iVar18;
              auVar32._16_4_ = iVar18;
              auVar32._20_4_ = iVar18;
              auVar32._24_4_ = iVar18;
              auVar32._28_4_ = iVar18;
              auVar16 = vpslld_avx2(_UNK_005e1800,ZEXT416(uVar26));
              auVar17 = vpblendd_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),auVar32,0xcc);
              auVar32 = vpmulld_avx2(auVar32,_UNK_005e1a80);
              iVar28 = auVar16._0_4_;
              iVar18 = iVar28 + auVar17._0_4_;
              iVar34 = auVar16._4_4_;
              iVar27 = iVar34 + auVar17._4_4_;
              iVar35 = auVar16._8_4_;
              iVar24 = iVar35 + auVar17._8_4_;
              iVar36 = auVar16._12_4_;
              iVar25 = iVar36 + auVar17._12_4_;
              iVar37 = auVar16._16_4_;
              iVar4 = iVar37 + auVar17._16_4_;
              iVar38 = auVar16._20_4_;
              iVar7 = iVar38 + auVar17._20_4_;
              iVar39 = auVar16._24_4_;
              iVar10 = iVar39 + auVar17._24_4_;
              iVar40 = auVar16._28_4_;
              iVar13 = iVar40 + auVar17._28_4_;
              *(int *)(param_1 + 0x7838) = iVar18;
              *(int *)(param_1 + 0x783c) = iVar27;
              *(int *)(param_1 + 0x7840) = iVar24;
              *(int *)(param_1 + 0x7844) = iVar25;
              *(int *)(param_1 + 0x7848) = iVar4;
              *(int *)(param_1 + 0x784c) = iVar7;
              *(int *)(param_1 + 0x7850) = iVar10;
              *(int *)(param_1 + 0x7854) = iVar13;
              *(int *)(param_1 + 0x77f8) = iVar18;
              *(int *)(param_1 + 0x77fc) = iVar27;
              *(int *)(param_1 + 0x7800) = iVar24;
              *(int *)(param_1 + 0x7804) = iVar25;
              *(int *)(param_1 + 0x7808) = iVar4;
              *(int *)(param_1 + 0x780c) = iVar7;
              *(int *)(param_1 + 0x7810) = iVar10;
              *(int *)(param_1 + 0x7814) = iVar13;
              auVar16 = vpmulld_avx2(auVar33,_UNK_005e0a00);
              iVar18 = iVar28 + auVar32._0_4_;
              iVar24 = iVar34 + auVar32._4_4_;
              iVar4 = iVar35 + auVar32._8_4_;
              iVar10 = iVar36 + auVar32._12_4_;
              iVar5 = iVar37 + auVar32._16_4_;
              iVar8 = iVar38 + auVar32._20_4_;
              iVar11 = iVar39 + auVar32._24_4_;
              iVar14 = iVar40 + auVar32._28_4_;
              iVar27 = auVar16._0_4_ + iVar28;
              iVar25 = auVar16._4_4_ + iVar34;
              iVar7 = auVar16._8_4_ + iVar35;
              iVar13 = auVar16._12_4_ + iVar36;
              iVar6 = auVar16._16_4_ + iVar37;
              iVar9 = auVar16._20_4_ + iVar38;
              iVar12 = auVar16._24_4_ + iVar39;
              iVar15 = auVar16._28_4_ + iVar40;
              *(int *)(param_1 + 0x78f8) = iVar27;
              *(int *)(param_1 + 0x78fc) = iVar25;
              *(int *)(param_1 + 0x7900) = iVar7;
              *(int *)(param_1 + 0x7904) = iVar13;
              *(int *)(param_1 + 0x7908) = iVar6;
              *(int *)(param_1 + 0x790c) = iVar9;
              *(int *)(param_1 + 0x7910) = iVar12;
              *(int *)(param_1 + 0x7914) = iVar15;
              *(int *)(param_1 + 0x78b8) = iVar27;
              *(int *)(param_1 + 0x78bc) = iVar25;
              *(int *)(param_1 + 0x78c0) = iVar7;
              *(int *)(param_1 + 0x78c4) = iVar13;
              *(int *)(param_1 + 0x78c8) = iVar6;
              *(int *)(param_1 + 0x78cc) = iVar9;
              *(int *)(param_1 + 0x78d0) = iVar12;
              *(int *)(param_1 + 0x78d4) = iVar15;
              *(int *)(param_1 + 0x7858) = iVar18;
              *(int *)(param_1 + 0x785c) = iVar24;
              *(int *)(param_1 + 0x7860) = iVar4;
              *(int *)(param_1 + 0x7864) = iVar10;
              *(int *)(param_1 + 0x7868) = iVar5;
              *(int *)(param_1 + 0x786c) = iVar8;
              *(int *)(param_1 + 0x7870) = iVar11;
              *(int *)(param_1 + 0x7874) = iVar14;
              *(int *)(param_1 + 0x7818) = iVar18;
              *(int *)(param_1 + 0x781c) = iVar24;
              *(int *)(param_1 + 0x7820) = iVar4;
              *(int *)(param_1 + 0x7824) = iVar10;
              *(int *)(param_1 + 0x7828) = iVar5;
              *(int *)(param_1 + 0x782c) = iVar8;
              *(int *)(param_1 + 0x7830) = iVar11;
              *(int *)(param_1 + 0x7834) = iVar14;
              auVar32 = vpmulld_avx2(auVar33,_UNK_005e0d40);
              iVar28 = auVar32._0_4_ + iVar28;
              iVar34 = auVar32._4_4_ + iVar34;
              iVar35 = auVar32._8_4_ + iVar35;
              iVar36 = auVar32._12_4_ + iVar36;
              iVar37 = auVar32._16_4_ + iVar37;
              iVar38 = auVar32._20_4_ + iVar38;
              iVar39 = auVar32._24_4_ + iVar39;
              iVar40 = auVar32._28_4_ + iVar40;
              *(int *)(param_1 + 31000) = iVar28;
              *(int *)(param_1 + 0x791c) = iVar34;
              *(int *)(param_1 + 0x7920) = iVar35;
              *(int *)(param_1 + 0x7924) = iVar36;
              *(int *)(param_1 + 0x7928) = iVar37;
              *(int *)(param_1 + 0x792c) = iVar38;
              *(int *)(param_1 + 0x7930) = iVar39;
              *(int *)(param_1 + 0x7934) = iVar40;
              *(int *)(param_1 + 0x78d8) = iVar28;
              *(int *)(param_1 + 0x78dc) = iVar34;
              *(int *)(param_1 + 0x78e0) = iVar35;
              *(int *)(param_1 + 0x78e4) = iVar36;
              *(int *)(param_1 + 0x78e8) = iVar37;
              *(int *)(param_1 + 0x78ec) = iVar38;
              *(int *)(param_1 + 0x78f0) = iVar39;
              *(int *)(param_1 + 0x78f4) = iVar40;
            }
            lVar22 = *(long *)(param_1 + 0x6f50);
            *(undefined4 *)(lVar22 + 700) = 0;
            *(undefined8 *)(lVar22 + 0x88) = 0x7fffffff7fffffff;
            *(undefined8 *)(param_1 + 0x88a8) = 0;
            *(undefined4 *)(param_1 + 0x75b0) = 0;
            uVar26 = 0;
            if (*(int *)(*(long *)(param_1 + 0x8520) + 0x44) != 0) {
              uVar26 = (uint)(*(int *)(param_1 + 0x795c) == 3);
            }
            *(uint *)(param_1 + 0x7958) = uVar26;
            if (*(int *)(param_1 + 0x8ecc) < 0) {
              return 0;
            }
            *(int *)(param_1 + 0x75ac) = *(int *)(param_1 + 0x8ecc);
            return 0;
          }
        }
      }
code_r0x00210deb:
      ff_h264_unref_picture(plVar30);
      return 0xfffffff4;
    }
  }
code_r0x00210ddc:
  uVar20 = (ulong)uVar19;
code_r0x00210dde:
  ff_h264_unref_picture(plVar30);
  return uVar20;
}

