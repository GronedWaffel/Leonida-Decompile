/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ps_hybrid_analysis_c(long param_1,ulong *param_2,long param_3,long param_4,uint param_5)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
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
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [32];
  float *pfVar32;
  ulong uVar33;
  undefined8 *puVar34;
  long lVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar58 [16];
  undefined1 auVar57 [16];
  undefined1 auVar59 [32];
  undefined1 auVar60 [16];
  float fVar61;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  float fVar64;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [32];
  undefined1 auVar71 [16];
  float fVar72;
  undefined1 auVar73 [16];
  float fStack_318;
  float fStack_308;
  float fStack_2f8;
  float fStack_2e8;
  
  if (0 < (int)param_5) {
    uVar1 = param_2[1];
    auVar52._8_8_ = 0;
    auVar52._0_8_ = uVar1;
    uVar33 = param_2[0xb];
    auVar60._8_8_ = 0;
    auVar60._0_8_ = uVar33;
    uVar2 = param_2[2];
    auVar55._8_8_ = 0;
    auVar55._0_8_ = uVar2;
    uVar3 = *param_2;
    auVar49._8_8_ = 0;
    auVar49._0_8_ = uVar3;
    uVar4 = param_2[0xc];
    auVar57._8_8_ = 0;
    auVar57._0_8_ = uVar4;
    uVar5 = param_2[3];
    auVar56._8_8_ = 0;
    auVar56._0_8_ = uVar5;
    auVar30 = vsubps_avx(auVar52,auVar60);
    auVar66._0_4_ = (float)uVar1 + (float)uVar33;
    auVar66._4_4_ = (float)(uVar1 >> 0x20) + (float)(uVar33 >> 0x20);
    auVar66._8_8_ = 0;
    auVar52 = vsubps_avx(auVar60,auVar52);
    auVar65._0_4_ = (float)uVar3 + (float)uVar4;
    auVar65._4_4_ = (float)(uVar3 >> 0x20) + (float)(uVar4 >> 0x20);
    auVar65._8_8_ = 0;
    auVar60 = vsubps_avx(auVar49,auVar57);
    auVar49 = vsubps_avx(auVar57,auVar49);
    uVar1 = param_2[4];
    auVar50._8_8_ = 0;
    auVar50._0_8_ = uVar1;
    uVar33 = param_2[8];
    auVar53._8_8_ = 0;
    auVar53._0_8_ = uVar33;
    uVar3 = param_2[10];
    auVar62._8_8_ = 0;
    auVar62._0_8_ = uVar3;
    auVar57 = vsubps_avx(auVar55,auVar62);
    auVar67._0_4_ = (float)uVar2 + (float)uVar3;
    auVar67._4_4_ = (float)(uVar2 >> 0x20) + (float)(uVar3 >> 0x20);
    auVar67._8_8_ = 0;
    auVar55 = vsubps_avx(auVar62,auVar55);
    auVar62 = vsubps_avx(auVar50,auVar53);
    uVar2 = param_2[9];
    auVar63._8_8_ = 0;
    auVar63._0_8_ = uVar2;
    auVar58 = vsubps_avx(auVar56,auVar63);
    auVar68._0_4_ = (float)uVar5 + (float)uVar2;
    auVar68._4_4_ = (float)(uVar5 >> 0x20) + (float)(uVar2 >> 0x20);
    auVar68._8_8_ = 0;
    auVar56 = vsubps_avx(auVar63,auVar56);
    auVar50 = vsubps_avx(auVar53,auVar50);
    auVar69._0_4_ = (float)uVar1 + (float)uVar33;
    auVar69._4_4_ = (float)(uVar1 >> 0x20) + (float)(uVar33 >> 0x20);
    auVar69._8_8_ = 0;
    uVar1 = param_2[5];
    auVar51._8_8_ = 0;
    auVar51._0_8_ = uVar1;
    uVar33 = param_2[7];
    auVar54._8_8_ = 0;
    auVar54._0_8_ = uVar33;
    auVar53 = vsubps_avx(auVar51,auVar54);
    auVar71._0_4_ = (float)uVar1 + (float)uVar33;
    auVar71._4_4_ = (float)(uVar1 >> 0x20) + (float)(uVar33 >> 0x20);
    auVar71._8_8_ = 0;
    auVar51 = vsubps_avx(auVar54,auVar51);
    uVar1 = param_2[6];
    auVar73._8_8_ = 0;
    auVar73._0_8_ = uVar1;
    fVar72 = (float)uVar1;
    if (param_4 == 1 && 7 < param_5) {
      lVar35 = 0;
      uVar33 = (ulong)(param_5 & 0x7ffffff8);
      auVar54 = vmovshdup_avx(auVar73);
      fVar36 = auVar54._0_4_;
      auVar54 = vmovshdup_avx(auVar49);
      fVar37 = auVar54._0_4_;
      auVar54 = vmovshdup_avx(auVar52);
      fVar38 = auVar54._0_4_;
      auVar54 = vmovshdup_avx(auVar55);
      fStack_2f8 = auVar57._0_4_;
      fVar39 = auVar54._0_4_;
      auVar54 = vmovshdup_avx(auVar56);
      fVar40 = auVar54._0_4_;
      auVar54 = vmovshdup_avx(auVar50);
      fVar41 = auVar54._0_4_;
      auVar54 = vmovshdup_avx(auVar51);
      fStack_2e8 = auVar30._0_4_;
      fVar42 = auVar54._0_4_;
      fVar64 = auVar60._0_4_;
      auVar54 = vmovshdup_avx(auVar65);
      fVar43 = auVar54._0_4_;
      auVar54 = vmovshdup_avx(auVar66);
      fStack_308 = auVar58._0_4_;
      fVar44 = auVar54._0_4_;
      auVar54 = vmovshdup_avx(auVar67);
      fVar61 = auVar62._0_4_;
      fVar45 = auVar54._0_4_;
      auVar54 = vmovshdup_avx(auVar68);
      fStack_318 = auVar53._0_4_;
      fVar46 = auVar54._0_4_;
      auVar54 = vmovshdup_avx(auVar69);
      fVar47 = auVar54._0_4_;
      auVar54 = vmovshdup_avx(auVar71);
      fVar48 = auVar54._0_4_;
      do {
        auVar54 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0x100 + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x140 + lVar35 * 8)),0x10);
        auVar63 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x40 + lVar35 * 8)),0x10);
        auVar73 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 4 + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x44 + lVar35 * 8)),0x10);
        auVar7 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0x130 + lVar35 * 8)),
                               ZEXT416(*(uint *)(param_3 + 0x170 + lVar35 * 8)),0x10);
        auVar8 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0x30 + lVar35 * 8)),
                               ZEXT416(*(uint *)(param_3 + 0x70 + lVar35 * 8)),0x10);
        auVar54 = vinsertps_avx(auVar54,ZEXT416(*(uint *)(param_3 + 0x180 + lVar35 * 8)),0x20);
        auVar63 = vinsertps_avx(auVar63,ZEXT416(*(uint *)(param_3 + 0x80 + lVar35 * 8)),0x20);
        auVar73 = vinsertps_avx(auVar73,ZEXT416(*(uint *)(param_3 + 0x84 + lVar35 * 8)),0x20);
        auVar7 = vinsertps_avx(auVar7,ZEXT416(*(uint *)(param_3 + 0x1b0 + lVar35 * 8)),0x20);
        auVar8 = vinsertps_avx(auVar8,ZEXT416(*(uint *)(param_3 + 0xb0 + lVar35 * 8)),0x20);
        auVar54 = vinsertps_avx(auVar54,ZEXT416(*(uint *)(param_3 + 0x1c0 + lVar35 * 8)),0x30);
        auVar63 = vinsertps_avx(auVar63,ZEXT416(*(uint *)(param_3 + 0xc0 + lVar35 * 8)),0x30);
        auVar73 = vinsertps_avx(auVar73,ZEXT416(*(uint *)(param_3 + 0xc4 + lVar35 * 8)),0x30);
        auVar7 = vinsertps_avx(auVar7,ZEXT416(*(uint *)(param_3 + 0x1f0 + lVar35 * 8)),0x30);
        auVar8 = vinsertps_avx(auVar8,ZEXT416(*(uint *)(param_3 + 0xf0 + lVar35 * 8)),0x30);
        auVar9 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0x104 + lVar35 * 8)),
                               ZEXT416(*(uint *)(param_3 + 0x144 + lVar35 * 8)),0x10);
        auVar9 = vinsertps_avx(auVar9,ZEXT416(*(uint *)(param_3 + 0x184 + lVar35 * 8)),0x20);
        auVar9 = vinsertps_avx(auVar9,ZEXT416(*(uint *)(param_3 + 0x1c4 + lVar35 * 8)),0x30);
        auVar10 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0xc + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x4c + lVar35 * 8)),0x10);
        auVar10 = vinsertps_avx(auVar10,ZEXT416(*(uint *)(param_3 + 0x8c + lVar35 * 8)),0x20);
        auVar10 = vinsertps_avx(auVar10,ZEXT416(*(uint *)(param_3 + 0xcc + lVar35 * 8)),0x30);
        auVar11 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0x108 + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x148 + lVar35 * 8)),0x10);
        auVar12 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 8 + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x48 + lVar35 * 8)),0x10);
        auVar11 = vinsertps_avx(auVar11,ZEXT416(*(uint *)(param_3 + 0x188 + lVar35 * 8)),0x20);
        auVar12 = vinsertps_avx(auVar12,ZEXT416(*(uint *)(param_3 + 0x88 + lVar35 * 8)),0x20);
        auVar11 = vinsertps_avx(auVar11,ZEXT416(*(uint *)(param_3 + 0x1c8 + lVar35 * 8)),0x30);
        auVar12 = vinsertps_avx(auVar12,ZEXT416(*(uint *)(param_3 + 200 + lVar35 * 8)),0x30);
        auVar13 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0x10c + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x14c + lVar35 * 8)),0x10);
        auVar13 = vinsertps_avx(auVar13,ZEXT416(*(uint *)(param_3 + 0x18c + lVar35 * 8)),0x20);
        auVar13 = vinsertps_avx(auVar13,ZEXT416(*(uint *)(param_3 + 0x1cc + lVar35 * 8)),0x30);
        auVar14 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0x10 + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x50 + lVar35 * 8)),0x10);
        auVar14 = vinsertps_avx(auVar14,ZEXT416(*(uint *)(param_3 + 0x90 + lVar35 * 8)),0x20);
        auVar14 = vinsertps_avx(auVar14,ZEXT416(*(uint *)(param_3 + 0xd0 + lVar35 * 8)),0x30);
        auVar15 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0x110 + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x150 + lVar35 * 8)),0x10);
        auVar15 = vinsertps_avx(auVar15,ZEXT416(*(uint *)(param_3 + 400 + lVar35 * 8)),0x20);
        auVar16 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0x14 + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x54 + lVar35 * 8)),0x10);
        auVar15 = vinsertps_avx(auVar15,ZEXT416(*(uint *)(param_3 + 0x1d0 + lVar35 * 8)),0x30);
        auVar16 = vinsertps_avx(auVar16,ZEXT416(*(uint *)(param_3 + 0x94 + lVar35 * 8)),0x20);
        auVar16 = vinsertps_avx(auVar16,ZEXT416(*(uint *)(param_3 + 0xd4 + lVar35 * 8)),0x30);
        auVar17 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0x114 + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x154 + lVar35 * 8)),0x10);
        auVar17 = vinsertps_avx(auVar17,ZEXT416(*(uint *)(param_3 + 0x194 + lVar35 * 8)),0x20);
        auVar17 = vinsertps_avx(auVar17,ZEXT416(*(uint *)(param_3 + 0x1d4 + lVar35 * 8)),0x30);
        auVar18 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0x118 + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x158 + lVar35 * 8)),0x10);
        auVar18 = vinsertps_avx(auVar18,ZEXT416(*(uint *)(param_3 + 0x198 + lVar35 * 8)),0x20);
        auVar18 = vinsertps_avx(auVar18,ZEXT416(*(uint *)(param_3 + 0x1d8 + lVar35 * 8)),0x30);
        auVar19 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0x18 + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x58 + lVar35 * 8)),0x10);
        auVar19 = vinsertps_avx(auVar19,ZEXT416(*(uint *)(param_3 + 0x98 + lVar35 * 8)),0x20);
        auVar20 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0x1c + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x5c + lVar35 * 8)),0x10);
        auVar19 = vinsertps_avx(auVar19,ZEXT416(*(uint *)(param_3 + 0xd8 + lVar35 * 8)),0x30);
        auVar20 = vinsertps_avx(auVar20,ZEXT416(*(uint *)(param_3 + 0x9c + lVar35 * 8)),0x20);
        auVar20 = vinsertps_avx(auVar20,ZEXT416(*(uint *)(param_3 + 0xdc + lVar35 * 8)),0x30);
        auVar21 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0x11c + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x15c + lVar35 * 8)),0x10);
        auVar21 = vinsertps_avx(auVar21,ZEXT416(*(uint *)(param_3 + 0x19c + lVar35 * 8)),0x20);
        auVar21 = vinsertps_avx(auVar21,ZEXT416(*(uint *)(param_3 + 0x1dc + lVar35 * 8)),0x30);
        auVar22 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0x120 + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x160 + lVar35 * 8)),0x10);
        auVar22 = vinsertps_avx(auVar22,ZEXT416(*(uint *)(param_3 + 0x1a0 + lVar35 * 8)),0x20);
        auVar22 = vinsertps_avx(auVar22,ZEXT416(*(uint *)(param_3 + 0x1e0 + lVar35 * 8)),0x30);
        auVar23 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0x20 + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x60 + lVar35 * 8)),0x10);
        auVar23 = vinsertps_avx(auVar23,ZEXT416(*(uint *)(param_3 + 0xa0 + lVar35 * 8)),0x20);
        auVar24 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0x24 + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 100 + lVar35 * 8)),0x10);
        auVar23 = vinsertps_avx(auVar23,ZEXT416(*(uint *)(param_3 + 0xe0 + lVar35 * 8)),0x30);
        auVar24 = vinsertps_avx(auVar24,ZEXT416(*(uint *)(param_3 + 0xa4 + lVar35 * 8)),0x20);
        auVar24 = vinsertps_avx(auVar24,ZEXT416(*(uint *)(param_3 + 0xe4 + lVar35 * 8)),0x30);
        auVar25 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0x124 + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x164 + lVar35 * 8)),0x10);
        auVar25 = vinsertps_avx(auVar25,ZEXT416(*(uint *)(param_3 + 0x1a4 + lVar35 * 8)),0x20);
        auVar25 = vinsertps_avx(auVar25,ZEXT416(*(uint *)(param_3 + 0x1e4 + lVar35 * 8)),0x30);
        auVar26 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0x128 + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x168 + lVar35 * 8)),0x10);
        auVar26 = vinsertps_avx(auVar26,ZEXT416(*(uint *)(param_3 + 0x1a8 + lVar35 * 8)),0x20);
        auVar26 = vinsertps_avx(auVar26,ZEXT416(*(uint *)(param_3 + 0x1e8 + lVar35 * 8)),0x30);
        auVar27 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0x28 + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x68 + lVar35 * 8)),0x10);
        auVar27 = vinsertps_avx(auVar27,ZEXT416(*(uint *)(param_3 + 0xa8 + lVar35 * 8)),0x20);
        auVar28 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 0x2c + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x6c + lVar35 * 8)),0x10);
        auVar27 = vinsertps_avx(auVar27,ZEXT416(*(uint *)(param_3 + 0xe8 + lVar35 * 8)),0x30);
        auVar28 = vinsertps_avx(auVar28,ZEXT416(*(uint *)(param_3 + 0xac + lVar35 * 8)),0x20);
        auVar28 = vinsertps_avx(auVar28,ZEXT416(*(uint *)(param_3 + 0xec + lVar35 * 8)),0x30);
        auVar29 = vinsertps_avx(ZEXT416(*(uint *)(param_3 + 300 + lVar35 * 8)),
                                ZEXT416(*(uint *)(param_3 + 0x16c + lVar35 * 8)),0x10);
        auVar29 = vinsertps_avx(auVar29,ZEXT416(*(uint *)(param_3 + 0x1ac + lVar35 * 8)),0x20);
        auVar29 = vinsertps_avx(auVar29,ZEXT416(*(uint *)(param_3 + 0x1ec + lVar35 * 8)),0x30);
        auVar59._0_4_ =
             auVar8._0_4_ * fVar36 + auVar63._0_4_ * fVar43 + auVar73._0_4_ * fVar64 +
             auVar12._0_4_ * fVar44 + auVar10._0_4_ * fStack_2e8 +
             auVar14._0_4_ * fVar45 + auVar16._0_4_ * fStack_2f8 +
             auVar19._0_4_ * fVar46 + fStack_308 * auVar20._0_4_ +
             auVar23._0_4_ * fVar47 + fVar61 * auVar24._0_4_ +
             fVar48 * auVar27._0_4_ + fStack_318 * auVar28._0_4_;
        auVar59._4_4_ =
             auVar8._4_4_ * fVar36 + auVar63._4_4_ * fVar43 + auVar73._4_4_ * fVar64 +
             auVar12._4_4_ * fVar44 + auVar10._4_4_ * fStack_2e8 +
             auVar14._4_4_ * fVar45 + auVar16._4_4_ * fStack_2f8 +
             auVar19._4_4_ * fVar46 + fStack_308 * auVar20._4_4_ +
             auVar23._4_4_ * fVar47 + fVar61 * auVar24._4_4_ +
             fVar48 * auVar27._4_4_ + fStack_318 * auVar28._4_4_;
        auVar59._8_4_ =
             auVar8._8_4_ * fVar36 + auVar63._8_4_ * fVar43 + auVar73._8_4_ * fVar64 +
             auVar12._8_4_ * fVar44 + auVar10._8_4_ * fStack_2e8 +
             auVar14._8_4_ * fVar45 + auVar16._8_4_ * fStack_2f8 +
             auVar19._8_4_ * fVar46 + fStack_308 * auVar20._8_4_ +
             auVar23._8_4_ * fVar47 + fVar61 * auVar24._8_4_ +
             fVar48 * auVar27._8_4_ + fStack_318 * auVar28._8_4_;
        auVar59._12_4_ =
             auVar8._12_4_ * fVar36 + auVar63._12_4_ * fVar43 + auVar73._12_4_ * fVar64 +
             auVar12._12_4_ * fVar44 + auVar10._12_4_ * fStack_2e8 +
             auVar14._12_4_ * fVar45 + auVar16._12_4_ * fStack_2f8 +
             auVar19._12_4_ * fVar46 + fStack_308 * auVar20._12_4_ +
             auVar23._12_4_ * fVar47 + fVar61 * auVar24._12_4_ +
             fVar48 * auVar27._12_4_ + fStack_318 * auVar28._12_4_;
        auVar59._16_4_ =
             auVar7._0_4_ * fVar36 + auVar54._0_4_ * fVar43 + auVar9._0_4_ * fVar64 +
             auVar11._0_4_ * fVar44 + auVar13._0_4_ * fStack_2e8 +
             auVar15._0_4_ * fVar45 + auVar17._0_4_ * fStack_2f8 +
             auVar18._0_4_ * fVar46 + fStack_308 * auVar21._0_4_ +
             auVar22._0_4_ * fVar47 + fVar61 * auVar25._0_4_ +
             fVar48 * auVar26._0_4_ + fStack_318 * auVar29._0_4_;
        auVar59._20_4_ =
             auVar7._4_4_ * fVar36 + auVar54._4_4_ * fVar43 + auVar9._4_4_ * fVar64 +
             auVar11._4_4_ * fVar44 + auVar13._4_4_ * fStack_2e8 +
             auVar15._4_4_ * fVar45 + auVar17._4_4_ * fStack_2f8 +
             auVar18._4_4_ * fVar46 + fStack_308 * auVar21._4_4_ +
             auVar22._4_4_ * fVar47 + fVar61 * auVar25._4_4_ +
             fVar48 * auVar26._4_4_ + fStack_318 * auVar29._4_4_;
        auVar59._24_4_ =
             auVar7._8_4_ * fVar36 + auVar54._8_4_ * fVar43 + auVar9._8_4_ * fVar64 +
             auVar11._8_4_ * fVar44 + auVar13._8_4_ * fStack_2e8 +
             auVar15._8_4_ * fVar45 + auVar17._8_4_ * fStack_2f8 +
             auVar18._8_4_ * fVar46 + fStack_308 * auVar21._8_4_ +
             auVar22._8_4_ * fVar47 + fVar61 * auVar25._8_4_ +
             fVar48 * auVar26._8_4_ + fStack_318 * auVar29._8_4_;
        auVar59._28_4_ =
             auVar7._12_4_ * fVar36 + auVar54._12_4_ * fVar43 + auVar9._12_4_ * fVar64 +
             auVar11._12_4_ * fVar44 + auVar13._12_4_ * fStack_2e8 +
             auVar15._12_4_ * fVar45 + auVar17._12_4_ * fStack_2f8 +
             auVar18._12_4_ * fVar46 + fStack_308 * auVar21._12_4_ +
             auVar22._12_4_ * fVar47 + fVar61 * auVar25._12_4_ +
             fVar48 * auVar26._12_4_ + fStack_318 * auVar29._12_4_;
        auVar70._0_4_ =
             auVar8._0_4_ * fVar72 + auVar63._0_4_ * auVar65._0_4_ + auVar73._0_4_ * fVar37 +
             auVar12._0_4_ * auVar66._0_4_ + auVar10._0_4_ * fVar38 +
             auVar14._0_4_ * auVar67._0_4_ + auVar16._0_4_ * fVar39 +
             auVar19._0_4_ * auVar68._0_4_ + auVar20._0_4_ * fVar40 +
             auVar23._0_4_ * auVar69._0_4_ + auVar24._0_4_ * fVar41 +
             auVar27._0_4_ * auVar71._0_4_ + auVar28._0_4_ * fVar42;
        auVar70._4_4_ =
             auVar8._4_4_ * fVar72 + auVar63._4_4_ * auVar65._0_4_ + auVar73._4_4_ * fVar37 +
             auVar12._4_4_ * auVar66._0_4_ + auVar10._4_4_ * fVar38 +
             auVar14._4_4_ * auVar67._0_4_ + auVar16._4_4_ * fVar39 +
             auVar19._4_4_ * auVar68._0_4_ + auVar20._4_4_ * fVar40 +
             auVar23._4_4_ * auVar69._0_4_ + auVar24._4_4_ * fVar41 +
             auVar27._4_4_ * auVar71._0_4_ + auVar28._4_4_ * fVar42;
        auVar70._8_4_ =
             auVar8._8_4_ * fVar72 + auVar63._8_4_ * auVar65._0_4_ + auVar73._8_4_ * fVar37 +
             auVar12._8_4_ * auVar66._0_4_ + auVar10._8_4_ * fVar38 +
             auVar14._8_4_ * auVar67._0_4_ + auVar16._8_4_ * fVar39 +
             auVar19._8_4_ * auVar68._0_4_ + auVar20._8_4_ * fVar40 +
             auVar23._8_4_ * auVar69._0_4_ + auVar24._8_4_ * fVar41 +
             auVar27._8_4_ * auVar71._0_4_ + auVar28._8_4_ * fVar42;
        auVar70._12_4_ =
             auVar8._12_4_ * fVar72 + auVar63._12_4_ * auVar65._0_4_ + auVar73._12_4_ * fVar37 +
             auVar12._12_4_ * auVar66._0_4_ + auVar10._12_4_ * fVar38 +
             auVar14._12_4_ * auVar67._0_4_ + auVar16._12_4_ * fVar39 +
             auVar19._12_4_ * auVar68._0_4_ + auVar20._12_4_ * fVar40 +
             auVar23._12_4_ * auVar69._0_4_ + auVar24._12_4_ * fVar41 +
             auVar27._12_4_ * auVar71._0_4_ + auVar28._12_4_ * fVar42;
        auVar70._16_4_ =
             auVar7._0_4_ * fVar72 + auVar54._0_4_ * auVar65._0_4_ + auVar9._0_4_ * fVar37 +
             auVar11._0_4_ * auVar66._0_4_ + auVar13._0_4_ * fVar38 +
             auVar15._0_4_ * auVar67._0_4_ + auVar17._0_4_ * fVar39 +
             auVar18._0_4_ * auVar68._0_4_ + auVar21._0_4_ * fVar40 +
             auVar22._0_4_ * auVar69._0_4_ + auVar25._0_4_ * fVar41 +
             auVar26._0_4_ * auVar71._0_4_ + auVar29._0_4_ * fVar42;
        auVar70._20_4_ =
             auVar7._4_4_ * fVar72 + auVar54._4_4_ * auVar65._0_4_ + auVar9._4_4_ * fVar37 +
             auVar11._4_4_ * auVar66._0_4_ + auVar13._4_4_ * fVar38 +
             auVar15._4_4_ * auVar67._0_4_ + auVar17._4_4_ * fVar39 +
             auVar18._4_4_ * auVar68._0_4_ + auVar21._4_4_ * fVar40 +
             auVar22._4_4_ * auVar69._0_4_ + auVar25._4_4_ * fVar41 +
             auVar26._4_4_ * auVar71._0_4_ + auVar29._4_4_ * fVar42;
        auVar70._24_4_ =
             auVar7._8_4_ * fVar72 + auVar54._8_4_ * auVar65._0_4_ + auVar9._8_4_ * fVar37 +
             auVar11._8_4_ * auVar66._0_4_ + auVar13._8_4_ * fVar38 +
             auVar15._8_4_ * auVar67._0_4_ + auVar17._8_4_ * fVar39 +
             auVar18._8_4_ * auVar68._0_4_ + auVar21._8_4_ * fVar40 +
             auVar22._8_4_ * auVar69._0_4_ + auVar25._8_4_ * fVar41 +
             auVar26._8_4_ * auVar71._0_4_ + auVar29._8_4_ * fVar42;
        auVar70._28_4_ =
             auVar7._12_4_ * fVar72 + auVar54._12_4_ * auVar65._0_4_ + auVar9._12_4_ * fVar37 +
             auVar11._12_4_ * auVar66._0_4_ + auVar13._12_4_ * fVar38 +
             auVar15._12_4_ * auVar67._0_4_ + auVar17._12_4_ * fVar39 +
             auVar18._12_4_ * auVar68._0_4_ + auVar21._12_4_ * fVar40 +
             auVar22._12_4_ * auVar69._0_4_ + auVar25._12_4_ * fVar41 +
             auVar26._12_4_ * auVar71._0_4_ + auVar29._12_4_ * fVar42;
        auVar31 = vunpckhps_avx(auVar70,auVar59);
        auVar59 = vunpcklps_avx(auVar70,auVar59);
        auVar70 = vperm2f128_avx(auVar59,auVar31,0x20);
        auVar31 = vperm2f128_avx(auVar59,auVar31,0x31);
        *(undefined1 (*) [32])(param_1 + 0x20 + lVar35) = auVar31;
        *(undefined1 (*) [32])(param_1 + lVar35) = auVar70;
        lVar35 = lVar35 + 0x40;
      } while ((ulong)(param_5 >> 3 & 0xfffffff) << 6 != lVar35);
      if ((param_5 & 0x7ffffff8) == param_5) {
        return;
      }
    }
    else {
      uVar33 = 0;
    }
    auVar62 = vblendps_avx(auVar62,auVar50,2);
    auVar60 = vblendps_avx(auVar60,auVar49,2);
    auVar49 = vblendps_avx(auVar55,auVar57,0xd);
    auVar57 = vblendps_avx(auVar56,auVar58,0xd);
    lVar35 = param_5 - uVar33;
    auVar55 = vshufps_avx(auVar62,auVar62,0xe1);
    auVar30 = vblendps_avx(auVar52,auVar30,0xd);
    pfVar32 = (float *)(uVar33 * 0x40 + 0x30 + param_3);
    auVar52 = vblendps_avx(auVar51,auVar53,0xd);
    puVar34 = (undefined8 *)(param_1 + uVar33 * param_4 * 8);
    auVar60 = vshufps_avx(auVar60,auVar60,0xe1);
    auVar49 = vshufps_avx(auVar49,auVar49,0xe1);
    auVar57 = vshufps_avx(auVar57,auVar57,0xe1);
    auVar30 = vshufps_avx(auVar30,auVar30,0xe1);
    auVar52 = vshufps_avx(auVar52,auVar52,0xe1);
    do {
      fVar36 = pfVar32[-0xb];
      fVar37 = pfVar32[-0xc];
      fVar38 = *pfVar32;
      fVar39 = pfVar32[-9];
      fVar40 = pfVar32[-10];
      fVar41 = pfVar32[-7];
      fVar42 = pfVar32[-8];
      fVar43 = pfVar32[-5];
      fVar44 = pfVar32[-6];
      fVar45 = pfVar32[-3];
      fVar46 = pfVar32[-4];
      fVar47 = pfVar32[-1];
      fVar48 = pfVar32[-2];
      pfVar32 = pfVar32 + 0x10;
      auVar58._0_4_ =
           fVar72 * fVar38 + auVar65._0_4_ * fVar37 + fVar36 * auVar60._0_4_ +
           auVar66._0_4_ * fVar40 + fVar39 * auVar30._0_4_ +
           auVar67._0_4_ * fVar42 + fVar41 * auVar49._0_4_ +
           auVar68._0_4_ * fVar44 + fVar43 * auVar57._0_4_ +
           auVar69._0_4_ * fVar46 + fVar45 * auVar55._0_4_ +
           auVar71._0_4_ * fVar48 + auVar52._0_4_ * fVar47;
      auVar58._4_4_ =
           (float)(uVar1 >> 0x20) * fVar38 + auVar65._4_4_ * fVar37 + fVar36 * auVar60._4_4_ +
           auVar66._4_4_ * fVar40 + fVar39 * auVar30._4_4_ +
           auVar67._4_4_ * fVar42 + fVar41 * auVar49._4_4_ +
           auVar68._4_4_ * fVar44 + fVar43 * auVar57._4_4_ +
           auVar69._4_4_ * fVar46 + fVar45 * auVar55._4_4_ +
           auVar71._4_4_ * fVar48 + auVar52._4_4_ * fVar47;
      auVar58._8_4_ =
           fVar38 * 0.0 + fVar37 * 0.0 + fVar36 * auVar60._8_4_ +
           fVar40 * 0.0 + fVar39 * auVar30._8_4_ + fVar42 * 0.0 + fVar41 * auVar49._8_4_ +
           fVar44 * 0.0 + fVar43 * auVar57._8_4_ + fVar46 * 0.0 + fVar45 * auVar55._8_4_ +
           fVar48 * 0.0 + auVar52._8_4_ * fVar47;
      auVar58._12_4_ =
           fVar38 * 0.0 + fVar37 * 0.0 + fVar36 * auVar60._12_4_ +
           fVar40 * 0.0 + fVar39 * auVar30._12_4_ + fVar42 * 0.0 + fVar41 * auVar49._12_4_ +
           fVar44 * 0.0 + fVar43 * auVar57._12_4_ + fVar46 * 0.0 + fVar45 * auVar55._12_4_ +
           fVar48 * 0.0 + auVar52._12_4_ * fVar47;
      uVar6 = vmovlps_avx(auVar58);
      *puVar34 = uVar6;
      puVar34 = puVar34 + param_4;
      lVar35 = lVar35 + -1;
    } while (lVar35 != 0);
  }
  return;
}

