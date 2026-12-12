/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 swri_rematrix_init_x86(long param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  uint uVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 auVar17 [32];
  undefined1 auVar18 [32];
  undefined1 in_ZMM4 [64];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 auVar21 [64];
  
  uVar10 = av_get_cpu_flags();
  uVar2 = *(uint *)(param_1 + 0x3898);
  uVar3 = *(uint *)(param_1 + 0x2c);
  uVar16 = (ulong)uVar3;
  *(undefined8 *)(param_1 + 0x10fd0) = 0;
  *(undefined8 *)(param_1 + 0x10fe0) = 0;
  iVar12 = uVar2 * uVar3;
  if (*(int *)(param_1 + 0x3468) == 8) {
    if ((uVar10 & 8) != 0) {
      *(code **)(param_1 + 0x10fd0) = ff_mix_1_1_a_float_sse;
      *(code **)(param_1 + 0x10fe0) = ff_mix_2_1_a_float_sse;
    }
    if ((uVar10 & 0x8004000) == 0x4000) {
      *(code **)(param_1 + 0x10fd0) = ff_mix_1_1_a_float_avx;
      *(code **)(param_1 + 0x10fe0) = ff_mix_2_1_a_float_avx;
    }
    lVar11 = av_calloc((long)iVar12,4);
    *(long *)(param_1 + 0xff80) = lVar11;
    if (lVar11 != 0) {
      (*(code *)PTR_memcpy_0058b460)(lVar11,*(undefined8 *)(param_1 + 0xff70),(long)iVar12 << 2);
      *(undefined4 *)(param_1 + 0xff78) = *(undefined4 *)(param_1 + 0xff68);
      return 0;
    }
  }
  else {
    if (*(int *)(param_1 + 0x3468) != 6) {
      return 0;
    }
    if ((uVar10 & 0x10) != 0) {
      *(code **)(param_1 + 0x10fd0) = ff_mix_1_1_a_int16_sse2;
      *(code **)(param_1 + 0x10fe0) = ff_mix_2_1_a_int16_sse2;
    }
    lVar11 = av_calloc((long)iVar12,4);
    *(long *)(param_1 + 0xff80) = lVar11;
    if (lVar11 != 0) {
      if (0 < (int)uVar2) {
        lVar1 = uVar16 - 1;
        auVar17._8_8_ = _UNK_005e43e0;
        auVar17._0_8_ = _UNK_005e43e0;
        auVar17._16_8_ = _UNK_005e43e0;
        auVar17._24_8_ = _UNK_005e43e0;
        auVar7 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4840));
        lVar11 = lVar11 + 2;
        auVar6 = vpcmpeqd_avx2(in_ZMM4._0_32_,in_ZMM4._0_32_);
        lVar13 = 0;
        uVar14 = 0;
        auVar18._8_8_ = lVar1;
        auVar18._0_8_ = lVar1;
        auVar18._16_8_ = lVar1;
        auVar18._24_8_ = lVar1;
        auVar8 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4b9c));
        do {
          if (0 < (int)uVar3) {
            auVar21 = ZEXT1664((undefined1  [16])0x0);
            uVar15 = 0;
            do {
              auVar19 = auVar21._0_32_;
              auVar20._8_8_ = uVar15;
              auVar20._0_8_ = uVar15;
              auVar20._16_8_ = uVar15;
              auVar20._24_8_ = uVar15;
              auVar9 = vpor_avx2(auVar20,auVar8);
              auVar20 = vpor_avx2(auVar20,auVar7);
              auVar20 = vpcmpgtq_avx2(auVar20 ^ auVar17,auVar18 ^ auVar17);
              auVar9 = vpcmpgtq_avx2(auVar9 ^ auVar17,auVar18 ^ auVar17);
              auVar9 = vpackssdw_avx2(auVar9,auVar20);
              auVar4 = vpackssdw_avx(SUB3216(auVar9 ^ auVar6,0),SUB3216(auVar9 ^ auVar6,0x10));
              auVar4 = vpshufd_avx(auVar4,0xd8);
              auVar20 = vpmovzxwd_avx2(auVar4);
              auVar20 = vpslld_avx2(auVar20,0x1f);
              auVar20 = vpmaskmovd_avx2(auVar20,*(undefined1 (*) [32])
                                                 (*(long *)(param_1 + 0xff70) + lVar13 + uVar15 * 4)
                                       );
              uVar15 = uVar15 + 8;
              auVar20 = vpabsd_avx2(auVar20);
              auVar20 = vpmaxud_avx2(auVar19,auVar20);
              auVar21 = ZEXT3264(auVar20);
            } while ((uVar3 + 7 & 0xfffffff8) != uVar15);
            auVar9 = vpermq_avx2(auVar9,0xd8);
            lVar1 = *(long *)(param_1 + 0xff70);
            auVar20 = vblendvps_avx(auVar20,auVar19,auVar9);
            auVar4 = vpmaxud_avx(auVar20._0_16_,auVar20._16_16_);
            auVar5 = vpshufd_avx(auVar4,0xee);
            auVar4 = vpmaxud_avx(auVar4,auVar5);
            auVar5 = vpshufd_avx(auVar4,0x55);
            auVar4 = vpmaxud_avx(auVar4,auVar5);
            uVar10 = 0x11 - LZCOUNT(auVar4._0_4_ | 1);
            if (auVar4._0_4_ < 0x8000) {
              uVar10 = 0;
            }
            uVar15 = 0;
            do {
              *(short *)(lVar11 + uVar15 * 4) = 0xf - (short)uVar10;
              *(short *)(lVar11 + -2 + uVar15 * 4) =
                   (short)((int)(*(int *)(lVar1 + lVar13 + uVar15 * 4) +
                                ((uint)(1 << (uVar10 & 0x1f)) >> 1)) >> (uVar10 & 0x1f));
              uVar15 = uVar15 + 1;
            } while (uVar16 != uVar15);
          }
          uVar14 = uVar14 + 1;
          lVar13 = lVar13 + uVar16 * 4;
          lVar11 = lVar11 + uVar16 * 4;
        } while (uVar14 != uVar2);
      }
      *(undefined4 *)(param_1 + 0xff78) = 0xe4000;
      return 0;
    }
  }
  return 0xfffffff4;
}

