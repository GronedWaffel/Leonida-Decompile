/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sws_setColorspaceDetails
              (long param_1,undefined1 (*param_2) [16],int param_3,undefined1 (*param_4) [16],
              int param_5,int param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined8 uVar9;
  bool bVar10;
  int iVar11;
  undefined8 uVar12;
  bool bVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  ulong uVar21;
  long lVar22;
  int iVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  undefined1 auVar29 [32];
  undefined1 auVar34 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [32];
  undefined1 auVar32 [16];
  undefined1 auVar33 [32];
  undefined1 auVar35 [16];
  undefined1 auVar36 [32];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [32];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [32];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar49 [32];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar58 [32];
  undefined1 auVar59 [32];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  int iStack_8c;
  undefined1 auVar44 [32];
  undefined1 auVar48 [32];
  undefined1 auVar57 [32];
  
  bVar13 = false;
  iVar16 = *(int *)(param_1 + 0x90);
joined_r0x00453c2e:
  do {
    if (iVar16 != 0) {
      if (iVar16 < 0) {
        iVar16 = 0;
      }
      else {
        iVar16 = 0;
        lVar25 = 0;
        do {
          iVar14 = sws_setColorspaceDetails
                             (*(undefined8 *)(*(long *)(param_1 + 0x88) + lVar25 * 8),param_2,
                              param_3,param_4,param_5,param_6,param_7,param_8);
          if (iVar14 < 0) {
            iVar16 = iVar14;
          }
          lVar25 = lVar25 + 1;
        } while (lVar25 < *(int *)(param_1 + 0x90));
      }
code_r0x00454257:
      iVar14 = 0;
      if (!bVar13) {
        iVar14 = iVar16;
      }
      return iVar14;
    }
    handle_formats(param_1);
    uVar18 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
    uVar19 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x48));
    iVar16 = range_override_needed(*(undefined4 *)(param_1 + 0x4c));
    if (iVar16 != 0) {
      param_5 = 0;
    }
    iVar16 = range_override_needed(*(undefined4 *)(param_1 + 0x48));
    if (iVar16 != 0) {
      param_3 = 0;
    }
    if ((((((*(int *)(param_1 + 0x50) == param_3) && (*(int *)(param_1 + 0x54) == param_5)) &&
          (*(int *)(param_1 + 0x9d64) == param_6)) &&
         ((*(int *)(param_1 + 0x9d60) == param_7 && (*(int *)(param_1 + 0x9d68) == param_8)))) &&
        (*(undefined1 (*) [16])(param_1 + 0x9d6c) == *param_2)) &&
       (*(undefined1 (*) [16])(param_1 + 0x9d7c) == *param_4)) {
      bVar10 = true;
    }
    else {
      bVar10 = false;
    }
    uVar9 = *(undefined8 *)(*param_2 + 8);
    *(undefined8 *)(param_1 + 0x9d6c) = *(undefined8 *)*param_2;
    *(undefined8 *)(param_1 + 0x9d74) = uVar9;
    uVar9 = *(undefined8 *)(*param_4 + 8);
    *(undefined8 *)(param_1 + 0x9d7c) = *(undefined8 *)*param_4;
    *(undefined8 *)(param_1 + 0x9d84) = uVar9;
    *(int *)(param_1 + 0x9d64) = param_6;
    *(int *)(param_1 + 0x9d60) = param_7;
    *(int *)(param_1 + 0x9d68) = param_8;
    *(int *)(param_1 + 0x50) = param_3;
    *(int *)(param_1 + 0x54) = param_5;
    if (!bVar10) {
      ff_sws_init_range_convert(param_1);
    }
    uVar15 = av_get_bits_per_pixel(uVar18);
    *(undefined4 *)(param_1 + 0xd8) = uVar15;
    uVar15 = av_get_bits_per_pixel(uVar19);
    *(undefined4 *)(param_1 + 0xdc) = uVar15;
    lVar25 = *(long *)(param_1 + 0x120 + (long)*(int *)(param_1 + 0x198) * 8);
    if (lVar25 != 0) {
      iVar16 = *(int *)(lVar25 + 0x90);
      param_1 = lVar25;
      goto joined_r0x00453c2e;
    }
    iVar16 = 0;
    if (bVar10) goto code_r0x00454257;
    lVar25 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
    if (lVar25 == 0) goto code_r0x004547ae;
    if (((*(byte *)(lVar25 + 0x10) & 0x20) != 0) || (*(byte *)(lVar25 + 8) < 2)) {
      iVar14 = *(int *)(param_1 + 0x4c);
      lVar25 = av_pix_fmt_desc_get(iVar14);
      if (lVar25 == 0) goto code_r0x004547dd;
      if ((((*(byte *)(lVar25 + 0x10) & 10) == 0) && (1 < iVar14 - 9U)) &&
         (*(byte *)(lVar25 + 8) < 3)) goto code_r0x00453e6b;
code_r0x00454274:
      lVar25 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
      if (lVar25 == 0) {
code_r0x004547ae:
        av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x309);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      if (((*(byte *)(lVar25 + 0x10) & 0x20) != 0) || (*(byte *)(lVar25 + 8) < 2)) {
        iVar16 = *(int *)(param_1 + 0x4c);
        lVar25 = av_pix_fmt_desc_get(iVar16);
        if (lVar25 == 0) {
code_r0x004547dd:
          av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x329);
          (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
        if ((((*(byte *)(lVar25 + 0x10) & 10) != 0) || (iVar16 - 9U < 2)) ||
           (2 < *(byte *)(lVar25 + 8))) {
          ff_yuv2rgb_c_init_tables(param_1,param_2,param_3,param_6,param_7,param_8);
        }
      }
      uVar27 = (ulong)(int)*(uint *)(*param_4 + 4);
      uVar28 = (ulong)(int)*(uint *)*param_4;
      lVar25 = -((long)uVar27 >> 1);
      if (*(int *)(*param_4 + 8) < 1) {
        lVar25 = (long)uVar27 >> 1;
      }
      uVar21 = lVar25 + ((ulong)(uint)-*(int *)(*param_4 + 8) << 0x20);
      lVar25 = -((long)uVar28 >> 1);
      if (*(int *)(*param_4 + 0xc) < 1) {
        lVar25 = (long)uVar28 >> 1;
      }
      uVar26 = lVar25 + ((ulong)(uint)-*(int *)(*param_4 + 0xc) << 0x20);
      if ((uVar21 | uVar27) >> 0x20 == 0) {
        uVar21 = (uVar21 & 0xffffffff) / (ulong)*(uint *)(*param_4 + 4);
        if ((uVar26 | uVar28) >> 0x20 != 0) goto code_r0x0045433c;
code_r0x00454360:
        uVar26 = (uVar26 & 0xffffffff) / (ulong)*(uint *)*param_4;
      }
      else {
        uVar21 = (long)uVar21 / (long)uVar27;
        if ((uVar26 | uVar28) >> 0x20 == 0) goto code_r0x00454360;
code_r0x0045433c:
        uVar26 = (long)uVar26 / (long)uVar28;
      }
      auVar61._8_8_ = _UNK_005e4138;
      auVar61._0_8_ = _UNK_005e4138;
      auVar43._16_8_ = _UNK_005e4138;
      auVar43._0_16_ = auVar61;
      auVar43._24_8_ = _UNK_005e4138;
      auVar45._8_8_ = _UNK_005e4010;
      auVar45._0_8_ = _UNK_005e4010;
      auVar48._16_8_ = _UNK_005e4010;
      auVar48._0_16_ = auVar45;
      auVar48._24_8_ = _UNK_005e4010;
      lVar25 = 0x100000000 - uVar21;
      lVar24 = lVar25 - uVar26;
      auVar33._8_8_ = lVar25;
      auVar33._0_8_ = lVar25;
      auVar33._16_8_ = lVar25;
      auVar33._24_8_ = lVar25;
      auVar38._8_8_ = lVar24;
      auVar38._0_8_ = lVar24;
      auVar29._16_8_ = lVar24;
      auVar29._0_16_ = auVar38;
      auVar29._24_8_ = lVar24;
      auVar55._8_8_ = uVar28;
      auVar55._0_8_ = _UNK_005b1e60;
      auVar34._8_8_ = uVar27;
      auVar34._0_8_ = _UNK_005b1e60;
      auVar40 = vpsrlq_avx2(auVar29,0x20);
      auVar31._16_16_ = ZEXT116(1) * auVar55;
      auVar31._0_16_ = ZEXT116(0) * auVar55 | ZEXT116(1) * auVar34;
      auVar36 = vpsrlq_avx2(auVar31,0x20);
      auVar40 = vpmuludq_avx2(auVar40,auVar31);
      auVar31 = vpmuludq_avx2(auVar29,auVar31);
      auVar29 = vpmuludq_avx2(auVar29,auVar36);
      auVar51._8_8_ = uVar28 * lVar24;
      auVar51._0_8_ = uVar28 * lVar24;
      auVar36._0_8_ = auVar29._0_8_ + auVar40._0_8_;
      auVar36._8_8_ = auVar29._8_8_ + auVar40._8_8_;
      auVar36._16_8_ = auVar29._16_8_ + auVar40._16_8_;
      auVar36._24_8_ = auVar29._24_8_ + auVar40._24_8_;
      auVar36 = vpsllq_avx2(auVar36,0x20);
      lVar22 = (ulong)(-1 < lVar24) * 0x10000;
      auVar37._8_8_ = 0;
      auVar37._0_8_ = uVar27 * lVar24;
      auVar38 = vpunpcklqdq_avx(auVar38,auVar37);
      lVar25 = lVar22 + -0x8000 + lVar24 * 0x12a15;
      auVar40._16_16_ = ZEXT116(1) * auVar51;
      auVar40._0_16_ = ZEXT116(0) * auVar51 | ZEXT116(1) * auVar38;
      lVar22 = lVar22 + 0x7fff + lVar24 * 0x12a15;
      if (-1 < lVar25) {
        lVar22 = lVar25;
      }
      auVar40 = vpermq_avx2(auVar40,0xc4);
      uVar28 = lVar22 >> 0x10;
      auVar40 = vblendvpd_avx(auVar48,auVar43,auVar40);
      auVar7._0_8_ = auVar40._0_8_ + auVar31._0_8_ + auVar36._0_8_;
      auVar7._8_8_ = auVar40._8_8_ + auVar31._8_8_ + auVar36._8_8_;
      auVar7._16_8_ = auVar40._16_8_ + auVar31._16_8_ + auVar36._16_8_;
      auVar7._24_8_ = auVar40._24_8_ + auVar31._24_8_ + auVar36._24_8_;
      auVar34 = vpunpcklqdq_avx(auVar37,auVar51);
      auVar50._8_8_ = lVar22;
      auVar50._0_8_ = lVar22;
      auVar38 = vblendvpd_avx(auVar45,auVar61,auVar34);
      auVar38 = vpaddq_avx(auVar38,auVar34);
      auVar36 = vpcmpgtq_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),auVar7);
      auVar36 = vpsrlq_avx2(auVar36,0x30);
      auVar42._8_8_ = uVar26;
      auVar42._0_8_ = uVar26;
      auVar44._16_8_ = uVar26;
      auVar44._0_16_ = auVar42;
      auVar44._24_8_ = uVar26;
      auVar8._0_8_ = auVar7._0_8_ + auVar36._0_8_;
      auVar8._8_8_ = auVar7._8_8_ + auVar36._8_8_;
      auVar8._16_8_ = auVar7._16_8_ + auVar36._16_8_;
      auVar8._24_8_ = auVar7._24_8_ + auVar36._24_8_;
      auVar31 = vpsrad_avx2(auVar8,0x10);
      auVar40 = vpsrlq_avx2(auVar8,0x10);
      auVar36 = vpblendd_avx2(ZEXT1632(CONCAT88(lVar24 + uVar21,uVar28)),auVar44,0x30);
      auVar40 = vpblendd_avx2(auVar40,auVar31,0xaa);
      auVar36 = vpblendd_avx2(auVar36,auVar33,0xc0);
      auVar34 = vpcmpgtq_avx((undefined1  [16])0x0,auVar38);
      auVar34 = vpsrlq_avx(auVar34,0x30);
      auVar34 = vpaddq_avx(auVar38,auVar34);
      auVar38 = vpsrad_avx(auVar34,0x10);
      auVar55 = vpsrlq_avx(auVar34,0x10);
      auVar37 = vpblendd_avx2(auVar55,auVar38,10);
      uVar27 = auVar37._8_8_;
      auVar29 = vpsrlvq_avx2(ZEXT832(uVar28),_UNK_005e22a0);
      auVar31 = vpsllvq_avx2(auVar36,_UNK_005e22a0);
      auVar36 = vpsubq_avx2(_UNK_005e2e40 ^ auVar29,_UNK_005e2e40);
      auVar36 = vpblendd_avx2(auVar31,auVar36,3);
      auVar56._8_8_ = uVar21;
      auVar56._0_8_ = uVar21;
      auVar57._16_8_ = uVar21;
      auVar57._0_16_ = auVar56;
      auVar57._24_8_ = uVar21;
      auVar46._8_8_ = _UNK_005b1c38;
      auVar46._0_8_ = uVar26;
      auVar38 = vpunpcklqdq_avx(auVar42,auVar56);
      auVar31 = vpblendd_avx2(auVar44,auVar57,0xf0);
      auVar58._16_16_ = _UNK_005b0f30;
      auVar58._0_16_ = _UNK_005b0f30;
      auVar60._8_8_ = uVar21;
      auVar60._0_8_ = _UNK_005b22b0;
      auVar55 = vpcmpgtq_avx(auVar46,auVar60);
      auVar61 = vpsrad_avx(auVar50,0x11);
      auVar51 = vpsrlq_avx(auVar50,0x11);
      auVar51 = vpblendd_avx2(auVar51,auVar61,10);
      auVar62._8_8_ = -(lVar22 >> 0x11);
      auVar62._0_8_ = -(lVar22 >> 0x11);
      auVar38 = vblendvpd_avx(auVar51,auVar62,auVar38);
      auVar51 = vpsrad_avx(auVar34,0x11);
      auVar34 = vpsrlq_avx(auVar34,0x11);
      auVar33 = vpsllvq_avx2(auVar31,auVar58);
      auVar34 = vpblendd_avx2(auVar34,auVar51,10);
      auVar29 = vpermq_avx2(ZEXT1632(auVar37),0x60);
      auVar31 = vpermpd_avx2(ZEXT1632(auVar38),0xd4);
      auVar29 = vpsrlvq_avx2(auVar29,auVar58);
      auVar59._16_16_ = _UNK_005b16b0;
      auVar59._0_16_ = _UNK_005b16b0;
      auVar38 = vpsubq_avx(auVar55,auVar34 ^ auVar55);
      auVar49._8_8_ = _UNK_005e42e8;
      auVar49._0_8_ = _UNK_005e42e8;
      auVar49._16_8_ = _UNK_005e42e8;
      auVar49._24_8_ = _UNK_005e42e8;
      lVar25 = -auVar34._0_8_;
      if (-1 < (long)(lVar24 + uVar21)) {
        lVar25 = auVar34._0_8_;
      }
      auVar31 = vunpcklpd_avx(auVar31,auVar49);
      auVar29 = vpsubq_avx2(auVar29 ^ auVar59,auVar59);
      auVar29 = vpblendd_avx2(auVar33,auVar29,0xcc);
      auVar52._8_8_ = lVar25;
      auVar52._0_8_ = _UNK_005e42e8;
      auVar51 = ZEXT116(0) * auVar38 | ZEXT116(1) * auVar52;
      auVar35._8_8_ = 0;
      auVar35._0_8_ = (SUB168(ZEXT116(1) * auVar38,0) + auVar36._16_8_) / auVar37._0_8_;
      auVar39._8_8_ = 0;
      auVar39._0_8_ = (auVar51._0_8_ + auVar36._0_8_) / (long)uVar28;
      auVar55 = vshufps_avx(auVar39,auVar35,0);
      uVar15 = (undefined4)((auVar51._8_8_ + auVar36._8_8_) / auVar37._0_8_);
      auVar32._4_4_ = uVar15;
      auVar32._0_4_ = uVar15;
      auVar32._8_4_ = uVar15;
      auVar32._12_4_ = uVar15;
      auVar41._8_8_ = 0;
      auVar41._0_8_ = (SUB168(ZEXT116(1) * auVar38,8) + auVar36._24_8_) / (long)uVar27;
      auVar37 = vshufps_avx(auVar32,auVar41,8);
      auVar47._8_8_ = 0;
      auVar47._0_8_ = (auVar31._24_8_ + auVar29._24_8_) / auVar40._24_8_;
      auVar53._8_8_ = 0;
      auVar53._0_8_ = (auVar31._16_8_ + auVar29._16_8_) / auVar40._16_8_;
      auVar38 = vpunpcklqdq_avx(auVar53,auVar47);
      lVar25 = -auVar34._8_8_;
      if (-1 < (long)uVar21) {
        lVar25 = auVar34._8_8_;
      }
      uVar28 = lVar25 + uVar21 * 0x8000;
      auVar30._8_8_ = 0;
      auVar30._0_8_ = (auVar31._0_8_ + auVar29._0_8_) / auVar40._0_8_;
      auVar54._8_8_ = 0;
      auVar54._0_8_ = (auVar31._8_8_ + auVar29._8_8_) / auVar40._8_8_;
      auVar34 = vpunpcklqdq_avx(auVar30,auVar54);
      auVar38 = vshufps_avx(auVar34,auVar38,0x88);
      auVar34 = vpsubd_avx((undefined1  [16])0x0,auVar38);
      auVar38 = vpshufd_avx(auVar34,0xe5);
      auVar34 = vpblendd_avx2(auVar34,auVar55,10);
      auVar38 = vpblendd_avx2(auVar38,auVar37,6);
      *(undefined1 (*) [16])(param_1 + 0x9a80) = auVar34;
      *(undefined1 (*) [16])(param_1 + 0x9a90) = auVar38;
      if ((uVar28 | uVar27) >> 0x20 == 0) {
        uVar15 = (undefined4)((uVar28 & 0xffffffff) / (uVar27 & 0xffffffff));
      }
      else {
        uVar15 = (undefined4)((long)uVar28 / (long)uVar27);
      }
      *(undefined4 *)(param_1 + 0x9aa0) = uVar15;
      uVar12 = _UNK_005e1c18;
      uVar9 = _UNK_005e1c10;
      uVar19 = _UNK_005e1c08;
      uVar18 = _UNK_005e1c00;
      if (*param_4 == ff_yuv2rgb_coeffs._80_16_) {
        *(undefined4 *)(param_1 + 0x9aa0) = 0xfffff6e4;
        *(undefined8 *)(param_1 + 0x9a80) = uVar18;
        *(undefined8 *)(param_1 + 0x9a88) = uVar19;
        *(undefined8 *)(param_1 + 0x9a90) = uVar9;
        *(undefined8 *)(param_1 + 0x9a98) = uVar12;
      }
      lVar25 = 0;
      do {
        iVar16 = 0;
        if ((long)(char)fill_rgb2yuv_table_map[lVar25] < 0) {
          *(undefined2 *)(param_1 + 0x9ac0 + lVar25 * 2) = 0;
        }
        else {
          *(undefined2 *)(param_1 + 0x9ac0 + lVar25 * 2) =
               *(undefined2 *)(param_1 + 0x9a80 + (long)(char)fill_rgb2yuv_table_map[lVar25] * 4);
        }
        lVar25 = lVar25 + 1;
      } while (lVar25 != 0x118);
      goto code_r0x00454257;
    }
