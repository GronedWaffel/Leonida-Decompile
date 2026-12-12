/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void put_h264_qpel4_v_lowpass_8(undefined1 *param_1,ulong *param_2,long param_3)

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
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [32];
  
  auVar31._8_8_ = *(undefined8 *)((long)param_2 + 0xc);
  auVar31._0_8_ = *(undefined8 *)((long)param_2 + 0xc);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_2[1];
  auVar5 = vpmovzxbd_avx2(auVar1);
  auVar1 = *(undefined1 (*) [16])((long)param_2 + 4);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = *param_2;
  auVar25 = vpmovzxbd_avx2(auVar2);
  auVar2 = *(undefined1 (*) [16])(param_2 + -1);
  auVar30 = *(undefined1 (*) [16])((long)param_2 + 0xc);
  auVar29._8_8_ = *param_2;
  auVar29._0_8_ = *param_2;
  auVar28 = vpmovzxbd_avx2(auVar31);
  auVar3 = vpunpckldq_avx(auVar30,auVar2);
  auVar6 = vpmovzxbd_avx2(auVar2);
  auVar31 = vpblendd_avx2(auVar1,auVar2,0xc);
  auVar2 = vpshufd_avx(auVar30,0x55);
  auVar26 = vpmovzxbd_avx2(auVar29);
  auVar31 = vpshufd_avx(auVar31,0xc9);
  auVar29 = vpblendd_avx2(auVar2,auVar1,2);
  auVar2 = vpshufd_avx(auVar3,0xe3);
  auVar7 = vpmovzxbd_avx2(auVar29);
  auVar8 = vpmovzxbd_avx2(auVar2);
  auVar4._0_4_ = auVar28._0_4_ + auVar5._0_4_;
  auVar4._4_4_ = auVar28._4_4_ + auVar5._4_4_;
  auVar4._8_4_ = auVar28._8_4_ + auVar5._8_4_;
  auVar4._12_4_ = auVar28._12_4_ + auVar5._12_4_;
  auVar4._16_4_ = auVar28._16_4_ + auVar5._16_4_;
  auVar4._20_4_ = auVar28._20_4_ + auVar5._20_4_;
  auVar4._24_4_ = auVar28._24_4_ + auVar5._24_4_;
  auVar4._28_4_ = auVar28._28_4_ + auVar5._28_4_;
  auVar28 = vpmovzxbd_avx2(auVar1);
  auVar1 = vpunpckhdq_avx(auVar31,auVar30);
  auVar9 = vpmovzxbd_avx2(auVar30);
  auVar27 = vpmovzxbd_avx2(auVar31);
  auVar10 = vpmovzxbd_avx2(auVar1);
  auVar5._0_4_ = auVar28._0_4_ + auVar25._0_4_;
  auVar5._4_4_ = auVar28._4_4_ + auVar25._4_4_;
  auVar5._8_4_ = auVar28._8_4_ + auVar25._8_4_;
  auVar5._12_4_ = auVar28._12_4_ + auVar25._12_4_;
  auVar5._16_4_ = auVar28._16_4_ + auVar25._16_4_;
  auVar5._20_4_ = auVar28._20_4_ + auVar25._20_4_;
  auVar5._24_4_ = auVar28._24_4_ + auVar25._24_4_;
  auVar5._28_4_ = auVar28._28_4_ + auVar25._28_4_;
  auVar32._4_4_ = _UNK_005e4998;
  auVar32._0_4_ = _UNK_005e4998;
  auVar32._8_4_ = _UNK_005e4998;
  auVar32._12_4_ = _UNK_005e4998;
  auVar32._16_4_ = _UNK_005e4998;
  auVar32._20_4_ = _UNK_005e4998;
  auVar32._24_4_ = _UNK_005e4998;
  auVar32._28_4_ = _UNK_005e4998;
  auVar30._8_8_ = *(undefined8 *)((long)param_2 + 0x14);
  auVar30._0_8_ = *(undefined8 *)((long)param_2 + 0x14);
  auVar25._0_4_ = auVar8._0_4_ + auVar27._0_4_;
  auVar25._4_4_ = auVar8._4_4_ + auVar27._4_4_;
  auVar25._8_4_ = auVar8._8_4_ + auVar27._8_4_;
  auVar25._12_4_ = auVar8._12_4_ + auVar27._12_4_;
  auVar25._16_4_ = auVar8._16_4_ + auVar27._16_4_;
  auVar25._20_4_ = auVar8._20_4_ + auVar27._20_4_;
  auVar25._24_4_ = auVar8._24_4_ + auVar27._24_4_;
  auVar25._28_4_ = auVar8._28_4_ + auVar27._28_4_;
  auVar28._0_4_ = auVar7._0_4_ + auVar10._0_4_;
  auVar28._4_4_ = auVar7._4_4_ + auVar10._4_4_;
  auVar28._8_4_ = auVar7._8_4_ + auVar10._8_4_;
  auVar28._12_4_ = auVar7._12_4_ + auVar10._12_4_;
  auVar28._16_4_ = auVar7._16_4_ + auVar10._16_4_;
  auVar28._20_4_ = auVar7._20_4_ + auVar10._20_4_;
  auVar28._24_4_ = auVar7._24_4_ + auVar10._24_4_;
  auVar28._28_4_ = auVar7._28_4_ + auVar10._28_4_;
  auVar5 = vpmaddwd_avx2(auVar5,auVar32);
  auVar8 = vpmovzxbd_avx2(auVar30);
  auVar4 = vpmaddwd_avx2(auVar4,auVar32);
  auVar27._4_4_ = _UNK_005e4aec;
  auVar27._0_4_ = _UNK_005e4aec;
  auVar27._8_4_ = _UNK_005e4aec;
  auVar27._12_4_ = _UNK_005e4aec;
  auVar27._16_4_ = _UNK_005e4aec;
  auVar27._20_4_ = _UNK_005e4aec;
  auVar27._24_4_ = _UNK_005e4aec;
  auVar27._28_4_ = _UNK_005e4aec;
  auVar28 = vpmaddwd_avx2(auVar28,auVar27);
  auVar25 = vpmaddwd_avx2(auVar25,auVar27);
  auVar7._0_4_ = auVar6._0_4_ + auVar9._0_4_ + auVar5._0_4_ + _UNK_005e4a38 + auVar25._0_4_;
  auVar7._4_4_ = auVar6._4_4_ + auVar9._4_4_ + auVar5._4_4_ + _UNK_005e4a38 + auVar25._4_4_;
  auVar7._8_4_ = auVar6._8_4_ + auVar9._8_4_ + auVar5._8_4_ + _UNK_005e4a38 + auVar25._8_4_;
  auVar7._12_4_ = auVar6._12_4_ + auVar9._12_4_ + auVar5._12_4_ + _UNK_005e4a38 + auVar25._12_4_;
  auVar7._16_4_ = auVar6._16_4_ + auVar9._16_4_ + auVar5._16_4_ + _UNK_005e4a38 + auVar25._16_4_;
  auVar7._20_4_ = auVar6._20_4_ + auVar9._20_4_ + auVar5._20_4_ + _UNK_005e4a38 + auVar25._20_4_;
  auVar7._24_4_ = auVar6._24_4_ + auVar9._24_4_ + auVar5._24_4_ + _UNK_005e4a38 + auVar25._24_4_;
  auVar7._28_4_ = auVar6._28_4_ + auVar9._28_4_ + auVar5._28_4_ + _UNK_005e4a38 + auVar25._28_4_;
  auVar6._0_4_ = auVar26._0_4_ + auVar8._0_4_ + auVar4._0_4_ + _UNK_005e4a38 + auVar28._0_4_;
  auVar6._4_4_ = auVar26._4_4_ + auVar8._4_4_ + auVar4._4_4_ + _UNK_005e4a38 + auVar28._4_4_;
  auVar6._8_4_ = auVar26._8_4_ + auVar8._8_4_ + auVar4._8_4_ + _UNK_005e4a38 + auVar28._8_4_;
  auVar6._12_4_ = auVar26._12_4_ + auVar8._12_4_ + auVar4._12_4_ + _UNK_005e4a38 + auVar28._12_4_;
  auVar6._16_4_ = auVar26._16_4_ + auVar8._16_4_ + auVar4._16_4_ + _UNK_005e4a38 + auVar28._16_4_;
  auVar6._20_4_ = auVar26._20_4_ + auVar8._20_4_ + auVar4._20_4_ + _UNK_005e4a38 + auVar28._20_4_;
  auVar6._24_4_ = auVar26._24_4_ + auVar8._24_4_ + auVar4._24_4_ + _UNK_005e4a38 + auVar28._24_4_;
  auVar6._28_4_ = auVar26._28_4_ + auVar8._28_4_ + auVar4._28_4_ + _UNK_005e4a38 + auVar28._28_4_;
  auVar28 = vpsrad_avx2(auVar7,5);
  auVar26._4_4_ = _UNK_005e4d44;
  auVar26._0_4_ = _UNK_005e4d44;
  auVar26._8_4_ = _UNK_005e4d44;
  auVar26._12_4_ = _UNK_005e4d44;
  auVar26._16_4_ = _UNK_005e4d44;
  auVar26._20_4_ = _UNK_005e4d44;
  auVar26._24_4_ = _UNK_005e4d44;
  auVar26._28_4_ = _UNK_005e4d44;
  auVar25 = vpsrad_avx2(auVar6,5);
  auVar4 = vpmaxud_avx2(auVar25,auVar26);
  auVar5 = vpmaxud_avx2(auVar28,auVar26);
  auVar4 = vpcmpeqd_avx2(auVar25,auVar4);
  auVar5 = vpcmpeqd_avx2(auVar28,auVar5);
  auVar4 = vpackssdw_avx2(auVar5,auVar4);
  auVar1 = vpacksswb_avx(auVar4._0_16_,auVar4._16_16_);
  auVar1 = vpshufd_avx(auVar1,0xd8);
  uVar12 = (uint)(byte)-(-1 < (int)auVar28._0_4_);
  if ((SUB161(auVar1 >> 7,0) & 1) == 0) {
    uVar12 = auVar28._0_4_;
  }
  uVar16 = (uint)(byte)-(-1 < (int)auVar28._16_4_);
  if ((SUB161(auVar1 >> 0x27,0) & 1) == 0) {
    uVar16 = auVar28._16_4_;
  }
  uVar17 = (uint)(byte)-(-1 < (int)auVar25._0_4_);
  if ((SUB161(auVar1 >> 0x47,0) & 1) == 0) {
    uVar17 = auVar25._0_4_;
  }
  uVar18 = (uint)(byte)-(-1 < (int)auVar25._16_4_);
  if ((SUB161(auVar1 >> 0x67,0) & 1) == 0) {
    uVar18 = auVar25._16_4_;
  }
  uVar19 = (uint)(byte)-(-1 < (int)auVar28._4_4_);
  if ((SUB161(auVar1 >> 0xf,0) & 1) == 0) {
    uVar19 = auVar28._4_4_;
  }
  uVar20 = (uint)(byte)-(-1 < (int)auVar28._20_4_);
  if ((SUB161(auVar1 >> 0x2f,0) & 1) == 0) {
    uVar20 = auVar28._20_4_;
  }
  uVar14 = (uint)(byte)-(-1 < (int)auVar25._4_4_);
  if ((SUB161(auVar1 >> 0x4f,0) & 1) == 0) {
    uVar14 = auVar25._4_4_;
  }
  uVar15 = (uint)(byte)-(-1 < (int)auVar25._20_4_);
  if ((SUB161(auVar1 >> 0x6f,0) & 1) == 0) {
    uVar15 = auVar25._20_4_;
  }
  uVar23 = (uint)(byte)-(-1 < (int)auVar28._8_4_);
  if ((SUB161(auVar1 >> 0x17,0) & 1) == 0) {
    uVar23 = auVar28._8_4_;
  }
  uVar24 = (uint)(byte)-(-1 < (int)auVar28._24_4_);
  if ((SUB161(auVar1 >> 0x37,0) & 1) == 0) {
    uVar24 = auVar28._24_4_;
  }
  uVar21 = (uint)(byte)-(-1 < (int)auVar25._8_4_);
  if ((SUB161(auVar1 >> 0x57,0) & 1) == 0) {
    uVar21 = auVar25._8_4_;
  }
  uVar22 = (uint)(byte)-(-1 < (int)auVar25._24_4_);
  if ((SUB161(auVar1 >> 0x77,0) & 1) == 0) {
    uVar22 = auVar25._24_4_;
  }
  uVar13 = (uint)(byte)-(-1 < (int)auVar28._12_4_);
  if ((SUB161(auVar1 >> 0x1f,0) & 1) == 0) {
    uVar13 = auVar28._12_4_;
  }
  *param_1 = (char)uVar12;
  param_1[param_3] = (char)uVar16;
  lVar11 = param_3 * 3;
  param_1[param_3 * 2] = (char)uVar17;
  param_1[lVar11] = (char)uVar18;
  param_1[1] = (char)uVar19;
  param_1[param_3 + 1] = (char)uVar20;
  param_1[param_3 * 2 + 1] = (char)uVar14;
  param_1[lVar11 + 1] = (char)uVar15;
  param_1[2] = (char)uVar23;
  param_1[param_3 + 2] = (char)uVar24;
  param_1[param_3 * 2 + 2] = (char)uVar21;
  param_1[lVar11 + 2] = (char)uVar22;
  param_1[3] = (char)uVar13;
  uVar12 = (uint)(byte)-(-1 < (int)auVar28._28_4_);
  if ((SUB161(auVar1 >> 0x3f,0) & 1) == 0) {
    uVar12 = auVar28._28_4_;
  }
  param_1[param_3 + 3] = (char)uVar12;
  uVar12 = (uint)(byte)-(-1 < (int)auVar25._12_4_);
  if ((SUB161(auVar1 >> 0x5f,0) & 1) == 0) {
    uVar12 = auVar25._12_4_;
  }
  param_1[param_3 * 2 + 3] = (char)uVar12;
  uVar12 = (uint)(byte)-(-1 < (int)auVar25._28_4_);
  if (-1 < auVar1[0xf]) {
    uVar12 = auVar25._28_4_;
  }
  param_1[lVar11 + 3] = (char)uVar12;
  return;
}

