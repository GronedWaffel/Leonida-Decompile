/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft15_float_c(undefined8 param_1,undefined8 *param_2,ulong *param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 uVar23;
  ulong uVar24;
  float fVar25;
  float fVar36;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar37;
  float fVar44;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float fVar45;
  float fVar58;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  float fVar59;
  float fVar66;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  float fVar74;
  float fVar76;
  undefined1 auVar75 [16];
  float fVar77;
  float fVar80;
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  float fVar85;
  float fVar86;
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  float fVar89;
  float fVar91;
  undefined1 auVar90 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  
  uVar12 = ff_tx_tab_53_float._40_4_;
  uVar23 = ff_tx_tab_53_float._32_8_;
  auStack_f8._0_8_ = param_3[1];
  auStack_118._0_8_ = param_3[2];
  uVar1 = param_3[0xb];
  uVar2 = param_3[0xe];
  uVar3 = param_3[3];
  auVar92._8_8_ = 0;
  auVar92._0_8_ = uVar3;
  uVar4 = param_3[6];
  uVar5 = *param_3;
  auVar87._8_8_ = 0;
  auVar87._0_8_ = uVar5;
  fVar85 = (float)auStack_f8._0_8_ + (float)auStack_118._0_8_;
  fVar86 = (float)((ulong)auStack_f8._0_8_ >> 0x20) + (float)((ulong)auStack_118._0_8_ >> 0x20);
  auStack_f8._8_8_ = 0;
  auStack_118._8_8_ = 0;
  uVar6 = param_3[4];
  auStack_108._0_8_ = param_3[5];
  fVar74 = (float)uVar5 + fVar85;
  fVar76 = (float)(uVar5 >> 0x20) + fVar86;
  fVar89 = (float)uVar6 + (float)auStack_108._0_8_;
  fVar91 = (float)(uVar6 >> 0x20) + (float)((ulong)auStack_108._0_8_ >> 0x20);
  auStack_108._8_8_ = 0;
  uVar5 = param_3[7];
  uVar7 = param_3[8];
  auVar83._0_4_ = (float)uVar3 + fVar89;
  auVar83._4_4_ = (float)(uVar3 >> 0x20) + fVar91;
  auVar83._8_8_ = 0;
  fVar77 = (float)uVar5 + (float)uVar7;
  fVar80 = (float)(uVar5 >> 0x20) + (float)(uVar7 >> 0x20);
  uVar3 = param_3[10];
  uVar8 = param_3[9];
  auVar81._0_4_ = (float)uVar4 + fVar77;
  auVar81._4_4_ = (float)(uVar4 >> 0x20) + fVar80;
  auVar81._8_8_ = 0;
  fVar59 = (float)uVar3 + (float)uVar1;
  fVar66 = (float)(uVar3 >> 0x20) + (float)(uVar1 >> 0x20);
  uVar9 = param_3[0xd];
  uVar10 = param_3[0xc];
  uVar24 = param_4 >> 3;
  auVar78._0_4_ = (float)uVar8 + fVar59;
  auVar78._4_4_ = (float)(uVar8 >> 0x20) + fVar66;
  auVar78._8_8_ = 0;
  fVar45 = (float)uVar9 + (float)uVar2;
  fVar58 = (float)(uVar9 >> 0x20) + (float)(uVar2 >> 0x20);
  auVar70._0_4_ = (float)uVar10 + fVar45;
  auVar70._4_4_ = (float)(uVar10 >> 0x20) + fVar58;
  auVar70._8_8_ = 0;
  fVar37 = auVar81._0_4_ + auVar78._0_4_;
  fVar44 = auVar81._4_4_ + auVar78._4_4_;
  fVar25 = auVar83._0_4_ + auVar70._0_4_;
  fVar36 = auVar83._4_4_ + auVar70._4_4_;
  auVar46._0_4_ = fVar74 + fVar25 + fVar37;
  auVar46._4_4_ = fVar76 + fVar36 + fVar44;
  auVar46._8_8_ = 0;
  uVar11 = vmovlps_avx(auVar46);
  *param_2 = uVar11;
  auVar67._0_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar25 - (float)ff_tx_tab_53_float._8_4_ * fVar37;
  auVar67._4_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar36 - (float)ff_tx_tab_53_float._8_4_ * fVar44;
  auVar67._8_4_ = (float)ff_tx_tab_53_float._0_4_ * 0.0 - (float)ff_tx_tab_53_float._8_4_ * 0.0;
  auVar67._12_4_ = (float)ff_tx_tab_53_float._0_4_ * 0.0 - (float)ff_tx_tab_53_float._8_4_ * 0.0;
  auVar14 = vsubps_avx(auVar81,auVar78);
  auVar26._0_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar37 - (float)ff_tx_tab_53_float._8_4_ * fVar25;
  auVar26._4_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar44 - (float)ff_tx_tab_53_float._8_4_ * fVar36;
  auVar26._8_4_ = (float)ff_tx_tab_53_float._0_4_ * 0.0 - (float)ff_tx_tab_53_float._8_4_ * 0.0;
  auVar26._12_4_ = (float)ff_tx_tab_53_float._0_4_ * 0.0 - (float)ff_tx_tab_53_float._8_4_ * 0.0;
  auVar15 = vsubps_avx(auVar83,auVar70);
  auVar71._0_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar15._0_4_ +
       auVar14._0_4_ * (float)ff_tx_tab_53_float._24_4_;
  auVar71._4_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar15._4_4_ +
       auVar14._4_4_ * (float)ff_tx_tab_53_float._24_4_;
  auVar71._8_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar15._8_4_ +
       auVar14._8_4_ * (float)ff_tx_tab_53_float._24_4_;
  auVar71._12_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar15._12_4_ +
       auVar14._12_4_ * (float)ff_tx_tab_53_float._24_4_;
  auVar60._0_4_ = fVar85 * (float)uVar12;
  auVar60._4_4_ = fVar86 * (float)uVar12;
  auVar60._8_4_ = (float)uVar12 * 0.0;
  auVar60._12_4_ = (float)uVar12 * 0.0;
  auVar17._8_8_ = 0;
  auVar17._0_8_ = uVar4;
  auVar38._0_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar14._0_4_ -
       (float)ff_tx_tab_53_float._24_4_ * auVar15._0_4_;
  auVar38._4_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar14._4_4_ -
       (float)ff_tx_tab_53_float._24_4_ * auVar15._4_4_;
  auVar38._8_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar14._8_4_ -
       (float)ff_tx_tab_53_float._24_4_ * auVar15._8_4_;
  auVar38._12_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar14._12_4_ -
       (float)ff_tx_tab_53_float._24_4_ * auVar15._12_4_;
  auVar15 = vsubps_avx(auVar87,auVar60);
  auVar14 = vsubps_avx(auStack_f8,auStack_118);
  auVar13 = vshufps_avx(auVar38,auVar38,0xe1);
  auVar14 = vshufps_avx(auVar14,auVar14,0xe1);
  fVar25 = (float)uVar23;
  auVar47._0_4_ = fVar25 * auVar14._0_4_;
  fVar36 = SUB84(uVar23,4);
  auVar47._4_4_ = fVar36 * auVar14._4_4_;
  auVar47._8_4_ = auVar14._8_4_ * 0.0;
  auVar47._12_4_ = auVar14._12_4_ * 0.0;
  auVar35 = vsubps_avx(auVar15,auVar47);
  auVar84._0_4_ = auVar15._0_4_ + auVar47._0_4_;
  auVar84._4_4_ = auVar15._4_4_ + auVar47._4_4_;
  auVar84._8_4_ = auVar15._8_4_ + auVar47._8_4_;
  auVar84._12_4_ = auVar15._12_4_ + auVar47._12_4_;
  auVar16._8_8_ = 0;
  auVar16._0_8_ = uVar6;
  auVar61._0_4_ = fVar89 * (float)uVar12;
  auVar61._4_4_ = fVar91 * (float)uVar12;
  auVar61._8_4_ = (float)uVar12 * 0.0;
  auVar61._12_4_ = (float)uVar12 * 0.0;
  auVar14 = vsubps_avx(auVar16,auStack_108);
  auVar15 = vsubps_avx(auVar92,auVar61);
  auVar14 = vshufps_avx(auVar14,auVar14,0xe1);
  auVar48._0_4_ = fVar25 * auVar14._0_4_;
  auVar48._4_4_ = fVar36 * auVar14._4_4_;
  auVar48._8_4_ = auVar14._8_4_ * 0.0;
  auVar48._12_4_ = auVar14._12_4_ * 0.0;
  auVar16 = vsubps_avx(auVar15,auVar48);
  auVar82._0_4_ = auVar15._0_4_ + auVar48._0_4_;
  auVar82._4_4_ = auVar15._4_4_ + auVar48._4_4_;
  auVar82._8_4_ = auVar15._8_4_ + auVar48._8_4_;
  auVar82._12_4_ = auVar15._12_4_ + auVar48._12_4_;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = uVar5;
  auVar62._0_4_ = (float)uVar12 * fVar77;
  auVar62._4_4_ = (float)uVar12 * fVar80;
  auVar62._8_4_ = (float)uVar12 * 0.0;
  auVar62._12_4_ = (float)uVar12 * 0.0;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = uVar7;
  auVar14 = vsubps_avx(auVar14,auVar15);
  auVar15 = vsubps_avx(auVar17,auVar62);
  auVar14 = vshufps_avx(auVar14,auVar14,0xe1);
  auVar49._0_4_ = fVar25 * auVar14._0_4_;
  auVar49._4_4_ = fVar36 * auVar14._4_4_;
  auVar49._8_4_ = auVar14._8_4_ * 0.0;
  auVar49._12_4_ = auVar14._12_4_ * 0.0;
  auVar38 = vsubps_avx(auVar15,auVar49);
  auVar93._0_4_ = auVar15._0_4_ + auVar49._0_4_;
  auVar93._4_4_ = auVar15._4_4_ + auVar49._4_4_;
  auVar93._8_4_ = auVar15._8_4_ + auVar49._8_4_;
  auVar93._12_4_ = auVar15._12_4_ + auVar49._12_4_;
  auVar15 = vshufps_avx(auVar71,auVar71,0xe1);
  auVar14 = vblendps_avx(auVar82,auVar16,2);
  auVar17 = vsubps_avx(auVar67,auVar15);
  auVar50._0_4_ = auVar67._0_4_ + auVar15._0_4_;
  auVar50._4_4_ = auVar67._4_4_ + auVar15._4_4_;
  auVar50._8_4_ = auVar67._8_4_ + auVar15._8_4_;
  auVar50._12_4_ = auVar67._12_4_ + auVar15._12_4_;
  auVar15 = vblendps_avx(auVar17,auVar50,2);
  auVar17 = vblendps_avx(auVar50,auVar17,2);
  auVar51._0_4_ = fVar74 + auVar17._0_4_;
  auVar51._4_4_ = fVar76 + auVar17._4_4_;
  auVar51._8_4_ = auVar17._8_4_ + 0.0;
  auVar51._12_4_ = auVar17._12_4_ + 0.0;
  uVar11 = vmovlps_avx(auVar51);
  param_2[uVar24 * 6] = uVar11;
  auVar52._0_4_ = auVar26._0_4_ + auVar13._0_4_;
  auVar52._4_4_ = auVar26._4_4_ + auVar13._4_4_;
  auVar52._8_4_ = auVar26._8_4_ + auVar13._8_4_;
  auVar52._12_4_ = auVar26._12_4_ + auVar13._12_4_;
  auVar13 = vsubps_avx(auVar26,auVar13);
  auVar17 = vblendps_avx(auVar52,auVar13,2);
  auVar13 = vblendps_avx(auVar13,auVar52,2);
  auVar18._8_8_ = 0;
  auVar18._0_8_ = uVar8;
  auVar27._0_4_ = fVar74 + auVar13._0_4_;
  auVar27._4_4_ = fVar76 + auVar13._4_4_;
  auVar27._8_4_ = auVar13._8_4_ + 0.0;
  auVar27._12_4_ = auVar13._12_4_ + 0.0;
  uVar11 = vmovlps_avx(auVar27);
  param_2[uVar24 * 0xc] = uVar11;
  auVar28._0_4_ = fVar74 + auVar17._0_4_;
  auVar28._4_4_ = fVar76 + auVar17._4_4_;
  auVar28._8_4_ = auVar17._8_4_ + 0.0;
  auVar28._12_4_ = auVar17._12_4_ + 0.0;
  uVar11 = vmovlps_avx(auVar28);
  param_2[uVar24 * 3] = uVar11;
  auVar29._0_4_ = fVar74 + auVar15._0_4_;
  auVar29._4_4_ = fVar76 + auVar15._4_4_;
  auVar29._8_4_ = auVar15._8_4_ + 0.0;
  auVar29._12_4_ = auVar15._12_4_ + 0.0;
  auVar15 = vblendps_avx(auVar84,auVar35,2);
  uVar11 = vmovlps_avx(auVar29);
  param_2[uVar24 * 9] = uVar11;
  auVar21._8_8_ = 0;
  auVar21._0_8_ = uVar3;
  auVar22._8_8_ = 0;
  auVar22._0_8_ = uVar1;
  auVar17 = vsubps_avx(auVar21,auVar22);
  auVar17 = vshufps_avx(auVar17,auVar17,0xe1);
  auVar39._0_4_ = fVar25 * auVar17._0_4_;
  auVar39._4_4_ = fVar36 * auVar17._4_4_;
  auVar39._8_4_ = auVar17._8_4_ * 0.0;
  auVar39._12_4_ = auVar17._12_4_ * 0.0;
  auVar30._0_4_ = (float)uVar12 * fVar59;
  auVar30._4_4_ = (float)uVar12 * fVar66;
  auVar30._8_4_ = (float)uVar12 * 0.0;
  auVar30._12_4_ = (float)uVar12 * 0.0;
  auVar17 = vsubps_avx(auVar18,auVar30);
  auVar13._8_8_ = 0;
  auVar13._0_8_ = uVar9;
  auVar18 = vsubps_avx(auVar17,auVar39);
  auVar88._0_4_ = auVar17._0_4_ + auVar39._0_4_;
  auVar88._4_4_ = auVar17._4_4_ + auVar39._4_4_;
  auVar88._8_4_ = auVar17._8_4_ + auVar39._8_4_;
  auVar88._12_4_ = auVar17._12_4_ + auVar39._12_4_;
  auVar20._8_8_ = 0;
  auVar20._0_8_ = uVar2;
  auVar13 = vsubps_avx(auVar13,auVar20);
  auVar19._8_8_ = 0;
  auVar19._0_8_ = uVar10;
  auVar17 = vblendps_avx(auVar88,auVar18,2);
  auVar13 = vshufps_avx(auVar13,auVar13,0xe1);
  auVar53._0_4_ = fVar25 * auVar13._0_4_;
  auVar53._4_4_ = fVar36 * auVar13._4_4_;
  auVar53._8_4_ = auVar13._8_4_ * 0.0;
  auVar53._12_4_ = auVar13._12_4_ * 0.0;
  auVar40._0_4_ = (float)uVar12 * fVar45;
  auVar40._4_4_ = (float)uVar12 * fVar58;
  auVar40._8_4_ = (float)uVar12 * 0.0;
  auVar40._12_4_ = (float)uVar12 * 0.0;
  auVar13 = vsubps_avx(auVar19,auVar40);
  auVar19 = vsubps_avx(auVar13,auVar53);
  auVar54._0_4_ = auVar13._0_4_ + auVar53._0_4_;
  auVar54._4_4_ = auVar13._4_4_ + auVar53._4_4_;
  auVar54._8_4_ = auVar13._8_4_ + auVar53._8_4_;
  auVar54._12_4_ = auVar13._12_4_ + auVar53._12_4_;
  auVar13 = vblendps_avx(auVar93,auVar38,2);
  fVar74 = auVar13._0_4_ + auVar17._0_4_;
  fVar76 = auVar13._4_4_ + auVar17._4_4_;
  fVar77 = auVar13._8_4_ + auVar17._8_4_;
  fVar80 = auVar13._12_4_ + auVar17._12_4_;
  auVar13 = vshufps_avx(auVar13,auVar13,0xe1);
  auVar17 = vshufps_avx(auVar17,auVar17,0xe1);
  auVar20 = vsubps_avx(auVar13,auVar17);
  auVar17 = vblendps_avx(auVar54,auVar19,2);
  fVar45 = auVar17._0_4_ + auVar14._0_4_;
  fVar58 = auVar17._4_4_ + auVar14._4_4_;
  fVar59 = auVar17._8_4_ + auVar14._8_4_;
  fVar66 = auVar17._12_4_ + auVar14._12_4_;
  auVar13 = vblendps_avx(auVar19,auVar54,2);
  fVar25 = auVar15._0_4_;
  fVar36 = auVar15._4_4_;
  fVar37 = auVar15._8_4_;
  fVar44 = auVar15._12_4_;
  auVar94._0_4_ = fVar45 + fVar25 + fVar74;
  auVar94._4_4_ = fVar58 + fVar36 + fVar76;
  auVar94._8_4_ = fVar59 + fVar37 + fVar77;
  auVar94._12_4_ = fVar66 + fVar44 + fVar80;
  uVar11 = vmovlps_avx(auVar94);
  param_2[uVar24 * 10] = uVar11;
  auVar31._0_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar74 - (float)ff_tx_tab_53_float._8_4_ * fVar45;
  auVar31._4_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar76 - (float)ff_tx_tab_53_float._8_4_ * fVar58;
  auVar31._8_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar77 - (float)ff_tx_tab_53_float._8_4_ * fVar59;
  auVar31._12_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar80 - (float)ff_tx_tab_53_float._8_4_ * fVar66;
  auVar90._0_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar45 - (float)ff_tx_tab_53_float._8_4_ * fVar74;
  auVar90._4_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar58 - (float)ff_tx_tab_53_float._8_4_ * fVar76;
  auVar90._8_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar59 - (float)ff_tx_tab_53_float._8_4_ * fVar77;
  auVar90._12_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar66 - (float)ff_tx_tab_53_float._8_4_ * fVar80;
  auVar14 = vshufps_avx(auVar14,auVar14,0xe1);
  auVar15 = vshufps_avx(auVar17,auVar17,0xe1);
  auVar14 = vsubps_avx(auVar14,auVar15);
  auVar72._0_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar20._0_4_ -
       (float)ff_tx_tab_53_float._24_4_ * auVar14._0_4_;
  auVar72._4_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar20._4_4_ -
       (float)ff_tx_tab_53_float._24_4_ * auVar14._4_4_;
  auVar72._8_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar20._8_4_ -
       (float)ff_tx_tab_53_float._24_4_ * auVar14._8_4_;
  auVar72._12_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar20._12_4_ -
       (float)ff_tx_tab_53_float._24_4_ * auVar14._12_4_;
  auVar63._0_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar14._0_4_ +
       auVar20._0_4_ * (float)ff_tx_tab_53_float._24_4_;
  auVar63._4_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar14._4_4_ +
       auVar20._4_4_ * (float)ff_tx_tab_53_float._24_4_;
  auVar63._8_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar14._8_4_ +
       auVar20._8_4_ * (float)ff_tx_tab_53_float._24_4_;
  auVar63._12_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar14._12_4_ +
       auVar20._12_4_ * (float)ff_tx_tab_53_float._24_4_;
  auVar41._0_4_ = auVar31._0_4_ + auVar72._0_4_;
  auVar41._4_4_ = auVar31._4_4_ + auVar72._4_4_;
  auVar41._8_4_ = auVar31._8_4_ + auVar72._8_4_;
  auVar41._12_4_ = auVar31._12_4_ + auVar72._12_4_;
  auVar15 = vsubps_avx(auVar31,auVar72);
  auVar17 = vsubps_avx(auVar90,auVar63);
  auVar64._0_4_ = auVar90._0_4_ + auVar63._0_4_;
  auVar64._4_4_ = auVar90._4_4_ + auVar63._4_4_;
  auVar64._8_4_ = auVar90._8_4_ + auVar63._8_4_;
  auVar64._12_4_ = auVar90._12_4_ + auVar63._12_4_;
  auVar14 = vblendps_avx(auVar64,auVar17,2);
  auVar73._0_4_ = fVar25 + auVar14._0_4_;
  auVar73._4_4_ = fVar36 + auVar14._4_4_;
  auVar73._8_4_ = fVar37 + auVar14._8_4_;
  auVar73._12_4_ = fVar44 + auVar14._12_4_;
  uVar11 = vmovlps_avx(auVar73);
  *(undefined8 *)((long)param_2 + (param_4 & 0xfffffffffffffff8)) = uVar11;
  auVar14 = vblendps_avx(auVar41,auVar15,2);
  auVar15 = vblendps_avx(auVar15,auVar41,2);
  auVar32._0_4_ = fVar25 + auVar15._0_4_;
  auVar32._4_4_ = fVar36 + auVar15._4_4_;
  auVar32._8_4_ = fVar37 + auVar15._8_4_;
  auVar32._12_4_ = fVar44 + auVar15._12_4_;
  uVar11 = vmovlps_avx(auVar32);
  param_2[uVar24 * 7] = uVar11;
  auVar33._0_4_ = fVar25 + auVar14._0_4_;
  auVar33._4_4_ = fVar36 + auVar14._4_4_;
  auVar33._8_4_ = fVar37 + auVar14._8_4_;
  auVar33._12_4_ = fVar44 + auVar14._12_4_;
  uVar11 = vmovlps_avx(auVar33);
  param_2[uVar24 * 0xd] = uVar11;
  *(float *)(param_2 + uVar24 * 4) = auVar84._0_4_ + auVar17._0_4_;
  auVar14 = vblendps_avx(auVar35,auVar84,2);
  auVar34._0_4_ = auVar35._0_4_ + auVar64._0_4_;
  auVar34._4_4_ = auVar35._4_4_ + auVar64._4_4_;
  auVar34._8_4_ = auVar35._8_4_ + auVar64._8_4_;
  auVar34._12_4_ = auVar35._12_4_ + auVar64._12_4_;
  auVar15 = vblendps_avx(auVar38,auVar93,2);
  auVar17 = vblendps_avx(auVar18,auVar88,2);
  fVar74 = auVar15._0_4_ + auVar17._0_4_;
  fVar76 = auVar15._4_4_ + auVar17._4_4_;
  fVar77 = auVar15._8_4_ + auVar17._8_4_;
  fVar80 = auVar15._12_4_ + auVar17._12_4_;
  auVar17 = vsubps_avx(auVar15,auVar17);
  uVar12 = vextractps_avx(auVar34,1);
  *(undefined4 *)((long)param_2 + uVar24 * 0x20 + 4) = uVar12;
  auVar15 = vblendps_avx(auVar16,auVar82,2);
  fVar25 = auVar15._0_4_ + auVar13._0_4_;
  fVar36 = auVar15._4_4_ + auVar13._4_4_;
  fVar37 = auVar15._8_4_ + auVar13._8_4_;
  fVar44 = auVar15._12_4_ + auVar13._12_4_;
  auVar15 = vsubps_avx(auVar15,auVar13);
  fVar45 = auVar14._0_4_;
  fVar58 = auVar14._4_4_;
  fVar59 = auVar14._8_4_;
  fVar66 = auVar14._12_4_;
  auVar79._0_4_ = fVar45 + fVar25 + fVar74;
  auVar79._4_4_ = fVar58 + fVar36 + fVar76;
  auVar79._8_4_ = fVar59 + fVar37 + fVar77;
  auVar79._12_4_ = fVar66 + fVar44 + fVar80;
  uVar11 = vmovlps_avx(auVar79);
  param_2[uVar24 * 5] = uVar11;
  auVar55._0_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar25 - (float)ff_tx_tab_53_float._8_4_ * fVar74;
  auVar55._4_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar36 - (float)ff_tx_tab_53_float._8_4_ * fVar76;
  auVar55._8_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar37 - (float)ff_tx_tab_53_float._8_4_ * fVar77;
  auVar55._12_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar44 - (float)ff_tx_tab_53_float._8_4_ * fVar80;
  auVar68._0_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar74 - (float)ff_tx_tab_53_float._8_4_ * fVar25;
  auVar68._4_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar76 - (float)ff_tx_tab_53_float._8_4_ * fVar36;
  auVar68._8_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar77 - (float)ff_tx_tab_53_float._8_4_ * fVar37;
  auVar68._12_4_ =
       (float)ff_tx_tab_53_float._0_4_ * fVar80 - (float)ff_tx_tab_53_float._8_4_ * fVar44;
  auVar75._0_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar17._0_4_ -
       (float)ff_tx_tab_53_float._24_4_ * auVar15._0_4_;
  auVar75._4_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar17._4_4_ -
       (float)ff_tx_tab_53_float._24_4_ * auVar15._4_4_;
  auVar75._8_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar17._8_4_ -
       (float)ff_tx_tab_53_float._24_4_ * auVar15._8_4_;
  auVar75._12_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar17._12_4_ -
       (float)ff_tx_tab_53_float._24_4_ * auVar15._12_4_;
  auVar42._0_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar15._0_4_ +
       auVar17._0_4_ * (float)ff_tx_tab_53_float._24_4_;
  auVar42._4_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar15._4_4_ +
       auVar17._4_4_ * (float)ff_tx_tab_53_float._24_4_;
  auVar42._8_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar15._8_4_ +
       auVar17._8_4_ * (float)ff_tx_tab_53_float._24_4_;
  auVar42._12_4_ =
       (float)ff_tx_tab_53_float._16_4_ * auVar15._12_4_ +
       auVar17._12_4_ * (float)ff_tx_tab_53_float._24_4_;
  auVar14 = vshufps_avx(auVar75,auVar75,0xe1);
  auVar65._0_4_ = auVar68._0_4_ + auVar14._0_4_;
  auVar65._4_4_ = auVar68._4_4_ + auVar14._4_4_;
  auVar65._8_4_ = auVar68._8_4_ + auVar14._8_4_;
  auVar65._12_4_ = auVar68._12_4_ + auVar14._12_4_;
  auVar17 = vsubps_avx(auVar68,auVar14);
  auVar14 = vshufps_avx(auVar42,auVar42,0xe1);
  auVar69._0_4_ = auVar55._0_4_ + auVar14._0_4_;
  auVar69._4_4_ = auVar55._4_4_ + auVar14._4_4_;
  auVar69._8_4_ = auVar55._8_4_ + auVar14._8_4_;
  auVar69._12_4_ = auVar55._12_4_ + auVar14._12_4_;
  auVar15 = vsubps_avx(auVar55,auVar14);
  auVar14 = vblendps_avx(auVar69,auVar15,2);
  auVar15 = vblendps_avx(auVar15,auVar69,2);
  auVar56._0_4_ = fVar45 + auVar14._0_4_;
  auVar56._4_4_ = fVar58 + auVar14._4_4_;
  auVar56._8_4_ = fVar59 + auVar14._8_4_;
  auVar56._12_4_ = fVar66 + auVar14._12_4_;
  auVar43._0_4_ = fVar45 + auVar15._0_4_;
  auVar43._4_4_ = fVar58 + auVar15._4_4_;
  auVar43._8_4_ = fVar59 + auVar15._8_4_;
  auVar43._12_4_ = fVar66 + auVar15._12_4_;
  uVar11 = vmovlps_avx(auVar56);
  param_2[uVar24 * 0xb] = uVar11;
  auVar14 = vblendps_avx(auVar65,auVar17,2);
  auVar15 = vblendps_avx(auVar17,auVar65,2);
  auVar35._0_4_ = fVar45 + auVar15._0_4_;
  auVar35._4_4_ = fVar58 + auVar15._4_4_;
  auVar35._8_4_ = fVar59 + auVar15._8_4_;
  auVar35._12_4_ = fVar66 + auVar15._12_4_;
  auVar57._0_4_ = fVar45 + auVar14._0_4_;
  auVar57._4_4_ = fVar58 + auVar14._4_4_;
  auVar57._8_4_ = fVar59 + auVar14._8_4_;
  auVar57._12_4_ = fVar66 + auVar14._12_4_;
  uVar11 = vmovlps_avx(auVar35);
  param_2[uVar24 * 2] = uVar11;
  uVar11 = vmovlps_avx(auVar57);
  param_2[uVar24 * 8] = uVar11;
  uVar11 = vmovlps_avx(auVar43);
  param_2[uVar24 * 0xe] = uVar11;
  return;
}

