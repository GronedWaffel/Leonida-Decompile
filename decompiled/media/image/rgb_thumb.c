/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rgb_thumb(long param_1,int param_2,int param_3,uint param_4,long param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  undefined1 auVar5 [32];
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  long lVar13;
  undefined1 auVar14 [32];
  undefined1 auVar15 [16];
  uint uVar16;
  undefined *puVar17;
  uint uVar18;
  int iVar19;
  long lVar20;
  undefined1 (*pauVar21) [32];
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  undefined1 (*pauVar27) [32];
  float *pfVar28;
  uint uVar29;
  undefined8 uVar30;
  long lVar31;
  long lVar32;
  undefined1 uVar33;
  long lVar34;
  uint uVar35;
  ulong uVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [32];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar53 [64];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [32];
  float fVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [32];
  float fVar60;
  float fVar61;
  undefined1 auVar62 [32];
  undefined1 in_ZMM14 [64];
  undefined1 auVar63 [64];
  undefined1 auVar42 [32];
  undefined1 auVar47 [32];
  undefined1 auVar52 [32];
  
  puVar17 = PTR_calloc_0058b458;
  iVar19 = param_3;
  if (param_2 < param_3) {
    iVar19 = param_2;
  }
  lVar20 = (long)(int)param_4;
  pauVar21 = (undefined1 (*) [32])(*(code *)PTR_calloc_0058b458)(lVar20 * 3,4);
  lVar22 = (*(code *)puVar17)(lVar20 * 3,4);
  uVar30 = 0xfffffffd;
  if (lVar22 != 0 && pauVar21 != (undefined1 (*) [32])0x0) {
    if (0 < (int)param_4) {
      uVar36 = (ulong)param_4;
      uVar16 = param_4 * 3;
      uVar25 = 0;
      uVar35 = uVar16 & 0xfffffffc;
      fVar60 = (float)iVar19 / (float)(int)param_4;
      uVar23 = (ulong)(uVar16 & 0xffffffe0);
      fVar8 = fVar60 * fVar60;
      do {
        fVar9 = fVar60 * (float)uVar25;
        auVar63 = ZEXT1664(in_ZMM14._0_16_);
        (*(code *)PTR_memset_0058b470)(pauVar21,0,lVar20 * 0xc);
        auVar55 = auVar63._0_16_;
        if ((int)fVar9 < iVar19) {
          fVar6 = fVar60 + fVar9;
          auVar37 = vcvtdq2ps_avx(ZEXT416((uint)(int)fVar9));
          if (auVar37._0_4_ < fVar6) {
            lVar26 = (long)(int)fVar9;
            lVar32 = (((param_3 - iVar19) / 2 + lVar26) * (long)param_2 +
                     (long)((param_2 - iVar19) / 2)) * 3 + param_1 + 2;
            fVar61 = _UNK_005e4860;
            do {
              auVar55 = vmaxss_avx(auVar37,ZEXT416((uint)fVar9));
              auVar37 = vminss_avx(ZEXT416((uint)(fVar61 + auVar37._0_4_)),ZEXT416((uint)fVar6));
              fVar11 = auVar37._0_4_ - auVar55._0_4_;
              auVar63 = ZEXT1664(auVar63._0_16_);
              (*(code *)PTR_memset_0058b470)(lVar22,0,lVar20 * 0xc);
              fVar61 = _UNK_005e4860;
              auVar55 = auVar63._0_16_;
              uVar24 = 0;
              do {
                fVar10 = fVar60 * (float)uVar24;
                if ((int)fVar10 < iVar19) {
                  fVar7 = fVar60 + fVar10;
                  auVar54 = vcvtdq2ps_avx(ZEXT416((uint)(int)fVar10));
                  if (auVar54._0_4_ < fVar7) {
                    lVar31 = (long)(int)fVar10;
                    auVar53 = ZEXT864(*(ulong *)(lVar22 + uVar24 * 0xc));
                    fVar57 = *(float *)(lVar22 + 8 + uVar24 * 0xc);
                    lVar13 = lVar31 * 3;
                    lVar34 = lVar32;
                    do {
                      lVar31 = lVar31 + 1;
                      auVar37 = vmaxss_avx(auVar54,ZEXT416((uint)fVar10));
                      auVar54 = vminss_avx(ZEXT416((uint)(fVar61 + auVar54._0_4_)),
                                           ZEXT416((uint)fVar7));
                      fVar12 = auVar54._0_4_ - auVar37._0_4_;
                      auVar37 = vpmovzxbd_avx(ZEXT216(*(ushort *)(lVar34 + -2 + lVar13)));
                      auVar37 = vcvtdq2ps_avx(auVar37);
                      auVar48._0_4_ = auVar37._0_4_ * fVar12 + auVar53._0_4_;
                      auVar48._4_4_ = auVar37._4_4_ * fVar12 + auVar53._4_4_;
                      auVar48._8_4_ = auVar37._8_4_ * fVar12 + auVar53._8_4_;
                      auVar48._12_4_ = auVar37._12_4_ * fVar12 + auVar53._12_4_;
                      auVar53 = ZEXT1664(auVar48);
                      fVar57 = fVar12 * (float)*(byte *)(lVar34 + lVar13) + fVar57;
                      if (iVar19 <= lVar31) break;
                      lVar34 = lVar34 + 3;
                      auVar54._0_4_ = (float)(int)lVar31;
                      auVar54._4_12_ = auVar63._4_12_;
                    } while (auVar54._0_4_ < fVar7);
                    uVar30 = vmovlps_avx(auVar48);
                    *(undefined8 *)(lVar22 + uVar24 * 0xc) = uVar30;
                    *(float *)(lVar22 + 8 + uVar24 * 0xc) = fVar57;
                  }
                }
                uVar24 = uVar24 + 1;
              } while (uVar24 != uVar36);
              if (uVar16 < 4) {
                uVar24 = 0;
code_r0x0014bc80:
                do {
                  *(float *)(*pauVar21 + uVar24 * 4) =
                       fVar11 * *(float *)(lVar22 + uVar24 * 4) + *(float *)(*pauVar21 + uVar24 * 4)
                  ;
                  uVar24 = uVar24 + 1;
                } while (uVar16 != uVar24);
              }
              else if (uVar16 < 0x20) {
                uVar24 = 0;
code_r0x0014bc50:
                do {
                  pfVar4 = (float *)(lVar22 + uVar24 * 4);
                  pfVar28 = (float *)(*pauVar21 + uVar24 * 4);
                  auVar43._0_4_ = fVar11 * *pfVar4 + *pfVar28;
                  auVar43._4_4_ = fVar11 * pfVar4[1] + pfVar28[1];
                  auVar43._8_4_ = fVar11 * pfVar4[2] + pfVar28[2];
                  auVar43._12_4_ = fVar11 * pfVar4[3] + pfVar28[3];
                  *(undefined1 (*) [16])(*pauVar21 + uVar24 * 4) = auVar43;
                  uVar24 = uVar24 + 4;
                } while (uVar35 != uVar24);
                uVar24 = (ulong)uVar35;
                if (uVar35 != uVar16) goto code_r0x0014bc80;
              }
              else {
                uVar24 = 0;
                do {
                  pfVar3 = (float *)(lVar22 + uVar24 * 4);
                  pfVar4 = (float *)(lVar22 + 0x20 + uVar24 * 4);
                  pfVar1 = (float *)(lVar22 + 0x40 + uVar24 * 4);
                  pfVar2 = (float *)(lVar22 + 0x60 + uVar24 * 4);
                  pfVar28 = (float *)(*pauVar21 + uVar24 * 4);
                  auVar45._0_4_ = fVar11 * *pfVar3 + *pfVar28;
                  auVar45._4_4_ = fVar11 * pfVar3[1] + pfVar28[1];
                  auVar45._8_4_ = fVar11 * pfVar3[2] + pfVar28[2];
                  auVar45._12_4_ = fVar11 * pfVar3[3] + pfVar28[3];
                  auVar45._16_4_ = fVar11 * pfVar3[4] + pfVar28[4];
                  auVar45._20_4_ = fVar11 * pfVar3[5] + pfVar28[5];
                  auVar45._24_4_ = fVar11 * pfVar3[6] + pfVar28[6];
                  auVar45._28_4_ = fVar11 * pfVar3[7] + pfVar28[7];
                  pfVar28 = (float *)(pauVar21[1] + uVar24 * 4);
                  auVar50._0_4_ = fVar11 * *pfVar4 + *pfVar28;
                  auVar50._4_4_ = fVar11 * pfVar4[1] + pfVar28[1];
                  auVar50._8_4_ = fVar11 * pfVar4[2] + pfVar28[2];
                  auVar50._12_4_ = fVar11 * pfVar4[3] + pfVar28[3];
                  auVar50._16_4_ = fVar11 * pfVar4[4] + pfVar28[4];
                  auVar50._20_4_ = fVar11 * pfVar4[5] + pfVar28[5];
                  auVar50._24_4_ = fVar11 * pfVar4[6] + pfVar28[6];
                  auVar50._28_4_ = fVar11 * pfVar4[7] + pfVar28[7];
                  pfVar28 = (float *)(pauVar21[2] + uVar24 * 4);
                  auVar56._0_4_ = fVar11 * *pfVar1 + *pfVar28;
                  auVar56._4_4_ = fVar11 * pfVar1[1] + pfVar28[1];
                  auVar56._8_4_ = fVar11 * pfVar1[2] + pfVar28[2];
                  auVar56._12_4_ = fVar11 * pfVar1[3] + pfVar28[3];
                  auVar56._16_4_ = fVar11 * pfVar1[4] + pfVar28[4];
                  auVar56._20_4_ = fVar11 * pfVar1[5] + pfVar28[5];
                  auVar56._24_4_ = fVar11 * pfVar1[6] + pfVar28[6];
                  auVar56._28_4_ = fVar11 * pfVar1[7] + pfVar28[7];
                  pfVar28 = (float *)(pauVar21[3] + uVar24 * 4);
                  auVar59._0_4_ = fVar11 * *pfVar2 + *pfVar28;
                  auVar59._4_4_ = fVar11 * pfVar2[1] + pfVar28[1];
                  auVar59._8_4_ = fVar11 * pfVar2[2] + pfVar28[2];
                  auVar59._12_4_ = fVar11 * pfVar2[3] + pfVar28[3];
                  auVar59._16_4_ = fVar11 * pfVar2[4] + pfVar28[4];
                  auVar59._20_4_ = fVar11 * pfVar2[5] + pfVar28[5];
                  auVar59._24_4_ = fVar11 * pfVar2[6] + pfVar28[6];
                  auVar59._28_4_ = fVar11 * pfVar2[7] + pfVar28[7];
                  *(undefined1 (*) [32])(*pauVar21 + uVar24 * 4) = auVar45;
                  *(undefined1 (*) [32])(pauVar21[1] + uVar24 * 4) = auVar50;
                  *(undefined1 (*) [32])(pauVar21[2] + uVar24 * 4) = auVar56;
                  *(undefined1 (*) [32])(pauVar21[3] + uVar24 * 4) = auVar59;
                  uVar24 = uVar24 + 0x20;
                } while (uVar23 != uVar24);
                if ((uVar16 & 0xffffffe0) != uVar16) {
                  uVar24 = uVar23;
                  if ((uVar16 & 0x1c) == 0) goto code_r0x0014bc80;
                  goto code_r0x0014bc50;
                }
              }
              lVar26 = lVar26 + 1;
              if (iVar19 <= lVar26) break;
              auVar37._0_4_ = (float)lVar26;
              auVar37._4_8_ = SUB128(ZEXT812(0),4);
              auVar37._12_4_ = 0;
              lVar32 = lVar32 + (long)param_2 * 3;
            } while (auVar37._0_4_ < fVar6);
          }
        }
        uVar18 = _UNK_005e4bc0;
        fVar9 = _UNK_005e49d0;
        auVar56 = _UNK_005e3b20;
        auVar50 = _UNK_005e3360;
        auVar45 = _UNK_005e1640;
        auVar15._4_4_ = fVar8;
        auVar15._0_4_ = fVar8;
        auVar15._8_4_ = fVar8;
        auVar15._12_4_ = fVar8;
        auVar14._16_4_ = fVar8;
        auVar14._0_16_ = auVar15;
        auVar14._20_4_ = fVar8;
        auVar14._24_4_ = fVar8;
        auVar14._28_4_ = fVar8;
        auVar62._4_4_ = _UNK_005e4bc0;
        auVar62._0_4_ = _UNK_005e4bc0;
        auVar62._8_4_ = _UNK_005e4bc0;
        auVar62._12_4_ = _UNK_005e4bc0;
        auVar62._16_4_ = _UNK_005e4bc0;
        auVar62._20_4_ = _UNK_005e4bc0;
        auVar62._24_4_ = _UNK_005e4bc0;
        auVar62._28_4_ = _UNK_005e4bc0;
        auVar55 = vpcmpeqd_avx(auVar55,auVar55);
        in_ZMM14 = ZEXT1664(auVar55);
        if (param_4 < 8) {
          auVar55._4_4_ = _UNK_005e49d0;
          auVar55._0_4_ = _UNK_005e49d0;
          auVar55._8_4_ = _UNK_005e49d0;
          auVar55._12_4_ = _UNK_005e49d0;
          auVar58._4_4_ = _UNK_005e4bc0;
          auVar58._0_4_ = _UNK_005e4bc0;
          auVar58._8_4_ = _UNK_005e4bc0;
          auVar58._12_4_ = _UNK_005e4bc0;
          uVar24 = 0;
code_r0x0014be62:
          pfVar28 = (float *)(*pauVar21 + uVar24 * 0xc + 8);
          do {
            auVar39._8_8_ = 0;
            auVar39._0_8_ = *(ulong *)(pfVar28 + -2);
            auVar37 = vdivps_avx(auVar39,auVar15);
            auVar40._0_4_ = auVar37._0_4_ + auVar55._0_4_;
            auVar40._4_4_ = auVar37._4_4_ + auVar55._4_4_;
            auVar40._8_4_ = auVar37._8_4_ + auVar55._8_4_;
            auVar40._12_4_ = auVar37._12_4_ + auVar55._12_4_;
            auVar37 = vcmpps_avx(auVar58,auVar40,1);
            auVar54 = vmovshdup_avx(auVar40);
            auVar37 = vshufps_avx(auVar37,auVar37,0x50);
            uVar29 = vmovmskpd_avx(auVar37);
            *(byte *)(param_5 + uVar24 * 4) = -((uVar29 & 1) != 0) | (byte)(int)auVar40._0_4_;
            uVar33 = (undefined1)(int)auVar54._0_4_;
            if ((uVar29 & 2) != 0) {
              uVar33 = 0xff;
            }
            *(undefined1 *)(param_5 + 1 + uVar24 * 4) = uVar33;
            fVar6 = *pfVar28;
            pfVar28 = pfVar28 + 3;
            auVar37 = vminss_avx(ZEXT416(uVar18),ZEXT416((uint)(fVar6 / fVar8 + fVar9)));
            *(char *)(param_5 + 2 + uVar24 * 4) = (char)(int)auVar37._0_4_;
            *(undefined1 *)(param_5 + 3 + uVar24 * 4) = 0xff;
            uVar24 = uVar24 + 1;
          } while (uVar36 != uVar24);
        }
        else {
          lVar26 = 0;
          pauVar27 = pauVar21;
          do {
            auVar59 = *pauVar27;
            auVar5 = pauVar27[1];
            auVar47 = pauVar27[2];
            pauVar27 = pauVar27 + 3;
            auVar41 = vblendps_avx(auVar59,auVar5,0x92);
            auVar42 = vblendps_avx(auVar59,auVar5,0x24);
            auVar59 = vblendps_avx(auVar5,auVar59,0x24);
            auVar5 = vshufps_avx(auVar47,auVar47,0xc4);
            auVar51 = vpermps_avx2(auVar56,auVar59);
            auVar46 = vpermpd_avx2(auVar5,0xc4);
            auVar59 = vblendps_avx(auVar41,auVar47,0x24);
            auVar5 = vblendps_avx(auVar42,auVar47,0x49);
            auVar47 = vpermps_avx2(auVar50,auVar5);
            auVar5 = vpermps_avx2(auVar45,auVar59);
            auVar59 = vblendps_avx(auVar51,auVar46,0xe0);
            auVar59 = vdivps_avx(auVar59,auVar14);
            auVar5 = vdivps_avx(auVar5,auVar14);
            auVar47 = vdivps_avx(auVar47,auVar14);
            auVar41._0_4_ = fVar9 + auVar59._0_4_;
            auVar41._4_4_ = fVar9 + auVar59._4_4_;
            auVar41._8_4_ = fVar9 + auVar59._8_4_;
            auVar41._12_4_ = fVar9 + auVar59._12_4_;
            auVar41._16_4_ = fVar9 + auVar59._16_4_;
            auVar41._20_4_ = fVar9 + auVar59._20_4_;
            auVar41._24_4_ = fVar9 + auVar59._24_4_;
            auVar41._28_4_ = fVar9 + auVar59._28_4_;
            auVar46._0_4_ = fVar9 + auVar5._0_4_;
            auVar46._4_4_ = fVar9 + auVar5._4_4_;
            auVar46._8_4_ = fVar9 + auVar5._8_4_;
            auVar46._12_4_ = fVar9 + auVar5._12_4_;
            auVar46._16_4_ = fVar9 + auVar5._16_4_;
            auVar46._20_4_ = fVar9 + auVar5._20_4_;
            auVar46._24_4_ = fVar9 + auVar5._24_4_;
            auVar46._28_4_ = fVar9 + auVar5._28_4_;
            auVar51._0_4_ = fVar9 + auVar47._0_4_;
            auVar51._4_4_ = fVar9 + auVar47._4_4_;
            auVar51._8_4_ = fVar9 + auVar47._8_4_;
            auVar51._12_4_ = fVar9 + auVar47._12_4_;
            auVar51._16_4_ = fVar9 + auVar47._16_4_;
            auVar51._20_4_ = fVar9 + auVar47._20_4_;
            auVar51._24_4_ = fVar9 + auVar47._24_4_;
            auVar51._28_4_ = fVar9 + auVar47._28_4_;
            auVar59 = vminps_avx(auVar62,auVar41);
            auVar5 = vminps_avx(auVar62,auVar46);
            auVar47 = vminps_avx(auVar62,auVar51);
            auVar38._0_4_ = (int)auVar59._0_4_;
            auVar38._4_4_ = (int)auVar59._4_4_;
            auVar38._8_4_ = (int)auVar59._8_4_;
            auVar38._12_4_ = (int)auVar59._12_4_;
            auVar42._16_4_ = (int)auVar59._16_4_;
            auVar42._0_16_ = auVar38;
            auVar42._20_4_ = (int)auVar59._20_4_;
            auVar42._24_4_ = (int)auVar59._24_4_;
            auVar42._28_4_ = (int)auVar59._28_4_;
            auVar49._0_4_ = (int)auVar47._0_4_;
            auVar49._4_4_ = (int)auVar47._4_4_;
            auVar49._8_4_ = (int)auVar47._8_4_;
            auVar49._12_4_ = (int)auVar47._12_4_;
            auVar52._16_4_ = (int)auVar47._16_4_;
            auVar52._0_16_ = auVar49;
            auVar52._20_4_ = (int)auVar47._20_4_;
            auVar52._24_4_ = (int)auVar47._24_4_;
            auVar52._28_4_ = (int)auVar47._28_4_;
            auVar44._0_4_ = (int)auVar5._0_4_;
            auVar44._4_4_ = (int)auVar5._4_4_;
            auVar44._8_4_ = (int)auVar5._8_4_;
            auVar44._12_4_ = (int)auVar5._12_4_;
            auVar47._16_4_ = (int)auVar5._16_4_;
            auVar47._0_16_ = auVar44;
            auVar47._20_4_ = (int)auVar5._20_4_;
            auVar47._24_4_ = (int)auVar5._24_4_;
            auVar47._28_4_ = (int)auVar5._28_4_;
            auVar37 = vpackssdw_avx(auVar38,auVar42._16_16_);
            auVar54 = vpackssdw_avx(auVar49,auVar52._16_16_);
            auVar48 = vpackssdw_avx(auVar44,auVar47._16_16_);
            auVar37 = vpackuswb_avx(auVar37,auVar37);
            auVar43 = vpunpcklbw_avx(auVar37,auVar55);
            auVar37 = vpackuswb_avx(auVar54,auVar54);
            auVar54 = vpackuswb_avx(auVar48,auVar48);
            auVar37 = vpunpcklbw_avx(auVar54,auVar37);
            auVar54 = vpunpcklwd_avx(auVar37,auVar43);
            auVar37 = vpunpckhwd_avx(auVar37,auVar43);
            *(undefined1 (*) [16])(param_5 + 0x10 + lVar26) = auVar37;
            *(undefined1 (*) [16])(param_5 + lVar26) = auVar54;
            lVar26 = lVar26 + 0x20;
          } while ((ulong)(param_4 >> 3 & 0xfffffff) << 5 != lVar26);
          auVar55._4_4_ = _UNK_005e49d0;
          auVar55._0_4_ = _UNK_005e49d0;
          auVar55._8_4_ = _UNK_005e49d0;
          auVar55._12_4_ = _UNK_005e49d0;
          auVar58._4_4_ = _UNK_005e4bc0;
          auVar58._0_4_ = _UNK_005e4bc0;
          auVar58._8_4_ = _UNK_005e4bc0;
          auVar58._12_4_ = _UNK_005e4bc0;
          uVar24 = (ulong)(param_4 & 0x7ffffff8);
          if ((param_4 & 0x7ffffff8) != param_4) goto code_r0x0014be62;
        }
        param_5 = param_5 + lVar20 * 4;
        uVar25 = uVar25 + 1;
      } while (uVar25 != uVar36);
    }
    uVar30 = 0;
  }
  puVar17 = PTR_free_0058b468;
  (*(code *)PTR_free_0058b468)(pauVar21);
  (*(code *)puVar17)(lVar22);
  (*(code *)puVar17)(param_1);
  return uVar30;
}

