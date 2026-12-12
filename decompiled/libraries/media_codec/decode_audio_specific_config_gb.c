/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong decode_audio_specific_config_gb
                (long param_1,long param_2,uint *param_3,long *param_4,undefined8 param_5,
                undefined4 param_6)

{
  uint *puVar1;
  undefined1 (*pauVar2) [16];
  undefined1 auVar3 [16];
  char cVar4;
  char cVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [32];
  int iVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  uint uVar24;
  undefined *puVar25;
  ulong uVar26;
  char *pcVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  undefined1 (*pauVar33) [16];
  byte bVar34;
  uint uVar35;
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
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  undefined1 in_ZMM7 [64];
  undefined1 auVar56 [64];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 in_ZMM9 [64];
  undefined1 auVar61 [64];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  int iVar64;
  int iVar65;
  int iVar66;
  int iVar67;
  int iVar68;
  int iVar69;
  int iVar71;
  int iVar72;
  undefined1 auVar70 [16];
  int iVar73;
  int iVar74;
  int iVar75;
  int iVar76;
  int iVar77;
  int iVar78;
  int iVar79;
  int iVar80;
  int iVar81;
  int iVar82;
  int iVar83;
  uint *puStack_3c8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  long lStack_378;
  long lStack_370;
  long lStack_368;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  char acStack_338 [8];
  undefined1 uStack_330;
  undefined1 auStack_328 [8];
  undefined1 auStack_320 [16];
  ulong uStack_310;
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [8];
  undefined1 auStack_2f0 [16];
  ulong auStack_2e0 [86];
  
  lStack_368 = param_4[2];
  lStack_378 = *param_4;
  lStack_370 = param_4[1];
  uVar12 = *(undefined8 *)param_3;
  uVar13 = *(undefined8 *)(param_3 + 2);
  uVar14 = *(undefined8 *)(param_3 + 4);
  uVar15 = *(undefined8 *)(param_3 + 6);
  uVar16 = *(undefined8 *)(param_3 + 9);
  uVar17 = *(undefined8 *)(param_3 + 0xb);
  uStack_398 = (undefined4)((ulong)*(undefined8 *)(param_3 + 7) >> 0x20);
  uStack_3a4 = (undefined4)((ulong)uVar14 >> 0x20);
  uStack_3a0 = (undefined4)uVar15;
  uStack_39c = (undefined4)((ulong)uVar15 >> 0x20);
  auVar56 = ZEXT1664(in_ZMM7._0_16_);
  auVar61 = ZEXT1664(in_ZMM9._0_16_);
  iVar19 = ff_mpeg4audio_get_config_gb(param_3,&lStack_378,param_6,param_2);
  if (iVar19 < 0) goto code_r0x001976db;
  uVar20 = param_3[1];
  if (0xc < (int)uVar20) {
    puVar25 = &UNK_0059dc69;
code_r0x001976c8:
    av_log(param_2,0x10,puVar25,uVar20);
code_r0x001976db:
    *(ulong *)(param_3 + 5) = CONCAT44(uStack_3a0,uStack_3a4);
    *(ulong *)(param_3 + 7) = CONCAT44(uStack_398,uStack_39c);
    *(undefined8 *)(param_3 + 9) = uVar16;
    *(undefined8 *)(param_3 + 0xb) = uVar17;
    *(undefined8 *)param_3 = uVar12;
    *(undefined8 *)(param_3 + 2) = uVar13;
    *(undefined8 *)(param_3 + 4) = uVar14;
    *(undefined8 *)(param_3 + 6) = uVar15;
    return 0xbebbb1b7;
  }
  uVar31 = *param_3;
  if (uVar31 != 0x17) {
    uVar20 = *(uint *)(param_4 + 2);
    iVar32 = (int)param_4[1];
    iVar28 = uVar20 - iVar32;
    if (iVar19 < (int)(uVar20 - iVar32)) {
      iVar28 = iVar19;
    }
    if (iVar19 < -iVar32) {
      iVar28 = -iVar32;
    }
    uVar29 = iVar28 + iVar32;
    *(uint *)(param_4 + 1) = uVar29;
    if (0x29 < uVar31 - 1) {
code_r0x00197976:
      puVar25 = &UNK_00593546;
      if (param_3[4] == 1) {
        puVar25 = &UNK_005a3a0e;
      }
      avpriv_report_missing_feature(param_2,&UNK_005918e6,puVar25);
      return 0xffffffb2;
    }
    puVar1 = (uint *)(param_4 + 1);
    switch(uVar31) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 0x11:
      goto code_r0x001977bd;
    default:
      goto code_r0x00197976;
    case 0x27:
      goto code_r0x001979aa;
    case 0x2a:
      uVar22 = ff_aac_usac_config_decode(param_1,param_2,param_4,param_3,param_3[3]);
      if ((int)uVar22 < 0) {
        return uVar22;
      }
      goto code_r0x00198223;
    }
  }
  if (uVar20 - 8 < 0xfffffffb) {
    puVar25 = &UNK_0059f081;
    goto code_r0x001976c8;
  }
  uVar20 = *(uint *)(param_4 + 2);
  iVar32 = (int)param_4[1];
  iVar28 = uVar20 - iVar32;
  if (iVar19 < (int)(uVar20 - iVar32)) {
    iVar28 = iVar19;
  }
  if (iVar19 < -iVar32) {
    iVar28 = -iVar32;
  }
  uVar29 = iVar28 + iVar32;
  *(uint *)(param_4 + 1) = uVar29;
