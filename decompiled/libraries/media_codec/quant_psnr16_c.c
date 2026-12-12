/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int quant_psnr16_c(long param_1,long param_2,long param_3,long param_4,undefined4 param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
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
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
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
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined4 uVar90;
  int iVar91;
  undefined1 auStack_25c [4];
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [32];
  undefined1 auStack_138 [32];
  undefined1 auStack_118 [32];
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [32];
  
  *(undefined4 *)(param_1 + 0xc2c) = 0;
  auStack_78._0_4_ = param_5;
  (**(code **)(param_1 + 0x1200))(&uStack_258);
  uStack_178 = uStack_1f8;
  uStack_170 = uStack_1f0;
  uStack_168 = uStack_1e8;
  uStack_160 = uStack_1e0;
  uStack_198 = uStack_218;
  uStack_190 = uStack_210;
  uStack_188 = uStack_208;
  uStack_180 = uStack_200;
  uStack_1b8 = uStack_238;
  uStack_1b0 = uStack_230;
  uStack_1a8 = uStack_228;
  uStack_1a0 = uStack_220;
  uStack_1d8 = uStack_258;
  uStack_1d0 = uStack_250;
  uStack_1c8 = uStack_248;
  uStack_1c0 = uStack_240;
  uVar90 = (**(code **)(param_1 + 0x19b8))
                     (param_1,&uStack_258,0,*(undefined4 *)(param_1 + 0x4f8),auStack_25c);
  *(undefined4 *)(param_1 + 0x14) = uVar90;
  (**(code **)(param_1 + 0xf38))(param_1,&uStack_258,0,*(undefined4 *)(param_1 + 0x4f8));
  ff_simple_idct_int16_8bit(&uStack_258);
  auVar5._8_8_ = uStack_250;
  auVar5._0_8_ = uStack_258;
  auVar8 = vpmovsxwd_avx2(auVar5);
  auVar58._8_8_ = uStack_1d0;
  auVar58._0_8_ = uStack_1d8;
  auVar9 = vpmovsxwd_avx2(auVar58);
  auVar30._8_8_ = uStack_240;
  auVar30._0_8_ = uStack_248;
  auVar10 = vpmovsxwd_avx2(auVar30);
  auVar34._8_8_ = uStack_230;
  auVar34._0_8_ = uStack_238;
  auVar11 = vpmovsxwd_avx2(auVar34);
  auVar38._8_8_ = uStack_220;
  auVar38._0_8_ = uStack_228;
  auVar12 = vpmovsxwd_avx2(auVar38);
  auVar54._8_8_ = uStack_1e0;
  auVar54._0_8_ = uStack_1e8;
  auVar13 = vpmovsxwd_avx2(auVar54);
  auStack_98 = vpsubd_avx2(auVar8,auVar9);
  auVar66._8_8_ = uStack_1b0;
  auVar66._0_8_ = uStack_1b8;
  auVar8 = vpmovsxwd_avx2(auVar66);
  auVar62._8_8_ = uStack_1c0;
  auVar62._0_8_ = uStack_1c8;
  auVar9 = vpmovsxwd_avx2(auVar62);
  auStack_b8 = vpsubd_avx2(auVar10,auVar9);
  auVar42._8_8_ = uStack_210;
  auVar42._0_8_ = uStack_218;
  auVar9 = vpmovsxwd_avx2(auVar42);
  auStack_d8 = vpsubd_avx2(auVar11,auVar8);
  auVar46._8_8_ = uStack_200;
  auVar46._0_8_ = uStack_208;
  auVar8 = vpmovsxwd_avx2(auVar46);
  auVar50._8_8_ = uStack_1f0;
  auVar50._0_8_ = uStack_1f8;
  auVar10 = vpmovsxwd_avx2(auVar50);
  auVar70._8_8_ = uStack_1a0;
  auVar70._0_8_ = uStack_1a8;
  auVar11 = vpmovsxwd_avx2(auVar70);
  auStack_118 = vpsubd_avx2(auVar12,auVar11);
  auVar74._8_8_ = uStack_190;
  auVar74._0_8_ = uStack_198;
  auVar11 = vpmovsxwd_avx2(auVar74);
  auStack_f8 = vpsubd_avx2(auVar9,auVar11);
  auVar82._8_8_ = uStack_170;
  auVar82._0_8_ = uStack_178;
  auVar9 = vpmovsxwd_avx2(auVar82);
  auVar78._8_8_ = uStack_180;
  auVar78._0_8_ = uStack_188;
  auVar11 = vpmovsxwd_avx2(auVar78);
  auStack_138 = vpsubd_avx2(auVar8,auVar11);
  auStack_158 = vpsubd_avx2(auVar10,auVar9);
  auVar86._8_8_ = uStack_160;
  auVar86._0_8_ = uStack_168;
  auVar8 = vpmovsxwd_avx2(auVar86);
  *(undefined4 *)(param_1 + 0xc2c) = 0;
  auStack_58 = vpsubd_avx2(auVar13,auVar8);
  (**(code **)(param_1 + 0x1200))(&uStack_258,param_2 + 8,param_3 + 8,param_4);
  uStack_178 = uStack_1f8;
  uStack_170 = uStack_1f0;
  uStack_168 = uStack_1e8;
  uStack_160 = uStack_1e0;
  uStack_198 = uStack_218;
  uStack_190 = uStack_210;
  uStack_188 = uStack_208;
  uStack_180 = uStack_200;
  uStack_1b8 = uStack_238;
  uStack_1b0 = uStack_230;
  uStack_1a8 = uStack_228;
  uStack_1a0 = uStack_220;
  uStack_1d8 = uStack_258;
  uStack_1d0 = uStack_250;
  uStack_1c8 = uStack_248;
  uStack_1c0 = uStack_240;
  uVar90 = (**(code **)(param_1 + 0x19b8))
                     (param_1,&uStack_258,0,*(undefined4 *)(param_1 + 0x4f8),auStack_25c);
  *(undefined4 *)(param_1 + 0x14) = uVar90;
  (**(code **)(param_1 + 0xf38))(param_1,&uStack_258,0,*(undefined4 *)(param_1 + 0x4f8));
  ff_simple_idct_int16_8bit(&uStack_258);
  auVar59._8_8_ = uStack_1d0;
  auVar59._0_8_ = uStack_1d8;
  auVar8 = vpmovsxwd_avx2(auVar59);
  auVar63._8_8_ = uStack_1c0;
  auVar63._0_8_ = uStack_1c8;
  auVar9 = vpmovsxwd_avx2(auVar63);
  auVar75._8_8_ = uStack_190;
  auVar75._0_8_ = uStack_198;
  auVar10 = vpmovsxwd_avx2(auVar75);
  auVar79._8_8_ = uStack_180;
  auVar79._0_8_ = uStack_188;
  auVar11 = vpmovsxwd_avx2(auVar79);
  auVar51._8_8_ = uStack_1f0;
  auVar51._0_8_ = uStack_1f8;
  auVar12 = vpmovsxwd_avx2(auVar51);
  auVar83._8_8_ = uStack_170;
  auVar83._0_8_ = uStack_178;
  auVar13 = vpmovsxwd_avx2(auVar83);
  auVar55._8_8_ = uStack_1e0;
  auVar55._0_8_ = uStack_1e8;
  auVar14 = vpmovsxwd_avx2(auVar55);
  auVar17 = vpmulld_avx2(auStack_58,auStack_58);
  auVar18 = vpmulld_avx2(auStack_118,auStack_118);
  auVar19 = vpmulld_avx2(auStack_d8,auStack_d8);
  auVar20 = vpmulld_avx2(auStack_b8,auStack_b8);
  auVar21 = vpmulld_avx2(auStack_98,auStack_98);
  auVar25 = vpsubd_avx2(auVar12,auVar13);
  auVar22 = vpmulld_avx2(auStack_158,auStack_158);
  auVar23 = vpmulld_avx2(auStack_138,auStack_138);
  auVar24 = vpmulld_avx2(auStack_f8,auStack_f8);
  auVar39._8_8_ = uStack_220;
  auVar39._0_8_ = uStack_228;
  auVar12 = vpmovsxwd_avx2(auVar39);
  auVar35._8_8_ = uStack_230;
  auVar35._0_8_ = uStack_238;
  auVar13 = vpmovsxwd_avx2(auVar35);
  auVar31._8_8_ = uStack_240;
  auVar31._0_8_ = uStack_248;
  auVar15 = vpmovsxwd_avx2(auVar31);
  auVar27._8_8_ = uStack_250;
  auVar27._0_8_ = uStack_258;
  auVar16 = vpmovsxwd_avx2(auVar27);
  auVar15 = vpsubd_avx2(auVar15,auVar9);
  auVar47._8_8_ = uStack_200;
  auVar47._0_8_ = uStack_208;
  auVar9 = vpmovsxwd_avx2(auVar47);
  auVar16 = vpsubd_avx2(auVar16,auVar8);
  auVar67._8_8_ = uStack_1b0;
  auVar67._0_8_ = uStack_1b8;
  auVar8 = vpmovsxwd_avx2(auVar67);
  auVar15 = vpmulld_avx2(auVar15,auVar15);
  auVar16 = vpmulld_avx2(auVar16,auVar16);
  auVar26 = vpsubd_avx2(auVar9,auVar11);
  auVar87._8_8_ = uStack_160;
  auVar87._0_8_ = uStack_168;
  auVar9 = vpmovsxwd_avx2(auVar87);
  auVar11 = vpsubd_avx2(auVar13,auVar8);
  auVar71._8_8_ = uStack_1a0;
  auVar71._0_8_ = uStack_1a8;
  auVar8 = vpmovsxwd_avx2(auVar71);
  auVar11 = vpmulld_avx2(auVar11,auVar11);
  auVar13 = vpsubd_avx2(auVar14,auVar9);
  auVar9 = vpsubd_avx2(auVar12,auVar8);
  auVar43._8_8_ = uStack_210;
  auVar43._0_8_ = uStack_218;
  auVar8 = vpmovsxwd_avx2(auVar43);
  auVar9 = vpmulld_avx2(auVar9,auVar9);
  auVar8 = vpsubd_avx2(auVar8,auVar10);
  auVar8 = vpmulld_avx2(auVar8,auVar8);
  auVar10 = vpmulld_avx2(auVar26,auVar26);
  auVar12 = vpmulld_avx2(auVar25,auVar25);
  auVar13 = vpmulld_avx2(auVar13,auVar13);
  auVar6._0_4_ = auVar13._0_4_ + auVar9._0_4_ +
                 auVar12._0_4_ + auVar11._0_4_ +
                 auVar10._0_4_ + auVar15._0_4_ + auVar8._0_4_ + auVar16._0_4_ +
                 auVar17._0_4_ + auVar18._0_4_ +
                 auVar22._0_4_ + auVar19._0_4_ +
                 auVar23._0_4_ + auVar20._0_4_ + auVar24._0_4_ + auVar21._0_4_ +
                 auVar13._16_4_ + auVar9._16_4_ +
                 auVar12._16_4_ + auVar11._16_4_ +
                 auVar10._16_4_ + auVar15._16_4_ + auVar8._16_4_ + auVar16._16_4_ +
                 auVar17._16_4_ + auVar18._16_4_ +
                 auVar22._16_4_ + auVar19._16_4_ +
                 auVar23._16_4_ + auVar20._16_4_ + auVar24._16_4_ + auVar21._16_4_;
  auVar6._4_4_ = auVar13._4_4_ + auVar9._4_4_ +
                 auVar12._4_4_ + auVar11._4_4_ +
                 auVar10._4_4_ + auVar15._4_4_ + auVar8._4_4_ + auVar16._4_4_ +
                 auVar17._4_4_ + auVar18._4_4_ +
                 auVar22._4_4_ + auVar19._4_4_ +
                 auVar23._4_4_ + auVar20._4_4_ + auVar24._4_4_ + auVar21._4_4_ +
                 auVar13._20_4_ + auVar9._20_4_ +
                 auVar12._20_4_ + auVar11._20_4_ +
                 auVar10._20_4_ + auVar15._20_4_ + auVar8._20_4_ + auVar16._20_4_ +
                 auVar17._20_4_ + auVar18._20_4_ +
                 auVar22._20_4_ + auVar19._20_4_ +
                 auVar23._20_4_ + auVar20._20_4_ + auVar24._20_4_ + auVar21._20_4_;
  auVar6._8_4_ = auVar13._8_4_ + auVar9._8_4_ +
                 auVar12._8_4_ + auVar11._8_4_ +
                 auVar10._8_4_ + auVar15._8_4_ + auVar8._8_4_ + auVar16._8_4_ +
                 auVar17._8_4_ + auVar18._8_4_ +
                 auVar22._8_4_ + auVar19._8_4_ +
                 auVar23._8_4_ + auVar20._8_4_ + auVar24._8_4_ + auVar21._8_4_ +
                 auVar13._24_4_ + auVar9._24_4_ +
                 auVar12._24_4_ + auVar11._24_4_ +
                 auVar10._24_4_ + auVar15._24_4_ + auVar8._24_4_ + auVar16._24_4_ +
                 auVar17._24_4_ + auVar18._24_4_ +
                 auVar22._24_4_ + auVar19._24_4_ +
                 auVar23._24_4_ + auVar20._24_4_ + auVar24._24_4_ + auVar21._24_4_;
  auVar6._12_4_ =
       auVar13._12_4_ + auVar9._12_4_ +
       auVar12._12_4_ + auVar11._12_4_ +
       auVar10._12_4_ + auVar15._12_4_ + auVar8._12_4_ + auVar16._12_4_ +
       auVar17._12_4_ + auVar18._12_4_ +
       auVar22._12_4_ + auVar19._12_4_ +
       auVar23._12_4_ + auVar20._12_4_ + auVar24._12_4_ + auVar21._12_4_ +
       auVar13._28_4_ + auVar9._28_4_ +
       auVar12._28_4_ + auVar11._28_4_ +
       auVar10._28_4_ + auVar15._28_4_ + auVar8._28_4_ + auVar16._28_4_ +
       auVar17._28_4_ + auVar18._28_4_ +
       auVar22._28_4_ + auVar19._28_4_ +
       auVar23._28_4_ + auVar20._28_4_ + auVar24._28_4_ + auVar21._28_4_;
  auVar5 = vpshufd_avx(auVar6,0xee);
  auVar7._0_4_ = auVar6._0_4_ + auVar5._0_4_;
  auVar7._4_4_ = auVar6._4_4_ + auVar5._4_4_;
  auVar7._8_4_ = auVar6._8_4_ + auVar5._8_4_;
  auVar7._12_4_ = auVar6._12_4_ + auVar5._12_4_;
  auVar6 = vpshufd_avx(auVar7,0x55);
  iVar91 = auVar7._0_4_ + auVar6._0_4_;
  if (auStack_78._0_4_ == 0x10) {
    *(undefined4 *)(param_1 + 0xc2c) = 0;
    (**(code **)(param_1 + 0x1200))(&uStack_258,param_2 + param_4 * 8,param_3 + param_4 * 8,param_4)
    ;
    uStack_178 = uStack_1f8;
    uStack_170 = uStack_1f0;
    uStack_168 = uStack_1e8;
    uStack_160 = uStack_1e0;
    uStack_198 = uStack_218;
    uStack_190 = uStack_210;
    uStack_188 = uStack_208;
    uStack_180 = uStack_200;
    uStack_1b8 = uStack_238;
    uStack_1b0 = uStack_230;
    uStack_1a8 = uStack_228;
    uStack_1a0 = uStack_220;
    uStack_1d8 = uStack_258;
    uStack_1d0 = uStack_250;
    uStack_1c8 = uStack_248;
    uStack_1c0 = uStack_240;
    uVar90 = (**(code **)(param_1 + 0x19b8))
                       (param_1,&uStack_258,0,*(undefined4 *)(param_1 + 0x4f8),auStack_25c);
    *(undefined4 *)(param_1 + 0x14) = uVar90;
    (**(code **)(param_1 + 0xf38))(param_1,&uStack_258,0,*(undefined4 *)(param_1 + 0x4f8));
    ff_simple_idct_int16_8bit(&uStack_258);
    auVar28._8_8_ = uStack_250;
    auVar28._0_8_ = uStack_258;
    auVar8 = vpmovsxwd_avx2(auVar28);
    auVar60._8_8_ = uStack_1d0;
    auVar60._0_8_ = uStack_1d8;
    auVar9 = vpmovsxwd_avx2(auVar60);
    auVar32._8_8_ = uStack_240;
    auVar32._0_8_ = uStack_248;
    auVar10 = vpmovsxwd_avx2(auVar32);
    auVar36._8_8_ = uStack_230;
    auVar36._0_8_ = uStack_238;
    auVar11 = vpmovsxwd_avx2(auVar36);
    auVar40._8_8_ = uStack_220;
    auVar40._0_8_ = uStack_228;
    auVar12 = vpmovsxwd_avx2(auVar40);
    auVar56._8_8_ = uStack_1e0;
    auVar56._0_8_ = uStack_1e8;
    auVar13 = vpmovsxwd_avx2(auVar56);
    auStack_78 = vpsubd_avx2(auVar8,auVar9);
    auVar68._8_8_ = uStack_1b0;
    auVar68._0_8_ = uStack_1b8;
    auVar8 = vpmovsxwd_avx2(auVar68);
    auVar64._8_8_ = uStack_1c0;
    auVar64._0_8_ = uStack_1c8;
    auVar9 = vpmovsxwd_avx2(auVar64);
    auStack_98 = vpsubd_avx2(auVar10,auVar9);
    auVar44._8_8_ = uStack_210;
    auVar44._0_8_ = uStack_218;
    auVar9 = vpmovsxwd_avx2(auVar44);
    auStack_b8 = vpsubd_avx2(auVar11,auVar8);
    auVar48._8_8_ = uStack_200;
    auVar48._0_8_ = uStack_208;
    auVar8 = vpmovsxwd_avx2(auVar48);
    auVar52._8_8_ = uStack_1f0;
    auVar52._0_8_ = uStack_1f8;
    auVar10 = vpmovsxwd_avx2(auVar52);
    auVar72._8_8_ = uStack_1a0;
    auVar72._0_8_ = uStack_1a8;
    auVar11 = vpmovsxwd_avx2(auVar72);
    auStack_f8 = vpsubd_avx2(auVar12,auVar11);
    auVar76._8_8_ = uStack_190;
    auVar76._0_8_ = uStack_198;
    auVar11 = vpmovsxwd_avx2(auVar76);
    auStack_d8 = vpsubd_avx2(auVar9,auVar11);
    auVar84._8_8_ = uStack_170;
    auVar84._0_8_ = uStack_178;
    auVar9 = vpmovsxwd_avx2(auVar84);
    auVar80._8_8_ = uStack_180;
    auVar80._0_8_ = uStack_188;
    auVar11 = vpmovsxwd_avx2(auVar80);
    auStack_118 = vpsubd_avx2(auVar8,auVar11);
    auStack_138 = vpsubd_avx2(auVar10,auVar9);
    auVar88._8_8_ = uStack_160;
    auVar88._0_8_ = uStack_168;
    auVar8 = vpmovsxwd_avx2(auVar88);
    *(undefined4 *)(param_1 + 0xc2c) = 0;
    auStack_158 = vpsubd_avx2(auVar13,auVar8);
    (**(code **)(param_1 + 0x1200))
              (&uStack_258,param_2 + 8 + param_4 * 8,param_3 + 8 + param_4 * 8,param_4);
    uStack_178 = uStack_1f8;
    uStack_170 = uStack_1f0;
    uStack_168 = uStack_1e8;
    uStack_160 = uStack_1e0;
    uStack_198 = uStack_218;
    uStack_190 = uStack_210;
    uStack_188 = uStack_208;
    uStack_180 = uStack_200;
    uStack_1b8 = uStack_238;
    uStack_1b0 = uStack_230;
    uStack_1a8 = uStack_228;
    uStack_1a0 = uStack_220;
    uStack_1d8 = uStack_258;
    uStack_1d0 = uStack_250;
    uStack_1c8 = uStack_248;
    uStack_1c0 = uStack_240;
    uVar90 = (**(code **)(param_1 + 0x19b8))
                       (param_1,&uStack_258,0,*(undefined4 *)(param_1 + 0x4f8),auStack_25c);
    *(undefined4 *)(param_1 + 0x14) = uVar90;
    (**(code **)(param_1 + 0xf38))(param_1,&uStack_258,0,*(undefined4 *)(param_1 + 0x4f8));
    ff_simple_idct_int16_8bit(&uStack_258);
    auVar65._8_8_ = uStack_1c0;
    auVar65._0_8_ = uStack_1c8;
    auVar8 = vpmovsxwd_avx2(auVar65);
    auVar77._8_8_ = uStack_190;
    auVar77._0_8_ = uStack_198;
    auVar9 = vpmovsxwd_avx2(auVar77);
    auVar81._8_8_ = uStack_180;
    auVar81._0_8_ = uStack_188;
    auVar10 = vpmovsxwd_avx2(auVar81);
    auVar53._8_8_ = uStack_1f0;
    auVar53._0_8_ = uStack_1f8;
    auVar11 = vpmovsxwd_avx2(auVar53);
    auVar85._8_8_ = uStack_170;
    auVar85._0_8_ = uStack_178;
    auVar12 = vpmovsxwd_avx2(auVar85);
    auVar57._8_8_ = uStack_1e0;
    auVar57._0_8_ = uStack_1e8;
    auVar13 = vpmovsxwd_avx2(auVar57);
    auVar15 = vpmulld_avx2(auStack_158,auStack_158);
    auVar16 = vpmulld_avx2(auStack_f8,auStack_f8);
    auVar17 = vpmulld_avx2(auStack_b8,auStack_b8);
    auVar18 = vpmulld_avx2(auStack_98,auStack_98);
    auVar19 = vpmulld_avx2(auStack_78,auStack_78);
    auVar23 = vpsubd_avx2(auVar11,auVar12);
    auVar20 = vpmulld_avx2(auStack_138,auStack_138);
    auVar21 = vpmulld_avx2(auStack_118,auStack_118);
    auVar22 = vpmulld_avx2(auStack_d8,auStack_d8);
    auVar61._8_8_ = uStack_1d0;
    auVar61._0_8_ = uStack_1d8;
    auVar11 = vpmovsxwd_avx2(auVar61);
    auVar41._8_8_ = uStack_220;
    auVar41._0_8_ = uStack_228;
    auVar12 = vpmovsxwd_avx2(auVar41);
    auVar37._8_8_ = uStack_230;
    auVar37._0_8_ = uStack_238;
    auVar14 = vpmovsxwd_avx2(auVar37);
    auVar1._0_4_ = auVar15._0_4_ + auVar16._0_4_ +
                   auVar20._0_4_ + auVar17._0_4_ +
                   auVar21._0_4_ + auVar18._0_4_ + auVar22._0_4_ + auVar19._0_4_ +
                   auVar15._16_4_ + auVar16._16_4_ +
                   auVar20._16_4_ + auVar17._16_4_ +
                   auVar21._16_4_ + auVar18._16_4_ + auVar22._16_4_ + auVar19._16_4_;
    auVar1._4_4_ = auVar15._4_4_ + auVar16._4_4_ +
                   auVar20._4_4_ + auVar17._4_4_ +
                   auVar21._4_4_ + auVar18._4_4_ + auVar22._4_4_ + auVar19._4_4_ +
                   auVar15._20_4_ + auVar16._20_4_ +
                   auVar20._20_4_ + auVar17._20_4_ +
                   auVar21._20_4_ + auVar18._20_4_ + auVar22._20_4_ + auVar19._20_4_;
    auVar1._8_4_ = auVar15._8_4_ + auVar16._8_4_ +
                   auVar20._8_4_ + auVar17._8_4_ +
                   auVar21._8_4_ + auVar18._8_4_ + auVar22._8_4_ + auVar19._8_4_ +
                   auVar15._24_4_ + auVar16._24_4_ +
                   auVar20._24_4_ + auVar17._24_4_ +
                   auVar21._24_4_ + auVar18._24_4_ + auVar22._24_4_ + auVar19._24_4_;
    auVar1._12_4_ =
         auVar15._12_4_ + auVar16._12_4_ +
         auVar20._12_4_ + auVar17._12_4_ +
         auVar21._12_4_ + auVar18._12_4_ + auVar22._12_4_ + auVar19._12_4_ +
         auVar15._28_4_ + auVar16._28_4_ +
         auVar20._28_4_ + auVar17._28_4_ +
         auVar21._28_4_ + auVar18._28_4_ + auVar22._28_4_ + auVar19._28_4_;
    auVar6 = vpshufd_avx(auVar1,0xee);
    auVar2._0_4_ = auVar1._0_4_ + auVar6._0_4_;
    auVar2._4_4_ = auVar1._4_4_ + auVar6._4_4_;
    auVar2._8_4_ = auVar1._8_4_ + auVar6._8_4_;
    auVar2._12_4_ = auVar1._12_4_ + auVar6._12_4_;
    auVar6 = vpshufd_avx(auVar2,0x55);
    auVar33._8_8_ = uStack_240;
    auVar33._0_8_ = uStack_248;
    auVar15 = vpmovsxwd_avx2(auVar33);
    auVar29._8_8_ = uStack_250;
    auVar29._0_8_ = uStack_258;
    auVar16 = vpmovsxwd_avx2(auVar29);
    auVar15 = vpsubd_avx2(auVar15,auVar8);
    auVar49._8_8_ = uStack_200;
    auVar49._0_8_ = uStack_208;
    auVar8 = vpmovsxwd_avx2(auVar49);
    auVar16 = vpsubd_avx2(auVar16,auVar11);
    auVar69._8_8_ = uStack_1b0;
    auVar69._0_8_ = uStack_1b8;
    auVar11 = vpmovsxwd_avx2(auVar69);
    auVar15 = vpmulld_avx2(auVar15,auVar15);
    auVar16 = vpmulld_avx2(auVar16,auVar16);
    auVar17 = vpsubd_avx2(auVar8,auVar10);
    auVar89._8_8_ = uStack_160;
    auVar89._0_8_ = uStack_168;
    auVar8 = vpmovsxwd_avx2(auVar89);
    auVar11 = vpsubd_avx2(auVar14,auVar11);
    auVar73._8_8_ = uStack_1a0;
    auVar73._0_8_ = uStack_1a8;
    auVar10 = vpmovsxwd_avx2(auVar73);
    auVar11 = vpmulld_avx2(auVar11,auVar11);
    auVar13 = vpsubd_avx2(auVar13,auVar8);
    auVar10 = vpsubd_avx2(auVar12,auVar10);
    auVar45._8_8_ = uStack_210;
    auVar45._0_8_ = uStack_218;
    auVar8 = vpmovsxwd_avx2(auVar45);
    auVar10 = vpmulld_avx2(auVar10,auVar10);
    auVar8 = vpsubd_avx2(auVar8,auVar9);
    auVar8 = vpmulld_avx2(auVar8,auVar8);
    auVar9 = vpmulld_avx2(auVar17,auVar17);
    auVar12 = vpmulld_avx2(auVar23,auVar23);
    auVar13 = vpmulld_avx2(auVar13,auVar13);
    auVar3._0_4_ = auVar13._0_4_ + auVar10._0_4_ +
                   auVar12._0_4_ + auVar11._0_4_ +
                   auVar9._0_4_ + auVar15._0_4_ + auVar8._0_4_ + auVar16._0_4_ +
                   auVar13._16_4_ + auVar10._16_4_ +
                   auVar12._16_4_ + auVar11._16_4_ +
                   auVar9._16_4_ + auVar15._16_4_ + auVar8._16_4_ + auVar16._16_4_;
    auVar3._4_4_ = auVar13._4_4_ + auVar10._4_4_ +
                   auVar12._4_4_ + auVar11._4_4_ +
                   auVar9._4_4_ + auVar15._4_4_ + auVar8._4_4_ + auVar16._4_4_ +
                   auVar13._20_4_ + auVar10._20_4_ +
                   auVar12._20_4_ + auVar11._20_4_ +
                   auVar9._20_4_ + auVar15._20_4_ + auVar8._20_4_ + auVar16._20_4_;
    auVar3._8_4_ = auVar13._8_4_ + auVar10._8_4_ +
                   auVar12._8_4_ + auVar11._8_4_ +
                   auVar9._8_4_ + auVar15._8_4_ + auVar8._8_4_ + auVar16._8_4_ +
                   auVar13._24_4_ + auVar10._24_4_ +
                   auVar12._24_4_ + auVar11._24_4_ +
                   auVar9._24_4_ + auVar15._24_4_ + auVar8._24_4_ + auVar16._24_4_;
    auVar3._12_4_ =
         auVar13._12_4_ + auVar10._12_4_ +
         auVar12._12_4_ + auVar11._12_4_ +
         auVar9._12_4_ + auVar15._12_4_ + auVar8._12_4_ + auVar16._12_4_ +
         auVar13._28_4_ + auVar10._28_4_ +
         auVar12._28_4_ + auVar11._28_4_ +
         auVar9._28_4_ + auVar15._28_4_ + auVar8._28_4_ + auVar16._28_4_;
    auVar7 = vpshufd_avx(auVar3,0xee);
    auVar4._0_4_ = auVar3._0_4_ + auVar7._0_4_;
    auVar4._4_4_ = auVar3._4_4_ + auVar7._4_4_;
    auVar4._8_4_ = auVar3._8_4_ + auVar7._8_4_;
    auVar4._12_4_ = auVar3._12_4_ + auVar7._12_4_;
    auVar7 = vpshufd_avx(auVar4,0x55);
    iVar91 = iVar91 + auVar4._0_4_ + auVar7._0_4_ + auVar2._0_4_ + auVar6._0_4_;
  }
  return iVar91;
}

