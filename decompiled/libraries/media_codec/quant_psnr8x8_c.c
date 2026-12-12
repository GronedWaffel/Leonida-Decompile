/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int quant_psnr8x8_c(long param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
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
  undefined4 uVar31;
  undefined1 auStack_11c [4];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  *(undefined4 *)(param_1 + 0xc2c) = 0;
  (**(code **)(param_1 + 0x1200))(&uStack_118);
  uStack_38 = uStack_b8;
  uStack_30 = uStack_b0;
  uStack_28 = uStack_a8;
  uStack_20 = uStack_a0;
  uStack_58 = uStack_d8;
  uStack_50 = uStack_d0;
  uStack_48 = uStack_c8;
  uStack_40 = uStack_c0;
  uStack_78 = uStack_f8;
  uStack_70 = uStack_f0;
  uStack_68 = uStack_e8;
  uStack_60 = uStack_e0;
  uStack_98 = uStack_118;
  uStack_90 = uStack_110;
  uStack_88 = uStack_108;
  uStack_80 = uStack_100;
  uVar31 = (**(code **)(param_1 + 0x19b8))
                     (param_1,&uStack_118,0,*(undefined4 *)(param_1 + 0x4f8),auStack_11c);
  *(undefined4 *)(param_1 + 0x14) = uVar31;
  (**(code **)(param_1 + 0xf38))(param_1,&uStack_118,0,*(undefined4 *)(param_1 + 0x4f8));
  ff_simple_idct_int16_8bit(&uStack_118);
  auVar2._8_8_ = uStack_110;
  auVar2._0_8_ = uStack_118;
  auVar4 = vpmovsxwd_avx2(auVar2);
  auVar23._8_8_ = uStack_90;
  auVar23._0_8_ = uStack_98;
  auVar5 = vpmovsxwd_avx2(auVar23);
  auVar16._8_8_ = uStack_100;
  auVar16._0_8_ = uStack_108;
  auVar6 = vpmovsxwd_avx2(auVar16);
  auVar18._8_8_ = uStack_e0;
  auVar18._0_8_ = uStack_e8;
  auVar7 = vpmovsxwd_avx2(auVar18);
  auVar17._8_8_ = uStack_f0;
  auVar17._0_8_ = uStack_f8;
  auVar8 = vpmovsxwd_avx2(auVar17);
  auVar25._8_8_ = uStack_70;
  auVar25._0_8_ = uStack_78;
  auVar9 = vpmovsxwd_avx2(auVar25);
  auVar27._8_8_ = uStack_50;
  auVar27._0_8_ = uStack_58;
  auVar10 = vpmovsxwd_avx2(auVar27);
  auVar28._8_8_ = uStack_40;
  auVar28._0_8_ = uStack_48;
  auVar11 = vpmovsxwd_avx2(auVar28);
  auVar21._8_8_ = uStack_b0;
  auVar21._0_8_ = uStack_b8;
  auVar12 = vpmovsxwd_avx2(auVar21);
  auVar29._8_8_ = uStack_30;
  auVar29._0_8_ = uStack_38;
  auVar13 = vpmovsxwd_avx2(auVar29);
  auVar22._8_8_ = uStack_a0;
  auVar22._0_8_ = uStack_a8;
  auVar14 = vpmovsxwd_avx2(auVar22);
  auVar15 = vpsubd_avx2(auVar4,auVar5);
  auVar24._8_8_ = uStack_80;
  auVar24._0_8_ = uStack_88;
  auVar4 = vpmovsxwd_avx2(auVar24);
  auVar9 = vpsubd_avx2(auVar8,auVar9);
  auVar20._8_8_ = uStack_c0;
  auVar20._0_8_ = uStack_c8;
  auVar5 = vpmovsxwd_avx2(auVar20);
  auVar12 = vpsubd_avx2(auVar12,auVar13);
  auVar8 = vpmulld_avx2(auVar15,auVar15);
  auVar9 = vpmulld_avx2(auVar9,auVar9);
  auVar6 = vpsubd_avx2(auVar6,auVar4);
  auVar26._8_8_ = uStack_60;
  auVar26._0_8_ = uStack_68;
  auVar4 = vpmovsxwd_avx2(auVar26);
  auVar11 = vpsubd_avx2(auVar5,auVar11);
  auVar30._8_8_ = uStack_20;
  auVar30._0_8_ = uStack_28;
  auVar5 = vpmovsxwd_avx2(auVar30);
  auVar6 = vpmulld_avx2(auVar6,auVar6);
  auVar7 = vpsubd_avx2(auVar7,auVar4);
  auVar19._8_8_ = uStack_d0;
  auVar19._0_8_ = uStack_d8;
  auVar4 = vpmovsxwd_avx2(auVar19);
  auVar13 = vpsubd_avx2(auVar14,auVar5);
  auVar5 = vpmulld_avx2(auVar7,auVar7);
  auVar4 = vpsubd_avx2(auVar4,auVar10);
  auVar4 = vpmulld_avx2(auVar4,auVar4);
  auVar7 = vpmulld_avx2(auVar11,auVar11);
  auVar10 = vpmulld_avx2(auVar12,auVar12);
  auVar11 = vpmulld_avx2(auVar13,auVar13);
  auVar3._0_4_ = auVar11._0_4_ + auVar5._0_4_ +
                 auVar10._0_4_ + auVar9._0_4_ +
                 auVar7._0_4_ + auVar6._0_4_ + auVar4._0_4_ + auVar8._0_4_ +
                 auVar11._16_4_ + auVar5._16_4_ +
                 auVar10._16_4_ + auVar9._16_4_ +
                 auVar7._16_4_ + auVar6._16_4_ + auVar4._16_4_ + auVar8._16_4_;
  auVar3._4_4_ = auVar11._4_4_ + auVar5._4_4_ +
                 auVar10._4_4_ + auVar9._4_4_ +
                 auVar7._4_4_ + auVar6._4_4_ + auVar4._4_4_ + auVar8._4_4_ +
                 auVar11._20_4_ + auVar5._20_4_ +
                 auVar10._20_4_ + auVar9._20_4_ +
                 auVar7._20_4_ + auVar6._20_4_ + auVar4._20_4_ + auVar8._20_4_;
  auVar3._8_4_ = auVar11._8_4_ + auVar5._8_4_ +
                 auVar10._8_4_ + auVar9._8_4_ +
                 auVar7._8_4_ + auVar6._8_4_ + auVar4._8_4_ + auVar8._8_4_ +
                 auVar11._24_4_ + auVar5._24_4_ +
                 auVar10._24_4_ + auVar9._24_4_ +
                 auVar7._24_4_ + auVar6._24_4_ + auVar4._24_4_ + auVar8._24_4_;
  auVar3._12_4_ =
       auVar11._12_4_ + auVar5._12_4_ +
       auVar10._12_4_ + auVar9._12_4_ +
       auVar7._12_4_ + auVar6._12_4_ + auVar4._12_4_ + auVar8._12_4_ +
       auVar11._28_4_ + auVar5._28_4_ +
       auVar10._28_4_ + auVar9._28_4_ +
       auVar7._28_4_ + auVar6._28_4_ + auVar4._28_4_ + auVar8._28_4_;
  auVar2 = vpshufd_avx(auVar3,0xee);
  auVar1._0_4_ = auVar3._0_4_ + auVar2._0_4_;
  auVar1._4_4_ = auVar3._4_4_ + auVar2._4_4_;
  auVar1._8_4_ = auVar3._8_4_ + auVar2._8_4_;
  auVar1._12_4_ = auVar3._12_4_ + auVar2._12_4_;
  auVar3 = vpshufd_avx(auVar1,0x55);
  return auVar1._0_4_ + auVar3._0_4_;
}

