/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ff_aac_usac_config_decode(long param_1,long param_2,long *param_3,long param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  byte bVar4;
  char cVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  uint uVar13;
  undefined1 (*pauVar14) [16];
  int iVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  byte bVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  byte *pbVar24;
  uint uVar25;
  byte bVar26;
  uint uVar27;
  ulong uVar28;
  undefined1 (*pauVar29) [16];
  uint uVar30;
  byte bVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  long lVar37;
  long lVar38;
  uint uVar39;
  bool bVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [64];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [32];
  undefined1 auVar49 [32];
  undefined1 in_ZMM4 [64];
  undefined1 auVar50 [32];
  undefined1 in_ZMM5 [64];
  undefined1 auVar51 [64];
  undefined1 auVar52 [16];
  undefined1 auVar53 [64];
  undefined1 auVar54 [64];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  uint uStack_394;
  undefined4 *puStack_390;
  long lStack_388;
  ulong uStack_380;
  ulong uStack_378;
  ulong uStack_370;
  uint uStack_368;
  int iStack_364;
  ulong uStack_360;
  undefined1 auStack_358 [16];
  undefined8 uStack_348;
  ulong uStack_340;
  byte abStack_338 [776];
  
  uStack_394 = 0;
  (*(code *)PTR_memset_0058b470)(abStack_338,0,0x300);
  if (param_1 == 0) {
    return -0x45574150;
  }
  lStack_388 = param_2;
  if (0 < *(int *)(param_4 + 0x1560)) {
    lVar37 = param_4 + 0x398;
    lVar38 = 0;
    do {
      av_refstruct_unref(lVar37);
      lVar38 = lVar38 + 1;
      lVar37 = lVar37 + 0x48;
    } while (lVar38 < *(int *)(param_4 + 0x1560));
  }
  (*(code *)PTR_memset_0058b470)((byte *)(param_4 + 0x358),0,0x3018);
  *(undefined4 *)(param_4 + 0x3368) = 0xffffffff;
  uVar17 = *(uint *)(param_3 + 1);
  lVar37 = *param_3;
  uVar22 = *(uint *)(param_3 + 2);
  iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar17 >> 3)));
  uVar16 = (uint)(iVar15 << ((byte)uVar17 & 7)) >> 0x1b;
  uVar25 = uVar17 + 5;
  if (uVar22 < uVar17 + 5) {
    uVar25 = uVar22;
  }
  *(uint *)(param_3 + 1) = uVar25;
  if (uVar16 == 0x1f) {
    uVar21 = uVar25 + 0x18;
    iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar25 >> 3)));
    uVar16 = iVar15 << ((byte)uVar25 & 7);
    uVar17 = uVar16 >> 8;
    uVar25 = uVar21;
    if (uVar22 < uVar21) {
      uVar25 = uVar22;
    }
    *(uint *)(param_3 + 1) = uVar25;
    if (uVar16 >> 8 == 0) {
      return -0x16;
    }
  }
  else {
    uVar17 = *(uint *)(ff_aac_usac_samplerate + (ulong)uVar16 * 4);
    if ((int)uVar17 < 0) {
      return -0x16;
    }
  }
  iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar25 >> 3)));
  uVar21 = iVar15 << (uVar25 & 7);
  uVar39 = uVar21 >> 0x1d;
  uVar16 = uVar25 + 3;
  if (uVar22 < uVar25 + 3) {
    uVar16 = uVar22;
  }
  *(uint *)(param_3 + 1) = uVar16;
  bVar31 = (byte)(uVar21 >> 0x1d);
  *(byte *)(param_4 + 0x358) = bVar31;
  if ((bVar31 == 4) || (uVar39 == 2)) {
    avpriv_report_missing_feature(lStack_388,&UNK_00592ae2);
    return -0x45574150;
  }
  *(uint *)(param_4 + 0x2c) = (uint)(bVar31 == 0);
  *(ushort *)(param_4 + 0x35a) = (ushort)((uVar39 & 0xfd) != 0) * 0x100 + 0x300;
  *(uint *)(lStack_388 + 0x158) = uVar17;
  *(uint *)(param_4 + 0x1c) = uVar17;
  iVar15 = (int)uVar17 / (int)((bVar31 == 3) + 1);
  uVar17 = 0;
  *(int *)(param_4 + 8) = iVar15;
  if ((((((iVar15 < 0x16771) && (uVar17 = 1, iVar15 < 0x1257c)) && (uVar17 = 2, iVar15 < 0xd882)) &&
       ((uVar17 = 3, iVar15 < 0xb3b9 && (uVar17 = 4, iVar15 < 0x92be)))) &&
      ((uVar17 = 5, iVar15 < 0x6c41 &&
       ((uVar17 = 6, iVar15 < 0x59dc && (uVar17 = 7, iVar15 < 0x495f)))))) &&
     ((uVar17 = 8, iVar15 < 0x3620 && (uVar17 = 9, iVar15 < 0x2cee)))) {
    uVar17 = 0x24ae < iVar15 ^ 0xb;
  }
  *(uint *)(param_4 + 4) = uVar17;
  *(uint *)(param_4 + 0x10) = (uint)(bVar31 == 3);
  *(undefined4 *)(param_4 + 0xc) = 0;
  iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar16 >> 3)));
  uVar25 = (uint)(iVar15 << ((byte)uVar16 & 7)) >> 0x1b;
  uVar17 = uVar16 + 5;
  if (uVar22 < uVar16 + 5) {
    uVar17 = uVar22;
  }
  *(uint *)(param_3 + 1) = uVar17;
  if (uVar25 == 0) {
    iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar17 >> 3)));
    uVar16 = (uint)(iVar15 << (uVar17 & 7)) >> 0x1b;
    uVar21 = uVar17 + 5;
    if (uVar22 < uVar17 + 5) {
      uVar21 = uVar22;
    }
    *(uint *)(param_3 + 1) = uVar21;
    if (0x1e < uVar16) {
      iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar21 >> 3)));
      uVar39 = (uint)(iVar15 << (uVar21 & 7)) >> 0x18;
      uVar17 = uVar21 + 8;
      if (uVar22 < uVar21 + 8) {
        uVar17 = uVar22;
      }
      uVar16 = uVar16 + uVar39;
      *(uint *)(param_3 + 1) = uVar17;
      if (uVar39 == 0xff) {
        iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar17 >> 3)));
        uVar21 = uVar17 + 0x10;
        if (uVar22 < uVar17 + 0x10) {
          uVar21 = uVar22;
        }
        uVar16 = ((uint)(iVar15 << (uVar17 & 7)) >> 0x10) + uVar16;
        *(uint *)(param_3 + 1) = uVar21;
      }
      if (0x40 < uVar16) {
        return -0x16;
      }
    }
    uStack_348 = 0;
    auStack_358 = (undefined1  [16])0x0;
    iVar15 = av_channel_layout_custom_init(auStack_358,(ulong)uVar16);
    if (iVar15 < 0) {
      return iVar15;
    }
    if (uVar16 != 0) {
      uVar17 = *(uint *)(param_3 + 2);
      lVar37 = *param_3;
      uVar22 = *(uint *)(param_3 + 1);
      lVar38 = 0;
      do {
        uVar21 = uVar22 + 5;
        bVar26 = (byte)uVar22;
        iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar22 >> 3)));
        uVar22 = uVar21;
        if (uVar17 < uVar21) {
          uVar22 = uVar17;
        }
        *(uint *)(param_3 + 1) = uVar22;
        *(undefined4 *)(auStack_358._8_8_ + lVar38) =
             *(undefined4 *)
              (usac_ch_pos_to_av + (ulong)((uint)(iVar15 << (bVar26 & 7)) >> 0x1b) * 4);
        lVar38 = lVar38 + 0x20;
      } while ((ulong)uVar16 << 5 != lVar38);
    }
    iVar15 = av_channel_layout_retype(auStack_358,1,2);
    if (iVar15 < 0) {
      av_channel_layout_uninit(auStack_358);
      return iVar15;
    }
    iVar15 = av_channel_layout_copy(lStack_388 + 0x160,auStack_358);
    av_channel_layout_uninit(auStack_358);
    if (iVar15 < 0) {
      return iVar15;
    }
    goto code_r0x001b1a86;
  }
  pauVar29 = (undefined1 (*) [16])abStack_338;
  iVar15 = ff_aac_set_default_channel_config(param_1,lStack_388,pauVar29,&uStack_394,uVar25);
  auVar50 = in_ZMM5._0_32_;
  if (iVar15 != 0) {
    return iVar15;
  }
  uVar18 = (ulong)(int)uStack_394;
  if ((long)uVar18 < 1) {
    uVar16 = 0;
    goto code_r0x001b1a86;
  }
  if (uStack_394 < 9) {
    lVar37 = 0;
    uVar16 = 0;
  }
  else {
    if (uStack_394 < 0x21) {
      uVar16 = 0;
      lVar38 = 0;
    }
    else {
      auVar48._4_4_ = _UNK_005e4b0c;
      auVar48._0_4_ = _UNK_005e4b0c;
      auVar48._8_4_ = _UNK_005e4b0c;
      auVar48._12_4_ = _UNK_005e4b0c;
      auVar48._16_4_ = _UNK_005e4b0c;
      auVar48._20_4_ = _UNK_005e4b0c;
      auVar48._24_4_ = _UNK_005e4b0c;
      auVar48._28_4_ = _UNK_005e4b0c;
      auVar43 = ZEXT1664((undefined1  [16])0x0);
      auVar49 = vpcmpeqd_avx2(in_ZMM4._0_32_,in_ZMM4._0_32_);
      auVar54 = ZEXT1664((undefined1  [16])0x0);
      auVar53 = ZEXT1664((undefined1  [16])0x0);
      auVar51 = ZEXT1664((undefined1  [16])0x0);
      uVar19 = 0x20;
      if ((uStack_394 & 0x1f) != 0) {
        uVar19 = (ulong)(uStack_394 & 0x1f);
      }
      lVar37 = uVar18 - uVar19;
      uVar28 = uVar18;
      do {
        uVar28 = uVar28 - 0x20;
        auVar41._8_8_ = 0;
        auVar41._0_8_ = _UNK_005b1c60;
        auVar3 = vpshufb_avx(pauVar29[1],auVar41);
        auVar44._8_8_ = 0;
        auVar44._0_8_ = _UNK_005b1c70;
        auVar45 = vpshufb_avx(*pauVar29,auVar44);
        auVar55._8_8_ = 0;
        auVar55._0_8_ = *(ulong *)(pauVar29[2] + 8);
        auVar41 = vpshufb_avx(auVar55,auVar41);
        auVar42._8_8_ = 0;
        auVar42._0_8_ = _UNK_005b1c60;
        auVar55 = vpshufb_avx(pauVar29[4],auVar42);
        auVar56._8_8_ = 0;
        auVar56._0_8_ = *(ulong *)(pauVar29[5] + 8);
        auVar42 = vpshufb_avx(auVar56,auVar42);
        auVar3 = vpor_avx(auVar45,auVar3);
        auVar3 = vpcmpeqb_avx(auVar3,_UNK_005b0250);
        auVar50 = vpmovzxbd_avx2(auVar3);
        auVar10 = vpand_avx2(auVar50,auVar48);
        auVar50._0_4_ = auVar10._0_4_ + auVar43._0_4_;
        auVar50._4_4_ = auVar10._4_4_ + auVar43._4_4_;
        auVar50._8_4_ = auVar10._8_4_ + auVar43._8_4_;
        auVar50._12_4_ = auVar10._12_4_ + auVar43._12_4_;
        auVar50._16_4_ = auVar10._16_4_ + auVar43._16_4_;
        auVar50._20_4_ = auVar10._20_4_ + auVar43._20_4_;
        auVar50._24_4_ = auVar10._24_4_ + auVar43._24_4_;
        auVar50._28_4_ = auVar10._28_4_ + auVar43._28_4_;
        auVar3 = vpshufb_avx(*(undefined1 (*) [16])(pauVar29[1] + 8),auVar44);
        auVar50 = vpsubd_avx2(auVar50,auVar49);
        auVar43 = ZEXT3264(auVar50);
        auVar3 = vpor_avx(auVar3,auVar41);
        auVar3 = vpcmpeqb_avx(auVar3,_UNK_005b0250);
        auVar10 = vpmovzxbd_avx2(auVar3);
        auVar11 = vpand_avx2(auVar10,auVar48);
        auVar10._0_4_ = auVar11._0_4_ + auVar54._0_4_;
        auVar10._4_4_ = auVar11._4_4_ + auVar54._4_4_;
        auVar10._8_4_ = auVar11._8_4_ + auVar54._8_4_;
        auVar10._12_4_ = auVar11._12_4_ + auVar54._12_4_;
        auVar10._16_4_ = auVar11._16_4_ + auVar54._16_4_;
        auVar10._20_4_ = auVar11._20_4_ + auVar54._20_4_;
        auVar10._24_4_ = auVar11._24_4_ + auVar54._24_4_;
        auVar10._28_4_ = auVar11._28_4_ + auVar54._28_4_;
        auVar45._8_8_ = 0;
        auVar45._0_8_ = _UNK_005b1c70;
        auVar3 = vpshufb_avx(pauVar29[3],auVar45);
        auVar12 = vpsubd_avx2(auVar10,auVar49);
        auVar54 = ZEXT3264(auVar12);
        auVar3 = vpor_avx(auVar3,auVar55);
        pauVar14 = pauVar29 + 4;
        pauVar29 = pauVar29 + 6;
        auVar3 = vpcmpeqb_avx(auVar3,_UNK_005b0250);
        auVar10 = vpmovzxbd_avx2(auVar3);
        auVar10 = vpand_avx2(auVar10,auVar48);
        auVar11._0_4_ = auVar10._0_4_ + auVar53._0_4_;
        auVar11._4_4_ = auVar10._4_4_ + auVar53._4_4_;
        auVar11._8_4_ = auVar10._8_4_ + auVar53._8_4_;
        auVar11._12_4_ = auVar10._12_4_ + auVar53._12_4_;
        auVar11._16_4_ = auVar10._16_4_ + auVar53._16_4_;
        auVar11._20_4_ = auVar10._20_4_ + auVar53._20_4_;
        auVar11._24_4_ = auVar10._24_4_ + auVar53._24_4_;
        auVar11._28_4_ = auVar10._28_4_ + auVar53._28_4_;
        auVar3 = vpshufb_avx(*(undefined1 (*) [16])(*pauVar14 + 8),auVar45);
        auVar11 = vpsubd_avx2(auVar11,auVar49);
        auVar53 = ZEXT3264(auVar11);
        auVar3 = vpor_avx(auVar3,auVar42);
        auVar3 = vpcmpeqb_avx(auVar3,_UNK_005b0250);
        auVar10 = vpmovzxbd_avx2(auVar3);
        auVar10 = vpand_avx2(auVar10,auVar48);
        auVar9._0_4_ = auVar10._0_4_ + auVar51._0_4_;
        auVar9._4_4_ = auVar10._4_4_ + auVar51._4_4_;
        auVar9._8_4_ = auVar10._8_4_ + auVar51._8_4_;
        auVar9._12_4_ = auVar10._12_4_ + auVar51._12_4_;
        auVar9._16_4_ = auVar10._16_4_ + auVar51._16_4_;
        auVar9._20_4_ = auVar10._20_4_ + auVar51._20_4_;
        auVar9._24_4_ = auVar10._24_4_ + auVar51._24_4_;
        auVar9._28_4_ = auVar10._28_4_ + auVar51._28_4_;
        auVar10 = vpsubd_avx2(auVar9,auVar49);
        auVar51 = ZEXT3264(auVar10);
      } while (uVar19 != uVar28);
      auVar3._0_4_ = auVar10._0_4_ + auVar11._0_4_ + auVar12._0_4_ + auVar50._0_4_ +
                     auVar10._16_4_ + auVar11._16_4_ + auVar12._16_4_ + auVar50._16_4_;
      auVar3._4_4_ = auVar10._4_4_ + auVar11._4_4_ + auVar12._4_4_ + auVar50._4_4_ +
                     auVar10._20_4_ + auVar11._20_4_ + auVar12._20_4_ + auVar50._20_4_;
      auVar3._8_4_ = auVar10._8_4_ + auVar11._8_4_ + auVar12._8_4_ + auVar50._8_4_ +
                     auVar10._24_4_ + auVar11._24_4_ + auVar12._24_4_ + auVar50._24_4_;
      auVar3._12_4_ =
           auVar10._12_4_ + auVar11._12_4_ + auVar12._12_4_ + auVar50._12_4_ +
           auVar10._28_4_ + auVar11._28_4_ + auVar12._28_4_ + auVar50._28_4_;
      auVar45 = vpshufd_avx(auVar3,0xee);
      auVar6._0_4_ = auVar3._0_4_ + auVar45._0_4_;
      auVar6._4_4_ = auVar3._4_4_ + auVar45._4_4_;
      auVar6._8_4_ = auVar3._8_4_ + auVar45._8_4_;
      auVar6._12_4_ = auVar3._12_4_ + auVar45._12_4_;
      auVar3 = vpshufd_avx(auVar6,0x55);
      uVar16 = auVar6._0_4_ + auVar3._0_4_;
      lVar38 = lVar37;
      if ((uint)uVar19 < 9) goto code_r0x001b1a57;
    }
    auVar49._4_4_ = _UNK_005e4b0c;
    auVar49._0_4_ = _UNK_005e4b0c;
    auVar49._8_4_ = _UNK_005e4b0c;
    auVar49._12_4_ = _UNK_005e4b0c;
    auVar49._16_4_ = _UNK_005e4b0c;
    auVar49._20_4_ = _UNK_005e4b0c;
    auVar49._24_4_ = _UNK_005e4b0c;
    auVar49._28_4_ = _UNK_005e4b0c;
    auVar43 = ZEXT464(uVar16);
    auVar50 = vpcmpeqd_avx2(auVar50,auVar50);
    uVar19 = 8;
    if ((uStack_394 & 7) != 0) {
      uVar19 = (ulong)(uStack_394 & 7);
    }
    lVar37 = uVar18 - uVar19;
    lVar23 = (uVar19 + lVar38) - uVar18;
    pauVar29 = (undefined1 (*) [16])(abStack_338 + lVar38 * 3);
    do {
      auVar3 = *pauVar29;
      pauVar14 = pauVar29 + 1;
      pauVar29 = (undefined1 (*) [16])(pauVar29[1] + 8);
      lVar23 = lVar23 + 8;
      auVar47._8_8_ = 0;
      auVar47._0_8_ = _UNK_005b1c70;
      auVar3 = vpshufb_avx(auVar3,auVar47);
      auVar46._8_8_ = 0;
      auVar46._0_8_ = _UNK_005b1c60;
      auVar52._8_8_ = 0;
      auVar52._0_8_ = *(ulong *)*pauVar14;
      auVar45 = vpshufb_avx(auVar52,auVar46);
      auVar3 = vpor_avx(auVar3,auVar45);
      auVar3 = vpcmpeqb_avx(auVar3,_UNK_005b0250);
      auVar48 = vpmovzxbd_avx2(auVar3);
      auVar48 = vpand_avx2(auVar48,auVar49);
      auVar12._0_4_ = auVar48._0_4_ + auVar43._0_4_;
      auVar12._4_4_ = auVar48._4_4_ + auVar43._4_4_;
      auVar12._8_4_ = auVar48._8_4_ + auVar43._8_4_;
      auVar12._12_4_ = auVar48._12_4_ + auVar43._12_4_;
      auVar12._16_4_ = auVar48._16_4_ + auVar43._16_4_;
      auVar12._20_4_ = auVar48._20_4_ + auVar43._20_4_;
      auVar12._24_4_ = auVar48._24_4_ + auVar43._24_4_;
      auVar12._28_4_ = auVar48._28_4_ + auVar43._28_4_;
      auVar48 = vpsubd_avx2(auVar12,auVar50);
      auVar43 = ZEXT3264(auVar48);
    } while (lVar23 != 0);
    auVar7._0_4_ = auVar48._0_4_ + auVar48._16_4_;
    auVar7._4_4_ = auVar48._4_4_ + auVar48._20_4_;
    auVar7._8_4_ = auVar48._8_4_ + auVar48._24_4_;
    auVar7._12_4_ = auVar48._12_4_ + auVar48._28_4_;
    auVar3 = vpshufd_avx(auVar7,0xee);
    auVar8._0_4_ = auVar7._0_4_ + auVar3._0_4_;
    auVar8._4_4_ = auVar7._4_4_ + auVar3._4_4_;
    auVar8._8_4_ = auVar7._8_4_ + auVar3._8_4_;
    auVar8._12_4_ = auVar7._12_4_ + auVar3._12_4_;
    auVar3 = vpshufd_avx(auVar8,0x55);
    uVar16 = auVar8._0_4_ + auVar3._0_4_;
  }
