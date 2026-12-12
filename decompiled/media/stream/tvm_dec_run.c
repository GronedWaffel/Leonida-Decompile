/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte tvm_dec_run(undefined8 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  long *plVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  int iVar24;
  ulong extraout_RDX;
  ulong extraout_RDX_00;
  ulong extraout_RDX_01;
  ulong extraout_RDX_02;
  ulong extraout_RDX_03;
  ulong extraout_RDX_04;
  ulong extraout_RDX_05;
  byte bVar25;
  code *pcVar26;
  undefined8 *puVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  ulong in_R10;
  undefined *puVar33;
  byte bVar34;
  long lVar35;
  ulong uVar36;
  double dVar37;
  bool bVar38;
  undefined1 auVar39 [64];
  undefined1 auVar40 [64];
  undefined1 auVar41 [16];
  undefined1 auVar42 [64];
  undefined1 auVar43 [16];
  undefined1 auVar44 [64];
  undefined1 auVar45 [64];
  undefined1 auVar46 [64];
  undefined1 auVar47 [64];
  undefined1 auVar48 [64];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  ulong in_stack_fffffffffffffe78;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined8 uStack_124;
  undefined8 uStack_11c;
  undefined8 uStack_108;
  ulong uStack_100;
  ulong uStack_f8;
  ulong uStack_f0;
  ulong uStack_e8;
  long *plStack_e0;
  long *plStack_d8;
  long lStack_d0;
  long *plStack_c8;
  long lStack_c0;
  long *plStack_b8;
  long *plStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_88;
  ulong uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  long *plStack_50;
  undefined8 *puStack_48;
  double dStack_40;
  long *plStack_38;
  
  plVar16 = (long *)(*(code *)PTR_calloc_0058b458)(1,0x2140);
  uStack_128 = 0;
  uStack_124 = 0;
  uStack_11c = 0;
  uStack_148 = 0;
  uStack_140 = 0;
  uStack_138 = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_12c = 0;
  uStack_168 = 0;
  uStack_160 = 0;
  uStack_158 = 0;
  uStack_150 = 0;
  if (plVar16 == (long *)0x0) {
    return 5;
  }
  puStack_48 = param_1;
  av_log_set_level(0xfffffff8);
  if (tvm_dec_dbg != (code *)0x0) {
    av_log_set_level(0x18);
    av_log_set_callback(d_avlog);
    pcVar26 = tvm_dec_dbg;
    uVar9 = av_get_cpu_flags();
    uVar17 = avcodec_configuration();
    (*pcVar26)(&UNK_00597fd6,uVar9,uVar17);
  }
  *plVar16 = (long)puStack_48;
  *(undefined4 *)(plVar16 + 1) = param_2;
  *(undefined4 *)((long)plVar16 + 0xc) = param_3;
  plVar16[6] = -1;
  lVar18 = av_frame_alloc();
  plVar16[7] = lVar18;
  lVar18 = av_frame_alloc();
  plVar16[8] = lVar18;
  lStack_d0 = av_packet_alloc();
  bVar25 = 5;
  if ((plVar16[7] != 0) && (plVar16[8] != 0)) {
    bVar25 = (lStack_d0 == 0) * '\x05';
  }
  plStack_c8 = plVar16 + 8;
  uVar10 = avcodec_version();
  plStack_38 = plVar16;
  if (((uVar10 & 0xffff0000) == 0x3f0000) &&
     (uVar10 = avformat_version(), (uVar10 & 0xffff0000) == 0x3f0000)) {
    uVar10 = avutil_version();
    bVar38 = (uVar10 & 0xffff0000) == 0x3d0000;
  }
  else {
    bVar38 = false;
  }
  pcVar26 = tvm_dec_dbg;
  if (tvm_dec_dbg != (code *)0x0) {
    uVar10 = avcodec_version();
    uVar11 = avformat_version();
    uVar12 = avutil_version();
    puVar33 = &UNK_0059a64b;
    in_R10 = (ulong)(uVar12 >> 0x10);
    if (bVar38) {
      puVar33 = &UNK_005a90dd;
    }
    (*pcVar26)(&UNK_005aefa0,0x3f,0x3f,0x3d,uVar10 >> 0x10,uVar11 >> 0x10,in_R10,puVar33);
  }
  plVar16 = plStack_38;
  bVar34 = 5;
  if (bVar38) {
    bVar34 = bVar25;
  }
  if (bVar34 != 0) goto code_r0x0014c975;
  lVar18 = av_malloc(0x8000);
  uStack_108 = 0;
  lVar19 = avformat_alloc_context();
  plVar16[2] = lVar19;
  if ((lVar18 == 0) || (lVar19 == 0)) {
code_r0x0014c95f:
    av_free(lVar18);
code_r0x0014c968:
    bVar34 = 5;
  }
  else {
    lVar19 = avio_alloc_context(lVar18,0x8000,0,plVar16,d_read,0,0);
    plVar16[3] = lVar19;
    if (lVar19 == 0) goto code_r0x0014c95f;
    lVar18 = plVar16[2];
    plVar20 = plVar16 + 2;
    *(long *)(lVar18 + 0x20) = lVar19;
    *(code **)(lVar18 + 0xd8) = d_intr;
    *(long **)(lVar18 + 0xe0) = plVar16;
    lVar18 = plVar16[2];
    *(undefined8 *)(lVar18 + 0x88) = 0x200000;
    *(undefined **)(lVar18 + 0x90) = &UNK_001e8480;
    av_dict_set(&uStack_108,&UNK_00595be0,&UNK_0059ecad,0);
    uVar17 = av_find_input_format(&UNK_005a4801);
    iVar13 = avformat_open_input(plVar20,0,uVar17,&uStack_108);
    av_dict_free(&uStack_108);
    pcVar26 = tvm_dec_dbg;
    if (-1 < iVar13) {
      iVar13 = avformat_find_stream_info(*plVar20);
      pcVar26 = tvm_dec_dbg;
      uVar9 = (undefined4)(in_R10 >> 0x20);
      if (iVar13 < 0) {
        if (tvm_dec_dbg != (code *)0x0) {
          av_strerror(iVar13,d_err_b,0x50);
          puVar33 = &UNK_005a935f;
          goto code_r0x0014cb26;
        }
        goto code_r0x0014cb2a;
      }
      lVar18 = *plVar20;
      plStack_50 = plVar20;
      if (*(int *)(lVar18 + 0x2c) == 0) {
        bVar38 = true;
        uVar10 = 0;
      }
      else {
        uVar36 = 0;
        do {
          if (pcVar26 == (code *)0x0) {
            pcVar26 = (code *)0x0;
          }
          else {
            puVar1 = *(undefined4 **)(*(long *)(*(long *)(lVar18 + 0x30) + uVar36 * 8) + 0x10);
            uVar9 = *puVar1;
            uVar17 = avcodec_get_name(puVar1[1]);
            in_R10 = (ulong)(uint)puVar1[0xb];
            in_stack_fffffffffffffe78 = (ulong)(uint)puVar1[0x26];
            (*pcVar26)(&UNK_00598f31,uVar36 & 0xffffffff,uVar9,uVar17,puVar1[0x12],puVar1[0x13],
                       in_stack_fffffffffffffe78,puVar1[0x21],in_R10);
            lVar18 = *plVar20;
            pcVar26 = tvm_dec_dbg;
          }
          uVar9 = (undefined4)(in_R10 >> 0x20);
          uVar11 = *(uint *)(lVar18 + 0x2c);
          uVar30 = (ulong)uVar11;
          uVar36 = uVar36 + 1;
        } while (uVar36 < uVar30);
        uVar10 = 0;
        plVar16 = plStack_38;
        if (uVar30 == 0) {
          bVar38 = true;
        }
        else {
          lVar19 = *(long *)(lVar18 + 0x30);
          if (uVar11 < 4) {
            uVar36 = 0;
            uVar12 = 0;
code_r0x0014dda0:
            do {
              uVar9 = (undefined4)(in_R10 >> 0x20);
              iVar13 = **(int **)(*(long *)(lVar19 + uVar36 * 8) + 0x10);
              uVar10 = uVar10 + (iVar13 == 0);
              uVar36 = uVar36 + 1;
              uVar12 = uVar12 + (iVar13 == 1);
            } while (uVar30 != uVar36);
          }
          else if (uVar11 < 0x10) {
            uVar10 = 0;
            uVar12 = 0;
            uVar28 = 0;
code_r0x0014dcf9:
            auVar41._4_4_ = _UNK_005e4b0c;
            auVar41._0_4_ = _UNK_005e4b0c;
            auVar41._8_4_ = _UNK_005e4b0c;
            auVar41._12_4_ = _UNK_005e4b0c;
            auVar40 = ZEXT464(uVar10);
            auVar39 = ZEXT464(uVar12);
            uVar36 = (ulong)(uVar11 & 0xfffffffc);
            do {
              lVar23 = uVar28 * 8;
              lVar22 = uVar28 * 8;
              uVar28 = uVar28 + 4;
              in_R10 = *(ulong *)(*(long *)(lVar19 + 0x10 + lVar22) + 0x10);
              uVar9 = (undefined4)(in_R10 >> 0x20);
              auVar43 = ZEXT416(**(uint **)(*(long *)(lVar19 + lVar23) + 0x10));
              auVar50 = vpcmpeqd_avx(auVar43,(undefined1  [16])0x0);
              auVar43 = vpcmpeqd_avx(auVar43,auVar41);
              auVar50 = vpsubd_avx(auVar40._0_16_,auVar50);
              auVar40 = ZEXT1664(auVar50);
              auVar43 = vpsubd_avx(auVar39._0_16_,auVar43);
              auVar39 = ZEXT1664(auVar43);
            } while (uVar36 != uVar28);
            auVar49 = vpshufd_avx(auVar50,0xee);
            auVar4._0_4_ = auVar50._0_4_ + auVar49._0_4_;
            auVar4._4_4_ = auVar50._4_4_ + auVar49._4_4_;
            auVar4._8_4_ = auVar50._8_4_ + auVar49._8_4_;
            auVar4._12_4_ = auVar50._12_4_ + auVar49._12_4_;
            auVar50 = vpshufd_avx(auVar4,0x55);
            uVar10 = auVar4._0_4_ + auVar50._0_4_;
            auVar50 = vpshufd_avx(auVar43,0xee);
            auVar5._0_4_ = auVar43._0_4_ + auVar50._0_4_;
            auVar5._4_4_ = auVar43._4_4_ + auVar50._4_4_;
            auVar5._8_4_ = auVar43._8_4_ + auVar50._8_4_;
            auVar5._12_4_ = auVar43._12_4_ + auVar50._12_4_;
            auVar50 = vpshufd_avx(auVar5,0x55);
            uVar12 = auVar5._0_4_ + auVar50._0_4_;
            if ((uVar11 & 0xfffffffc) != uVar11) goto code_r0x0014dda0;
          }
          else {
            auVar50._4_4_ = _UNK_005e4b0c;
            auVar50._0_4_ = _UNK_005e4b0c;
            auVar50._8_4_ = _UNK_005e4b0c;
            auVar50._12_4_ = _UNK_005e4b0c;
            lVar23 = 0;
            auVar45 = ZEXT1664((undefined1  [16])0x0);
            auVar46 = ZEXT1664((undefined1  [16])0x0);
            auVar47 = ZEXT1664((undefined1  [16])0x0);
            auVar48 = ZEXT1664((undefined1  [16])0x0);
            auVar39 = ZEXT1664((undefined1  [16])0x0);
            auVar40 = ZEXT1664((undefined1  [16])0x0);
            auVar42 = ZEXT1664((undefined1  [16])0x0);
            auVar44 = ZEXT1664((undefined1  [16])0x0);
            uVar36 = (ulong)(uVar11 & 0xfffffff0);
            do {
              auVar49 = ZEXT416(**(uint **)(*(long *)(lVar19 + lVar23) + 0x10));
              auVar43 = vpcmpeqd_avx(auVar49,(undefined1  [16])0x0);
              auVar49 = vpcmpeqd_avx(auVar49,auVar50);
              auVar3 = vpsubd_avx(auVar45._0_16_,auVar43);
              auVar45 = ZEXT1664(auVar3);
              auVar41 = vpsubd_avx(auVar39._0_16_,auVar49);
              auVar39 = ZEXT1664(auVar41);
              auVar49 = ZEXT416(**(uint **)(*(long *)(lVar19 + 0x20 + lVar23) + 0x10));
              plVar20 = (long *)(lVar19 + 0x60 + lVar23);
              auVar43 = vpcmpeqd_avx(auVar49,(undefined1  [16])0x0);
              auVar49 = vpcmpeqd_avx(auVar49,auVar50);
              auVar4 = vpsubd_avx(auVar46._0_16_,auVar43);
              auVar46 = ZEXT1664(auVar4);
              auVar5 = vpsubd_avx(auVar40._0_16_,auVar49);
              auVar40 = ZEXT1664(auVar5);
              auVar49 = ZEXT416(**(uint **)(*(long *)(lVar19 + 0x40 + lVar23) + 0x10));
              in_R10 = *(ulong *)(lVar19 + 0x78 + lVar23);
              uVar9 = (undefined4)(in_R10 >> 0x20);
              lVar23 = lVar23 + 0x80;
              auVar43 = vpcmpeqd_avx(auVar49,(undefined1  [16])0x0);
              auVar49 = vpcmpeqd_avx(auVar49,auVar50);
              auVar6 = vpsubd_avx(auVar47._0_16_,auVar43);
              auVar47 = ZEXT1664(auVar6);
              auVar7 = vpsubd_avx(auVar42._0_16_,auVar49);
              auVar42 = ZEXT1664(auVar7);
              auVar49 = ZEXT416(**(uint **)(*plVar20 + 0x10));
              auVar43 = vpcmpeqd_avx(auVar49,(undefined1  [16])0x0);
              auVar49 = vpcmpeqd_avx(auVar49,auVar50);
              auVar43 = vpsubd_avx(auVar48._0_16_,auVar43);
              auVar48 = ZEXT1664(auVar43);
              auVar49 = vpsubd_avx(auVar44._0_16_,auVar49);
              auVar44 = ZEXT1664(auVar49);
            } while ((ulong)(uVar11 >> 4) << 7 != lVar23);
            auVar2._0_4_ = auVar43._0_4_ + auVar6._0_4_ + auVar4._0_4_ + auVar3._0_4_;
            auVar2._4_4_ = auVar43._4_4_ + auVar6._4_4_ + auVar4._4_4_ + auVar3._4_4_;
            auVar2._8_4_ = auVar43._8_4_ + auVar6._8_4_ + auVar4._8_4_ + auVar3._8_4_;
            auVar2._12_4_ = auVar43._12_4_ + auVar6._12_4_ + auVar4._12_4_ + auVar3._12_4_;
            auVar50 = vpshufd_avx(auVar2,0xee);
            auVar43._0_4_ = auVar2._0_4_ + auVar50._0_4_;
            auVar43._4_4_ = auVar2._4_4_ + auVar50._4_4_;
            auVar43._8_4_ = auVar2._8_4_ + auVar50._8_4_;
            auVar43._12_4_ = auVar2._12_4_ + auVar50._12_4_;
            auVar50 = vpshufd_avx(auVar43,0x55);
            uVar10 = auVar43._0_4_ + auVar50._0_4_;
            auVar3._0_4_ = auVar49._0_4_ + auVar7._0_4_ + auVar5._0_4_ + auVar41._0_4_;
            auVar3._4_4_ = auVar49._4_4_ + auVar7._4_4_ + auVar5._4_4_ + auVar41._4_4_;
            auVar3._8_4_ = auVar49._8_4_ + auVar7._8_4_ + auVar5._8_4_ + auVar41._8_4_;
            auVar3._12_4_ = auVar49._12_4_ + auVar7._12_4_ + auVar5._12_4_ + auVar41._12_4_;
            auVar50 = vpshufd_avx(auVar3,0xee);
            auVar49._0_4_ = auVar3._0_4_ + auVar50._0_4_;
            auVar49._4_4_ = auVar3._4_4_ + auVar50._4_4_;
            auVar49._8_4_ = auVar3._8_4_ + auVar50._8_4_;
            auVar49._12_4_ = auVar3._12_4_ + auVar50._12_4_;
            auVar50 = vpshufd_avx(auVar49,0x55);
            uVar12 = auVar49._0_4_ + auVar50._0_4_;
            if ((uVar11 & 0xfffffff0) != uVar11) {
              uVar28 = uVar36;
              if ((uVar11 & 0xc) == 0) goto code_r0x0014dda0;
              goto code_r0x0014dcf9;
            }
          }
          uVar10 = (uint)(uVar10 != 0);
          bVar38 = uVar12 == 0;
        }
      }
      uStack_60 = 0;
      uStack_68 = 0;
      uVar15 = av_find_best_stream(lVar18,0,0xffffffff,0xffffffff,&uStack_68,0);
      *(undefined4 *)(plVar16 + 6) = uVar15;
      uVar11 = av_find_best_stream(plVar16[2],1,0xffffffff,uVar15,&uStack_60,0);
      *(uint *)((long)plVar16 + 0x34) = uVar11;
      iVar13 = (int)plVar16[6];
      if (((long)iVar13 < 0) && (bVar34 = 5, (char)uVar10 != '\0')) goto code_r0x0014c975;
      if ((iVar13 < 0) && ((int)uVar11 < 0)) {
        bVar34 = bVar38 ^ 5;
        goto code_r0x0014c975;
      }
      uStack_98 = 0;
      uStack_78 = 0;
      plStack_b8 = _UNK_00ee2440;
      plStack_b0 = _UNK_00ee2448;
      lStack_a8 = _UNK_00ee2450;
      uStack_a0 = _UNK_00ee2458;
      uStack_88 = _UNK_00ee2470;
      uStack_80 = _UNK_00ee2478;
      if (iVar13 < 0) {
code_r0x0014dfd3:
        if ((int)uVar11 < 0) {
          if (bVar38 == false) {
            uStack_78 = CONCAT44(uStack_78._4_4_,0x646574);
            uStack_88 = _UNK_005a4808;
            uStack_80 = _UNK_005a4810;
          }
        }
        else {
          lVar18 = *(long *)(*(long *)(plVar16[2] + 0x30) + (ulong)uVar11 * 8);
          lVar19 = avcodec_alloc_context3(uStack_60);
          plVar20 = plVar16 + 5;
          plVar16[5] = lVar19;
          if ((lVar19 != 0) && (iVar13 = avcodec_parameters_to_context(lVar19), -1 < iVar13)) {
            *(undefined8 *)(*plVar20 + 0x5c) = *(undefined8 *)(lVar18 + 0x20);
            iVar13 = avcodec_open2(*plVar20,uStack_60,0);
            if (-1 < iVar13) {
              uStack_168 = CONCAT44(1,(undefined4)uStack_168);
              uVar17 = d_name(*(undefined4 *)(*(long *)(lVar18 + 0x10) + 4));
              (*(code *)PTR_snprintf_0058b398)(&uStack_88,0x18,&UNK_0059a28b,uVar17);
              goto code_r0x0014e090;
            }
          }
          avcodec_free_context(plVar20);
          *(undefined4 *)((long)plVar16 + 0x34) = 0xffffffff;
        }
code_r0x0014e090:
        lVar18 = *plStack_50;
        uVar36 = (ulong)*(uint *)(lVar18 + 0x2c);
        if (uVar36 != 0) {
          uVar10 = *(uint *)(plVar16 + 6);
          uVar30 = 0;
          do {
            if ((uVar10 != uVar30) && (uVar30 != *(uint *)((long)plVar16 + 0x34))) {
              *(undefined4 *)(*(long *)(*(long *)(lVar18 + 0x30) + uVar30 * 8) + 0x44) = 0x30;
            }
            uVar30 = uVar30 + 1;
          } while (uVar36 != uVar30);
        }
        (*(code *)PTR_snprintf_0058b398)
                  ((long)&uStack_158 + 4,0x40,&UNK_00594a0c,&plStack_b8,&uStack_88);
        plVar16[0x41c] = 0xe10;
        goto code_r0x0014cb38;
      }
      lVar18 = *(long *)(*(long *)(plVar16[2] + 0x30) + (long)iVar13 * 8);
      lVar19 = *(long *)(lVar18 + 0x10);
      lVar23 = avcodec_alloc_context3(uStack_68);
      plVar16[4] = lVar23;
      if ((lVar23 != 0) && (iVar13 = avcodec_parameters_to_context(lVar23,lVar19), -1 < iVar13)) {
        lVar23 = plVar16[4];
        *(undefined4 *)(lVar23 + 0x290) = 1;
        *(undefined8 *)(lVar23 + 0x5c) = *(undefined8 *)(lVar18 + 0x20);
        lVar23 = plVar16[4];
        if (0x2cf < *(int *)(lVar19 + 0x4c)) {
          *(undefined4 *)(lVar23 + 0x2b8) = 0x30;
        }
        iVar13 = avcodec_open2(lVar23,uStack_68,0);
        if (-1 < iVar13) {
          uVar36 = av_guess_frame_rate(plVar16[2],lVar18,0);
          if ((int)(uVar36 >> 0x20) == 0 || (long)uVar36 < 0) {
            dStack_40 = 0.0;
          }
          else {
            dStack_40 = (double)(int)uVar36 / (double)(uVar36 >> 0x20);
          }
          if ((int)uVar36 < 1) {
            dStack_40 = 0.0;
          }
          uVar10 = *(uint *)(lVar19 + 0x60);
          uStack_168 = CONCAT44(uStack_168._4_4_,1);
          uStack_160 = *(undefined8 *)(lVar19 + 0x48);
          uStack_158 = CONCAT44(uStack_158._4_4_,(int)(dStack_40 * _UNK_005e46d0 + _UNK_005e43c8));
          uVar17 = d_name(*(undefined4 *)(lVar19 + 4));
          puVar33 = &UNK_0058f62b;
          if (1 < uVar10) {
            puVar33 = &UNK_0058d269;
          }
          (*(code *)PTR_snprintf_0058b398)
                    (&plStack_b8,0x28,&UNK_00591563,uVar17,*(undefined4 *)(lVar19 + 0x48),
                     *(undefined4 *)(lVar19 + 0x4c),CONCAT44(uVar9,(int)(dStack_40 + _UNK_005e43c8))
                     ,puVar33);
          uVar11 = *(uint *)((long)plVar16 + 0x34);
          goto code_r0x0014dfd3;
        }
      }
      goto code_r0x0014c968;
    }
    if (tvm_dec_dbg != (code *)0x0) {
      av_strerror(iVar13,d_err_b,0x50);
      puVar33 = &UNK_005a9346;
code_r0x0014cb26:
      (*pcVar26)(puVar33,iVar13,d_err_b);
    }
code_r0x0014cb2a:
    iVar13 = (*(code *)((undefined8 *)*plVar16)[2])(*(undefined8 *)*plVar16);
    if (iVar13 != 0) {
code_r0x0014cb38:
      puVar27 = puStack_48;
      (*(code *)puStack_48[3])(*puStack_48,&uStack_168);
      iVar13 = (*(code *)puVar27[2])(*puVar27);
      if (iVar13 == 0) {
        plStack_d8 = plVar16 + 0x416;
        plStack_e0 = plVar16 + 0x411;
        lStack_58 = 0;
        lStack_c0 = 0;
        uVar36 = extraout_RDX;
code_r0x0014cba0:
        if (tvm_dec_dbg != (code *)0x0) {
          auVar50 = av_gettime_relative();
          uVar36 = auVar50._8_8_;
          if (999999 < auVar50._0_8_ - lStack_c0) {
            lStack_c0 = av_gettime_relative();
            plVar20 = plStack_38;
            plStack_50 = (long *)(ulong)*(uint *)(plVar16 + 0x419);
            dStack_40 = (double)(ulong)*(uint *)((long)plVar16 + 0x211c);
            uStack_100 = (ulong)*(uint *)(plVar16 + 0x424);
            uStack_f8 = (ulong)*(uint *)((long)plVar16 + 0x2124);
            uStack_f0 = (ulong)*(uint *)(plVar16 + 9);
            uStack_e8 = (ulong)*(uint *)((long)plVar16 + 0x2114);
            in_stack_fffffffffffffe78 = (ulong)*(uint *)((long)plStack_38 + 0x2134);
            (*tvm_dec_dbg)(&UNK_0058d187,*(undefined4 *)((long)plVar16 + 0x2104),(int)plVar16[0x421]
                           ,*(undefined4 *)((long)plVar16 + 0x210c),(int)plVar16[0x422],
                           *(int *)((long)plVar16 + 0x205c) - (int)plVar16[0x40b],plStack_38[0x40c],
                           plStack_50,dStack_40,uStack_100,uStack_f8,uStack_f0,uStack_e8,
                           *(undefined4 *)((long)plStack_38 + 0x213c),(int)plStack_38[0x425],
                           *(undefined4 *)((long)plStack_38 + 0x212c),(int)plStack_38[0x427],
                           (int)plStack_38[0x426],in_stack_fffffffffffffe78,plStack_38[0x41f],
                           lStack_58);
            uVar36 = extraout_RDX_00;
            plVar16 = plVar20;
          }
        }
        if (plVar16[4] != 0) {
          bVar38 = false;
code_r0x0014cd05:
          do {
            if ((int)plVar16[9] != 0) {
              plVar20 = (long *)(*(code *)((undefined8 *)*plVar16)[4])
                                          (*(undefined8 *)*plVar16,(int)plVar16[0x410],
                                           *(undefined4 *)((long)plVar16 + 0x2084));
              uVar9 = (undefined4)(in_stack_fffffffffffffe78 >> 0x20);
              if (plVar20 == (long *)0x0) goto code_r0x0014d395;
              lVar18 = *plStack_c8;
              iVar13 = 1;
              if (*(int *)(lVar18 + 0x124) != 1) {
                if (*(int *)(lVar18 + 0x124) == 2) {
                  iVar13 = (uint)(*(int *)(lVar18 + 0x6c) < 0x2d0) * 4 + 1;
                }
                else {
                  iVar13 = 5;
                }
              }
              lVar19 = plVar16[0x40d];
              if ((((lVar19 == 0) || ((int)plVar16[0x40e] != *(int *)(lVar18 + 0x68))) ||
                  (iVar14 = *(int *)((long)plVar16 + 0x2074), iVar14 != *(int *)(lVar18 + 0x6c))) ||
                 (((int)plVar16[0x40f] != *(int *)(lVar18 + 0x74) ||
                  (*(int *)((long)plVar16 + 0x207c) != iVar13)))) {
                plStack_50 = plVar20;
                sws_freeContext();
                in_stack_fffffffffffffe78 = CONCAT44(uVar9,2);
                lVar19 = sws_getContext(*(undefined4 *)(lVar18 + 0x68),
                                        *(undefined4 *)(lVar18 + 0x6c),
                                        *(undefined4 *)(lVar18 + 0x74),(int)plVar16[0x410],
                                        *(undefined4 *)((long)plVar16 + 0x2084),0,
                                        in_stack_fffffffffffffe78,0,0,0);
                plVar16[0x40d] = lVar19;
                if (lVar19 != 0) {
                  dStack_40 = (double)sws_getCoefficients(iVar13);
                  iVar14 = *(int *)(lVar18 + 0x118);
                  uVar17 = sws_getCoefficients(1);
                  sws_setColorspaceDetails(lVar19,dStack_40,iVar14 == 2,uVar17,0,0,0x10000,0x10000);
                  iVar14 = *(int *)(lVar18 + 0x6c);
                  plVar16[0x40e] = *(long *)(lVar18 + 0x68);
                  *(undefined4 *)(plVar16 + 0x40f) = *(undefined4 *)(lVar18 + 0x74);
                  *(int *)((long)plVar16 + 0x207c) = iVar13;
                  lVar19 = plVar16[0x40d];
                  plVar20 = plStack_50;
                  goto code_r0x0014cea2;
                }
                *(int *)(plVar16 + 0x425) = (int)plVar16[0x425] + 1;
                if (tvm_dec_dbg != (code *)0x0) {
                  (*tvm_dec_dbg)(&UNK_0058bef3,*(undefined4 *)(lVar18 + 0x68),
                                 *(undefined4 *)(lVar18 + 0x6c),*(undefined4 *)(lVar18 + 0x74),
                                 (int)plVar16[0x410]);
                }
              }
              else {
code_r0x0014cea2:
                iVar13 = (int)plVar16[0x410];
                lVar23 = (long)*(int *)((long)plVar16 + 0x2084) * (long)iVar13;
                iVar24 = (int)lVar23;
                iVar8 = iVar24 * 5;
                plStack_b0 = (long *)((long)plVar20 + lVar23);
                iVar24 = iVar24 * 5 + 3;
                if (-1 < iVar8) {
                  iVar24 = iVar8;
                }
                lStack_a8 = (long)(iVar24 >> 2) + (long)plVar20;
                uStack_a0 = 0;
                uStack_88 = CONCAT44(iVar13 / 2,iVar13);
                uStack_80 = (ulong)(uint)(iVar13 / 2);
                plStack_b8 = plVar20;
                sws_scale(lVar19,lVar18,lVar18 + 0x40,0,iVar14,&plStack_b8,&uStack_88);
                (*(code *)((undefined8 *)*plVar16)[5])(*(undefined8 *)*plVar16,plVar16[10]);
                *(int *)((long)plVar16 + 0x2124) = *(int *)((long)plVar16 + 0x2124) + 1;
              }
              av_frame_unref(plVar16[8]);
              bVar38 = true;
              *(undefined4 *)(plVar16 + 9) = 0;
              uVar36 = extraout_RDX_01;
            }
            iVar13 = avcodec_receive_frame(plVar16[4],plVar16[8],uVar36);
            if (iVar13 != 0) {
              if (iVar13 != -0x23) {
                if (iVar13 == -0x20464f45) goto code_r0x0014d395;
                lVar18 = plVar16[0x423];
                *(int *)(plVar16 + 0x423) = (int)lVar18 + 1;
                pcVar26 = tvm_dec_dbg;
                if (tvm_dec_dbg != (code *)0x0 && (int)lVar18 == 0) {
                  av_strerror(iVar13,d_err_b,0x50);
                  (*pcVar26)(&UNK_0059b82a,iVar13,d_err_b);
                }
                if (iVar13 != -0x23) goto code_r0x0014d395;
              }
              uVar10 = *(uint *)(plVar16 + 0x40b);
              if (uVar10 == *(uint *)((long)plVar16 + 0x205c)) goto code_r0x0014d395;
              *(uint *)(plVar16 + 0x40b) = uVar10 + 1;
              plStack_b8 = (long *)plVar16[(ulong)(uVar10 & 0x3ff) + 0xb];
              plVar16[0x40c] = plVar16[0x40c] - (long)(int)plStack_b8[4];
              iVar13 = avcodec_send_packet(plVar16[4]);
              av_packet_free(&plStack_b8);
              uVar36 = extraout_RDX_02;
              if (iVar13 < 0) {
                *(int *)((long)plVar16 + 0x213c) = iVar13;
                uVar10 = *(uint *)((long)plVar16 + 0x2114);
                *(uint *)((long)plVar16 + 0x2114) = uVar10 + 1;
                pcVar26 = tvm_dec_dbg;
                if (tvm_dec_dbg != (code *)0x0 && uVar10 < 5) {
                  av_strerror(iVar13,d_err_b,0x50);
                  (*pcVar26)(&UNK_005a37b5,iVar13,d_err_b);
                  uVar36 = extraout_RDX_03;
                }
              }
              bVar38 = true;
              goto code_r0x0014cd05;
            }
            plVar20 = (long *)plVar16[8];
            lVar18 = plVar20[0x26];
            *(int *)((long)plVar16 + 0x211c) = *(int *)((long)plVar16 + 0x211c) + 1;
            if (((lVar18 != -0x8000000000000000) && (lVar19 = plVar20[0xd], (long)(int)lVar19 != 0))
               && ((double)(long)*(int *)((long)plVar20 + 0x6c) != 0.0)) {
              lVar23 = plVar16[0x41b];
              lVar22 = plVar16[0x41c];
              lVar32 = plVar16[0x41e];
              plStack_50 = plVar20;
              dStack_40 = (double)(long)*(int *)((long)plVar20 + 0x6c);
              lVar21 = av_rescale_q(lVar18,*(undefined8 *)
                                            (*(long *)(*(long *)(plVar16[2] + 0x30) +
                                                      (long)(int)plVar16[6] * 8) + 0x20),
                                    0x15f9000000001);
              lVar35 = plVar16[0x416];
              lVar18 = lVar35 + lVar21;
              if (((int)lVar32 == 0) ||
                 (lVar31 = lVar18 - (lVar22 + lVar23), 0xfffffffffffdf0a6 < lVar31 - 0x15f91U)) {
                if ((int)lVar32 != 0) goto code_r0x0014d20f;
              }
              else {
                lVar18 = plStack_38[0x417];
                lVar31 = lVar35 - lVar31;
                lVar32 = lVar18;
                if (0x57e3e < (ulong)((lVar21 - (lVar22 + lVar23)) + 179999 + lVar18)) {
                  lVar32 = lVar31;
                }
                if (lVar18 != lVar35) {
                  lVar31 = lVar32;
                }
                plStack_38[0x416] = lVar31;
                *(int *)(plStack_38 + 0x418) = (int)plStack_38[0x418] + 1;
                lVar18 = lVar31 + lVar21;
code_r0x0014d20f:
                lVar22 = lVar18 - lVar23;
                if ((lVar22 != 0 && lVar23 <= lVar18) && (lVar22 < 9000)) {
                  plStack_38[0x41c] = lVar22;
                }
              }
              plStack_38[0x41b] = lVar18;
              *(undefined4 *)(plStack_38 + 0x41e) = 1;
              plVar16 = plStack_38;
              if ((*(int *)((long)plStack_38 + 0x20f4) == 0) ||
                 (lVar18 < plStack_38[0x41d] || 0xa8b < lVar18 - plStack_38[0x41d])) {
                *(undefined4 *)((long)plStack_38 + 0x20f4) = 1;
                plStack_38[0x41d] = lVar18;
                lVar23 = lVar18 - plStack_38[0x41a];
                if (lVar23 == 0 || lVar18 < plStack_38[0x41a]) {
                  uVar36 = 0;
                }
                else {
                  uVar36 = (ulong)(lVar23 * 8) / 0xf;
                }
                plStack_38[10] = uVar36;
                lVar18 = 1;
                uVar36 = 1;
                if (0 < (long)(int)plStack_50[0x10] && 0 < (long)*(int *)((long)plStack_50 + 0x7c))
                {
                  lVar18 = (long)*(int *)((long)plStack_50 + 0x7c);
                  uVar36 = (long)(int)plStack_50[0x10];
                }
                uVar30 = lVar18 * (int)lVar19;
                if (uVar30 >> 0x20 == 0) {
                  uVar30 = (uVar30 & 0xffffffff) / (uVar36 & 0xffffffff);
                  if (uVar30 < 2) goto code_r0x0014d2f3;
                }
                else {
                  uVar30 = (long)uVar30 / (long)uVar36;
                  if ((long)uVar30 < 2) {
code_r0x0014d2f3:
                    uVar30 = 1;
                  }
                }
                uVar10 = *(uint *)(plStack_38 + 1);
                uVar36 = (long)(int)uVar10 * (long)dStack_40;
                if ((uVar36 | uVar30) >> 0x20 == 0) {
                  uVar11 = (uint)((uVar36 & 0xffffffff) / (uVar30 & 0xffffffff));
                  uVar36 = (uVar36 & 0xffffffff) % (uVar30 & 0xffffffff);
                }
                else {
                  uVar11 = (uint)((long)uVar36 / (long)uVar30);
                  uVar36 = (long)uVar36 % (long)uVar30;
                }
                uVar12 = *(uint *)((long)plStack_38 + 0xc);
                if ((int)uVar12 < (int)uVar11) {
                  uVar30 = uVar30 * (long)(int)uVar12;
                  uVar11 = uVar12;
                  if ((uVar30 | (ulong)dStack_40) >> 0x20 == 0) {
                    uVar36 = (uVar30 & 0xffffffff) % ((ulong)dStack_40 & 0xffffffff);
                    uVar10 = (uint)((uVar30 & 0xffffffff) / ((ulong)dStack_40 & 0xffffffff));
                  }
                  else {
                    uVar10 = (uint)((long)uVar30 / (long)dStack_40);
                    uVar36 = (long)uVar30 % (long)dStack_40;
                  }
                }
                uVar10 = uVar10 & 0xfffffffe;
                if ((int)uVar10 < 3) {
                  uVar10 = 2;
                }
                uVar11 = uVar11 & 0xfffffffe;
                if ((int)uVar11 < 3) {
                  uVar11 = 2;
                }
                *(uint *)(plStack_38 + 0x410) = uVar10;
                *(uint *)((long)plStack_38 + 0x2084) = uVar11;
                *(undefined4 *)(plStack_38 + 9) = 1;
                bVar38 = true;
                goto code_r0x0014cd05;
              }
            }
            *(int *)(plVar16 + 0x424) = (int)plVar16[0x424] + 1;
            av_frame_unref();
            bVar38 = true;
            uVar36 = extraout_RDX_04;
          } while( true );
        }
        bVar38 = true;
        goto code_r0x0014d39e;
      }
code_r0x0014cb53:
      bVar34 = 0;
      goto code_r0x0014c98b;
    }
    bVar34 = 4;
  }
code_r0x0014c975:
  if (tvm_dec_dbg != (code *)0x0) {
    (*tvm_dec_dbg)(&UNK_0058d16c,bVar34);
  }
code_r0x0014c98b:
  uVar10 = *(uint *)(plVar16 + 0x40b);
  if (uVar10 != *(uint *)((long)plVar16 + 0x205c)) {
    do {
      *(uint *)(plVar16 + 0x40b) = uVar10 + 1;
      av_packet_free(plVar16 + (ulong)(uVar10 & 0x3ff) + 0xb);
      uVar10 = *(uint *)(plVar16 + 0x40b);
    } while (uVar10 != *(uint *)((long)plVar16 + 0x205c));
  }
  av_packet_free(&lStack_d0);
  av_frame_free(plVar16 + 7);
  av_frame_free(plStack_c8);
  avcodec_free_context(plVar16 + 4);
  avcodec_free_context(plVar16 + 5);
  sws_freeContext(plVar16[0x40d]);
  swr_free(plVar16 + 0x411);
  (*(code *)PTR_free_0058b468)(plVar16[0x414]);
  avformat_close_input(plVar16 + 2);
  if (plVar16[3] != 0) {
    av_freep(plVar16[3] + 8);
    avio_context_free(plVar16 + 3);
  }
  (*(code *)PTR_free_0058b468)(plVar16);
  return bVar34;
code_r0x0014d395:
  bVar38 = !bVar38;
code_r0x0014d39e:
  uVar10 = *(uint *)(plVar16 + 0x40b);
  uVar11 = *(uint *)((long)plVar16 + 0x205c);
  if ((int)lStack_58 == 0) {
    lStack_58 = 0;
    if ((uVar11 - uVar10 < 0x3ff) && (plVar16[0x40c] < 0xc00000)) {
      if (plVar16[5] == 0) {
        if ((uVar11 == uVar10) ||
           (*(long *)(plVar16[(ulong)(uVar11 - 1 & 0x3ff) + 0xb] + 0x10) -
            *(long *)(plVar16[(ulong)(uVar10 & 0x3ff) + 0xb] + 0x10) < 270000))
        goto code_r0x0014d44a;
      }
      else {
        iVar13 = (*(code *)puStack_48[6])(*puStack_48);
        if (0x12bf < iVar13) {
code_r0x0014d44a:
          lVar18 = lStack_d0;
          iVar13 = av_read_frame(plVar16[2],lStack_d0);
          puVar27 = puStack_48;
          if (iVar13 < 0) {
            iVar14 = (*(code *)puStack_48[2])(*puStack_48);
            pcVar26 = tvm_dec_dbg;
            if (iVar14 != 0) goto code_r0x0014cb53;
            lStack_58 = 1;
            puVar27 = puStack_48;
            if (tvm_dec_dbg != (code *)0x0) {
              av_strerror(iVar13,d_err_b,0x50);
              (*pcVar26)(&UNK_005aefe4,iVar13,d_err_b);
              puVar27 = puStack_48;
            }
            goto code_r0x0014d4e3;
          }
          iVar13 = *(int *)(lVar18 + 0x24);
          if (iVar13 == (int)plVar16[6]) {
            *(int *)((long)plVar16 + 0x2104) = *(int *)((long)plVar16 + 0x2104) + 1;
            if ((int)plVar16[0x419] == 0) {
              if ((*(byte *)(lVar18 + 0x28) & 1) == 0) {
                *(int *)(plVar16 + 0x421) = (int)plVar16[0x421] + 1;
              }
              else {
                if (*(long *)(lVar18 + 8) == -0x8000000000000000) {
                  *(int *)(plVar16 + 0x421) = (int)plVar16[0x421] + 1;
                }
                if (*(long *)(lVar18 + 8) != -0x8000000000000000) {
                  *plStack_d8 = 0;
                  plStack_d8[1] = 0;
                  lVar19 = av_rescale_q(*(undefined8 *)(lVar18 + 8),
                                        *(undefined8 *)
                                         (*(long *)(*(long *)(plVar16[2] + 0x30) + (long)iVar13 * 8)
                                         + 0x20),0x15f9000000001);
                  plVar16[0x41a] = lVar19;
                  *(undefined4 *)(plVar16 + 0x419) = 1;
                  goto code_r0x0014d48e;
                }
              }
            }
            else {
code_r0x0014d48e:
              lVar19 = av_packet_clone(lVar18);
              if (lVar19 != 0) {
                uVar10 = *(uint *)((long)plVar16 + 0x205c);
                *(uint *)((long)plVar16 + 0x205c) = uVar10 + 1;
                plVar16[(ulong)(uVar10 & 0x3ff) + 0xb] = lVar19;
                plVar16[0x40c] = plVar16[0x40c] + (long)*(int *)(lVar19 + 0x20);
              }
            }
          }
          else if (iVar13 == *(int *)((long)plVar16 + 0x34)) {
            *(int *)((long)plVar16 + 0x210c) = *(int *)((long)plVar16 + 0x210c) + 1;
            if ((int)plVar16[0x419] == 0) {
              if (plVar16[4] == 0) {
                if (*(long *)(lVar18 + 8) != -0x8000000000000000) {
                  lVar19 = av_rescale_q(*(long *)(lVar18 + 8),
                                        *(undefined8 *)
                                         (*(long *)(*(long *)(plVar16[2] + 0x30) + (long)iVar13 * 8)
                                         + 0x20),0x15f9000000001);
                  plVar16[0x41a] = lVar19;
                  *(undefined4 *)(plVar16 + 0x419) = 1;
                  goto code_r0x0014d570;
                }
              }
              else {
                *(int *)(plVar16 + 0x422) = (int)plVar16[0x422] + 1;
              }
            }
            else {
code_r0x0014d570:
              iVar13 = avcodec_send_packet(plVar16[5],lVar18);
              if (iVar13 < 0) {
                uVar10 = *(uint *)(plVar16 + 0x426);
                *(uint *)(plVar16 + 0x426) = uVar10 + 1;
                pcVar26 = tvm_dec_dbg;
                if (tvm_dec_dbg != (code *)0x0 && uVar10 < 5) {
                  av_strerror(iVar13,d_err_b,0x50);
                  puVar27 = puStack_48;
                  (*pcVar26)(&UNK_005a481c,iVar13,d_err_b);
                }
              }
              else {
                dVar37 = (double)plVar16[7];
                iVar13 = avcodec_receive_frame(plVar16[5],dVar37);
                if (iVar13 == 0) {
                  plStack_50 = (long *)((long)dVar37 + 0x180);
                  lStack_58 = lVar18;
                  dStack_40 = dVar37;
                  do {
                    plVar20 = plStack_e0;
                    *(int *)((long)plVar16 + 0x212c) = *(int *)((long)plVar16 + 0x212c) + 1;
                    if (((*(long *)((long)dVar37 + 0x88) == -0x8000000000000000) ||
                        (iVar13 = *(int *)((long)dVar37 + 0x70), iVar13 < 1)) ||
                       (*(int *)((long)dVar37 + 0xb4) < 1)) {
code_r0x0014d5b3:
                      av_frame_unref(dVar37);
                    }
                    else {
                      lVar19 = *plStack_e0;
                      if (((lVar19 == 0) || ((int)plVar16[0x412] != *(int *)((long)dVar37 + 0xb4)))
                         || ((*(int *)((long)plVar16 + 0x2094) != *(int *)((long)dVar37 + 0x74) ||
                             ((int)plVar16[0x413] != *(int *)((long)dVar37 + 0x184))))) {
                        swr_free(plStack_e0);
                        lStack_a8 = _UNK_00ee2498;
                        plStack_b8 = _UNK_00ee2488;
                        plStack_b0 = _UNK_00ee2490;
                        in_stack_fffffffffffffe78 = (ulong)*(uint *)((long)dVar37 + 0xb4);
                        iVar13 = swr_alloc_set_opts2(plVar20,&plStack_b8,1,48000,plStack_50,
                                                     *(undefined4 *)((long)dVar37 + 0x74),
                                                     in_stack_fffffffffffffe78,0,0);
                        if ((-1 < iVar13) && (iVar13 = swr_init(*plVar20), -1 < iVar13)) {
                          *(undefined4 *)(plVar16 + 0x412) = *(undefined4 *)((long)dVar37 + 0xb4);
                          *(undefined4 *)((long)plVar16 + 0x2094) =
                               *(undefined4 *)((long)dVar37 + 0x74);
                          *(undefined4 *)(plVar16 + 0x413) = *(undefined4 *)((long)dVar37 + 0x184);
                          lVar19 = plVar16[0x411];
                          iVar13 = *(int *)((long)dVar37 + 0x70);
                          goto code_r0x0014d6df;
                        }
                        swr_free(plVar20);
                        av_frame_unref(dVar37);
                        uVar10 = *(uint *)((long)plVar16 + 0x2134);
                        *(uint *)((long)plVar16 + 0x2134) = uVar10 + 1;
                        if (tvm_dec_dbg != (code *)0x0 && uVar10 < 3) {
                          (*tvm_dec_dbg)(&UNK_005adbca,(int)plVar16[0x412],
                                         *(undefined4 *)((long)plVar16 + 0x2094),(int)plVar16[0x413]
                                        );
                        }
                      }
                      else {
code_r0x0014d6df:
                        iVar13 = swr_get_out_samples(lVar19,iVar13);
                        plVar20 = (long *)plVar16[0x414];
                        if ((int)plVar16[0x415] < iVar13) {
                          plVar20 = (long *)(*(code *)PTR_realloc_0058b678)
                                                      (plVar20,(long)iVar13 << 2);
                          if (plVar20 == (long *)0x0) goto code_r0x0014d5b3;
                          plVar16[0x414] = (long)plVar20;
                          *(int *)(plVar16 + 0x415) = iVar13;
                        }
                        plStack_b8 = plVar20;
                        uVar10 = swr_convert(plVar16[0x411],&plStack_b8,iVar13,
                                             *(undefined8 *)((long)dVar37 + 0x60),
                                             *(undefined4 *)((long)dVar37 + 0x70));
                        uVar36 = (ulong)uVar10;
                        lVar19 = plVar16[0x420];
                        lVar18 = plVar16[0x41f] * 0xf;
                        lVar23 = plVar16[0x41f] * 0xf + 7;
                        if (-1 < lVar18) {
                          lVar23 = lVar18;
                        }
                        lVar35 = (lVar23 >> 3) + plVar16[0x41a];
                        lVar22 = av_rescale_q(*(undefined8 *)((long)dVar37 + 0x88),
                                              *(undefined8 *)
                                               (*(long *)(*(long *)(plVar16[2] + 0x30) +
                                                         (long)*(int *)((long)plVar16 + 0x34) * 8) +
                                               0x20),0x15f9000000001);
                        dVar37 = dStack_40;
                        lVar18 = plVar16[0x417];
                        lVar23 = lVar18 + lVar22;
                        if (((int)lVar19 != 0) &&
                           (lVar19 = lVar23 - lVar35, lVar19 - 0x15f91U < 0xfffffffffffdf0a7)) {
                          lVar32 = plVar16[0x416];
                          lVar19 = lVar18 - lVar19;
                          lVar23 = lVar19;
                          if ((ulong)((lVar22 - lVar35) + 179999 + lVar32) < 359999) {
                            lVar23 = lVar32;
                          }
                          if (lVar32 == lVar18) {
                            lVar23 = lVar19;
                          }
                          plVar16[0x417] = lVar23;
                          *(int *)(plVar16 + 0x418) = (int)plVar16[0x418] + 1;
                          lVar23 = lVar23 + lVar22;
                        }
                        av_frame_unref(dStack_40);
                        puVar27 = puStack_48;
                        lVar18 = lStack_58;
                        if (0 < (int)uVar10) {
                          lVar22 = plVar16[0x414];
                          lVar19 = SUB168(SEXT816((lVar23 - plVar16[0x41a]) * 8) *
                                          SEXT816(-0x7777777777777777),8) +
                                   (lVar23 - plVar16[0x41a]) * 8;
                          uVar28 = ((lVar19 >> 3) - (lVar19 >> 0x3f)) - plVar16[0x41f];
                          uVar30 = 0;
                          if ((long)uVar28 < 0x17701) {
                            uVar30 = uVar28;
                          }
                          if ((int)plVar16[0x420] != 0) {
                            uVar30 = uVar28;
                          }
                          if ((long)uVar30 < 0x961) {
                            if ((long)uVar30 < -0x960) {
                              if (uVar36 <= -uVar30) {
                                *(int *)(plVar16 + 0x427) = (int)plVar16[0x427] + 1;
                                dVar37 = dStack_40;
                                goto code_r0x0014d5bc;
                              }
                              lVar22 = lVar22 + uVar30 * -4;
                              uVar36 = (ulong)(uVar10 + (int)uVar30);
                            }
                          }
                          else if (0 < (long)uVar28) {
                            do {
                              uVar30 = 0x800;
                              if (uVar28 < 0x800) {
                                uVar30 = uVar28;
                              }
                              iVar13 = (*(code *)((undefined8 *)*plVar16)[7])
                                                 (*(undefined8 *)*plVar16,d_audio_z,
                                                  uVar30 & 0xffffffff);
                              if (iVar13 < 0) goto code_r0x0014e107;
                              plVar16[0x41f] = plVar16[0x41f] + uVar30;
                              uVar29 = uVar28 - uVar30;
                              bVar38 = (long)uVar30 <= (long)uVar28;
                              uVar28 = uVar29;
                            } while (uVar29 != 0 && bVar38);
                          }
                          *(undefined4 *)(plVar16 + 0x420) = 1;
                          iVar13 = (*(code *)((undefined8 *)*plVar16)[7])
                                             (*(undefined8 *)*plVar16,lVar22,uVar36);
                          if (iVar13 < 0) {
code_r0x0014e107:
                            av_packet_unref(lStack_58);
                            goto code_r0x0014cb53;
                          }
                          plVar16[0x41f] = plVar16[0x41f] + (long)(int)uVar36;
                          puVar27 = puStack_48;
                          lVar18 = lStack_58;
                          dVar37 = dStack_40;
                        }
                      }
                    }
code_r0x0014d5bc:
                    iVar13 = avcodec_receive_frame(plVar16[5],dVar37);
                  } while (iVar13 == 0);
                }
              }
            }
          }
          av_packet_unref(lVar18);
          lStack_58 = 0;
          goto code_r0x0014d4e3;
        }
      }
    }
  }
  else {
    lStack_58 = 1;
    if ((uVar11 == uVar10) && ((int)plVar16[9] == 0)) {
      bVar34 = 6;
      goto code_r0x0014c98b;
    }
  }
  puVar27 = puStack_48;
  if (bVar38) {
    (*(code *)PTR_usleep_0058b478)(2000);
    puVar27 = puStack_48;
  }
code_r0x0014d4e3:
  iVar13 = (*(code *)puVar27[2])(*puVar27);
  bVar34 = 0;
  uVar36 = extraout_RDX_05;
  if (iVar13 != 0) goto code_r0x0014c98b;
  goto code_r0x0014cba0;
}

