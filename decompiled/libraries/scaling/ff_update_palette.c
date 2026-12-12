/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_update_palette(long param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  ulong uVar20;
  undefined4 uVar21;
  int iVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  byte bVar29;
  uint uVar30;
  ulong uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  long lVar35;
  undefined1 auVar36 [16];
  undefined1 auVar38 [32];
  undefined1 auVar39 [64];
  undefined1 auVar40 [64];
  undefined1 auVar41 [16];
  undefined1 auVar42 [32];
  undefined1 auVar43 [32];
  undefined4 uVar44;
  undefined4 uVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [32];
  undefined4 uVar48;
  undefined4 uVar49;
  int iVar50;
  int iVar57;
  int iVar58;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  int iVar60;
  int iVar61;
  int iVar62;
  undefined1 auVar53 [32];
  int iVar59;
  int iVar63;
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 in_ZMM5 [64];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [32];
  undefined4 uVar67;
  undefined4 uVar68;
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [32];
  undefined1 auVar72 [16];
  undefined1 auVar73 [32];
  undefined1 auVar74 [16];
  undefined1 auVar75 [32];
  undefined1 auVar76 [32];
  undefined1 auVar77 [32];
  undefined1 auVar78 [32];
  undefined1 auVar37 [32];
  
  iVar26 = _UNK_005e4c00;
  iVar25 = _UNK_005e4bec;
  uVar24 = _UNK_005e4a20;
  uVar23 = _UNK_005e489c;
  iVar22 = _UNK_005e4888;
  uVar21 = _UNK_005e4874;
  uVar30 = _UNK_005e4820;
  uVar20 = _UNK_005b2000;
  auVar1 = *(undefined1 (*) [16])(param_1 + 0x9a8c);
  iVar2 = *(int *)(param_1 + 0x9a80);
  iVar3 = *(int *)(param_1 + 0x9a84);
  iVar4 = *(int *)(param_1 + 0x9a88);
  iVar50 = *(int *)(param_1 + 0x48);
  iVar5 = *(int *)(param_1 + 0x4c);
  auVar46._8_8_ = 0;
  auVar46._0_8_ = *(ulong *)(param_1 + 0x9a9c);
  if (param_2 < param_1 + 0x9e0U && param_1 + 0x1e0U < param_2 + 0x400) {
    auVar65 = vpblendd_avx2(auVar46,auVar1,2);
    auVar41 = vpshufd_avx(auVar1,0xec);
    auVar52 = vpshufd_avx(auVar1,0xee);
    auVar51._4_4_ = _UNK_005e4820;
    auVar51._0_4_ = _UNK_005e4820;
    auVar51._8_4_ = _UNK_005e4820;
    auVar51._12_4_ = _UNK_005e4820;
    uVar31 = 0;
    auVar1 = vpcmpeqd_avx(in_ZMM5._0_16_,in_ZMM5._0_16_);
    auVar52 = vpblendd_avx2(auVar52,auVar46,2);
    auVar46 = vpshufd_avx(auVar65,0xe1);
    do {
      uVar30 = (uint)uVar31;
      switch(iVar50) {
      case 8:
      case 0x38:
        uVar34 = 0xff;
        uVar28 = uVar30;
        uVar32 = uVar30;
        uVar33 = uVar30;
        break;
      default:
        uVar34 = 0xff;
        uVar28 = (uVar30 >> 1 & 3) * 0x55;
        uVar33 = ((uint)(uVar31 >> 3) & 0x1fffffff) * 0xff;
        uVar32 = 0;
        if ((uVar31 & 1) != 0) {
          uVar32 = 0xff;
        }
        break;
      case 0xb:
        uVar34 = *(uint *)(param_2 + uVar31 * 4);
        uVar32 = uVar34 >> 0x10 & 0xff;
        uVar28 = uVar34 >> 8 & 0xff;
        uVar33 = uVar34 & 0xff;
        uVar34 = uVar34 >> 0x18;
        break;
      case 0x11:
        uVar34 = 0xff;
        uVar33 = ((uint)(uVar31 >> 6) & 0x3ffffff) * 0x55;
        uVar28 = ((uint)(uVar31 >> 1) & 0x1c) * 9;
        uVar32 = (uVar30 & 7) * 0x24;
        break;
      case 0x14:
        uVar34 = 0xff;
        uVar33 = (uVar30 & 3) * 0x55;
        uVar32 = ((uint)(uVar31 >> 5) & 0x7ffffff) * 0x24;
        uVar28 = (uVar30 & 0x1c) * 9;
        break;
      case 0x16:
        uVar34 = 0xff;
        uVar28 = (uVar30 >> 1 & 3) * 0x55;
        uVar32 = ((uint)(uVar31 >> 3) & 0x1fffffff) * 0xff;
        uVar33 = 0;
        if ((uVar31 & 1) != 0) {
          uVar33 = 0xff;
        }
      }
      auVar69._4_4_ = uVar32;
      auVar69._0_4_ = uVar32;
      auVar69._8_4_ = uVar32;
      auVar69._12_4_ = uVar32;
      auVar74._4_4_ = uVar33;
      auVar74._0_4_ = uVar33;
      auVar74._8_4_ = uVar33;
      auVar74._12_4_ = uVar33;
      auVar72._4_4_ = uVar28;
      auVar72._0_4_ = uVar28;
      auVar72._8_4_ = uVar28;
      auVar72._12_4_ = uVar28;
      auVar65 = vpmulld_avx(auVar69,auVar41);
      auVar36 = vpmulld_avx(auVar74,auVar52);
      auVar70 = vpmulld_avx(auVar72,auVar46);
      uVar27 = (int)(uVar32 * iVar2 + 0x84000 + uVar33 * iVar4 + uVar28 * iVar3) >> 0xf;
      auVar6._0_4_ = auVar70._0_4_ + auVar36._0_4_ + auVar65._0_4_ + iVar26;
      auVar6._4_4_ = auVar70._4_4_ + auVar36._4_4_ + auVar65._4_4_ + iVar26;
      auVar6._8_4_ = auVar70._8_4_ + auVar36._8_4_ + auVar65._8_4_ + iVar26;
      auVar6._12_4_ = auVar70._12_4_ + auVar36._12_4_ + auVar65._12_4_ + iVar26;
      uVar30 = (int)~uVar27 >> 0x1f;
      if (uVar27 < 0x100) {
        uVar30 = uVar27;
      }
      uVar27 = uVar34 * 0x1000000;
      auVar70 = vpsrad_avx(auVar6,0xf);
      auVar65 = vpminud_avx(auVar70,auVar51);
      auVar36 = vpcmpgtd_avx(auVar70,auVar1);
      auVar65 = vpcmpeqd_avx(auVar65,auVar70);
      auVar65 = vblendvps_avx(auVar36,auVar70,auVar65);
      auVar64._8_8_ = 0;
      auVar64._0_8_ = uVar20;
      auVar65 = vpshufb_avx(auVar65,auVar64);
      *(uint *)(param_1 + 0x1e0 + uVar31 * 4) =
           auVar65._4_4_ | auVar65._0_4_ | uVar30 & 0xff | uVar27;
      switch(iVar5) {
      case 2:
      case 0x1a:
        uVar33 = uVar33 << 0x10;
        goto code_r0x0033b129;
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
code_r0x0033b122:
        uVar32 = uVar32 << 0x10;
code_r0x0033b129:
        uVar27 = uVar28 * 0x100 + uVar33 + uVar32 + uVar27;
        break;
      case 0x19:
        uVar27 = uVar33 * 0x1000000 + uVar32 * 0x100 + uVar28 * 0x10000 | uVar34;
        break;
      case 0x1b:
        uVar27 = (uVar28 * 0x10000 + uVar33 * 0x100 | uVar34) + uVar32 * 0x1000000;
        break;
      default:
        if ((iVar5 != 0x47) && (iVar5 != 0x6f)) goto code_r0x0033b122;
        uVar27 = uVar28 + uVar32 * 0x10000 + uVar33 * 0x100 + uVar27;
      }
      *(uint *)(param_1 + 0x5e0 + uVar31 * 4) = uVar27;
      uVar31 = uVar31 + 1;
    } while (uVar31 != 0x100);
  }
  else {
    auVar41._4_4_ = _UNK_005e4be8;
    auVar41._0_4_ = _UNK_005e4be8;
    auVar41._8_4_ = _UNK_005e4be8;
    auVar41._12_4_ = _UNK_005e4be8;
    auVar52._4_4_ = _UNK_005e4998;
    auVar52._0_4_ = _UNK_005e4998;
    auVar52._8_4_ = _UNK_005e4998;
    auVar52._12_4_ = _UNK_005e4998;
    auVar65._4_4_ = _UNK_005e4800;
    auVar65._0_4_ = _UNK_005e4800;
    auVar65._8_4_ = _UNK_005e4800;
    auVar65._12_4_ = _UNK_005e4800;
    auVar77._4_4_ = _UNK_005e49a0;
    auVar77._0_4_ = _UNK_005e49a0;
    auVar77._8_4_ = _UNK_005e49a0;
    auVar77._12_4_ = _UNK_005e49a0;
    auVar77._16_4_ = _UNK_005e49a0;
    auVar77._20_4_ = _UNK_005e49a0;
    auVar77._24_4_ = _UNK_005e49a0;
    auVar77._28_4_ = _UNK_005e49a0;
    auVar75._4_4_ = _UNK_005e4d44;
    auVar75._0_4_ = _UNK_005e4d44;
    auVar75._8_4_ = _UNK_005e4d44;
    auVar75._12_4_ = _UNK_005e4d44;
    auVar75._16_4_ = _UNK_005e4d44;
    auVar75._20_4_ = _UNK_005e4d44;
    auVar75._24_4_ = _UNK_005e4d44;
    auVar75._28_4_ = _UNK_005e4d44;
    auVar36._4_4_ = iVar50;
    auVar36._0_4_ = iVar50;
    auVar36._8_4_ = iVar50;
    auVar36._12_4_ = iVar50;
    auVar37._16_4_ = iVar50;
    auVar37._0_16_ = auVar36;
    auVar37._20_4_ = iVar50;
    auVar37._24_4_ = iVar50;
    auVar37._28_4_ = iVar50;
    auVar41 = vpcmpeqd_avx(auVar36,auVar41);
    auVar52 = vpcmpeqd_avx(auVar36,auVar52);
    auVar70._4_4_ = _UNK_005e4c68;
    auVar70._0_4_ = _UNK_005e4c68;
    auVar70._8_4_ = _UNK_005e4c68;
    auVar70._12_4_ = _UNK_005e4c68;
    auVar65 = vpcmpeqd_avx(auVar36,auVar65);
    auVar42._4_4_ = _UNK_005e4be8;
    auVar42._0_4_ = _UNK_005e4be8;
    auVar42._8_4_ = _UNK_005e4be8;
    auVar42._12_4_ = _UNK_005e4be8;
    auVar42._16_4_ = _UNK_005e4be8;
    auVar42._20_4_ = _UNK_005e4be8;
    auVar42._24_4_ = _UNK_005e4be8;
    auVar42._28_4_ = _UNK_005e4be8;
    uVar48 = auVar1._0_4_;
    auVar36 = vpcmpeqd_avx(auVar36,auVar70);
    auVar70 = vpshufd_avx(auVar1,0x55);
    auVar37 = vpcmpeqd_avx2(auVar37,auVar42);
    auVar39 = ZEXT3264(auVar37);
    uVar67 = auVar70._0_4_;
    auVar70 = vpshufd_avx(auVar1,0xee);
    auVar1 = vpshufd_avx(auVar1,0xff);
    uVar49 = auVar1._0_4_;
    uVar68 = auVar70._0_4_;
    bVar29 = auVar41[0] | auVar36[0] | (iVar50 == 0x38 || iVar50 == 8) | auVar52[0] | auVar65[0];
    uVar44 = (undefined4)*(ulong *)(param_1 + 0x9a9c);
    auVar1 = vpshufd_avx(auVar46,0x55);
    auVar71._4_4_ = _UNK_005e4820;
    auVar71._0_4_ = _UNK_005e4820;
    auVar71._8_4_ = _UNK_005e4820;
    auVar71._12_4_ = _UNK_005e4820;
    auVar71._16_4_ = _UNK_005e4820;
    auVar71._20_4_ = _UNK_005e4820;
    auVar71._24_4_ = _UNK_005e4820;
    auVar71._28_4_ = _UNK_005e4820;
    uVar45 = auVar1._0_4_;
    lVar35 = 0;
    auVar42 = _UNK_005e1360;
    do {
      auVar73 = auVar42;
      auVar78 = auVar42;
      auVar47 = auVar42;
      if ((auVar52._0_4_ & 1) != 0) {
        auVar47._4_4_ = uVar24;
        auVar47._0_4_ = uVar24;
        auVar47._8_4_ = uVar24;
        auVar47._12_4_ = uVar24;
        auVar47._16_4_ = uVar24;
        auVar47._20_4_ = uVar24;
        auVar47._24_4_ = uVar24;
        auVar47._28_4_ = uVar24;
        auVar47 = vpand_avx2(auVar42,auVar47);
        auVar47 = vpmaddwd_avx2(auVar77,auVar47);
        auVar43._4_4_ = uVar23;
        auVar43._0_4_ = uVar23;
        auVar43._8_4_ = uVar23;
        auVar43._12_4_ = uVar23;
        auVar43._16_4_ = uVar23;
        auVar43._20_4_ = uVar23;
        auVar43._24_4_ = uVar23;
        auVar43._28_4_ = uVar23;
        auVar78 = vpsrld_avx2(auVar42,5);
        auVar73 = vpmulld_avx2(auVar78,auVar43);
        auVar38 = vpsrld_avx2(auVar42,2);
        auVar78._4_4_ = uVar21;
        auVar78._0_4_ = uVar21;
        auVar78._8_4_ = uVar21;
        auVar78._12_4_ = uVar21;
        auVar78._16_4_ = uVar21;
        auVar78._20_4_ = uVar21;
        auVar78._24_4_ = uVar21;
        auVar78._28_4_ = uVar21;
        auVar78 = vpand_avx2(auVar38,auVar78);
        auVar39 = ZEXT3264(auVar78);
        auVar78 = vpmaddwd_avx2(auVar78,auVar43);
      }
      auVar40._32_32_ = auVar39._32_32_;
      auVar40._0_32_ = vpsrld_avx2(auVar42,3);
      auVar53._8_8_ = _UNK_005e47a8;
      auVar53._0_8_ = _UNK_005e47a8;
      auVar53._16_8_ = _UNK_005e47a8;
      auVar53._24_8_ = _UNK_005e47a8;
      auVar43 = vpslld_avx2(auVar40._0_32_,8);
      auVar38 = vpsubd_avx2(auVar43,auVar40._0_32_);
      auVar43 = vpsrld_avx2(auVar42,1);
      auVar76._4_4_ = uVar24;
      auVar76._0_4_ = uVar24;
      auVar76._8_4_ = uVar24;
      auVar76._12_4_ = uVar24;
      auVar76._16_4_ = uVar24;
      auVar76._20_4_ = uVar24;
      auVar76._24_4_ = uVar24;
      auVar76._28_4_ = uVar24;
      auVar43 = vpand_avx2(auVar43,auVar76);
      auVar43 = vpmaddwd_avx2(auVar77,auVar43);
      if ((auVar65._0_4_ & 1) == 0) {
        if ((bVar29 & 1) == 0) goto code_r0x0033b452;
code_r0x0033b3ed:
        auVar53 = auVar73;
        auVar43 = auVar78;
        auVar38 = auVar47;
        if ((auVar36._0_4_ & 1) == 0) goto code_r0x0033b3f3;
code_r0x0033b464:
        auVar54._4_4_ = uVar21;
        auVar54._0_4_ = uVar21;
        auVar54._8_4_ = uVar21;
        auVar54._12_4_ = uVar21;
        auVar54._16_4_ = uVar21;
        auVar54._20_4_ = uVar21;
        auVar54._24_4_ = uVar21;
        auVar54._28_4_ = uVar21;
        auVar73._4_4_ = uVar23;
        auVar73._0_4_ = uVar23;
        auVar73._8_4_ = uVar23;
        auVar73._12_4_ = uVar23;
        auVar73._16_4_ = uVar23;
        auVar73._20_4_ = uVar23;
        auVar73._24_4_ = uVar23;
        auVar73._28_4_ = uVar23;
        auVar47 = vpsrld_avx2(auVar42,6);
        auVar38 = vpmulld_avx2(auVar47,auVar77);
        auVar47 = vpand_avx2(auVar40._0_32_,auVar54);
        auVar40 = ZEXT3264(auVar47);
        auVar78 = vpand_avx2(auVar42,auVar54);
        auVar43 = vpmaddwd_avx2(auVar47,auVar73);
        auVar53 = vpmaddwd_avx2(auVar78,auVar73);
        if ((auVar41._0_4_ & 1) != 0) goto code_r0x0033b494;
code_r0x0033b3fc:
        auVar47 = vpslld_avx2(auVar38,8);
        auVar73 = vpslld_avx2(auVar43,8);
        auVar78 = auVar71;
        if (iVar5 != 0x6f && iVar5 != 0x47) goto code_r0x0033b413;
code_r0x0033b4ce:
        iVar50 = auVar43._0_4_ + auVar47._0_4_;
        iVar57 = auVar43._4_4_ + auVar47._4_4_;
        iVar58 = auVar43._8_4_ + auVar47._8_4_;
        iVar59 = auVar43._12_4_ + auVar47._12_4_;
        iVar60 = auVar43._16_4_ + auVar47._16_4_;
        iVar61 = auVar43._20_4_ + auVar47._20_4_;
        iVar62 = auVar43._24_4_ + auVar47._24_4_;
        iVar63 = auVar43._28_4_ + auVar47._28_4_;
        auVar39._32_32_ = auVar40._32_32_;
        auVar39._0_32_ = vpslld_avx2(auVar78,0x18);
        auVar76 = vpslld_avx2(auVar43,0x10);
        if (iVar5 == 0x1b) goto code_r0x0033b4e6;
code_r0x0033b42b:
        auVar47 = vpslld_avx2(auVar53,0x10);
        auVar11._0_4_ = iVar50 + auVar47._0_4_ + auVar39._0_4_;
        auVar11._4_4_ = iVar57 + auVar47._4_4_ + auVar39._4_4_;
        auVar11._8_4_ = iVar58 + auVar47._8_4_ + auVar39._8_4_;
        auVar11._12_4_ = iVar59 + auVar47._12_4_ + auVar39._12_4_;
        auVar11._16_4_ = iVar60 + auVar47._16_4_ + auVar39._16_4_;
        auVar11._20_4_ = iVar61 + auVar47._20_4_ + auVar39._20_4_;
        auVar11._24_4_ = iVar62 + auVar47._24_4_ + auVar39._24_4_;
        auVar11._28_4_ = iVar63 + auVar47._28_4_ + auVar39._28_4_;
      }
      else {
        auVar47 = auVar53;
        auVar73 = auVar38;
        auVar78 = auVar43;
        if ((bVar29 & 1) != 0) goto code_r0x0033b3ed;
code_r0x0033b452:
        if ((auVar36._0_4_ & 1) != 0) goto code_r0x0033b464;
code_r0x0033b3f3:
        if ((auVar41._0_4_ & 1) == 0) goto code_r0x0033b3fc;
code_r0x0033b494:
        auVar47 = vpmaskmovd_avx2(auVar37,*(undefined1 (*) [32])(param_2 + lVar35 * 4));
        auVar40 = ZEXT3264(auVar47);
        auVar53 = vpshufb_avx2(auVar47,_UNK_005e1840);
        auVar43 = vpshufb_avx2(auVar47,_UNK_005e23c0);
        auVar78 = vpsrld_avx2(auVar47,0x18);
        auVar38 = vpand_avx2(auVar47,auVar71);
        auVar47 = vpslld_avx2(auVar38,8);
        auVar73 = vpslld_avx2(auVar43,8);
        if (iVar5 == 0x6f || iVar5 == 0x47) goto code_r0x0033b4ce;
code_r0x0033b413:
        iVar50 = auVar73._0_4_ + auVar38._0_4_;
        iVar57 = auVar73._4_4_ + auVar38._4_4_;
        iVar58 = auVar73._8_4_ + auVar38._8_4_;
        iVar59 = auVar73._12_4_ + auVar38._12_4_;
        iVar60 = auVar73._16_4_ + auVar38._16_4_;
        iVar61 = auVar73._20_4_ + auVar38._20_4_;
        iVar62 = auVar73._24_4_ + auVar38._24_4_;
        iVar63 = auVar73._28_4_ + auVar38._28_4_;
        auVar39._32_32_ = auVar40._32_32_;
        auVar39._0_32_ = vpslld_avx2(auVar78,0x18);
        auVar76 = vpslld_avx2(auVar43,0x10);
        if (iVar5 != 0x1b) goto code_r0x0033b42b;
code_r0x0033b4e6:
        auVar66._0_4_ = auVar76._0_4_ + auVar47._0_4_;
        auVar66._4_4_ = auVar76._4_4_ + auVar47._4_4_;
        auVar66._8_4_ = auVar76._8_4_ + auVar47._8_4_;
        auVar66._12_4_ = auVar76._12_4_ + auVar47._12_4_;
        auVar66._16_4_ = auVar76._16_4_ + auVar47._16_4_;
        auVar66._20_4_ = auVar76._20_4_ + auVar47._20_4_;
        auVar66._24_4_ = auVar76._24_4_ + auVar47._24_4_;
        auVar66._28_4_ = auVar76._28_4_ + auVar47._28_4_;
        auVar54 = vpslld_avx2(auVar53,0x18);
        auVar47 = vpor_avx2(auVar78,auVar66);
        auVar11._0_4_ = auVar47._0_4_ + auVar54._0_4_;
        auVar11._4_4_ = auVar47._4_4_ + auVar54._4_4_;
        auVar11._8_4_ = auVar47._8_4_ + auVar54._8_4_;
        auVar11._12_4_ = auVar47._12_4_ + auVar54._12_4_;
        auVar11._16_4_ = auVar47._16_4_ + auVar54._16_4_;
        auVar11._20_4_ = auVar47._20_4_ + auVar54._20_4_;
        auVar11._24_4_ = auVar47._24_4_ + auVar54._24_4_;
        auVar11._28_4_ = auVar47._28_4_ + auVar54._28_4_;
      }
      auVar19._4_4_ = iVar2;
      auVar19._0_4_ = iVar2;
      auVar19._8_4_ = iVar2;
      auVar19._12_4_ = iVar2;
      auVar19._16_4_ = iVar2;
      auVar19._20_4_ = iVar2;
      auVar19._24_4_ = iVar2;
      auVar19._28_4_ = iVar2;
      auVar47 = vpmulld_avx2(auVar53,auVar19);
      auVar18._4_4_ = iVar3;
      auVar18._0_4_ = iVar3;
      auVar18._8_4_ = iVar3;
      auVar18._12_4_ = iVar3;
      auVar18._16_4_ = iVar3;
      auVar18._20_4_ = iVar3;
      auVar18._24_4_ = iVar3;
      auVar18._28_4_ = iVar3;
      auVar66 = vpmulld_avx2(auVar43,auVar18);
      auVar17._4_4_ = iVar4;
      auVar17._0_4_ = iVar4;
      auVar17._8_4_ = iVar4;
      auVar17._12_4_ = iVar4;
      auVar17._16_4_ = iVar4;
      auVar17._20_4_ = iVar4;
      auVar17._24_4_ = iVar4;
      auVar17._28_4_ = iVar4;
      auVar8 = vpmulld_avx2(auVar38,auVar17);
      auVar54 = vpcmpeqd_avx2(auVar71,auVar71);
      auVar14._4_4_ = uVar68;
      auVar14._0_4_ = uVar68;
      auVar14._8_4_ = uVar68;
      auVar14._12_4_ = uVar68;
      auVar14._16_4_ = uVar68;
      auVar14._20_4_ = uVar68;
      auVar14._24_4_ = uVar68;
      auVar14._28_4_ = uVar68;
      auVar9 = vpmulld_avx2(auVar38,auVar14);
      auVar55._0_4_ = auVar8._0_4_ + auVar66._0_4_ + auVar47._0_4_ + iVar22;
      auVar55._4_4_ = auVar8._4_4_ + auVar66._4_4_ + auVar47._4_4_ + iVar22;
      auVar55._8_4_ = auVar8._8_4_ + auVar66._8_4_ + auVar47._8_4_ + iVar22;
      auVar55._12_4_ = auVar8._12_4_ + auVar66._12_4_ + auVar47._12_4_ + iVar22;
      auVar55._16_4_ = auVar8._16_4_ + auVar66._16_4_ + auVar47._16_4_ + iVar22;
      auVar55._20_4_ = auVar8._20_4_ + auVar66._20_4_ + auVar47._20_4_ + iVar22;
      auVar55._24_4_ = auVar8._24_4_ + auVar66._24_4_ + auVar47._24_4_ + iVar22;
      auVar55._28_4_ = auVar8._28_4_ + auVar66._28_4_ + auVar47._28_4_ + iVar22;
      auVar55 = vpsrad_avx2(auVar55,0xf);
      auVar47 = vpmaxud_avx2(auVar55,auVar75);
      auVar66 = vpcmpgtd_avx2(auVar55,auVar54);
      auVar47 = vpcmpeqd_avx2(auVar47,auVar55);
      auVar47 = vblendvps_avx(auVar55,auVar66,auVar47);
      auVar15._4_4_ = uVar67;
      auVar15._0_4_ = uVar67;
      auVar15._8_4_ = uVar67;
      auVar15._12_4_ = uVar67;
      auVar15._16_4_ = uVar67;
      auVar15._20_4_ = uVar67;
      auVar15._24_4_ = uVar67;
      auVar15._28_4_ = uVar67;
      auVar66 = vpmulld_avx2(auVar43,auVar15);
      auVar16._4_4_ = uVar48;
      auVar16._0_4_ = uVar48;
      auVar16._8_4_ = uVar48;
      auVar16._12_4_ = uVar48;
      auVar16._16_4_ = uVar48;
      auVar16._20_4_ = uVar48;
      auVar16._24_4_ = uVar48;
      auVar16._28_4_ = uVar48;
      auVar55 = vpmulld_avx2(auVar53,auVar16);
      auVar10._4_4_ = uVar44;
      auVar10._0_4_ = uVar44;
      auVar10._8_4_ = uVar44;
      auVar10._12_4_ = uVar44;
      auVar10._16_4_ = uVar44;
      auVar10._20_4_ = uVar44;
      auVar10._24_4_ = uVar44;
      auVar10._28_4_ = uVar44;
      auVar10 = vpmulld_avx2(auVar43,auVar10);
      auVar8._0_4_ = auVar9._0_4_ + auVar66._0_4_ + auVar55._0_4_ + iVar26;
      auVar8._4_4_ = auVar9._4_4_ + auVar66._4_4_ + auVar55._4_4_ + iVar26;
      auVar8._8_4_ = auVar9._8_4_ + auVar66._8_4_ + auVar55._8_4_ + iVar26;
      auVar8._12_4_ = auVar9._12_4_ + auVar66._12_4_ + auVar55._12_4_ + iVar26;
      auVar8._16_4_ = auVar9._16_4_ + auVar66._16_4_ + auVar55._16_4_ + iVar26;
      auVar8._20_4_ = auVar9._20_4_ + auVar66._20_4_ + auVar55._20_4_ + iVar26;
      auVar8._24_4_ = auVar9._24_4_ + auVar66._24_4_ + auVar55._24_4_ + iVar26;
      auVar8._28_4_ = auVar9._28_4_ + auVar66._28_4_ + auVar55._28_4_ + iVar26;
      auVar55 = vpsrad_avx2(auVar8,0xf);
      auVar43 = vpmaxud_avx2(auVar55,auVar75);
      auVar66 = vpcmpgtd_avx2(auVar55,auVar54);
      auVar43 = vpcmpeqd_avx2(auVar55,auVar43);
      auVar43 = vblendvps_avx(auVar55,auVar66,auVar43);
      auVar13._4_4_ = uVar49;
      auVar13._0_4_ = uVar49;
      auVar13._8_4_ = uVar49;
      auVar13._12_4_ = uVar49;
      auVar13._16_4_ = uVar49;
      auVar13._20_4_ = uVar49;
      auVar13._24_4_ = uVar49;
      auVar13._28_4_ = uVar49;
      auVar66 = vpmulld_avx2(auVar53,auVar13);
      auVar12._4_4_ = uVar45;
      auVar12._0_4_ = uVar45;
      auVar12._8_4_ = uVar45;
      auVar12._12_4_ = uVar45;
      auVar12._16_4_ = uVar45;
      auVar12._20_4_ = uVar45;
      auVar12._24_4_ = uVar45;
      auVar12._28_4_ = uVar45;
      auVar55 = vpmulld_avx2(auVar38,auVar12);
      auVar8 = vpshufb_avx2(auVar43,_UNK_005e2060);
      auVar9._0_4_ = auVar66._0_4_ + iVar26 + auVar55._0_4_ + auVar10._0_4_;
      auVar9._4_4_ = auVar66._4_4_ + iVar26 + auVar55._4_4_ + auVar10._4_4_;
      auVar9._8_4_ = auVar66._8_4_ + iVar26 + auVar55._8_4_ + auVar10._8_4_;
      auVar9._12_4_ = auVar66._12_4_ + iVar26 + auVar55._12_4_ + auVar10._12_4_;
      auVar9._16_4_ = auVar66._16_4_ + iVar26 + auVar55._16_4_ + auVar10._16_4_;
      auVar9._20_4_ = auVar66._20_4_ + iVar26 + auVar55._20_4_ + auVar10._20_4_;
      auVar9._24_4_ = auVar66._24_4_ + iVar26 + auVar55._24_4_ + auVar10._24_4_;
      auVar9._28_4_ = auVar66._28_4_ + iVar26 + auVar55._28_4_ + auVar10._28_4_;
      auVar66 = vpsrad_avx2(auVar9,0xf);
      auVar43 = vpmaxud_avx2(auVar66,auVar75);
      auVar54 = vpcmpgtd_avx2(auVar66,auVar54);
      auVar43 = vpcmpeqd_avx2(auVar43,auVar66);
      auVar43 = vblendvps_avx(auVar66,auVar54,auVar43);
      auVar43 = vpshufb_avx2(auVar43,_UNK_005e16a0);
      auVar56._0_4_ = auVar47._0_4_ & uVar30;
      auVar56._4_4_ = auVar47._4_4_ & uVar30;
      auVar56._8_4_ = auVar47._8_4_ & uVar30;
      auVar56._12_4_ = auVar47._12_4_ & uVar30;
      auVar56._16_4_ = auVar47._16_4_ & uVar30;
      auVar56._20_4_ = auVar47._20_4_ & uVar30;
      auVar56._24_4_ = auVar47._24_4_ & uVar30;
      auVar56._28_4_ = auVar47._28_4_ & uVar30;
      auVar47 = vpor_avx2(auVar43,auVar39._0_32_);
      *(undefined1 (*) [32])(param_1 + 0x1e0 + lVar35 * 4) = auVar8 | auVar56 | auVar47;
      if (iVar5 == 0x19) {
        auVar43 = vpslld_avx2(auVar38,0x18);
        auVar47 = vpslld_avx2(auVar53,8);
        auVar7._0_4_ = auVar76._0_4_ + auVar43._0_4_ + auVar47._0_4_;
        auVar7._4_4_ = auVar76._4_4_ + auVar43._4_4_ + auVar47._4_4_;
        auVar7._8_4_ = auVar76._8_4_ + auVar43._8_4_ + auVar47._8_4_;
        auVar7._12_4_ = auVar76._12_4_ + auVar43._12_4_ + auVar47._12_4_;
        auVar7._16_4_ = auVar76._16_4_ + auVar43._16_4_ + auVar47._16_4_;
        auVar7._20_4_ = auVar76._20_4_ + auVar43._20_4_ + auVar47._20_4_;
        auVar7._24_4_ = auVar76._24_4_ + auVar43._24_4_ + auVar47._24_4_;
        auVar7._28_4_ = auVar76._28_4_ + auVar43._28_4_ + auVar47._28_4_;
        auVar11 = vpor_avx2(auVar78,auVar7);
      }
      if (iVar5 == 2 || iVar5 == 0x1a) {
        auVar47 = vpslld_avx2(auVar38,0x10);
        iVar50 = auVar53._0_4_ + auVar39._0_4_;
        iVar57 = auVar53._4_4_ + auVar39._4_4_;
        iVar58 = auVar53._8_4_ + auVar39._8_4_;
        iVar59 = auVar53._12_4_ + auVar39._12_4_;
        iVar60 = auVar53._16_4_ + auVar39._16_4_;
        iVar61 = auVar53._20_4_ + auVar39._20_4_;
        iVar62 = auVar53._24_4_ + auVar39._24_4_;
        iVar63 = auVar53._28_4_ + auVar39._28_4_;
        auVar39 = ZEXT3264(CONCAT428(iVar63,CONCAT424(iVar62,CONCAT420(iVar61,CONCAT416(iVar60,
                                                  CONCAT412(iVar59,CONCAT48(iVar58,CONCAT44(iVar57,
                                                  iVar50))))))));
        auVar11._0_4_ = auVar73._0_4_ + auVar47._0_4_ + iVar50;
        auVar11._4_4_ = auVar73._4_4_ + auVar47._4_4_ + iVar57;
        auVar11._8_4_ = auVar73._8_4_ + auVar47._8_4_ + iVar58;
        auVar11._12_4_ = auVar73._12_4_ + auVar47._12_4_ + iVar59;
        auVar11._16_4_ = auVar73._16_4_ + auVar47._16_4_ + iVar60;
        auVar11._20_4_ = auVar73._20_4_ + auVar47._20_4_ + iVar61;
        auVar11._24_4_ = auVar73._24_4_ + auVar47._24_4_ + iVar62;
        auVar11._28_4_ = auVar73._28_4_ + auVar47._28_4_ + iVar63;
      }
      auVar38._0_4_ = auVar42._0_4_ + iVar25;
      auVar38._4_4_ = auVar42._4_4_ + iVar25;
      auVar38._8_4_ = auVar42._8_4_ + iVar25;
      auVar38._12_4_ = auVar42._12_4_ + iVar25;
      auVar38._16_4_ = auVar42._16_4_ + iVar25;
      auVar38._20_4_ = auVar42._20_4_ + iVar25;
      auVar38._24_4_ = auVar42._24_4_ + iVar25;
      auVar38._28_4_ = auVar42._28_4_ + iVar25;
      *(undefined1 (*) [32])(param_1 + 0x5e0 + lVar35 * 4) = auVar11;
      lVar35 = lVar35 + 8;
      auVar42 = auVar38;
    } while (lVar35 != 0x100);
  }
  return;
}