code_r0x001b1a57:
  lVar38 = uVar18 - lVar37;
  pbVar24 = abStack_338 + lVar37 * 3;
  do {
    bVar26 = *pbVar24;
    pbVar24 = pbVar24 + 3;
    lVar38 = lVar38 + -1;
    uVar16 = (bVar26 == 1) + 1 + uVar16;
  } while (lVar38 != 0);
code_r0x001b1a86:
  uVar17 = *(uint *)(param_3 + 1);
  lVar37 = *param_3;
  uVar22 = *(uint *)(param_3 + 2);
  iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar17 >> 3)));
  uVar39 = (uint)(iVar15 << ((byte)uVar17 & 7)) >> 0x1c;
  uVar21 = uVar17 + 4;
  if (uVar22 < uVar17 + 4) {
    uVar21 = uVar22;
  }
  *(uint *)(param_3 + 1) = uVar21;
  if (0xe < uVar39) {
    iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar21 >> 3)));
    uVar30 = (uint)(iVar15 << (uVar21 & 7)) >> 0x18;
    uVar17 = uVar21 + 8;
    if (uVar22 < uVar21 + 8) {
      uVar17 = uVar22;
    }
    uVar39 = uVar39 + uVar30;
    *(uint *)(param_3 + 1) = uVar17;
    if (uVar30 == 0xff) {
      iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar17 >> 3)));
      uVar21 = uVar17 + 0x10;
      if (uVar22 < uVar17 + 0x10) {
        uVar21 = uVar22;
      }
      uVar39 = ((uint)(iVar15 << ((byte)uVar17 & 7)) >> 0x10) + uVar39;
      *(uint *)(param_3 + 1) = uVar21;
    }
  }
  uStack_368 = uVar39 + 1;
  if (0x40 < uStack_368) {
    av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_0059dcd8);
    return -0x16;
  }
  uVar17 = 0;
  if (uVar39 < 0x7fffffff) {
    iStack_364 = (uint)(bVar31 == 3) * 3;
    uVar18 = 0;
    uStack_378 = 0;
    uStack_380 = 0;
    uStack_370 = 0;
    uStack_340 = (ulong)uStack_368;
    do {
      iVar36 = (int)uStack_380 + (int)uStack_370 + (int)uStack_378;
      puVar2 = (undefined8 *)(param_4 + 0x380 + uVar18 * 0x48);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2 = (undefined8 *)(param_4 + 0x360 + uVar18 * 0x48);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      *(undefined8 *)(param_4 + 0x3a0 + uVar18 * 0x48) = 0;
      uVar17 = *(uint *)(param_3 + 1);
      iVar15 = swap_bytes(*(undefined4 *)(*param_3 + (ulong)(uVar17 >> 3)));
      uVar21 = (uint)(iVar15 << ((byte)uVar17 & 7)) >> 0x1e;
      uVar22 = uVar17 + 2;
      if (*(uint *)(param_3 + 2) < uVar17 + 2) {
        uVar22 = *(uint *)(param_3 + 2);
      }
      *(uint *)(param_3 + 1) = uVar22;
      *(uint *)(param_4 + 0x360 + uVar18 * 0x48) = uVar21;
      if ((uVar21 != 3) && ((int)uVar16 <= iVar36)) {
        av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005a852f);
        return -0x16;
      }
      puStack_390 = (undefined4 *)CONCAT44(puStack_390._4_4_,iVar36);
      if ((uVar25 != 0) && (uVar21 != 3)) {
        if (iVar36 < (int)uStack_394) {
          if (uVar21 == 2) {
            uVar21 = 3;
          }
          if (uVar21 == abStack_338[(long)iVar36 * 3]) goto code_r0x001b1c88;
        }
        av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005a4ba6,uVar18 & 0xffffffff);
        goto code_r0x001b2aca;
      }