code_r0x00453e6b:
    lVar25 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x48));
    if (lVar25 == 0) goto code_r0x004547ae;
    if (((*(byte *)(lVar25 + 0x10) & 0x20) != 0) || (*(byte *)(lVar25 + 8) < 2)) {
      iVar14 = *(int *)(param_1 + 0x48);
      lVar25 = av_pix_fmt_desc_get(iVar14);
      if (lVar25 == 0) goto code_r0x004547dd;
      if ((((*(byte *)(lVar25 + 0x10) & 10) != 0) || (iVar14 - 9U < 2)) ||
         (2 < *(byte *)(lVar25 + 8))) goto code_r0x00454274;
    }
    uVar17 = (uint)(*(undefined1 (*) [16])(param_1 + 0x9d7c) !=
                   *(undefined1 (*) [16])(param_1 + 0x9d6c));
    if (*(long *)(param_1 + 0x120) != 0) {
      iVar16 = -uVar17;
      goto code_r0x00454257;
    }
    if (uVar17 == 0) goto code_r0x00454257;
    iVar14 = *(int *)(param_1 + 0x38);
    if ((long)iVar14 == 0) goto code_r0x00454257;
    iVar1 = *(int *)(param_1 + 0x3c);
    if ((long)iVar1 == 0) goto code_r0x00454257;
    iVar2 = *(int *)(param_1 + 0x40);
    if ((long)iVar2 == 0) goto code_r0x00454257;
    iVar3 = *(int *)(param_1 + 0x44);
    if ((long)iVar3 == 0) goto code_r0x00454257;
    av_log(param_1,0x28,&UNK_0059e30d);
    lVar25 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
    if (lVar25 == 0) {
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x2fb);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    if (*(int *)(lVar25 + 0x28) - 0xfU < 0xfffffffa) {
      lVar25 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
      if (lVar25 == 0) {
        av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x2ed);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      if (*(int *)(lVar25 + 0x28) == 0x10) goto code_r0x00453f82;
      iVar16 = *(int *)(param_1 + 0x48);
      lVar25 = av_pix_fmt_desc_get(iVar16);
      if (lVar25 == 0) goto code_r0x0045480c;
      if ((iVar16 == 0xb) || ((*(byte *)(lVar25 + 0x10) & 0x80) != 0)) {
        iVar16 = *(int *)(param_1 + 0x4c);
        lVar25 = av_pix_fmt_desc_get(iVar16);
        if (lVar25 == 0) goto code_r0x0045480c;
        uVar15 = 0x1c;
        if ((iVar16 != 0xb) && ((*(byte *)(lVar25 + 0x10) & 0x80) == 0)) goto code_r0x00454016;
      }
      else {
code_r0x00454016:
        uVar15 = 3;
      }
    }
    else {
code_r0x00453f82:
      iVar16 = *(int *)(param_1 + 0x48);
      lVar25 = av_pix_fmt_desc_get(iVar16);
      if (lVar25 == 0) {
code_r0x0045480c:
        av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,900);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      if ((iVar16 == 0xb) || ((*(byte *)(lVar25 + 0x10) & 0x80) != 0)) {
        iVar16 = *(int *)(param_1 + 0x4c);
        lVar25 = av_pix_fmt_desc_get(iVar16);
        if (lVar25 == 0) goto code_r0x0045480c;
        uVar15 = 0x6b;
        if ((iVar16 == 0xb) || ((*(byte *)(lVar25 + 0x10) & 0x80) != 0)) goto code_r0x0045401c;
      }
      uVar15 = 0x3a;
    }
