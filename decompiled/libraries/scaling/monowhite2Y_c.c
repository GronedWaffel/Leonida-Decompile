/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void monowhite2Y_c(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                  int param_5)

{
  byte bVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  undefined8 *puVar17;
  undefined2 uVar18;
  uint uVar19;
  undefined1 (*pauVar20) [32];
  uint uVar21;
  uint uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [32];
  undefined1 auVar25 [32];
  undefined1 in_ZMM0 [64];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [16];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [32];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  auVar23 = in_ZMM0._0_16_;
  uVar19 = param_5 + 7 >> 3;
  if ((int)uVar19 < 1) {
    uVar15 = 0;
    goto code_r0x003e79f8;
  }
  uVar12 = (ulong)uVar19;
  uVar13 = 0;
  uVar15 = uVar19;
  if (3 < uVar19) {
    if (param_1 < (undefined8 *)((long)param_2 + uVar12) && param_2 < param_1 + uVar12 * 2) {
      uVar13 = 0;
    }
    else {
      if (uVar19 < 0x10) {
        uVar16 = 0;
      }
      else {
        uVar16 = 0;
        uVar13 = (ulong)(uVar19 & 0x7ffffff0);
        puVar17 = param_1;
        do {
          auVar23 = *(undefined1 (*) [16])((long)param_2 + uVar16);
          auVar3 = vpcmpeqd_avx(in_ZMM0._0_16_,in_ZMM0._0_16_);
          uVar16 = uVar16 + 0x10;
          auVar4 = auVar23 ^ auVar3;
          auVar3 = vpcmpgtb_avx(auVar23,auVar3);
          auVar32 = vpsrlw_avx(auVar4,6);
          auVar36 = vpsrlw_avx(auVar4,4);
          auVar38 = vpsrlw_avx(auVar4,5);
          auVar28 = vpsrlw_avx(auVar4,3);
          auVar37 = vpsrlw_avx(auVar4,2);
          auVar33 = vpsrlw_avx(auVar4,1);
          auVar27 = vpmovsxbw_avx2(auVar3);
          auVar26 = vpsrlw_avx2(auVar27,2);
          auVar3 = vpand_avx(auVar32,_UNK_005b0770);
          auVar4 = vpand_avx(auVar36,_UNK_005b0770);
          auVar32 = vpand_avx(auVar38,_UNK_005b0770);
          auVar38 = vpand_avx(auVar28,_UNK_005b0770);
          auVar33 = vpand_avx(auVar33,_UNK_005b0770);
          auVar36 = vpand_avx(auVar37,_UNK_005b0770);
          auVar23 = vpandn_avx(auVar23,_UNK_005b0770);
          auVar27 = vpmovzxbw_avx2(auVar3);
          auVar24 = vpmovzxbw_avx2(auVar4);
          auVar30 = vpmovzxbw_avx2(auVar32);
          auVar25 = vpmovzxbw_avx2(auVar38);
          auVar5 = vpmovzxbw_avx2(auVar33);
          auVar6 = vpmovzxbw_avx2(auVar23);
          auVar39 = vpmovzxbw_avx2(auVar36);
          auVar34 = vpsllw_avx2(auVar27,0xe);
          auVar31 = vpsllw_avx2(auVar30,0xe);
          auVar27 = vpsubw_avx2(auVar34,auVar27);
          auVar34 = vpsllw_avx2(auVar24,0xe);
          auVar35 = vpsllw_avx2(auVar25,0xe);
          auVar30 = vpsubw_avx2(auVar31,auVar30);
          auVar31 = vpsllw_avx2(auVar39,0xe);
          auVar24 = vpsubw_avx2(auVar34,auVar24);
          auVar34 = vpsllw_avx2(auVar5,0xe);
          auVar25 = vpsubw_avx2(auVar35,auVar25);
          auVar39 = vpsubw_avx2(auVar31,auVar39);
          auVar23 = vpunpcklwd_avx(auVar26._0_16_,auVar27._0_16_);
          auVar5 = vpsubw_avx2(auVar34,auVar5);
          auVar31 = vpsllw_avx2(auVar6,0xe);
          auVar3 = vpunpcklwd_avx(auVar30._0_16_,auVar24._0_16_);
          auVar6 = vpsubw_avx2(auVar31,auVar6);
          auVar4 = vpunpcklwd_avx(auVar25._0_16_,auVar39._0_16_);
          auVar38 = vpunpckldq_avx(auVar23,auVar3);
          auVar32 = vpunpcklwd_avx(auVar5._0_16_,auVar6._0_16_);
          auVar31 = vpermq_avx2(ZEXT1632(auVar38),0xd4);
          auVar38 = vpunpckldq_avx(auVar4,auVar32);
          auVar4 = vpunpckhdq_avx(auVar4,auVar32);
          auVar32 = vpunpckhdq_avx(auVar23,auVar3);
          auVar23 = vpunpckhwd_avx(auVar5._0_16_,auVar6._0_16_);
          auVar3 = vpunpckhwd_avx(auVar25._0_16_,auVar39._0_16_);
          auVar34 = vpermq_avx2(ZEXT1632(auVar38),0x60);
          auVar35 = vpermq_avx2(ZEXT1632(auVar4),0x60);
          auVar29 = vpermq_avx2(ZEXT1632(auVar32),0xd4);
          auVar7 = vpblendd_avx2(auVar31,auVar34,0xcc);
          auVar4 = vpunpckhwd_avx(auVar30._0_16_,auVar24._0_16_);
          auVar8 = vpblendd_avx2(auVar29,auVar35,0xcc);
          auVar38 = vpunpckldq_avx(auVar3,auVar23);
          auVar34 = vpunpcklwd_avx2(auVar5,auVar6);
          auVar32 = vpunpckhwd_avx(auVar26._0_16_,auVar27._0_16_);
          auVar29 = vpermq_avx2(ZEXT1632(auVar38),0x60);
          auVar31 = vpunpckhwd_avx2(auVar26,auVar27);
          auVar38 = vpunpckldq_avx(auVar32,auVar4);
          auVar4 = vpunpckhdq_avx(auVar32,auVar4);
          auVar35 = vpunpcklwd_avx2(auVar30,auVar24);
          auVar24 = vpunpckhwd_avx2(auVar30,auVar24);
          auVar30 = vpermq_avx2(ZEXT1632(auVar38),0xd4);
          auVar10 = vpermq_avx2(ZEXT1632(auVar4),0xd4);
          auVar30 = vpblendd_avx2(auVar30,auVar29,0xcc);
          auVar23 = vpunpckhdq_avx(auVar3,auVar23);
          auVar29 = vpermq_avx2(ZEXT1632(auVar23),0x60);
          *(undefined1 (*) [32])(puVar17 + 8) = auVar30;
          auVar9 = vpblendd_avx2(auVar10,auVar29,0xcc);
          auVar27 = vpunpcklwd_avx2(auVar26,auVar27);
          auVar30 = vpunpcklwd_avx2(auVar25,auVar39);
          auVar29 = vpunpckldq_avx2(auVar30,auVar34);
          auVar10 = vpunpckldq_avx2(auVar27,auVar35);
          auVar30 = vpunpckhdq_avx2(auVar30,auVar34);
          auVar34 = vpunpckhdq_avx2(auVar27,auVar35);
          auVar27 = vpunpckhwd_avx2(auVar25,auVar39);
          auVar25 = vpunpckldq_avx2(auVar31,auVar24);
          *(undefined1 (*) [32])(puVar17 + 0xc) = auVar9;
          auVar30 = vpermq_avx2(auVar30,0xe8);
          auVar39 = vpermq_avx2(auVar34,0xf6);
          auVar34 = vpermq_avx2(auVar29,0xe8);
          auVar35 = vpermq_avx2(auVar10,0xf6);
          auVar29 = vpermq_avx2(auVar25,0xf6);
          auVar39 = vpblendd_avx2(auVar39,auVar30,0xcc);
          in_ZMM0 = ZEXT3264(auVar39);
          auVar23 = auVar39._0_16_;
          auVar30 = vpunpckhwd_avx2(auVar5,auVar6);
          auVar5 = vpblendd_avx2(auVar35,auVar34,0xcc);
          auVar25 = vpunpckldq_avx2(auVar27,auVar30);
          auVar27 = vpunpckhdq_avx2(auVar27,auVar30);
          auVar24 = vpunpckhdq_avx2(auVar31,auVar24);
          *(undefined1 (*) [32])(puVar17 + 0x14) = auVar39;
          *(undefined1 (*) [32])(puVar17 + 0x10) = auVar5;
          auVar27 = vpermq_avx2(auVar27,0xe8);
          auVar24 = vpermq_avx2(auVar24,0xf6);
          auVar30 = vpermq_avx2(auVar25,0xe8);
          auVar27 = vpblendd_avx2(auVar24,auVar27,0xcc);
          uStack_48 = auVar8._0_8_;
          uStack_40 = auVar8._8_8_;
          uStack_38 = auVar8._16_8_;
          uStack_30 = auVar8._24_8_;
          auVar24 = vpblendd_avx2(auVar29,auVar30,0xcc);
          *(undefined1 (*) [32])(puVar17 + 0x1c) = auVar27;
          uStack_28 = auVar7._0_8_;
          uStack_20 = auVar7._8_8_;
          uStack_18 = auVar7._16_8_;
          uStack_10 = auVar7._24_8_;
          *(undefined1 (*) [32])(puVar17 + 0x18) = auVar24;
          puVar17[4] = uStack_48;
          puVar17[5] = uStack_40;
          puVar17[6] = uStack_38;
          puVar17[7] = uStack_30;
          *puVar17 = uStack_28;
          puVar17[1] = uStack_20;
          puVar17[2] = uStack_18;
          puVar17[3] = uStack_10;
          puVar17 = puVar17 + 0x20;
        } while (uVar13 != uVar16);
        if ((uVar19 & 0x7ffffff0) == uVar19) goto code_r0x003e79f8;
        uVar16 = uVar13;
        if ((uVar19 & 0xc) == 0) goto code_r0x003e791d;
      }
      auVar25 = _UNK_005e3c00;
      auVar30 = _UNK_005e2400;
      auVar24 = _UNK_005e1bc0;
      auVar27 = _UNK_005e0d60;
      auVar32 = _UNK_005b1dc0;
      auVar4 = _UNK_005b0770;
      uVar11 = _UNK_005b0680;
      auVar3 = _UNK_005b0250;
      auVar23 = vpcmpeqd_avx(auVar23,auVar23);
      uVar13 = (ulong)(uVar19 & 0x7ffffffc);
      pauVar20 = (undefined1 (*) [32])(param_1 + uVar16 * 2);
      do {
        uVar2 = *(uint *)((long)param_2 + uVar16);
        uVar16 = uVar16 + 4;
        auVar33 = vpcmpgtb_avx(ZEXT416(uVar2),auVar23);
        auVar28 = ZEXT416(uVar2);
        auVar40 = vpsrlw_avx(auVar28,4);
        auVar41 = vpsrlw_avx(auVar28,2);
        auVar38 = vpsrlw_avx(ZEXT416(uVar2) ^ auVar23,6);
        auVar38 = vpand_avx(auVar38,_UNK_005b0b70);
        auVar33 = vpmovsxbw_avx(auVar33);
        auVar36._8_8_ = 0;
        auVar36._0_8_ = uVar11;
        auVar33 = vpand_avx(auVar33,auVar36);
        auVar38 = vpmovzxbw_avx(auVar38);
        auVar38 = vpmullw_avx(auVar38,auVar36);
        auVar37 = vpunpcklqdq_avx(auVar33,auVar38);
        auVar38 = vpsrlw_avx(auVar28,5);
        auVar33 = vpunpckldq_avx(auVar38,auVar40);
        auVar38 = vpsrlw_avx(auVar28,3);
        auVar28 = vpunpckldq_avx(auVar38,auVar41);
        auVar38 = vpsrlw_avx(ZEXT416(uVar2),1);
        auVar38 = vpand_avx(auVar38,_UNK_005b00f0);
        auVar36 = vpandn_avx(auVar33,auVar3);
        auVar33 = vpand_avx(auVar28,auVar32);
        auVar36 = vpmovzxbw_avx(auVar36);
        auVar28 = vpsllw_avx(auVar36,0xe);
        auVar36 = vpsubw_avx(auVar28,auVar36);
        auVar29._16_16_ = ZEXT116(1) * auVar36;
        auVar29._0_16_ = ZEXT116(0) * auVar36 | ZEXT116(1) * auVar37;
        auVar6 = vpshufb_avx2(auVar29,auVar30);
        auVar38 = vpunpckldq_avx(auVar38,ZEXT416(uVar2));
        auVar38 = vpunpcklqdq_avx(auVar33,auVar38);
        auVar38 = vpandn_avx(auVar38,auVar4);
        auVar5 = vpmovzxbw_avx2(auVar38);
        auVar39 = vpsllw_avx2(auVar5,0xe);
        auVar39 = vpsubw_avx2(auVar39,auVar5);
        auVar34 = vpermq_avx2(auVar39,0x4e);
        auVar5 = vpshufb_avx2(auVar39,auVar25);
        auVar39 = vpshufb_avx2(auVar39,auVar27);
        auVar31 = vpshufb_avx2(auVar34,auVar25);
        auVar34 = vpshufb_avx2(auVar34,auVar27);
        auVar31 = vpblendd_avx2(auVar5,auVar31,0x48);
        auVar35 = vpermq_avx2(auVar29,0x4e);
        auVar5 = vpshufb_avx2(auVar29,auVar24);
        auVar34 = vpblendd_avx2(auVar39,auVar34,0x48);
        auVar39 = vpshufb_avx2(auVar35,auVar30);
        auVar6 = vpblendd_avx2(auVar6,auVar39,0x12);
        auVar39 = vpblendd_avx2(auVar6,auVar31,0xcc);
        auVar6 = vpshufb_avx2(auVar35,auVar24);
        auVar5 = vpblendd_avx2(auVar5,auVar6,0x12);
        *pauVar20 = auVar39;
        auVar5 = vpblendd_avx2(auVar5,auVar34,0xcc);
        pauVar20[1] = auVar5;
        pauVar20 = pauVar20 + 2;
      } while (uVar13 != uVar16);
      if ((uVar19 & 0x7ffffffc) == uVar19) goto code_r0x003e79f8;
    }
  }
code_r0x003e791d:
  auVar32 = _UNK_005b2210;
  uVar2 = _UNK_005b0c90;
  auVar4 = _UNK_005b0b70;
  uVar16 = _UNK_005b0ae0;
  auVar3 = _UNK_005b0690;
  auVar23._8_8_ = _UNK_005b0688;
  auVar23._0_8_ = _UNK_005b0680;
  puVar17 = param_1 + uVar13 * 2;
  do {
    bVar1 = *(byte *)((long)param_2 + uVar13);
    uVar18 = 0;
    if (-1 < (char)bVar1) {
      uVar18 = 0x3fff;
    }
    uVar13 = uVar13 + 1;
    *(undefined2 *)puVar17 = uVar18;
    uVar22 = (uint)bVar1;
    uVar21 = ~(uint)bVar1 & 1;
    auVar38 = vpinsrb_avx(ZEXT416((uint)bVar1),uVar22,2);
    auVar38 = vpinsrb_avx(auVar38,uVar22,4);
    auVar38 = vpinsrb_avx(auVar38,uVar22,6);
    auVar33._8_8_ = 0;
    auVar33._0_8_ = uVar16;
    auVar38 = vpmullw_avx(auVar38,auVar33);
    auVar38 = vpshufb_avx(auVar38,ZEXT416(uVar2));
    auVar38 = vpandn_avx(auVar38,auVar4);
    auVar38 = vpmovzxbw_avx(auVar38);
    auVar38 = vpmullw_avx(auVar38,auVar23);
    *(long *)((long)puVar17 + 2) = auVar38._0_8_;
    auVar38 = vpinsrb_avx(ZEXT116(bVar1 >> 2),(uint)(bVar1 >> 1),1);
    auVar38 = vpandn_avx(auVar38,auVar3);
    auVar38 = vpmovzxbw_avx(auVar38);
    auVar38 = vpmullw_avx(auVar38,auVar32);
    *(int *)((long)puVar17 + 10) = auVar38._0_4_;
    *(short *)((long)puVar17 + 0xe) = (short)(uVar21 << 0xe) - (short)uVar21;
    puVar17 = puVar17 + 2;
  } while (uVar12 != uVar13);
code_r0x003e79f8:
  auVar23 = _UNK_005b1380;
  if ((uVar19 & 7) != 0) {
    uVar12 = (ulong)(uVar15 * 8);
    lVar14 = (ulong)(uVar19 & 7) - 1;
    bVar1 = *(byte *)((long)param_2 + (ulong)uVar15);
    auVar38._8_8_ = lVar14;
    auVar38._0_8_ = lVar14;
    auVar27._16_8_ = lVar14;
    auVar27._0_16_ = auVar38;
    auVar27._24_8_ = lVar14;
    auVar24._1_3_ = 0;
    auVar24[0] = bVar1;
    auVar24[4] = bVar1;
    auVar24._5_3_ = 0;
    auVar24[8] = bVar1;
    auVar24._9_3_ = 0;
    auVar24[0xc] = bVar1;
    auVar24._13_3_ = 0;
    auVar24[0x10] = bVar1;
    auVar24._17_3_ = 0;
    auVar24[0x14] = bVar1;
    auVar24._21_3_ = 0;
    auVar24[0x18] = bVar1;
    auVar24._25_3_ = 0;
    auVar24[0x1c] = bVar1;
    auVar24._29_3_ = 0;
    auVar4 = vpcmpgtq_avx(_UNK_005b1380,auVar38 ^ _UNK_005b1e70);
    auVar3 = vpackssdw_avx(auVar4,auVar4);
    auVar32 = vpcmpeqd_avx(auVar4,auVar4);
    auVar3 = vpackssdw_avx(auVar3 ^ auVar32,auVar3 ^ auVar32);
    auVar24 = vpsrlvd_avx2(auVar24,_UNK_005e2420);
    auVar4 = vpackusdw_avx(auVar24._0_16_,auVar24._16_16_);
    auVar4 = vpandn_avx(auVar4,_UNK_005b02a0);
    auVar33 = vpsllw_avx(auVar4,0xe);
    auVar4 = vpsubw_avx(auVar33,auVar4);
    if ((auVar3._0_4_ & 1) != 0) {
      *(short *)((long)param_1 + uVar12 * 2) = auVar4._0_2_;
    }
    auVar23 = vpcmpgtq_avx(auVar23,auVar38 ^ _UNK_005b1e70);
    auVar23 = vpackssdw_avx(auVar23,auVar23);
    auVar23 = vpackssdw_avx(auVar23 ^ auVar32,auVar23 ^ auVar32);
    if ((auVar23[2] & 1) != 0) {
      *(short *)((long)param_1 + uVar12 * 2 + 2) = auVar4._2_2_;
    }
    auVar30._8_8_ = _UNK_005e43e0;
    auVar30._0_8_ = _UNK_005e43e0;
    auVar30._16_8_ = _UNK_005e43e0;
    auVar30._24_8_ = _UNK_005e43e0;
    auVar27 = auVar27 ^ auVar30;
    auVar30 = vpcmpgtq_avx2(auVar27,_UNK_005e0a60);
    auVar25 = ZEXT1632(auVar4);
    auVar24 = vpackssdw_avx2(auVar30,auVar25);
    auVar23 = vpackssdw_avx(auVar24._16_16_,auVar24._16_16_);
    if ((auVar23[8] & 1) != 0) {
      *(short *)((long)param_1 + uVar12 * 2 + 4) = auVar4._4_2_;
    }
    auVar24 = vpackssdw_avx2(auVar30,auVar25);
    auVar23 = vpackssdw_avx(auVar24._16_16_,auVar24._16_16_);
    if ((auVar23[10] & 1) != 0) {
      *(short *)((long)param_1 + uVar12 * 2 + 6) = auVar4._6_2_;
    }
    auVar23 = vpcmpgtq_avx(auVar38 ^ _UNK_005b1e70,_UNK_005b0190);
    auVar23 = vpackssdw_avx(auVar23,auVar23);
    auVar23 = vpackssdw_avx(auVar23,auVar23);
    if ((auVar23[4] & 1) != 0) {
      *(short *)((long)param_1 + uVar12 * 2 + 8) = auVar4._8_2_;
    }
    auVar23 = vpcmpgtq_avx(auVar38 ^ _UNK_005b1e70,_UNK_005b0190);
    auVar23 = vpackssdw_avx(auVar23,auVar23);
    auVar23 = vpackssdw_avx(auVar23,auVar23);
    if ((auVar23[6] & 1) != 0) {
      *(short *)((long)param_1 + uVar12 * 2 + 10) = auVar4._10_2_;
    }
    auVar24 = vpcmpgtq_avx2(auVar27,_UNK_005e0f40);
    auVar24 = vpackssdw_avx2(auVar25,auVar24);
    auVar23 = vpackssdw_avx(auVar24._16_16_,auVar24._16_16_);
    if ((auVar23[0xc] & 1) != 0) {
      *(short *)((long)param_1 + uVar12 * 2 + 0xc) = auVar4._12_2_;
    }
    auVar24 = vpcmpgtq_avx2(_UNK_005e12e0,auVar27);
    auVar23 = vpcmpeqd_avx(auVar27._0_16_,auVar27._0_16_);
    auVar27 = vpshufhw_avx2(auVar24,0x84);
    auVar23 = auVar27._16_16_ ^ auVar23;
    auVar23 = vpackssdw_avx(auVar23,auVar23);
    if ((auVar23[0xe] & 1) != 0) {
      *(short *)((long)param_1 + uVar12 * 2 + 0xe) = auVar4._14_2_;
    }
  }
  return;
}