code_r0x001977bd:
  puStack_3c8 = (uint *)(param_4 + 2);
  lVar23 = *param_4;
  uVar30 = param_3[3];
  uVar22 = (ulong)uVar30;
  uVar24 = ((int)uVar29 < (int)uVar20) + uVar29;
  bVar34 = *(byte *)(lVar23 + (ulong)(uVar29 >> 3));
  puVar1 = (uint *)(param_4 + 1);
  *puVar1 = uVar24;
  param_3[0xb] = ((uint)bVar34 << ((byte)uVar29 & 7)) >> 7 & 1;
  uVar29 = ((int)uVar24 < (int)uVar20) + 0xe + uVar24;
  if (uVar20 < uVar29) {
    uVar29 = uVar20;
  }
  if (-1 < (char)(*(char *)(lVar23 + (ulong)(uVar24 >> 3)) << ((byte)uVar24 & 7))) {
    uVar29 = uVar24 + ((int)uVar24 < (int)uVar20);
  }
  *(uint *)(param_4 + 1) = uVar29;
  cVar4 = *(char *)(lVar23 + (ulong)(uVar29 >> 3));
  uVar24 = uVar29 + 3 + (uint)((int)uVar29 < (int)uVar20);
  if (uVar20 < uVar24) {
    uVar24 = uVar20;
  }
  if (uVar31 != 6) {
    uVar24 = uVar29 + ((int)uVar29 < (int)uVar20);
  }
  *(uint *)(param_4 + 1) = uVar24;
  if (uVar22 == 0) {
    uVar31 = uVar24 + 4;
    if (uVar20 < uVar24 + 4) {
      uVar31 = uVar20;
    }
    *(uint *)(param_4 + 1) = uVar31;
    uVar21 = decode_pce(param_2,param_3,acStack_338,param_4);
    auVar60 = auVar61._0_16_;
    auVar55 = auVar56._0_32_;
    if ((int)uVar21 < 0) {
      return uVar21;
    }
    if ((int)uVar21 < 1) goto code_r0x00197e6d;
code_r0x00197aa0:
    uVar20 = (uint)uVar21;
    if (uVar20 < 8) {
      uVar22 = 0;
      uVar31 = 0;
code_r0x00197e18:
      lVar23 = (uVar21 & 0xffffffff) - uVar22;
      pcVar27 = acStack_338 + uVar22 * 3 + 2;
      do {
        iVar19 = (pcVar27[-2] == '\x01') + 1;
        if (*pcVar27 == '\x05') {
          iVar19 = 0;
        }
        if (*pcVar27 == '\0') {
          iVar19 = 0;
        }
        pcVar27 = pcVar27 + 3;
        uVar31 = uVar31 + iVar19;
        lVar23 = lVar23 + -1;
      } while (lVar23 != 0);
    }
    else if (uVar20 < 0x20) {
      uVar31 = 0;
      uVar26 = 0;
code_r0x00197d23:
      auVar54._4_4_ = _UNK_005e4b0c;
      auVar54._0_4_ = _UNK_005e4b0c;
      auVar54._8_4_ = _UNK_005e4b0c;
      auVar54._12_4_ = _UNK_005e4b0c;
      auVar54._16_4_ = _UNK_005e4b0c;
      auVar54._20_4_ = _UNK_005e4b0c;
      auVar54._24_4_ = _UNK_005e4b0c;
      auVar54._28_4_ = _UNK_005e4b0c;
      iVar19 = 0;
      iVar32 = 0;
      iVar28 = 0;
      iVar40 = 0;
      iVar36 = 0;
      iVar43 = 0;
      iVar45 = 0;
      auVar55 = vpcmpeqd_avx2(auVar55,auVar55);
      auVar60 = vpcmpeqd_avx(auVar60,auVar60);
      uVar22 = (ulong)(uVar20 & 0x7ffffff8);
      lVar23 = uVar26 - uVar22;
      pauVar33 = (undefined1 (*) [16])(acStack_338 + uVar26 * 3);
      do {
        auVar3 = *pauVar33;
        pauVar2 = pauVar33 + 1;
        pauVar33 = (undefined1 (*) [16])(pauVar33[1] + 8);
        lVar23 = lVar23 + 8;
        auVar46._8_8_ = 0;
        auVar46._0_8_ = _UNK_005b1c60;
        auVar70._8_8_ = 0;
        auVar70._0_8_ = *(ulong *)*pauVar2;
        auVar7 = vpshufb_avx(auVar70,auVar46);
        auVar47._8_8_ = 0;
        auVar47._0_8_ = _UNK_005b1c70;
        auVar49 = vpshufb_avx(auVar3,auVar47);
        auVar50._8_8_ = 0;
        auVar50._0_8_ = _UNK_005b08d0;
        auVar52 = vpshufb_avx(auVar70,auVar50);
        auVar51._8_8_ = 0;
        auVar51._0_8_ = _UNK_005b1570;
        auVar58 = vpshufb_avx(auVar3,auVar51);
        auVar3 = vpor_avx(auVar49,auVar7);
        auVar49 = vpor_avx(auVar58,auVar52);
        auVar3 = vpcmpeqb_avx(auVar3,_UNK_005b0250);
        auVar7 = vpcmpeqb_avx(auVar49,(undefined1  [16])0x0);
        auVar49 = vpcmpeqb_avx(auVar49,_UNK_005b0500);
        auVar11 = vpmovzxbd_avx2(auVar3);
        auVar3 = vpor_avx(auVar7,auVar49);
        auVar10 = vpmovsxbd_avx2(auVar3 ^ auVar60);
        auVar11 = vpand_avx2(auVar11,auVar54);
        auVar11 = vpsubd_avx2(auVar11,auVar55);
        auVar11 = vpand_avx2(auVar10,auVar11);
        uVar31 = auVar11._0_4_ + uVar31;
        iVar19 = auVar11._4_4_ + iVar19;
        iVar32 = auVar11._8_4_ + iVar32;
        iVar28 = auVar11._12_4_ + iVar28;
        iVar40 = auVar11._16_4_ + iVar40;
        iVar36 = auVar11._20_4_ + iVar36;
        iVar43 = auVar11._24_4_ + iVar43;
        iVar45 = auVar11._28_4_ + iVar45;
      } while (lVar23 != 0);
      auVar60._0_4_ = uVar31 + iVar40;
      auVar60._4_4_ = iVar19 + iVar36;
      auVar60._8_4_ = iVar32 + iVar43;
      auVar60._12_4_ = iVar28 + iVar45;
      auVar3 = vpshufd_avx(auVar60,0xee);
      auVar6._0_4_ = auVar60._0_4_ + auVar3._0_4_;
      auVar6._4_4_ = auVar60._4_4_ + auVar3._4_4_;
      auVar6._8_4_ = auVar60._8_4_ + auVar3._8_4_;
      auVar6._12_4_ = auVar60._12_4_ + auVar3._12_4_;
      auVar60 = vpshufd_avx(auVar6,0x55);
      uVar31 = auVar6._0_4_ + auVar60._0_4_;
      if ((uVar20 & 0x7ffffff8) != uVar20) goto code_r0x00197e18;
    }
    else {
      iVar19 = 0;
      iVar36 = 0;
      iVar37 = 0;
      iVar38 = 0;
      iVar39 = 0;
      iVar41 = 0;
      iVar42 = 0;
      iVar44 = 0;
      lVar23 = 0;
      iVar32 = 0;
      iVar43 = 0;
      iVar64 = 0;
      iVar65 = 0;
      iVar66 = 0;
      iVar67 = 0;
      iVar68 = 0;
      iVar69 = 0;
      iVar28 = 0;
      iVar45 = 0;
      iVar71 = 0;
      iVar72 = 0;
      iVar73 = 0;
      iVar74 = 0;
      iVar75 = 0;
      iVar76 = 0;
      iVar40 = 0;
      iVar77 = 0;
      iVar78 = 0;
      iVar79 = 0;
      iVar80 = 0;
      iVar81 = 0;
      iVar82 = 0;
      iVar83 = 0;
      uVar22 = (ulong)(uVar20 & 0x7fffffe0);
      uStack_358 = _UNK_005e4b0c;
      uStack_354 = _UNK_005e4b0c;
      uStack_350 = _UNK_005e4b0c;
      uStack_34c = _UNK_005e4b0c;
      uStack_348 = _UNK_005e4b0c;
      uStack_344 = _UNK_005e4b0c;
      uStack_340 = _UNK_005e4b0c;
      uStack_33c = _UNK_005e4b0c;
      do {
        auVar58._8_8_ = 0;
        auVar58._0_8_ = _UNK_005b1c60;
        auVar60 = vpshufb_avx(*(undefined1 (*) [16])(auStack_328 + lVar23),auVar58);
        auVar62._8_8_ = 0;
        auVar62._0_8_ = _UNK_005b1c70;
        auVar3 = vpshufb_avx(*(undefined1 (*) [16])(acStack_338 + lVar23),auVar62);
        auVar52._8_8_ = 0;
        auVar52._0_8_ = _UNK_005b08d0;
        auVar7 = vpshufb_avx(*(undefined1 (*) [16])(auStack_328 + lVar23),auVar52);
        auVar3 = vpor_avx(auVar3,auVar60);
        auVar48._8_8_ = 0;
        auVar48._0_8_ = _UNK_005b1570;
        auVar60 = vpshufb_avx(*(undefined1 (*) [16])(acStack_338 + lVar23),auVar48);
        auVar7 = vpor_avx(auVar60,auVar7);
        auVar49._8_8_ = 0;
        auVar49._0_8_ = *(ulong *)((long)&uStack_310 + lVar23);
        auVar60 = vpshufb_avx(auVar49,auVar58);
        auVar49 = vpshufb_avx(auVar49,auVar52);
        auVar52 = vpshufb_avx(*(undefined1 (*) [16])(auStack_320 + lVar23),auVar62);
        auVar58 = vpshufb_avx(*(undefined1 (*) [16])(auStack_320 + lVar23),auVar48);
        auVar52 = vpor_avx(auVar52,auVar60);
        auVar49 = vpor_avx(auVar58,auVar49);
        auVar59._8_8_ = 0;
        auVar59._0_8_ = _UNK_005b1c60;
        auVar60 = vpshufb_avx(*(undefined1 (*) [16])(auStack_2f8 + lVar23),auVar59);
        auVar63._8_8_ = 0;
        auVar63._0_8_ = _UNK_005b1c70;
        auVar58 = vpshufb_avx(*(undefined1 (*) [16])(auStack_308 + lVar23),auVar63);
        auVar62 = vpshufb_avx(*(undefined1 (*) [16])(auStack_308 + lVar23),auVar48);
        auVar60 = vpor_avx(auVar58,auVar60);
        auVar53._8_8_ = 0;
        auVar53._0_8_ = _UNK_005b08d0;
        auVar58 = vpshufb_avx(*(undefined1 (*) [16])(auStack_2f8 + lVar23),auVar53);
        auVar57._8_8_ = 0;
        auVar57._0_8_ = *(ulong *)((long)auStack_2e0 + lVar23);
        auVar59 = vpshufb_avx(auVar57,auVar59);
        auVar53 = vpshufb_avx(auVar57,auVar53);
        auVar58 = vpor_avx(auVar62,auVar58);
        pauVar33 = (undefined1 (*) [16])(auStack_2f0 + lVar23);
        lVar23 = lVar23 + 0x60;
        auVar60 = vpcmpeqb_avx(auVar60,_UNK_005b0250);
        auVar62 = vpshufb_avx(*pauVar33,auVar63);
        auVar48 = vpshufb_avx(*pauVar33,auVar48);
        auVar3 = vpcmpeqb_avx(_UNK_005b0250,auVar3);
        auVar11 = vpmovzxbd_avx2(auVar60);
        auVar62 = vpor_avx(auVar62,auVar59);
        auVar59 = vpor_avx(auVar53,auVar48);
        auVar60 = vpcmpeqb_avx((undefined1  [16])0x0,auVar7);
        auVar7 = vpcmpeqb_avx(_UNK_005b0500,auVar7);
        auVar54 = vpmovzxbd_avx2(auVar3);
        auVar53 = vpor_avx(auVar60,auVar7);
        auVar60 = vpcmpeqb_avx((undefined1  [16])0x0,auVar49);
        auVar3 = vpcmpeqb_avx(_UNK_005b0500,auVar49);
        auVar48 = vpor_avx(auVar60,auVar3);
        auVar60 = vpcmpeqb_avx((undefined1  [16])0x0,auVar58);
        auVar3 = vpcmpeqb_avx(_UNK_005b0500,auVar58);
        auVar58 = vpor_avx(auVar60,auVar3);
        auVar3 = vpcmpeqb_avx((undefined1  [16])0x0,auVar59);
        auVar7 = vpcmpeqb_avx(_UNK_005b0500,auVar59);
        auVar49 = vpcmpeqd_avx(_UNK_005b0500,_UNK_005b0500);
        auVar10 = vpcmpeqd_avx2(ZEXT1632((undefined1  [16])0x0),ZEXT1632((undefined1  [16])0x0));
        auVar60 = auVar10._0_16_;
        auVar7 = vpor_avx(auVar3,auVar7);
        auVar55 = ZEXT1632(auVar7);
        auVar18._4_4_ = _UNK_005e4b0c;
        auVar18._0_4_ = _UNK_005e4b0c;
        auVar18._8_4_ = _UNK_005e4b0c;
        auVar18._12_4_ = _UNK_005e4b0c;
        auVar18._16_4_ = _UNK_005e4b0c;
        auVar18._20_4_ = _UNK_005e4b0c;
        auVar18._24_4_ = _UNK_005e4b0c;
        auVar18._28_4_ = _UNK_005e4b0c;
        auVar8 = vpmovsxbd_avx2(auVar49 ^ auVar53);
        auVar9 = vpmovsxbd_avx2(auVar49 ^ auVar48);
        auVar54 = vpand_avx2(auVar18,auVar54);
        auVar11 = vpand_avx2(auVar18,auVar11);
        auVar54 = vpsubd_avx2(auVar54,auVar10);
        auVar11 = vpsubd_avx2(auVar11,auVar10);
        auVar54 = vpand_avx2(auVar8,auVar54);
        iVar19 = auVar54._0_4_ + iVar19;
        iVar36 = auVar54._4_4_ + iVar36;
        iVar37 = auVar54._8_4_ + iVar37;
        iVar38 = auVar54._12_4_ + iVar38;
        iVar39 = auVar54._16_4_ + iVar39;
        iVar41 = auVar54._20_4_ + iVar41;
        iVar42 = auVar54._24_4_ + iVar42;
        iVar44 = auVar54._28_4_ + iVar44;
        auVar3 = vpcmpeqb_avx(auVar52,_UNK_005b0250);
        auVar54 = vpmovzxbd_avx2(auVar3);
        auVar54 = vpand_avx2(auVar18,auVar54);
        auVar54 = vpsubd_avx2(auVar54,auVar10);
        auVar54 = vpand_avx2(auVar9,auVar54);
        iVar32 = iVar32 + auVar54._0_4_;
        iVar43 = iVar43 + auVar54._4_4_;
        iVar64 = iVar64 + auVar54._8_4_;
        iVar65 = iVar65 + auVar54._12_4_;
        iVar66 = iVar66 + auVar54._16_4_;
        iVar67 = iVar67 + auVar54._20_4_;
        iVar68 = iVar68 + auVar54._24_4_;
        iVar69 = iVar69 + auVar54._28_4_;
        auVar54 = vpmovsxbd_avx2(auVar49 ^ auVar58);
        auVar54 = vpand_avx2(auVar54,auVar11);
        iVar28 = iVar28 + auVar54._0_4_;
        iVar45 = iVar45 + auVar54._4_4_;
        iVar71 = iVar71 + auVar54._8_4_;
        iVar72 = iVar72 + auVar54._12_4_;
        iVar73 = iVar73 + auVar54._16_4_;
        iVar74 = iVar74 + auVar54._20_4_;
        iVar75 = iVar75 + auVar54._24_4_;
        iVar76 = iVar76 + auVar54._28_4_;
        auVar3 = vpcmpeqb_avx(auVar62,_UNK_005b0250);
        auVar11 = vpmovsxbd_avx2(auVar49 ^ auVar7);
        auVar54 = vpmovzxbd_avx2(auVar3);
        auVar54 = vpand_avx2(auVar18,auVar54);
        auVar54 = vpsubd_avx2(auVar54,auVar10);
        auVar54 = vpand_avx2(auVar11,auVar54);
        iVar40 = iVar40 + auVar54._0_4_;
        iVar77 = iVar77 + auVar54._4_4_;
        iVar78 = iVar78 + auVar54._8_4_;
        iVar79 = iVar79 + auVar54._12_4_;
        iVar80 = iVar80 + auVar54._16_4_;
        iVar81 = iVar81 + auVar54._20_4_;
        iVar82 = iVar82 + auVar54._24_4_;
        iVar83 = iVar83 + auVar54._28_4_;
      } while (uVar22 * 3 != lVar23);
      auVar3._0_4_ = iVar40 + iVar28 + iVar32 + iVar19 + iVar80 + iVar73 + iVar66 + iVar39;
      auVar3._4_4_ = iVar77 + iVar45 + iVar43 + iVar36 + iVar81 + iVar74 + iVar67 + iVar41;
      auVar3._8_4_ = iVar78 + iVar71 + iVar64 + iVar37 + iVar82 + iVar75 + iVar68 + iVar42;
      auVar3._12_4_ = iVar79 + iVar72 + iVar65 + iVar38 + iVar83 + iVar76 + iVar69 + iVar44;
      auVar49 = vpshufd_avx(auVar3,0xee);
      auVar7._0_4_ = auVar3._0_4_ + auVar49._0_4_;
      auVar7._4_4_ = auVar3._4_4_ + auVar49._4_4_;
      auVar7._8_4_ = auVar3._8_4_ + auVar49._8_4_;
      auVar7._12_4_ = auVar3._12_4_ + auVar49._12_4_;
      auVar3 = vpshufd_avx(auVar7,0x55);
      uVar31 = auVar7._0_4_ + auVar3._0_4_;
      if ((uVar20 & 0x7fffffe0) != uVar20) {
        uVar26 = uVar22;
        if ((uVar21 & 0x18) == 0) goto code_r0x00197e18;
        goto code_r0x00197d23;
      }
    }
    if (uVar31 < 2) goto code_r0x00197e6d;
    param_3[10] = 0;
  }
  else {
    if (((int)uVar30 < 1) || (0xe < uVar30 || uVar30 - 8 < 3)) {
      uVar22 = (ulong)uVar30;
code_r0x0019788b:
      av_log(param_2,0x10,&UNK_005a4a63,uVar22);
      return 0xbebbb1b7;
    }
    cVar5 = ff_tags_per_config[uVar22];
    uVar21 = (ulong)cVar5;
    (*(code *)PTR_memcpy_0058b460)(acStack_338,&_compoundliteral_18 + uVar22 * 6,uVar21 * 3);
    auVar60 = auVar61._0_16_;
    auVar55 = auVar56._0_32_;
    if (((uVar22 == 7) && (*(int *)(param_2 + 0x204) < 1)) &&
       ((uStack_330 = 3, param_1 == 0 ||
        (iVar19 = *(int *)(param_1 + 0x8e5c), *(int *)(param_1 + 0x8e5c) = iVar19 + 1, iVar19 == 0))
       )) {
      av_log(param_2,0x20,&UNK_005a83cd,1);
      auVar60 = auVar61._0_16_;
      auVar55 = auVar56._0_32_;
    }
    if ('\0' < cVar5) goto code_r0x00197aa0;
code_r0x00197e6d:
    uVar20 = (uint)uVar21;
    if ((param_3[4] == 1) && (param_3[10] == 0xffffffff)) {
      param_3[10] = 1;
    }
  }
  if ((param_1 != 0) &&
     (uVar22 = ff_aac_output_configure(param_1,acStack_338,uVar20,3,0), (int)uVar22 != 0)) {
    return uVar22;
  }
  uVar20 = *param_3;
  if ((char)(cVar4 << (uVar29 & 7)) < '\0') {
    uVar31 = *puVar1;
    uVar29 = *puStack_3c8;
    uVar30 = uVar31;
    if (uVar20 < 0x18) {
      if ((0x9a0000U >> (uVar20 & 0x1f) & 1) == 0) {
        if (uVar20 == 0x16) {
          uVar24 = uVar31 + 5;
          if (uVar29 < uVar31 + 5) {
            uVar24 = uVar29;
          }
          uVar30 = uVar24 + 0xb;
          if (uVar29 < uVar24 + 0xb) {
            uVar30 = uVar29;
          }
        }
      }
      else {
        iVar19 = swap_bytes(*(undefined4 *)(*param_4 + (ulong)(uVar31 >> 3)));
        uVar30 = uVar31 + 3;
        if (uVar29 < uVar31 + 3) {
          uVar30 = uVar29;
        }
        *(uint *)(param_4 + 1) = uVar30;
        if ((uint)(iVar19 << ((byte)uVar31 & 7)) >> 0x1d != 0) goto code_r0x00197f0c;
      }
    }
    uVar31 = uVar30 + 1;
    if (uVar29 < uVar30 + 1) {
      uVar31 = uVar29;
    }
    *puVar1 = uVar31;
  }
  if ((0x17 < uVar20) || ((0x9a0000U >> (uVar20 & 0x1f) & 1) == 0)) goto code_r0x00198223;
  uVar20 = *(uint *)(param_4 + 1);
  iVar19 = swap_bytes(*(undefined4 *)(*param_4 + (ulong)(uVar20 >> 3)));
  uVar29 = iVar19 << ((byte)uVar20 & 7);
  uVar31 = uVar20 + 2;
  if (*(uint *)(param_4 + 2) < uVar20 + 2) {
    uVar31 = *(uint *)(param_4 + 2);
  }
  *(uint *)(param_4 + 1) = uVar31;
