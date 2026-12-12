/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_mdct_pfa_15xM_inv_double_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  double *pdVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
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
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  int iVar21;
  long lVar22;
  uint uVar23;
  int iVar24;
  int *piVar25;
  int *piVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  double dVar32;
  double dVar40;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  double dVar41;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  double dVar44;
  double dVar47;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar48 [16];
  double dVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  double dVar57;
  double dVar61;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  double dVar64;
  double dVar65;
  double dVar68;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auStack_288 [48];
  undefined1 auStack_258 [32];
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [8];
  double adStack_120 [15];
  undefined1 auStack_a8 [16];
  double dStack_98;
  double dStack_90;
  double dStack_88;
  double dStack_80;
  double dStack_78;
  double dStack_70;
  undefined1 auStack_68 [16];
  double dStack_58;
  double dStack_50;
  double dStack_48;
  double dStack_40;
  
  lVar30 = *(long *)(param_1 + 4);
  piVar25 = *(int **)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 2);
  iVar2 = *piVar25;
  lVar29 = (long)iVar2;
  iVar21 = *param_1 >> 1;
  uVar23 = *param_1 >> 2;
  lVar31 = lVar29 * 0x20;
  if (0 < iVar21) {
    param_4 = param_4 >> 3;
    piVar25 = *(int **)(piVar25 + 2);
    lVar22 = *(long *)(param_1 + 6);
    iVar24 = 0;
    lVar27 = lVar4;
    do {
      uVar20 = ff_tx_tab_53_double._80_8_;
      uVar19 = ff_tx_tab_53_double._72_8_;
      uVar18 = ff_tx_tab_53_double._64_8_;
      lVar28 = 0;
      do {
        dVar32 = *(double *)(lVar30 + lVar28 * 4);
        dVar40 = *(double *)(lVar30 + 8 + lVar28 * 4);
        dVar44 = *(double *)(param_3 + (long)*(int *)(lVar27 + lVar28) * param_4 * 8);
        dVar47 = *(double *)
                  (param_3 + (~(lVar29 * 2) + lVar31) * param_4 * 8 +
                  -(long)*(int *)(lVar27 + lVar28) * param_4 * 8);
        *(double *)(auStack_128 + lVar28 * 4) = dVar47 * dVar32 - dVar44 * dVar40;
        *(double *)(auStack_128 + lVar28 * 4 + 8) = dVar47 * dVar40 + dVar44 * dVar32;
        lVar28 = lVar28 + 4;
      } while (lVar28 != 0x3c);
      iVar3 = *piVar25;
      piVar25 = piVar25 + 1;
      lVar30 = lVar30 + 0xf0;
      lVar27 = lVar27 + 0x3c;
      iVar24 = iVar24 + 0xf;
      auStack_288._8_8_ = adStack_120[2];
      auStack_288._0_8_ = adStack_120[1];
      auStack_258._8_8_ = dStack_80;
      auStack_258._0_8_ = dStack_88;
      dVar57 = auStack_128 + adStack_120[1] + adStack_120[3];
      dVar61 = auStack_128._8_8_ + adStack_120[2] + adStack_120[4];
      auStack_228._8_8_ = adStack_120[8];
      auStack_228._0_8_ = adStack_120[7];
      auVar71._0_8_ = adStack_120[5] + adStack_120[7] + adStack_120[9];
      auVar71._8_8_ = adStack_120[6] + adStack_120[8] + adStack_120[10];
      dVar65 = auStack_a8._0_8_ + adStack_120[0xd];
      dVar68 = auStack_a8._8_8_ + adStack_120[0xe];
      auStack_238._8_8_ = adStack_120[0xe];
      auStack_238._0_8_ = adStack_120[0xd];
      auVar70._0_8_ = dVar65 + adStack_120[0xb];
      auVar70._8_8_ = dVar68 + adStack_120[0xc];
      auVar66._0_8_ = dStack_48 + dStack_58 + auStack_68._0_8_;
      auVar66._8_8_ = dStack_40 + dStack_50 + auStack_68._8_8_;
      dVar44 = auVar71._0_8_ + auVar66._0_8_;
      dVar47 = auVar71._8_8_ + auVar66._8_8_;
      auVar69._0_8_ = dStack_98 + dStack_88 + dStack_78;
      auVar69._8_8_ = dStack_90 + dStack_80 + dStack_70;
      dVar32 = auVar70._0_8_ + auVar69._0_8_;
      dVar40 = auVar70._8_8_ + auVar69._8_8_;
      pdVar1 = (double *)(lVar22 + (long)iVar3 * 0x10);
      *pdVar1 = dVar57 + dVar44 + dVar32;
      pdVar1[1] = dVar61 + dVar47 + dVar40;
      lVar28 = lVar22 + (long)iVar3 * 0x10;
      auVar55._0_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar44 - (double)ff_tx_tab_53_double._16_8_ * dVar32;
      auVar55._8_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar47 - (double)ff_tx_tab_53_double._16_8_ * dVar40;
      auVar50._0_8_ = (adStack_120[1] + adStack_120[3]) * (double)uVar20;
      auVar50._8_8_ = (adStack_120[2] + adStack_120[4]) * (double)uVar20;
      auVar45._0_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar32 - (double)ff_tx_tab_53_double._16_8_ * dVar44;
      auVar45._8_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar40 - (double)ff_tx_tab_53_double._16_8_ * dVar47;
      auVar6 = vsubpd_avx(_auStack_128,auVar50);
      auVar10._8_8_ = adStack_120[6];
      auVar10._0_8_ = adStack_120[5];
      auVar5._8_8_ = adStack_120[4];
      auVar5._0_8_ = adStack_120[3];
      auVar7 = vsubpd_avx(auStack_288._0_16_,auVar5);
      auVar7 = vshufpd_avx(auVar7,auVar7,1);
      auVar33._0_8_ = auVar7._0_8_ * (double)uVar18;
      auVar33._8_8_ = auVar7._8_8_ * (double)uVar19;
      auVar8 = vsubpd_avx(auVar6,auVar33);
      dVar32 = auVar6._0_8_ + auVar33._0_8_;
      dVar47 = auVar6._8_8_ + auVar33._8_8_;
      auVar51._0_8_ = (double)uVar20 * (adStack_120[7] + adStack_120[9]);
      auVar51._8_8_ = (double)uVar20 * (adStack_120[8] + adStack_120[10]);
      auVar7._8_8_ = adStack_120[10];
      auVar7._0_8_ = adStack_120[9];
      auVar7 = vsubpd_avx(auStack_228._0_16_,auVar7);
      auVar6 = vsubpd_avx(auVar10,auVar51);
      auVar7 = vshufpd_avx(auVar7,auVar7,1);
      auVar34._0_8_ = auVar7._0_8_ * (double)uVar18;
      auVar34._8_8_ = auVar7._8_8_ * (double)uVar19;
      auVar9 = vsubpd_avx(auVar6,auVar34);
      auVar39._0_8_ = auVar6._0_8_ + auVar34._0_8_;
      dVar41 = auVar6._8_8_ + auVar34._8_8_;
      auVar52._0_8_ = (double)uVar20 * dVar65;
      auVar52._8_8_ = (double)uVar20 * dVar68;
      auVar13._8_8_ = adStack_120[0xc];
      auVar13._0_8_ = adStack_120[0xb];
      auVar7 = vsubpd_avx(auStack_238,auStack_a8);
      auVar6 = vsubpd_avx(auVar13,auVar52);
      auVar7 = vshufpd_avx(auVar7,auVar7,1);
      auVar35._0_8_ = auVar7._0_8_ * (double)uVar18;
      auVar35._8_8_ = auVar7._8_8_ * (double)uVar19;
      auVar10 = vsubpd_avx(auVar6,auVar35);
      dVar40 = auVar6._0_8_ + auVar35._0_8_;
      dVar65 = auVar6._8_8_ + auVar35._8_8_;
      auVar53._0_8_ = (double)uVar20 * (dStack_88 + dStack_78);
      auVar53._8_8_ = (double)uVar20 * (dStack_80 + dStack_70);
      auVar42._0_8_ = (double)uVar20 * (dStack_48 + dStack_58);
      auVar42._8_8_ = (double)uVar20 * (dStack_40 + dStack_50);
      auVar14._8_8_ = dStack_90;
      auVar14._0_8_ = dStack_98;
      auVar11._8_8_ = dStack_70;
      auVar11._0_8_ = dStack_78;
      auVar7 = vsubpd_avx(auStack_258._0_16_,auVar11);
      auVar11 = vsubpd_avx(auStack_68,auVar42);
      auVar6 = vsubpd_avx(auVar14,auVar53);
      auVar7 = vshufpd_avx(auVar7,auVar7,1);
      auVar36._0_8_ = auVar7._0_8_ * (double)uVar18;
      auVar36._8_8_ = auVar7._8_8_ * (double)uVar19;
      auVar12 = vsubpd_avx(auVar6,auVar36);
      dVar44 = auVar6._0_8_ + auVar36._0_8_;
      dVar68 = auVar6._8_8_ + auVar36._8_8_;
      auVar15._8_8_ = dStack_50;
      auVar15._0_8_ = dStack_58;
      auVar17._8_8_ = dStack_40;
      auVar17._0_8_ = dStack_48;
      auVar7 = vsubpd_avx(auVar15,auVar17);
      auVar7 = vshufpd_avx(auVar7,auVar7,1);
      auVar37._0_8_ = auVar7._0_8_ * (double)uVar18;
      auVar37._8_8_ = auVar7._8_8_ * (double)uVar19;
      auVar13 = vsubpd_avx(auVar11,auVar37);
      dVar49 = auVar11._0_8_ + auVar37._0_8_;
      auVar7 = vsubpd_avx(auVar71,auVar66);
      auVar6 = vsubpd_avx(auVar70,auVar69);
      auStack_228._0_8_ = auVar9._0_8_;
      auStack_228._8_8_ = auVar9._8_8_;
      auVar62._0_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar7._0_8_ +
           auVar6._0_8_ * (double)ff_tx_tab_53_double._48_8_;
      auVar62._8_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar7._8_8_ +
           auVar6._8_8_ * (double)ff_tx_tab_53_double._48_8_;
      auVar16._8_8_ = dVar68;
      auVar16._0_8_ = dVar44;
      auVar38._0_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar6._0_8_ -
           (double)ff_tx_tab_53_double._48_8_ * auVar7._0_8_;
      auVar38._8_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar6._8_8_ -
           (double)ff_tx_tab_53_double._48_8_ * auVar7._8_8_;
      auVar5 = vshufpd_avx(auVar62,auVar62,1);
      auVar14 = vsubpd_avx(auVar55,auVar5);
      auVar9 = vshufpd_avx(auVar38,auVar38,1);
      auVar15 = vsubpd_avx(auVar45,auVar9);
      dVar64 = auVar8._8_8_;
      pdVar1 = (double *)(lVar29 * 0x60 + lVar28);
      *pdVar1 = dVar57 + auVar5._0_8_ + auVar55._0_8_;
      pdVar1[1] = dVar61 + auVar14._8_8_;
      auVar7 = vblendpd_avx(auVar16,auVar12,2);
      pdVar1 = (double *)(lVar29 * 0xc0 + lVar28);
      *pdVar1 = dVar57 + auVar15._0_8_;
      pdVar1[1] = dVar61 + auVar45._8_8_ + auVar9._8_8_;
      auVar6._8_8_ = dVar65;
      auVar6._0_8_ = dVar40;
      auVar6 = vblendpd_avx(auVar10,auVar6,1);
      pdVar1 = (double *)(lVar29 * 0x30 + lVar28);
      *pdVar1 = dVar57 + auVar45._0_8_ + auVar9._0_8_;
      pdVar1[1] = dVar61 + auVar15._8_8_;
      auVar58._8_8_ = auVar13._8_8_;
      auVar58._0_8_ = dVar49;
      auVar9._8_8_ = dVar68;
      auVar9._0_8_ = dVar44;
      auVar9 = vblendpd_avx(auVar9,auVar12,1);
      pdVar1 = (double *)(lVar29 * 0x90 + lVar28);
      *pdVar1 = auVar14._0_8_ + dVar57;
      pdVar1[1] = auVar5._8_8_ + auVar55._8_8_ + dVar61;
      auVar39._8_8_ = auStack_228._8_8_;
      dVar57 = auVar6._0_8_ + auVar7._0_8_;
      dVar61 = auVar6._8_8_ + auVar7._8_8_;
      auVar7 = vsubpd_avx(auVar6,auVar7);
      dVar44 = auVar39._0_8_ + dVar49;
      dVar68 = (double)auStack_228._8_8_ + auVar13._8_8_;
      auVar6 = vsubpd_avx(auVar39,auVar58);
      pdVar1 = (double *)(lVar29 * 0xa0 + lVar28);
      *pdVar1 = dVar57 + dVar44 + dVar32;
      pdVar1[1] = dVar61 + dVar68 + dVar64;
      auVar48._0_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar44 - (double)ff_tx_tab_53_double._16_8_ * dVar57;
      auVar48._8_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar68 - (double)ff_tx_tab_53_double._16_8_ * dVar61;
      auVar63._0_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar57 - (double)ff_tx_tab_53_double._16_8_ * dVar44;
      auVar63._8_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar61 - (double)ff_tx_tab_53_double._16_8_ * dVar68;
      auVar56._0_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar6._0_8_ +
           auVar7._0_8_ * (double)ff_tx_tab_53_double._48_8_;
      auVar56._8_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar6._8_8_ +
           auVar7._8_8_ * (double)ff_tx_tab_53_double._48_8_;
      auVar59._0_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar7._0_8_ -
           (double)ff_tx_tab_53_double._48_8_ * auVar6._0_8_;
      auVar59._8_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar7._8_8_ -
           (double)ff_tx_tab_53_double._48_8_ * auVar6._8_8_;
      dVar68 = auVar8._0_8_;
      auVar67._8_8_ = dVar41;
      auVar67._0_8_ = auStack_228._0_8_;
      auVar8._8_8_ = dVar65;
      auVar8._0_8_ = dVar40;
      auVar7 = vblendpd_avx(auVar10,auVar8,2);
      auVar12._8_8_ = auVar11._8_8_ + auVar37._8_8_;
      auVar12._0_8_ = dVar49;
      auVar6 = vblendpd_avx(auVar13,auVar12,2);
      auVar5 = vshufpd_avx(auVar56,auVar56,1);
      auVar8 = vshufpd_avx(auVar59,auVar59,1);
      auVar10 = vsubpd_avx(auVar48,auVar5);
      auVar11 = vsubpd_avx(auVar63,auVar8);
      pdVar1 = (double *)(lVar29 * 0x10 + lVar28);
      *pdVar1 = dVar32 + auVar48._0_8_ + auVar5._0_8_;
      pdVar1[1] = dVar64 + auVar10._8_8_;
      dVar40 = auVar7._0_8_ + auVar9._0_8_;
      dVar44 = auVar7._8_8_ + auVar9._8_8_;
      auVar7 = vsubpd_avx(auVar7,auVar9);
      pdVar1 = (double *)(lVar29 * 0x70 + lVar28);
      *pdVar1 = dVar32 + auVar11._0_8_;
      pdVar1[1] = dVar64 + auVar63._8_8_ + auVar8._8_8_;
      pdVar1 = (double *)(lVar29 * 0xd0 + lVar28);
      *pdVar1 = dVar32 + auVar63._0_8_ + auVar8._0_8_;
      pdVar1[1] = dVar64 + auVar11._8_8_;
      pdVar1 = (double *)(lVar29 * 0x40 + lVar28);
      *pdVar1 = dVar32 + auVar10._0_8_;
      pdVar1[1] = dVar64 + auVar48._8_8_ + auVar5._8_8_;
      dVar32 = (double)auStack_228._0_8_ + auVar6._0_8_;
      dVar41 = dVar41 + auVar6._8_8_;
      auVar6 = vsubpd_avx(auVar67,auVar6);
      pdVar1 = (double *)(lVar29 * 0x50 + lVar28);
      *pdVar1 = dVar68 + dVar32 + dVar40;
      pdVar1[1] = dVar47 + dVar41 + dVar44;
      auVar60._0_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar32 - (double)ff_tx_tab_53_double._16_8_ * dVar40;
      auVar60._8_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar41 - (double)ff_tx_tab_53_double._16_8_ * dVar44;
      auVar43._0_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar40 - (double)ff_tx_tab_53_double._16_8_ * dVar32;
      auVar43._8_8_ =
           (double)ff_tx_tab_53_double._0_8_ * dVar44 - (double)ff_tx_tab_53_double._16_8_ * dVar41;
      auVar54._0_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar7._0_8_ -
           (double)ff_tx_tab_53_double._48_8_ * auVar6._0_8_;
      auVar54._8_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar7._8_8_ -
           (double)ff_tx_tab_53_double._48_8_ * auVar6._8_8_;
      auVar46._0_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar6._0_8_ +
           auVar7._0_8_ * (double)ff_tx_tab_53_double._48_8_;
      auVar46._8_8_ =
           (double)ff_tx_tab_53_double._32_8_ * auVar6._8_8_ +
           auVar7._8_8_ * (double)ff_tx_tab_53_double._48_8_;
      auVar7 = vshufpd_avx(auVar54,auVar54,1);
      auVar9 = vsubpd_avx(auVar43,auVar7);
      auVar6 = vshufpd_avx(auVar46,auVar46,1);
      auVar5 = vsubpd_avx(auVar60,auVar6);
      pdVar1 = (double *)(lVar29 * 0xb0 + lVar28);
      *pdVar1 = dVar68 + auVar60._0_8_ + auVar6._0_8_;
      pdVar1[1] = dVar47 + auVar5._8_8_;
      *(double *)(lVar31 + lVar28) = dVar68 + auVar9._0_8_;
      ((double *)(lVar31 + lVar28))[1] = dVar47 + auVar43._8_8_ + auVar7._8_8_;
      pdVar1 = (double *)(lVar29 * 0x80 + lVar28);
      *pdVar1 = dVar68 + auVar43._0_8_ + auVar7._0_8_;
      pdVar1[1] = dVar47 + auVar9._8_8_;
      pdVar1 = (double *)(lVar29 * 0xe0 + lVar28);
      *pdVar1 = dVar68 + auVar5._0_8_;
      pdVar1[1] = dVar47 + auVar60._8_8_ + auVar6._8_8_;
    } while (iVar24 < iVar21);
    piVar25 = *(int **)(param_1 + 8);
  }
  (**(code **)(param_1 + 10))
            (piVar25,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 6),0x10);
  lVar22 = lVar29 * 0x10 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar22,lVar22,0x10);
  (**(code **)(param_1 + 10))
            (*(undefined8 *)(param_1 + 8),lVar31 + *(long *)(param_1 + 6),
             lVar31 + *(long *)(param_1 + 6),0x10);
  lVar31 = lVar29 * 0x30 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar31,lVar31,0x10);
  lVar31 = lVar29 * 0x40 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar31,lVar31,0x10);
  lVar31 = lVar29 * 0x50 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar31,lVar31,0x10);
  lVar31 = lVar29 * 0x60 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar31,lVar31,0x10);
  lVar31 = lVar29 * 0x70 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar31,lVar31,0x10);
  lVar31 = lVar29 * 0x80 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar31,lVar31,0x10);
  lVar31 = lVar29 * 0x90 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar31,lVar31,0x10);
  lVar31 = lVar29 * 0xa0 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar31,lVar31,0x10);
  lVar31 = lVar29 * 0xb0 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar31,lVar31,0x10);
  lVar31 = lVar29 * 0xc0 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar31,lVar31,0x10);
  lVar31 = lVar29 * 0xd0 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar31,lVar31,0x10);
  lVar29 = lVar29 * 0xe0 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar29,lVar29,0x10);
  if (0 < (int)uVar23) {
    lVar29 = param_2 + 8;
    param_2 = param_2 + -8;
    lVar28 = 0;
    lVar22 = *(long *)(param_1 + 6);
    lVar27 = (ulong)uVar23 * 0x10;
    lVar31 = (ulong)uVar23 * 4 + (long)(iVar2 * 0xf) * 4;
    piVar25 = (int *)(lVar4 + lVar31);
    piVar26 = (int *)(lVar4 + -4 + lVar31);
    lVar4 = lVar30;
    do {
      lVar31 = lVar4 + -0x10;
      iVar2 = *piVar26;
      dVar32 = *(double *)(lVar4 + -8 + lVar27);
      iVar21 = *piVar25;
      piVar25 = piVar25 + 1;
      piVar26 = piVar26 + -1;
      lVar28 = lVar28 + 0x10;
      dVar40 = *(double *)(lVar22 + (long)iVar2 * 0x10);
      dVar44 = *(double *)(lVar22 + 8 + (long)iVar2 * 0x10);
      dVar47 = *(double *)(lVar22 + (long)iVar21 * 0x10);
      dVar41 = *(double *)(lVar22 + 8 + (long)iVar21 * 0x10);
      *(double *)(param_2 + -8 + lVar27) = dVar44 * dVar32 - dVar40 * *(double *)(lVar31 + lVar27);
      *(double *)(lVar29 + lVar27) = dVar44 * *(double *)(lVar31 + lVar27) + dVar40 * dVar32;
      dVar32 = *(double *)(lVar30 + 8 + lVar27);
      *(double *)(lVar29 + -8 + lVar27) = dVar41 * dVar32 - dVar47 * *(double *)(lVar30 + lVar27);
      lVar29 = lVar29 + 0x10;
      pdVar1 = (double *)(lVar30 + lVar27);
      lVar30 = lVar30 + 0x10;
      *(double *)(param_2 + lVar27) = dVar41 * *pdVar1 + dVar47 * dVar32;
      param_2 = param_2 + -0x10;
      lVar4 = lVar31;
    } while (lVar27 != lVar28);
  }
  return;
}