code_r0x0045401c:
    lVar25 = (long)iVar1 * (long)iVar14;
    lVar22 = (long)iVar3 * (long)iVar2;
    iVar23 = iVar14;
    iVar11 = iVar1;
    if (lVar25 - lVar22 != 0 && lVar22 <= lVar25) {
      iVar23 = iVar2;
      iVar11 = iVar3;
    }
    iVar16 = av_image_alloc(param_1 + 0x158,param_1 + 0x138);
    if (iVar16 < 0) goto code_r0x00454257;
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    uVar5 = *(undefined4 *)(param_1 + 0x48);
    puVar20 = (undefined8 *)av_mallocz(0xd050);
    if (puVar20 == (undefined8 *)0x0) {
      *(undefined8 *)(param_1 + 0x120) = 0;
code_r0x00454251:
      iVar16 = -1;
      goto code_r0x00454257;
    }
    *puVar20 = ff_sws_context_class;
    av_opt_set_defaults(puVar20);
    puVar20[0x19fb] = 0;
    *(undefined4 *)(puVar20 + 2) = uVar4;
    *(int *)(puVar20 + 7) = iVar14;
    *(int *)((long)puVar20 + 0x3c) = iVar1;
    *(int *)(puVar20 + 8) = iVar23;
    *(int *)((long)puVar20 + 0x44) = iVar11;
    *(undefined4 *)(puVar20 + 9) = uVar5;
    *(undefined4 *)((long)puVar20 + 0x4c) = uVar15;
    uVar18 = *(undefined8 *)(param_1 + 0x20);
    puVar20[3] = *(undefined8 *)(param_1 + 0x18);
    puVar20[4] = uVar18;
    *(undefined8 **)(param_1 + 0x120) = puVar20;
    *(undefined4 *)(puVar20 + 6) = *(undefined4 *)(param_1 + 0x30);
    puVar20[0xb] = *(undefined8 *)(param_1 + 0x58);
    iVar16 = sws_init_context(puVar20,0,0);
    if (iVar16 < 0) goto code_r0x00454257;
    sws_setColorspaceDetails
              (*(undefined8 *)(param_1 + 0x120),param_2,param_3,param_4,param_5,param_6,param_7,
               param_8);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    uVar5 = *(undefined4 *)(param_1 + 0x4c);
    puVar20 = (undefined8 *)av_mallocz(0xd050);
    if (puVar20 == (undefined8 *)0x0) {
      *(undefined8 *)(param_1 + 0x128) = 0;
      goto code_r0x00454251;
    }
    *puVar20 = ff_sws_context_class;
    av_opt_set_defaults(puVar20);
    puVar20[0x19fb] = 0;
    *(undefined4 *)(puVar20 + 2) = uVar4;
    *(int *)(puVar20 + 7) = iVar23;
    *(int *)((long)puVar20 + 0x3c) = iVar11;
    *(int *)(puVar20 + 8) = iVar2;
    *(int *)((long)puVar20 + 0x44) = iVar3;
    *(undefined4 *)(puVar20 + 9) = uVar15;
    *(undefined4 *)((long)puVar20 + 0x4c) = uVar5;
    uVar18 = *(undefined8 *)(param_1 + 0x20);
    puVar20[3] = *(undefined8 *)(param_1 + 0x18);
    puVar20[4] = uVar18;
    *(undefined8 **)(param_1 + 0x128) = puVar20;
    *(int *)(puVar20 + 10) = param_3;
    *(int *)((long)puVar20 + 0x54) = param_5;
    puVar20[0xc] = *(undefined8 *)(param_1 + 0x60);
    iVar16 = sws_init_context(puVar20,0,0);
    if (iVar16 < 0) goto code_r0x00454257;
    param_1 = *(long *)(param_1 + 0x128);
    bVar13 = true;
    iStack_8c = 0;
    param_7 = 0x10000;
    param_8 = 0x10000;
    iVar16 = *(int *)(param_1 + 0x90);
    param_6 = iStack_8c;
  } while( true );
}

