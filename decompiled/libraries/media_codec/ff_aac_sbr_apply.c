/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_aac_sbr_apply(long param_1,long param_2,int param_3,int param_4,undefined8 param_5,
                     undefined8 param_6)

{
  undefined1 (*pauVar1) [32];
  float *pfVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  float *pfVar14;
  undefined4 uVar15;
  float fVar16;
  undefined1 auVar17 [16];
  byte bVar18;
  ushort uVar19;
  undefined8 uVar20;
  code *pcVar21;
  bool bVar22;
  undefined1 auVar23 [32];
  long lVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  int iVar28;
  uint uVar29;
  long lVar30;
  float *pfVar31;
  long lVar32;
  uint uVar33;
  float fVar34;
  long lVar35;
  long lVar36;
  ushort *puVar37;
  long lVar38;
  long lVar39;
  ulong uVar40;
  ulong uVar41;
  long lVar42;
  int iVar43;
  undefined8 uVar44;
  long lVar45;
  ulong uVar46;
  undefined1 uVar47;
  uint uVar48;
  ulong uVar49;
  ulong uVar50;
  ushort uVar51;
  ulong uVar52;
  long lVar53;
  uint uVar54;
  ulong uVar55;
  uint uVar56;
  ulong uVar57;
  long lVar58;
  uint uVar59;
  ulong uVar60;
  long lVar61;
  long lVar62;
  ushort uVar63;
  ulong uVar64;
  ulong uVar65;
  ulong uVar66;
  int iVar67;
  long lVar68;
  long lVar69;
  bool bVar70;
  bool bVar71;
  bool bVar72;
  float fVar73;
  float fVar74;
  double dVar75;
  double dVar76;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  float fVar79;
  undefined1 auVar83 [16];
  float fVar80;
  undefined1 auVar84 [32];
  undefined1 auVar85 [32];
  undefined1 auVar86 [32];
  undefined1 auVar87 [64];
  float fVar88;
  float fVar89;
  undefined1 auVar90 [16];
  undefined1 auVar91 [32];
  undefined1 auVar92 [32];
  undefined1 auVar93 [32];
  undefined1 auVar94 [16];
  undefined1 auVar95 [32];
  undefined1 auVar96 [32];
  undefined1 auVar97 [32];
  float fVar98;
  undefined1 auVar99 [16];
  undefined1 auVar100 [32];
  undefined1 auVar101 [32];
  undefined1 in_ZMM6 [64];
  undefined1 auVar102 [64];
  undefined1 auVar103 [32];
  undefined1 auVar104 [32];
  undefined1 auVar105 [32];
  float fVar106;
  undefined1 auVar107 [32];
  undefined1 auVar108 [32];
  float fVar109;
  float fVar110;
  float fVar111;
  float fVar112;
  float fVar113;
  float fVar114;
  float fVar115;
  float fVar116;
  long lStack_2b0;
  long lStack_298;
  long lStack_290;
  long lStack_280;
  long lStack_268;
  long lStack_130;
  
  auVar77 = in_ZMM6._0_16_;
  bVar22 = *(int *)(param_1 + 0x5b04) < *(int *)(param_2 + 0x28920);
  bVar71 = param_3 == 1;
  iVar67 = (param_4 == 0) + 0xf;
  if (param_3 == *(int *)(param_2 + 0x2892c)) {
    bVar70 = true;
    if (*(int *)(param_2 + 0x28924) == 0) goto code_r0x001a51d4;
    if (*(int *)(param_2 + 0x28928) != 0) {
      bVar70 = false;
      iVar28 = *(int *)(param_2 + 0x28984);
      goto joined_r0x001a51e0;
    }
    av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_0059dcaf);
    auVar77 = in_ZMM6._0_16_;
    *(undefined8 *)(param_2 + 0x28924) = 0;
    *(undefined4 *)(param_2 + 0x28930) = 0;
    *(undefined4 *)(param_2 + 0x28978) = 0x20;
    *(undefined4 *)(param_2 + 0x28980) = 0;
    *(undefined4 *)(param_2 + 0x41d68) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x2c2a8) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x2893c) = 0xffffffff;
    *(undefined2 *)(param_2 + 0x28940) = 0xffff;
    if (*(int *)(param_2 + 0x28984) != 0) goto code_r0x001a51e6;
code_r0x001a5137:
    *(undefined4 *)(param_2 + 0x28974) = *(undefined4 *)(param_2 + 0x28978);
    *(undefined4 *)(param_2 + 0x2897c) = *(undefined4 *)(param_2 + 0x28980);
  }
  else {
    av_log(*(undefined8 *)(param_1 + 8),(param_3 == 3) * '\x10' + '\x18',&UNK_005993e6,param_3);
    auVar77 = in_ZMM6._0_16_;
    *(undefined8 *)(param_2 + 0x28924) = 0;
    *(undefined4 *)(param_2 + 0x28930) = 0;
    *(undefined4 *)(param_2 + 0x28978) = 0x20;
    *(undefined4 *)(param_2 + 0x28980) = 0;
    *(undefined4 *)(param_2 + 0x41d68) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x2c2a8) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x2893c) = 0xffffffff;
    *(undefined2 *)(param_2 + 0x28940) = 0xffff;
code_r0x001a51d4:
    bVar70 = true;
    iVar28 = *(int *)(param_2 + 0x28984);
joined_r0x001a51e0:
    if (iVar28 == 0) goto code_r0x001a5137;
