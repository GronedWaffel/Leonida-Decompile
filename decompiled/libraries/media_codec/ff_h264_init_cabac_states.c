/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_h264_init_cabac_states(long param_1,long param_2)

{
  undefined1 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [16];
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  undefined1 auVar17 [32];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  
  iVar11 = _UNK_005e4b50;
  uVar16 = _UNK_005e4820;
  uVar10 = _UNK_005b2400;
  uVar9 = _UNK_005b17c0;
  auVar8 = _UNK_005b0d20;
  uVar12 = *(int *)(param_2 + 0x78) + *(int *)(*(long *)(param_1 + 0x8520) + 0x7d4) * -6 + 0x30;
  uVar12 = ~((int)uVar12 >> 0x1f) & uVar12;
  uVar14 = 0x33;
  if ((int)uVar12 < 0x33) {
    uVar14 = uVar12;
  }
  if (*(int *)(param_2 + 0x70) == 1) {
    puVar13 = cabac_context_init_I;
  }
  else {
    puVar13 = cabac_context_init_PB + (long)*(int *)(param_2 + 0x87d0) * 0x800;
  }
  puVar1 = (undefined1 *)(param_2 + 0x83d0);
  if (puVar13 < (undefined1 *)(param_2 + 0x87d0) && puVar1 < puVar13 + 0x800) {
    lVar15 = 0;
    do {
      uVar16 = ((int)(char)puVar13[lVar15 * 2 + 1] +
               ((int)((int)(char)puVar13[lVar15 * 2] * uVar14) >> 4)) * 2 - 0x7f;
      uVar16 = (int)uVar16 >> 0x1f ^ uVar16;
      uVar12 = (uint)((byte)uVar16 & 1 | 0x7c);
      if ((int)uVar16 < 0x7d) {
        uVar12 = uVar16;
      }
      puVar1[lVar15] = (char)uVar12;
      lVar15 = lVar15 + 1;
    } while (lVar15 != 0x400);
  }
  else {
    auVar21._4_4_ = _UNK_005e4b0c;
    auVar21._0_4_ = _UNK_005e4b0c;
    auVar21._8_4_ = _UNK_005e4b0c;
    auVar21._12_4_ = _UNK_005e4b0c;
    auVar21._16_4_ = _UNK_005e4b0c;
    auVar21._20_4_ = _UNK_005e4b0c;
    auVar21._24_4_ = _UNK_005e4b0c;
    auVar21._28_4_ = _UNK_005e4b0c;
    auVar22._4_4_ = _UNK_005e4b24;
    auVar22._0_4_ = _UNK_005e4b24;
    auVar22._8_4_ = _UNK_005e4b24;
    auVar22._12_4_ = _UNK_005e4b24;
    auVar22._16_4_ = _UNK_005e4b24;
    auVar22._20_4_ = _UNK_005e4b24;
    auVar22._24_4_ = _UNK_005e4b24;
    auVar22._28_4_ = _UNK_005e4b24;
    lVar15 = 0;
    auVar17._4_4_ = uVar14;
    auVar17._0_4_ = uVar14;
    auVar17._8_4_ = uVar14;
    auVar17._12_4_ = uVar14;
    auVar17._16_4_ = uVar14;
    auVar17._20_4_ = uVar14;
    auVar17._24_4_ = uVar14;
    auVar17._28_4_ = uVar14;
    do {
      auVar18._8_8_ = 0;
      auVar18._0_8_ = uVar9;
      auVar3 = vpshufb_avx(*(undefined1 (*) [16])(puVar13 + lVar15 * 2 + 0x20),auVar18);
      auVar19._8_8_ = 0;
      auVar19._0_8_ = uVar10;
      auVar4 = vpshufb_avx(*(undefined1 (*) [16])(puVar13 + lVar15 * 2 + 0x20),auVar19);
      auVar2 = vpand_avx(*(undefined1 (*) [16])(puVar13 + lVar15 * 2 + 0x30),auVar8);
      auVar19 = vpshufb_avx(*(undefined1 (*) [16])(puVar13 + lVar15 * 2 + 0x30),auVar19);
      auVar18 = vpshufb_avx(*(undefined1 (*) [16])(puVar13 + lVar15 * 2),auVar18);
      auVar20._8_8_ = 0;
      auVar20._0_8_ = uVar10;
      auVar5 = vpshufb_avx(*(undefined1 (*) [16])(puVar13 + lVar15 * 2),auVar20);
      auVar6 = vpmovsxbd_avx2(auVar3);
      auVar7 = vpmovsxbd_avx2(auVar4);
      auVar2 = vpackuswb_avx(auVar2,auVar2);
      auVar28 = vpmovsxbd_avx2(auVar19);
      auVar26 = vpmovsxbd_avx2(auVar18);
      auVar27 = vpmovsxbd_avx2(auVar5);
      auVar25 = vpmovsxbd_avx2(auVar2);
      auVar6 = vpmulld_avx2(auVar17,auVar6);
      auVar26 = vpmulld_avx2(auVar17,auVar26);
      auVar25 = vpmulld_avx2(auVar17,auVar25);
      auVar23 = vpsrad_avx2(auVar6,4);
      auVar26 = vpsrad_avx2(auVar26,4);
      auVar25 = vpsrad_avx2(auVar25,4);
      auVar6._0_4_ = (auVar26._0_4_ + auVar27._0_4_) * 2 + iVar11;
      auVar6._4_4_ = (auVar26._4_4_ + auVar27._4_4_) * 2 + iVar11;
      auVar6._8_4_ = (auVar26._8_4_ + auVar27._8_4_) * 2 + iVar11;
      auVar6._12_4_ = (auVar26._12_4_ + auVar27._12_4_) * 2 + iVar11;
      auVar6._16_4_ = (auVar26._16_4_ + auVar27._16_4_) * 2 + iVar11;
      auVar6._20_4_ = (auVar26._20_4_ + auVar27._20_4_) * 2 + iVar11;
      auVar6._24_4_ = (auVar26._24_4_ + auVar27._24_4_) * 2 + iVar11;
      auVar6._28_4_ = (auVar26._28_4_ + auVar27._28_4_) * 2 + iVar11;
      auVar26._0_4_ = (auVar23._0_4_ + auVar7._0_4_) * 2 + iVar11;
      auVar26._4_4_ = (auVar23._4_4_ + auVar7._4_4_) * 2 + iVar11;
      auVar26._8_4_ = (auVar23._8_4_ + auVar7._8_4_) * 2 + iVar11;
      auVar26._12_4_ = (auVar23._12_4_ + auVar7._12_4_) * 2 + iVar11;
      auVar26._16_4_ = (auVar23._16_4_ + auVar7._16_4_) * 2 + iVar11;
      auVar26._20_4_ = (auVar23._20_4_ + auVar7._20_4_) * 2 + iVar11;
      auVar26._24_4_ = (auVar23._24_4_ + auVar7._24_4_) * 2 + iVar11;
      auVar26._28_4_ = (auVar23._28_4_ + auVar7._28_4_) * 2 + iVar11;
      auVar7._0_4_ = (auVar25._0_4_ + auVar28._0_4_) * 2 + iVar11;
      auVar7._4_4_ = (auVar25._4_4_ + auVar28._4_4_) * 2 + iVar11;
      auVar7._8_4_ = (auVar25._8_4_ + auVar28._8_4_) * 2 + iVar11;
      auVar7._12_4_ = (auVar25._12_4_ + auVar28._12_4_) * 2 + iVar11;
      auVar7._16_4_ = (auVar25._16_4_ + auVar28._16_4_) * 2 + iVar11;
      auVar7._20_4_ = (auVar25._20_4_ + auVar28._20_4_) * 2 + iVar11;
      auVar7._24_4_ = (auVar25._24_4_ + auVar28._24_4_) * 2 + iVar11;
      auVar7._28_4_ = (auVar25._28_4_ + auVar28._28_4_) * 2 + iVar11;
      auVar2 = vpand_avx(*(undefined1 (*) [16])(puVar13 + lVar15 * 2 + 0x10),auVar8);
      auVar3 = vpshufb_avx(*(undefined1 (*) [16])(puVar13 + lVar15 * 2 + 0x10),auVar20);
      auVar2 = vpackuswb_avx(auVar2,auVar2);
      auVar27 = vpmovsxbd_avx2(auVar3);
      auVar28 = vpmovsxbd_avx2(auVar2);
      auVar28 = vpmulld_avx2(auVar17,auVar28);
      auVar23 = vpsrad_avx2(auVar28,4);
      auVar25 = vpsrad_avx2(auVar26,0x1f);
      auVar25 = auVar25 ^ auVar26;
      auVar28._0_4_ = (auVar23._0_4_ + auVar27._0_4_) * 2 + iVar11;
      auVar28._4_4_ = (auVar23._4_4_ + auVar27._4_4_) * 2 + iVar11;
      auVar28._8_4_ = (auVar23._8_4_ + auVar27._8_4_) * 2 + iVar11;
      auVar28._12_4_ = (auVar23._12_4_ + auVar27._12_4_) * 2 + iVar11;
      auVar28._16_4_ = (auVar23._16_4_ + auVar27._16_4_) * 2 + iVar11;
      auVar28._20_4_ = (auVar23._20_4_ + auVar27._20_4_) * 2 + iVar11;
      auVar28._24_4_ = (auVar23._24_4_ + auVar27._24_4_) * 2 + iVar11;
      auVar28._28_4_ = (auVar23._28_4_ + auVar27._28_4_) * 2 + iVar11;
      auVar27 = vpsrad_avx2(auVar28,0x1f);
      auVar27 = auVar27 ^ auVar28;
      auVar28 = vpsrad_avx2(auVar6,0x1f);
      auVar28 = auVar28 ^ auVar6;
      auVar23 = vpsrad_avx2(auVar7,0x1f);
      auVar26 = vpcmpgtd_avx2(auVar27,auVar22);
      auVar23 = auVar23 ^ auVar7;
      auVar6 = vpand_avx2(auVar27,auVar21);
      auVar6 = vpor_avx2(auVar6,auVar22);
      auVar6 = vblendvps_avx(auVar27,auVar6,auVar26);
      auVar26 = vpand_avx2(auVar28,auVar21);
      auVar7 = vpcmpgtd_avx2(auVar28,auVar22);
      auVar26 = vpor_avx2(auVar26,auVar22);
      auVar24._0_4_ = auVar6._0_4_ & uVar16;
      auVar24._4_4_ = auVar6._4_4_ & uVar16;
      auVar24._8_4_ = auVar6._8_4_ & uVar16;
      auVar24._12_4_ = auVar6._12_4_ & uVar16;
      auVar24._16_4_ = auVar6._16_4_ & uVar16;
      auVar24._20_4_ = auVar6._20_4_ & uVar16;
      auVar24._24_4_ = auVar6._24_4_ & uVar16;
      auVar24._28_4_ = auVar6._28_4_ & uVar16;
      auVar6 = vblendvps_avx(auVar28,auVar26,auVar7);
      auVar26 = vpand_avx2(auVar23,auVar21);
      auVar7 = vpcmpgtd_avx2(auVar23,auVar22);
      auVar26 = vpor_avx2(auVar26,auVar22);
      auVar27._0_4_ = auVar6._0_4_ & uVar16;
      auVar27._4_4_ = auVar6._4_4_ & uVar16;
      auVar27._8_4_ = auVar6._8_4_ & uVar16;
      auVar27._12_4_ = auVar6._12_4_ & uVar16;
      auVar27._16_4_ = auVar6._16_4_ & uVar16;
      auVar27._20_4_ = auVar6._20_4_ & uVar16;
      auVar27._24_4_ = auVar6._24_4_ & uVar16;
      auVar27._28_4_ = auVar6._28_4_ & uVar16;
      auVar6 = vblendvps_avx(auVar23,auVar26,auVar7);
      auVar7 = vpand_avx2(auVar25,auVar21);
      auVar28 = vpcmpgtd_avx2(auVar25,auVar22);
      auVar26 = vpackusdw_avx2(auVar27,auVar24);
      auVar7 = vpor_avx2(auVar7,auVar22);
      auVar23._0_4_ = auVar6._0_4_ & uVar16;
      auVar23._4_4_ = auVar6._4_4_ & uVar16;
      auVar23._8_4_ = auVar6._8_4_ & uVar16;
      auVar23._12_4_ = auVar6._12_4_ & uVar16;
      auVar23._16_4_ = auVar6._16_4_ & uVar16;
      auVar23._20_4_ = auVar6._20_4_ & uVar16;
      auVar23._24_4_ = auVar6._24_4_ & uVar16;
      auVar23._28_4_ = auVar6._28_4_ & uVar16;
      auVar26 = vpermq_avx2(auVar26,0xd8);
      auVar6 = vblendvps_avx(auVar25,auVar7,auVar28);
      auVar25._0_4_ = auVar6._0_4_ & uVar16;
      auVar25._4_4_ = auVar6._4_4_ & uVar16;
      auVar25._8_4_ = auVar6._8_4_ & uVar16;
      auVar25._12_4_ = auVar6._12_4_ & uVar16;
      auVar25._16_4_ = auVar6._16_4_ & uVar16;
      auVar25._20_4_ = auVar6._20_4_ & uVar16;
      auVar25._24_4_ = auVar6._24_4_ & uVar16;
      auVar25._28_4_ = auVar6._28_4_ & uVar16;
      auVar6 = vpackusdw_avx2(auVar25,auVar23);
      auVar6 = vpermq_avx2(auVar6,0xd8);
      auVar6 = vpackuswb_avx2(auVar26,auVar6);
      auVar6 = vpermq_avx2(auVar6,0xd8);
      *(undefined1 (*) [32])(puVar1 + lVar15) = auVar6;
      lVar15 = lVar15 + 0x20;
    } while (lVar15 != 0x400);
  }
  return;
}

