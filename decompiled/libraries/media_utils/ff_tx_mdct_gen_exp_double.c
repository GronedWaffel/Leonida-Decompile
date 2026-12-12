/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 ff_tx_mdct_gen_exp_double(uint *param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [16];
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined *puVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  double *pdVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [16];
  undefined1 auVar26 [32];
  undefined1 auVar27 [16];
  double dStack_178;
  double dStack_170;
  ulong uStack_168;
  ulong uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  ulong uStack_148;
  ulong uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  double dStack_118;
  undefined1 auStack_108 [32];
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [32];
  double dStack_98;
  double dStack_90;
  double dStack_88;
  double dStack_80;
  double dStack_78;
  double dStack_70;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  double dStack_50;
  double dStack_48;
  double dStack_40;
  
  uVar20 = *(ulong *)(param_1 + 0x24);
  uVar21 = (int)*param_1 >> 1;
  uVar14 = *param_1 & 0xfffffffe;
  if (param_2 == 0) {
    uVar14 = uVar21;
  }
  lVar15 = av_malloc_array((long)(int)uVar14,0x10);
  *(long *)(param_1 + 4) = lVar15;
  puVar13 = PTR_sincos_0058b818;
  if (lVar15 == 0) {
    return 0xfffffff4;
  }
  if ((int)uVar21 < 1) {
    return 0;
  }
  dStack_118 = (double)(int)uVar21;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar20;
  uVar19 = (ulong)uVar21;
  uVar16 = uVar19;
  if (param_2 == 0) {
    uVar16 = 0;
  }
  auVar4 = vcmpsd_avx(auVar4,ZEXT816(0),1);
  auVar22._8_8_ = 0;
  auVar22._0_8_ = dStack_118 + _UNK_005e42d0;
  auStack_128 = vblendvpd_avx(_UNK_005b16d0,auVar22,auVar4);
  uStack_d0 = 0;
  dStack_d8 = SQRT((double)(uVar20 & _UNK_005b00b0));
  if (uVar21 < 4) {
    uVar20 = 0;
  }
  else {
    lVar1 = lVar15 + uVar16 * 0x10;
    dStack_58 = auStack_128._0_8_;
    lVar17 = 0;
    uVar20 = (ulong)(uVar21 & 0x7ffffffc);
    iStack_e8 = _UNK_005e4868;
    iStack_e4 = _UNK_005e4868;
    iStack_e0 = _UNK_005e4868;
    iStack_dc = _UNK_005e4868;
    iVar7 = _UNK_005b08e0;
    iVar8 = _UNK_005b08e4;
    iVar9 = _UNK_005b08e8;
    iVar10 = _UNK_005b08ec;
    dStack_98 = dStack_d8;
    dStack_90 = dStack_d8;
    dStack_88 = dStack_d8;
    dStack_80 = dStack_d8;
    dStack_78 = dStack_118;
    dStack_70 = dStack_118;
    dStack_68 = dStack_118;
    dStack_60 = dStack_118;
    dStack_50 = dStack_58;
    dStack_48 = dStack_58;
    dStack_40 = dStack_58;
    do {
      auVar6._4_4_ = iVar8;
      auVar6._0_4_ = iVar7;
      auVar6._8_4_ = iVar9;
      auVar6._12_4_ = iVar10;
      auVar5 = vcvtdq2pd_avx(auVar6);
      auVar23._0_8_ = (auVar5._0_8_ + dStack_58) * _UNK_005e46b0;
      auVar23._8_8_ = (auVar5._8_8_ + dStack_50) * _UNK_005e46b0;
      auVar23._16_8_ = (auVar5._16_8_ + dStack_48) * _UNK_005e46b0;
      auVar23._24_8_ = (auVar5._24_8_ + dStack_40) * _UNK_005e46b0;
      auVar5._8_8_ = dStack_70;
      auVar5._0_8_ = dStack_78;
      auVar5._16_8_ = dStack_68;
      auVar5._24_8_ = dStack_60;
      auStack_108 = vdivpd_avx(auVar23,auVar5);
      (*(code *)puVar13)(&uStack_160,&uStack_168);
      auStack_b8._8_8_ = 0;
      auStack_b8._0_8_ = uStack_168;
      auVar4 = vpermilpd_avx(auStack_108._0_16_,1);
      (*(code *)puVar13)(auVar4._0_8_,&uStack_150,&uStack_158);
      auVar4 = vmovhps_avx(auStack_b8._0_16_,uStack_158);
      auStack_b8 = ZEXT1632(auVar4);
      uStack_c0 = auStack_108._24_8_;
      uStack_c8 = auStack_108._16_8_;
      (*(code *)puVar13)(&uStack_140,&uStack_148);
      auStack_108._8_8_ = 0;
      auStack_108._0_8_ = uStack_148;
      auVar12._8_8_ = uStack_c0;
      auVar12._0_8_ = uStack_c8;
      auVar4 = vpermilpd_avx(auVar12,1);
      (*(code *)puVar13)(auVar4._0_8_,&uStack_130,&uStack_138);
      auVar27._8_8_ = 0;
      auVar27._0_8_ = uStack_140;
      auVar4 = vmovhpd_avx(auStack_108._0_16_,uStack_138);
      auVar22 = vmovhpd_avx(auVar27,uStack_130);
      auVar25._8_8_ = 0;
      auVar25._0_8_ = uStack_160;
      auVar6 = vmovhpd_avx(auVar25,uStack_150);
      auVar24._0_8_ = dStack_98 * auStack_b8._0_8_;
      auVar24._8_8_ = dStack_90 * auStack_b8._8_8_;
      auVar24._16_8_ = dStack_88 * auVar4._0_8_;
      auVar24._24_8_ = dStack_80 * auVar4._8_8_;
      auVar26._0_8_ = dStack_98 * auVar6._0_8_;
      auVar26._8_8_ = dStack_90 * auVar6._8_8_;
      auVar26._16_8_ = dStack_88 * auVar22._0_8_;
      auVar26._24_8_ = dStack_80 * auVar22._8_8_;
      auVar5 = vpermpd_avx2(auVar24,0xd4);
      auVar23 = vpermpd_avx2(auVar24,0xe6);
      auVar24 = vpermpd_avx2(auVar26,0x60);
      auVar26 = vpermpd_avx2(auVar26,0xe6);
      auVar23 = vshufpd_avx(auVar23,auVar26,0xc);
      auVar5 = vblendpd_avx(auVar5,auVar24,10);
      *(undefined1 (*) [32])(lVar1 + 0x20 + lVar17) = auVar23;
      *(undefined1 (*) [32])(lVar1 + lVar17) = auVar5;
      lVar17 = lVar17 + 0x40;
      iVar7 = iVar7 + iStack_e8;
      iVar8 = iVar8 + iStack_e4;
      iVar9 = iVar9 + iStack_e0;
      iVar10 = iVar10 + iStack_dc;
    } while ((ulong)(uVar21 >> 2 & 0x1fffffff) << 6 != lVar17);
    if ((uVar21 & 0x7ffffffc) == uVar21) goto code_r0x004d6ddd;
  }
  puVar13 = PTR_sincos_0058b818;
  pdVar18 = (double *)(lVar15 + 8 + uVar16 * 0x10 + uVar20 * 0x10);
  do {
    (*(code *)puVar13)(&dStack_170,&dStack_178);
    uVar20 = uVar20 + 1;
    pdVar18[-1] = dStack_d8 * dStack_178;
    *pdVar18 = dStack_d8 * dStack_170;
    pdVar18 = pdVar18 + 2;
  } while (uVar19 != uVar20);
code_r0x004d6ddd:
  if (param_2 != 0) {
    lVar15 = 0;
    do {
      puVar2 = (undefined8 *)
               (*(long *)(param_1 + 4) +
               ((long)*(int *)(param_2 + lVar15) + (long)(int)uVar21) * 0x10);
      uVar11 = puVar2[1];
      puVar3 = (undefined8 *)(*(long *)(param_1 + 4) + lVar15 * 4);
      *puVar3 = *puVar2;
      puVar3[1] = uVar11;
      lVar15 = lVar15 + 4;
      uVar19 = uVar19 - 1;
    } while (uVar19 != 0);
  }
  return 0;
}