joined_r0x0019821a:
  if (uVar29 >> 0x1e != 0) {
    puVar25 = &UNK_005907ef;
code_r0x00197f89:
    avpriv_report_missing_feature(param_2,puVar25);
    return 0xbaa8beb0;
  }
code_r0x00198223:
  return (ulong)*(uint *)(param_4 + 1);
code_r0x001979aa:
  uVar31 = param_3[3];
  uVar22 = (ulong)uVar31;
  param_3[10] = 0;
  param_3[4] = 0;
  lVar23 = *param_4;
  uVar24 = uVar29 + ((int)uVar29 < (int)uVar20);
  uVar30 = uVar29 + 3 + (uint)((int)uVar29 < (int)uVar20);
  bVar34 = *(byte *)(lVar23 + (ulong)(uVar29 >> 3));
  *(uint *)(param_4 + 1) = uVar24;
  param_3[0xb] = ((uint)bVar34 << ((byte)uVar29 & 7)) >> 7 & 1;
  iVar19 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar24 >> 3)));
  if (uVar20 < uVar30) {
    uVar30 = uVar20;
  }
  *(uint *)(param_4 + 1) = uVar30;
  if ((uint)(iVar19 << (uVar24 & 7)) >> 0x1d != 0) {
code_r0x00197f0c:
    puVar25 = &UNK_005a7412;
    goto code_r0x00197f89;
  }
  cVar4 = *(char *)(lVar23 + (ulong)(uVar30 >> 3));
  uVar29 = ((int)uVar30 < (int)uVar20) + uVar30;
  *puVar1 = uVar29;
  if ((char)(cVar4 << ((byte)uVar30 & 7)) < '\0') {
    avpriv_report_missing_feature(param_2,&UNK_005981b9);
    return 0xbaa8beb0;
  }
  iVar19 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar29 >> 3)));
  uVar24 = iVar19 << ((byte)uVar29 & 7);
  uVar30 = uVar29 + 4;
  if (uVar20 < uVar29 + 4) {
    uVar30 = uVar20;
  }
  *puVar1 = uVar30;
  while (uVar24 >> 0x1c != 0) {
    uVar35 = uVar30 + 4;
    iVar19 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar30 >> 3)));
    uVar29 = (uint)(iVar19 << ((byte)uVar30 & 7)) >> 0x1c;
    if (uVar20 < uVar35) {
      *puVar1 = uVar20;
      uVar35 = uVar20;
    }
    else {
      *puVar1 = uVar35;
    }
    if (uVar29 == 0xf) {
      uVar29 = uVar35 + 8;
      bVar34 = (byte)uVar35;
      iVar19 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar35 >> 3)));
      uVar35 = uVar20;
      if (uVar29 <= uVar20) {
        uVar35 = uVar29;
      }
      uVar29 = ((uint)(iVar19 << (bVar34 & 7)) >> 0x18) + 0xf;
      *puVar1 = uVar35;
    }
    if (uVar29 == 0x10e) {
      uVar29 = uVar35 + 0x10;
      bVar34 = (byte)uVar35;
      iVar19 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar35 >> 3)));
      uVar35 = uVar20;
      if (uVar29 <= uVar20) {
        uVar35 = uVar29;
      }
      uVar29 = ((uint)(iVar19 << (bVar34 & 7)) >> 0x10) + 0x10e;
      *puVar1 = uVar35;
    }
    if ((int)(*(int *)((long)param_4 + 0xc) - uVar35) < (int)(uVar29 * 8 + 4)) {
      av_log(param_2,0x10,&UNK_005a3a13);
      return 0xbebbb1b7;
    }
    iVar32 = uVar29 * 8;
    iVar19 = uVar20 - uVar35;
    if (iVar32 < (int)(uVar20 - uVar35)) {
      iVar19 = iVar32;
    }
    if (iVar32 < (int)-uVar35) {
      iVar19 = -uVar35;
    }
    uVar29 = iVar19 + uVar35;
    uVar35 = iVar19 + 4 + uVar35;
    *puVar1 = uVar29;
    iVar19 = swap_bytes(*(undefined4 *)(lVar23 + (ulong)(uVar29 >> 3)));
    uVar24 = iVar19 << ((byte)uVar29 & 7);
    uVar30 = uVar20;
    if (uVar35 <= uVar20) {
      uVar30 = uVar35;
    }
    *puVar1 = uVar30;
  }
  if (((int)uVar31 < 1) || (0xe < uVar31 || uVar31 - 8 < 3)) goto code_r0x0019788b;
  cVar4 = ff_tags_per_config[uVar22];
  (*(code *)PTR_memcpy_0058b460)(acStack_338,&_compoundliteral_18 + uVar22 * 6,(long)cVar4 * 3);
  if ((uVar22 == 7) && (*(int *)(param_2 + 0x204) < 1)) {
    uStack_330 = 3;
    if ((param_1 == 0) ||
       (iVar19 = *(int *)(param_1 + 0x8e5c), *(int *)(param_1 + 0x8e5c) = iVar19 + 1, iVar19 == 0))
    {
      av_log(param_2,0x20,&UNK_005a83cd,1);
      goto code_r0x001981c1;
    }
code_r0x001981c9:
    uVar22 = ff_aac_output_configure(param_1,acStack_338,(long)cVar4 & 0xffffffff,3,0);
    if ((int)uVar22 != 0) {
      return uVar22;
    }
  }
  else {
code_r0x001981c1:
    if (param_1 != 0) goto code_r0x001981c9;
  }
  uVar20 = *(uint *)(param_4 + 1);
  iVar19 = swap_bytes(*(undefined4 *)(*param_4 + (ulong)(uVar20 >> 3)));
  uVar29 = iVar19 << ((byte)uVar20 & 7);
  uVar31 = uVar20 + 2;
  if (*(uint *)(param_4 + 2) < uVar20 + 2) {
    uVar31 = *(uint *)(param_4 + 2);
  }
  *(uint *)(param_4 + 1) = uVar31;
  goto joined_r0x0019821a;
}

