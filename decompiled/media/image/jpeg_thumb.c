/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 jpeg_thumb(undefined8 param_1,undefined8 param_2,uint param_3,long param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  undefined8 uVar5;
  undefined1 auVar6 [32];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  long lVar14;
  uint uVar15;
  undefined1 auVar16 [32];
  undefined1 auVar17 [16];
  undefined *puVar18;
  uint uVar19;
  int iVar20;
  long lVar21;
  long lVar22;
  undefined1 (*pauVar23) [32];
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  undefined1 (*pauVar29) [32];
  float *pfVar30;
  uint uVar31;
  undefined4 uVar32;
  long lVar33;
  long lVar34;
  undefined1 uVar35;
  long lVar36;
  uint uVar37;
  ulong uVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [32];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [32];
  undefined1 auVar53 [32];
  undefined1 auVar55 [64];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [32];
  float fVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [32];
  float fVar62;
  float fVar63;
  undefined1 auVar64 [32];
  undefined1 in_ZMM14 [64];
  undefined1 auVar65 [64];
  undefined8 in_stack_ffffffffffffffd8;
  int iVar66;
  int iVar67;
  undefined8 in_stack_ffffffffffffffe0;
  undefined1 auVar44 [32];
  undefined1 auVar49 [32];
  undefined1 auVar54 [32];
  
  uVar38 = (ulong)param_3;
  lVar21 = jpeg_decode(param_1,param_2,&stack0xffffffffffffffdc,&stack0xffffffffffffffe0,
                       &stack0xffffffffffffffe4);
  puVar18 = PTR_calloc_0058b458;
  if (lVar21 == 0) {
    return (int)((ulong)in_stack_ffffffffffffffe0 >> 0x20);
  }
  iVar66 = (int)((ulong)in_stack_ffffffffffffffd8 >> 0x20);
  iVar67 = (int)in_stack_ffffffffffffffe0;
  iVar20 = iVar67;
  if (iVar66 < iVar67) {
    iVar20 = iVar66;
  }
  lVar22 = (long)(int)param_3;
  pauVar23 = (undefined1 (*) [32])(*(code *)PTR_calloc_0058b458)(lVar22 * 3,4);
  lVar24 = (*(code *)puVar18)(lVar22 * 3,4);
  uVar32 = 0xfffffffd;
  if (lVar24 != 0 && pauVar23 != (undefined1 (*) [32])0x0) {
    if (0 < (int)param_3) {
      uVar15 = param_3 * 3;
      uVar27 = 0;
      uVar37 = uVar15 & 0xfffffffc;
      fVar62 = (float)iVar20 / (float)(int)param_3;
      uVar25 = (ulong)(uVar15 & 0xffffffe0);
      fVar9 = fVar62 * fVar62;
      do {
        fVar10 = fVar62 * (float)uVar27;
        auVar65 = ZEXT1664(in_ZMM14._0_16_);
        (*(code *)PTR_memset_0058b470)(pauVar23,0,lVar22 * 0xc);
        auVar57 = auVar65._0_16_;
        if ((int)fVar10 < iVar20) {
          fVar7 = fVar62 + fVar10;
          auVar39 = vcvtdq2ps_avx(ZEXT416((uint)(int)fVar10));
          if (auVar39._0_4_ < fVar7) {
            lVar28 = (long)(int)fVar10;
            lVar34 = (((iVar67 - iVar20) / 2 + lVar28) * (long)iVar66 +
                     (long)((iVar66 - iVar20) / 2)) * 3 + lVar21 + 2;
            fVar63 = _UNK_005e4860;
            do {
              auVar57 = vmaxss_avx(auVar39,ZEXT416((uint)fVar10));
              auVar39 = vminss_avx(ZEXT416((uint)(fVar63 + auVar39._0_4_)),ZEXT416((uint)fVar7));
              fVar12 = auVar39._0_4_ - auVar57._0_4_;
              auVar65 = ZEXT1664(auVar65._0_16_);
              (*(code *)PTR_memset_0058b470)(lVar24,0,lVar22 * 0xc);
              fVar63 = _UNK_005e4860;
              auVar57 = auVar65._0_16_;
              uVar26 = 0;
              do {
                fVar11 = fVar62 * (float)uVar26;
                if ((int)fVar11 < iVar20) {
                  fVar8 = fVar62 + fVar11;
                  auVar56 = vcvtdq2ps_avx(ZEXT416((uint)(int)fVar11));
                  if (auVar56._0_4_ < fVar8) {
                    lVar33 = (long)(int)fVar11;
                    auVar55 = ZEXT864(*(ulong *)(lVar24 + uVar26 * 0xc));
                    fVar59 = *(float *)(lVar24 + 8 + uVar26 * 0xc);
                    lVar14 = lVar33 * 3;
                    lVar36 = lVar34;
                    do {
                      lVar33 = lVar33 + 1;
                      auVar39 = vmaxss_avx(auVar56,ZEXT416((uint)fVar11));
                      auVar56 = vminss_avx(ZEXT416((uint)(fVar63 + auVar56._0_4_)),
                                           ZEXT416((uint)fVar8));
                      fVar13 = auVar56._0_4_ - auVar39._0_4_;
                      auVar39 = vpmovzxbd_avx(ZEXT216(*(ushort *)(lVar36 + -2 + lVar14)));
                      auVar39 = vcvtdq2ps_avx(auVar39);
                      auVar50._0_4_ = auVar39._0_4_ * fVar13 + auVar55._0_4_;
                      auVar50._4_4_ = auVar39._4_4_ * fVar13 + auVar55._4_4_;
                      auVar50._8_4_ = auVar39._8_4_ * fVar13 + auVar55._8_4_;
                      auVar50._12_4_ = auVar39._12_4_ * fVar13 + auVar55._12_4_;
                      auVar55 = ZEXT1664(auVar50);
                      fVar59 = fVar13 * (float)*(byte *)(lVar36 + lVar14) + fVar59;
                      if (iVar20 <= lVar33) break;
                      lVar36 = lVar36 + 3;
                      auVar56._0_4_ = (float)(int)lVar33;
                      auVar56._4_12_ = auVar65._4_12_;
                    } while (auVar56._0_4_ < fVar8);
                    uVar5 = vmovlps_avx(auVar50);
                    *(undefined8 *)(lVar24 + uVar26 * 0xc) = uVar5;
                    *(float *)(lVar24 + 8 + uVar26 * 0xc) = fVar59;
                  }
                }
                uVar26 = uVar26 + 1;
              } while (uVar26 != uVar38);
              if (uVar15 < 4) {
                uVar26 = 0;
code_r0x0014bc80:
                do {
                  *(float *)(*pauVar23 + uVar26 * 4) =
                       fVar12 * *(float *)(lVar24 + uVar26 * 4) + *(float *)(*pauVar23 + uVar26 * 4)
                  ;
                  uVar26 = uVar26 + 1;
                } while (uVar15 != uVar26);
              }
              else if (uVar15 < 0x20) {
                uVar26 = 0;
code_r0x0014bc50:
                do {
                  pfVar4 = (float *)(lVar24 + uVar26 * 4);
                  pfVar30 = (float *)(*pauVar23 + uVar26 * 4);
                  auVar45._0_4_ = fVar12 * *pfVar4 + *pfVar30;
                  auVar45._4_4_ = fVar12 * pfVar4[1] + pfVar30[1];
                  auVar45._8_4_ = fVar12 * pfVar4[2] + pfVar30[2];
                  auVar45._12_4_ = fVar12 * pfVar4[3] + pfVar30[3];
                  *(undefined1 (*) [16])(*pauVar23 + uVar26 * 4) = auVar45;
                  uVar26 = uVar26 + 4;
                } while (uVar37 != uVar26);
                uVar26 = (ulong)uVar37;
                if (uVar37 != uVar15) goto code_r0x0014bc80;
              }
              else {
                uVar26 = 0;
                do {
                  pfVar3 = (float *)(lVar24 + uVar26 * 4);
                  pfVar4 = (float *)(lVar24 + 0x20 + uVar26 * 4);
                  pfVar1 = (float *)(lVar24 + 0x40 + uVar26 * 4);
                  pfVar2 = (float *)(lVar24 + 0x60 + uVar26 * 4);
                  pfVar30 = (float *)(*pauVar23 + uVar26 * 4);
                  auVar47._0_4_ = fVar12 * *pfVar3 + *pfVar30;
                  auVar47._4_4_ = fVar12 * pfVar3[1] + pfVar30[1];
                  auVar47._8_4_ = fVar12 * pfVar3[2] + pfVar30[2];
                  auVar47._12_4_ = fVar12 * pfVar3[3] + pfVar30[3];
                  auVar47._16_4_ = fVar12 * pfVar3[4] + pfVar30[4];
                  auVar47._20_4_ = fVar12 * pfVar3[5] + pfVar30[5];
                  auVar47._24_4_ = fVar12 * pfVar3[6] + pfVar30[6];
                  auVar47._28_4_ = fVar12 * pfVar3[7] + pfVar30[7];
                  pfVar30 = (float *)(pauVar23[1] + uVar26 * 4);
                  auVar52._0_4_ = fVar12 * *pfVar4 + *pfVar30;
                  auVar52._4_4_ = fVar12 * pfVar4[1] + pfVar30[1];
                  auVar52._8_4_ = fVar12 * pfVar4[2] + pfVar30[2];
                  auVar52._12_4_ = fVar12 * pfVar4[3] + pfVar30[3];
                  auVar52._16_4_ = fVar12 * pfVar4[4] + pfVar30[4];
                  auVar52._20_4_ = fVar12 * pfVar4[5] + pfVar30[5];
                  auVar52._24_4_ = fVar12 * pfVar4[6] + pfVar30[6];
                  auVar52._28_4_ = fVar12 * pfVar4[7] + pfVar30[7];
                  pfVar30 = (float *)(pauVar23[2] + uVar26 * 4);
                  auVar58._0_4_ = fVar12 * *pfVar1 + *pfVar30;
                  auVar58._4_4_ = fVar12 * pfVar1[1] + pfVar30[1];
                  auVar58._8_4_ = fVar12 * pfVar1[2] + pfVar30[2];
                  auVar58._12_4_ = fVar12 * pfVar1[3] + pfVar30[3];
                  auVar58._16_4_ = fVar12 * pfVar1[4] + pfVar30[4];
                  auVar58._20_4_ = fVar12 * pfVar1[5] + pfVar30[5];
                  auVar58._24_4_ = fVar12 * pfVar1[6] + pfVar30[6];
                  auVar58._28_4_ = fVar12 * pfVar1[7] + pfVar30[7];
                  pfVar30 = (float *)(pauVar23[3] + uVar26 * 4);
                  auVar61._0_4_ = fVar12 * *pfVar2 + *pfVar30;
                  auVar61._4_4_ = fVar12 * pfVar2[1] + pfVar30[1];
                  auVar61._8_4_ = fVar12 * pfVar2[2] + pfVar30[2];
                  auVar61._12_4_ = fVar12 * pfVar2[3] + pfVar30[3];
                  auVar61._16_4_ = fVar12 * pfVar2[4] + pfVar30[4];
                  auVar61._20_4_ = fVar12 * pfVar2[5] + pfVar30[5];
                  auVar61._24_4_ = fVar12 * pfVar2[6] + pfVar30[6];
                  auVar61._28_4_ = fVar12 * pfVar2[7] + pfVar30[7];
                  *(undefined1 (*) [32])(*pauVar23 + uVar26 * 4) = auVar47;
                  *(undefined1 (*) [32])(pauVar23[1] + uVar26 * 4) = auVar52;
                  *(undefined1 (*) [32])(pauVar23[2] + uVar26 * 4) = auVar58;
                  *(undefined1 (*) [32])(pauVar23[3] + uVar26 * 4) = auVar61;
                  uVar26 = uVar26 + 0x20;
                } while (uVar25 != uVar26);
                if ((uVar15 & 0xffffffe0) != uVar15) {
                  uVar26 = uVar25;
                  if ((uVar15 & 0x1c) == 0) goto code_r0x0014bc80;
                  goto code_r0x0014bc50;
                }
              }
              lVar28 = lVar28 + 1;
              if (iVar20 <= lVar28) break;
              auVar39._0_4_ = (float)lVar28;
              auVar39._4_8_ = SUB128(ZEXT812(0),4);
              auVar39._12_4_ = 0;
              lVar34 = lVar34 + (long)iVar66 * 3;
            } while (auVar39._0_4_ < fVar7);
          }
        }
        uVar19 = _UNK_005e4bc0;
        fVar10 = _UNK_005e49d0;
        auVar58 = _UNK_005e3b20;
        auVar52 = _UNK_005e3360;
        auVar47 = _UNK_005e1640;
        auVar17._4_4_ = fVar9;
        auVar17._0_4_ = fVar9;
        auVar17._8_4_ = fVar9;
        auVar17._12_4_ = fVar9;
        auVar16._16_4_ = fVar9;
        auVar16._0_16_ = auVar17;
        auVar16._20_4_ = fVar9;
        auVar16._24_4_ = fVar9;
        auVar16._28_4_ = fVar9;
        auVar64._4_4_ = _UNK_005e4bc0;
        auVar64._0_4_ = _UNK_005e4bc0;
        auVar64._8_4_ = _UNK_005e4bc0;
        auVar64._12_4_ = _UNK_005e4bc0;
        auVar64._16_4_ = _UNK_005e4bc0;
        auVar64._20_4_ = _UNK_005e4bc0;
        auVar64._24_4_ = _UNK_005e4bc0;
        auVar64._28_4_ = _UNK_005e4bc0;
        auVar57 = vpcmpeqd_avx(auVar57,auVar57);
        in_ZMM14 = ZEXT1664(auVar57);
        if (param_3 < 8) {
          auVar57._4_4_ = _UNK_005e49d0;
          auVar57._0_4_ = _UNK_005e49d0;
          auVar57._8_4_ = _UNK_005e49d0;
          auVar57._12_4_ = _UNK_005e49d0;
          auVar60._4_4_ = _UNK_005e4bc0;
          auVar60._0_4_ = _UNK_005e4bc0;
          auVar60._8_4_ = _UNK_005e4bc0;
          auVar60._12_4_ = _UNK_005e4bc0;
          uVar26 = 0;
code_r0x0014be62:
          pfVar30 = (float *)(*pauVar23 + uVar26 * 0xc + 8);
          do {
            auVar41._8_8_ = 0;
            auVar41._0_8_ = *(ulong *)(pfVar30 + -2);
            auVar39 = vdivps_avx(auVar41,auVar17);
            auVar42._0_4_ = auVar39._0_4_ + auVar57._0_4_;
            auVar42._4_4_ = auVar39._4_4_ + auVar57._4_4_;
            auVar42._8_4_ = auVar39._8_4_ + auVar57._8_4_;
            auVar42._12_4_ = auVar39._12_4_ + auVar57._12_4_;
            auVar39 = vcmpps_avx(auVar60,auVar42,1);
            auVar56 = vmovshdup_avx(auVar42);
            auVar39 = vshufps_avx(auVar39,auVar39,0x50);
            uVar31 = vmovmskpd_avx(auVar39);
            *(byte *)(param_4 + uVar26 * 4) = -((uVar31 & 1) != 0) | (byte)(int)auVar42._0_4_;
            uVar35 = (undefined1)(int)auVar56._0_4_;
            if ((uVar31 & 2) != 0) {
              uVar35 = 0xff;
            }
            *(undefined1 *)(param_4 + 1 + uVar26 * 4) = uVar35;
            fVar7 = *pfVar30;
            pfVar30 = pfVar30 + 3;
            auVar39 = vminss_avx(ZEXT416(uVar19),ZEXT416((uint)(fVar7 / fVar9 + fVar10)));
            *(char *)(param_4 + 2 + uVar26 * 4) = (char)(int)auVar39._0_4_;
            *(undefined1 *)(param_4 + 3 + uVar26 * 4) = 0xff;
            uVar26 = uVar26 + 1;
          } while (uVar38 != uVar26);
        }
        else {
          lVar28 = 0;
          pauVar29 = pauVar23;
          do {
            auVar61 = *pauVar29;
            auVar6 = pauVar29[1];
            auVar49 = pauVar29[2];
            pauVar29 = pauVar29 + 3;
            auVar43 = vblendps_avx(auVar61,auVar6,0x92);
            auVar44 = vblendps_avx(auVar61,auVar6,0x24);
            auVar61 = vblendps_avx(auVar6,auVar61,0x24);
            auVar6 = vshufps_avx(auVar49,auVar49,0xc4);
            auVar53 = vpermps_avx2(auVar58,auVar61);
            auVar48 = vpermpd_avx2(auVar6,0xc4);
            auVar61 = vblendps_avx(auVar43,auVar49,0x24);
            auVar6 = vblendps_avx(auVar44,auVar49,0x49);
            auVar49 = vpermps_avx2(auVar52,auVar6);
            auVar6 = vpermps_avx2(auVar47,auVar61);
            auVar61 = vblendps_avx(auVar53,auVar48,0xe0);
            auVar61 = vdivps_avx(auVar61,auVar16);
            auVar6 = vdivps_avx(auVar6,auVar16);
            auVar49 = vdivps_avx(auVar49,auVar16);
            auVar43._0_4_ = fVar10 + auVar61._0_4_;
            auVar43._4_4_ = fVar10 + auVar61._4_4_;
            auVar43._8_4_ = fVar10 + auVar61._8_4_;
            auVar43._12_4_ = fVar10 + auVar61._12_4_;
            auVar43._16_4_ = fVar10 + auVar61._16_4_;
            auVar43._20_4_ = fVar10 + auVar61._20_4_;
            auVar43._24_4_ = fVar10 + auVar61._24_4_;
            auVar43._28_4_ = fVar10 + auVar61._28_4_;
            auVar48._0_4_ = fVar10 + auVar6._0_4_;
            auVar48._4_4_ = fVar10 + auVar6._4_4_;
            auVar48._8_4_ = fVar10 + auVar6._8_4_;
            auVar48._12_4_ = fVar10 + auVar6._12_4_;
            auVar48._16_4_ = fVar10 + auVar6._16_4_;
            auVar48._20_4_ = fVar10 + auVar6._20_4_;
            auVar48._24_4_ = fVar10 + auVar6._24_4_;
            auVar48._28_4_ = fVar10 + auVar6._28_4_;
            auVar53._0_4_ = fVar10 + auVar49._0_4_;
            auVar53._4_4_ = fVar10 + auVar49._4_4_;
            auVar53._8_4_ = fVar10 + auVar49._8_4_;
            auVar53._12_4_ = fVar10 + auVar49._12_4_;
            auVar53._16_4_ = fVar10 + auVar49._16_4_;
            auVar53._20_4_ = fVar10 + auVar49._20_4_;
            auVar53._24_4_ = fVar10 + auVar49._24_4_;
            auVar53._28_4_ = fVar10 + auVar49._28_4_;
            auVar61 = vminps_avx(auVar64,auVar43);
            auVar6 = vminps_avx(auVar64,auVar48);
            auVar49 = vminps_avx(auVar64,auVar53);
            auVar40._0_4_ = (int)auVar61._0_4_;
            auVar40._4_4_ = (int)auVar61._4_4_;
            auVar40._8_4_ = (int)auVar61._8_4_;
            auVar40._12_4_ = (int)auVar61._12_4_;
            auVar44._16_4_ = (int)auVar61._16_4_;
            auVar44._0_16_ = auVar40;
            auVar44._20_4_ = (int)auVar61._20_4_;
            auVar44._24_4_ = (int)auVar61._24_4_;
            auVar44._28_4_ = (int)auVar61._28_4_;
            auVar51._0_4_ = (int)auVar49._0_4_;
            auVar51._4_4_ = (int)auVar49._4_4_;
            auVar51._8_4_ = (int)auVar49._8_4_;
            auVar51._12_4_ = (int)auVar49._12_4_;
            auVar54._16_4_ = (int)auVar49._16_4_;
            auVar54._0_16_ = auVar51;
            auVar54._20_4_ = (int)auVar49._20_4_;
            auVar54._24_4_ = (int)auVar49._24_4_;
            auVar54._28_4_ = (int)auVar49._28_4_;
            auVar46._0_4_ = (int)auVar6._0_4_;
            auVar46._4_4_ = (int)auVar6._4_4_;
            auVar46._8_4_ = (int)auVar6._8_4_;
            auVar46._12_4_ = (int)auVar6._12_4_;
            auVar49._16_4_ = (int)auVar6._16_4_;
            auVar49._0_16_ = auVar46;
            auVar49._20_4_ = (int)auVar6._20_4_;
            auVar49._24_4_ = (int)auVar6._24_4_;
            auVar49._28_4_ = (int)auVar6._28_4_;
            auVar39 = vpackssdw_avx(auVar40,auVar44._16_16_);
            auVar56 = vpackssdw_avx(auVar51,auVar54._16_16_);
            auVar50 = vpackssdw_avx(auVar46,auVar49._16_16_);
            auVar39 = vpackuswb_avx(auVar39,auVar39);
            auVar45 = vpunpcklbw_avx(auVar39,auVar57);
            auVar39 = vpackuswb_avx(auVar56,auVar56);
            auVar56 = vpackuswb_avx(auVar50,auVar50);
            auVar39 = vpunpcklbw_avx(auVar56,auVar39);
            auVar56 = vpunpcklwd_avx(auVar39,auVar45);
            auVar39 = vpunpckhwd_avx(auVar39,auVar45);
            *(undefined1 (*) [16])(param_4 + 0x10 + lVar28) = auVar39;
            *(undefined1 (*) [16])(param_4 + lVar28) = auVar56;
            lVar28 = lVar28 + 0x20;
          } while ((ulong)(param_3 >> 3 & 0xfffffff) << 5 != lVar28);
          auVar57._4_4_ = _UNK_005e49d0;
          auVar57._0_4_ = _UNK_005e49d0;
          auVar57._8_4_ = _UNK_005e49d0;
          auVar57._12_4_ = _UNK_005e49d0;
          auVar60._4_4_ = _UNK_005e4bc0;
          auVar60._0_4_ = _UNK_005e4bc0;
          auVar60._8_4_ = _UNK_005e4bc0;
          auVar60._12_4_ = _UNK_005e4bc0;
          uVar26 = (ulong)(param_3 & 0x7ffffff8);
          if ((param_3 & 0x7ffffff8) != param_3) goto code_r0x0014be62;
        }
        param_4 = param_4 + lVar22 * 4;
        uVar27 = uVar27 + 1;
      } while (uVar27 != uVar38);
    }
    uVar32 = 0;
  }
  puVar18 = PTR_free_0058b468;
  (*(code *)PTR_free_0058b468)(pauVar23);
  (*(code *)puVar18)(lVar24);
  (*(code *)puVar18)(lVar21);
  return uVar32;
}

