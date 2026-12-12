/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
ff_tx_mdct_init_double_c
          (int *param_1,undefined8 param_2,ulong param_3,undefined8 param_4,int param_5,
          ulong param_6,double *param_7)

{
  int *piVar1;
  double dVar2;
  undefined1 auVar3 [16];
  long lVar4;
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  int iVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  uint uVar17;
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  undefined1 in_ZMM5 [64];
  undefined1 auVar20 [32];
  int iStack_34;
  
  iVar16 = (int)param_6;
  iStack_34 = (iVar16 == 0) + 1;
  uVar17 = param_5 >> 1;
  dVar2 = *param_7;
  *(double *)(param_1 + 0x24) = dVar2;
  param_1[0x23] = (int)(float)dVar2;
  iVar11 = ff_tx_init_subtx(param_1,2,(param_3 & 0x5ffffffffffffffe) + 0x2000000000000001,&iStack_34
                            ,uVar17,param_6,param_7);
  if ((iVar11 == 0) ||
     (uVar12 = ff_tx_init_subtx(param_1,2,param_3 & 0x5ffffffffffffffe | 1,&iStack_34,uVar17,
                                param_6 & 0xffffffff,param_7), (int)uVar12 == 0)) {
    lVar13 = av_malloc((long)(int)uVar17 << 2);
    *(long *)(param_1 + 2) = lVar13;
    iVar11 = _UNK_005e4bec;
    lVar4 = _UNK_005e3fe8;
    if (lVar13 == 0) {
      uVar12 = 0xfffffff4;
    }
    else {
      if ((*(ulong *)(*(long *)(param_1 + 8) + 0x80) & 0x2000000000000000) == 0) {
        if (0 < (int)uVar17) {
          auVar18._8_8_ = _UNK_005e43e0;
          auVar18._0_8_ = _UNK_005e43e0;
          auVar18._16_8_ = _UNK_005e43e0;
          auVar18._24_8_ = _UNK_005e43e0;
          auVar20 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4b9c));
          auVar3._8_8_ = 0;
          auVar3._0_8_ = _UNK_005e4440;
          auVar9 = vpmovsxbd_avx2(auVar3);
          auVar8 = vpcmpeqd_avx2(in_ZMM5._0_32_,in_ZMM5._0_32_);
          lVar14 = (ulong)uVar17 - 1;
          lVar15 = 0;
          auVar19._8_8_ = lVar14;
          auVar19._0_8_ = lVar14;
          auVar19._16_8_ = lVar14;
          auVar19._24_8_ = lVar14;
          auVar10 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4840));
          do {
            auVar6._0_8_ = auVar20._0_8_ + lVar4;
            auVar6._8_8_ = auVar20._8_8_ + lVar4;
            auVar6._16_8_ = auVar20._16_8_ + lVar4;
            auVar6._24_8_ = auVar20._24_8_ + lVar4;
            auVar7._0_8_ = auVar10._0_8_ + lVar4;
            auVar7._8_8_ = auVar10._8_8_ + lVar4;
            auVar7._16_8_ = auVar10._16_8_ + lVar4;
            auVar7._24_8_ = auVar10._24_8_ + lVar4;
            auVar20 = vpcmpgtq_avx2(auVar20 ^ auVar18,auVar19 ^ auVar18);
            auVar10 = vpcmpgtq_avx2(auVar10 ^ auVar18,auVar19 ^ auVar18);
            auVar20 = vpackssdw_avx2(auVar20,auVar10);
            auVar3 = vpackssdw_avx(SUB3216(auVar20 ^ auVar8,0),SUB3216(auVar20 ^ auVar8,0x10));
            auVar3 = vpshufd_avx(auVar3,0xd8);
            auVar20 = vpmovzxwd_avx2(auVar3);
            auVar20 = vpslld_avx2(auVar20,0x1f);
            auVar20 = vpmaskmovd_avx2(auVar20,auVar9);
            *(undefined1 (*) [32])(lVar13 + lVar15) = auVar20;
            auVar5._0_4_ = auVar9._0_4_ + iVar11;
            auVar5._4_4_ = auVar9._4_4_ + iVar11;
            auVar5._8_4_ = auVar9._8_4_ + iVar11;
            auVar5._12_4_ = auVar9._12_4_ + iVar11;
            auVar5._16_4_ = auVar9._16_4_ + iVar11;
            auVar5._20_4_ = auVar9._20_4_ + iVar11;
            auVar5._24_4_ = auVar9._24_4_ + iVar11;
            auVar5._28_4_ = auVar9._28_4_ + iVar11;
            lVar15 = lVar15 + 0x20;
            auVar10 = auVar7;
            auVar20 = auVar6;
            auVar9 = auVar5;
          } while ((ulong)(uVar17 + 7 >> 3) << 5 != lVar15);
        }
      }
      else {
        (*(code *)PTR_memcpy_0058b460)
                  (lVar13,*(undefined8 *)(*(long *)(param_1 + 8) + 8),(long)(int)uVar17 << 2);
      }
      if (iVar16 == 0) {
        lVar13 = 0;
      }
      uVar12 = ff_tx_mdct_gen_exp_double(param_1,lVar13);
      if (((iVar16 != 0) && ((int)uVar12 == 0)) && (uVar12 = 0, 1 < *param_1)) {
        lVar4 = *(long *)(param_1 + 2);
        uVar12 = 0;
        lVar13 = 0;
        do {
          piVar1 = (int *)(lVar4 + lVar13 * 4);
          *piVar1 = *piVar1 << 1;
          lVar13 = lVar13 + 1;
        } while (lVar13 < *param_1 >> 1);
      }
    }
  }
  return uVar12;
}