code_r0x001b1c88:
      puVar1 = (undefined4 *)(param_4 + 0x360 + uVar18 * 0x48);
      av_log(*(undefined8 *)(param_1 + 8),0x30,&UNK_0058e696,uVar18 & 0xffffffff);
      switch(*puVar1) {
      case 0:
        uVar17 = *(uint *)(param_3 + 1);
        cVar5 = *(char *)(*param_3 + (ulong)(uVar17 >> 3));
        *(uint *)(param_3 + 1) = ((int)uVar17 < (int)param_3[2]) + uVar17;
        *(byte *)(puVar1 + 1) =
             *(byte *)(puVar1 + 1) & 0xfe | (byte)(cVar5 << ((byte)uVar17 & 7)) >> 7;
        uVar17 = *(uint *)(param_3 + 1);
        cVar5 = *(char *)(*param_3 + (ulong)(uVar17 >> 3));
        *(uint *)(param_3 + 1) = ((int)uVar17 < (int)param_3[2]) + uVar17;
        *(byte *)(puVar1 + 1) =
             *(byte *)(puVar1 + 1) & 0xfd | (byte)(cVar5 << ((byte)uVar17 & 7)) >> 6 & 2;
        puVar1[2] = iStack_364;
        if ((bVar31 == 3) && (iVar15 = decode_usac_sbr_data(param_1,puVar1,param_3), iVar15 < 0)) {
          return iVar15;
        }
        lVar37 = (long)(int)puStack_390 * 3;
        uVar19 = (ulong)((int)uStack_378 + 1);
        abStack_338[lVar37] = 0;
        abStack_338[lVar37 + 1] = (byte)uStack_378;
        uStack_378 = uVar19;
        if (uVar25 == 0) {
          abStack_338[lVar37 + 2] = 1;
        }
        break;
      case 1:
        uVar17 = *(uint *)(param_3 + 1);
        cVar5 = *(char *)(*param_3 + (ulong)(uVar17 >> 3));
        *(uint *)(param_3 + 1) = ((int)uVar17 < (int)param_3[2]) + uVar17;
        *(byte *)(puVar1 + 1) =
             *(byte *)(puVar1 + 1) & 0xfe | (byte)(cVar5 << ((byte)uVar17 & 7)) >> 7;
        uVar17 = *(uint *)(param_3 + 1);
        cVar5 = *(char *)(*param_3 + (ulong)(uVar17 >> 3));
        *(uint *)(param_3 + 1) = ((int)uVar17 < (int)param_3[2]) + uVar17;
        *(byte *)(puVar1 + 1) =
             *(byte *)(puVar1 + 1) & 0xfd | (byte)(cVar5 << ((byte)uVar17 & 7)) >> 6 & 2;
        puVar1[2] = iStack_364;
        *(undefined1 *)((long)puVar1 + 5) = 0;
        if (bVar31 == 3) {
          iVar15 = decode_usac_sbr_data(param_1,puVar1,param_3);
          if (iVar15 < 0) {
            return iVar15;
          }
          uVar17 = *(uint *)(param_3 + 1);
          lVar37 = *param_3;
          uVar22 = *(uint *)(param_3 + 2);
          iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar17 >> 3)));
          uVar21 = uVar17 + 2;
          if (uVar22 < uVar17 + 2) {
            uVar21 = uVar22;
          }
          *(uint *)(param_3 + 1) = uVar21;
          bVar26 = (byte)((uint)(iVar15 << ((byte)uVar17 & 7)) >> 0x1e);
          *(byte *)((long)puVar1 + 5) = bVar26;
          if (bVar26 != 0) {
            iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar21 >> 3)));
            uVar39 = iVar15 << ((byte)uVar21 & 7);
            uVar17 = uVar21 + 3;
            if (uVar22 < uVar21 + 3) {
              uVar17 = uVar22;
            }
            *(uint *)(param_3 + 1) = uVar17;
            bVar20 = (byte)(uVar39 >> 0x1d);
            *(byte *)(puVar1 + 6) = bVar20;
            if (bVar20 == 0) {
              return -0x41444e49;
            }
            uVar39 = (uVar39 >> 0x1d) << 2;
            iVar15 = *(int *)(&UNK_005e3d40 + uVar39);
            iVar36 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar17 >> 3)));
            uVar21 = uVar17 + 3;
            if (uVar22 < uVar17 + 3) {
              uVar21 = uVar22;
            }
            *(uint *)(param_3 + 1) = uVar21;
            *(byte *)((long)puVar1 + 0x19) = (byte)((uint)(iVar36 << ((byte)uVar17 & 7)) >> 0x1d);
            iVar36 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar21 >> 3)));
            uVar17 = uVar21 + 2;
            if (uVar22 < uVar21 + 2) {
              uVar17 = uVar22;
            }
            *(uint *)(param_3 + 1) = uVar17;
            bVar20 = (byte)((uint)(iVar36 << ((byte)uVar21 & 7)) >> 0x1e);
            *(byte *)((long)puVar1 + 0x1a) = bVar20;
            iVar36 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar17 >> 3)));
            uVar21 = uVar17 + 2;
            if (uVar22 < uVar17 + 2) {
              uVar21 = uVar22;
            }
            *(uint *)(param_3 + 1) = uVar21;
            *(byte *)((long)puVar1 + 0x1b) = (byte)((uint)(iVar36 << (uVar17 & 7)) >> 0x1e);
            cVar5 = *(char *)(lVar37 + (ulong)(uVar21 >> 3));
            *(uint *)(param_3 + 1) = ((int)uVar21 < (int)uVar22) + uVar21;
            *(byte *)(puVar1 + 7) =
                 *(byte *)(puVar1 + 7) & 0xfe | (byte)(cVar5 << ((byte)uVar21 & 7)) >> 7;
            uVar17 = *(uint *)(param_3 + 1);
            cVar5 = *(char *)(*param_3 + (ulong)(uVar17 >> 3));
            *(uint *)(param_3 + 1) = ((int)uVar17 < (int)param_3[2]) + uVar17;
            *(byte *)(puVar1 + 7) =
                 *(byte *)(puVar1 + 7) & 0xfd | (byte)(cVar5 << ((byte)uVar17 & 7)) >> 6 & 2;
            uVar17 = *(uint *)(param_3 + 1);
            lVar37 = *param_3;
            uVar22 = *(uint *)(param_3 + 2);
            bVar4 = *(byte *)(lVar37 + (ulong)(uVar17 >> 3));
            uVar21 = ((int)uVar17 < (int)uVar22) + uVar17;
            *(uint *)(param_3 + 1) = uVar21;
            uVar17 = ((uint)bVar4 << ((byte)uVar17 & 7)) >> 7 & 1;
            *(char *)((long)puVar1 + 0x1d) = (char)uVar17;
            if (uVar17 == 0) {
              uVar17 = (uint)(byte)(&UNK_005e2000)[uVar39];
            }
            else {
              uVar39 = uVar21 + 5;
              iVar36 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar21 >> 3)));
              uVar17 = (uint)(iVar36 << ((byte)uVar21 & 7)) >> 0x1b;
              uVar21 = uVar39;
              if (uVar22 < uVar39) {
                uVar21 = uVar22;
              }
              *(uint *)(param_3 + 1) = uVar21;
              if (iVar15 < (int)uVar17) {
                return -0x41444e49;
              }
            }
            *(char *)((long)puVar1 + 0x1e) = (char)uVar17;
            *(bool *)((long)puVar1 + 0x1f) = bVar26 != 1;
            if (bVar26 != 1) {
              iVar36 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar21 >> 3)));
              uVar30 = iVar36 << ((byte)uVar21 & 7);
              uVar32 = uVar30 >> 0x1b;
              uVar39 = uVar21 + 5;
              if (uVar22 < uVar21 + 5) {
                uVar39 = uVar22;
              }
              *(uint *)(param_3 + 1) = uVar39;
              if (iVar15 < (int)uVar32) {
                return -0x41444e49;
              }
              *(byte *)(puVar1 + 8) = (byte)(uVar30 >> 0x1b);
              if (uVar17 <= uVar32) {
                uVar17 = uVar32;
              }
              *(char *)((long)puVar1 + 0x1e) = (char)uVar17;
              cVar5 = *(char *)(lVar37 + (ulong)(uVar39 >> 3));
              *(uint *)(param_3 + 1) = ((int)uVar39 < (int)uVar22) + uVar39;
              *(byte *)((long)puVar1 + 0x21) =
                   *(byte *)((long)puVar1 + 0x21) & 0xfe | (byte)(cVar5 << (uVar39 & 7)) >> 7;
            }
            if (bVar20 == 2) {
              uVar17 = *(uint *)(param_3 + 1);
              cVar5 = *(char *)(*param_3 + (ulong)(uVar17 >> 3));
              *(uint *)(param_3 + 1) = ((int)uVar17 < (int)param_3[2]) + uVar17;
              *(byte *)((long)puVar1 + 0x21) =
                   *(byte *)((long)puVar1 + 0x21) & 0xfd |
                   (byte)(cVar5 << ((byte)uVar17 & 7)) >> 6 & 2;
            }
          }
        }
        lVar37 = (long)(int)puStack_390 * 3;
        uVar19 = (ulong)((int)uStack_380 + 1);
        abStack_338[lVar37] = 1;
        abStack_338[lVar37 + 1] = (byte)uStack_380;
        uStack_380 = uVar19;
        if (uVar25 == 0) {
          abStack_338[lVar37 + 2] = 1;
        }
        break;
      case 2:
        *(byte *)(puVar1 + 1) = *(byte *)(puVar1 + 1) & 0xfc;
        lVar37 = (long)(int)puStack_390 * 3;
        uVar19 = (ulong)((int)uStack_370 + 1);
        abStack_338[lVar37] = 3;
        abStack_338[lVar37 + 1] = (byte)uStack_370;
        uStack_370 = uVar19;
        if (uVar25 == 0) {
          abStack_338[lVar37 + 2] = 4;
        }
        break;
      case 3:
        uVar17 = *(uint *)(param_3 + 1);
        lVar37 = *param_3;
        uVar22 = *(uint *)(param_3 + 2);
        iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar17 >> 3)));
        uVar39 = (uint)(iVar15 << ((byte)uVar17 & 7)) >> 0x1c;
        uVar21 = uVar17 + 4;
        if (uVar22 < uVar17 + 4) {
          uVar21 = uVar22;
        }
        *(uint *)(param_3 + 1) = uVar21;
        if (0xe < uVar39) {
          uVar17 = uVar21 + 8;
          iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar21 >> 3)));
          uVar30 = (uint)(iVar15 << ((byte)uVar21 & 7)) >> 0x18;
          uVar21 = uVar17;
          if (uVar22 < uVar17) {
            uVar21 = uVar22;
          }
          uVar39 = uVar39 + uVar30;
          *(uint *)(param_3 + 1) = uVar21;
          if (uVar30 == 0xff) {
            uVar17 = uVar21 + 0x10;
            bVar26 = (byte)uVar21;
            iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar21 >> 3)));
            uVar21 = uVar17;
            if (uVar22 < uVar17) {
              uVar21 = uVar22;
            }
            uVar39 = uVar39 + ((uint)(iVar15 << (bVar26 & 7)) >> 0x10);
            *(uint *)(param_3 + 1) = uVar21;
          }
        }
        puVar1[10] = uVar39;
        iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar21 >> 3)));
        uVar39 = (uint)(iVar15 << ((byte)uVar21 & 7)) >> 0x1c;
        uStack_360 = (ulong)uVar39;
        uVar17 = uVar21 + 4;
        if (uVar22 < uVar21 + 4) {
          uVar17 = uVar22;
        }
        *(uint *)(param_3 + 1) = uVar17;
        if (0xe < uVar39) {
          uVar21 = uVar17 + 8;
          iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar17 >> 3)));
          uVar30 = (uint)(iVar15 << ((byte)uVar17 & 7)) >> 0x18;
          uVar17 = uVar21;
          if (uVar22 < uVar21) {
            uVar17 = uVar22;
          }
          uVar39 = uVar39 + uVar30;
          uStack_360 = (ulong)uVar39;
          *(uint *)(param_3 + 1) = uVar17;
          if (uVar30 == 0xff) {
            uVar21 = uVar17 + 0x10;
            bVar26 = (byte)uVar17;
            iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar17 >> 3)));
            uVar17 = uVar21;
            if (uVar22 < uVar21) {
              uVar17 = uVar22;
            }
            uStack_360 = (ulong)(((uint)(iVar15 << (bVar26 & 7)) >> 0x10) + uVar39);
            *(uint *)(param_3 + 1) = uVar17;
          }
        }
        cVar5 = *(char *)(lVar37 + (ulong)(uVar17 >> 3));
        uVar21 = ((int)uVar17 < (int)uVar22) + uVar17;
        bVar26 = (byte)uVar17 & 7;
        *(uint *)(param_3 + 1) = uVar21;
        if ((char)(cVar5 << bVar26) < '\0') {
          uVar39 = uVar21 + 8;
          iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar21 >> 3)));
          uVar17 = (uint)(iVar15 << (uVar21 & 7)) >> 0x18;
          uVar21 = uVar39;
          if (uVar22 < uVar39) {
            uVar21 = uVar22;
          }
          *(uint *)(param_3 + 1) = uVar21;
          if (0xfe < uVar17) {
            iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar21 >> 3)));
            uVar39 = uVar21 + 0x10;
            bVar26 = (byte)uVar21;
            uVar21 = uVar39;
            if (uVar22 < uVar39) {
              uVar21 = uVar22;
            }
            uVar17 = uVar17 + ((uint)(iVar15 << (bVar26 & 7)) >> 0x10);
            *(uint *)(param_3 + 1) = uVar21;
          }
          iVar15 = uVar17 + 1;
        }
        else {
          iVar15 = 0 << bVar26;
        }
        puVar1[0xc] = iVar15;
        cVar5 = *(char *)(lVar37 + (ulong)(uVar21 >> 3));
        *(uint *)(param_3 + 1) = ((int)uVar21 < (int)uVar22) + uVar21;
        *(byte *)(puVar1 + 0xb) = (byte)(cVar5 << ((byte)uVar21 & 7)) >> 7;
        puStack_390 = puVar1;
        av_log(*(undefined8 *)(param_1 + 8),0x30,&UNK_00595fa8);
        if (puStack_390[10] != 0) {
          if (puStack_390[10] == 4) {
            uVar17 = *(uint *)(param_3 + 1);
            *(undefined8 *)(puStack_390 + 0x10) = 0xffffffffffffffff;
            lVar37 = *param_3;
            uVar22 = *(uint *)(param_3 + 2);
            bVar26 = (byte)uVar17 & 7;
            uVar21 = uVar17 + 0x12 + (uint)((int)uVar17 < (int)uVar22);
            if (uVar22 < uVar21) {
              uVar21 = uVar22;
            }
            if (-1 < (char)(*(char *)(lVar37 + (ulong)(uVar17 >> 3)) << bVar26)) {
              uVar21 = uVar17 + ((int)uVar17 < (int)uVar22);
            }
            *(uint *)(param_3 + 1) = uVar21;
            iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar21 >> 3)));
            uVar39 = uVar21 + 7;
            if (uVar22 < uVar21 + 7) {
              uVar39 = uVar22;
            }
            *(uint *)(param_3 + 1) = uVar39;
            cVar5 = *(char *)(lVar37 + (ulong)(uVar39 >> 3));
            uVar30 = ((int)uVar39 < (int)uVar22) + uVar39;
            bVar20 = (byte)uVar39 & 7;
            *(uint *)(param_3 + 1) = uVar30;
            if ((char)(cVar5 << bVar20) < '\0') {
              iVar36 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar30 >> 3)));
              uVar32 = (uint)(iVar36 << ((byte)uVar30 & 7)) >> 0x1d;
              uVar34 = uVar30 + 3;
              if (uVar22 < uVar30 + 3) {
                uVar34 = uVar22;
              }
              *(uint *)(param_3 + 1) = uVar34;
              iVar36 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar34 >> 3)));
              uVar39 = (uint)(iVar36 << ((byte)uVar34 & 7)) >> 0x1c;
              uVar30 = uVar34 + 4;
              if (uVar22 < uVar34 + 4) {
                uVar30 = uVar22;
              }
              *(uint *)(param_3 + 1) = uVar30;
            }
            else {
              uVar39 = 0 << bVar20;
              uVar32 = 0 << bVar26;
            }
            iVar36 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar30 >> 3)));
            uVar34 = uVar30 + 3;
            if (uVar22 < uVar30 + 3) {
              uVar34 = uVar22;
            }
            *(uint *)(param_3 + 1) = uVar34;
            iVar33 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar34 >> 3)));
            uVar27 = uVar34 + 6;
            if (uVar22 < uVar34 + 6) {
              uVar27 = uVar22;
            }
            *(uint *)(param_3 + 1) = uVar27;
            if ((uint)(iVar33 << ((byte)uVar34 & 7)) >> 0x1a == 0 &&
                (uint)(iVar36 << ((byte)uVar30 & 7)) >> 0x1d == 0) {
              iVar36 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar27 >> 3)));
              uVar34 = iVar36 << ((byte)uVar27 & 7);
              uVar35 = uVar34 >> 0x19;
              uVar30 = uVar27 + 7;
              if (uVar22 < uVar27 + 7) {
                uVar30 = uVar22;
              }
              *(uint *)(param_3 + 1) = uVar30;
              cVar5 = *(char *)(lVar37 + (ulong)(uVar30 >> 3));
              uVar27 = ((int)uVar30 < (int)uVar22) + uVar30;
              *(uint *)(param_3 + 1) = uVar27;
              if ((char)(cVar5 << ((byte)uVar30 & 7)) < '\0') {
                uVar30 = uVar27 + 8;
                bVar26 = (byte)uVar27;
                iVar36 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar27 >> 3)));
                uVar27 = uVar30;
                if (uVar22 < uVar30) {
                  uVar27 = uVar22;
                }
                *(uint *)(param_3 + 1) = uVar27;
                if (((uint)(iVar36 << (bVar26 & 7)) >> 0x18 == 0) &&
                   (uVar30 = uVar35, uVar34 >> 0x19 != 0)) {
                  do {
                    uVar27 = uVar27 + 7;
                    if (uVar22 < uVar27) {
                      uVar27 = uVar22;
                    }
                    uVar30 = uVar30 - 1;
                  } while (uVar30 != 0);
                  *(uint *)(param_3 + 1) = uVar27;
                }
              }
              for (uVar21 = (uint)(iVar15 << ((byte)uVar21 & 7)) >> 0x19; uVar21 != 0;
                  uVar21 = uVar21 - 1) {
                uVar30 = uVar27 + 7;
                if (uVar22 < uVar27 + 7) {
                  uVar30 = uVar22;
                }
                *(uint *)(param_3 + 1) = uVar30;
                iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar30 >> 3)));
                uVar34 = uVar30 + 7;
                if (uVar22 < uVar30 + 7) {
                  uVar34 = uVar22;
                }
                uVar13 = uVar34 + 8;
                if (uVar22 < uVar34 + 8) {
                  uVar13 = uVar22;
                }
                *(uint *)(param_3 + 1) = uVar13;
                uVar27 = ((int)uVar13 < (int)uVar22) + uVar13;
                if ((char)(*(char *)(lVar37 + (ulong)(uVar13 >> 3)) << ((byte)uVar13 & 7)) < '\0') {
                  iVar36 = ((uint)(iVar15 << (uVar30 & 7)) >> 0x19) * uVar35 * 4;
                  iVar15 = uVar22 - uVar27;
                  if (iVar36 < (int)(uVar22 - uVar27)) {
                    iVar15 = iVar36;
                  }
                  if (iVar36 < (int)-uVar27) {
                    iVar15 = -uVar27;
                  }
                  uVar27 = uVar27 + iVar15;
                }
                *(uint *)(param_3 + 1) = uVar27;
              }
              if (0 < (int)uVar32) {
                do {
                  uVar27 = uVar27 + 0xb;
                  if (uVar22 < uVar27) {
                    uVar27 = uVar22;
                  }
                  uVar32 = uVar32 - 1;
                } while (uVar32 != 0);
                *(uint *)(param_3 + 1) = uVar27;
              }
              if (0 < (int)uVar39) {
                uVar21 = 0;
                do {
                  uVar30 = uVar27 + 6;
                  if (uVar22 < uVar27 + 6) {
                    uVar30 = uVar22;
                  }
                  uVar32 = uVar30 + 4;
                  if (uVar22 < uVar30 + 4) {
                    uVar32 = uVar22;
                  }
                  uVar30 = uVar32 + 7;
                  if (uVar22 < uVar32 + 7) {
                    uVar30 = uVar22;
                  }
                  *(uint *)(param_3 + 1) = uVar30;
                  cVar5 = *(char *)(lVar37 + (ulong)(uVar30 >> 3));
                  uVar32 = ((int)uVar30 < (int)uVar22) + uVar30;
                  *(uint *)(param_3 + 1) = uVar32;
                  if ((char)(cVar5 << ((byte)uVar30 & 7)) < '\0') {
                    uVar27 = uVar32 + 3;
                    iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar32 >> 3)));
                    uVar30 = iVar15 << ((byte)uVar32 & 7);
                    uVar34 = uVar30 >> 0x1d;
                    uVar32 = uVar27;
                    if (uVar22 < uVar27) {
                      uVar32 = uVar22;
                    }
                    *(uint *)(param_3 + 1) = uVar32;
                    if (uVar30 >> 0x1d != 0) {
                      do {
                        uVar32 = uVar32 + 7;
                        if (uVar22 < uVar32) {
                          uVar32 = uVar22;
                        }
                        uVar34 = uVar34 - 1;
                      } while (uVar34 != 0);
                      *(uint *)(param_3 + 1) = uVar32;
                    }
                  }
                  iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar32 >> 3)));
                  uVar30 = uVar32 + 0x10;
                  if (uVar22 < uVar32 + 0x10) {
                    uVar30 = uVar22;
                  }
                  *(uint *)(param_3 + 1) = uVar30;
                  uVar34 = uVar30;
                  if (((uint)(iVar15 << ((byte)uVar32 & 7)) >> 0x10 & 0xc00) == 0) {
                    cVar5 = *(char *)(lVar37 + (ulong)(uVar30 >> 3));
                    uVar34 = ((int)uVar30 < (int)uVar22) + uVar30;
                    *(uint *)(param_3 + 1) = uVar34;
                    if ((char)(cVar5 << ((byte)uVar30 & 7)) < '\0') {
                      uVar34 = uVar34 + 8;
                      if (uVar22 < uVar34) {
                        uVar34 = uVar22;
                      }
                      *(uint *)(param_3 + 1) = uVar34;
                    }
                  }
                  cVar5 = *(char *)(lVar37 + (ulong)(uVar34 >> 3));
                  uVar27 = ((int)uVar34 < (int)uVar22) + uVar34;
                  *(uint *)(param_3 + 1) = uVar27;
                  if ((char)(cVar5 << ((byte)uVar34 & 7)) < '\0') {
                    iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar27 >> 3)));
                    uVar30 = uVar27 + 6;
                    if (uVar22 < uVar27 + 6) {
                      uVar30 = uVar22;
                    }
                    *(uint *)(param_3 + 1) = uVar30;
                    puStack_390[0x11] = (uint)(iVar15 << ((byte)uVar27 & 7)) >> 0x1a;
                    cVar5 = *(char *)(lVar37 + (ulong)(uVar30 >> 3));
                    uVar27 = ((int)uVar30 < (int)uVar22) + uVar30;
                    *(uint *)(param_3 + 1) = uVar27;
                    if ((char)(cVar5 << ((byte)uVar30 & 7)) < '\0') {
                      uVar30 = uVar27 + 6;
                      bVar26 = (byte)uVar27;
                      iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar27 >> 3)));
                      uVar27 = uVar30;
                      if (uVar22 < uVar30) {
                        uVar27 = uVar22;
                      }
                      *(uint *)(param_3 + 1) = uVar27;
                      puStack_390[0x10] = (uint)(iVar15 << (bVar26 & 7)) >> 0x1a;
                    }
                  }
                  uVar21 = uVar21 + 1;
                } while (uVar21 != uVar39);
              }
              cVar5 = *(char *)(lVar37 + (ulong)(uVar27 >> 3));
              uVar21 = ((int)uVar27 < (int)uVar22) + uVar27;
              *(uint *)(param_3 + 1) = uVar21;
              if ((char)(cVar5 << ((byte)uVar27 & 7)) < '\0') {
                uVar39 = uVar21 + 4;
                iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar21 >> 3)));
                uVar30 = iVar15 << ((byte)uVar21 & 7);
                while( true ) {
                  uVar21 = uVar39;
                  if (uVar22 < uVar39) {
                    uVar21 = uVar22;
                  }
                  *(uint *)(param_3 + 1) = uVar21;
                  if (uVar30 >> 0x1c == 0) break;
                  iVar36 = 1;
                  iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar21 >> 3)));
                  uVar30 = iVar15 << ((byte)uVar21 & 7);
                  uVar39 = uVar21 + 4;
                  if (uVar22 < uVar21 + 4) {
                    uVar39 = uVar22;
                  }
                  *(uint *)(param_3 + 1) = uVar39;
                  if ((byte)(uVar30 >> 0x1c) != 0xfc) {
                    iVar15 = (uVar30 >> 0x1c) + 4;
                    bVar26 = (byte)uVar39;
                    uVar21 = iVar15 + uVar39;
                    lVar38 = swap_bytes(*(undefined8 *)(lVar37 + (ulong)(uVar39 >> 3)));
                    uVar39 = uVar21;
                    if (uVar22 < uVar21) {
                      uVar39 = uVar22;
                    }
                    iVar36 = ((uint)((ulong)(lVar38 << (bVar26 & 7)) >> 0x20) >>
                             (-(char)iVar15 & 0x1fU)) + 1;
                  }
                  iVar15 = uVar22 - uVar39;
                  if (iVar36 < (int)(uVar22 - uVar39)) {
                    iVar15 = iVar36;
                  }
                  if (iVar36 < (int)-uVar39) {
                    iVar15 = -uVar39;
                  }
                  uVar21 = iVar15 + uVar39;
                  uVar39 = iVar15 + 4 + uVar39;
                  *(uint *)(param_3 + 1) = uVar21;
                  iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar21 >> 3)));
                  uVar30 = iVar15 << ((byte)uVar21 & 7);
                }
              }
              iVar15 = (uVar17 + (int)uStack_360 * 8) - uVar21;
              if (iVar15 < 0) {
                return -0x41444e49;
              }
            }
            else {
              avpriv_report_missing_feature(*(undefined8 *)(param_1 + 8),&UNK_005acc6c);
              uVar21 = *(uint *)(param_3 + 1);
              puStack_390[10] = 0;
              iVar15 = (uVar17 + (int)uStack_360 * 8) - uVar21;
              if (iVar15 < 0) {
                return -0x41444e49;
              }
              uVar22 = *(uint *)(param_3 + 2);
            }
            iVar36 = uVar22 - uVar21;
            if (iVar15 < (int)(uVar22 - uVar21)) {
              iVar36 = iVar15;
            }
            if (iVar15 < (int)-uVar21) {
              iVar36 = -uVar21;
            }
            *(uint *)(param_3 + 1) = iVar36 + uVar21;
          }
          else {
            uVar17 = (int)uStack_360 * 8 + (int)param_3[1];
            if (*(uint *)(param_3 + 2) < uVar17) {
              uVar17 = *(uint *)(param_3 + 2);
            }
            *(uint *)(param_3 + 1) = uVar17;
            puStack_390[10] = 0;
          }
        }
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 != uStack_340);
    uVar17 = (int)uStack_380 + (int)uStack_370 + (int)uStack_378;
  }
  if ((uVar25 == 0) || (uVar17 == uStack_394)) {
    iVar15 = ff_aac_output_configure(param_1,abStack_338,uVar17,3,0);
    if (iVar15 < 0) {
      av_log(lStack_388,0x10,&UNK_005a6095);
      return iVar15;
    }
    uVar17 = *(uint *)(param_3 + 1);
    cVar5 = *(char *)(*param_3 + (ulong)(uVar17 >> 3));
    *(uint *)(param_3 + 1) = ((int)uVar17 < (int)param_3[2]) + uVar17;
    if (((char)(cVar5 << ((byte)uVar17 & 7)) < '\0') &&
       (uVar17 = get_escaped_value(param_3,2,4,8), uVar17 < 0x7fffffff)) {
      uVar22 = 0;
      do {
        uVar25 = *(uint *)(param_3 + 1);
        lVar37 = *param_3;
        uVar16 = *(uint *)(param_3 + 2);
        iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar25 >> 3)));
        uVar39 = (uint)(iVar15 << ((byte)uVar25 & 7)) >> 0x1c;
        uVar21 = uVar25 + 4;
        if (uVar16 < uVar25 + 4) {
          uVar21 = uVar16;
        }
        *(uint *)(param_3 + 1) = uVar21;
        if (0xe < uVar39) {
          uVar25 = uVar21 + 8;
          iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar21 >> 3)));
          uVar30 = (uint)(iVar15 << ((byte)uVar21 & 7)) >> 0x18;
          uVar21 = uVar25;
          if (uVar16 < uVar25) {
            uVar21 = uVar16;
          }
          uVar39 = uVar39 + uVar30;
          *(uint *)(param_3 + 1) = uVar21;
          if (uVar30 == 0xff) {
            uVar25 = uVar21 + 0x10;
            bVar31 = (byte)uVar21;
            iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar21 >> 3)));
            uVar21 = uVar25;
            if (uVar16 < uVar25) {
              uVar21 = uVar16;
            }
            uVar39 = uVar39 + ((uint)(iVar15 << (bVar31 & 7)) >> 0x10);
            *(uint *)(param_3 + 1) = uVar21;
          }
        }
        iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar21 >> 3)));
        uVar30 = (uint)(iVar15 << (uVar21 & 7)) >> 0x1c;
        uVar25 = uVar21 + 4;
        if (uVar16 < uVar21 + 4) {
          uVar25 = uVar16;
        }
        *(uint *)(param_3 + 1) = uVar25;
        if (0xe < uVar30) {
          uVar21 = uVar25 + 8;
          iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar25 >> 3)));
          uVar32 = (uint)(iVar15 << ((byte)uVar25 & 7)) >> 0x18;
          uVar25 = uVar21;
          if (uVar16 < uVar21) {
            uVar25 = uVar16;
          }
          uVar30 = uVar30 + uVar32;
          *(uint *)(param_3 + 1) = uVar25;
          if (uVar32 == 0xff) {
            uVar21 = uVar25 + 0x10;
            bVar31 = (byte)uVar25;
            iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar25 >> 3)));
            uVar25 = uVar21;
            if (uVar16 < uVar21) {
              uVar25 = uVar16;
            }
            uVar30 = uVar30 + ((uint)(iVar15 << (bVar31 & 7)) >> 0x10);
            *(uint *)(param_3 + 1) = uVar25;
          }
        }
        if (uVar39 == 7) {
          iVar15 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar25 >> 3)));
          uVar21 = uVar25 + 0x10;
          if (uVar16 < uVar25 + 0x10) {
            uVar21 = uVar16;
          }
          *(uint *)(param_3 + 1) = uVar21;
          *(short *)(param_4 + 0x35c) = (short)((uint)(iVar15 << ((byte)uVar25 & 7)) >> 0x10);
        }
        else if (uVar39 == 2) {
          iVar15 = decode_loudness_set(param_4 + 0x358,param_3);
          if (iVar15 < 0) {
            return iVar15;
          }
        }
        else if (uVar39 == 0) {
          if (uVar30 != 0) {
            iVar15 = 0;
            do {
              uVar39 = uVar25 + 8;
              iVar36 = swap_bytes(*(undefined4 *)(lVar37 + (ulong)(uVar25 >> 3)));
              uVar21 = uVar25 & 7;
              uVar25 = uVar39;
              if (uVar16 < uVar39) {
                uVar25 = uVar16;
              }
              *(uint *)(param_3 + 1) = uVar25;
              iVar15 = iVar15 + (uint)((uint)(iVar36 << uVar21) >> 0x18 != 0xa5);
              uVar30 = uVar30 - 1;
            } while (uVar30 != 0);
            if (iVar15 != 0) {
              av_log(lStack_388,0x18,&UNK_005acc54);
            }
          }
        }
        else if (uVar30 != 0) {
          do {
            uVar25 = uVar25 + 8;
            if (uVar16 < uVar25) {
              uVar25 = uVar16;
            }
            uVar30 = uVar30 - 1;
          } while (uVar30 != 0);
          *(uint *)(param_3 + 1) = uVar25;
        }
        bVar40 = uVar22 != uVar17;
        uVar22 = uVar22 + 1;
      } while (bVar40);
    }
    *(undefined4 *)(*(long *)(param_1 + 8) + 0x2b0) = 0x29;
    iVar15 = select_loudness_measurement(param_4 + 0x358);
    uVar17 = uStack_368;
    *(int *)(param_4 + 0x3368) = iVar15;
    if (-1 < iVar15) {
      av_log((double)((float)iVar15 * _UNK_005e498c + _UNK_005e4d1c),lStack_388,0x28,&UNK_005a14c5,
             iVar15);
    }
    *(uint *)(param_4 + 0x1560) = uVar17;
    ff_aac_usac_reset_state(param_1,param_4);
    return 0;
  }
  av_log(*(undefined8 *)(param_1 + 8),0x10,&UNK_005adfbe);
code_r0x001b2aca:
  *(undefined4 *)(param_4 + 0x1560) = 0;
  return -0x41444e49;
}

