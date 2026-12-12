/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint planarToP01xWrapper(long param_1,undefined8 *param_2,uint *param_3,int param_4,uint param_5,
                        long *param_6,uint *param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  code *pcVar8;
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [16];
  undefined1 auVar18 [32];
  uint uVar19;
  long lVar20;
  long lVar21;
  short *psVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar26;
  short *psVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  short *psVar31;
  int iVar32;
  long lVar34;
  uint uVar35;
  uint uVar36;
  long lVar37;
  ulong uVar38;
  ulong uVar39;
  uint uVar40;
  short *psVar41;
  uint uVar42;
  ulong uVar43;
  ulong uVar44;
  uint uVar45;
  int iVar46;
  ulong uVar47;
  bool bVar48;
  bool bVar49;
  undefined1 auVar50 [32];
  undefined1 auVar51 [16];
  undefined1 auVar53 [16];
  undefined1 auVar55 [32];
  ulong uStack_108;
  ulong uVar25;
  uint uVar33;
  undefined1 auVar52 [32];
  undefined1 auVar54 [32];
  
  lVar20 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x48));
  lVar21 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x4c));
  auVar18 = _UNK_005e3080;
  uVar19 = *param_3;
  if (((((uVar19 & 1) != 0) || ((param_3[1] & 1) != 0)) || ((param_3[2] & 1) != 0)) ||
     ((uVar3 = *param_7, (uVar3 & 1) != 0 || (uVar4 = param_7[1], (uVar4 & 1) != 0)))) {
    av_log(0,0,&UNK_0058c017,&UNK_005a5545,&UNK_0059e2eb,0x129);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  if (0 < (int)param_5) {
    lVar29 = (long)((int)param_3[1] >> 1);
    lVar37 = (long)((int)uVar19 >> 1);
    lVar34 = (long)((int)uVar3 >> 1);
    lVar30 = (long)((int)param_3[2] >> 1);
    psVar31 = (short *)*param_2;
    uVar40 = (*(int *)(lVar21 + 0x24) + *(int *)(lVar21 + 0x28)) -
             (*(int *)(lVar20 + 0x28) + *(int *)(lVar20 + 0x24));
    uVar5 = *(uint *)(param_1 + 0x38);
    psVar41 = (short *)(*param_6 + (long)(int)(uVar3 * param_4));
    if ((int)uVar5 < 2) {
      if (uVar5 == 1) {
        uVar19 = 0;
        do {
          *psVar41 = *psVar31 << (uVar40 & 0x1f);
          if ((uVar19 & 1) == 0) {
            param_2[1] = param_2[1] + lVar29 * 2;
            param_2[2] = param_2[2] + lVar30 * 2;
          }
          uVar19 = uVar19 + 1;
          psVar31 = psVar31 + lVar37;
          psVar41 = psVar41 + lVar34;
        } while (param_5 != uVar19);
      }
      else {
        uVar19 = 0;
        do {
          if ((uVar19 & 1) == 0) {
            param_2[1] = param_2[1] + lVar29 * 2;
            param_2[2] = param_2[2] + lVar30 * 2;
          }
          uVar19 = uVar19 + 1;
          psVar31 = psVar31 + lVar37;
        } while (param_5 != uVar19);
      }
    }
    else {
      auVar50._4_4_ = uVar40;
      auVar50._0_4_ = uVar40;
      auVar50._8_4_ = uVar40;
      auVar50._12_4_ = uVar40;
      auVar50._16_4_ = uVar40;
      auVar50._20_4_ = uVar40;
      auVar50._24_4_ = uVar40;
      auVar50._28_4_ = uVar40;
      uStack_108 = (long)((int)(param_4 * uVar4) / 2) + param_6[1];
      uVar35 = (*(int *)(lVar21 + 0x38) + *(int *)(lVar21 + 0x3c)) -
               (*(int *)(lVar20 + 0x3c) + *(int *)(lVar20 + 0x38));
      iVar46 = (int)uVar5 / 2;
      uVar23 = iVar46 - 1;
      uVar25 = (ulong)uVar23;
      auVar51._4_4_ = uVar35;
      auVar51._0_4_ = uVar35;
      auVar51._8_4_ = uVar35;
      auVar51._12_4_ = uVar35;
      auVar52._16_4_ = uVar35;
      auVar52._0_16_ = auVar51;
      auVar52._20_4_ = uVar35;
      auVar52._24_4_ = uVar35;
      auVar52._28_4_ = uVar35;
      uVar45 = (*(int *)(lVar21 + 0x4c) + *(int *)(lVar21 + 0x50)) -
               (*(int *)(lVar20 + 0x50) + *(int *)(lVar20 + 0x4c));
      uVar26 = uVar25 + 1;
      auVar53._4_4_ = uVar45;
      auVar53._0_4_ = uVar45;
      auVar53._8_4_ = uVar45;
      auVar53._12_4_ = uVar45;
      auVar54._16_4_ = uVar45;
      auVar54._0_16_ = auVar53;
      auVar54._20_4_ = uVar45;
      auVar54._24_4_ = uVar45;
      auVar54._28_4_ = uVar45;
      bVar48 = psVar41 < psVar31 + (ulong)(param_5 - 1) * lVar37 + (ulong)(uVar5 - 1) + 1;
      bVar49 = psVar31 < (short *)((long)(int)(uVar3 * param_4) + 2 +
                                  *param_6 +
                                  (lVar34 * (ulong)(param_5 - 1) + (ulong)(uVar5 - 1)) * 2);
      uVar36 = uVar5 & 0x7ffffff8;
      uVar24 = uVar5 & 0x7fffffc0;
      uVar43 = uVar26 & 0x1fffffffc;
      uVar38 = uVar26 & 0xfffffffffffffff0;
      lVar20 = uVar25 * 2 + 2;
      uVar42 = 0;
      do {
        auVar55 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
        psVar22 = psVar31;
        psVar27 = psVar41;
        uVar33 = uVar5;
        if (uVar5 < 8 || ((int)(uVar3 | uVar19) >> 1 < 0 || bVar49 && bVar48)) {
code_r0x003f16af:
          iVar32 = uVar33 + 1;
          lVar21 = 0;
          do {
            iVar32 = iVar32 + -1;
            *(short *)((long)psVar27 + lVar21) =
                 *(short *)((long)psVar22 + lVar21) << (uVar40 & 0x1f);
            lVar21 = lVar21 + 2;
          } while (1 < iVar32);
        }
        else if (uVar5 < 0x40) {
          uVar39 = 0;
code_r0x003f1662:
          psVar22 = (short *)((long)psVar31 + (ulong)(uVar36 * 2));
          psVar27 = (short *)((ulong)(uVar36 * 2) + (long)psVar41);
          do {
            auVar13 = vpmovzxwd_avx2(*(undefined1 (*) [16])(psVar31 + uVar39));
            auVar13 = vpsllvd_avx2(auVar13,auVar50);
            auVar13 = vpshufb_avx2(auVar13,auVar18);
            auVar13 = vpermq_avx2(auVar13,0xe8);
            *(undefined1 (*) [16])(psVar41 + uVar39) = auVar13._0_16_;
            uVar39 = uVar39 + 8;
          } while (uVar36 != uVar39);
          uVar33 = uVar5 - uVar36;
          if (uVar36 != uVar5) goto code_r0x003f16af;
        }
        else {
          uVar39 = 0;
          do {
            auVar13 = vpmovzxwd_avx2(*(undefined1 (*) [16])((long)psVar31 + uVar39 + 0x10));
            auVar14 = vpmovzxwd_avx2(*(undefined1 (*) [16])((long)psVar31 + uVar39));
            auVar15 = vpmovzxwd_avx2(*(undefined1 (*) [16])((long)psVar31 + uVar39 + 0x30));
            auVar16 = vpmovzxwd_avx2(*(undefined1 (*) [16])((long)psVar31 + uVar39 + 0x20));
            auVar9 = vpmovzxwd_avx2(*(undefined1 (*) [16])((long)psVar31 + uVar39 + 0x50));
            auVar10 = vpmovzxwd_avx2(*(undefined1 (*) [16])((long)psVar31 + uVar39 + 0x40));
            auVar11 = vpmovzxwd_avx2(*(undefined1 (*) [16])((long)psVar31 + uVar39 + 0x70));
            auVar12 = vpmovzxwd_avx2(*(undefined1 (*) [16])((long)psVar31 + uVar39 + 0x60));
            auVar14 = vpsllvd_avx2(auVar14,auVar50);
            auVar13 = vpsllvd_avx2(auVar13,auVar50);
            auVar16 = vpsllvd_avx2(auVar16,auVar50);
            auVar15 = vpsllvd_avx2(auVar15,auVar50);
            auVar10 = vpsllvd_avx2(auVar10,auVar50);
            auVar9 = vpsllvd_avx2(auVar9,auVar50);
            auVar12 = vpsllvd_avx2(auVar12,auVar50);
            auVar11 = vpsllvd_avx2(auVar11,auVar50);
            auVar13 = vpblendw_avx2(auVar13,auVar55,0xaa);
            auVar14 = vpblendw_avx2(auVar14,auVar55,0xaa);
            auVar13 = vpackusdw_avx2(auVar14,auVar13);
            auVar14 = vpblendw_avx2(auVar15,auVar55,0xaa);
            auVar15 = vpblendw_avx2(auVar16,auVar55,0xaa);
            auVar16 = vpblendw_avx2(auVar10,auVar55,0xaa);
            auVar14 = vpackusdw_avx2(auVar15,auVar14);
            auVar15 = vpblendw_avx2(auVar9,auVar55,0xaa);
            auVar9 = vpblendw_avx2(auVar12,auVar55,0xaa);
            auVar10 = vpermq_avx2(auVar13,0xd8);
            auVar13 = vpackusdw_avx2(auVar16,auVar15);
            auVar15 = vpblendw_avx2(auVar11,auVar55,0xaa);
            auVar16 = vpermq_avx2(auVar14,0xd8);
            auVar14 = vpackusdw_avx2(auVar9,auVar15);
            auVar13 = vpermq_avx2(auVar13,0xd8);
            *(undefined1 (*) [32])((long)psVar41 + uVar39) = auVar10;
            auVar14 = vpermq_avx2(auVar14,0xd8);
            *(undefined1 (*) [32])((long)psVar41 + uVar39 + 0x20) = auVar16;
            *(undefined1 (*) [32])((long)psVar41 + uVar39 + 0x40) = auVar13;
            *(undefined1 (*) [32])((long)psVar41 + uVar39 + 0x60) = auVar14;
            uVar39 = uVar39 + 0x80;
          } while ((uVar5 >> 6) << 7 != uVar39);
          if (uVar24 != uVar5) {
            uVar39 = (ulong)uVar24;
            if ((uVar5 & 0x38) == 0) {
              psVar22 = (short *)((long)psVar31 + (ulong)(uVar24 * 2));
              psVar27 = (short *)((ulong)(uVar24 * 2) + (long)psVar41);
              uVar33 = uVar5 - uVar24;
              goto code_r0x003f16af;
            }
            goto code_r0x003f1662;
          }
        }
        if ((uVar42 & 1) == 0) {
          uVar6 = param_2[1];
          uVar7 = param_2[2];
          uVar28 = uVar6;
          uVar39 = uVar7;
          uVar44 = uStack_108;
          iVar32 = iVar46;
          if (uVar23 < 3) {
code_r0x003f1708:
            iVar32 = iVar32 + 1;
            lVar21 = 0;
            do {
              iVar32 = iVar32 + -1;
              *(short *)(uVar44 + lVar21 * 2) = *(short *)(uVar28 + lVar21) << (uVar35 & 0x1f);
              *(short *)(uVar44 + 2 + lVar21 * 2) = *(short *)(uVar39 + lVar21) << (uVar45 & 0x1f);
              lVar21 = lVar21 + 2;
            } while (1 < iVar32);
          }
          else {
            uVar47 = uStack_108 + 4 + uVar25 * 4;
            if ((uStack_108 < uVar6 + lVar20 && uVar6 < uVar47) ||
               (uStack_108 < uVar7 + lVar20 && uVar7 < uVar47)) goto code_r0x003f1708;
            if (uVar23 < 0xf) {
              uVar47 = 0;
code_r0x003f187c:
              uVar44 = uStack_108 + uVar43 * 4;
              uVar39 = uVar7 + uVar43 * 2;
              uVar28 = uVar43 * 2 + uVar6;
              do {
                auVar1._8_8_ = 0;
                auVar1._0_8_ = *(ulong *)(uVar6 + uVar47 * 2);
                auVar1 = vpmovzxwd_avx(auVar1);
                auVar2._8_8_ = 0;
                auVar2._0_8_ = *(ulong *)(uVar7 + uVar47 * 2);
                auVar2 = vpmovzxwd_avx(auVar2);
                auVar17 = vpsllvd_avx2(auVar1,auVar51);
                auVar2 = vpsllvd_avx2(auVar2,auVar53);
                auVar1 = vpunpckhdq_avx(auVar17,auVar2);
                auVar2 = vpunpckldq_avx(auVar17,auVar2);
                auVar55._16_16_ = ZEXT116(1) * auVar1;
                auVar55._0_16_ = ZEXT116(0) * auVar1 | ZEXT116(1) * auVar2;
                auVar55 = vpshufb_avx2(auVar55,auVar18);
                auVar55 = vpermq_avx2(auVar55,0xe8);
                *(undefined1 (*) [16])(uStack_108 + uVar47 * 4) = auVar55._0_16_;
                uVar47 = uVar47 + 4;
              } while (uVar43 != uVar47);
              iVar32 = iVar46 - (int)uVar43;
              if (uVar26 != uVar43) goto code_r0x003f1708;
            }
            else {
              uVar39 = 0;
              do {
                auVar13 = vpmovzxwd_avx2(*(undefined1 (*) [16])(uVar6 + 0x10 + uVar39 * 2));
                auVar14 = vpmovzxwd_avx2(*(undefined1 (*) [16])(uVar6 + uVar39 * 2));
                auVar15 = vpmovzxwd_avx2(*(undefined1 (*) [16])(uVar7 + 0x10 + uVar39 * 2));
                auVar16 = vpmovzxwd_avx2(*(undefined1 (*) [16])(uVar7 + uVar39 * 2));
                auVar14 = vpsllvd_avx2(auVar14,auVar52);
                auVar13 = vpsllvd_avx2(auVar13,auVar52);
                auVar15 = vpsllvd_avx2(auVar15,auVar54);
                auVar13 = vpblendw_avx2(auVar13,auVar55,0xaa);
                auVar14 = vpblendw_avx2(auVar14,auVar55,0xaa);
                auVar15 = vpblendw_avx2(auVar15,auVar55,0xaa);
                auVar13 = vpackusdw_avx2(auVar14,auVar13);
                auVar14 = vpsllvd_avx2(auVar16,auVar54);
                auVar14 = vpblendw_avx2(auVar14,auVar55,0xaa);
                auVar14 = vpackusdw_avx2(auVar14,auVar15);
                auVar15 = vpunpcklwd_avx2(auVar13,auVar14);
                auVar13 = vpunpckhwd_avx2(auVar13,auVar14);
                *(undefined1 (*) [32])(uStack_108 + 0x20 + uVar39 * 4) = auVar13;
                *(undefined1 (*) [32])(uStack_108 + uVar39 * 4) = auVar15;
                uVar39 = uVar39 + 0x10;
              } while (uVar38 != uVar39);
              if (uVar26 != uVar38) {
                uVar47 = uVar38;
                if ((uVar26 & 0xc) == 0) {
                  uVar39 = uVar7 + uVar38 * 2;
                  uVar28 = uVar38 * 2 + uVar6;
                  uVar44 = uStack_108 + uVar38 * 4;
                  iVar32 = iVar46 - (int)uVar38;
                  goto code_r0x003f1708;
                }
                goto code_r0x003f187c;
              }
            }
          }
          param_2[1] = uVar6 + lVar29 * 2;
          param_2[2] = uVar7 + lVar30 * 2;
          uStack_108 = uStack_108 + (long)((int)uVar4 >> 1) * 2;
        }
        psVar31 = psVar31 + lVar37;
        uVar42 = uVar42 + 1;
        psVar41 = psVar41 + lVar34;
      } while (uVar42 != param_5);
    }
    *param_2 = psVar31;
  }
  return param_5;
}

