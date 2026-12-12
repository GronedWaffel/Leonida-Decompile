/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_mdct_pfa_15xM_fwd_double_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  double *pdVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  int iVar18;
  int iVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  ulong uVar34;
  int *piVar35;
  uint uVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  int *piVar40;
  double dVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  double dVar45;
  double dVar47;
  double dVar48;
  double dVar49;
  undefined1 auVar46 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  double dVar52;
  double dVar54;
  undefined1 auVar53 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  double dVar62;
  double dVar64;
  undefined1 auVar63 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  double dVar71;
  double dVar75;
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar76 [16];
  double dVar77;
  double dVar79;
  undefined1 auVar78 [16];
  undefined1 auStack_2b8 [48];
  undefined1 auStack_288 [32];
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [304];
  undefined1 auStack_128 [8];
  double adStack_120 [11];
  undefined1 auStack_c8 [16];
  double dStack_b8;
  double dStack_b0;
  double dStack_a8;
  double dStack_a0;
  double dStack_98;
  double dStack_90;
  double dStack_88;
  double dStack_80;
  double dStack_78;
  double dStack_70;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  double dStack_50;
  undefined1 auStack_48 [16];
  
  lVar33 = *(long *)(param_1 + 4);
  piVar35 = *(int **)(param_1 + 8);
  iVar3 = *param_1;
  lVar31 = *(long *)(param_1 + 2);
  iVar4 = *piVar35;
  lVar29 = (long)iVar4;
  iVar18 = iVar4 * 0xf;
  if (0 < lVar29) {
    lVar32 = *(long *)(piVar35 + 2);
    lVar6 = *(long *)(param_1 + 6);
    iVar19 = iVar4 * 0x2d;
    lVar38 = 0;
    lVar39 = lVar31;
    uVar34 = _UNK_005b1e70;
    do {
      uVar28 = ff_tx_tab_53_double._80_8_;
      uVar27 = ff_tx_tab_53_double._72_8_;
      uVar26 = ff_tx_tab_53_double._64_8_;
      lVar30 = 0;
      do {
        uVar5 = *(uint *)(lVar39 + lVar30);
        dVar41 = *(double *)(param_3 + (long)(int)(uVar5 + iVar18) * 8);
        uVar36 = ~uVar5;
        if ((int)uVar5 < iVar18) {
          dVar41 = *(double *)(param_3 + (long)(int)(iVar18 + uVar36) * 8) - dVar41;
          dVar45 = (double)((ulong)(*(double *)(param_3 + (long)(int)(uVar5 + iVar19) * 8) +
                                   *(double *)(param_3 + (long)(int)(uVar36 + iVar19) * 8)) ^ uVar34
                           );
        }
        else {
          dVar45 = *(double *)(param_3 + (ulong)(uVar5 + iVar4 * -0xf) * 8) -
                   *(double *)(param_3 + (long)(int)(uVar36 + iVar19) * 8);
          dVar41 = (double)((ulong)(dVar41 + *(double *)
                                              (param_3 + (long)(int)(iVar4 * 0x4b + uVar36) * 8)) ^
                           uVar34);
        }
        lVar37 = (long)((int)uVar5 >> 1) * 0x10;
        dVar62 = *(double *)(lVar33 + 8 + lVar37);
        dVar64 = *(double *)(lVar33 + lVar37);
        *(double *)(auStack_128 + lVar30 * 4 + 8) = dVar41 * dVar64 - dVar45 * dVar62;
        *(double *)(auStack_128 + lVar30 * 4) = dVar41 * dVar62 + dVar45 * dVar64;
        lVar30 = lVar30 + 4;
      } while (lVar30 != 0x3c);
      lVar39 = lVar39 + 0x3c;
      lVar30 = lVar38 * 4;
      lVar38 = lVar38 + 1;
      auStack_2b8._8_8_ = adStack_120[2];
      auStack_2b8._0_8_ = adStack_120[1];
      auStack_288._8_8_ = dStack_70;
      auStack_288._0_8_ = dStack_78;
      lVar30 = (long)*(int *)(lVar32 + lVar30) * 0x10;
      auStack_258._8_8_ = adStack_120[8];
      auStack_258._0_8_ = adStack_120[7];
      dVar77 = adStack_120[7] + adStack_120[9] + adStack_120[5];
      dVar79 = adStack_120[8] + adStack_120[10] + adStack_120[6];
      auStack_268._8_8_ = dStack_a0;
      auStack_268._0_8_ = dStack_a8;
      dVar41 = auStack_c8._0_8_ + dStack_b8 + dStack_a8;
      dVar45 = auStack_c8._8_8_ + dStack_b0 + dStack_a0;
      auVar58._0_8_ = dStack_88 + dStack_78 + dStack_98;
      auVar58._8_8_ = dStack_80 + dStack_70 + dStack_90;
      dVar62 = dStack_58 + auStack_48._0_8_;
      dVar64 = dStack_50 + auStack_48._8_8_;
      dVar52 = auStack_128 + adStack_120[1] + adStack_120[3];
      dVar54 = auStack_128._8_8_ + adStack_120[2] + adStack_120[4];
      auVar50._0_8_ = dStack_68 + dVar62;
      auVar50._8_8_ = dStack_60 + dVar64;
      dVar71 = dVar41 + auVar58._0_8_;
      dVar75 = dVar45 + auVar58._8_8_;
      auVar63._0_8_ = (double)ff_tx_tab_53_double._80_8_ * dVar62;
      auVar63._8_8_ = (double)ff_tx_tab_53_double._80_8_ * dVar64;
      dVar62 = dVar77 + auVar50._0_8_;
      dVar64 = dVar79 + auVar50._8_8_;
      pdVar1 = (double *)(lVar6 + lVar30);
      *pdVar1 = dVar71 + dVar62 + dVar52;
      pdVar1[1] = dVar75 + dVar64 + dVar54;
      uVar25 = ff_tx_tab_53_double._48_8_;
      uVar24 = ff_tx_tab_53_double._32_8_;
      lVar30 = lVar6 + lVar30;
      auVar42._0_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar62 - (double)ff_tx_tab_53_double._16_8_ * dVar71;
      auVar42._8_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar64 - (double)ff_tx_tab_53_double._16_8_ * dVar75;
      auVar78._0_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar71 - (double)ff_tx_tab_53_double._16_8_ * dVar62;
      auVar78._8_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar75 - (double)ff_tx_tab_53_double._16_8_ * dVar64;
      auVar72._0_8_ = (double)uVar28 * (adStack_120[1] + adStack_120[3]);
      auVar72._8_8_ = (double)uVar28 * (adStack_120[2] + adStack_120[4]);
      auVar9._8_8_ = adStack_120[4];
      auVar9._0_8_ = adStack_120[3];
      auVar8 = vsubpd_avx(auStack_2b8._0_16_,auVar9);
      auVar9 = vsubpd_avx(_auStack_128,auVar72);
      auVar8 = vshufpd_avx(auVar8,auVar8,1);
      auVar66._0_8_ = auVar8._0_8_ * (double)uVar26;
      auVar66._8_8_ = auVar8._8_8_ * (double)uVar27;
      dVar64 = auVar9._0_8_ + auVar66._0_8_;
      dVar47 = auVar9._8_8_ + auVar66._8_8_;
      auVar10 = vsubpd_avx(auVar9,auVar66);
      auVar73._0_8_ = (adStack_120[7] + adStack_120[9]) * (double)uVar28;
      auVar73._8_8_ = (adStack_120[8] + adStack_120[10]) * (double)uVar28;
      auVar65._0_8_ = (double)uVar28 * (dStack_88 + dStack_78);
      auVar65._8_8_ = (double)uVar28 * (dStack_80 + dStack_70);
      auVar8._8_8_ = adStack_120[10];
      auVar8._0_8_ = adStack_120[9];
      auVar8 = vsubpd_avx(auStack_258._0_16_,auVar8);
      auVar11._8_8_ = adStack_120[6];
      auVar11._0_8_ = adStack_120[5];
      auVar9 = vsubpd_avx(auVar11,auVar73);
      auVar8 = vshufpd_avx(auVar8,auVar8,1);
      auVar67._0_8_ = auVar8._0_8_ * (double)uVar26;
      auVar67._8_8_ = auVar8._8_8_ * (double)uVar27;
      auVar11 = vsubpd_avx(auVar9,auVar67);
      auVar46._0_8_ = auVar9._0_8_ + auVar67._0_8_;
      dVar62 = auVar9._8_8_ + auVar67._8_8_;
      auVar74._0_8_ = (double)uVar28 * (dStack_b8 + dStack_a8);
      auVar74._8_8_ = (double)uVar28 * (dStack_b0 + dStack_a0);
      auVar12._8_8_ = dStack_b0;
      auVar12._0_8_ = dStack_b8;
      auVar8 = vsubpd_avx(auVar12,auStack_268);
      auVar9 = vsubpd_avx(auStack_c8,auVar74);
      auVar8 = vshufpd_avx(auVar8,auVar8,1);
      auVar68._0_8_ = auVar8._0_8_ * (double)uVar26;
      auVar68._8_8_ = auVar8._8_8_ * (double)uVar27;
      auVar12 = vsubpd_avx(auVar9,auVar68);
      dVar71 = auVar9._0_8_ + auVar68._0_8_;
      dVar48 = auVar9._8_8_ + auVar68._8_8_;
      auVar23._8_8_ = dStack_80;
      auVar23._0_8_ = dStack_88;
      auVar8 = vsubpd_avx(auVar23,auStack_288._0_16_);
      auVar13._8_8_ = dStack_90;
      auVar13._0_8_ = dStack_98;
      auVar9 = vsubpd_avx(auVar13,auVar65);
      auVar8 = vshufpd_avx(auVar8,auVar8,1);
      auVar69._0_8_ = auVar8._0_8_ * (double)uVar26;
      auVar69._8_8_ = auVar8._8_8_ * (double)uVar27;
      auVar13 = vsubpd_avx(auVar9,auVar69);
      auVar22._8_8_ = dStack_50;
      auVar22._0_8_ = dStack_58;
      auVar8 = vsubpd_avx(auVar22,auStack_48);
      auVar14._8_8_ = dStack_60;
      auVar14._0_8_ = dStack_68;
      auVar8 = vshufpd_avx(auVar8,auVar8,1);
      auVar57._0_8_ = (double)uVar26 * auVar8._0_8_;
      auVar57._8_8_ = (double)uVar27 * auVar8._8_8_;
      auVar8 = vsubpd_avx(auVar14,auVar63);
      auVar21._8_8_ = auVar9._8_8_ + auVar69._8_8_;
      auVar21._0_8_ = auVar9._0_8_ + auVar69._0_8_;
      dVar75 = auVar8._0_8_ + auVar57._0_8_;
      dVar49 = auVar8._8_8_ + auVar57._8_8_;
      auVar14 = vsubpd_avx(auVar8,auVar57);
      auVar17._8_8_ = dVar79;
      auVar17._0_8_ = dVar77;
      auVar9 = vsubpd_avx(auVar17,auVar50);
      auVar16._8_8_ = dVar45;
      auVar16._0_8_ = dVar41;
      auVar15 = vsubpd_avx(auVar16,auVar58);
      auVar59._0_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar9._0_8_ +
           auVar15._0_8_ * (double)ff_tx_tab_53_double._48_8_;
      auVar59._8_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar9._8_8_ +
           auVar15._8_8_ * (double)ff_tx_tab_53_double._48_8_;
      auVar7 = vshufpd_avx(auVar59,auVar59,1);
      auVar16 = vsubpd_avx(auVar42,auVar7);
      pdVar1 = (double *)(lVar29 * 0x60 + lVar30);
      *pdVar1 = dVar52 + auVar42._0_8_ + auVar7._0_8_;
      pdVar1[1] = dVar54 + auVar16._8_8_;
      auVar8 = vblendpd_avx(auVar21,auVar13,2);
      auVar43._0_8_ = (double)uVar24 * auVar15._0_8_ - (double)uVar25 * auVar9._0_8_;
      auVar43._8_8_ = (double)uVar24 * auVar15._8_8_ - (double)uVar25 * auVar9._8_8_;
      auVar15 = vshufpd_avx(auVar43,auVar43,1);
      auVar17 = vsubpd_avx(auVar78,auVar15);
      pdVar1 = (double *)(lVar29 * 0xc0 + lVar30);
      *pdVar1 = dVar52 + auVar17._0_8_;
      pdVar1[1] = dVar54 + auVar78._8_8_ + auVar15._8_8_;
      auVar20._8_8_ = dVar48;
      auVar20._0_8_ = dVar71;
      auVar9 = vblendpd_avx(auVar12,auVar20,1);
      pdVar1 = (double *)(lVar29 * 0x30 + lVar30);
      *pdVar1 = dVar52 + auVar78._0_8_ + auVar15._0_8_;
      pdVar1[1] = dVar54 + auVar17._8_8_;
      auVar15._8_8_ = dVar49;
      auVar15._0_8_ = dVar75;
      auVar15 = vblendpd_avx(auVar14,auVar15,1);
      pdVar1 = (double *)(lVar29 * 0x90 + lVar30);
      *pdVar1 = dVar52 + auVar16._0_8_;
      pdVar1[1] = dVar54 + auVar42._8_8_ + auVar7._8_8_;
      dVar77 = auVar10._8_8_;
      auStack_258._0_8_ = auVar11._0_8_;
      auStack_258._8_8_ = auVar11._8_8_;
      dVar52 = auVar9._0_8_ + auVar8._0_8_;
      dVar54 = auVar9._8_8_ + auVar8._8_8_;
      auVar8 = vsubpd_avx(auVar9,auVar8);
      auVar46._8_8_ = auStack_258._8_8_;
      dVar41 = auVar46._0_8_ + auVar15._0_8_;
      dVar45 = (double)auStack_258._8_8_ + auVar15._8_8_;
      auVar9 = vsubpd_avx(auVar46,auVar15);
      pdVar1 = (double *)(lVar29 * 0xa0 + lVar30);
      *pdVar1 = dVar52 + dVar41 + dVar64;
      pdVar1[1] = dVar54 + dVar45 + dVar77;
      auVar53._0_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar41 - (double)ff_tx_tab_53_double._16_8_ * dVar52;
      auVar53._8_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar45 - (double)ff_tx_tab_53_double._16_8_ * dVar54;
      auVar70._0_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar52 - (double)ff_tx_tab_53_double._16_8_ * dVar41;
      auVar70._8_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar54 - (double)ff_tx_tab_53_double._16_8_ * dVar45;
      auVar55._0_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar9._0_8_ +
           auVar8._0_8_ * (double)ff_tx_tab_53_double._48_8_;
      auVar55._8_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar9._8_8_ +
           auVar8._8_8_ * (double)ff_tx_tab_53_double._48_8_;
      auVar60._0_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar8._0_8_ -
           (double)ff_tx_tab_53_double._48_8_ * auVar9._0_8_;
      auVar60._8_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar8._8_8_ -
           (double)ff_tx_tab_53_double._48_8_ * auVar9._8_8_;
      dVar52 = auVar10._0_8_;
      auVar8 = vblendpd_avx(auVar21,auVar13,1);
      auVar76._8_8_ = dVar62;
      auVar76._0_8_ = auStack_258._0_8_;
      auVar10._8_8_ = dVar48;
      auVar10._0_8_ = dVar71;
      auVar9 = vblendpd_avx(auVar12,auVar10,2);
      auVar7._8_8_ = dVar49;
      auVar7._0_8_ = dVar75;
      auVar15 = vblendpd_avx(auVar14,auVar7,2);
      auVar7 = vshufpd_avx(auVar55,auVar55,1);
      auVar10 = vshufpd_avx(auVar60,auVar60,1);
      auVar11 = vsubpd_avx(auVar53,auVar7);
      auVar12 = vsubpd_avx(auVar70,auVar10);
      pdVar1 = (double *)(lVar29 * 0x10 + lVar30);
      *pdVar1 = dVar64 + auVar53._0_8_ + auVar7._0_8_;
      pdVar1[1] = dVar77 + auVar11._8_8_;
      dVar45 = auVar8._0_8_ + auVar9._0_8_;
      dVar71 = auVar8._8_8_ + auVar9._8_8_;
      auVar8 = vsubpd_avx(auVar9,auVar8);
      pdVar1 = (double *)(lVar29 * 0x70 + lVar30);
      *pdVar1 = dVar64 + auVar12._0_8_;
      pdVar1[1] = dVar77 + auVar70._8_8_ + auVar10._8_8_;
      pdVar1 = (double *)(lVar29 * 0xd0 + lVar30);
      *pdVar1 = dVar64 + auVar70._0_8_ + auVar10._0_8_;
      pdVar1[1] = dVar77 + auVar12._8_8_;
      pdVar1 = (double *)(lVar29 * 0x40 + lVar30);
      *pdVar1 = dVar64 + auVar11._0_8_;
      pdVar1[1] = dVar77 + auVar53._8_8_ + auVar7._8_8_;
      dVar41 = (double)auStack_258._0_8_ + auVar15._0_8_;
      dVar62 = dVar62 + auVar15._8_8_;
      auVar9 = vsubpd_avx(auVar76,auVar15);
      pdVar1 = (double *)(lVar29 * 0x50 + lVar30);
      *pdVar1 = dVar52 + dVar41 + dVar45;
      pdVar1[1] = dVar47 + dVar62 + dVar71;
      uVar34 = _UNK_005b1e70;
      auVar61._0_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar41 - (double)ff_tx_tab_53_double._16_8_ * dVar45;
      auVar61._8_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar62 - (double)ff_tx_tab_53_double._16_8_ * dVar71;
      auVar44._0_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar45 - (double)ff_tx_tab_53_double._16_8_ * dVar41;
      auVar44._8_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar71 - (double)ff_tx_tab_53_double._16_8_ * dVar62;
      auVar56._0_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar8._0_8_ -
           (double)ff_tx_tab_53_double._48_8_ * auVar9._0_8_;
      auVar56._8_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar8._8_8_ -
           (double)ff_tx_tab_53_double._48_8_ * auVar9._8_8_;
      auVar51._0_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar9._0_8_ +
           auVar8._0_8_ * (double)ff_tx_tab_53_double._48_8_;
      auVar51._8_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar9._8_8_ +
           auVar8._8_8_ * (double)ff_tx_tab_53_double._48_8_;
      auVar8 = vshufpd_avx(auVar56,auVar56,1);
      auVar15 = vsubpd_avx(auVar44,auVar8);
      auVar9 = vshufpd_avx(auVar51,auVar51,1);
      auVar7 = vsubpd_avx(auVar61,auVar9);
      pdVar1 = (double *)(lVar29 * 0xb0 + lVar30);
      *pdVar1 = dVar52 + auVar61._0_8_ + auVar9._0_8_;
      pdVar1[1] = dVar47 + auVar7._8_8_;
      pdVar1 = (double *)(lVar29 * 0x20 + lVar30);
      *pdVar1 = dVar52 + auVar15._0_8_;
      pdVar1[1] = dVar47 + auVar44._8_8_ + auVar8._8_8_;
      pdVar1 = (double *)(lVar29 * 0x80 + lVar30);
      *pdVar1 = dVar52 + auVar44._0_8_ + auVar8._0_8_;
      pdVar1[1] = dVar47 + auVar15._8_8_;
      pdVar1 = (double *)(lVar29 * 0xe0 + lVar30);
      *pdVar1 = dVar52 + auVar7._0_8_;
      pdVar1[1] = dVar47 + auVar61._8_8_ + auVar9._8_8_;
    } while (lVar38 != lVar29);
    piVar35 = *(int **)(param_1 + 8);
  }
  (**(code **)(param_1 + 10))
            (piVar35,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 6),0x10);
  lVar32 = lVar29 * 0x10 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar32,lVar32,0x10);
  lVar32 = lVar29 * 0x20 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar32,lVar32,0x10);
  lVar32 = lVar29 * 0x30 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar32,lVar32,0x10);
  lVar32 = lVar29 * 0x40 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar32,lVar32,0x10);
  lVar32 = lVar29 * 0x50 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar32,lVar32,0x10);
  lVar32 = lVar29 * 0x60 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar32,lVar32,0x10);
  lVar32 = lVar29 * 0x70 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar32,lVar32,0x10);
  lVar32 = lVar29 * 0x80 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar32,lVar32,0x10);
  lVar32 = lVar29 * 0x90 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar32,lVar32,0x10);
  lVar32 = lVar29 * 0xa0 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar32,lVar32,0x10);
  lVar32 = lVar29 * 0xb0 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar32,lVar32,0x10);
  lVar32 = lVar29 * 0xc0 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar32,lVar32,0x10);
  lVar32 = lVar29 * 0xd0 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar32,lVar32,0x10);
  lVar29 = lVar29 * 0xe0 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar29,lVar29,0x10);
  if (0 < iVar3 >> 2) {
    param_4 = param_4 >> 3;
    uVar34 = (ulong)(uint)(iVar3 >> 2);
    lVar6 = *(long *)(param_1 + 6);
    lVar29 = lVar33 + 8;
    lVar33 = lVar33 + -8;
    lVar39 = uVar34 * 0x10;
    lVar32 = uVar34 * 4 + (long)iVar18 * 4;
    lVar38 = (lVar39 + 8) * param_4;
    lVar30 = (lVar39 + -8) * param_4;
    piVar35 = (int *)(lVar31 + lVar32);
    piVar40 = (int *)(lVar31 + -4 + lVar32);
    lVar37 = 0;
    lVar31 = param_4 * uVar34 * 0x10;
    lVar32 = (uVar34 * 2 + -2) * param_4 * 8;
    do {
      iVar3 = *piVar35;
      iVar4 = *piVar40;
      piVar35 = piVar35 + 1;
      piVar40 = piVar40 + -1;
      lVar37 = lVar37 + 0x10;
      dVar41 = *(double *)(lVar6 + 8 + (long)iVar3 * 0x10);
      dVar45 = *(double *)(lVar6 + (long)iVar3 * 0x10);
      dVar62 = *(double *)(lVar6 + (long)iVar4 * 0x10);
      dVar64 = *(double *)(lVar6 + 8 + (long)iVar4 * 0x10);
      *(double *)(param_2 + lVar30) =
           dVar45 * *(double *)(lVar29 + lVar39) - dVar41 * *(double *)(lVar29 + -8 + lVar39);
      lVar30 = lVar30 + param_4 * -0x10;
      pdVar1 = (double *)(lVar29 + lVar39);
      lVar2 = lVar29 + -8;
      lVar29 = lVar29 + 0x10;
      *(double *)(param_2 + lVar31) = dVar45 * *(double *)(lVar2 + lVar39) + dVar41 * *pdVar1;
      lVar31 = lVar31 + param_4 * 0x10;
      *(double *)(param_2 + lVar38) =
           dVar62 * *(double *)(lVar33 + lVar39) - dVar64 * *(double *)(lVar33 + -8 + lVar39);
      lVar38 = lVar38 + param_4 * 0x10;
      pdVar1 = (double *)(lVar33 + lVar39);
      lVar2 = lVar33 + -8;
      lVar33 = lVar33 + -0x10;
      *(double *)(param_2 + lVar32) = dVar62 * *(double *)(lVar2 + lVar39) + dVar64 * *pdVar1;
      lVar32 = lVar32 + param_4 * -0x10;
    } while (lVar39 != lVar37);
  }
  return;
}

