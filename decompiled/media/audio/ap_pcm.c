/* Outer ELF. Function name from the symbol table. Ghidra pseudocode. Types and local names are inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ap_pcm(long param_1,int param_2)

{
  undefined4 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  float fVar17;
  double dVar18;
  float fVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [16];
  undefined1 auVar39 [32];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  float fVar46;
  float fVar50;
  float fVar51;
  float fVar52;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [32];
  undefined1 auVar53 [16];
  undefined1 auVar54 [32];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  undefined1 auVar58 [32];
  undefined1 auVar59 [32];
  float fVar64;
  float fVar68;
  float fVar69;
  undefined1 auVar65 [16];
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  undefined1 auVar66 [32];
  undefined1 auVar67 [32];
  undefined1 auVar75 [16];
  undefined1 auVar76 [32];
  undefined1 auVar77 [32];
  float fVar78;
  undefined1 auVar79 [32];
  float fVar80;
  long lStack_40;
  ulong uStack_38;
  undefined1 auVar31 [32];
  
  (*(code *)PTR_clock_gettime_0058b430)(4,&lStack_40);
  g_apAt = uStack_38 / 1000000 + lStack_40 * 1000;
  LOCK();
  UNLOCK();
  if (0 < param_2) {
    iVar6 = 0;
    do {
      fVar19 = 0.0;
      uVar7 = param_2 - iVar6;
      uVar16 = 0x400;
      if ((int)uVar7 < 0x400) {
        uVar16 = (ulong)uVar7;
      }
      iVar4 = (int)uVar16;
      uVar10 = (ulong)(uint)(iVar4 * 2);
      if (iVar4 * 2 < 2) {
        uVar10 = 1;
      }
      uVar13 = 0;
      do {
        lVar14 = uVar13 * 2;
        uVar13 = uVar13 + 1;
        fVar17 = (float)(int)*(short *)(param_1 + (long)(iVar6 * 2) * 2 + lVar14);
        fVar19 = fVar17 * fVar17 + fVar19;
      } while (uVar10 != uVar13);
      fVar17 = (float)iVar4;
      fVar22 = 0.0;
      if (param_2 != iVar6) {
        fVar22 = fVar19 / ((fVar17 + fVar17) * _UNK_005e4ad4);
      }
      if (_UNK_005e4d38 < fVar22) {
        g_apLvl = (fVar22 - g_apLvl) * fVar17 * _UNK_005e4d3c + g_apLvl;
      }
      g_apFast = (fVar22 - g_apFast) * fVar17 * _UNK_005e4a30 + g_apFast;
      auVar21 = ZEXT416((uint)g_apLev);
      fVar19 = g_apFast * g_apLev * g_apLev;
      auVar20._4_12_ = SUB6012((undefined1  [60])0x0,0);
      if (fVar19 <= _UNK_005e48fc) {
        if (g_apLev * g_apLev * g_apLvl <= _UNK_005e4a34) {
          if (fVar19 < _UNK_005e4a34) {
            auVar21 = ZEXT416((uint)((fVar17 * _UNK_005e48ac + _UNK_005e4860) * g_apLev));
          }
        }
        else {
          auVar21._0_4_ = g_apLev / (fVar17 * _UNK_005e48ac + _UNK_005e4860);
          auVar21._4_12_ = auVar20._4_12_;
        }
      }
      else {
        auVar20._0_4_ = g_apLev / (fVar17 * _UNK_005e4980 + _UNK_005e4860);
        auVar21 = auVar20;
      }
      auVar23._4_4_ = _UNK_005e4860;
      auVar23._0_4_ = _UNK_005e4860;
      auVar23._8_4_ = _UNK_005e4860;
      auVar23._12_4_ = _UNK_005e4860;
      auVar20 = vminss_avx(ZEXT416(_UNK_005e4a7c),auVar21);
      auVar21 = vcmpss_avx(auVar21,ZEXT416((uint)_UNK_005e4860),1);
      auVar21 = vblendvps_avx(auVar20,auVar23,auVar21);
      g_apLev = auVar21._0_4_;
      if (0 < (int)uVar7) {
        uVar10 = 1;
        if (1 < iVar4) {
          uVar10 = uVar16;
        }
        lVar14 = 0;
        do {
          uVar7 = g_dlPos * 2;
          g_dlPos = g_dlPos + 1;
          if (g_dlPos == 0x13eb1) {
            g_dlPos = 0;
          }
          *(undefined4 *)(ap_pcm_dly + lVar14) = *(undefined4 *)(g_dl + (ulong)uVar7 * 2);
          puVar1 = (undefined4 *)(param_1 + (long)iVar6 * 4 + lVar14);
          lVar14 = lVar14 + 4;
          *(undefined4 *)(g_dl + (ulong)uVar7 * 2) = *puVar1;
        } while (uVar10 * 4 != lVar14);
      }
      fVar19 = g_apGain;
      puVar12 = ap_pcm_dly;
      dVar18 = (double)g_apGain;
      do {
        uVar15 = (uint)uVar16;
        uVar7 = 0x400;
        if (uVar15 < 0x400) {
          uVar7 = uVar15;
        }
        iVar8 = rs_process(g_rs,puVar12,uVar7,ap_pcm_out_out,0x800);
        fVar80 = _UNK_005e4c78;
        fVar78 = _UNK_005e4984;
        fVar22 = _UNK_005e4864;
        fVar17 = fVar19 * g_apLev;
        if (fVar17 <= _UNK_005e4ad8) {
          if ((fVar17 < _UNK_005e4aa0) && (0 < iVar8)) {
            uVar5 = iVar8 * 2;
            uVar16 = 1;
            if (1 < (int)uVar5) {
              uVar16 = (ulong)uVar5;
            }
            if ((int)uVar5 < 8) {
              uVar10 = 0;
            }
            else {
              uVar9 = (uint)uVar16;
              if ((int)uVar5 < 0x40) {
                uVar13 = 0;
              }
              else {
                uVar13 = 0;
                uVar10 = (ulong)(uVar9 & 0x7fffffc0);
                do {
                  auVar37 = vpmovsxwd_avx2(*(undefined1 (*) [16])(ap_pcm_out_out + uVar13 * 2));
                  auVar30 = vpmovsxwd_avx2(*(undefined1 (*) [16])
                                            (ap_pcm_out_out + uVar13 * 2 + 0x10));
                  auVar44 = vpmovsxwd_avx2(*(undefined1 (*) [16])
                                            (ap_pcm_out_out + uVar13 * 2 + 0x20));
                  auVar41 = vpmovsxwd_avx2(*(undefined1 (*) [16])
                                            (ap_pcm_out_out + uVar13 * 2 + 0x30));
                  auVar49 = vpmovsxwd_avx2(*(undefined1 (*) [16])
                                            (ap_pcm_out_out + uVar13 * 2 + 0x40));
                  auVar45 = vpmovsxwd_avx2(*(undefined1 (*) [16])
                                            (ap_pcm_out_out + uVar13 * 2 + 0x50));
                  auVar79 = vpmovsxwd_avx2(*(undefined1 (*) [16])
                                            (ap_pcm_out_out + uVar13 * 2 + 0x60));
                  auVar31 = vpmovsxwd_avx2(*(undefined1 (*) [16])
                                            (ap_pcm_out_out + uVar13 * 2 + 0x70));
                  auVar30 = vcvtdq2ps_avx(auVar30);
                  auVar37 = vcvtdq2ps_avx(auVar37);
                  auVar41 = vcvtdq2ps_avx(auVar41);
                  auVar44 = vcvtdq2ps_avx(auVar44);
                  auVar45 = vcvtdq2ps_avx(auVar45);
                  auVar49 = vcvtdq2ps_avx(auVar49);
                  auVar31 = vcvtdq2ps_avx(auVar31);
                  auVar79 = vcvtdq2ps_avx(auVar79);
                  auVar36._0_4_ = (int)(fVar17 * auVar30._0_4_);
                  auVar36._4_4_ = (int)(fVar17 * auVar30._4_4_);
                  auVar36._8_4_ = (int)(fVar17 * auVar30._8_4_);
                  auVar36._12_4_ = (int)(fVar17 * auVar30._12_4_);
                  auVar36._16_4_ = (int)(fVar17 * auVar30._16_4_);
                  auVar36._20_4_ = (int)(fVar17 * auVar30._20_4_);
                  auVar36._24_4_ = (int)(fVar17 * auVar30._24_4_);
                  auVar36._28_4_ = (int)(fVar17 * auVar30._28_4_);
                  auVar30._0_4_ = (int)(fVar17 * auVar37._0_4_);
                  auVar30._4_4_ = (int)(fVar17 * auVar37._4_4_);
                  auVar30._8_4_ = (int)(fVar17 * auVar37._8_4_);
                  auVar30._12_4_ = (int)(fVar17 * auVar37._12_4_);
                  auVar30._16_4_ = (int)(fVar17 * auVar37._16_4_);
                  auVar30._20_4_ = (int)(fVar17 * auVar37._20_4_);
                  auVar30._24_4_ = (int)(fVar17 * auVar37._24_4_);
                  auVar30._28_4_ = (int)(fVar17 * auVar37._28_4_);
                  auVar40._0_4_ = (int)(fVar17 * auVar44._0_4_);
                  auVar40._4_4_ = (int)(fVar17 * auVar44._4_4_);
                  auVar40._8_4_ = (int)(fVar17 * auVar44._8_4_);
                  auVar40._12_4_ = (int)(fVar17 * auVar44._12_4_);
                  auVar40._16_4_ = (int)(fVar17 * auVar44._16_4_);
                  auVar40._20_4_ = (int)(fVar17 * auVar44._20_4_);
                  auVar40._24_4_ = (int)(fVar17 * auVar44._24_4_);
                  auVar40._28_4_ = (int)(fVar17 * auVar44._28_4_);
                  auVar30 = vpackssdw_avx2(auVar30,auVar36);
                  auVar37._0_4_ = (int)(fVar17 * auVar41._0_4_);
                  auVar37._4_4_ = (int)(fVar17 * auVar41._4_4_);
                  auVar37._8_4_ = (int)(fVar17 * auVar41._8_4_);
                  auVar37._12_4_ = (int)(fVar17 * auVar41._12_4_);
                  auVar37._16_4_ = (int)(fVar17 * auVar41._16_4_);
                  auVar37._20_4_ = (int)(fVar17 * auVar41._20_4_);
                  auVar37._24_4_ = (int)(fVar17 * auVar41._24_4_);
                  auVar37._28_4_ = (int)(fVar17 * auVar41._28_4_);
                  auVar44._0_4_ = (int)(fVar17 * auVar49._0_4_);
                  auVar44._4_4_ = (int)(fVar17 * auVar49._4_4_);
                  auVar44._8_4_ = (int)(fVar17 * auVar49._8_4_);
                  auVar44._12_4_ = (int)(fVar17 * auVar49._12_4_);
                  auVar44._16_4_ = (int)(fVar17 * auVar49._16_4_);
                  auVar44._20_4_ = (int)(fVar17 * auVar49._20_4_);
                  auVar44._24_4_ = (int)(fVar17 * auVar49._24_4_);
                  auVar44._28_4_ = (int)(fVar17 * auVar49._28_4_);
                  auVar49._0_4_ = (int)(auVar79._0_4_ * fVar17);
                  auVar49._4_4_ = (int)(auVar79._4_4_ * fVar17);
                  auVar49._8_4_ = (int)(auVar79._8_4_ * fVar17);
                  auVar49._12_4_ = (int)(auVar79._12_4_ * fVar17);
                  auVar49._16_4_ = (int)(auVar79._16_4_ * fVar17);
                  auVar49._20_4_ = (int)(auVar79._20_4_ * fVar17);
                  auVar49._24_4_ = (int)(auVar79._24_4_ * fVar17);
                  auVar49._28_4_ = (int)(auVar79._28_4_ * fVar17);
                  auVar30 = vpermq_avx2(auVar30,0xd8);
                  *(undefined1 (*) [32])(ap_pcm_out_out + uVar13 * 2) = auVar30;
                  auVar30 = vpackssdw_avx2(auVar40,auVar37);
                  auVar41._0_4_ = (int)(fVar17 * auVar45._0_4_);
                  auVar41._4_4_ = (int)(fVar17 * auVar45._4_4_);
                  auVar41._8_4_ = (int)(fVar17 * auVar45._8_4_);
                  auVar41._12_4_ = (int)(fVar17 * auVar45._12_4_);
                  auVar41._16_4_ = (int)(fVar17 * auVar45._16_4_);
                  auVar41._20_4_ = (int)(fVar17 * auVar45._20_4_);
                  auVar41._24_4_ = (int)(fVar17 * auVar45._24_4_);
                  auVar41._28_4_ = (int)(fVar17 * auVar45._28_4_);
                  auVar30 = vpermq_avx2(auVar30,0xd8);
                  *(undefined1 (*) [32])(ap_pcm_out_out + uVar13 * 2 + 0x20) = auVar30;
                  auVar30 = vpackssdw_avx2(auVar44,auVar41);
                  auVar45._0_4_ = (int)(auVar31._0_4_ * fVar17);
                  auVar45._4_4_ = (int)(auVar31._4_4_ * fVar17);
                  auVar45._8_4_ = (int)(auVar31._8_4_ * fVar17);
                  auVar45._12_4_ = (int)(auVar31._12_4_ * fVar17);
                  auVar45._16_4_ = (int)(auVar31._16_4_ * fVar17);
                  auVar45._20_4_ = (int)(auVar31._20_4_ * fVar17);
                  auVar45._24_4_ = (int)(auVar31._24_4_ * fVar17);
                  auVar45._28_4_ = (int)(auVar31._28_4_ * fVar17);
                  auVar30 = vpermq_avx2(auVar30,0xd8);
                  *(undefined1 (*) [32])(ap_pcm_out_out + uVar13 * 2 + 0x40) = auVar30;
                  auVar30 = vpackssdw_avx2(auVar49,auVar45);
                  auVar30 = vpermq_avx2(auVar30,0xd8);
                  *(undefined1 (*) [32])(ap_pcm_out_out + uVar13 * 2 + 0x60) = auVar30;
                  uVar13 = uVar13 + 0x40;
                } while (uVar10 != uVar13);
                if ((uVar9 & 0x7fffffc0) == uVar9) goto code_r0x0013bed0;
                uVar13 = uVar10;
                if ((uVar16 & 0x38) == 0) goto code_r0x0013be93;
              }
              lVar14 = 0;
              uVar10 = (ulong)(uVar9 & 0x7ffffff8);
              do {
                lVar2 = (ulong)(uint)((int)uVar13 * 2) + lVar14 * 2;
                lVar14 = lVar14 + 8;
                auVar30 = vpmovsxwd_avx2(*(undefined1 (*) [16])(ap_pcm_out_out + lVar2));
                auVar30 = vcvtdq2ps_avx(auVar30);
                auVar27._0_4_ = (int)(fVar17 * auVar30._0_4_);
                auVar27._4_4_ = (int)(fVar17 * auVar30._4_4_);
                auVar27._8_4_ = (int)(fVar17 * auVar30._8_4_);
                auVar27._12_4_ = (int)(fVar17 * auVar30._12_4_);
                auVar31._16_4_ = (int)(fVar17 * auVar30._16_4_);
                auVar31._0_16_ = auVar27;
                auVar31._20_4_ = (int)(fVar17 * auVar30._20_4_);
                auVar31._24_4_ = (int)(fVar17 * auVar30._24_4_);
                auVar31._28_4_ = (int)(fVar17 * auVar30._28_4_);
                auVar21 = vpackssdw_avx(auVar27,auVar31._16_16_);
                *(undefined1 (*) [16])(ap_pcm_out_out + lVar2) = auVar21;
              } while (uVar10 - uVar13 != lVar14);
              if ((uVar9 & 0x7ffffff8) == uVar9) goto code_r0x0013bed0;
            }
code_r0x0013be93:
            lVar14 = 0;
            do {
              lVar2 = (ulong)(uint)((int)uVar10 * 2) + lVar14 * 2;
              lVar14 = lVar14 + 1;
              *(short *)(ap_pcm_out_out + lVar2) =
                   (short)(int)(fVar17 * (float)(int)*(short *)(ap_pcm_out_out + lVar2));
            } while (uVar16 - uVar10 != lVar14);
          }
        }
        else {
          auVar57._4_4_ = _UNK_005e4864;
          auVar57._0_4_ = _UNK_005e4864;
          auVar57._8_4_ = _UNK_005e4864;
          auVar57._12_4_ = _UNK_005e4864;
          auVar65._4_4_ = _UNK_005e4984;
          auVar65._0_4_ = _UNK_005e4984;
          auVar65._8_4_ = _UNK_005e4984;
          auVar65._12_4_ = _UNK_005e4984;
          auVar75._4_4_ = _UNK_005e4c78;
          auVar75._0_4_ = _UNK_005e4c78;
          auVar75._8_4_ = _UNK_005e4c78;
          auVar75._12_4_ = _UNK_005e4c78;
          auVar56._0_12_ = ZEXT812(0);
          auVar55._12_4_ = 0;
          auVar55._0_12_ = auVar56._0_12_;
          auVar56._12_4_ = 0;
          if (0 < iVar8) {
            uVar5 = iVar8 * 2;
            uVar16 = 1;
            if (1 < (int)uVar5) {
              uVar16 = (ulong)uVar5;
            }
            if ((int)uVar5 < 4) {
              uVar13 = 0;
            }
            else {
              uVar9 = (uint)uVar16;
              if ((int)uVar5 < 0x10) {
                uVar10 = 0;
                auVar56 = auVar55;
              }
              else {
                auVar79._4_4_ = _UNK_005e4864;
                auVar79._0_4_ = _UNK_005e4864;
                auVar79._8_4_ = _UNK_005e4864;
                auVar79._12_4_ = _UNK_005e4864;
                auVar79._16_4_ = _UNK_005e4864;
                auVar79._20_4_ = _UNK_005e4864;
                auVar79._24_4_ = _UNK_005e4864;
                auVar79._28_4_ = _UNK_005e4864;
                puVar11 = ap_pcm_out_out;
                uVar13 = (ulong)(uVar9 & 0x7ffffff0);
                uVar10 = uVar13;
                do {
                  auVar37 = vpmovsxwd_avx2(*(undefined1 (*) [16])*(undefined1 (*) [32])puVar11);
                  auVar30 = vpmovsxwd_avx2(*(undefined1 (*) [16])
                                            (*(undefined1 (*) [32])puVar11 + 0x10));
                  auVar30 = vcvtdq2ps_avx(auVar30);
                  auVar37 = vcvtdq2ps_avx(auVar37);
                  auVar28._0_4_ = fVar17 * auVar37._0_4_;
                  auVar28._4_4_ = fVar17 * auVar37._4_4_;
                  auVar28._8_4_ = fVar17 * auVar37._8_4_;
                  auVar28._12_4_ = fVar17 * auVar37._12_4_;
                  auVar28._16_4_ = fVar17 * auVar37._16_4_;
                  auVar28._20_4_ = fVar17 * auVar37._20_4_;
                  auVar28._24_4_ = fVar17 * auVar37._24_4_;
                  auVar28._28_4_ = fVar17 * auVar37._28_4_;
                  auVar34._0_4_ = fVar17 * auVar30._0_4_;
                  auVar34._4_4_ = fVar17 * auVar30._4_4_;
                  auVar34._8_4_ = fVar17 * auVar30._8_4_;
                  auVar34._12_4_ = fVar17 * auVar30._12_4_;
                  auVar34._16_4_ = fVar17 * auVar30._16_4_;
                  auVar34._20_4_ = fVar17 * auVar30._20_4_;
                  auVar34._24_4_ = fVar17 * auVar30._24_4_;
                  auVar34._28_4_ = fVar17 * auVar30._28_4_;
                  auVar42._0_4_ = (uint)auVar34._0_4_ ^ _UNK_005e4a4c;
                  auVar42._4_4_ = (uint)auVar34._4_4_ ^ _UNK_005e4a4c;
                  auVar42._8_4_ = (uint)auVar34._8_4_ ^ _UNK_005e4a4c;
                  auVar42._12_4_ = (uint)auVar34._12_4_ ^ _UNK_005e4a4c;
                  auVar42._16_4_ = (uint)auVar34._16_4_ ^ _UNK_005e4a4c;
                  auVar42._20_4_ = (uint)auVar34._20_4_ ^ _UNK_005e4a4c;
                  auVar42._24_4_ = (uint)auVar34._24_4_ ^ _UNK_005e4a4c;
                  auVar42._28_4_ = (uint)auVar34._28_4_ ^ _UNK_005e4a4c;
                  auVar54._0_4_ = (uint)auVar28._0_4_ ^ _UNK_005e4a4c;
                  auVar54._4_4_ = (uint)auVar28._4_4_ ^ _UNK_005e4a4c;
                  auVar54._8_4_ = (uint)auVar28._8_4_ ^ _UNK_005e4a4c;
                  auVar54._12_4_ = (uint)auVar28._12_4_ ^ _UNK_005e4a4c;
                  auVar54._16_4_ = (uint)auVar28._16_4_ ^ _UNK_005e4a4c;
                  auVar54._20_4_ = (uint)auVar28._20_4_ ^ _UNK_005e4a4c;
                  auVar54._24_4_ = (uint)auVar28._24_4_ ^ _UNK_005e4a4c;
                  auVar54._28_4_ = (uint)auVar28._28_4_ ^ _UNK_005e4a4c;
                  auVar41 = vcmpps_avx(auVar34,auVar42,1);
                  auVar31 = vmaxps_avx(auVar42,auVar34);
                  auVar44 = vcmpps_avx(auVar28,auVar54,1);
                  auVar36 = vmaxps_avx(auVar54,auVar28);
                  fVar46 = fVar78 + auVar36._0_4_;
                  fVar50 = fVar78 + auVar36._4_4_;
                  fVar51 = fVar78 + auVar36._8_4_;
                  fVar52 = fVar78 + auVar36._12_4_;
                  fVar60 = fVar78 + auVar36._16_4_;
                  fVar61 = fVar78 + auVar36._20_4_;
                  fVar62 = fVar78 + auVar36._24_4_;
                  fVar63 = fVar78 + auVar36._28_4_;
                  fVar64 = fVar78 + auVar31._0_4_;
                  fVar68 = fVar78 + auVar31._4_4_;
                  fVar69 = fVar78 + auVar31._8_4_;
                  fVar70 = fVar78 + auVar31._12_4_;
                  fVar71 = fVar78 + auVar31._16_4_;
                  fVar72 = fVar78 + auVar31._20_4_;
                  fVar73 = fVar78 + auVar31._24_4_;
                  fVar74 = fVar78 + auVar31._28_4_;
                  auVar30 = vcmpps_avx(auVar79,auVar31,1);
                  auVar37 = vcmpps_avx(auVar79,auVar36,1);
                  auVar76._0_4_ = fVar64 * fVar80;
                  auVar76._4_4_ = fVar68 * fVar80;
                  auVar76._8_4_ = fVar69 * fVar80;
                  auVar76._12_4_ = fVar70 * fVar80;
                  auVar76._16_4_ = fVar71 * fVar80;
                  auVar76._20_4_ = fVar72 * fVar80;
                  auVar76._24_4_ = fVar73 * fVar80;
                  auVar76._28_4_ = fVar74 * fVar80;
                  auVar66._0_4_ = fVar64 + fVar80;
                  auVar66._4_4_ = fVar68 + fVar80;
                  auVar66._8_4_ = fVar69 + fVar80;
                  auVar66._12_4_ = fVar70 + fVar80;
                  auVar66._16_4_ = fVar71 + fVar80;
                  auVar66._20_4_ = fVar72 + fVar80;
                  auVar66._24_4_ = fVar73 + fVar80;
                  auVar66._28_4_ = fVar74 + fVar80;
                  auVar77._0_4_ = fVar46 * fVar80;
                  auVar77._4_4_ = fVar50 * fVar80;
                  auVar77._8_4_ = fVar51 * fVar80;
                  auVar77._12_4_ = fVar52 * fVar80;
                  auVar77._16_4_ = fVar60 * fVar80;
                  auVar77._20_4_ = fVar61 * fVar80;
                  auVar77._24_4_ = fVar62 * fVar80;
                  auVar77._28_4_ = fVar63 * fVar80;
                  auVar58._0_4_ = fVar46 + fVar80;
                  auVar58._4_4_ = fVar50 + fVar80;
                  auVar58._8_4_ = fVar51 + fVar80;
                  auVar58._12_4_ = fVar52 + fVar80;
                  auVar58._16_4_ = fVar60 + fVar80;
                  auVar58._20_4_ = fVar61 + fVar80;
                  auVar58._24_4_ = fVar62 + fVar80;
                  auVar58._28_4_ = fVar63 + fVar80;
                  auVar45 = vdivps_avx(auVar76,auVar66);
                  auVar49 = vdivps_avx(auVar77,auVar58);
                  auVar67._0_4_ = auVar45._0_4_ + fVar22;
                  auVar67._4_4_ = auVar45._4_4_ + fVar22;
                  auVar67._8_4_ = auVar45._8_4_ + fVar22;
                  auVar67._12_4_ = auVar45._12_4_ + fVar22;
                  auVar67._16_4_ = auVar45._16_4_ + fVar22;
                  auVar67._20_4_ = auVar45._20_4_ + fVar22;
                  auVar67._24_4_ = auVar45._24_4_ + fVar22;
                  auVar67._28_4_ = auVar45._28_4_ + fVar22;
                  auVar59._0_4_ = auVar49._0_4_ + fVar22;
                  auVar59._4_4_ = auVar49._4_4_ + fVar22;
                  auVar59._8_4_ = auVar49._8_4_ + fVar22;
                  auVar59._12_4_ = auVar49._12_4_ + fVar22;
                  auVar59._16_4_ = auVar49._16_4_ + fVar22;
                  auVar59._20_4_ = auVar49._20_4_ + fVar22;
                  auVar59._24_4_ = auVar49._24_4_ + fVar22;
                  auVar59._28_4_ = auVar49._28_4_ + fVar22;
                  auVar30 = vblendvps_avx(auVar31,auVar67,auVar30);
                  auVar37 = vblendvps_avx(auVar36,auVar59,auVar37);
                  auVar43._0_4_ = auVar30._0_4_ ^ _UNK_005e4a4c;
                  auVar43._4_4_ = auVar30._4_4_ ^ _UNK_005e4a4c;
                  auVar43._8_4_ = auVar30._8_4_ ^ _UNK_005e4a4c;
                  auVar43._12_4_ = auVar30._12_4_ ^ _UNK_005e4a4c;
                  auVar43._16_4_ = auVar30._16_4_ ^ _UNK_005e4a4c;
                  auVar43._20_4_ = auVar30._20_4_ ^ _UNK_005e4a4c;
                  auVar43._24_4_ = auVar30._24_4_ ^ _UNK_005e4a4c;
                  auVar43._28_4_ = auVar30._28_4_ ^ _UNK_005e4a4c;
                  auVar39._0_4_ = auVar37._0_4_ ^ _UNK_005e4a4c;
                  auVar39._4_4_ = auVar37._4_4_ ^ _UNK_005e4a4c;
                  auVar39._8_4_ = auVar37._8_4_ ^ _UNK_005e4a4c;
                  auVar39._12_4_ = auVar37._12_4_ ^ _UNK_005e4a4c;
                  auVar39._16_4_ = auVar37._16_4_ ^ _UNK_005e4a4c;
                  auVar39._20_4_ = auVar37._20_4_ ^ _UNK_005e4a4c;
                  auVar39._24_4_ = auVar37._24_4_ ^ _UNK_005e4a4c;
                  auVar39._28_4_ = auVar37._28_4_ ^ _UNK_005e4a4c;
                  auVar37 = vblendvps_avx(auVar37,auVar39,auVar44);
                  auVar30 = vblendvps_avx(auVar30,auVar43,auVar41);
                  auVar35._0_4_ = (int)auVar30._0_4_;
                  auVar35._4_4_ = (int)auVar30._4_4_;
                  auVar35._8_4_ = (int)auVar30._8_4_;
                  auVar35._12_4_ = (int)auVar30._12_4_;
                  auVar35._16_4_ = (int)auVar30._16_4_;
                  auVar35._20_4_ = (int)auVar30._20_4_;
                  auVar35._24_4_ = (int)auVar30._24_4_;
                  auVar35._28_4_ = (int)auVar30._28_4_;
                  auVar29._0_4_ = (int)auVar37._0_4_;
                  auVar29._4_4_ = (int)auVar37._4_4_;
                  auVar29._8_4_ = (int)auVar37._8_4_;
                  auVar29._12_4_ = (int)auVar37._12_4_;
                  auVar29._16_4_ = (int)auVar37._16_4_;
                  auVar29._20_4_ = (int)auVar37._20_4_;
                  auVar29._24_4_ = (int)auVar37._24_4_;
                  auVar29._28_4_ = (int)auVar37._28_4_;
                  auVar30 = vpackssdw_avx2(auVar29,auVar35);
                  auVar30 = vpermq_avx2(auVar30,0xd8);
                  *(undefined1 (*) [32])puVar11 = auVar30;
                  puVar11 = (undefined1 *)((long)puVar11 + 0x20);
                  uVar10 = uVar10 - 0x10;
                } while (uVar10 != 0);
                auVar57._4_4_ = _UNK_005e4864;
                auVar57._0_4_ = _UNK_005e4864;
                auVar57._8_4_ = _UNK_005e4864;
                auVar57._12_4_ = _UNK_005e4864;
                auVar65._4_4_ = _UNK_005e4984;
                auVar65._0_4_ = _UNK_005e4984;
                auVar65._8_4_ = _UNK_005e4984;
                auVar65._12_4_ = _UNK_005e4984;
                auVar75._4_4_ = _UNK_005e4c78;
                auVar75._0_4_ = _UNK_005e4c78;
                auVar75._8_4_ = _UNK_005e4c78;
                auVar75._12_4_ = _UNK_005e4c78;
                auVar56 = SUB6416(ZEXT864(0),0) << 0x20;
                if ((uVar9 & 0x7ffffff0) == uVar9) goto code_r0x0013bed0;
                uVar10 = uVar13;
                fVar22 = _UNK_005e4864;
                fVar78 = _UNK_005e4984;
                fVar80 = _UNK_005e4c78;
                if ((uVar16 & 0xc) == 0) goto code_r0x0013bcb0;
              }
              fVar80 = _UNK_005e4c78;
              fVar78 = _UNK_005e4984;
              fVar22 = _UNK_005e4864;
              lVar14 = 0;
              uVar13 = (ulong)(uVar9 & 0x7ffffffc);
              do {
                lVar2 = (ulong)(uint)((int)uVar10 * 2) + lVar14 * 2;
                lVar14 = lVar14 + 4;
                auVar3._8_8_ = 0;
                auVar3._0_8_ = *(ulong *)(ap_pcm_out_out + lVar2);
                auVar21 = vpmovsxwd_avx(auVar3);
                auVar21 = vcvtdq2ps_avx(auVar21);
                auVar24._0_4_ = fVar17 * auVar21._0_4_;
                auVar24._4_4_ = fVar17 * auVar21._4_4_;
                auVar24._8_4_ = fVar17 * auVar21._8_4_;
                auVar24._12_4_ = fVar17 * auVar21._12_4_;
                auVar38._0_4_ = (uint)auVar24._0_4_ ^ _UNK_005e4a4c;
                auVar38._4_4_ = (uint)auVar24._4_4_ ^ _UNK_005e4a4c;
                auVar38._8_4_ = (uint)auVar24._8_4_ ^ _UNK_005e4a4c;
                auVar38._12_4_ = (uint)auVar24._12_4_ ^ _UNK_005e4a4c;
                auVar20 = vcmpps_avx(auVar24,auVar38,1);
                auVar27 = vmaxps_avx(auVar38,auVar24);
                fVar46 = auVar65._0_4_ + auVar27._0_4_;
                fVar50 = auVar65._4_4_ + auVar27._4_4_;
                fVar51 = auVar65._8_4_ + auVar27._8_4_;
                fVar52 = auVar65._12_4_ + auVar27._12_4_;
                auVar21 = vcmpps_avx(auVar57,auVar27,1);
                auVar53._0_4_ = auVar75._0_4_ * fVar46;
                auVar53._4_4_ = auVar75._4_4_ * fVar50;
                auVar53._8_4_ = auVar75._8_4_ * fVar51;
                auVar53._12_4_ = auVar75._12_4_ * fVar52;
                auVar47._0_4_ = auVar75._0_4_ + fVar46;
                auVar47._4_4_ = auVar75._4_4_ + fVar50;
                auVar47._8_4_ = auVar75._8_4_ + fVar51;
                auVar47._12_4_ = auVar75._12_4_ + fVar52;
                auVar23 = vdivps_avx(auVar53,auVar47);
                auVar48._0_4_ = auVar57._0_4_ + auVar23._0_4_;
                auVar48._4_4_ = auVar57._4_4_ + auVar23._4_4_;
                auVar48._8_4_ = auVar57._8_4_ + auVar23._8_4_;
                auVar48._12_4_ = auVar57._12_4_ + auVar23._12_4_;
                auVar21 = vblendvps_avx(auVar27,auVar48,auVar21);
                auVar32._0_4_ = auVar21._0_4_ ^ _UNK_005e4a4c;
                auVar32._4_4_ = auVar21._4_4_ ^ _UNK_005e4a4c;
                auVar32._8_4_ = auVar21._8_4_ ^ _UNK_005e4a4c;
                auVar32._12_4_ = auVar21._12_4_ ^ _UNK_005e4a4c;
                auVar21 = vblendvps_avx(auVar21,auVar32,auVar20);
                auVar25._0_4_ = (int)auVar21._0_4_;
                auVar25._4_4_ = (int)auVar21._4_4_;
                auVar25._8_4_ = (int)auVar21._8_4_;
                auVar25._12_4_ = (int)auVar21._12_4_;
                auVar21 = vpackssdw_avx(auVar25,auVar25);
                *(long *)(ap_pcm_out_out + lVar2) = auVar21._0_8_;
              } while (uVar13 - uVar10 != lVar14);
              if ((uVar9 & 0x7ffffffc) == uVar9) goto code_r0x0013bed0;
            }
code_r0x0013bcb0:
            uVar10 = (ulong)(uint)((int)uVar13 * 2);
            lVar14 = 0;
            do {
              fVar46 = fVar17 * (float)(int)*(short *)(ap_pcm_out_out + uVar10 + lVar14 * 2);
              auVar33._0_4_ = (uint)fVar46 ^ _UNK_005e4a4c;
              auVar33._4_4_ = _UNK_005e4a4c;
              auVar33._8_4_ = _UNK_005e4a4c;
              auVar33._12_4_ = _UNK_005e4a4c;
              auVar21 = vmaxss_avx(auVar33,ZEXT416((uint)fVar46));
              if (fVar22 < auVar21._0_4_) {
                fVar50 = fVar78 + auVar21._0_4_;
                auVar21 = ZEXT416((uint)(fVar22 + (fVar80 * fVar50) / (fVar80 + fVar50)));
              }
              auVar26._0_4_ = auVar21._0_4_ ^ _UNK_005e4a4c;
              auVar26._4_4_ = auVar21._4_4_ ^ _UNK_005e4a4c;
              auVar26._8_4_ = auVar21._8_4_ ^ _UNK_005e4a4c;
              auVar26._12_4_ = auVar21._12_4_ ^ _UNK_005e4a4c;
              auVar20 = vcmpss_avx(ZEXT416((uint)fVar46),auVar56,1);
              lVar2 = lVar14 * 2;
              lVar14 = lVar14 + 1;
              auVar21 = vblendvps_avx(auVar21,auVar26,auVar20);
              *(short *)(ap_pcm_out_out + lVar2 + uVar10) = (short)(int)auVar21._0_4_;
            } while (uVar16 - uVar13 != lVar14);
          }
        }
code_r0x0013bed0:
        (*(code *)PTR_clock_gettime_0058b430)(4,&lStack_40);
        if (29999 < (uStack_38 / 1000000 + lStack_40 * 1000) - ap_pcm_out_logAt) {
          (*(code *)PTR_clock_gettime_0058b430)(4,&lStack_40);
          ap_pcm_out_logAt = uStack_38 / 1000000 + lStack_40 * 1000;
          logf_((double)g_apLvl,_UNK_005e3fc0,(double)g_apLev,dVar18,&UNK_0059ec27 /* "airplay: loudness %.4f (target %.3f), leveler x%.2f, phone x%.2f" */);
        }
        LOCK();
        g_framesIn = g_framesIn + iVar8;
        UNLOCK();
        game_put(ap_pcm_out_out,iVar8 << 2);
        uVar16 = (ulong)(uVar15 - uVar7);
        puVar12 = puVar12 + (ulong)(uVar7 * 2) * 2;
      } while (uVar15 - uVar7 != 0 && (int)uVar7 <= (int)uVar15);
      iVar6 = iVar4 + iVar6;
    } while (iVar6 < param_2);
  }
  return;
}

