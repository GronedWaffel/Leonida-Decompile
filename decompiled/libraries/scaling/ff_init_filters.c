/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ff_init_filters(long param_1)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  code *pcVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [16];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  int iVar32;
  ulong uVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  int iVar37;
  uint uVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  undefined1 (*pauVar42) [32];
  ulong uVar43;
  ulong uVar44;
  long lVar45;
  long lVar46;
  ulong uVar47;
  bool bVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [32];
  undefined1 auVar53 [16];
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  undefined1 auVar58 [32];
  bool bStack_19a;
  bool bStack_199;
  
  uVar6 = *(undefined4 *)(param_1 + 0x4c);
  lVar29 = av_pix_fmt_desc_get(uVar6);
  if (lVar29 == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x310);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar11 = (code *)invalidInstructionException();
    (*pcVar11)();
  }
  iVar28 = 1;
  if ((*(byte *)(lVar29 + 0x10) & 0x10) != 0) {
    lVar29 = av_pix_fmt_desc_get(uVar6);
    if (lVar29 == 0) {
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x309);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar11 = (code *)invalidInstructionException();
      (*pcVar11)();
    }
    if (((*(byte *)(lVar29 + 0x10) & 0x20) == 0) && (1 < *(byte *)(lVar29 + 8))) {
      iVar7 = *(int *)(param_1 + 0x4c);
      lVar29 = av_pix_fmt_desc_get(iVar7);
      if (lVar29 == 0) {
        av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x329);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar11 = (code *)invalidInstructionException();
        (*pcVar11)();
      }
      if ((((*(byte *)(lVar29 + 0x10) & 10) != 0) || (iVar7 - 9U < 2)) ||
         (2 < *(byte *)(lVar29 + 8))) {
        iVar28 = 2;
      }
    }
  }
  bStack_199 = true;
  bStack_19a = true;
  if (((*(long *)(param_1 + 0xcf38) == 0) && (bStack_19a = true, *(long *)(param_1 + 0xcf50) == 0))
     && (bStack_19a = true, *(long *)(param_1 + 0xcf40) == 0)) {
    bStack_19a = *(long *)(param_1 + 0xcf58) != 0;
  }
  if (*(long *)(param_1 + 0xcf48) == 0) {
    bStack_199 = *(long *)(param_1 + 0xcf60) != 0;
  }
  uVar26 = *(int *)(param_1 + 0x48) - 8;
  lVar29 = 0x9a80;
  if (uVar26 < 0xf) {
    lVar29 = *(long *)(&UNK_00f1aae0 + (ulong)uVar26 * 8);
  }
  iVar7 = *(int *)(param_1 + 0x1a8);
  iVar8 = *(int *)(param_1 + 0xe44);
  uVar26 = *(uint *)(param_1 + 0x44);
  uVar43 = (ulong)(int)uVar26;
  iVar9 = *(int *)(param_1 + 0xe40);
  iVar32 = iVar8;
  iVar35 = iVar9;
  if (0 < (long)uVar43) {
    uVar34 = *(uint *)(param_1 + 0xec);
    lVar31 = *(long *)(param_1 + 0xe28);
    lVar46 = *(long *)(param_1 + 0xe30);
    lVar45 = (long)*(int *)(param_1 + 0xc4);
    iVar40 = iVar9 + -1;
    iVar41 = iVar8 + -1;
    uVar27 = -1 << (uVar34 & 0x1f);
    if (uVar26 < 4) {
      uVar44 = 0;
    }
    else {
      if (uVar26 < 0x10) {
        uVar33 = 0;
      }
      else {
        auVar54._4_4_ = uVar27;
        auVar54._0_4_ = uVar27;
        auVar54._8_4_ = uVar27;
        auVar54._12_4_ = uVar27;
        auVar54._16_4_ = uVar27;
        auVar54._20_4_ = uVar27;
        auVar54._24_4_ = uVar27;
        auVar54._28_4_ = uVar27;
        auVar55._4_4_ = uVar34;
        auVar55._0_4_ = uVar34;
        auVar55._8_4_ = uVar34;
        auVar55._12_4_ = uVar34;
        auVar55._16_4_ = uVar34;
        auVar55._20_4_ = uVar34;
        auVar55._24_4_ = uVar34;
        auVar55._28_4_ = uVar34;
        pauVar42 = (undefined1 (*) [32])(lVar31 + 0x20);
        uVar44 = (ulong)(uVar26 & 0x7ffffff0);
        auVar56._4_4_ = iVar9;
        auVar56._0_4_ = iVar9;
        auVar56._8_4_ = iVar9;
        auVar56._12_4_ = iVar9;
        auVar56._16_4_ = iVar9;
        auVar56._20_4_ = iVar9;
        auVar56._24_4_ = iVar9;
        auVar56._28_4_ = iVar9;
        auVar52._4_4_ = iVar8;
        auVar52._0_4_ = iVar8;
        auVar52._8_4_ = iVar8;
        auVar52._12_4_ = iVar8;
        auVar52._16_4_ = iVar8;
        auVar52._20_4_ = iVar8;
        auVar52._24_4_ = iVar8;
        auVar52._28_4_ = iVar8;
        uVar47 = 0;
        uVar33 = uVar44;
        auVar15 = auVar56;
        auVar16 = auVar52;
        do {
          if (uVar47 >> 0x20 == 0) {
            iVar32 = (int)((uVar47 & 0xffffffff) / (ulong)uVar26);
          }
          else {
            iVar32 = (int)((long)uVar47 / (long)uVar43);
          }
          uVar30 = lVar45 * 4 + uVar47;
          if (uVar30 >> 0x20 == 0) {
            iVar35 = (int)((uVar30 & 0xffffffff) / (ulong)uVar26);
          }
          else {
            iVar35 = (int)((long)uVar30 / (long)uVar43);
          }
          uVar30 = lVar45 * 8 + uVar47;
          if (uVar30 >> 0x20 == 0) {
            iVar37 = (int)((uVar30 & 0xffffffff) / (ulong)uVar26);
          }
          else {
            iVar37 = (int)((long)uVar30 / (long)uVar43);
          }
          uVar30 = lVar45 * 0xc + uVar47;
          if (uVar30 >> 0x20 == 0) {
            iVar39 = (int)((uVar30 & 0xffffffff) / (ulong)uVar26);
          }
          else {
            iVar39 = (int)((long)uVar30 / (long)uVar43);
          }
          auVar4 = pauVar42[-1];
          auVar5 = *pauVar42;
          uVar47 = uVar47 + lVar45 * 0x10;
          pauVar42 = pauVar42 + 2;
          uVar33 = uVar33 - 0x10;
          auVar13._0_4_ = iVar40 + auVar4._0_4_;
          auVar13._4_4_ = iVar40 + auVar4._4_4_;
          auVar13._8_4_ = iVar40 + auVar4._8_4_;
          auVar13._12_4_ = iVar40 + auVar4._12_4_;
          auVar13._16_4_ = iVar40 + auVar4._16_4_;
          auVar13._20_4_ = iVar40 + auVar4._20_4_;
          auVar13._24_4_ = iVar40 + auVar4._24_4_;
          auVar13._28_4_ = iVar40 + auVar4._28_4_;
          auVar14._0_4_ = iVar40 + auVar5._0_4_;
          auVar14._4_4_ = iVar40 + auVar5._4_4_;
          auVar14._8_4_ = iVar40 + auVar5._8_4_;
          auVar14._12_4_ = iVar40 + auVar5._12_4_;
          auVar14._16_4_ = iVar40 + auVar5._16_4_;
          auVar14._20_4_ = iVar40 + auVar5._20_4_;
          auVar14._24_4_ = iVar40 + auVar5._24_4_;
          auVar14._28_4_ = iVar40 + auVar5._28_4_;
          auVar50 = ZEXT416(*(uint *)(lVar46 + (long)iVar35 * 4));
          auVar49 = ZEXT116(0) * auVar50 |
                    ZEXT116(1) * ZEXT416(*(uint *)(lVar46 + (long)iVar32 * 4));
          auVar50 = ZEXT116(1) * auVar50;
          auVar57._16_16_ = auVar50;
          auVar57._0_16_ = auVar49;
          auVar53 = ZEXT416(*(uint *)(lVar46 + (long)iVar39 * 4));
          auVar51 = ZEXT116(0) * auVar53 |
                    ZEXT116(1) * ZEXT416(*(uint *)(lVar46 + (long)iVar37 * 4));
          auVar53 = ZEXT116(1) * auVar53;
          auVar58._16_16_ = auVar53;
          auVar58._0_16_ = auVar51;
          auVar18._0_4_ = auVar49._0_4_ + iVar41;
          auVar18._4_4_ = auVar49._4_4_ + iVar41;
          auVar18._8_4_ = auVar49._8_4_ + iVar41;
          auVar18._12_4_ = auVar49._12_4_ + iVar41;
          auVar18._16_4_ = auVar50._0_4_ + iVar41;
          auVar18._20_4_ = auVar50._4_4_ + iVar41;
          auVar18._24_4_ = auVar50._8_4_ + iVar41;
          auVar18._28_4_ = auVar50._12_4_ + iVar41;
          auVar18 = vpsllvd_avx2(auVar18,auVar55);
          auVar19._0_4_ = auVar51._0_4_ + iVar41;
          auVar19._4_4_ = auVar51._4_4_ + iVar41;
          auVar19._8_4_ = auVar51._8_4_ + iVar41;
          auVar19._12_4_ = auVar51._12_4_ + iVar41;
          auVar19._16_4_ = auVar53._0_4_ + iVar41;
          auVar19._20_4_ = auVar53._4_4_ + iVar41;
          auVar19._24_4_ = auVar53._8_4_ + iVar41;
          auVar19._28_4_ = auVar53._12_4_ + iVar41;
          auVar19 = vpsllvd_avx2(auVar19,auVar55);
          auVar13 = vpmaxsd_avx2(auVar13,auVar18);
          auVar13 = vpand_avx2(auVar13,auVar54);
          auVar14 = vpmaxsd_avx2(auVar14,auVar19);
          auVar18 = vpsubd_avx2(auVar13,auVar4);
          auVar4 = vpand_avx2(auVar14,auVar54);
          auVar56 = vpmaxsd_avx2(auVar56,auVar18);
          auVar5 = vpsubd_avx2(auVar4,auVar5);
          auVar4 = vpsravd_avx2(auVar4,auVar55);
          auVar15 = vpmaxsd_avx2(auVar15,auVar5);
          auVar5 = vpsravd_avx2(auVar13,auVar55);
          auVar4 = vpsubd_avx2(auVar4,auVar58);
          auVar5 = vpsubd_avx2(auVar5,auVar57);
          auVar52 = vpmaxsd_avx2(auVar52,auVar4);
          auVar16 = vpmaxsd_avx2(auVar16,auVar5);
        } while (uVar33 != 0);
        auVar56 = vpmaxsd_avx2(auVar56,auVar15);
        auVar50 = vpmaxsd_avx(auVar56._0_16_,auVar56._16_16_);
        auVar53 = vpshufd_avx(auVar50,0xee);
        auVar50 = vpmaxsd_avx(auVar50,auVar53);
        auVar53 = vpshufd_avx(auVar50,0x55);
        auVar50 = vpmaxsd_avx(auVar50,auVar53);
        iVar35 = auVar50._0_4_;
        auVar56 = vpmaxsd_avx2(auVar16,auVar52);
        auVar50 = vpmaxsd_avx(auVar56._0_16_,auVar56._16_16_);
        auVar53 = vpshufd_avx(auVar50,0xee);
        auVar50 = vpmaxsd_avx(auVar50,auVar53);
        auVar53 = vpshufd_avx(auVar50,0x55);
        auVar50 = vpmaxsd_avx(auVar50,auVar53);
        iVar32 = auVar50._0_4_;
        if ((uVar26 & 0x7ffffff0) == uVar26) goto code_r0x0033eea1;
        uVar33 = uVar44;
        if ((uVar43 & 0xc) == 0) goto code_r0x0033f4b1;
      }
      auVar51._4_4_ = uVar34;
      auVar51._0_4_ = uVar34;
      auVar51._8_4_ = uVar34;
      auVar51._12_4_ = uVar34;
      auVar49._4_4_ = uVar27;
      auVar49._0_4_ = uVar27;
      auVar49._8_4_ = uVar27;
      auVar49._12_4_ = uVar27;
      uVar44 = (ulong)(uVar26 & 0x7ffffffc);
      uVar47 = uVar33 * lVar45;
      auVar50._4_4_ = iVar35;
      auVar50._0_4_ = iVar35;
      auVar50._8_4_ = iVar35;
      auVar50._12_4_ = iVar35;
      auVar53._4_4_ = iVar32;
      auVar53._0_4_ = iVar32;
      auVar53._8_4_ = iVar32;
      auVar53._12_4_ = iVar32;
      do {
        if (uVar47 >> 0x20 == 0) {
          iVar32 = (int)((uVar47 & 0xffffffff) / (ulong)uVar26);
        }
        else {
          iVar32 = (int)((long)uVar47 / (long)uVar43);
        }
        auVar3 = *(undefined1 (*) [16])(lVar31 + uVar33 * 4);
        uVar33 = uVar33 + 4;
        uVar47 = uVar47 + lVar45 * 4;
        uVar38 = *(uint *)(lVar46 + (long)iVar32 * 4);
        auVar12._0_4_ = iVar40 + auVar3._0_4_;
        auVar12._4_4_ = iVar40 + auVar3._4_4_;
        auVar12._8_4_ = iVar40 + auVar3._8_4_;
        auVar12._12_4_ = iVar40 + auVar3._12_4_;
        auVar17._0_4_ = uVar38 + iVar41;
        auVar17._4_4_ = iVar41;
        auVar17._8_4_ = iVar41;
        auVar17._12_4_ = iVar41;
        auVar17 = vpsllvd_avx2(auVar17,auVar51);
        auVar12 = vpmaxsd_avx(auVar12,auVar17);
        auVar12 = vpand_avx(auVar12,auVar49);
        auVar3 = vpsubd_avx(auVar12,auVar3);
        auVar50 = vpmaxsd_avx(auVar50,auVar3);
        auVar3 = vpsravd_avx2(auVar12,auVar51);
        auVar3 = vpsubd_avx(auVar3,ZEXT416(uVar38));
        auVar53 = vpmaxsd_avx(auVar53,auVar3);
      } while (uVar44 != uVar33);
      auVar49 = vpshufd_avx(auVar50,0xee);
      auVar50 = vpmaxsd_avx(auVar50,auVar49);
      auVar49 = vpshufd_avx(auVar50,0x55);
      auVar50 = vpmaxsd_avx(auVar50,auVar49);
      iVar35 = auVar50._0_4_;
      auVar50 = vpshufd_avx(auVar53,0xee);
      auVar50 = vpmaxsd_avx(auVar53,auVar50);
      auVar53 = vpshufd_avx(auVar50,0x55);
      auVar50 = vpmaxsd_avx(auVar50,auVar53);
      iVar32 = auVar50._0_4_;
      if ((uVar26 & 0x7ffffffc) == uVar26) goto code_r0x0033eea1;
    }
code_r0x0033f4b1:
    uVar33 = uVar44 * lVar45;
    do {
      if (uVar33 >> 0x20 == 0) {
        iVar37 = (int)((uVar33 & 0xffffffff) / (ulong)uVar26);
      }
      else {
        iVar37 = (int)((long)uVar33 / (long)uVar43);
      }
      iVar39 = *(int *)(lVar31 + uVar44 * 4);
      iVar37 = *(int *)(lVar46 + (long)iVar37 * 4);
      uVar36 = iVar40 + iVar39;
      uVar38 = iVar41 + iVar37 << (uVar34 & 0x1f);
      if ((int)uVar38 < (int)uVar36) {
        uVar38 = uVar36;
      }
      iVar39 = (uVar38 & uVar27) - iVar39;
      if (iVar35 <= iVar39) {
        iVar35 = iVar39;
      }
      iVar37 = ((int)(uVar38 & uVar27) >> (uVar34 & 0x1f)) - iVar37;
      if (iVar32 <= iVar37) {
        iVar32 = iVar37;
      }
      uVar44 = uVar44 + 1;
      uVar33 = uVar33 + lVar45;
    } while (uVar43 != uVar44);
  }
