/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Type propagation algorithm not settling */

ulong alac_decode(uint *param_1,long param_2,uint param_3,long param_4,int param_5)

{
  uint **ppuVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  bool bVar27;
  uint *puVar28;
  char cVar29;
  undefined2 uVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  undefined8 uVar37;
  long lVar38;
  ulong uVar39;
  ulong uVar40;
  undefined1 *puVar41;
  undefined1 *puVar42;
  ulong uVar43;
  uint *puVar44;
  uint uVar45;
  undefined1 (*pauVar46) [16];
  ulong uVar47;
  ulong *puVar48;
  undefined1 *puVar49;
  uint *puVar50;
  uint *puVar51;
  undefined1 auVar52 [16];
  int iVar54;
  int iVar55;
  undefined1 auVar53 [64];
  undefined1 auVar56 [32];
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  int iVar62;
  int iVar63;
  int iVar64;
  int iVar65;
  undefined1 auVar61 [64];
  int iVar67;
  int iVar68;
  int iVar69;
  int iVar70;
  undefined1 auVar66 [64];
  undefined1 auStack_1e8 [48];
  undefined1 auStack_1b8 [80];
  uint auStack_168 [8];
  long lStack_148;
  ulong uStack_140;
  uint *puStack_138;
  ulong uStack_130;
  ulong uStack_128;
  ulong uStack_120;
  long lStack_118;
  ulong uStack_110;
  uint *apuStack_108 [3];
  undefined1 (*pauStack_f0) [16];
  undefined1 *puStack_e8;
  uint *puStack_e0;
  int iStack_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  undefined1 *puStack_c8;
  uint *puStack_c0;
  undefined1 *puStack_b8;
  int iStack_b0;
  uint uStack_ac;
  uint *puStack_a8;
  undefined1 *puStack_a0;
  ulong uStack_98;
  uint *puStack_90;
  uint uStack_88;
  int iStack_84;
  uint uStack_80;
  uint uStack_7c;
  ulong uStack_78;
  uint *puStack_70;
  uint *puStack_68;
  undefined1 *puStack_60;
  uint uStack_54;
  long lStack_50;
  ulong uStack_48;
  undefined1 *puStack_40;
  undefined1 *puStack_38;
  
  uVar47 = 0xffffffff;
  if (((param_4 != 0 && 0 < (int)param_3) && (param_2 != 0 && param_1 != (uint *)0x0)) &&
     (0 < (int)*param_1)) {
    uStack_48 = (ulong)param_3;
    puVar41 = (undefined1 *)0x3;
    uVar34 = 0xffffffff;
    puStack_38 = (undefined1 *)0x0;
    puStack_c8 = (undefined1 *)(uStack_48 << 3);
    puStack_40 = (undefined1 *)0x0;
    puStack_138 = param_1 + 10;
    puStack_90 = param_1 + 0x100a;
    puStack_e0 = param_1 + 0x200a;
    lStack_148 = param_4;
    iStack_d8 = param_5;
    puStack_68 = param_1;
    lStack_50 = param_2;
    do {
      iVar31 = peek(&lStack_50,3);
      puVar42 = puStack_38;
      uVar47 = 0xfffffffc;
      switch(iVar31) {
      case 0:
      case 1:
      case 3:
        if (-1 < (int)uVar34) {
          uVar47 = 0xfffffffd;
          goto code_r0x00149f6d;
        }
        apuStack_108[0] = puStack_138;
        puStack_40 = puStack_38 + 7;
        apuStack_108[1] = puStack_90;
        iVar36 = peek(&lStack_50,0xc);
        puStack_40 = puVar42 + 0x13;
        if (iVar36 != 0) {
          uVar47 = 0xfffffff6;
          goto code_r0x00149f6d;
        }
        iStack_84 = iVar31;
        uVar32 = peek(&lStack_50,4);
        puStack_40 = puVar42 + 0x17;
        puStack_60 = puVar42 + 0x17;
        uVar34 = *puStack_68;
        uVar33 = uVar34;
        if (7 < uVar32) {
          uVar33 = peek(&lStack_50,0x20);
          puStack_40 = puVar42 + 0x37;
          puStack_60 = puVar42 + 0x37;
          if (uVar34 <= uVar33 - 1) {
            uVar47 = 0xfffffff5;
            goto code_r0x00149f6d;
          }
        }
        if (iStack_d8 < (int)uVar33) {
          uVar47 = 0xfffffff4;
          goto code_r0x00149f6d;
        }
        uVar34 = puStack_68[1];
        uStack_98 = (ulong)uVar33;
        uVar35 = (uint)(iVar31 == 1);
        puVar41 = (undefined1 *)(ulong)(uVar35 + 1);
        puStack_e8 = puVar41;
        puStack_60 = puStack_40;
        if ((uVar32 & 1) == 0) {
          uVar33 = uVar32 >> 1 & 3;
          uStack_110 = (ulong)uVar33;
          iVar31 = uVar34 + uVar33 * -8;
          if ((uVar35 - 0x21) + iVar31 < 0xffffffe0) {
            uVar47 = 0xfffffff3;
            goto code_r0x00149f6d;
          }
          uStack_80 = peek(&lStack_50,8);
          puVar42 = puStack_60;
          puStack_40 = puStack_60 + 8;
          cVar29 = peek(&lStack_50,8);
          puStack_60 = puVar42 + 0x10;
          if (0x1f < (int)uStack_80) {
            uVar47 = 0xfffffff2;
            goto code_r0x00149f6d;
          }
          iStack_b0 = (int)cVar29;
          uStack_ac = uVar35 + iVar31;
          puVar49 = (undefined1 *)0x0;
          puVar42 = auStack_1e8;
          apuStack_108[2] = (uint *)puVar41;
          uStack_54 = uVar33 * 8;
          puStack_40 = puStack_60;
          do {
            uVar34 = peek(&lStack_50,8);
            puVar41 = puStack_60;
            auStack_168[(long)(puVar49 + 2)] = uVar34 & 0xf;
            auStack_168[(long)puVar49] = (int)uVar34 >> 4;
            puStack_40 = puVar41 + 8;
            uVar34 = peek(&lStack_50,8);
            puVar41 = puVar41 + 0x10;
            uVar33 = uVar34 & 0x1f;
            puStack_40 = puVar41;
            puStack_38 = puVar49;
            auStack_168[(long)(puVar49 + 4)] = (int)uVar34 >> 5;
            auStack_168[(long)(puVar49 + 6)] = uVar33;
            if (uVar33 == 0) {
              uVar37 = 0;
            }
            else {
              uVar47 = 0;
              do {
                uVar37 = peek(&lStack_50,0x10);
                puVar41 = puVar41 + 0x10;
                *(short *)(puVar42 + uVar47 * 2) = (short)uVar37;
                uVar47 = uVar47 + 1;
                puStack_40 = puVar41;
              } while (uVar33 != uVar47);
            }
            puStack_60 = puVar41;
            puVar42 = puVar42 + 0x40;
            puVar49 = puStack_38 + 1;
          } while ((uint *)puVar49 != apuStack_108[2]);
          iVar31 = (int)uStack_98;
          uStack_cc = (uint)CONCAT71((int7)((ulong)uVar37 >> 8),iStack_84 == 1);
          puStack_38 = puVar41 + (long)iVar31 * (ulong)(uStack_54 << (uStack_cc & 0x1f));
          puStack_40 = puVar41 + (long)iVar31 * (ulong)(uStack_54 << (uStack_cc & 0x1f));
          uStack_88 = 0x20 - uStack_ac;
          uStack_128 = uStack_98 & 0xffffffff;
          uStack_140 = (ulong)uStack_ac;
          puVar41 = auStack_1e8;
          uStack_d4 = iVar31 - 1;
          uStack_d0 = iVar31 - 2;
          pauStack_f0 = (undefined1 (*) [16])auStack_1b8;
          puVar42 = (undefined1 *)0x0;
          uVar47 = uStack_98;
          puVar51 = puStack_68;
          do {
            puStack_a0 = puVar41;
            puStack_b8 = puVar42;
            puStack_70 = apuStack_108[(long)puVar42];
            if (0 < (int)uVar47) {
              uVar34 = puVar51[3];
              iVar31 = 0;
              uVar47 = 0;
              puStack_c0 = (uint *)CONCAT44(puStack_c0._4_4_,puVar51[4]);
              puStack_a8 = (uint *)CONCAT44(puStack_a8._4_4_,
                                            auStack_168[(long)(puVar42 + 4)] * puVar51[2] >> 2);
              uStack_7c = -1 << (puVar51[4] & 0x1f);
              do {
                uVar33 = LZCOUNT((uVar34 >> 9) + 3) ^ 0x1f;
                if ((int)(uint)puStack_c0 <= (int)uVar33) {
                  uVar33 = (uint)puStack_c0;
                }
                uStack_78 = uVar47;
                uVar32 = peek(&lStack_50,0x20);
                puVar41 = puStack_38;
                if (uVar32 < 0xff800000) {
                  uVar32 = LZCOUNT(~uVar32);
                  uVar35 = ~(-1 << (uVar33 & 0x1f));
                  puStack_38 = puStack_38 + (ulong)uVar32 + 1;
                  puStack_40 = puStack_38;
                  if ((int)uVar33 < 2) {
                    uVar32 = uVar32 * uVar35;
                  }
                  else {
                    uVar45 = peek(&lStack_50,uVar33);
                    if (uVar45 < 2) {
                      uVar32 = uVar32 * uVar35;
                      puStack_38 = puStack_38 + (uVar33 - 1);
                      puStack_40 = puStack_38;
                    }
                    else {
                      uVar32 = uVar32 * uVar35 + -1 + uVar45;
                      puStack_38 = puStack_38 + uVar33;
                      puStack_40 = puStack_38;
                    }
                  }
                }
                else {
                  puStack_40 = puStack_38 + 9;
                  uVar32 = peek(&lStack_50,uStack_ac);
                  puStack_38 = puVar41 + uStack_140 + 9;
                  puStack_40 = puVar41 + uStack_140 + 9;
                }
                uVar35 = uVar32 + (int)uStack_78;
                uVar33 = uVar35 >> 1;
                if ((uVar35 & 1) != 0) {
                  uVar33 = -(uVar32 + 1 + (int)uStack_78 >> 1);
                }
                lVar38 = (long)iVar31;
                iVar31 = iVar31 + 1;
                puStack_70[lVar38] = uVar33;
                uVar34 = (uVar34 - (uVar34 * (int)puStack_a8 >> 9)) + uVar35 * (int)puStack_a8;
                if (0xffff < uVar32) {
                  uVar34 = 0xffff;
                }
                uVar47 = 0;
                puStack_40 = puStack_38;
                if (((uVar34 & 0x3fffff80) == 0) && (iVar36 = (int)uStack_98, iVar31 < iVar36)) {
                  uVar33 = peek(&lStack_50,0x20);
                  puVar41 = puStack_38;
                  if (uVar33 < 0xff800000) {
                    uVar32 = LZCOUNT(~uVar33);
                    uVar34 = LZCOUNT(uVar34) + -0x18 + (uVar34 + 0x10 >> 6);
                    puStack_40 = puStack_38 + (ulong)uVar32 + 1;
                    uVar33 = ~(-1 << (uVar34 & 0x1f) | uStack_7c);
                    puStack_38 = puStack_40;
                    if ((int)uVar34 < 2) {
                      uVar47 = (ulong)(uVar32 * uVar33);
                    }
                    else {
                      uVar35 = peek(&lStack_50,uVar34);
                      if (uVar35 < 2) {
                        uVar47 = (ulong)(uVar32 * uVar33);
                        puStack_38 = puStack_38 + (uVar34 - 1);
                      }
                      else {
                        uVar47 = (ulong)(uVar32 * uVar33 + -1 + uVar35);
                        puStack_38 = puStack_38 + uVar34;
                      }
                    }
                  }
                  else {
                    puStack_40 = puStack_38 + 9;
                    uVar34 = peek(&lStack_50,0x10);
                    puStack_38 = puVar41 + 0x19;
                    uVar47 = (ulong)uVar34;
                  }
                  uVar33 = (uint)uVar47;
                  if (uVar33 <= (uint)(iVar36 - iVar31)) {
                    uVar34 = 0;
                    puStack_40 = puStack_38;
                    (*(code *)PTR_memset_0058b470)(puStack_70 + iVar31,0,uVar47 << 2);
                    iVar31 = iVar31 + uVar33;
                    uVar47 = (ulong)(uVar33 < 0xffff);
                    goto code_r0x00149909;
                  }
code_r0x00149f67:
                  uVar47 = 0xfffffff1;
                  goto code_r0x00149f6d;
                }
code_r0x00149909:
                if (puStack_c8 < puStack_38) goto code_r0x00149f67;
              } while (iVar31 < (int)uStack_98);
              uVar47 = uStack_98;
              puVar51 = puStack_68;
              if ((1 < (int)uStack_98) && (auStack_168[(long)puStack_b8] != 0)) {
                uVar39 = 1;
                uVar34 = *puStack_70;
                do {
                  uVar34 = (int)(uVar34 + puStack_70[uVar39] << (uStack_88 & 0x1f)) >>
                           (uStack_88 & 0x1f);
                  puStack_70[uVar39] = uVar34;
                  uVar39 = uVar39 + 1;
                } while (uStack_128 != uVar39);
              }
            }
            puVar28 = puStack_e0;
            uVar34 = auStack_168[(long)(puStack_b8 + 2)];
            uVar33 = auStack_168[(long)(puStack_b8 + 6)];
            uVar39 = (ulong)(int)uVar33;
            uStack_7c = 1 << (uVar34 - 1 & 0x1f);
            if (uVar34 == 0) {
              uStack_7c = 0;
            }
            uVar32 = uVar33;
            if (uVar39 == 0x1f) {
              uVar32 = uStack_d4;
            }
            if (uVar39 != 0) {
              if ((1 < (int)uVar47) && (0 < (int)uVar32)) {
                uVar43 = 1;
                uVar35 = uVar32 - 1;
                if (uStack_d0 <= uVar32 - 1) {
                  uVar35 = uStack_d0;
                }
                uVar32 = *puStack_70;
                do {
                  uVar32 = (int)(uVar32 + puStack_70[uVar43] << (uStack_88 & 0x1f)) >>
                           (uStack_88 & 0x1f);
                  puStack_70[uVar43] = uVar32;
                  uVar43 = uVar43 + 1;
                } while (uVar35 + 2 != uVar43);
              }
              if ((uVar33 != 0x1f) && (uVar43 = uVar39 + 1, (int)uVar43 < (int)uVar47)) {
                uStack_78 = uVar39;
                uStack_120 = (ulong)(uVar33 & 0x7fffffe0);
                uStack_130 = (ulong)(uVar33 & 0x7ffffffc);
                puStack_c0 = puStack_70 + uVar39;
                lStack_118 = -uStack_120;
                puVar44 = puStack_70 + (uVar39 - 7);
                puVar50 = puStack_70 + (uVar39 - 3);
                puStack_a8 = puStack_70 + (uVar43 - uVar39);
                uVar40 = (ulong)uVar33;
                do {
                  uVar32 = puStack_70[(int)((int)uVar40 - uVar33)];
                  if ((int)uVar33 < 1) {
                    uVar35 = 0;
                  }
                  else {
                    if (uVar33 < 4) {
                      uVar35 = 0;
                      uVar47 = 0;
                    }
                    else {
                      if (uVar33 < 0x20) {
                        uVar35 = 0;
                        uVar47 = 0;
                      }
                      else {
                        auVar56._4_4_ = uVar32;
                        auVar56._0_4_ = uVar32;
                        auVar56._8_4_ = uVar32;
                        auVar56._12_4_ = uVar32;
                        auVar56._16_4_ = uVar32;
                        auVar56._20_4_ = uVar32;
                        auVar56._24_4_ = uVar32;
                        auVar56._28_4_ = uVar32;
                        iVar31 = 0;
                        iVar36 = 0;
                        iVar54 = 0;
                        iVar55 = 0;
                        lVar38 = 0;
                        auVar53 = ZEXT1664((undefined1  [16])0x0);
                        auVar61 = ZEXT1664((undefined1  [16])0x0);
                        auVar66 = ZEXT1664((undefined1  [16])0x0);
                        pauVar46 = pauStack_f0;
                        do {
                          auVar23 = vpshufd_avx2(*(undefined1 (*) [32])(puVar44 + lVar38),0x1b);
                          auVar24 = vpshufd_avx2(*(undefined1 (*) [32])(puVar44 + lVar38 + -8),0x1b)
                          ;
                          auVar25 = vpshufd_avx2(*(undefined1 (*) [32])(puVar44 + lVar38 + -0x10),
                                                 0x1b);
                          auVar19 = vpmovsxwd_avx2(pauVar46[-3]);
                          auVar26 = vpshufd_avx2(*(undefined1 (*) [32])(puVar44 + lVar38 + -0x18),
                                                 0x1b);
                          auVar20 = vpmovsxwd_avx2(pauVar46[-2]);
                          auVar21 = vpmovsxwd_avx2(pauVar46[-1]);
                          auVar22 = vpmovsxwd_avx2(*pauVar46);
                          lVar38 = lVar38 + -0x20;
                          pauVar46 = pauVar46 + 4;
                          auVar23 = vpermq_avx2(auVar23,0x4e);
                          auVar24 = vpermq_avx2(auVar24,0x4e);
                          auVar25 = vpermq_avx2(auVar25,0x4e);
                          auVar26 = vpermq_avx2(auVar26,0x4e);
                          auVar23 = vpsubd_avx2(auVar23,auVar56);
                          auVar19 = vpmulld_avx2(auVar23,auVar19);
                          auVar23 = vpsubd_avx2(auVar24,auVar56);
                          auVar20 = vpmulld_avx2(auVar23,auVar20);
                          auVar23 = vpsubd_avx2(auVar25,auVar56);
                          auVar21 = vpmulld_avx2(auVar23,auVar21);
                          auVar23 = vpsubd_avx2(auVar26,auVar56);
                          auVar22 = vpmulld_avx2(auVar23,auVar22);
                          auVar5 = vphaddd_avx(auVar19._0_16_,auVar19._16_16_);
                          iVar31 = auVar5._0_4_ + iVar31;
                          iVar36 = auVar5._4_4_ + iVar36;
                          iVar54 = auVar5._8_4_ + iVar54;
                          iVar55 = auVar5._12_4_ + iVar55;
                          auVar5 = vphaddd_avx(auVar20._0_16_,auVar20._16_16_);
                          iVar7 = auVar5._0_4_ + auVar53._0_4_;
                          iVar10 = auVar5._4_4_ + auVar53._4_4_;
                          iVar13 = auVar5._8_4_ + auVar53._8_4_;
                          iVar16 = auVar5._12_4_ + auVar53._12_4_;
                          iVar57 = auVar53._16_4_;
                          iVar58 = auVar53._20_4_;
                          iVar59 = auVar53._24_4_;
                          iVar60 = auVar53._28_4_;
                          auVar53 = ZEXT3264(CONCAT428(iVar60,CONCAT424(iVar59,CONCAT420(iVar58,
                                                  CONCAT416(iVar57,CONCAT412(iVar16,CONCAT48(iVar13,
                                                  CONCAT44(iVar10,iVar7))))))));
                          auVar5 = vphaddd_avx(auVar21._0_16_,auVar21._16_16_);
                          iVar8 = auVar5._0_4_ + auVar61._0_4_;
                          iVar11 = auVar5._4_4_ + auVar61._4_4_;
                          iVar14 = auVar5._8_4_ + auVar61._8_4_;
                          iVar17 = auVar5._12_4_ + auVar61._12_4_;
                          iVar62 = auVar61._16_4_;
                          iVar63 = auVar61._20_4_;
                          iVar64 = auVar61._24_4_;
                          iVar65 = auVar61._28_4_;
                          auVar61 = ZEXT3264(CONCAT428(iVar65,CONCAT424(iVar64,CONCAT420(iVar63,
                                                  CONCAT416(iVar62,CONCAT412(iVar17,CONCAT48(iVar14,
                                                  CONCAT44(iVar11,iVar8))))))));
                          auVar5 = vphaddd_avx(auVar22._0_16_,auVar22._16_16_);
                          iVar9 = auVar5._0_4_ + auVar66._0_4_;
                          iVar12 = auVar5._4_4_ + auVar66._4_4_;
                          iVar15 = auVar5._8_4_ + auVar66._8_4_;
                          iVar18 = auVar5._12_4_ + auVar66._12_4_;
                          iVar67 = auVar66._16_4_;
                          iVar68 = auVar66._20_4_;
                          iVar69 = auVar66._24_4_;
                          iVar70 = auVar66._28_4_;
                          auVar66 = ZEXT3264(CONCAT428(iVar70,CONCAT424(iVar69,CONCAT420(iVar68,
                                                  CONCAT416(iVar67,CONCAT412(iVar18,CONCAT48(iVar15,
                                                  CONCAT44(iVar12,iVar9))))))));
                        } while (-uStack_120 != lVar38);
                        auVar5._0_4_ = iVar9 + iVar8 + iVar7 + iVar31 + iVar67 + iVar62 + iVar57;
                        auVar5._4_4_ = iVar12 + iVar11 + iVar10 + iVar36 + iVar68 + iVar63 + iVar58;
                        auVar5._8_4_ = iVar15 + iVar14 + iVar13 + iVar54 + iVar69 + iVar64 + iVar59;
                        auVar5._12_4_ = iVar18 + iVar17 + iVar16 + iVar55 + iVar70 + iVar65 + iVar60
                        ;
                        auVar52 = vpshufd_avx(auVar5,0xee);
                        auVar6._0_4_ = auVar5._0_4_ + auVar52._0_4_;
                        auVar6._4_4_ = auVar5._4_4_ + auVar52._4_4_;
                        auVar6._8_4_ = auVar5._8_4_ + auVar52._8_4_;
                        auVar6._12_4_ = auVar5._12_4_ + auVar52._12_4_;
                        auVar5 = vpshufd_avx(auVar6,0x55);
                        uVar35 = auVar6._0_4_ + auVar5._0_4_;
                        if ((uVar33 & 0x7fffffe0) == uVar33) goto code_r0x00149cfe;
                        uVar47 = uStack_120;
                        if ((uVar33 & 0x1c) == 0) goto code_r0x00149ccb;
                      }
                      auVar53 = ZEXT464(uVar35);
                      puVar48 = (ulong *)(puStack_a0 + uVar47 * 2);
                      auVar52._4_4_ = uVar32;
                      auVar52._0_4_ = uVar32;
                      auVar52._8_4_ = uVar32;
                      auVar52._12_4_ = uVar32;
                      lVar38 = -uVar47;
                      do {
                        auVar6 = vpshufd_avx(*(undefined1 (*) [16])(puVar50 + lVar38),0x1b);
                        auVar2._8_8_ = 0;
                        auVar2._0_8_ = *puVar48;
                        auVar5 = vpmovsxwd_avx(auVar2);
                        lVar38 = lVar38 + -4;
                        puVar48 = puVar48 + 1;
                        auVar6 = vpsubd_avx(auVar6,auVar52);
                        auVar5 = vpmulld_avx(auVar6,auVar5);
                        auVar3._0_4_ = auVar5._0_4_ + auVar53._0_4_;
                        auVar3._4_4_ = auVar5._4_4_ + auVar53._4_4_;
                        auVar3._8_4_ = auVar5._8_4_ + auVar53._8_4_;
                        auVar3._12_4_ = auVar5._12_4_ + auVar53._12_4_;
                        auVar53 = ZEXT1664(auVar3);
                      } while (-lVar38 != uStack_130);
                      auVar5 = vpshufd_avx(auVar3,0xee);
                      auVar4._0_4_ = auVar3._0_4_ + auVar5._0_4_;
                      auVar4._4_4_ = auVar3._4_4_ + auVar5._4_4_;
                      auVar4._8_4_ = auVar3._8_4_ + auVar5._8_4_;
                      auVar4._12_4_ = auVar3._12_4_ + auVar5._12_4_;
                      auVar5 = vpshufd_avx(auVar4,0x55);
                      uVar35 = auVar4._0_4_ + auVar5._0_4_;
                      uVar47 = uStack_130;
                      if ((uVar33 & 0x7ffffffc) == uVar33) goto code_r0x00149cfe;
                    }
code_r0x00149ccb:
                    puVar51 = puStack_c0 + -uVar47;
                    do {
                      uVar45 = *puVar51;
                      lVar38 = uVar47 * 2;
                      uVar47 = uVar47 + 1;
                      puVar51 = puVar51 + -1;
                      uVar35 = uVar35 + (uVar45 - uVar32) * (int)*(short *)(puStack_a0 + lVar38);
                    } while (uVar33 != uVar47);
                  }
code_r0x00149cfe:
                  uVar45 = puStack_70[uVar43];
                  puStack_70[uVar43] =
                       (int)(((int)(uVar35 + uStack_7c) >> (uVar34 & 0x1f)) + uVar45 + uVar32 <<
                            (uStack_88 & 0x1f)) >> (uStack_88 & 0x1f);
                  if ((int)uVar45 < 1) {
                    if ((int)uVar45 < 0) {
                      iVar31 = -1;
                      puVar51 = puStack_a8;
                      uVar47 = uVar39;
                      do {
                        if ((long)uVar47 < 1) break;
                        iVar36 = uVar32 - *puVar51;
                        puVar51 = puVar51 + 1;
                        uVar35 = (uint)(iVar36 != 0) | iVar36 >> 0x1f;
                        *(short *)(puStack_a0 + uVar47 * 2 + -2) =
                             *(short *)(puStack_a0 + uVar47 * 2 + -2) + (short)uVar35;
                        uVar47 = uVar47 - 1;
                        iVar36 = ((int)-(uVar35 * iVar36) >> (uVar34 & 0x1f)) * iVar31;
                        iVar31 = iVar31 + -1;
                        uVar45 = uVar45 + iVar36;
                      } while ((int)uVar45 < 0);
                    }
                  }
                  else {
                    iVar31 = -1;
                    puVar51 = puStack_a8;
                    uVar47 = uVar39;
                    do {
                      if ((long)uVar47 < 1) break;
                      iVar36 = uVar32 - *puVar51;
                      puVar51 = puVar51 + 1;
                      uVar35 = (uint)(iVar36 != 0) | iVar36 >> 0x1f;
                      *(short *)(puStack_a0 + uVar47 * 2 + -2) =
                           *(short *)(puStack_a0 + uVar47 * 2 + -2) - (short)uVar35;
                      uVar47 = uVar47 - 1;
                      iVar36 = ((int)(uVar35 * iVar36) >> (uVar34 & 0x1f)) * iVar31;
                      iVar31 = iVar31 + -1;
                      uVar45 = uVar45 + iVar36;
                    } while (0 < (int)uVar45);
                  }
                  puStack_c0 = puStack_c0 + 1;
                  puStack_a8 = puStack_a8 + 1;
                  uVar40 = uVar43 & 0xffffffff;
                  uVar43 = uVar43 + 1;
                  puVar44 = puVar44 + 1;
                  puVar50 = puVar50 + 1;
                  uVar47 = uStack_98;
                  puVar51 = puStack_68;
                } while ((int)uStack_98 != (int)uVar43);
              }
            }
            pauStack_f0 = pauStack_f0 + 4;
            puVar42 = puStack_b8 + 1;
            puVar41 = puStack_a0 + 0x40;
          } while ((uint *)puVar42 != apuStack_108[2]);
          if (puStack_c8 < puStack_38) goto code_r0x00149fa5;
          if ((int)uStack_110 == 0) {
            uStack_54 = 0;
            bVar27 = true;
          }
          else {
            puStack_40 = puStack_60;
            if (0 < (int)uVar47 << (uStack_cc & 0x1f)) {
              puStack_a0 = (undefined1 *)(ulong)uStack_54;
              puStack_70 = (uint *)(ulong)(uint)((int)uVar47 << (uStack_cc & 0x1f));
              puVar51 = (uint *)0x0;
              puVar41 = puStack_60 + (long)puStack_a0;
              do {
                puVar42 = puVar41;
                uVar30 = peek(&lStack_50,uStack_54);
                *(undefined2 *)((long)puVar28 + (long)puVar51 * 2) = uVar30;
                puVar51 = (uint *)((long)puVar51 + 1);
                puVar41 = puVar42 + (long)puStack_a0;
                puStack_40 = puVar42;
              } while (puStack_70 != puVar51);
            }
            puStack_40 = puStack_38;
            bVar27 = false;
            puVar51 = puStack_68;
          }
        }
        else {
          if (0 < (int)uVar33) {
            uVar47 = 0;
            puStack_38 = (undefined1 *)(ulong)uVar33;
            do {
              puVar42 = (undefined1 *)0x0;
              do {
                if ((int)uVar34 < 1) {
                  iVar31 = 0;
                }
                else {
                  iVar31 = peek(&lStack_50,uVar34);
                  puStack_60 = puStack_60 + uVar34;
                  puStack_40 = puStack_60;
                }
                ppuVar1 = apuStack_108 + (long)puVar42;
                puVar42 = puVar42 + 1;
                (*ppuVar1)[uVar47] = (iVar31 << (0x20 - uVar34 & 0x1f)) >> (0x20 - uVar34 & 0x1f);
              } while (puVar41 != puVar42);
              uVar47 = uVar47 + 1;
            } while ((undefined1 *)uVar47 != puStack_38);
          }
          if (puStack_c8 < puStack_60) {
code_r0x00149fa5:
            uVar47 = 0xfffffff0;
            goto code_r0x00149f6d;
          }
          uStack_80 = 0;
          bVar27 = true;
          puStack_38 = puStack_60;
          iStack_b0 = 0;
          uStack_54 = 0;
          uVar47 = uStack_98;
          puVar51 = puStack_68;
        }
        uVar34 = (uint)uVar47;
        if (0 < (int)uVar34) {
          uVar33 = puVar51[1];
          uVar39 = 0;
          do {
            uVar32 = puStack_90[uVar39 - 0x1000];
            uVar35 = uVar32;
            if ((iStack_84 == 1) && (uVar35 = puStack_90[uVar39], iStack_b0 != 0)) {
              iVar36 = (int)(uVar35 * iStack_b0) >> (uStack_80 & 0x1f);
              iVar31 = uVar35 - iVar36;
              uVar35 = uVar32 - iVar36;
              uVar32 = iVar31 + uVar32;
            }
            if (!bVar27) {
              lVar38 = uVar39 << (iStack_84 == 1);
              uVar32 = (uint)*(ushort *)((long)puStack_e0 + lVar38 * 2) |
                       uVar32 << (uStack_54 & 0x1f);
              uVar35 = (uint)*(ushort *)
                              ((long)puStack_e0 +
                              lVar38 * 2 + ((ulong)puStack_e8 & 0xffffffff) * 2 + -2) |
                       uVar35 << (uStack_54 & 0x1f);
            }
            *(short *)(lStack_148 + uVar39 * 4) = (short)((int)uVar32 >> (uVar33 - 0x10 & 0x1f));
            *(short *)(lStack_148 + 2 + uVar39 * 4) = (short)((int)uVar35 >> (uVar33 - 0x10 & 0x1f))
            ;
            uVar39 = uVar39 + 1;
          } while ((uVar47 & 0xffffffff) != uVar39);
        }
        if ((int)uVar34 < 0) goto code_r0x00149f6d;
        break;
      default:
        goto code_r0x00149f6d;
      case 4:
        puStack_40 = puStack_38 + 7;
        iVar31 = peek(&lStack_50,1);
        puStack_40 = puVar42 + 8;
        iVar36 = peek(&lStack_50,8);
        puStack_40 = puVar42 + 0x10;
        if (iVar36 == 0xff) {
          iVar36 = peek(&lStack_50,8);
          puStack_40 = puVar42 + 0x18;
          iVar36 = iVar36 + 0xff;
        }
        puVar41 = (undefined1 *)((ulong)(puStack_40 + 7) & 0xfffffffffffffff8);
        if (iVar31 == 0) {
          puVar41 = puStack_40;
        }
        puStack_40 = puVar41 + (long)iVar36 * 8;
        puStack_38 = puStack_40;
        break;
      case 6:
        puStack_40 = puVar41;
        iVar31 = peek(&lStack_50,4);
        puVar41 = puStack_38;
        puStack_40 = puStack_38 + 7;
        if (iVar31 == 0xf) {
          iVar31 = peek(&lStack_50,8);
          puStack_40 = puVar41 + 0xf;
          iVar31 = iVar31 + 0xe;
        }
        puStack_40 = puStack_40 + (long)iVar31 * 8;
        puStack_38 = puStack_40;
        break;
      case 7:
        return (ulong)(~((int)uVar34 >> 0x1f) & uVar34);
      }
      uVar47 = 0xfffffffe;
      puVar41 = puStack_38 + 3;
    } while (puVar41 <= puStack_c8);
  }
code_r0x00149f6d:
  return uVar47 & 0xffffffff;
}