code_r0x001a51e6:
    *(undefined4 *)(param_2 + 0x28984) = 0;
  }
  fVar74 = _UNK_005e4860;
  if (bVar70) goto code_r0x001a55d6;
  lStack_280 = 1;
  if (param_3 == 1) {
    if (*(int *)(param_2 + 0x2895c) == 0) {
      lStack_280 = 2;
      goto code_r0x001a749b;
    }
    uVar33 = *(uint *)(param_2 + 0x289a8);
    iVar28 = 0xc;
    if (*(int *)(param_2 + 0x28a04) == 0) {
      iVar28 = 0x18;
    }
    if (uVar33 != 0) {
      auVar87 = ZEXT864((ulong)_UNK_005e4308);
      uVar65 = 1;
      lVar68 = param_2 + 0x53670;
      lVar61 = param_2 + 0x538b0;
      do {
        uVar55 = (ulong)*(byte *)(param_2 + 0x289ac + uVar65);
        if (*(int *)(param_2 + 0x74b00 + uVar55 * 4) != 0) {
          uVar40 = 0;
          do {
            bVar18 = *(byte *)(lVar68 + -0x15ac0 + uVar40);
            if (*(int *)(param_2 + 0x28a04) == 0) {
              dVar75 = _UNK_005e41b0;
              if (bVar18 < 0xf4) {
                dVar75 = (double)(float)((uint)(bVar18 >> 1) * 0x800000 + 0x43000000);
              }
              fVar73 = (float)(dVar75 * *(double *)(sbr_dequant_exp2_tab + (ulong)(bVar18 & 1) * 8))
              ;
              fVar34 = (float)((double)(float)((iVar28 - (uint)*(byte *)(lVar68 + uVar40) &
                                               0xfffffffe) * 0x400000 + 0x3f800000) *
                              *(double *)
                               (sbr_dequant_exp2_tab + (ulong)(*(byte *)(lVar68 + uVar40) & 1) * 8))
              ;
            }
            else {
              fVar73 = _UNK_005e4aa8;
              if (bVar18 < 0x7a) {
                fVar73 = (float)((uint)bVar18 * 0x800000 + 0x43000000);
              }
              uVar33 = iVar28 - (uint)*(byte *)(lVar68 + uVar40);
              if (uVar33 + 0x7e < 0xff) {
                fVar34 = (float)(uVar33 * 0x800000 + 0x3f800000);
              }
              else {
                fVar34 = 0.0;
                if (0xffffff6a < uVar33) {
                  fVar34 = (float)(1 << ((byte)((char)uVar33 + 0x95) & 0x1f));
                }
              }
            }
            if (auVar87._0_8_ < (double)fVar73) {
              av_log(0,0x10,&UNK_0059cce5);
              auVar87 = ZEXT864((ulong)_UNK_005e4308);
              uVar55 = (ulong)*(byte *)(param_2 + 0x289ac + uVar65);
              fVar74 = _UNK_005e4860;
              fVar73 = _UNK_005e4860;
            }
            fVar73 = fVar73 / (fVar34 + fVar74);
            *(float *)(lVar61 + -0x15ac0 + uVar40 * 4) = fVar73;
            *(float *)(lVar61 + uVar40 * 4) = fVar34 * fVar73;
            uVar40 = uVar40 + 1;
          } while (uVar40 < *(uint *)(param_2 + 0x74b00 + uVar55 * 4));
          uVar33 = *(uint *)(param_2 + 0x289a8);
        }
        lVar68 = lVar68 + 0x30;
        lVar61 = lVar61 + 0xc0;
        bVar70 = uVar65 < uVar33;
        uVar65 = uVar65 + 1;
      } while (bVar70);
    }
    fVar74 = _UNK_005e4860;
    dVar75 = _UNK_005e4308;
    iVar28 = *(int *)(param_2 + 0x289b8);
    if ((iVar28 != 0) && (uVar33 = *(uint *)(param_2 + 0x74b08), (ulong)uVar33 != 0)) {
      uVar65 = 1;
      lVar68 = param_2 + 0x53ed4;
      lVar61 = param_2 + 0x3e3f5;
      do {
        uVar55 = 0;
        do {
          bVar18 = *(byte *)(lVar61 + uVar55);
          uVar59 = 7 - bVar18;
          if (bVar18 < 0x86) {
            fVar73 = (float)(uVar59 * 0x800000 + 0x3f800000);
          }
          else {
            fVar73 = 0.0;
            if (0xffffff6a < uVar59) {
              fVar73 = (float)(1 << ((byte)(0x9c - bVar18) & 0x1f));
            }
          }
          bVar18 = *(byte *)(lVar61 + 0x15ac0 + uVar55);
          uVar59 = 0xc - bVar18;
          if (bVar18 < 0x8b) {
            fVar34 = (float)(uVar59 * 0x800000 + 0x3f800000);
          }
          else {
            fVar34 = 0.0;
            if (0xffffff6a < uVar59) {
              fVar34 = (float)(1 << ((byte)(0xa1 - bVar18) & 0x1f));
            }
          }
          if (dVar75 < (double)fVar73) {
            av_log(0,0,&UNK_0058c017,&UNK_0059941e,&UNK_00594daf,0x78);
            (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
            pcVar21 = (code *)invalidInstructionException();
            (*pcVar21)();
          }
          fVar73 = fVar73 / (fVar34 + fVar74);
          *(float *)(lVar68 + -0x15ac0 + uVar55 * 4) = fVar73;
          *(float *)(lVar68 + uVar55 * 4) = fVar34 * fVar73;
          uVar55 = uVar55 + 1;
        } while (uVar33 != uVar55);
        uVar65 = uVar65 + 1;
        lVar68 = lVar68 + 0x14;
        lVar61 = lVar61 + 5;
      } while (uVar65 != iVar28 + 1);
    }
  }
  else {
code_r0x001a749b:
    auVar93._4_4_ = _UNK_005e4a84;
    auVar93._0_4_ = _UNK_005e4a84;
    auVar93._8_4_ = _UNK_005e4a84;
    auVar93._12_4_ = _UNK_005e4a84;
    auVar93._16_4_ = _UNK_005e4a84;
    auVar93._20_4_ = _UNK_005e4a84;
    auVar93._24_4_ = _UNK_005e4a84;
    auVar93._28_4_ = _UNK_005e4a84;
    auVar104._4_4_ = _UNK_005e4c58;
    auVar104._0_4_ = _UNK_005e4c58;
    auVar104._8_4_ = _UNK_005e4c58;
    auVar104._12_4_ = _UNK_005e4c58;
    auVar104._16_4_ = _UNK_005e4c58;
    auVar104._20_4_ = _UNK_005e4c58;
    auVar104._24_4_ = _UNK_005e4c58;
    auVar104._28_4_ = _UNK_005e4c58;
    auVar105._4_4_ = _UNK_005e4cb0;
    auVar105._0_4_ = _UNK_005e4cb0;
    auVar105._8_4_ = _UNK_005e4cb0;
    auVar105._12_4_ = _UNK_005e4cb0;
    auVar105._16_4_ = _UNK_005e4cb0;
    auVar105._20_4_ = _UNK_005e4cb0;
    auVar105._24_4_ = _UNK_005e4cb0;
    auVar105._28_4_ = _UNK_005e4cb0;
    auVar108._4_4_ = _UNK_005e4b0c;
    auVar108._0_4_ = _UNK_005e4b0c;
    auVar108._8_4_ = _UNK_005e4b0c;
    auVar108._12_4_ = _UNK_005e4b0c;
    auVar108._16_4_ = _UNK_005e4b0c;
    auVar108._20_4_ = _UNK_005e4b0c;
    auVar108._24_4_ = _UNK_005e4b0c;
    auVar108._28_4_ = _UNK_005e4b0c;
    auVar87 = ZEXT1664(_UNK_005b0bb0);
    auVar77 = vpcmpeqd_avx(auVar77,auVar77);
    auVar102 = ZEXT1664(auVar77);
    lVar68 = param_2 + 0x3e414;
    lVar61 = param_2 + 0x3e3f5;
    lStack_2b0 = param_2 + 0x3ddf0;
    lStack_290 = param_2 + 0x3dbb0;
    lVar32 = 0;
    dVar75 = _UNK_005e4308;
    do {
      lVar38 = lVar32 * 0x15ac0;
      lVar53 = param_2 + 0x289a0 + lVar38;
      uVar33 = *(uint *)(param_2 + 0x289a8 + lVar38);
      if (uVar33 != 0) {
        uVar65 = 1;
        lVar42 = lStack_290;
        lVar35 = lStack_2b0;
        do {
          uVar55 = (ulong)*(byte *)(lVar53 + 0xc + uVar65);
          if (*(int *)(param_2 + 0x74b00 + uVar55 * 4) != 0) {
            uVar40 = 0;
            do {
              fVar73 = _UNK_005e4aa8;
              bVar18 = *(byte *)(lVar42 + uVar40);
              if (*(int *)(lVar53 + 100) == 0) {
                dVar76 = _UNK_005e41b0;
                if (bVar18 < 0xf6) {
                  dVar76 = (double)(float)((uint)(bVar18 >> 1) * 0x800000 + 0x42800000);
                }
                fVar73 = (float)(dVar76 * *(double *)
                                           (sbr_dequant_exp2_tab + (ulong)(bVar18 & 1) * 8));
                *(float *)(lVar35 + uVar40 * 4) = fVar73;
              }
              else if (bVar18 < 0x7b) {
                fVar73 = (float)((uint)bVar18 * 0x800000 + 0x42800000);
                *(float *)(lVar35 + uVar40 * 4) = fVar73;
              }
              else {
                *(float *)(lVar35 + uVar40 * 4) = _UNK_005e4aa8;
              }
              if (dVar75 < (double)fVar73) {
                auVar102 = ZEXT1664(auVar102._0_16_);
                av_log(0,0x10,&UNK_0059cce5);
                dVar75 = _UNK_005e4308;
                auVar87 = ZEXT1664(_UNK_005b0bb0);
                *(undefined4 *)(lVar35 + uVar40 * 4) = 0x3f800000;
                auVar77 = vpcmpeqd_avx(auVar102._0_16_,auVar102._0_16_);
                auVar102 = ZEXT1664(auVar77);
                uVar55 = (ulong)*(byte *)(lVar53 + 0xc + uVar65);
              }
              uVar40 = uVar40 + 1;
            } while (uVar40 < *(uint *)(param_2 + 0x74b00 + uVar55 * 4));
            uVar33 = *(uint *)(lVar53 + 8);
          }
          lVar35 = lVar35 + 0xc0;
          lVar42 = lVar42 + 0x30;
          bVar70 = uVar65 < uVar33;
          uVar65 = uVar65 + 1;
        } while (bVar70);
      }
      if (*(int *)(lVar53 + 0x18) != 0) {
        uVar33 = *(uint *)(param_2 + 0x74b08);
        uVar65 = (ulong)uVar33;
        if (uVar65 != 0) {
          uVar40 = (ulong)(*(int *)(lVar53 + 0x18) + 1);
          uVar55 = param_2 + 0x3e414 + lVar38;
          uVar59 = uVar33 & 0xfffffff8;
          uVar52 = 1;
          lVar53 = lVar61;
          lVar42 = lVar68;
          do {
            if (uVar33 < 8 ||
                (ulong)(param_2 + 0x3e3f5 + lVar38) < (uVar55 - 0x28) + uVar40 * 0x14 + uVar65 * 4
                && uVar55 < param_2 + 0x3e3eb + lVar38 + uVar65 + uVar40 * 5) {
              uVar41 = 0;
code_r0x001a789b:
              do {
                bVar18 = *(byte *)(lVar53 + uVar41);
                uVar29 = 6 - bVar18;
                if (bVar18 < 0x85) {
                  iVar28 = uVar29 * 0x800000 + 0x3f800000;
                }
                else {
                  iVar28 = 0;
                  if (0xffffff6a < uVar29) {
                    iVar28 = 1 << ((byte)(0x9b - bVar18) & 0x1f);
                  }
                }
                *(int *)(lVar42 + uVar41 * 4) = iVar28;
                uVar41 = uVar41 + 1;
              } while (uVar65 != uVar41);
            }
            else {
              uVar41 = 0;
              do {
                auVar77._8_8_ = 0;
                auVar77._0_8_ = *(ulong *)(lVar53 + uVar41);
                auVar23 = vpmovzxbd_avx2(auVar77);
                auVar77 = vpminub_avx(auVar77,auVar87._0_16_);
                auVar78._8_8_ = 0;
                auVar78._0_8_ = *(ulong *)(lVar53 + uVar41);
                auVar77 = vpcmpeqb_avx(auVar78,auVar77);
                auVar85 = vpmovsxbd_avx2(auVar77 ^ auVar102._0_16_);
                auVar86 = vpsubd_avx2(auVar93,auVar23);
                auVar84 = vpsubd_avx2(auVar105,auVar23);
                auVar23 = vpminud_avx2(auVar86,auVar104);
                auVar91 = vpsllvd_avx2(auVar108,auVar84);
                auVar84 = vpcmpeqd_avx2(auVar86,auVar23);
                auVar86 = vpslld_avx2(auVar86,0x17);
                auVar23._0_4_ = (int)fVar74 + auVar86._0_4_;
                auVar23._4_4_ = (int)fVar74 + auVar86._4_4_;
                auVar23._8_4_ = (int)fVar74 + auVar86._8_4_;
                auVar23._12_4_ = (int)fVar74 + auVar86._12_4_;
                auVar23._16_4_ = (int)fVar74 + auVar86._16_4_;
                auVar23._20_4_ = (int)fVar74 + auVar86._20_4_;
                auVar23._24_4_ = (int)fVar74 + auVar86._24_4_;
                auVar23._28_4_ = (int)fVar74 + auVar86._28_4_;
                auVar84 = vpand_avx2(auVar85,auVar84);
                auVar23 = vblendvps_avx(auVar23,auVar91,auVar85);
                auVar23 = vpandn_avx2(auVar84,auVar23);
                *(undefined1 (*) [32])(lVar42 + uVar41 * 4) = auVar23;
                uVar41 = uVar41 + 8;
              } while (uVar59 != uVar41);
              uVar41 = (ulong)uVar59;
              if (uVar59 != uVar33) goto code_r0x001a789b;
            }
            uVar52 = uVar52 + 1;
            lVar42 = lVar42 + 0x14;
            lVar53 = lVar53 + 5;
          } while (uVar52 != uVar40);
        }
      }
      lStack_2b0 = lStack_2b0 + 0x15ac0;
      lStack_290 = lStack_290 + 0x15ac0;
      lVar68 = lVar68 + 0x15ac0;
      lVar61 = lVar61 + 0x15ac0;
      lVar32 = lVar32 + 1;
    } while (lVar32 != lStack_280);
  }
  *(undefined4 *)(param_2 + 0x28928) = 0;
code_r0x001a55d6:
  lVar68 = param_2 + 0x88b00;
  lVar61 = param_2 + 0x28920;
  lVar32 = param_2 + 0x74c60;
  lVar35 = 0;
  lVar53 = param_2 + 0x885e0;
  lVar38 = param_2 + 0x86de0;
  lVar42 = param_2 + 0x7c460;
  bVar70 = true;
  do {
    lVar36 = *(long *)(param_1 + 0x2550);
    uVar44 = param_6;
    if (bVar70) {
      uVar44 = param_5;
    }
    lVar62 = lVar35 * 0x15ac0;
    uVar20 = *(undefined8 *)(param_2 + 0x88ae0);
    pcVar21 = *(code **)(param_2 + 0x88ae8);
    iVar28 = *(int *)(param_2 + 0x302c0 + lVar62);
    lVar3 = param_2 + 0x289a0 + lVar62;
    lVar69 = param_2 + 0x2ae20 + lVar62;
    (*(code *)PTR_memcpy_0058b460)(lVar69,lVar3 + 0x2480 + (ulong)(uint)(iVar67 * 0x40) * 4,0x480);
    (*(code *)PTR_memcpy_0058b460)
              (param_2 + 0x2b2a0 + lVar62,uVar44,(ulong)(uint)(iVar67 * 0x40) * 4);
    lVar45 = (long)iVar28 * 0x2000 + 0x3920 + lVar3;
    uVar65 = (ulong)(uint)(iVar67 * 2);
    do {
      (**(code **)(lVar36 + 0x38))(lVar53,sbr_qmf_window_ds,lVar69,0x140);
      (**(code **)(param_2 + 0x88b00))(lVar53);
      (**(code **)(param_2 + 0x88b18))(lVar53);
      (*pcVar21)(uVar20,lVar53,param_2 + 0x886e0,4);
      (**(code **)(param_2 + 0x88b20))(lVar45,lVar53);
      lVar69 = lVar69 + 0x80;
      lVar45 = lVar45 + 0x100;
      uVar65 = uVar65 - 1;
    } while (uVar65 != 0);
    (**(code **)(param_2 + 0x88b70))
              (lVar61,lVar32,param_2 + 0x2c2c0 + lVar62,*(undefined4 *)(lVar3 + 0x7920),iVar67);
    *(byte *)(lVar3 + 0x7920) = *(byte *)(lVar3 + 0x7920) ^ 1;
    if (*(int *)(param_2 + 0x28924) != 0) {
      (**(code **)(param_2 + 0x88b88))
                (lVar68,param_2 + 0x85c60,param_2 + 0x85e60,lVar32,
                 *(undefined4 *)(param_2 + 0x28960));
      uVar33 = *(uint *)(param_2 + 0x74b08);
      auVar87 = ZEXT1264(ZEXT812(0));
      auVar93 = ZEXT1232(ZEXT812(0));
      if ((ulong)uVar33 != 0) {
        lVar36 = lVar62 + param_2;
        uVar65 = 0;
        do {
          bVar18 = *(byte *)(lVar36 + 0x289c7 + uVar65);
          fVar74 = _UNK_005e4928;
          if ((uint)*(byte *)(lVar36 + 0x289cc + uVar65) + (uint)bVar18 != 1) {
            fVar74 = *(float *)(sbr_chirp_bw_tab + (ulong)bVar18 * 4);
          }
          fVar73 = *(float *)(lVar36 + 0x2c2ac + uVar65 * 4);
          auVar77 = vcmpss_avx(ZEXT416((uint)fVar74),ZEXT416((uint)fVar73),1);
          auVar77 = vblendvps_avx(ZEXT416((uint)(fVar74 * _UNK_005e4898 + fVar73 * _UNK_005e4adc)),
                                  ZEXT416((uint)(fVar74 * _UNK_005e4c10 + fVar73 * _UNK_005e498c)),
                                  auVar77);
          auVar78 = vcmpss_avx(auVar77,ZEXT416(_UNK_005e4c38),1);
          *(uint *)(lVar36 + 0x2c2ac + uVar65 * 4) = ~auVar78._0_4_ & auVar77._0_4_;
          uVar65 = uVar65 + 1;
        } while (uVar33 != uVar65);
      }
      if (*(int *)(lVar3 + 8) == 0) {
        av_log(0,0,&UNK_0058c017,&UNK_005a01eb,&UNK_005a84a7,0x6d5);
        (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
        pcVar21 = (code *)invalidInstructionException();
        (*pcVar21)();
      }
      uVar33 = *(uint *)(param_2 + 0x28978);
      uVar65 = (ulong)uVar33;
      uVar59 = *(uint *)(param_2 + 0x74c50);
      if (uVar59 == 0) {
        uVar59 = uVar33 + *(int *)(param_2 + 0x28980);
        uVar29 = uVar59 - uVar33;
        if (uVar33 <= uVar59 && uVar29 != 0) goto code_r0x001a5c83;
      }
      else {
        uVar40 = 0;
        uVar55 = 0;
        do {
          if (*(char *)(param_2 + 0x74c54 + uVar55) != '\0') {
            uVar65 = (ulong)(int)uVar65;
            uVar33 = 0;
            do {
              uVar59 = (uint)uVar40;
              if (uVar59 <= *(uint *)(param_2 + 0x74b08)) {
                puVar37 = (ushort *)(param_2 + 0x74c06 + uVar40 * 2);
                do {
                  uVar59 = (uint)uVar40;
                  if ((long)uVar65 < (long)(ulong)*puVar37) break;
                  uVar59 = uVar59 + 1;
                  uVar40 = (ulong)uVar59;
                  puVar37 = puVar37 + 1;
                } while (uVar59 <= *(uint *)(param_2 + 0x74b08));
              }
              if ((int)uVar59 < 1) {
                av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005a4b7b,uVar65 & 0xffffffff);
                goto code_r0x001a5ca9;
              }
              uVar40 = (ulong)(uVar59 - 1);
              uVar52 = (ulong)(*(byte *)(param_2 + 0x74c5a + uVar55) + uVar33);
              (**(code **)(param_2 + 0x88b40))
                        (param_2 + 0x77470 + uVar65 * 0x140,param_2 + 0x74c70 + uVar52 * 0x140,
                         param_2 + 0x85c60 + uVar52 * 8,param_2 + 0x85e60 + uVar52 * 8,
                         (uint)*(byte *)(lVar3 + 0x15a9c) * 2);
              uVar33 = uVar33 + 1;
              uVar65 = uVar65 + 1;
              auVar87 = ZEXT1264(ZEXT812(0));
            } while (uVar33 < *(byte *)(param_2 + 0x74c54 + uVar55));
            uVar59 = *(uint *)(param_2 + 0x74c50);
          }
          auVar93 = auVar87._0_32_;
          uVar33 = (uint)uVar65;
          uVar55 = uVar55 + 1;
        } while (uVar55 < uVar59);
        uVar59 = *(int *)(param_2 + 0x28978) + *(int *)(param_2 + 0x28980);
        uVar29 = uVar59 - uVar33;
        if (uVar33 <= uVar59 && uVar29 != 0) {
code_r0x001a5c83:
          (*(code *)PTR_memset_0058b470)
                    ((long)(int)uVar33 * 0x140 + param_2 + 0x77460,0,(ulong)uVar29 * 0x140);
code_r0x001a5ca9:
          auVar93 = ZEXT1232(ZEXT812(0));
        }
      }
      fVar73 = _UNK_005e4ce4;
      fVar74 = _UNK_005e4860;
      auVar87 = ZEXT3264(CONCAT428(_UNK_005e4860,
                                   CONCAT424(_UNK_005e4860,
                                             CONCAT420(_UNK_005e4860,
                                                       CONCAT416(_UNK_005e4860,
                                                                 CONCAT412(_UNK_005e4860,
                                                                           CONCAT48(_UNK_005e4860,
                                                                                    CONCAT44(
                                                  _UNK_005e4860,_UNK_005e4860))))))));
      *(undefined1 (*) [32])(lVar3 + 0x15190) = auVar93;
      *(undefined1 (*) [32])(lVar3 + 0x15180) = auVar93;
      *(undefined1 (*) [32])(lVar3 + 0x15160) = auVar93;
      *(undefined1 (*) [32])(lVar3 + 0x15140) = auVar93;
      *(undefined1 (*) [32])(lVar3 + 0x15120) = auVar93;
      *(undefined1 (*) [32])(lVar3 + 0x15100) = auVar93;
      *(undefined1 (*) [32])(lVar3 + 0x150e0) = auVar93;
      *(undefined1 (*) [32])(lVar3 + 0x150c0) = auVar93;
      *(undefined1 (*) [32])(lVar3 + 0x150a0) = auVar93;
      *(undefined1 (*) [32])(lVar3 + 0x15080) = auVar93;
      *(undefined1 (*) [32])(lVar3 + 0x15060) = auVar93;
      pauVar1 = (undefined1 (*) [32])(lVar3 + 0x15030);
      uVar65 = (ulong)*(uint *)(lVar3 + 8);
      uVar33 = *(uint *)(param_2 + 0x28978);
      lVar36 = (long)(int)uVar33;
      fVar34 = fVar74;
      if (*(uint *)(lVar3 + 8) == 0) {
        uVar65 = 0;
      }
      else {
        uVar55 = 0;
        iVar28 = -uVar33;
        do {
          bVar18 = *(byte *)(lVar3 + 0xd + uVar55);
          puVar37 = (ushort *)(param_2 + 0x74ba4);
          if (bVar18 == 0) {
            puVar37 = (ushort *)(param_2 + 0x74b72);
          }
          if (uVar33 != *puVar37) {
            av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_00595f5c);
            *(undefined8 *)(param_2 + 0x28924) = 0;
            *(undefined4 *)(param_2 + 0x28930) = 0;
            *(undefined4 *)(param_2 + 0x28978) = 0x20;
            *(undefined4 *)(param_2 + 0x28980) = 0;
            *(undefined4 *)(param_2 + 0x41d68) = 0xffffffff;
            *(undefined4 *)(param_2 + 0x2c2a8) = 0xffffffff;
            *(undefined2 *)(param_2 + 0x28940) = 0xffff;
            *(undefined4 *)(param_2 + 0x2893c) = 0xffffffff;
            goto code_r0x001a57bf;
          }
          uVar40 = (ulong)*(uint *)(param_2 + 0x74b00 + (ulong)bVar18 * 4);
          if (uVar40 != 0) {
            uVar52 = 0;
            lVar69 = uVar55 * 0xc0 + param_2 + 0x86060;
            uVar51 = *puVar37;
            do {
              uVar41 = (ulong)uVar51;
              uVar63 = puVar37[uVar52 + 1];
              if (uVar51 < uVar63) {
                uVar15 = *(undefined4 *)((uVar55 + 1) * 0xc0 + lVar3 + 0x15390 + uVar52 * 4);
                uVar46 = (ulong)uVar63;
                uVar57 = uVar46 - uVar41;
                if (3 < uVar57) {
                  uVar59 = (uint)uVar51;
                  if (((uint)(~uVar41 + uVar46) <= ~uVar59 + uVar33) &&
                     (~uVar41 + uVar46 >> 0x20 == 0)) {
                    uVar29 = (uint)uVar57;
                    if (uVar29 < 0x20) {
                      uVar60 = 0;
                    }
                    else {
                      auVar84._4_4_ = uVar15;
                      auVar84._0_4_ = uVar15;
                      auVar84._8_4_ = uVar15;
                      auVar84._12_4_ = uVar15;
                      auVar84._16_4_ = uVar15;
                      auVar84._20_4_ = uVar15;
                      auVar84._24_4_ = uVar15;
                      auVar84._28_4_ = uVar15;
                      uVar60 = uVar57 & 0xffffffffffffffe0;
                      uVar54 = iVar28 + uVar59;
                      uVar66 = uVar60;
                      do {
                        uVar64 = (ulong)uVar54;
                        uVar54 = uVar54 + 0x20;
                        uVar66 = uVar66 - 0x20;
                        *(undefined1 (*) [32])(lVar69 + uVar64 * 4) = auVar84;
                        *(undefined1 (*) [32])(lVar69 + 0x20 + uVar64 * 4) = auVar84;
                        *(undefined1 (*) [32])(lVar69 + 0x40 + uVar64 * 4) = auVar84;
                        *(undefined1 (*) [32])(lVar69 + 0x60 + uVar64 * 4) = auVar84;
                      } while (uVar66 != 0);
                      if (uVar29 == (uint)uVar60) goto code_r0x001a5e30;
                      if ((uVar57 & 0x1c) == 0) {
                        uVar41 = uVar60 + uVar41;
                        goto code_r0x001a5e66;
                      }
                    }
                    auVar81._4_4_ = uVar15;
                    auVar81._0_4_ = uVar15;
                    auVar81._8_4_ = uVar15;
                    auVar81._12_4_ = uVar15;
                    uVar57 = uVar57 & 0xfffffffffffffffc;
                    uVar41 = uVar57 + uVar41;
                    lVar45 = uVar60 - uVar57;
                    uVar59 = (int)uVar60 + uVar59 + iVar28;
                    do {
                      uVar66 = (ulong)uVar59;
                      uVar59 = uVar59 + 4;
                      lVar45 = lVar45 + 4;
                      *(undefined1 (*) [16])(lVar69 + uVar66 * 4) = auVar81;
                    } while (lVar45 != 0);
                    if (uVar29 == (uint)uVar57) goto code_r0x001a5e30;
                  }
                }
code_r0x001a5e66:
                lVar45 = uVar46 - uVar41;
                uVar59 = (int)uVar41 + iVar28;
                do {
                  uVar41 = (ulong)uVar59;
                  uVar59 = uVar59 + 1;
                  lVar45 = lVar45 + -1;
                  *(undefined4 *)(lVar69 + uVar41 * 4) = uVar15;
                } while (lVar45 != 0);
              }
code_r0x001a5e30:
              uVar52 = uVar52 + 1;
              uVar51 = uVar63;
            } while (uVar52 != uVar40);
          }
          lVar69 = 1;
          if (1 < *(uint *)(lVar3 + 0x18)) {
            lVar69 = 2 - (ulong)(*(byte *)(lVar3 + 0x15a9c + uVar55) < *(byte *)(lVar3 + 0x15aa7));
          }
          uVar59 = *(uint *)(param_2 + 0x74b08);
          if ((ulong)uVar59 != 0) {
            uVar52 = 0;
            lVar45 = uVar55 * 0xc0 + param_2 + 0x86660;
            uVar51 = *(ushort *)(param_2 + 0x74c06);
            do {
              uVar63 = *(ushort *)(param_2 + 0x74c08 + uVar52 * 2);
              if (uVar51 < uVar63) {
                uVar15 = *(undefined4 *)(lVar3 + 0x15a60 + lVar69 * 0x14 + uVar52 * 4);
                uVar57 = (ulong)uVar63;
                uVar41 = (ulong)uVar51;
                uVar46 = uVar57 - uVar41;
                if (3 < uVar46) {
                  if (((uint)(~uVar41 + uVar57) <= ~(uint)uVar51 + uVar33) &&
                     (~uVar41 + uVar57 >> 0x20 == 0)) {
                    uVar29 = (uint)uVar46;
                    if (uVar29 < 0x20) {
                      uVar60 = 0;
                    }
                    else {
                      auVar85._4_4_ = uVar15;
                      auVar85._0_4_ = uVar15;
                      auVar85._8_4_ = uVar15;
                      auVar85._12_4_ = uVar15;
                      auVar85._16_4_ = uVar15;
                      auVar85._20_4_ = uVar15;
                      auVar85._24_4_ = uVar15;
                      auVar85._28_4_ = uVar15;
                      uVar60 = uVar46 & 0xffffffffffffffe0;
                      uVar54 = iVar28 + (uint)uVar51;
                      uVar66 = uVar60;
                      do {
                        uVar64 = (ulong)uVar54;
                        uVar54 = uVar54 + 0x20;
                        uVar66 = uVar66 - 0x20;
                        *(undefined1 (*) [32])(lVar45 + uVar64 * 4) = auVar85;
                        *(undefined1 (*) [32])(lVar45 + 0x20 + uVar64 * 4) = auVar85;
                        *(undefined1 (*) [32])(lVar45 + 0x40 + uVar64 * 4) = auVar85;
                        *(undefined1 (*) [32])(lVar45 + 0x60 + uVar64 * 4) = auVar85;
                      } while (uVar66 != 0);
                      if (uVar29 == (uint)uVar60) goto code_r0x001a5ff0;
                      if ((uVar46 & 0x1c) == 0) {
                        uVar41 = uVar60 + uVar41;
                        goto code_r0x001a602f;
                      }
                    }
                    auVar82._4_4_ = uVar15;
                    auVar82._0_4_ = uVar15;
                    auVar82._8_4_ = uVar15;
                    auVar82._12_4_ = uVar15;
                    uVar46 = uVar46 & 0xfffffffffffffffc;
                    uVar41 = uVar46 + uVar41;
                    lVar58 = uVar60 - uVar46;
                    uVar54 = (int)uVar60 + (uint)uVar51 + iVar28;
                    do {
                      uVar66 = (ulong)uVar54;
                      uVar54 = uVar54 + 4;
                      lVar58 = lVar58 + 4;
                      *(undefined1 (*) [16])(lVar45 + uVar66 * 4) = auVar82;
                    } while (lVar58 != 0);
                    if (uVar29 == (uint)uVar46) goto code_r0x001a5ff0;
                  }
                }
code_r0x001a602f:
                lVar58 = uVar57 - uVar41;
                uVar29 = (int)uVar41 + iVar28;
                do {
                  uVar41 = (ulong)uVar29;
                  uVar29 = uVar29 + 1;
                  lVar58 = lVar58 + -1;
                  *(undefined4 *)(lVar45 + uVar41 * 4) = uVar15;
                } while (lVar58 != 0);
              }
code_r0x001a5ff0:
              uVar52 = uVar52 + 1;
              uVar51 = uVar63;
            } while (uVar52 != uVar59);
          }
          if ((*(int *)(param_2 + 0x74b04) != 0) && (*(int *)(lVar3 + 4) != 0)) {
            iVar43 = *(int *)(lVar3 + 0x3908);
            uVar52 = 0;
            do {
              uVar47 = *(undefined1 *)(lVar3 + 0x31 + uVar52);
              uVar41 = (ulong)(((uint)*(ushort *)(param_2 + 0x74ba6 + uVar52 * 2) +
                                (uint)*(ushort *)(param_2 + 0x74ba4 + uVar52 * 2) >> 1) - uVar33);
              if (((long)uVar55 < (long)iVar43) && ((*pauVar1)[uVar41] != '\x01')) {
                uVar47 = 0;
              }
              *(undefined1 *)((long)pauVar1 + uVar41 + (uVar55 + 1) * 0x30) = uVar47;
              uVar52 = uVar52 + 1;
            } while (uVar52 < *(uint *)(param_2 + 0x74b04));
          }
          if (uVar40 != 0) {
            uVar65 = 0;
            do {
              uVar51 = puVar37[uVar65];
              uVar63 = puVar37[uVar65 + 1];
              uVar59 = (uint)uVar51;
              if (uVar51 < uVar63) {
                lVar69 = (ulong)(uint)uVar63 - (ulong)uVar51;
                uVar29 = iVar28 + uVar59;
                do {
                  if (*(char *)((long)pauVar1 + (ulong)uVar29 + (uVar55 + 1) * 0x30) != '\0') {
                    uVar52 = CONCAT71((int7)((ulong)lVar69 >> 8),1);
                    goto code_r0x001a6222;
                  }
                  uVar29 = uVar29 + 1;
                  lVar69 = lVar69 + -1;
                } while (lVar69 != 0);
              }
              uVar52 = 0;
code_r0x001a6222:
              uVar65 = uVar65 + 1;
              (*(code *)PTR_memset_0058b470)
                        ((ulong)(uVar59 - uVar33) + uVar55 * 0x30 + param_2 + 0x86c60,uVar52 & 0xff,
                         (long)(int)(uVar63 - uVar59),uVar52);
              auVar87 = ZEXT3264(CONCAT428(_UNK_005e4860,
                                           CONCAT424(_UNK_005e4860,
                                                     CONCAT420(_UNK_005e4860,
                                                               CONCAT416(_UNK_005e4860,
                                                                         CONCAT412(_UNK_005e4860,
                                                                                   CONCAT48(
                                                  _UNK_005e4860,
                                                  CONCAT44(_UNK_005e4860,_UNK_005e4860))))))));
            } while (uVar65 != uVar40);
            uVar65 = (ulong)*(uint *)(lVar3 + 8);
            fVar73 = _UNK_005e4ce4;
            fVar74 = _UNK_005e4860;
            fVar34 = _UNK_005e4860;
          }
          uVar55 = uVar55 + 1;
        } while (uVar55 < uVar65);
      }
      auVar93 = *(undefined1 (*) [32])((long)pauVar1 + uVar65 * 0x30);
      *(undefined1 (*) [32])(lVar3 + 0x15040) =
           *(undefined1 (*) [32])(lVar3 + 0x15040 + uVar65 * 0x30);
      *pauVar1 = auVar93;
      if (*(int *)(param_2 + 0x28954) == 0) {
        if ((int)uVar65 != 0) {
          lVar69 = lVar38 + lVar36 * -4;
          uVar55 = 0;
          lStack_298 = lVar38;
          do {
            auVar93 = auVar87._0_32_;
            uVar33 = (uint)uVar65;
            uVar40 = (ulong)*(byte *)(lVar3 + 0xd + uVar55);
            bVar18 = *(byte *)(lVar3 + 0x15a9c + uVar55);
            puVar37 = (ushort *)(param_2 + 0x74ba4);
            if (uVar40 == 0) {
              puVar37 = (ushort *)(param_2 + 0x74b72);
            }
            if (0x12 < bVar18) break;
            uVar52 = uVar55 + 1;
            if (*(int *)(param_2 + 0x74b00 + uVar40 * 4) != 0) {
              iVar28 = ((uint)*(byte *)(lVar3 + 0x15a9d + uVar55) - (uint)bVar18) * 2;
              uVar65 = (ulong)*puVar37;
              uVar55 = 0;
              do {
                iVar43 = (int)uVar65;
                uVar41 = uVar55 + 1;
                fVar79 = 0.0;
                uVar51 = puVar37[uVar55 + 1];
                uVar40 = (ulong)uVar51;
                fVar80 = 0.0;
                uVar63 = uVar51;
                if ((ushort)uVar65 < uVar51) {
                  lVar45 = (ulong)(uint)(iVar43 * 0x140) + (ulong)bVar18 * 0x10 + param_2 + 0x77470;
                  do {
                    fVar74 = (float)(**(code **)(param_2 + 0x88b08))(lVar45,iVar28);
                    uVar63 = puVar37[uVar41];
                    uVar40 = (ulong)uVar63;
                    uVar65 = uVar65 + 1;
                    lVar45 = lVar45 + 0x140;
                    fVar79 = fVar79 + fVar74;
                  } while (uVar65 < uVar40);
                  auVar87 = ZEXT3264(CONCAT428(_UNK_005e4860,
                                               CONCAT424(_UNK_005e4860,
                                                         CONCAT420(_UNK_005e4860,
                                                                   CONCAT416(_UNK_005e4860,
                                                                             CONCAT412(_UNK_005e4860
                                                                                       ,CONCAT48(
                                                  _UNK_005e4860,
                                                  CONCAT44(_UNK_005e4860,_UNK_005e4860))))))));
                  fVar73 = _UNK_005e4ce4;
                  fVar74 = _UNK_005e4860;
                  fVar34 = _UNK_005e4860;
                  fVar80 = fVar79;
                }
                uVar33 = (uint)uVar63;
                uVar65 = (ulong)puVar37[uVar55];
                if (puVar37[uVar55] < uVar33) {
                  uVar55 = uVar33 - uVar65;
                  fVar80 = fVar80 / (float)(int)(((uint)uVar51 - iVar43) * iVar28);
                  if (3 < uVar55) {
                    uVar59 = (uint)uVar55;
                    if (uVar59 < 0x20) {
                      uVar46 = 0;
                    }
                    else {
                      auVar86._4_4_ = fVar80;
                      auVar86._0_4_ = fVar80;
                      auVar86._8_4_ = fVar80;
                      auVar86._12_4_ = fVar80;
                      auVar86._16_4_ = fVar80;
                      auVar86._20_4_ = fVar80;
                      auVar86._24_4_ = fVar80;
                      auVar86._28_4_ = fVar80;
                      lVar45 = lVar69 + uVar65 * 4;
                      uVar57 = 0;
                      uVar46 = uVar55 & 0xffffffffffffffe0;
                      do {
                        *(undefined1 (*) [32])(lVar45 + uVar57 * 4) = auVar86;
                        *(undefined1 (*) [32])(lVar45 + 0x20 + uVar57 * 4) = auVar86;
                        *(undefined1 (*) [32])(lVar45 + 0x40 + uVar57 * 4) = auVar86;
                        *(undefined1 (*) [32])(lVar45 + 0x60 + uVar57 * 4) = auVar86;
                        uVar57 = uVar57 + 0x20;
                      } while (uVar46 != uVar57);
                      if (uVar59 == (uint)uVar46) goto code_r0x001a65b0;
                      if ((uVar55 & 0x1c) == 0) {
                        uVar65 = uVar46 + uVar65;
                        goto code_r0x001a6770;
                      }
                    }
                    auVar83._4_4_ = fVar80;
                    auVar83._0_4_ = fVar80;
                    auVar83._8_4_ = fVar80;
                    auVar83._12_4_ = fVar80;
                    uVar55 = uVar55 & 0xfffffffffffffffc;
                    lVar45 = 0;
                    do {
                      *(undefined1 (*) [16])
                       (lStack_298 + ((uVar46 - lVar36) + uVar65) * 4 + lVar45 * 4) = auVar83;
                      lVar45 = lVar45 + 4;
                    } while (uVar55 - uVar46 != lVar45);
                    uVar65 = uVar55 + uVar65;
                    if (uVar59 == (uint)uVar55) goto code_r0x001a65b0;
                  }
code_r0x001a6770:
                  do {
                    *(float *)(lVar69 + uVar65 * 4) = fVar80;
                    uVar65 = uVar65 + 1;
                  } while (uVar33 != uVar65);
                }
code_r0x001a65b0:
                uVar65 = uVar40;
                uVar55 = uVar41;
              } while (uVar41 < *(uint *)(param_2 + 0x74b00 +
                                         (ulong)*(byte *)(lVar3 + 0xc + uVar52) * 4));
              uVar65 = (ulong)*(uint *)(lVar3 + 8);
            }
            auVar93 = auVar87._0_32_;
            lStack_298 = lStack_298 + 0xc0;
            uVar33 = (uint)uVar65;
            lVar69 = lVar69 + 0xc0;
            uVar55 = uVar52;
          } while (uVar52 < uVar65);
          goto code_r0x001a67a0;
        }
      }
      else if ((int)uVar65 != 0) {
        uVar55 = 0;
        lVar69 = lVar38;
        do {
          auVar93 = auVar87._0_32_;
          uVar33 = (uint)uVar65;
          bVar18 = *(byte *)(lVar3 + 0x15a9c + uVar55);
          if (0x12 < bVar18) break;
          if (*(int *)(param_2 + 0x28980) != 0) {
            lVar45 = 0;
            iVar28 = (uint)*(byte *)(lVar3 + 0x15a9d + uVar55) - (uint)bVar18;
            lVar58 = (ulong)bVar18 * 0x10 + lVar36 * 0x140 + param_2 + 0x77470;
            fVar74 = _UNK_005e49d0 / (float)iVar28;
            do {
              fVar73 = (float)(**(code **)(param_2 + 0x88b08))(lVar58,iVar28 * 2);
              lVar58 = lVar58 + 0x140;
              *(float *)(lVar69 + lVar45 * 4) = fVar73 * fVar74;
              lVar45 = lVar45 + 1;
            } while ((uint)lVar45 < *(uint *)(param_2 + 0x28980));
            auVar87 = ZEXT3264(CONCAT428(_UNK_005e4860,
                                         CONCAT424(_UNK_005e4860,
                                                   CONCAT420(_UNK_005e4860,
                                                             CONCAT416(_UNK_005e4860,
                                                                       CONCAT412(_UNK_005e4860,
                                                                                 CONCAT48(
                                                  _UNK_005e4860,
                                                  CONCAT44(_UNK_005e4860,_UNK_005e4860))))))));
            uVar65 = (ulong)*(uint *)(lVar3 + 8);
            fVar73 = _UNK_005e4ce4;
            fVar74 = _UNK_005e4860;
            fVar34 = _UNK_005e4860;
          }
          auVar93 = auVar87._0_32_;
          uVar55 = uVar55 + 1;
          uVar33 = (uint)uVar65;
          lVar69 = lVar69 + 0xc0;
        } while (uVar55 < uVar65);
code_r0x001a67a0:
        if ((uVar33 != 0) && (uVar59 = *(uint *)(param_2 + 0x74b0c), (ulong)uVar59 != 0)) {
          uVar29 = *(uint *)(lVar3 + 0x3908);
          uVar51 = *(ushort *)(param_2 + 0x74c12);
          iVar28 = *(int *)(param_2 + 0x28978);
          fVar79 = *(float *)(sbr_gain_calc_limgain + (ulong)*(uint *)(param_2 + 0x28950) * 4);
          lVar58 = lVar62 + param_2 + 0x3da00;
          uVar65 = 0;
          lVar36 = param_2;
          lVar69 = param_2;
          lVar45 = param_2 + 0x87fe0;
          lStack_268 = param_2 + 0x873e0;
          lStack_130 = param_2 + 0x86060;
          do {
            if (uVar65 == uVar29) {
              bVar72 = false;
            }
            else {
              bVar72 = uVar65 != *(uint *)(lVar3 + 0x3904);
            }
            uVar55 = 0;
            lVar4 = param_2 + 0x873e0 + uVar65 * 0xc0;
            lVar24 = uVar65 * 0x30;
            fVar80 = (float)bVar72;
            uVar63 = uVar51;
            do {
              fVar89 = _UNK_005e4ce4;
              uVar19 = *(ushort *)(param_2 + 0x74c14 + uVar55 * 2);
              uVar56 = (uint)uVar63 - iVar28;
              uVar54 = (uint)uVar19 - iVar28;
              if (uVar56 < uVar54) {
                uVar52 = (ulong)(int)uVar56;
                uVar48 = ~(uint)uVar63 + (uint)uVar19;
                uVar41 = (ulong)uVar48;
                uVar40 = uVar52;
                if (uVar48 < 0xf) {
code_r0x001a7141:
                  do {
                    fVar89 = *(float *)(lVar45 + -0x1980 + uVar40 * 4);
                    fVar88 = *(float *)(lVar45 + -0x1f80 + uVar40 * 4);
                    fVar98 = fVar88 / (fVar34 + fVar89);
                    *(float *)(lVar45 + -0xc00 + uVar40 * 4) = SQRT(fVar89 * fVar98);
                    *(float *)(lVar45 + -0x600 + uVar40 * 4) =
                         SQRT(fVar98 * (float)*(byte *)(lVar58 + uVar40));
                    if (*(char *)(lVar69 + 0x86c60 + uVar40) == '\0') {
                      fVar89 = (fVar80 * fVar89 + fVar34) *
                               (fVar34 + *(float *)(lVar45 + -0x1200 + uVar40 * 4));
                    }
                    else {
                      fVar88 = fVar88 * fVar89;
                      fVar89 = (fVar34 + fVar89) *
                               (fVar34 + *(float *)(lVar45 + -0x1200 + uVar40 * 4));
                    }
                    *(float *)(lVar45 + uVar40 * 4) = fVar73 + SQRT(fVar88 / fVar89);
                    uVar40 = uVar40 + 1;
                  } while ((uint)uVar40 < uVar54);
                }
                else {
                  lVar30 = uVar41 + uVar52;
                  uVar64 = lVar4 + 0xc00 + uVar52 * 4;
                  uVar5 = lVar4 + -0x137c + lVar30 * 4;
                  uVar66 = lVar4 + 4 + lVar30 * 4;
                  uVar6 = lVar4 + 0x604 + lVar30 * 4;
                  uVar7 = lVar4 + 0xc04 + lVar30 * 4;
                  uVar8 = lVar4 + 0x600 + uVar52 * 4;
                  uVar9 = lVar4 + -0xd7c + lVar30 * 4;
                  uVar49 = param_2 + 0x3da01 + lVar62 + lVar24 + lVar30;
                  uVar50 = param_2 + 0x86c61 + lVar24 + lVar30;
                  uVar10 = lVar4 + -0x5fc + lVar30 * 4;
                  uVar46 = lVar4 + uVar52 * 4;
                  uVar11 = lVar4 + -0x1380 + uVar52 * 4;
                  uVar12 = lVar4 + -0xd80 + uVar52 * 4;
                  uVar13 = lVar4 + -0x600 + uVar52 * 4;
                  uVar57 = param_2 + 0x3da00 + lVar62 + lVar24 + uVar52;
                  uVar60 = param_2 + 0x86c60 + lVar24 + uVar52;
                  if (((((((uVar46 < uVar6 && uVar8 < uVar66) ||
                          (uVar46 < uVar7 && lVar4 + 0xc00 + uVar52 * 4 < uVar66)) ||
                         (uVar46 < uVar5 && uVar11 < uVar66)) ||
                        ((uVar46 < uVar9 && uVar12 < uVar66 || (uVar46 < uVar49 && uVar57 < uVar66))
                        )) || ((uVar46 < uVar50 && uVar60 < uVar66 ||
                               ((uVar46 < uVar10 && uVar13 < uVar66 ||
                                (uVar8 < uVar7 && uVar64 < uVar6)))))) ||
                      (uVar8 < uVar5 && uVar11 < uVar6)) ||
                     (((((uVar8 < uVar9 && uVar12 < uVar6 || (uVar8 < uVar49 && uVar57 < uVar6)) ||
                        (uVar8 < uVar50 && uVar60 < uVar6)) ||
                       (((uVar8 < uVar10 && uVar13 < uVar6 || (uVar64 < uVar5 && uVar11 < uVar7)) ||
                        ((uVar64 < uVar9 && uVar12 < uVar7 ||
                         ((uVar64 < uVar49 && uVar57 < uVar7 || (uVar64 < uVar50 && uVar60 < uVar7))
                         )))))) || (uVar64 < uVar10 && uVar13 < uVar7)))) goto code_r0x001a7141;
                  auVar77 = vpcmpeqd_avx(ZEXT416((uint)fVar79),ZEXT416((uint)fVar79));
                  uVar57 = uVar41 + 1 & 0x1fffffff8;
                  uVar40 = uVar57 + uVar52;
                  lVar30 = lStack_130 + uVar52 * 4;
                  uVar46 = 0;
                  do {
                    pfVar31 = (float *)(lVar30 + 0x600 + uVar46 * 4);
                    fVar74 = *pfVar31;
                    fVar88 = pfVar31[1];
                    fVar98 = pfVar31[2];
                    fVar16 = pfVar31[3];
                    fVar106 = pfVar31[4];
                    fVar25 = pfVar31[5];
                    fVar26 = pfVar31[6];
                    fVar27 = pfVar31[7];
                    auVar104 = *(undefined1 (*) [32])(lVar30 + uVar46 * 4);
                    fVar109 = auVar93._0_4_;
                    auVar95._0_4_ = fVar109 + fVar74;
                    fVar110 = auVar93._4_4_;
                    auVar95._4_4_ = fVar110 + fVar88;
                    fVar111 = auVar93._8_4_;
                    auVar95._8_4_ = fVar111 + fVar98;
                    fVar112 = auVar93._12_4_;
                    auVar95._12_4_ = fVar112 + fVar16;
                    fVar113 = auVar93._16_4_;
                    auVar95._16_4_ = fVar113 + fVar106;
                    fVar114 = auVar93._20_4_;
                    auVar95._20_4_ = fVar114 + fVar25;
                    fVar115 = auVar93._24_4_;
                    auVar95._24_4_ = fVar115 + fVar26;
                    fVar116 = auVar93._28_4_;
                    auVar95._28_4_ = fVar116 + fVar27;
                    auVar107._0_4_ = auVar104._0_4_ * fVar74;
                    auVar107._4_4_ = auVar104._4_4_ * fVar88;
                    auVar107._8_4_ = auVar104._8_4_ * fVar98;
                    auVar107._12_4_ = auVar104._12_4_ * fVar16;
                    auVar107._16_4_ = auVar104._16_4_ * fVar106;
                    auVar107._20_4_ = auVar104._20_4_ * fVar25;
                    auVar107._24_4_ = auVar104._24_4_ * fVar26;
                    auVar107._28_4_ = auVar104._28_4_ * fVar27;
                    auVar108 = vdivps_avx(auVar104,auVar95);
                    auVar103._0_4_ = fVar74 * auVar108._0_4_;
                    auVar103._4_4_ = fVar88 * auVar108._4_4_;
                    auVar103._8_4_ = fVar98 * auVar108._8_4_;
                    auVar103._12_4_ = fVar16 * auVar108._12_4_;
                    auVar103._16_4_ = fVar106 * auVar108._16_4_;
                    auVar103._20_4_ = fVar25 * auVar108._20_4_;
                    auVar103._24_4_ = fVar26 * auVar108._24_4_;
                    auVar103._28_4_ = fVar27 * auVar108._28_4_;
                    auVar105 = vsqrtps_avx(auVar103);
                    *(undefined1 (*) [32])(lVar30 + 0x1380 + uVar46 * 4) = auVar105;
                    auVar17._8_8_ = 0;
                    auVar17._0_8_ = *(ulong *)(lVar58 + uVar52 + uVar46);
                    auVar105 = vpmovzxbd_avx2(auVar17);
                    auVar105 = vcvtdq2ps_avx(auVar105);
                    auVar100._0_4_ = auVar108._0_4_ * auVar105._0_4_;
                    auVar100._4_4_ = auVar108._4_4_ * auVar105._4_4_;
                    auVar100._8_4_ = auVar108._8_4_ * auVar105._8_4_;
                    auVar100._12_4_ = auVar108._12_4_ * auVar105._12_4_;
                    auVar100._16_4_ = auVar108._16_4_ * auVar105._16_4_;
                    auVar100._20_4_ = auVar108._20_4_ * auVar105._20_4_;
                    auVar100._24_4_ = auVar108._24_4_ * auVar105._24_4_;
                    auVar100._28_4_ = auVar108._28_4_ * auVar105._28_4_;
                    auVar105 = vsqrtps_avx(auVar100);
                    *(undefined1 (*) [32])(lVar30 + 0x1980 + uVar46 * 4) = auVar105;
                    auVar99._8_8_ = 0;
                    auVar99._0_8_ = *(ulong *)(lVar69 + uVar52 + 0x86c60 + uVar46);
                    auVar78 = vpcmpeqb_avx((undefined1  [16])0x0,auVar99);
                    auVar23 = vpmovzxbd_avx2(auVar99);
                    auVar108 = vpmovsxbd_avx2(auVar78);
                    auVar105 = vpmovsxbd_avx2(auVar78 ^ auVar77);
                    auVar105 = vmaskmovps_avx(auVar105,*(undefined1 (*) [32])
                                                        (lVar30 + 0xd80 + uVar46 * 4));
                    auVar96._0_4_ = auVar95._0_4_ * (fVar109 + auVar105._0_4_);
                    auVar96._4_4_ = auVar95._4_4_ * (fVar110 + auVar105._4_4_);
                    auVar96._8_4_ = auVar95._8_4_ * (fVar111 + auVar105._8_4_);
                    auVar96._12_4_ = auVar95._12_4_ * (fVar112 + auVar105._12_4_);
                    auVar96._16_4_ = auVar95._16_4_ * (fVar113 + auVar105._16_4_);
                    auVar96._20_4_ = auVar95._20_4_ * (fVar114 + auVar105._20_4_);
                    auVar96._24_4_ = auVar95._24_4_ * (fVar115 + auVar105._24_4_);
                    auVar96._28_4_ = auVar95._28_4_ * (fVar116 + auVar105._28_4_);
                    auVar108 = vmaskmovps_avx(auVar108,*(undefined1 (*) [32])
                                                        (lVar30 + 0xd80 + uVar46 * 4));
                    auVar105 = vdivps_avx(auVar107,auVar96);
                    auVar91._0_4_ = (fVar80 * fVar74 + fVar109) * (fVar109 + auVar108._0_4_);
                    auVar91._4_4_ = (fVar80 * fVar88 + fVar110) * (fVar110 + auVar108._4_4_);
                    auVar91._8_4_ = (fVar80 * fVar98 + fVar111) * (fVar111 + auVar108._8_4_);
                    auVar91._12_4_ = (fVar80 * fVar16 + fVar112) * (fVar112 + auVar108._12_4_);
                    auVar91._16_4_ = (fVar80 * fVar106 + fVar113) * (fVar113 + auVar108._16_4_);
                    auVar91._20_4_ = (fVar80 * fVar25 + fVar114) * (fVar114 + auVar108._20_4_);
                    auVar91._24_4_ = (fVar80 * fVar26 + fVar115) * (fVar115 + auVar108._24_4_);
                    auVar91._28_4_ = (fVar80 * fVar27 + fVar116) * (fVar116 + auVar108._28_4_);
                    auVar104 = vdivps_avx(auVar104,auVar91);
                    auVar108 = vpcmpeqd_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),auVar23);
                    auVar104 = vblendvps_avx(auVar105,auVar104,auVar108);
                    auVar104 = vsqrtps_avx(auVar104);
                    pfVar31 = (float *)(lVar30 + 0x1f80 + uVar46 * 4);
                    *pfVar31 = fVar89 + auVar104._0_4_;
                    pfVar31[1] = fVar89 + auVar104._4_4_;
                    pfVar31[2] = fVar89 + auVar104._8_4_;
                    pfVar31[3] = fVar89 + auVar104._12_4_;
                    pfVar31[4] = fVar89 + auVar104._16_4_;
                    pfVar31[5] = fVar89 + auVar104._20_4_;
                    pfVar31[6] = fVar89 + auVar104._24_4_;
                    pfVar31[7] = fVar89 + auVar104._28_4_;
                    uVar46 = uVar46 + 8;
                  } while (uVar57 != uVar46);
                  fVar74 = _UNK_005e4860;
                  if (uVar41 + 1 != uVar57) goto code_r0x001a7141;
                }
                lVar30 = lVar36 + uVar52 * 4;
                fVar88 = 0.0;
                lVar39 = 0;
                fVar89 = 0.0;
                do {
                  fVar89 = fVar89 + *(float *)(lVar30 + 0x86060 + lVar39 * 4);
                  fVar88 = fVar88 + *(float *)(lVar30 + 0x86de0 + lVar39 * 4);
                  lVar39 = lVar39 + 1;
                } while (uVar56 + (int)lVar39 < uVar54);
                auVar77 = vminss_avx(ZEXT416((uint)(fVar79 * SQRT((fVar89 + _UNK_005e49dc) /
                                                                  (fVar88 + _UNK_005e49dc)))),
                                     ZEXT416(_UNK_005e4c50));
                fVar89 = auVar77._0_4_;
                uVar40 = uVar52;
                if (uVar48 < 7) {
code_r0x001a7040:
                  do {
                    fVar88 = *(float *)(lVar36 + 0x873e0 + uVar40 * 4);
                    fVar98 = *(float *)(lVar45 + uVar40 * 4);
                    auVar94._0_4_ = (fVar89 * fVar88) / fVar98;
                    auVar94._4_12_ = SUB6012((undefined1  [60])0x0,0);
                    auVar78 = vminss_avx(auVar94,ZEXT416((uint)fVar88));
                    auVar81 = vminss_avx(auVar77,ZEXT416((uint)fVar98));
                    *(int *)(lVar36 + 0x873e0 + uVar40 * 4) = auVar78._0_4_;
                    *(int *)(lVar45 + uVar40 * 4) = auVar81._0_4_;
                    uVar40 = uVar40 + 1;
                  } while ((uint)uVar40 < uVar54);
                }
                else {
                  auVar92._4_4_ = fVar89;
                  auVar92._0_4_ = fVar89;
                  auVar92._8_4_ = fVar89;
                  auVar92._12_4_ = fVar89;
                  auVar92._16_4_ = fVar89;
                  auVar92._20_4_ = fVar89;
                  auVar92._24_4_ = fVar89;
                  auVar92._28_4_ = fVar89;
                  uVar57 = 0;
                  uVar46 = uVar41 + 1 & 0x1fffffff8;
                  uVar40 = uVar46 + uVar52;
                  do {
                    auVar104 = *(undefined1 (*) [32])(lVar30 + 0x873e0 + uVar57 * 4);
                    auVar105 = *(undefined1 (*) [32])(lVar30 + 0x87fe0 + uVar57 * 4);
                    auVar101._0_4_ = fVar89 * auVar104._0_4_;
                    auVar101._4_4_ = fVar89 * auVar104._4_4_;
                    auVar101._8_4_ = fVar89 * auVar104._8_4_;
                    auVar101._12_4_ = fVar89 * auVar104._12_4_;
                    auVar101._16_4_ = fVar89 * auVar104._16_4_;
                    auVar101._20_4_ = fVar89 * auVar104._20_4_;
                    auVar101._24_4_ = fVar89 * auVar104._24_4_;
                    auVar101._28_4_ = fVar89 * auVar104._28_4_;
                    auVar108 = vdivps_avx(auVar101,auVar105);
                    auVar104 = vcmpps_avx(auVar108,auVar104,1);
                    auVar104 = vmaskmovps_avx(auVar104,auVar108);
                    *(undefined1 (*) [32])(lVar30 + 0x873e0 + uVar57 * 4) = auVar104;
                    auVar104 = vcmpps_avx(auVar92,auVar105,1);
                    auVar104 = vmaskmovps_avx(auVar104,auVar92);
                    *(undefined1 (*) [32])(lVar30 + 0x87fe0 + uVar57 * 4) = auVar104;
                    uVar57 = uVar57 + 8;
                  } while (uVar46 != uVar57);
                  if (uVar41 + 1 != uVar46) goto code_r0x001a7040;
                }
                pfVar31 = (float *)(lVar45 + uVar52 * 4);
                fVar89 = 0.0;
                fVar88 = 0.0;
                do {
                  fVar98 = *pfVar31;
                  fVar88 = fVar88 + pfVar31[-0x7e0];
                  fVar16 = pfVar31[-0x180];
                  pfVar14 = pfVar31 + -0x480;
                  if (bVar72) {
                    auVar77 = vcmpss_avx(ZEXT416((uint)fVar16),ZEXT816(0) << 0x20,0);
                    fVar106 = (float)(auVar77._0_4_ & (uint)fVar74);
                  }
                  else {
                    fVar106 = 0.0;
                  }
                  pfVar2 = pfVar31 + -0x300;
                  uVar56 = uVar56 + 1;
                  pfVar31 = pfVar31 + 1;
                  fVar89 = *pfVar2 * *pfVar2 * fVar106 +
                           fVar98 * *pfVar14 * fVar98 + fVar16 * fVar16 + fVar89;
                } while (uVar56 < uVar54);
                auVar90._4_12_ = SUB6012((undefined1  [60])0x0,0);
                auVar90._0_4_ = SQRT((fVar88 + _UNK_005e49dc) / (fVar89 + _UNK_005e49dc));
                auVar77 = vminss_avx(auVar90,ZEXT416(_UNK_005e4d6c));
                fVar89 = auVar77._0_4_;
                if (6 < uVar48) {
                  lVar30 = uVar52 * 4 + lStack_268;
                  uVar40 = uVar41 + 1 & 0x1fffffff8;
                  uVar46 = 0;
                  uVar52 = uVar52 + uVar40;
                  do {
                    pfVar31 = (float *)(lVar30 + 0xc00 + uVar46 * 4);
                    fVar88 = pfVar31[1];
                    fVar98 = pfVar31[2];
                    fVar16 = pfVar31[3];
                    fVar106 = pfVar31[4];
                    fVar25 = pfVar31[5];
                    fVar26 = pfVar31[6];
                    fVar27 = pfVar31[7];
                    pfVar14 = (float *)(lVar30 + 0xc00 + uVar46 * 4);
                    *pfVar14 = fVar89 * *pfVar31;
                    pfVar14[1] = fVar89 * fVar88;
                    pfVar14[2] = fVar89 * fVar98;
                    pfVar14[3] = fVar89 * fVar16;
                    pfVar14[4] = fVar89 * fVar106;
                    pfVar14[5] = fVar89 * fVar25;
                    pfVar14[6] = fVar89 * fVar26;
                    pfVar14[7] = fVar89 * fVar27;
                    pfVar31 = (float *)(lVar30 + uVar46 * 4);
                    fVar88 = pfVar31[1];
                    fVar98 = pfVar31[2];
                    fVar16 = pfVar31[3];
                    fVar106 = pfVar31[4];
                    fVar25 = pfVar31[5];
                    fVar26 = pfVar31[6];
                    fVar27 = pfVar31[7];
                    pfVar14 = (float *)(lVar30 + uVar46 * 4);
                    *pfVar14 = fVar89 * *pfVar31;
                    pfVar14[1] = fVar89 * fVar88;
                    pfVar14[2] = fVar89 * fVar98;
                    pfVar14[3] = fVar89 * fVar16;
                    pfVar14[4] = fVar89 * fVar106;
                    pfVar14[5] = fVar89 * fVar25;
                    pfVar14[6] = fVar89 * fVar26;
                    pfVar14[7] = fVar89 * fVar27;
                    pfVar31 = (float *)(lVar30 + 0x600 + uVar46 * 4);
                    auVar97._0_4_ = fVar89 * *pfVar31;
                    auVar97._4_4_ = fVar89 * pfVar31[1];
                    auVar97._8_4_ = fVar89 * pfVar31[2];
                    auVar97._12_4_ = fVar89 * pfVar31[3];
                    auVar97._16_4_ = fVar89 * pfVar31[4];
                    auVar97._20_4_ = fVar89 * pfVar31[5];
                    auVar97._24_4_ = fVar89 * pfVar31[6];
                    auVar97._28_4_ = fVar89 * pfVar31[7];
                    *(undefined1 (*) [32])(lVar30 + 0x600 + uVar46 * 4) = auVar97;
                    uVar46 = uVar46 + 8;
                  } while (uVar40 != uVar46);
                  if (uVar41 + 1 == uVar40) goto code_r0x001a6990;
                }
                pfVar31 = (float *)(lStack_268 + uVar52 * 4);
                do {
                  uVar56 = (int)uVar52 + 1;
                  uVar52 = (ulong)uVar56;
                  pfVar31[0x300] = fVar89 * pfVar31[0x300];
                  *pfVar31 = fVar89 * *pfVar31;
                  pfVar31[0x180] = fVar89 * pfVar31[0x180];
                  pfVar31 = pfVar31 + 1;
                } while (uVar56 < uVar54);
              }
code_r0x001a6990:
              uVar55 = uVar55 + 1;
              uVar63 = uVar19;
            } while (uVar55 != uVar59);
            lStack_130 = lStack_130 + 0xc0;
            lStack_268 = lStack_268 + 0xc0;
            lVar58 = lVar58 + 0x30;
            lVar69 = lVar69 + 0x30;
            lVar45 = lVar45 + 0xc0;
            lVar36 = lVar36 + 0xc0;
            uVar65 = uVar65 + 1;
          } while (uVar65 != uVar33);
        }
      }
      (**(code **)(param_2 + 0x88b78))
                (lVar3 + 0x7930 + (long)*(int *)(lVar3 + 0x7920) * 0x4c00,param_2 + 0x77460,lVar61,
                 lVar3,(uint *)(lVar3 + 0x3904));
    }
