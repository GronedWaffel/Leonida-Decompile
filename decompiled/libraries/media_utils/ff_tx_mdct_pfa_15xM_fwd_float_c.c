/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_mdct_pfa_15xM_fwd_float_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  int iVar16;
  int iVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  uint uVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  int *piVar28;
  uint uVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  float fVar35;
  float fVar47;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float fVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float fVar52;
  float fVar55;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  float fVar56;
  float fVar57;
  float fVar65;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  float fVar75;
  float fVar79;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  float fVar84;
  float fVar86;
  undefined1 auVar85 [16];
  float fVar87;
  float fVar89;
  undefined1 auVar88 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  float fVar97;
  float fVar99;
  undefined1 auVar98 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined8 uStack_158;
  ulong uStack_150;
  ulong uStack_148;
  ulong uStack_140;
  ulong uStack_138;
  ulong uStack_130;
  ulong uStack_128;
  ulong uStack_120;
  ulong uStack_118;
  ulong uStack_110;
  ulong uStack_108;
  ulong uStack_100;
  ulong uStack_f8;
  ulong uStack_f0;
  ulong uStack_e8;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  ulong uStack_b8;
  undefined8 uStack_b0;
  ulong uStack_a8;
  undefined8 uStack_a0;
  ulong uStack_98;
  undefined8 uStack_90;
  ulong uStack_88;
  undefined8 uStack_80;
  ulong uStack_78;
  undefined8 uStack_70;
  ulong uStack_68;
  undefined8 uStack_60;
  ulong uStack_58;
  undefined8 uStack_50;
  ulong uStack_48;
  undefined8 uStack_40;
  
  uVar23 = _UNK_005e4a4c;
  lVar7 = *(long *)(param_1 + 4);
  piVar28 = *(int **)(param_1 + 8);
  iVar3 = *param_1;
  lVar8 = *(long *)(param_1 + 2);
  iVar4 = *piVar28;
  lVar31 = (long)iVar4;
  iVar16 = iVar4 * 0xf;
  if (0 < lVar31) {
    lVar25 = *(long *)(piVar28 + 2);
    lVar30 = *(long *)(param_1 + 6);
    lVar33 = 0;
    iVar17 = iVar4 * 0x2d;
    lVar24 = lVar8;
    do {
      uVar5 = ff_tx_tab_53_float._40_4_;
      uVar2 = ff_tx_tab_53_float._32_8_;
      lVar32 = 0;
      do {
        uVar6 = *(uint *)(lVar24 + lVar32 * 4);
        fVar57 = *(float *)(param_3 + (long)(int)(uVar6 + iVar16) * 4);
        uVar29 = ~uVar6;
        if ((int)uVar6 < iVar16) {
          fVar57 = *(float *)(param_3 + (long)(int)(iVar16 + uVar29) * 4) - fVar57;
          fVar48 = (float)((uint)(*(float *)(param_3 + (long)(int)(uVar6 + iVar17) * 4) +
                                 *(float *)(param_3 + (long)(int)(uVar29 + iVar17) * 4)) ^ uVar23);
        }
        else {
          fVar48 = *(float *)(param_3 + (ulong)(uVar6 + iVar4 * -0xf) * 4) -
                   *(float *)(param_3 + (long)(int)(uVar29 + iVar17) * 4);
          fVar57 = (float)((uint)(fVar57 + *(float *)(param_3 +
                                                     (long)(int)(iVar4 * 0x4b + uVar29) * 4)) ^
                          uVar23);
        }
        fVar35 = *(float *)(lVar7 + 4 + (long)((int)uVar6 >> 1) * 8);
        fVar47 = *(float *)(lVar7 + (long)((int)uVar6 >> 1) * 8);
        *(float *)((long)&uStack_158 + lVar32 * 8 + 4) = fVar57 * fVar47 - fVar48 * fVar35;
        *(float *)(&uStack_158 + lVar32) = fVar57 * fVar35 + fVar48 * fVar47;
        lVar32 = lVar32 + 1;
      } while (lVar32 != 0xf);
      auVar100._8_8_ = 0;
      auVar100._0_8_ = uStack_158;
      auVar94._8_8_ = 0;
      auVar94._0_8_ = uStack_128;
      auVar96._8_8_ = 0;
      auVar96._0_8_ = uStack_110;
      lVar24 = lVar24 + 0x3c;
      lVar32 = (long)*(int *)(lVar25 + lVar33 * 4);
      lVar33 = lVar33 + 1;
      fVar87 = (float)uStack_150 + (float)uStack_148;
      fVar89 = (float)(uStack_150 >> 0x20) + (float)(uStack_148 >> 0x20);
      auStack_228._8_8_ = 0;
      auStack_228._0_8_ = uStack_148;
      auStack_1f8._8_8_ = 0;
      auStack_1f8._0_8_ = uStack_118;
      uStack_78 = uStack_e8;
      uStack_70 = 0;
      auStack_1e8._8_8_ = 0;
      auStack_1e8._0_8_ = uStack_150;
      auStack_208._8_8_ = 0;
      auStack_208._0_8_ = uStack_140;
      fVar84 = (float)uStack_158 + fVar87;
      fVar86 = (float)(uStack_158 >> 0x20) + fVar89;
      fVar56 = (float)uStack_138 + (float)uStack_130;
      fVar65 = (float)(uStack_138 >> 0x20) + (float)(uStack_130 >> 0x20);
      auStack_238._8_8_ = 0;
      auStack_238._0_8_ = uStack_130;
      fVar52 = (float)uStack_140 + fVar56;
      fVar55 = (float)(uStack_140 >> 0x20) + fVar65;
      uStack_98 = CONCAT44(fVar55,fVar52);
      uStack_90 = 0;
      fVar97 = (float)uStack_120 + (float)uStack_118;
      fVar99 = (float)(uStack_120 >> 0x20) + (float)(uStack_118 >> 0x20);
      uStack_48 = uStack_120;
      uStack_40 = 0;
      fVar57 = (float)uStack_128 + fVar97;
      fVar48 = (float)(uStack_128 >> 0x20) + fVar99;
      uStack_b8 = CONCAT44(fVar48,fVar57);
      uStack_b0 = 0;
      fVar75 = (float)uStack_108 + (float)uStack_100;
      fVar79 = (float)(uStack_108 >> 0x20) + (float)(uStack_100 >> 0x20);
      uStack_d8 = CONCAT44(fVar79,fVar75);
      uStack_58 = uStack_100;
      uStack_50 = 0;
      uStack_68 = uStack_108;
      uStack_60 = 0;
      auVar93._0_4_ = (float)uStack_110 + fVar75;
      auVar93._4_4_ = (float)(uStack_110 >> 0x20) + fVar79;
      auVar93._8_8_ = 0;
      uStack_d0 = 0;
      fVar35 = (float)uStack_f0 + (float)uStack_e8;
      fVar47 = (float)(uStack_f0 >> 0x20) + (float)(uStack_e8 >> 0x20);
      uStack_c8 = CONCAT44(fVar47,fVar35);
      uStack_a8 = uStack_f8;
      uStack_a0 = 0;
      uStack_88 = uStack_f0;
      uStack_80 = 0;
      auVar90._0_4_ = (float)uStack_f8 + fVar35;
      auVar90._4_4_ = (float)(uStack_f8 >> 0x20) + fVar47;
      auVar90._8_8_ = 0;
      uStack_c0 = 0;
      fVar57 = auVar93._0_4_ + fVar57;
      fVar48 = auVar93._4_4_ + fVar48;
      fVar52 = auVar90._0_4_ + fVar52;
      fVar55 = auVar90._4_4_ + fVar55;
      auVar66._0_4_ = fVar84 + fVar52 + fVar57;
      auVar66._4_4_ = fVar86 + fVar55 + fVar48;
      auVar66._8_8_ = 0;
      uVar1 = vmovlps_avx(auVar66);
      *(undefined8 *)(lVar30 + lVar32 * 8) = uVar1;
      lVar32 = lVar30 + lVar32 * 8;
      auVar80._0_4_ =
           (float)ff_tx_tab_53_float._0_4_ * fVar52 - (float)ff_tx_tab_53_float._8_4_ * fVar57;
      auVar80._4_4_ =
           (float)ff_tx_tab_53_float._0_4_ * fVar55 - (float)ff_tx_tab_53_float._8_4_ * fVar48;
      auVar80._8_4_ = (float)ff_tx_tab_53_float._0_4_ * 0.0 - (float)ff_tx_tab_53_float._8_4_ * 0.0;
      auVar80._12_4_ = (float)ff_tx_tab_53_float._0_4_ * 0.0 - (float)ff_tx_tab_53_float._8_4_ * 0.0
      ;
      auVar67._0_4_ = fVar87 * (float)uVar5;
      auVar67._4_4_ = fVar89 * (float)uVar5;
      auVar67._8_4_ = (float)uVar5 * 0.0;
      auVar67._12_4_ = (float)uVar5 * 0.0;
      auVar53._0_4_ =
           (float)ff_tx_tab_53_float._0_4_ * fVar57 - (float)ff_tx_tab_53_float._8_4_ * fVar52;
      auVar53._4_4_ =
           (float)ff_tx_tab_53_float._0_4_ * fVar48 - (float)ff_tx_tab_53_float._8_4_ * fVar55;
      auVar53._8_4_ = (float)ff_tx_tab_53_float._0_4_ * 0.0 - (float)ff_tx_tab_53_float._8_4_ * 0.0;
      auVar53._12_4_ = (float)ff_tx_tab_53_float._0_4_ * 0.0 - (float)ff_tx_tab_53_float._8_4_ * 0.0
      ;
      auVar10 = vsubps_avx(auVar100,auVar67);
      auVar11 = vsubps_avx(auStack_1e8,auStack_228);
      auVar11 = vshufps_avx(auVar11,auVar11,0xe1);
      fVar57 = (float)uVar2;
      auVar36._0_4_ = auVar11._0_4_ * fVar57;
      fVar48 = SUB84(uVar2,4);
      auVar36._4_4_ = auVar11._4_4_ * fVar48;
      auVar36._8_4_ = auVar11._8_4_ * 0.0;
      auVar36._12_4_ = auVar11._12_4_ * 0.0;
      auVar46 = vsubps_avx(auVar10,auVar36);
      auVar101._0_4_ = auVar10._0_4_ + auVar36._0_4_;
      auVar101._4_4_ = auVar10._4_4_ + auVar36._4_4_;
      auVar101._8_4_ = auVar10._8_4_ + auVar36._8_4_;
      auVar101._12_4_ = auVar10._12_4_ + auVar36._12_4_;
      auVar11._8_8_ = 0;
      auVar11._0_8_ = uStack_138;
      auVar68._0_4_ = (float)uVar5 * fVar56;
      auVar68._4_4_ = (float)uVar5 * fVar65;
      auVar68._8_4_ = (float)uVar5 * 0.0;
      auVar68._12_4_ = (float)uVar5 * 0.0;
      auVar11 = vsubps_avx(auVar11,auStack_238);
      auVar11 = vshufps_avx(auVar11,auVar11,0xe1);
      auVar10 = vsubps_avx(auStack_208,auVar68);
      auVar37._0_4_ = auVar11._0_4_ * fVar57;
      auVar37._4_4_ = auVar11._4_4_ * fVar48;
      auVar37._8_4_ = auVar11._8_4_ * 0.0;
      auVar37._12_4_ = auVar11._12_4_ * 0.0;
      auVar36 = vsubps_avx(auVar10,auVar37);
      auVar69._0_4_ = fVar97 * (float)uVar5;
      auVar69._4_4_ = fVar99 * (float)uVar5;
      auVar69._8_4_ = (float)uVar5 * 0.0;
      auVar69._12_4_ = (float)uVar5 * 0.0;
      auVar13._8_8_ = 0;
      auVar13._0_8_ = uStack_120;
      auVar12 = vsubps_avx(auVar94,auVar69);
      auVar11 = vsubps_avx(auVar13,auStack_1f8);
      auVar11 = vshufps_avx(auVar11,auVar11,0xe1);
      auVar38._0_4_ = auVar11._0_4_ * fVar57;
      auVar38._4_4_ = auVar11._4_4_ * fVar48;
      auVar38._8_4_ = auVar11._8_4_ * 0.0;
      auVar38._12_4_ = auVar11._12_4_ * 0.0;
      auVar13 = vsubps_avx(auVar12,auVar38);
      fVar52 = auVar12._0_4_ + auVar38._0_4_;
      fVar55 = auVar12._4_4_ + auVar38._4_4_;
      fVar56 = auVar12._8_4_ + auVar38._8_4_;
      fVar65 = auVar12._12_4_ + auVar38._12_4_;
      auVar70._0_4_ = (float)uVar5 * fVar75;
      auVar70._4_4_ = (float)uVar5 * fVar79;
      auVar70._8_4_ = (float)uVar5 * 0.0;
      auVar70._12_4_ = (float)uVar5 * 0.0;
      auVar49._0_4_ = (float)uVar5 * fVar35;
      auVar49._4_4_ = (float)uVar5 * fVar47;
      auVar49._8_4_ = (float)uVar5 * 0.0;
      auVar49._12_4_ = (float)uVar5 * 0.0;
      auVar14._8_8_ = 0;
      auVar14._0_8_ = uStack_108;
      auVar22._8_8_ = 0;
      auVar22._0_8_ = uStack_100;
      auVar11 = vsubps_avx(auVar14,auVar22);
      auVar12 = vsubps_avx(auVar96,auVar70);
      auVar11 = vshufps_avx(auVar11,auVar11,0xe1);
      auVar39._0_4_ = auVar11._0_4_ * fVar57;
      auVar39._4_4_ = auVar11._4_4_ * fVar48;
      auVar39._8_4_ = auVar11._8_4_ * 0.0;
      auVar39._12_4_ = auVar11._12_4_ * 0.0;
      auVar95._0_4_ = auVar12._0_4_ + auVar39._0_4_;
      auVar95._4_4_ = auVar12._4_4_ + auVar39._4_4_;
      auVar95._8_4_ = auVar12._8_4_ + auVar39._8_4_;
      auVar95._12_4_ = auVar12._12_4_ + auVar39._12_4_;
      auVar14 = vsubps_avx(auVar12,auVar39);
      auVar20._8_8_ = 0;
      auVar20._0_8_ = uStack_f0;
      auVar21._8_8_ = 0;
      auVar21._0_8_ = uStack_e8;
      auVar11 = vsubps_avx(auVar20,auVar21);
      auVar11 = vshufps_avx(auVar11,auVar11,0xe1);
      auVar40._0_4_ = auVar11._0_4_ * fVar57;
      auVar40._4_4_ = auVar11._4_4_ * fVar48;
      auVar40._8_4_ = auVar11._8_4_ * 0.0;
      auVar40._12_4_ = auVar11._12_4_ * 0.0;
      auVar15._8_8_ = 0;
      auVar15._0_8_ = uStack_f8;
      auVar11 = vsubps_avx(auVar15,auVar49);
      auVar15 = vsubps_avx(auVar11,auVar40);
      auVar98._0_4_ = auVar11._0_4_ + auVar40._0_4_;
      auVar98._4_4_ = auVar11._4_4_ + auVar40._4_4_;
      auVar98._8_4_ = auVar11._8_4_ + auVar40._8_4_;
      auVar98._12_4_ = auVar11._12_4_ + auVar40._12_4_;
      auVar19._8_8_ = 0;
      auVar19._0_8_ = uStack_98;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uStack_b8;
      auVar11 = vsubps_avx(auVar19,auVar90);
      auVar12 = vsubps_avx(auVar9,auVar93);
      auVar18._4_4_ = auVar10._4_4_ + auVar37._4_4_;
      auVar18._0_4_ = auVar10._0_4_ + auVar37._0_4_;
      auVar18._8_4_ = auVar10._8_4_ + auVar37._8_4_;
      auVar18._12_4_ = auVar10._12_4_ + auVar37._12_4_;
      auVar88._0_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar11._0_4_ +
           auVar12._0_4_ * (float)ff_tx_tab_53_float._24_4_;
      auVar88._4_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar11._4_4_ +
           auVar12._4_4_ * (float)ff_tx_tab_53_float._24_4_;
      auVar88._8_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar11._8_4_ +
           auVar12._8_4_ * (float)ff_tx_tab_53_float._24_4_;
      auVar88._12_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar11._12_4_ +
           auVar12._12_4_ * (float)ff_tx_tab_53_float._24_4_;
      auVar41._0_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar12._0_4_ -
           (float)ff_tx_tab_53_float._24_4_ * auVar11._0_4_;
      auVar41._4_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar12._4_4_ -
           (float)ff_tx_tab_53_float._24_4_ * auVar11._4_4_;
      auVar41._8_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar12._8_4_ -
           (float)ff_tx_tab_53_float._24_4_ * auVar11._8_4_;
      auVar41._12_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar12._12_4_ -
           (float)ff_tx_tab_53_float._24_4_ * auVar11._12_4_;
      auVar11 = vshufps_avx(auVar88,auVar88,0xe1);
      auVar10 = vsubps_avx(auVar80,auVar11);
      auVar81._0_4_ = auVar11._0_4_ + auVar80._0_4_;
      auVar81._4_4_ = auVar11._4_4_ + auVar80._4_4_;
      auVar81._8_4_ = auVar11._8_4_ + auVar80._8_4_;
      auVar81._12_4_ = auVar11._12_4_ + auVar80._12_4_;
      auVar11 = vshufps_avx(auVar41,auVar41,0xe1);
      auVar58._0_4_ = auVar53._0_4_ + auVar11._0_4_;
      auVar58._4_4_ = auVar53._4_4_ + auVar11._4_4_;
      auVar58._8_4_ = auVar53._8_4_ + auVar11._8_4_;
      auVar58._12_4_ = auVar53._12_4_ + auVar11._12_4_;
      auVar12 = vsubps_avx(auVar53,auVar11);
      auVar11 = vblendps_avx(auVar10,auVar81,2);
      auVar10 = vblendps_avx(auVar81,auVar10,2);
      auVar82._0_4_ = fVar84 + auVar10._0_4_;
      auVar82._4_4_ = fVar86 + auVar10._4_4_;
      auVar82._8_4_ = auVar10._8_4_ + 0.0;
      auVar82._12_4_ = auVar10._12_4_ + 0.0;
      auVar10 = vblendps_avx(auVar58,auVar12,2);
      auVar12 = vblendps_avx(auVar12,auVar58,2);
      auVar9 = vblendps_avx(auVar95,auVar14,2);
      auVar42._0_4_ = fVar84 + auVar12._0_4_;
      auVar42._4_4_ = fVar86 + auVar12._4_4_;
      auVar42._8_4_ = auVar12._8_4_ + 0.0;
      auVar42._12_4_ = auVar12._12_4_ + 0.0;
      uVar2 = vmovlps_avx(auVar82);
      *(undefined8 *)(lVar31 * 0x30 + lVar32) = uVar2;
      uVar2 = vmovlps_avx(auVar42);
      *(undefined8 *)(lVar31 * 0x60 + lVar32) = uVar2;
      auVar43._0_4_ = fVar84 + auVar10._0_4_;
      auVar43._4_4_ = fVar86 + auVar10._4_4_;
      auVar43._8_4_ = auVar10._8_4_ + 0.0;
      auVar43._12_4_ = auVar10._12_4_ + 0.0;
      auVar10._4_4_ = fVar55;
      auVar10._0_4_ = fVar52;
      auVar10._8_4_ = fVar56;
      auVar10._12_4_ = fVar65;
      auVar10 = vblendps_avx(auVar10,auVar13,2);
      uVar2 = vmovlps_avx(auVar43);
      *(undefined8 *)(lVar31 * 0x18 + lVar32) = uVar2;
      auVar44._0_4_ = fVar84 + auVar11._0_4_;
      auVar44._4_4_ = fVar86 + auVar11._4_4_;
      auVar44._8_4_ = auVar11._8_4_ + 0.0;
      auVar44._12_4_ = auVar11._12_4_ + 0.0;
      auVar11 = vblendps_avx(auVar98,auVar15,2);
      uVar2 = vmovlps_avx(auVar44);
      *(undefined8 *)(lVar31 * 0x48 + lVar32) = uVar2;
      auVar12 = vblendps_avx(auVar101,auVar46,2);
      fVar87 = auVar10._0_4_ + auVar9._0_4_;
      fVar89 = auVar10._4_4_ + auVar9._4_4_;
      fVar97 = auVar10._8_4_ + auVar9._8_4_;
      fVar99 = auVar10._12_4_ + auVar9._12_4_;
      auVar10 = vshufps_avx(auVar10,auVar10,0xe1);
      auVar9 = vshufps_avx(auVar9,auVar9,0xe1);
      auVar9 = vsubps_avx(auVar10,auVar9);
      auVar10 = vblendps_avx(auVar18,auVar36,2);
      fVar75 = auVar11._0_4_ + auVar10._0_4_;
      fVar79 = auVar11._4_4_ + auVar10._4_4_;
      fVar84 = auVar11._8_4_ + auVar10._8_4_;
      fVar86 = auVar11._12_4_ + auVar10._12_4_;
      auVar10 = vshufps_avx(auVar10,auVar10,0xe1);
      auVar11 = vshufps_avx(auVar11,auVar11,0xe1);
      auVar11 = vsubps_avx(auVar10,auVar11);
      fVar57 = auVar12._0_4_;
      fVar48 = auVar12._4_4_;
      fVar35 = auVar12._8_4_;
      fVar47 = auVar12._12_4_;
      auVar71._0_4_ = fVar87 + fVar75 + fVar57;
      auVar71._4_4_ = fVar89 + fVar79 + fVar48;
      auVar71._8_4_ = fVar97 + fVar84 + fVar35;
      auVar71._12_4_ = fVar99 + fVar86 + fVar47;
      uVar2 = vmovlps_avx(auVar71);
      *(undefined8 *)(lVar31 * 0x50 + lVar32) = uVar2;
      auVar72._0_4_ =
           (float)ff_tx_tab_53_float._0_4_ * fVar87 - (float)ff_tx_tab_53_float._8_4_ * fVar75;
      auVar72._4_4_ =
           (float)ff_tx_tab_53_float._0_4_ * fVar89 - (float)ff_tx_tab_53_float._8_4_ * fVar79;
      auVar72._8_4_ =
           (float)ff_tx_tab_53_float._0_4_ * fVar97 - (float)ff_tx_tab_53_float._8_4_ * fVar84;
      auVar72._12_4_ =
           (float)ff_tx_tab_53_float._0_4_ * fVar99 - (float)ff_tx_tab_53_float._8_4_ * fVar86;
      auVar91._0_4_ =
           (float)ff_tx_tab_53_float._0_4_ * fVar75 - (float)ff_tx_tab_53_float._8_4_ * fVar87;
      auVar91._4_4_ =
           (float)ff_tx_tab_53_float._0_4_ * fVar79 - (float)ff_tx_tab_53_float._8_4_ * fVar89;
      auVar91._8_4_ =
           (float)ff_tx_tab_53_float._0_4_ * fVar84 - (float)ff_tx_tab_53_float._8_4_ * fVar97;
      auVar91._12_4_ =
           (float)ff_tx_tab_53_float._0_4_ * fVar86 - (float)ff_tx_tab_53_float._8_4_ * fVar99;
      auVar59._0_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar11._0_4_ +
           auVar9._0_4_ * (float)ff_tx_tab_53_float._24_4_;
      auVar59._4_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar11._4_4_ +
           auVar9._4_4_ * (float)ff_tx_tab_53_float._24_4_;
      auVar59._8_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar11._8_4_ +
           auVar9._8_4_ * (float)ff_tx_tab_53_float._24_4_;
      auVar59._12_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar11._12_4_ +
           auVar9._12_4_ * (float)ff_tx_tab_53_float._24_4_;
      auVar85._0_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar9._0_4_ -
           (float)ff_tx_tab_53_float._24_4_ * auVar11._0_4_;
      auVar85._4_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar9._4_4_ -
           (float)ff_tx_tab_53_float._24_4_ * auVar11._4_4_;
      auVar85._8_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar9._8_4_ -
           (float)ff_tx_tab_53_float._24_4_ * auVar11._8_4_;
      auVar85._12_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar9._12_4_ -
           (float)ff_tx_tab_53_float._24_4_ * auVar11._12_4_;
      auVar11 = vblendps_avx(auVar36,auVar18,2);
      auVar12._4_4_ = fVar55;
      auVar12._0_4_ = fVar52;
      auVar12._8_4_ = fVar56;
      auVar12._12_4_ = fVar65;
      auVar10 = vblendps_avx(auVar14,auVar95,2);
      auVar12 = vblendps_avx(auVar12,auVar13,0xd);
      auVar9 = vblendps_avx(auVar15,auVar98,2);
      auVar76._0_4_ = auVar85._0_4_ + auVar72._0_4_;
      auVar76._4_4_ = auVar85._4_4_ + auVar72._4_4_;
      auVar76._8_4_ = auVar85._8_4_ + auVar72._8_4_;
      auVar76._12_4_ = auVar85._12_4_ + auVar72._12_4_;
      auVar14 = vsubps_avx(auVar72,auVar85);
      auVar15 = vsubps_avx(auVar91,auVar59);
      auVar60._0_4_ = auVar91._0_4_ + auVar59._0_4_;
      auVar60._4_4_ = auVar91._4_4_ + auVar59._4_4_;
      auVar60._8_4_ = auVar91._8_4_ + auVar59._8_4_;
      auVar60._12_4_ = auVar91._12_4_ + auVar59._12_4_;
      auVar36 = vblendps_avx(auVar60,auVar15,2);
      auVar13 = vblendps_avx(auVar76,auVar14,2);
      auVar14 = vblendps_avx(auVar14,auVar76,2);
      auVar92._0_4_ = auVar36._0_4_ + fVar57;
      auVar92._4_4_ = auVar36._4_4_ + fVar48;
      auVar92._8_4_ = auVar36._8_4_ + fVar35;
      auVar92._12_4_ = auVar36._12_4_ + fVar47;
      auVar73._0_4_ = fVar57 + auVar14._0_4_;
      auVar73._4_4_ = fVar48 + auVar14._4_4_;
      auVar73._8_4_ = fVar35 + auVar14._8_4_;
      auVar73._12_4_ = fVar47 + auVar14._12_4_;
      auVar45._0_4_ = auVar13._0_4_ + fVar57;
      auVar45._4_4_ = auVar13._4_4_ + fVar48;
      auVar45._8_4_ = auVar13._8_4_ + fVar35;
      auVar45._12_4_ = auVar13._12_4_ + fVar47;
      uVar2 = vmovlps_avx(auVar92);
      *(undefined8 *)(lVar32 + lVar31 * 8) = uVar2;
      uVar2 = vmovlps_avx(auVar73);
      *(undefined8 *)(lVar31 * 0x38 + lVar32) = uVar2;
      uVar2 = vmovlps_avx(auVar45);
      *(undefined8 *)(lVar31 * 0x68 + lVar32) = uVar2;
      auVar61._0_4_ = auVar46._0_4_ + auVar60._0_4_;
      auVar61._4_4_ = auVar46._4_4_ + auVar60._4_4_;
      auVar61._8_4_ = auVar46._8_4_ + auVar60._8_4_;
      auVar61._12_4_ = auVar46._12_4_ + auVar60._12_4_;
      auVar36 = vblendps_avx(auVar46,auVar101,2);
      *(float *)(lVar31 * 0x20 + lVar32) = auVar15._0_4_ + auVar101._0_4_;
      uVar5 = vextractps_avx(auVar61,1);
      *(undefined4 *)(lVar31 * 0x20 + 4 + lVar32) = uVar5;
      fVar52 = auVar11._0_4_ + auVar9._0_4_;
      fVar55 = auVar11._4_4_ + auVar9._4_4_;
      fVar56 = auVar11._8_4_ + auVar9._8_4_;
      fVar65 = auVar11._12_4_ + auVar9._12_4_;
      fVar75 = auVar10._0_4_ + auVar12._0_4_;
      fVar79 = auVar10._4_4_ + auVar12._4_4_;
      fVar84 = auVar10._8_4_ + auVar12._8_4_;
      fVar86 = auVar10._12_4_ + auVar12._12_4_;
      auVar11 = vsubps_avx(auVar11,auVar9);
      auVar10 = vsubps_avx(auVar12,auVar10);
      fVar57 = auVar36._0_4_;
      fVar48 = auVar36._4_4_;
      fVar35 = auVar36._8_4_;
      fVar47 = auVar36._12_4_;
      auVar77._0_4_ = fVar57 + fVar52 + fVar75;
      auVar77._4_4_ = fVar48 + fVar55 + fVar79;
      auVar77._8_4_ = fVar35 + fVar56 + fVar84;
      auVar77._12_4_ = fVar47 + fVar65 + fVar86;
      uVar2 = vmovlps_avx(auVar77);
      *(undefined8 *)(lVar31 * 0x28 + lVar32) = uVar2;
      auVar83._0_4_ =
           (float)ff_tx_tab_53_float._0_4_ * fVar52 - (float)ff_tx_tab_53_float._8_4_ * fVar75;
      auVar83._4_4_ =
           (float)ff_tx_tab_53_float._0_4_ * fVar55 - (float)ff_tx_tab_53_float._8_4_ * fVar79;
      auVar83._8_4_ =
           (float)ff_tx_tab_53_float._0_4_ * fVar56 - (float)ff_tx_tab_53_float._8_4_ * fVar84;
      auVar83._12_4_ =
           (float)ff_tx_tab_53_float._0_4_ * fVar65 - (float)ff_tx_tab_53_float._8_4_ * fVar86;
      auVar62._0_4_ =
           (float)ff_tx_tab_53_float._0_4_ * fVar75 - (float)ff_tx_tab_53_float._8_4_ * fVar52;
      auVar62._4_4_ =
           (float)ff_tx_tab_53_float._0_4_ * fVar79 - (float)ff_tx_tab_53_float._8_4_ * fVar55;
      auVar62._8_4_ =
           (float)ff_tx_tab_53_float._0_4_ * fVar84 - (float)ff_tx_tab_53_float._8_4_ * fVar56;
      auVar62._12_4_ =
           (float)ff_tx_tab_53_float._0_4_ * fVar86 - (float)ff_tx_tab_53_float._8_4_ * fVar65;
      auVar78._0_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar10._0_4_ -
           (float)ff_tx_tab_53_float._24_4_ * auVar11._0_4_;
      auVar78._4_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar10._4_4_ -
           (float)ff_tx_tab_53_float._24_4_ * auVar11._4_4_;
      auVar78._8_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar10._8_4_ -
           (float)ff_tx_tab_53_float._24_4_ * auVar11._8_4_;
      auVar78._12_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar10._12_4_ -
           (float)ff_tx_tab_53_float._24_4_ * auVar11._12_4_;
      auVar54._0_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar11._0_4_ +
           auVar10._0_4_ * (float)ff_tx_tab_53_float._24_4_;
      auVar54._4_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar11._4_4_ +
           auVar10._4_4_ * (float)ff_tx_tab_53_float._24_4_;
      auVar54._8_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar11._8_4_ +
           auVar10._8_4_ * (float)ff_tx_tab_53_float._24_4_;
      auVar54._12_4_ =
           (float)ff_tx_tab_53_float._16_4_ * auVar11._12_4_ +
           auVar10._12_4_ * (float)ff_tx_tab_53_float._24_4_;
      auVar11 = vshufps_avx(auVar78,auVar78,0xe1);
      auVar74._0_4_ = auVar62._0_4_ + auVar11._0_4_;
      auVar74._4_4_ = auVar62._4_4_ + auVar11._4_4_;
      auVar74._8_4_ = auVar62._8_4_ + auVar11._8_4_;
      auVar74._12_4_ = auVar62._12_4_ + auVar11._12_4_;
      auVar12 = vsubps_avx(auVar62,auVar11);
      auVar11 = vshufps_avx(auVar54,auVar54,0xe1);
      auVar63._0_4_ = auVar83._0_4_ + auVar11._0_4_;
      auVar63._4_4_ = auVar83._4_4_ + auVar11._4_4_;
      auVar63._8_4_ = auVar83._8_4_ + auVar11._8_4_;
      auVar63._12_4_ = auVar83._12_4_ + auVar11._12_4_;
      auVar10 = vsubps_avx(auVar83,auVar11);
      auVar11 = vblendps_avx(auVar63,auVar10,2);
      auVar10 = vblendps_avx(auVar10,auVar63,2);
      auVar64._0_4_ = fVar57 + auVar11._0_4_;
      auVar64._4_4_ = fVar48 + auVar11._4_4_;
      auVar64._8_4_ = fVar35 + auVar11._8_4_;
      auVar64._12_4_ = fVar47 + auVar11._12_4_;
      uVar2 = vmovlps_avx(auVar64);
      *(undefined8 *)(lVar31 * 0x58 + lVar32) = uVar2;
      auVar11 = vblendps_avx(auVar74,auVar12,2);
      auVar12 = vblendps_avx(auVar12,auVar74,2);
      auVar50._0_4_ = fVar57 + auVar12._0_4_;
      auVar50._4_4_ = fVar48 + auVar12._4_4_;
      auVar50._8_4_ = fVar35 + auVar12._8_4_;
      auVar50._12_4_ = fVar47 + auVar12._12_4_;
      uVar2 = vmovlps_avx(auVar50);
      *(undefined8 *)(lVar31 * 0x10 + lVar32) = uVar2;
      auVar51._0_4_ = fVar57 + auVar11._0_4_;
      auVar51._4_4_ = fVar48 + auVar11._4_4_;
      auVar51._8_4_ = fVar35 + auVar11._8_4_;
      auVar51._12_4_ = fVar47 + auVar11._12_4_;
      auVar46._0_4_ = fVar57 + auVar10._0_4_;
      auVar46._4_4_ = fVar48 + auVar10._4_4_;
      auVar46._8_4_ = fVar35 + auVar10._8_4_;
      auVar46._12_4_ = fVar47 + auVar10._12_4_;
      uVar2 = vmovlps_avx(auVar51);
      *(undefined8 *)(lVar31 * 0x40 + lVar32) = uVar2;
      uVar2 = vmovlps_avx(auVar46);
      *(undefined8 *)(lVar31 * 0x70 + lVar32) = uVar2;
    } while (lVar33 != lVar31);
    piVar28 = *(int **)(param_1 + 8);
  }
  (**(code **)(param_1 + 10))(piVar28,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 6),8);
  lVar25 = lVar31 * 8 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar25,lVar25,8);
  lVar25 = lVar31 * 0x10 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar25,lVar25,8);
  lVar25 = lVar31 * 0x18 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar25,lVar25,8);
  lVar25 = lVar31 * 0x20 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar25,lVar25,8);
  lVar25 = lVar31 * 0x28 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar25,lVar25,8);
  lVar25 = lVar31 * 0x30 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar25,lVar25,8);
  lVar25 = lVar31 * 0x38 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar25,lVar25,8);
  lVar25 = lVar31 * 0x40 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar25,lVar25,8);
  lVar25 = lVar31 * 0x48 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar25,lVar25,8);
  lVar25 = lVar31 * 0x50 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar25,lVar25,8);
  lVar25 = lVar31 * 0x58 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar25,lVar25,8);
  lVar25 = lVar31 * 0x60 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar25,lVar25,8);
  lVar25 = lVar31 * 0x68 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar25,lVar25,8);
  lVar31 = lVar31 * 0x70 + *(long *)(param_1 + 6);
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),lVar31,lVar31,8);
  if (0 < iVar3 >> 2) {
    param_4 = param_4 >> 2;
    uVar26 = (ulong)(uint)(iVar3 >> 2);
    lVar25 = (uVar26 * 8 + 4) * param_4;
    lVar30 = param_4 * uVar26;
    lVar24 = (uVar26 * 2 + -2) * param_4;
    lVar33 = (uVar26 * 8 + -4) * param_4;
    lVar8 = lVar8 + (long)iVar16 * 4;
    lVar31 = *(long *)(param_1 + 6);
    uVar27 = uVar26;
    do {
      lVar34 = (long)*(int *)(lVar8 + uVar27 * 4);
      lVar32 = (long)*(int *)(lVar8 + -4 + uVar26 * 4);
      fVar57 = *(float *)(lVar31 + 4 + lVar34 * 8);
      fVar48 = *(float *)(lVar31 + lVar34 * 8);
      fVar35 = *(float *)(lVar31 + lVar32 * 8);
      fVar47 = *(float *)(lVar31 + 4 + lVar32 * 8);
      *(float *)(param_2 + lVar33) =
           fVar48 * *(float *)(lVar7 + 4 + uVar27 * 8) - fVar57 * *(float *)(lVar7 + uVar27 * 8);
      lVar33 = lVar33 + param_4 * -8;
      lVar32 = uVar27 * 8;
      lVar34 = uVar27 * 8;
      uVar27 = uVar27 + 1;
      *(float *)(param_2 + lVar30 * 8) =
           fVar48 * *(float *)(lVar7 + lVar34) + fVar57 * *(float *)(lVar7 + 4 + lVar32);
      lVar30 = lVar30 + param_4;
      *(float *)(param_2 + lVar25) =
           fVar35 * *(float *)(lVar7 + -4 + uVar26 * 8) -
           fVar47 * *(float *)(lVar7 + -8 + uVar26 * 8);
      lVar25 = lVar25 + param_4 * 8;
      *(float *)(param_2 + lVar24 * 4) =
           fVar35 * *(float *)(lVar7 + -8 + uVar26 * 8) +
           fVar47 * *(float *)(lVar7 + -4 + uVar26 * 8);
      lVar24 = lVar24 + param_4 * -2;
      uVar26 = uVar26 - 1;
    } while (uVar26 != 0);
  }
  return;
}