code_r0x0033eea1:
  iVar40 = iVar9 + 4;
  if (iVar9 + 4 < iVar35) {
    iVar40 = iVar35;
  }
  iVar9 = iVar8 + 4;
  if (iVar8 + 4 < iVar32) {
    iVar9 = iVar32;
  }
  iVar32 = (*(int *)(param_1 + 0x40) * 2 + 0x51U & 0xfffffff0) << (*(int *)(param_1 + 0xe0) == 0x10)
  ;
  iVar35 = bStack_199 + 2 + (uint)bStack_19a;
  iVar8 = iVar32 * 4;
  if (*(int *)(param_1 + 0xe0) != 0x20) {
    iVar8 = iVar32;
  }
  uVar26 = bStack_199 + 1;
  if (bStack_199 + 1 < bStack_19a + 1) {
    uVar26 = bStack_19a + 1;
  }
  bVar48 = iVar7 != 0;
  *(uint *)(param_1 + 0x1cc) = uVar26 + 2;
  *(uint *)(param_1 + 0x1c0) = iVar28 + iVar35 + (uint)bVar48 * 2;
  *(uint *)(param_1 + 0x1c4) = bStack_19a + 1 + (uint)bVar48;
  *(uint *)(param_1 + 0x1c8) = iVar35 + (uint)bVar48;
  lVar31 = av_pix_fmt_desc_get(*(int *)(param_1 + 0x48));
  if (lVar31 == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x37d);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar11 = (code *)invalidInstructionException();
    (*pcVar11)();
  }
  if (((*(byte *)(lVar31 + 0x11) & 2) != 0) && (*(int *)(lVar31 + 0x28) == 0x10)) {
    lVar31 = av_malloc(1);
    *(long *)(param_1 + 0xcfe8) = lVar31;
    if (lVar31 == 0) {
      return -0xc;
    }
    ff_init_half2float_tables(lVar31);
    *(undefined8 *)(param_1 + 0xcf30) = *(undefined8 *)(param_1 + 0xcfe8);
  }
  lVar31 = av_calloc((long)*(int *)(param_1 + 0x1c0),0x28);
  *(long *)(param_1 + 0x1d8) = lVar31;
  if (lVar31 == 0) {
    return -0xc;
  }
  lVar31 = av_calloc((long)*(int *)(param_1 + 0x1cc),0x98);
  *(long *)(param_1 + 0x1d0) = lVar31;
  if (lVar31 == 0) {
    iVar28 = -0xc;
  }
  else {
    iVar28 = alloc_slice(lVar31,*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x3c),
                         *(undefined4 *)(param_1 + 0xbc),*(undefined4 *)(param_1 + 0xe8),
                         *(undefined4 *)(param_1 + 0xec),0);
    if (-1 < iVar28) {
      lVar31 = 1;
      if (3 < *(int *)(param_1 + 0x1cc)) {
        lVar46 = 0x98;
        do {
          iVar28 = alloc_slice(*(long *)(param_1 + 0x1d0) + lVar46,*(undefined4 *)(param_1 + 0x48),
                               iVar40,iVar9,*(undefined4 *)(param_1 + 0xe8),
                               *(undefined4 *)(param_1 + 0xec),0);
          if ((iVar28 < 0) ||
             (iVar28 = alloc_lines(*(long *)(param_1 + 0x1d0) + lVar46,
                                   *(int *)(param_1 + 0x38) * 2 + 0x5dU & 0xfffffff0), iVar28 < 0))
          goto code_r0x0033f531;
          lVar31 = lVar31 + 1;
          lVar46 = lVar46 + 0x98;
        } while (lVar31 < (long)*(int *)(param_1 + 0x1cc) + -2);
      }
      lVar31 = lVar31 * 0x98;
      iVar28 = alloc_slice(*(long *)(param_1 + 0x1d0) + lVar31,*(undefined4 *)(param_1 + 0x48),
                           iVar40,iVar9,*(undefined4 *)(param_1 + 0xf0),
                           *(undefined4 *)(param_1 + 0xf4),1);
      if ((-1 < iVar28) &&
         (iVar28 = alloc_lines(*(long *)(param_1 + 0x1d0) + lVar31,iVar8,
                               *(undefined4 *)(param_1 + 0x40)), uVar6 = _UNK_005e48a0,
         uVar25 = _UNK_005e2ef8, uVar24 = _UNK_005e2ef0, uVar23 = _UNK_005e2ee8,
         uVar22 = _UNK_005e2ee0, uVar21 = _UNK_005b20f8, uVar20 = _UNK_005b20f0, -1 < iVar28)) {
        lVar31 = lVar31 + *(long *)(param_1 + 0x1d0);
        if (*(int *)(param_1 + 0xe0) < 0x10) {
          uVar34 = iVar8 >> 1;
          if (-1 < (int)uVar34) {
            iVar28 = *(int *)(lVar31 + 0x18);
            uVar43 = (ulong)uVar34;
            if (0 < (long)iVar28) {
              lVar45 = 0;
              uVar27 = (uint)(uVar43 + 1);
              lVar46 = *(long *)(lVar31 + 0x28);
              do {
                lVar10 = *(long *)(lVar46 + lVar45 * 8);
                if (iVar8 == 0) {
                  uVar33 = 0;
                }
                else {
                  uVar47 = 0;
                  if (0x3f < uVar34) {
                    do {
                      puVar2 = (undefined8 *)(lVar10 + uVar47 * 2);
                      *puVar2 = uVar22;
                      puVar2[1] = uVar23;
                      puVar2[2] = uVar24;
                      puVar2[3] = uVar25;
                      puVar2 = (undefined8 *)(lVar10 + 0x20 + uVar47 * 2);
                      *puVar2 = uVar22;
                      puVar2[1] = uVar23;
                      puVar2[2] = uVar24;
                      puVar2[3] = uVar25;
                      puVar2 = (undefined8 *)(lVar10 + 0x40 + uVar47 * 2);
                      *puVar2 = uVar22;
                      puVar2[1] = uVar23;
                      puVar2[2] = uVar24;
                      puVar2[3] = uVar25;
                      puVar2 = (undefined8 *)(lVar10 + 0x60 + uVar47 * 2);
                      *puVar2 = uVar22;
                      puVar2[1] = uVar23;
                      puVar2[2] = uVar24;
                      puVar2[3] = uVar25;
                      uVar47 = uVar47 + 0x40;
                    } while ((uVar27 & 0x7fffffc0) != uVar47);
                    uVar47 = (ulong)(uVar34 & 0x7fffffc0);
                    uVar33 = (ulong)(uVar34 & 0x7fffffc0);
                    if ((uVar34 & 0x38) == 0) goto code_r0x0033f640;
                  }
                  do {
                    puVar2 = (undefined8 *)(lVar10 + uVar47 * 2);
                    *puVar2 = uVar20;
                    puVar2[1] = uVar21;
                    uVar47 = uVar47 + 8;
                    uVar33 = (ulong)(uVar34 & 0x7ffffff8);
                  } while ((uVar27 & 0x7ffffff8) != uVar47);
                }
code_r0x0033f640:
                do {
                  *(undefined2 *)(lVar10 + uVar33 * 2) = 0x4000;
                  uVar33 = uVar33 + 1;
                } while (uVar43 + 1 != uVar33);
                lVar45 = lVar45 + 1;
              } while (lVar45 != iVar28);
            }
            uVar25 = _UNK_005e2ef8;
            uVar24 = _UNK_005e2ef0;
            uVar23 = _UNK_005e2ee8;
            uVar22 = _UNK_005e2ee0;
            uVar21 = _UNK_005b20f8;
            uVar20 = _UNK_005b20f0;
            iVar28 = *(int *)(lVar31 + 0x38);
            if (0 < (long)iVar28) {
              lVar45 = 0;
              uVar27 = (uint)(uVar43 + 1);
              lVar46 = *(long *)(lVar31 + 0x48);
              do {
                lVar10 = *(long *)(lVar46 + lVar45 * 8);
                if (iVar8 == 0) {
                  uVar33 = 0;
                }
                else {
                  if (uVar34 < 0x40) {
                    uVar47 = 0;
                  }
                  else {
                    uVar33 = 0;
                    do {
                      puVar2 = (undefined8 *)(lVar10 + uVar33 * 2);
                      *puVar2 = uVar22;
                      puVar2[1] = uVar23;
                      puVar2[2] = uVar24;
                      puVar2[3] = uVar25;
                      puVar2 = (undefined8 *)(lVar10 + 0x20 + uVar33 * 2);
                      *puVar2 = uVar22;
                      puVar2[1] = uVar23;
                      puVar2[2] = uVar24;
                      puVar2[3] = uVar25;
                      puVar2 = (undefined8 *)(lVar10 + 0x40 + uVar33 * 2);
                      *puVar2 = uVar22;
                      puVar2[1] = uVar23;
                      puVar2[2] = uVar24;
                      puVar2[3] = uVar25;
                      puVar2 = (undefined8 *)(lVar10 + 0x60 + uVar33 * 2);
                      *puVar2 = uVar22;
                      puVar2[1] = uVar23;
                      puVar2[2] = uVar24;
                      puVar2[3] = uVar25;
                      uVar33 = uVar33 + 0x40;
                    } while ((uVar27 & 0x7fffffc0) != uVar33);
                    uVar33 = (ulong)(uVar34 & 0x7fffffc0);
                    uVar47 = (ulong)(uVar34 & 0x7fffffc0);
                    if ((uVar34 & 0x38) == 0) goto code_r0x0033f730;
                  }
                  do {
                    puVar2 = (undefined8 *)(lVar10 + uVar47 * 2);
                    *puVar2 = uVar20;
                    puVar2[1] = uVar21;
                    uVar47 = uVar47 + 8;
                    uVar33 = (ulong)(uVar34 & 0x7ffffff8);
                  } while ((uVar27 & 0x7ffffff8) != uVar47);
                }
code_r0x0033f730:
                do {
                  *(undefined2 *)(lVar10 + uVar33 * 2) = 0x4000;
                  uVar33 = uVar33 + 1;
                } while (uVar43 + 1 != uVar33);
                lVar45 = lVar45 + 1;
              } while (lVar45 != iVar28);
            }
            uVar25 = _UNK_005e2ef8;
            uVar24 = _UNK_005e2ef0;
            uVar23 = _UNK_005e2ee8;
            uVar22 = _UNK_005e2ee0;
            uVar21 = _UNK_005b20f8;
            uVar20 = _UNK_005b20f0;
            iVar28 = *(int *)(lVar31 + 0x58);
            if (0 < (long)iVar28) {
              lVar45 = 0;
              uVar27 = (uint)(uVar43 + 1);
              lVar46 = *(long *)(lVar31 + 0x68);
              do {
                lVar10 = *(long *)(lVar46 + lVar45 * 8);
                if (iVar8 == 0) {
                  uVar33 = 0;
                }
                else {
                  if (uVar34 < 0x40) {
                    uVar47 = 0;
                  }
                  else {
                    uVar33 = 0;
                    do {
                      puVar2 = (undefined8 *)(lVar10 + uVar33 * 2);
                      *puVar2 = uVar22;
                      puVar2[1] = uVar23;
                      puVar2[2] = uVar24;
                      puVar2[3] = uVar25;
                      puVar2 = (undefined8 *)(lVar10 + 0x20 + uVar33 * 2);
                      *puVar2 = uVar22;
                      puVar2[1] = uVar23;
                      puVar2[2] = uVar24;
                      puVar2[3] = uVar25;
                      puVar2 = (undefined8 *)(lVar10 + 0x40 + uVar33 * 2);
                      *puVar2 = uVar22;
                      puVar2[1] = uVar23;
                      puVar2[2] = uVar24;
                      puVar2[3] = uVar25;
                      puVar2 = (undefined8 *)(lVar10 + 0x60 + uVar33 * 2);
                      *puVar2 = uVar22;
                      puVar2[1] = uVar23;
                      puVar2[2] = uVar24;
                      puVar2[3] = uVar25;
                      uVar33 = uVar33 + 0x40;
                    } while ((uVar27 & 0x7fffffc0) != uVar33);
                    uVar33 = (ulong)(uVar34 & 0x7fffffc0);
                    uVar47 = (ulong)(uVar34 & 0x7fffffc0);
                    if ((uVar34 & 0x38) == 0) goto code_r0x0033f820;
                  }
                  do {
                    puVar2 = (undefined8 *)(lVar10 + uVar47 * 2);
                    *puVar2 = uVar20;
                    puVar2[1] = uVar21;
                    uVar47 = uVar47 + 8;
                    uVar33 = (ulong)(uVar34 & 0x7ffffff8);
                  } while ((uVar27 & 0x7ffffff8) != uVar47);
                }
code_r0x0033f820:
                do {
                  *(undefined2 *)(lVar10 + uVar33 * 2) = 0x4000;
                  uVar33 = uVar33 + 1;
                } while (uVar43 + 1 != uVar33);
                lVar45 = lVar45 + 1;
              } while (lVar45 != iVar28);
            }
            uVar25 = _UNK_005e2ef8;
            uVar24 = _UNK_005e2ef0;
            uVar23 = _UNK_005e2ee8;
            uVar22 = _UNK_005e2ee0;
            uVar21 = _UNK_005b20f8;
            uVar20 = _UNK_005b20f0;
            iVar28 = *(int *)(lVar31 + 0x78);
            if (0 < (long)iVar28) {
              lVar45 = 0;
              uVar27 = (uint)(uVar43 + 1);
              lVar46 = *(long *)(lVar31 + 0x88);
              do {
                lVar10 = *(long *)(lVar46 + lVar45 * 8);
                if (iVar8 == 0) {
                  uVar33 = 0;
                }
                else {
                  if (uVar34 < 0x40) {
                    uVar47 = 0;
                  }
                  else {
                    uVar33 = 0;
                    do {
                      puVar2 = (undefined8 *)(lVar10 + uVar33 * 2);
                      *puVar2 = uVar22;
                      puVar2[1] = uVar23;
                      puVar2[2] = uVar24;
                      puVar2[3] = uVar25;
                      puVar2 = (undefined8 *)(lVar10 + 0x20 + uVar33 * 2);
                      *puVar2 = uVar22;
                      puVar2[1] = uVar23;
                      puVar2[2] = uVar24;
                      puVar2[3] = uVar25;
                      puVar2 = (undefined8 *)(lVar10 + 0x40 + uVar33 * 2);
                      *puVar2 = uVar22;
                      puVar2[1] = uVar23;
                      puVar2[2] = uVar24;
                      puVar2[3] = uVar25;
                      puVar2 = (undefined8 *)(lVar10 + 0x60 + uVar33 * 2);
                      *puVar2 = uVar22;
                      puVar2[1] = uVar23;
                      puVar2[2] = uVar24;
                      puVar2[3] = uVar25;
                      uVar33 = uVar33 + 0x40;
                    } while ((uVar27 & 0x7fffffc0) != uVar33);
                    uVar33 = (ulong)(uVar34 & 0x7fffffc0);
                    uVar47 = (ulong)(uVar34 & 0x7fffffc0);
                    if ((uVar34 & 0x38) == 0) goto code_r0x0033f910;
                  }
                  do {
                    puVar2 = (undefined8 *)(lVar10 + uVar47 * 2);
                    *puVar2 = uVar20;
                    puVar2[1] = uVar21;
                    uVar47 = uVar47 + 8;
                    uVar33 = (ulong)(uVar34 & 0x7ffffff8);
                  } while ((uVar27 & 0x7ffffff8) != uVar47);
                }
code_r0x0033f910:
                do {
                  *(undefined2 *)(lVar10 + uVar33 * 2) = 0x4000;
                  uVar33 = uVar33 + 1;
                } while (uVar43 + 1 != uVar33);
                lVar45 = lVar45 + 1;
              } while (lVar45 != iVar28);
            }
          }
        }
        else {
          uVar34 = iVar8 >> 2;
          uVar43 = (ulong)uVar34;
          if (-1 < (int)uVar34) {
            iVar28 = *(int *)(lVar31 + 0x18);
            if (0 < (long)iVar28) {
              lVar46 = *(long *)(lVar31 + 0x28);
              lVar45 = 0;
              uVar27 = (uint)(uVar43 + 1);
              do {
                lVar10 = *(long *)(lVar46 + lVar45 * 8);
                if (uVar34 < 8) {
                  uVar33 = 0;
                }
                else {
                  if (uVar34 < 0x20) {
                    uVar47 = 0;
                  }
                  else {
                    uVar33 = 0;
                    do {
                      puVar1 = (undefined4 *)(lVar10 + uVar33 * 4);
                      *puVar1 = uVar6;
                      puVar1[1] = uVar6;
                      puVar1[2] = uVar6;
                      puVar1[3] = uVar6;
                      puVar1[4] = uVar6;
                      puVar1[5] = uVar6;
                      puVar1[6] = uVar6;
                      puVar1[7] = uVar6;
                      puVar1 = (undefined4 *)(lVar10 + 0x20 + uVar33 * 4);
                      *puVar1 = uVar6;
                      puVar1[1] = uVar6;
                      puVar1[2] = uVar6;
                      puVar1[3] = uVar6;
                      puVar1[4] = uVar6;
                      puVar1[5] = uVar6;
                      puVar1[6] = uVar6;
                      puVar1[7] = uVar6;
                      puVar1 = (undefined4 *)(lVar10 + 0x40 + uVar33 * 4);
                      *puVar1 = uVar6;
                      puVar1[1] = uVar6;
                      puVar1[2] = uVar6;
                      puVar1[3] = uVar6;
                      puVar1[4] = uVar6;
                      puVar1[5] = uVar6;
                      puVar1[6] = uVar6;
                      puVar1[7] = uVar6;
                      puVar1 = (undefined4 *)(lVar10 + 0x60 + uVar33 * 4);
                      *puVar1 = uVar6;
                      puVar1[1] = uVar6;
                      puVar1[2] = uVar6;
                      puVar1[3] = uVar6;
                      puVar1[4] = uVar6;
                      puVar1[5] = uVar6;
                      puVar1[6] = uVar6;
                      puVar1[7] = uVar6;
                      uVar33 = uVar33 + 0x20;
                    } while ((uVar27 & 0x7fffffe0) != uVar33);
                    uVar33 = (ulong)(uVar34 & 0x7fffffe0);
                    uVar47 = (ulong)(uVar34 & 0x7fffffe0);
                    if ((uVar34 & 0x18) == 0) goto code_r0x0033f1f0;
                  }
                  do {
                    puVar1 = (undefined4 *)(lVar10 + uVar47 * 4);
                    *puVar1 = uVar6;
                    puVar1[1] = uVar6;
                    puVar1[2] = uVar6;
                    puVar1[3] = uVar6;
                    puVar1[4] = uVar6;
                    puVar1[5] = uVar6;
                    puVar1[6] = uVar6;
                    puVar1[7] = uVar6;
                    uVar47 = uVar47 + 8;
                    uVar33 = (ulong)(uVar34 & 0x7ffffff8);
                  } while ((uVar27 & 0x7ffffff8) != uVar47);
                }
code_r0x0033f1f0:
                do {
                  *(undefined4 *)(lVar10 + uVar33 * 4) = 0x40000;
                  uVar33 = uVar33 + 1;
                } while (uVar43 + 1 != uVar33);
                lVar45 = lVar45 + 1;
              } while (lVar45 != iVar28);
            }
            uVar6 = _UNK_005e48a0;
            iVar28 = *(int *)(lVar31 + 0x38);
            if (0 < (long)iVar28) {
              lVar46 = *(long *)(lVar31 + 0x48);
              lVar45 = 0;
              uVar27 = (uint)(uVar43 + 1);
              do {
                lVar10 = *(long *)(lVar46 + lVar45 * 8);
                if (uVar34 < 8) {
                  uVar33 = 0;
                }
                else {
                  if (uVar34 < 0x20) {
                    uVar47 = 0;
                  }
                  else {
                    uVar33 = 0;
                    do {
                      puVar1 = (undefined4 *)(lVar10 + uVar33 * 4);
                      *puVar1 = uVar6;
                      puVar1[1] = uVar6;
                      puVar1[2] = uVar6;
                      puVar1[3] = uVar6;
                      puVar1[4] = uVar6;
                      puVar1[5] = uVar6;
                      puVar1[6] = uVar6;
                      puVar1[7] = uVar6;
                      puVar1 = (undefined4 *)(lVar10 + 0x20 + uVar33 * 4);
                      *puVar1 = uVar6;
                      puVar1[1] = uVar6;
                      puVar1[2] = uVar6;
                      puVar1[3] = uVar6;
                      puVar1[4] = uVar6;
                      puVar1[5] = uVar6;
                      puVar1[6] = uVar6;
                      puVar1[7] = uVar6;
                      puVar1 = (undefined4 *)(lVar10 + 0x40 + uVar33 * 4);
                      *puVar1 = uVar6;
                      puVar1[1] = uVar6;
                      puVar1[2] = uVar6;
                      puVar1[3] = uVar6;
                      puVar1[4] = uVar6;
                      puVar1[5] = uVar6;
                      puVar1[6] = uVar6;
                      puVar1[7] = uVar6;
                      puVar1 = (undefined4 *)(lVar10 + 0x60 + uVar33 * 4);
                      *puVar1 = uVar6;
                      puVar1[1] = uVar6;
                      puVar1[2] = uVar6;
                      puVar1[3] = uVar6;
                      puVar1[4] = uVar6;
                      puVar1[5] = uVar6;
                      puVar1[6] = uVar6;
                      puVar1[7] = uVar6;
                      uVar33 = uVar33 + 0x20;
                    } while ((uVar27 & 0x7fffffe0) != uVar33);
                    uVar33 = (ulong)(uVar34 & 0x7fffffe0);
                    uVar47 = (ulong)(uVar34 & 0x7fffffe0);
                    if ((uVar34 & 0x18) == 0) goto code_r0x0033f2d0;
                  }
                  do {
                    puVar1 = (undefined4 *)(lVar10 + uVar47 * 4);
                    *puVar1 = uVar6;
                    puVar1[1] = uVar6;
                    puVar1[2] = uVar6;
                    puVar1[3] = uVar6;
                    puVar1[4] = uVar6;
                    puVar1[5] = uVar6;
                    puVar1[6] = uVar6;
                    puVar1[7] = uVar6;
                    uVar47 = uVar47 + 8;
                    uVar33 = (ulong)(uVar34 & 0x7ffffff8);
                  } while ((uVar27 & 0x7ffffff8) != uVar47);
                }
code_r0x0033f2d0:
                do {
                  *(undefined4 *)(lVar10 + uVar33 * 4) = 0x40000;
                  uVar33 = uVar33 + 1;
                } while (uVar43 + 1 != uVar33);
                lVar45 = lVar45 + 1;
              } while (lVar45 != iVar28);
            }
            uVar6 = _UNK_005e48a0;
            iVar28 = *(int *)(lVar31 + 0x58);
            if (0 < (long)iVar28) {
              lVar46 = *(long *)(lVar31 + 0x68);
              lVar45 = 0;
              uVar27 = (uint)(uVar43 + 1);
              do {
                lVar10 = *(long *)(lVar46 + lVar45 * 8);
                if (uVar34 < 8) {
                  uVar33 = 0;
                }
                else {
                  if (uVar34 < 0x20) {
                    uVar47 = 0;
                  }
                  else {
                    uVar33 = 0;
                    do {
                      puVar1 = (undefined4 *)(lVar10 + uVar33 * 4);
                      *puVar1 = uVar6;
                      puVar1[1] = uVar6;
                      puVar1[2] = uVar6;
                      puVar1[3] = uVar6;
                      puVar1[4] = uVar6;
                      puVar1[5] = uVar6;
                      puVar1[6] = uVar6;
                      puVar1[7] = uVar6;
                      puVar1 = (undefined4 *)(lVar10 + 0x20 + uVar33 * 4);
                      *puVar1 = uVar6;
                      puVar1[1] = uVar6;
                      puVar1[2] = uVar6;
                      puVar1[3] = uVar6;
                      puVar1[4] = uVar6;
                      puVar1[5] = uVar6;
                      puVar1[6] = uVar6;
                      puVar1[7] = uVar6;
                      puVar1 = (undefined4 *)(lVar10 + 0x40 + uVar33 * 4);
                      *puVar1 = uVar6;
                      puVar1[1] = uVar6;
                      puVar1[2] = uVar6;
                      puVar1[3] = uVar6;
                      puVar1[4] = uVar6;
                      puVar1[5] = uVar6;
                      puVar1[6] = uVar6;
                      puVar1[7] = uVar6;
                      puVar1 = (undefined4 *)(lVar10 + 0x60 + uVar33 * 4);
                      *puVar1 = uVar6;
                      puVar1[1] = uVar6;
                      puVar1[2] = uVar6;
                      puVar1[3] = uVar6;
                      puVar1[4] = uVar6;
                      puVar1[5] = uVar6;
                      puVar1[6] = uVar6;
                      puVar1[7] = uVar6;
                      uVar33 = uVar33 + 0x20;
                    } while ((uVar27 & 0x7fffffe0) != uVar33);
                    uVar33 = (ulong)(uVar34 & 0x7fffffe0);
                    uVar47 = (ulong)(uVar34 & 0x7fffffe0);
                    if ((uVar34 & 0x18) == 0) goto code_r0x0033f3b0;
                  }
                  do {
                    puVar1 = (undefined4 *)(lVar10 + uVar47 * 4);
                    *puVar1 = uVar6;
                    puVar1[1] = uVar6;
                    puVar1[2] = uVar6;
                    puVar1[3] = uVar6;
                    puVar1[4] = uVar6;
                    puVar1[5] = uVar6;
                    puVar1[6] = uVar6;
                    puVar1[7] = uVar6;
                    uVar47 = uVar47 + 8;
                    uVar33 = (ulong)(uVar34 & 0x7ffffff8);
                  } while ((uVar27 & 0x7ffffff8) != uVar47);
                }
code_r0x0033f3b0:
                do {
                  *(undefined4 *)(lVar10 + uVar33 * 4) = 0x40000;
                  uVar33 = uVar33 + 1;
                } while (uVar43 + 1 != uVar33);
                lVar45 = lVar45 + 1;
              } while (lVar45 != iVar28);
            }
            uVar6 = _UNK_005e48a0;
            iVar28 = *(int *)(lVar31 + 0x78);
            if (0 < (long)iVar28) {
              lVar45 = 0;
              uVar27 = (uint)(uVar43 + 1);
              lVar46 = *(long *)(lVar31 + 0x88);
              do {
                lVar10 = *(long *)(lVar46 + lVar45 * 8);
                if (uVar34 < 8) {
                  uVar47 = 0;
                }
                else {
                  if (uVar34 < 0x20) {
                    uVar33 = 0;
                  }
                  else {
                    uVar33 = 0;
                    do {
                      puVar1 = (undefined4 *)(lVar10 + uVar33 * 4);
                      *puVar1 = uVar6;
                      puVar1[1] = uVar6;
                      puVar1[2] = uVar6;
                      puVar1[3] = uVar6;
                      puVar1[4] = uVar6;
                      puVar1[5] = uVar6;
                      puVar1[6] = uVar6;
                      puVar1[7] = uVar6;
                      puVar1 = (undefined4 *)(lVar10 + 0x20 + uVar33 * 4);
                      *puVar1 = uVar6;
                      puVar1[1] = uVar6;
                      puVar1[2] = uVar6;
                      puVar1[3] = uVar6;
                      puVar1[4] = uVar6;
                      puVar1[5] = uVar6;
                      puVar1[6] = uVar6;
                      puVar1[7] = uVar6;
                      puVar1 = (undefined4 *)(lVar10 + 0x40 + uVar33 * 4);
                      *puVar1 = uVar6;
                      puVar1[1] = uVar6;
                      puVar1[2] = uVar6;
                      puVar1[3] = uVar6;
                      puVar1[4] = uVar6;
                      puVar1[5] = uVar6;
                      puVar1[6] = uVar6;
                      puVar1[7] = uVar6;
                      puVar1 = (undefined4 *)(lVar10 + 0x60 + uVar33 * 4);
                      *puVar1 = uVar6;
                      puVar1[1] = uVar6;
                      puVar1[2] = uVar6;
                      puVar1[3] = uVar6;
                      puVar1[4] = uVar6;
                      puVar1[5] = uVar6;
                      puVar1[6] = uVar6;
                      puVar1[7] = uVar6;
                      uVar33 = uVar33 + 0x20;
                    } while ((uVar27 & 0x7fffffe0) != uVar33);
                    uVar33 = (ulong)(uVar34 & 0x7fffffe0);
                    uVar47 = (ulong)(uVar34 & 0x7fffffe0);
                    if ((uVar34 & 0x18) == 0) goto code_r0x0033f490;
                  }
                  do {
                    puVar1 = (undefined4 *)(lVar10 + uVar33 * 4);
                    *puVar1 = uVar6;
                    puVar1[1] = uVar6;
                    puVar1[2] = uVar6;
                    puVar1[3] = uVar6;
                    puVar1[4] = uVar6;
                    puVar1[5] = uVar6;
                    puVar1[6] = uVar6;
                    puVar1[7] = uVar6;
                    uVar33 = uVar33 + 8;
                    uVar47 = (ulong)(uVar34 & 0x7ffffff8);
                  } while ((uVar27 & 0x7ffffff8) != uVar33);
                }
code_r0x0033f490:
                do {
                  *(undefined4 *)(lVar10 + uVar47 * 4) = 0x40000;
                  uVar47 = uVar47 + 1;
                } while (uVar43 + 1 != uVar47);
                lVar45 = lVar45 + 1;
              } while (lVar45 != iVar28);
            }
          }
        }
        iVar28 = alloc_slice(lVar31 + 0x98,*(undefined4 *)(param_1 + 0x4c),
                             *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0xc4),
                             *(undefined4 *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0xf4),0);
        if (-1 < iVar28) {
          if (iVar7 == 0) {
            lVar31 = 0;
          }
          else {
            iVar28 = ff_init_gamma_convert
                               (*(undefined8 *)(param_1 + 0x1d8),*(undefined8 *)(param_1 + 0x1d0),
                                *(undefined8 *)(param_1 + 0x1b8));
            lVar31 = 1;
            if (iVar28 < 0) goto code_r0x0033f531;
          }
          uVar34 = (uint)lVar31;
          lVar46 = *(long *)(param_1 + 0x1d8);
          if (bStack_19a == false) {
            lVar31 = 0;
          }
          else {
            iVar28 = ff_init_desc_fmt_convert
                               (lVar46 + lVar31 * 0x28,*(long *)(param_1 + 0x1d0),
                                *(long *)(param_1 + 0x1d0) + 0x98);
            if (iVar28 < 0) goto code_r0x0033f531;
            lVar46 = *(long *)(param_1 + 0x1d8);
            uVar34 = uVar34 + 1;
            *(undefined4 *)(lVar46 + 0x10 + lVar31 * 0x28) = *(undefined4 *)(param_1 + 0xdf0);
            lVar31 = 1;
          }
          iVar28 = ff_init_desc_hscale(lVar46 + (ulong)uVar34 * 0x28,
                                       lVar31 * 0x98 + *(long *)(param_1 + 0x1d0),
                                       *(long *)(param_1 + 0x1d0) + (ulong)uVar26 * 0x98,
                                       *(undefined8 *)(param_1 + 0xdf8),
                                       *(undefined8 *)(param_1 + 0xe18),
                                       *(undefined4 *)(param_1 + 0xe38),
                                       *(undefined4 *)(param_1 + 200));
          if (-1 < iVar28) {
            lVar31 = *(long *)(param_1 + 0x1d8);
            *(undefined4 *)(lVar31 + 0x10 + (ulong)uVar34 * 0x28) = *(undefined4 *)(param_1 + 0xdf0)
            ;
            uVar27 = uVar34 + 1;
            if (bStack_199 == false) {
              lVar29 = 0;
            }
            else {
              iVar28 = ff_init_desc_cfmt_convert
                                 (lVar31 + (ulong)uVar27 * 0x28,*(long *)(param_1 + 0x1d0),
                                  *(long *)(param_1 + 0x1d0) + 0x98,lVar29 + param_1);
              if (iVar28 < 0) goto code_r0x0033f531;
              uVar27 = uVar34 + 2;
              lVar29 = 1;
            }
            lVar46 = (ulong)(uVar27 * 0x28) + *(long *)(param_1 + 0x1d8);
            lVar31 = lVar29 * 0x98 + *(long *)(param_1 + 0x1d0);
            lVar29 = (ulong)uVar26 * 0x98 + *(long *)(param_1 + 0x1d0);
            if (*(int *)(param_1 + 0xcfb0) == 0) {
              iVar28 = ff_init_desc_no_chr(lVar46,lVar31,lVar29);
            }
            else {
              iVar28 = ff_init_desc_chscale
                                 (lVar46,lVar31,lVar29,*(undefined8 *)(param_1 + 0xe00),
                                  *(undefined8 *)(param_1 + 0xe20),*(undefined4 *)(param_1 + 0xe3c),
                                  *(undefined4 *)(param_1 + 0xcc));
            }
            if (-1 < iVar28) {
              iVar8 = *(int *)(param_1 + 0x1cc);
              lVar29 = (long)iVar8 * 0x98;
              iVar28 = ff_init_vscale(param_1,*(long *)(param_1 + 0x1d8) + 0x28 +
                                              (ulong)uVar27 * 0x28,
                                      *(long *)(param_1 + 0x1d0) + -0x130 + lVar29,
                                      *(long *)(param_1 + 0x1d0) + -0x98 + lVar29);
              if (-1 < iVar28) {
                if (iVar7 == 0) {
                  return 0;
                }
                iVar28 = ff_init_gamma_convert
                                   (*(long *)(param_1 + 0x1d8) + 0x50 + (ulong)uVar27 * 0x28,
                                    ((long)iVar8 + -1) * 0x98 + *(long *)(param_1 + 0x1d0),
                                    *(undefined8 *)(param_1 + 0x1b0));
                if (-1 < iVar28) {
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0033f531:
  ff_free_filters(param_1);
  return iVar28;
}

