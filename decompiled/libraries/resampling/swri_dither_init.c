/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 swri_dither_init(long param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  bool bVar12;
  bool bVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  double dVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [32];
  undefined1 auVar20 [32];
  undefined1 in_ZMM3 [64];
  undefined1 auVar21 [32];
  
  uVar9 = 0xffffffea;
  if (0x3c < *(int *)(param_1 + 0xf8) - 4U) {
    iVar5 = av_get_packed_sample_fmt(param_2);
    iVar6 = av_get_packed_sample_fmt(param_3);
    dVar15 = _UNK_005e42f8;
    if (iVar6 - 3U < 2) {
      bVar12 = iVar5 == 2;
      dVar14 = _UNK_005e4508;
      if (!bVar12) {
        dVar14 = 0.0;
      }
      if (iVar5 == 1) {
        dVar14 = _UNK_005e3ff8;
      }
      if (iVar5 == 0) {
        dVar14 = _UNK_005e4140;
      }
      bVar13 = false;
    }
    else {
      bVar13 = iVar6 == 2;
      dVar14 = 0.0;
      bVar12 = iVar5 == 2;
      if (bVar13 && bVar12) {
        dVar14 = 0.0;
        if ((*(byte *)(param_1 + 0x2da8) & 0x1f) != 0) {
          dVar14 = _UNK_005e42f8;
        }
        bVar12 = true;
        bVar13 = true;
      }
    }
    dVar17 = _UNK_005e45e0;
    if (iVar5 != 1) {
      dVar17 = dVar14;
    }
    if (!bVar13) {
      dVar17 = dVar14;
    }
    dVar14 = _UNK_005e4758;
    if (iVar5 != 0) {
      dVar14 = dVar17;
    }
    if (!bVar13) {
      dVar14 = dVar17;
    }
    dVar17 = _UNK_005e4330;
    if (iVar5 != 0) {
      dVar17 = dVar14;
    }
    if (iVar6 != 1) {
      dVar17 = dVar14;
    }
    dVar17 = dVar17 * (double)*(float *)(param_1 + 0x100);
    auVar16._8_8_ = 0;
    auVar16._0_8_ = dVar17;
    if ((bVar12) && (*(int *)(param_1 + 0x2da8) != 0)) {
      auVar16._8_8_ = 0;
      auVar16._0_8_ = dVar17 * (double)(1 << ((byte)-(char)*(int *)(param_1 + 0x2da8) & 0x1f));
    }
    dVar14 = auVar16._0_8_;
    if ((dVar14 != 0.0) || (NAN(dVar14))) {
      *(undefined4 *)(param_1 + 0x114) = 0;
      auVar18._0_8_ = dVar15 / dVar14;
      auVar18._8_8_ = 0;
      auVar16 = vunpcklpd_avx(auVar16,auVar18);
      auVar16 = vcvtpd2ps_avx(auVar16);
      *(int *)(param_1 + 0x104) = auVar16._0_4_;
      uVar9 = vmovlpd_avx(auVar16);
      *(undefined8 *)(param_1 + 0x10c) = uVar9;
      (*(code *)PTR_memset_0058b470)(param_1 + 0x168,0,0x2800);
      iVar6 = *(int *)(param_1 + 0x74);
      lVar8 = 0x20;
      do {
        iVar1 = *(int *)(lVar8 + 0x5792f0);
        uVar7 = iVar1 - iVar6;
        if (iVar1 < iVar6) {
          uVar7 = iVar6 - iVar1;
        }
        if (((long)((ulong)uVar7 * 0x14) <= (long)iVar1) &&
           (*(int *)(filters + lVar8) == *(int *)(param_1 + 0xf8))) {
          lVar2 = *(long *)(lVar8 + 0x5792f8);
          *(int *)(param_1 + 0x108) = (int)lVar2;
          if (lVar8 != 0x278) {
            lVar10 = lVar2 + -1;
            auVar19._8_8_ = _UNK_005e43e0;
            auVar19._0_8_ = _UNK_005e43e0;
            auVar19._16_8_ = _UNK_005e43e0;
            auVar19._24_8_ = _UNK_005e43e0;
            lVar8 = *(long *)(lVar8 + 0x579308);
            auVar3 = vpcmpeqd_avx2(in_ZMM3._0_32_,in_ZMM3._0_32_);
            uVar11 = 0;
            auVar20._8_8_ = lVar10;
            auVar20._0_8_ = lVar10;
            auVar20._16_8_ = lVar10;
            auVar20._24_8_ = lVar10;
            auVar4 = vpmovsxbq_avx2(ZEXT416(_UNK_005e4b9c));
            do {
              auVar21._8_8_ = uVar11;
              auVar21._0_8_ = uVar11;
              auVar21._16_8_ = uVar11;
              auVar21._24_8_ = uVar11;
              auVar21 = vpor_avx2(auVar21,auVar4);
              auVar21 = vpcmpgtq_avx2(auVar21 ^ auVar19,auVar20 ^ auVar19);
              auVar21 = auVar21 ^ auVar3;
              auVar18 = vpackssdw_avx(auVar21._0_16_,auVar21._16_16_);
              auVar21 = vmaskmovpd_avx(auVar21,*(undefined1 (*) [32])(lVar8 + uVar11 * 8));
              auVar16 = vcvtpd2ps_avx(auVar21);
              auVar16 = vmaskmovps_avx(auVar18,auVar16);
              *(undefined1 (*) [16])(param_1 + 0x118 + uVar11 * 4) = auVar16;
              uVar11 = uVar11 + 4;
            } while ((lVar2 + 3U & 0xfffffffffffffffc) != uVar11);
          }
          dVar15 = (double)(*(code *)PTR_exp_0058b8e0)();
          uVar7 = av_get_bytes_per_sample(iVar5);
          *(float *)(param_1 + 0x110) =
               (float)((_UNK_005e42f8 - (dVar15 + dVar15) / (double)(1 << ((uVar7 & 3) << 3))) *
                      (double)*(float *)(param_1 + 0x110));
          return 0;
        }
        lVar8 = lVar8 + 0x28;
      } while (lVar8 != 0x278);
      uVar9 = 0;
      if (0x40 < *(int *)(param_1 + 0xf8)) {
        uVar9 = 0;
        av_log(param_1,0x18,&UNK_0058ee0c);
        *(undefined4 *)(param_1 + 0xf8) = 3;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xf8) = 0;
      uVar9 = 0;
    }
  }
  return uVar9;
}

