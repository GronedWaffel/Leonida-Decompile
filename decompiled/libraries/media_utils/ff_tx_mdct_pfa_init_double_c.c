/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
ff_tx_mdct_pfa_init_double_c
          (long param_1,long param_2,ulong param_3,undefined8 param_4,int param_5,undefined8 param_6
          ,double *param_7)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  double dVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  undefined8 *puVar17;
  long lVar18;
  ulong uVar19;
  undefined8 *puVar20;
  long lVar21;
  long lVar22;
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 in_ZMM4 [64];
  undefined1 auVar25 [64];
  undefined1 auVar26 [32];
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  
  uVar14 = param_5 >> 1;
  uStack_7c = 2;
  uVar4 = CONCAT44(param_5 >> 0x1f,uVar14) / (long)*(int *)(param_2 + 0x20);
  dVar3 = *param_7;
  *(double *)(param_1 + 0x90) = dVar3;
  *(float *)(param_1 + 0x8c) = (float)dVar3;
  uVar11 = ff_tx_init_subtx(param_1,2,param_3 & 0x5ffffffffffffffe | 0x2000000000000001,&uStack_7c,
                            uVar4 & 0xffffffff,param_6,param_7);
  if (((int)uVar11 == 0) &&
     (uVar11 = ff_tx_gen_compound_mapping
                         (param_1,param_4,*(undefined4 *)(param_1 + 4),
                          *(undefined4 *)(param_2 + 0x20),uVar4 & 0xffffffff), (int)uVar11 == 0)) {
    if ((*(int *)(param_2 + 0x20) == 0xf) && (0 < (int)uVar14)) {
      lVar12 = *(long *)(param_1 + 8);
      uVar16 = 0;
      lVar18 = lVar12;
      do {
        puVar20 = (undefined8 *)(lVar12 + uVar16 * 4);
        puVar2 = (undefined8 *)(lVar12 + 0x1c + uVar16 * 4);
        uVar19 = 0;
        puVar17 = &uStack_78;
        lVar22 = 0;
        uStack_58 = (undefined4)((ulong)*puVar2 >> 0x20);
        uStack_54 = puVar2[1];
        uStack_4c = puVar2[2];
        uStack_44 = puVar2[3];
        uStack_78 = *puVar20;
        uStack_70 = puVar20[1];
        uStack_68 = puVar20[2];
        uStack_60 = (undefined4)puVar20[3];
        uStack_5c = (undefined4)((ulong)puVar20[3] >> 0x20);
        lVar21 = lVar18;
        do {
          lVar15 = 0;
          uVar13 = uVar19;
          puVar20 = puVar17;
          do {
            puVar1 = (undefined4 *)((long)puVar20 + (uVar13 / 0xf) * -0x3c);
            puVar20 = (undefined8 *)((long)puVar20 + 0x14);
            *(undefined4 *)(lVar21 + lVar15 * 4) = *puVar1;
            lVar15 = lVar15 + 1;
            uVar13 = uVar13 + 5;
          } while (lVar15 != 3);
          lVar22 = lVar22 + 1;
          lVar21 = lVar21 + 0xc;
          puVar17 = (undefined8 *)((long)puVar17 + 0xc);
          uVar19 = uVar19 + 3;
        } while (lVar22 != 5);
        uVar16 = uVar16 + 0xf;
        lVar18 = lVar18 + 0x3c;
      } while (uVar16 < uVar14);
    }
    if ((int)param_6 == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = *(undefined8 *)(param_1 + 8);
    }
    auVar25 = ZEXT1664(in_ZMM4._0_16_);
    uVar11 = ff_tx_mdct_gen_exp_double(param_1,uVar11);
    if ((int)uVar11 == 0) {
      if (0 < (int)uVar14) {
        auVar23._8_8_ = _UNK_005e43e0;
        auVar23._0_8_ = _UNK_005e43e0;
        auVar23._16_8_ = _UNK_005e43e0;
        auVar23._24_8_ = _UNK_005e43e0;
        auVar7 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4840));
        lVar12 = *(long *)(param_1 + 8);
        auVar6 = vpcmpeqd_avx2(auVar25._0_32_,auVar25._0_32_);
        lVar18 = (ulong)uVar14 - 1;
        uVar16 = 0;
        auVar24._8_8_ = lVar18;
        auVar24._0_8_ = lVar18;
        auVar24._16_8_ = lVar18;
        auVar24._24_8_ = lVar18;
        auVar8 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4b9c));
        do {
          auVar26._8_8_ = uVar16;
          auVar26._0_8_ = uVar16;
          auVar26._16_8_ = uVar16;
          auVar26._24_8_ = uVar16;
          auVar9 = vpor_avx2(auVar26,auVar8);
          auVar10 = vpor_avx2(auVar26,auVar7);
          auVar10 = vpcmpgtq_avx2(auVar10 ^ auVar23,auVar24 ^ auVar23);
          auVar9 = vpcmpgtq_avx2(auVar9 ^ auVar23,auVar24 ^ auVar23);
          auVar10 = vpackssdw_avx2(auVar9,auVar10);
          auVar5 = vpackssdw_avx(SUB3216(auVar10 ^ auVar6,0),SUB3216(auVar10 ^ auVar6,0x10));
          auVar5 = vpshufd_avx(auVar5,0xd8);
          auVar10 = vpmovzxwd_avx2(auVar5);
          auVar26 = vpslld_avx2(auVar10,0x1f);
          auVar9 = vpmaskmovd_avx2(auVar26,*(undefined1 (*) [32])(lVar12 + uVar16 * 4));
          auVar10._4_4_ = auVar9._4_4_ * 2;
          auVar10._0_4_ = auVar9._0_4_ * 2;
          auVar10._8_4_ = auVar9._8_4_ * 2;
          auVar10._12_4_ = auVar9._12_4_ * 2;
          auVar10._16_4_ = auVar9._16_4_ * 2;
          auVar10._20_4_ = auVar9._20_4_ * 2;
          auVar10._24_4_ = auVar9._24_4_ * 2;
          auVar10._28_4_ = auVar9._28_4_ * 2;
          auVar10 = vpmaskmovd_avx2(auVar26,auVar10);
          *(undefined1 (*) [32])(lVar12 + uVar16 * 4) = auVar10;
          uVar16 = uVar16 + 8;
        } while ((uVar14 + 7 & 0xfffffff8) != uVar16);
      }
      lVar12 = av_malloc((long)(int)uVar14 << 4);
      *(long *)(param_1 + 0x18) = lVar12;
      uVar11 = 0xfffffff4;
      if (lVar12 != 0) {
        ff_tx_init_tabs_double(CONCAT44(param_5 >> 0x1f,uVar14) / (long)(int)uVar4 & 0xffffffff);
        uVar11 = 0;
      }
    }
  }
  return uVar11;
}

