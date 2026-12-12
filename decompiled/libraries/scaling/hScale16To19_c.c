/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void hScale16To19_c(long param_1,long param_2,uint param_3,long param_4,long param_5,long param_6,
                   uint param_7)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  code *pcVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  uint uVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  uint uVar24;
  int iVar25;
  long lVar26;
  ulong uVar27;
  uint uVar28;
  uint uVar29;
  ulong uVar30;
  int iVar32;
  int iVar33;
  int iVar34;
  undefined1 auVar31 [64];
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  
  lVar21 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x48));
  iVar25 = *(int *)(param_1 + 0x48);
  iVar35 = *(int *)(lVar21 + 0x28);
  lVar22 = av_pix_fmt_desc_get(iVar25);
  if (lVar22 == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x36e);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  if ((((iVar25 - 0xbU < 0xfffffffe) && ((*(ulong *)(lVar22 + 0x10) & 0x20) == 0)) &&
      (*(int *)(param_1 + 0x48) != 0xb)) || (uVar20 = 9, 0xf < *(int *)(lVar21 + 0x28))) {
    uVar20 = 0xb;
    if ((*(byte *)(lVar21 + 0x11) & 2) == 0) {
      uVar20 = iVar35 - 5;
    }
  }
  if (0 < (int)param_3) {
    if ((int)param_7 < 1) {
      (*(code *)PTR_memset_0058b470)(param_2,0,(ulong)param_3 << 2);
      return;
    }
    lVar21 = param_5 + 0x30;
    uVar30 = 0;
    lVar22 = (ulong)param_7 * 2;
    uVar24 = param_7 & 0x7fffffe0;
    uVar28 = param_7 & 0x7ffffffc;
    do {
      lVar26 = (long)*(int *)(param_6 + uVar30 * 4);
      lVar1 = param_4 + lVar26 * 2;
      if (param_7 < 4) {
        uVar29 = 0;
        uVar27 = 0;
code_r0x0033ca60:
        do {
          uVar23 = uVar27 + 1;
          uVar29 = uVar29 + (int)*(short *)(param_5 + uVar27 * 2) *
                            (uint)*(ushort *)(lVar1 + uVar27 * 2);
          uVar27 = uVar23;
        } while (param_7 != uVar23);
      }
      else if (param_7 < 0x20) {
        uVar29 = 0;
        uVar27 = 0;
code_r0x0033ca04:
        auVar31 = ZEXT464(uVar29);
        do {
          auVar2._8_8_ = 0;
          auVar2._0_8_ = *(ulong *)(lVar1 + uVar27 * 2);
          auVar8 = vpmovzxwd_avx(auVar2);
          auVar3._8_8_ = 0;
          auVar3._0_8_ = *(ulong *)(param_5 + uVar27 * 2);
          auVar7 = vpmovsxwd_avx(auVar3);
          uVar27 = uVar27 + 4;
          auVar7 = vpmulld_avx(auVar7,auVar8);
          auVar5._0_4_ = auVar7._0_4_ + auVar31._0_4_;
          auVar5._4_4_ = auVar7._4_4_ + auVar31._4_4_;
          auVar5._8_4_ = auVar7._8_4_ + auVar31._8_4_;
          auVar5._12_4_ = auVar7._12_4_ + auVar31._12_4_;
          auVar31 = ZEXT1664(auVar5);
        } while (uVar28 != uVar27);
        auVar7 = vpshufd_avx(auVar5,0xee);
        auVar6._0_4_ = auVar5._0_4_ + auVar7._0_4_;
        auVar6._4_4_ = auVar5._4_4_ + auVar7._4_4_;
        auVar6._8_4_ = auVar5._8_4_ + auVar7._8_4_;
        auVar6._12_4_ = auVar5._12_4_ + auVar7._12_4_;
        auVar7 = vpshufd_avx(auVar6,0x55);
        uVar29 = auVar6._0_4_ + auVar7._0_4_;
        uVar27 = (ulong)uVar28;
        if (uVar28 != param_7) goto code_r0x0033ca60;
      }
      else {
        iVar25 = 0;
        iVar32 = 0;
        iVar33 = 0;
        iVar34 = 0;
        uVar27 = 0;
        iVar35 = 0;
        iVar36 = 0;
        iVar37 = 0;
        iVar38 = 0;
        auVar31 = ZEXT1664((undefined1  [16])0x0);
        iVar43 = 0;
        iVar44 = 0;
        iVar45 = 0;
        iVar46 = 0;
        lVar26 = param_4 + 0x30 + lVar26 * 2;
        do {
          auVar16 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar26 + -0x20 + uVar27));
          auVar13 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar21 + -0x20 + uVar27));
          auVar17 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar26 + -0x30 + uVar27));
          auVar14 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar21 + -0x30 + uVar27));
          auVar18 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar26 + uVar27));
          auVar19 = vpmovzxwd_avx2(*(undefined1 (*) [16])(lVar26 + -0x10 + uVar27));
          auVar15 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar21 + -0x10 + uVar27));
          auVar16 = vpmulld_avx2(auVar13,auVar16);
          auVar13 = vpmovsxwd_avx2(*(undefined1 (*) [16])(lVar21 + uVar27));
          auVar14 = vpmulld_avx2(auVar14,auVar17);
          auVar15 = vpmulld_avx2(auVar15,auVar19);
          uVar27 = uVar27 + 0x40;
          auVar13 = vpmulld_avx2(auVar13,auVar18);
          auVar7 = vphaddd_avx(auVar14._0_16_,auVar14._16_16_);
          iVar25 = auVar7._0_4_ + iVar25;
          iVar32 = auVar7._4_4_ + iVar32;
          iVar33 = auVar7._8_4_ + iVar33;
          iVar34 = auVar7._12_4_ + iVar34;
          auVar7 = vphaddd_avx(auVar16._0_16_,auVar16._16_16_);
          iVar35 = auVar7._0_4_ + iVar35;
          iVar36 = auVar7._4_4_ + iVar36;
          iVar37 = auVar7._8_4_ + iVar37;
          iVar38 = auVar7._12_4_ + iVar38;
          auVar7 = vphaddd_avx(auVar15._0_16_,auVar15._16_16_);
          iVar9 = auVar7._0_4_ + auVar31._0_4_;
          iVar10 = auVar7._4_4_ + auVar31._4_4_;
          iVar11 = auVar7._8_4_ + auVar31._8_4_;
          iVar12 = auVar7._12_4_ + auVar31._12_4_;
          iVar39 = auVar31._16_4_;
          iVar40 = auVar31._20_4_;
          iVar41 = auVar31._24_4_;
          iVar42 = auVar31._28_4_;
          auVar31 = ZEXT3264(CONCAT428(iVar42,CONCAT424(iVar41,CONCAT420(iVar40,CONCAT416(iVar39,
                                                  CONCAT412(iVar12,CONCAT48(iVar11,CONCAT44(iVar10,
                                                  iVar9))))))));
          auVar7 = vphaddd_avx(auVar13._0_16_,auVar13._16_16_);
          iVar43 = auVar7._0_4_ + iVar43;
          iVar44 = auVar7._4_4_ + iVar44;
          iVar45 = auVar7._8_4_ + iVar45;
          iVar46 = auVar7._12_4_ + iVar46;
        } while ((param_7 >> 5) << 6 != uVar27);
        auVar7._0_4_ = iVar43 + iVar9 + iVar35 + iVar25 + iVar39;
        auVar7._4_4_ = iVar44 + iVar10 + iVar36 + iVar32 + iVar40;
        auVar7._8_4_ = iVar45 + iVar11 + iVar37 + iVar33 + iVar41;
        auVar7._12_4_ = iVar46 + iVar12 + iVar38 + iVar34 + iVar42;
        auVar2 = vpshufd_avx(auVar7,0xee);
        auVar8._0_4_ = auVar7._0_4_ + auVar2._0_4_;
        auVar8._4_4_ = auVar7._4_4_ + auVar2._4_4_;
        auVar8._8_4_ = auVar7._8_4_ + auVar2._8_4_;
        auVar8._12_4_ = auVar7._12_4_ + auVar2._12_4_;
        auVar7 = vpshufd_avx(auVar8,0x55);
        uVar29 = auVar8._0_4_ + auVar7._0_4_;
        if (uVar24 != param_7) {
          uVar27 = (ulong)uVar24;
          if ((param_7 & 0x1c) == 0) goto code_r0x0033ca60;
          goto code_r0x0033ca04;
        }
      }
      iVar25 = (int)uVar29 >> (uVar20 & 0x1f);
      if (0x7fffe < iVar25) {
        iVar25 = 0x7ffff;
      }
      lVar21 = lVar21 + lVar22;
      param_5 = param_5 + lVar22;
      *(int *)(param_2 + uVar30 * 4) = iVar25;
      uVar30 = uVar30 + 1;
    } while (uVar30 != param_3);
  }
  return;
}