code_r0x001a57bf:
    (**(code **)(param_2 + 560000))
              (lVar61,lVar35 * 0x4c00 + lVar42,
               lVar3 + 0x7930 + (1 - (long)*(int *)(lVar3 + 0x7920)) * 0x4c00,
               lVar3 + 0x7930 + (long)*(int *)(lVar3 + 0x7920) * 0x4c00,lVar32,lVar35,iVar67);
    lVar35 = 1;
    bVar72 = (bool)(bVar70 & param_3 == 1);
    bVar70 = false;
    if (!bVar72) {
      if (*(int *)(param_1 + 0x5b10) == 1) {
        if (*(int *)(param_2 + 0x53f20) == 0) {
          (*(code *)PTR_memcpy_0058b460)(param_2 + 0x81060,lVar42,0x4c00);
        }
        else {
          ff_ps_apply(param_2 + 0x53f20,lVar42,param_2 + 0x81060,
                      *(int *)(param_2 + 0x28980) + *(int *)(param_2 + 0x28978));
        }
        bVar71 = true;
      }
      sbr_qmf_synthesis(*(undefined8 *)(param_2 + 0x88af0),*(undefined8 *)(param_2 + 0x88af8),lVar68
                        ,*(undefined8 *)(param_1 + 0x2550),param_5,lVar42,lVar53,param_2 + 0x28a20,
                        param_2 + 0x2c2a0,iVar67,bVar22);
      if (bVar71) {
        sbr_qmf_synthesis(*(undefined8 *)(param_2 + 0x88af0),*(undefined8 *)(param_2 + 0x88af8),
                          lVar68,*(undefined8 *)(param_1 + 0x2550),param_6,param_2 + 0x81060,lVar53,
                          param_2 + 0x3e4e0,param_2 + 0x41d60,iVar67,bVar22);
      }
      return;
    }
  } while( true );
}

