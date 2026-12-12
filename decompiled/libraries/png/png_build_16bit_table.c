/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void png_build_16bit_table(undefined8 param_1,long *param_2,int param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  double dVar3;
  undefined1 auVar4 [16];
  ushort uVar5;
  ushort uVar7;
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [32];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  byte bVar17;
  undefined1 auVar18 [16];
  undefined *puVar19;
  int iVar20;
  uint uVar21;
  long lVar22;
  long lVar23;
  uint uVar24;
  long lVar25;
  uint uVar26;
  ulong uVar27;
  int iVar28;
  ulong uVar29;
  uint uVar30;
  int iVar31;
  bool bVar32;
  double dVar33;
  undefined1 auVar37 [16];
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined1 auVar39 [16];
  undefined1 auVar38 [16];
  undefined1 auVar40 [32];
  undefined1 auVar41 [32];
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  undefined1 auVar42 [64];
  undefined1 auVar43 [16];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  int iVar47;
  int iVar48;
  int iVar49;
  undefined1 auVar46 [32];
  int iVar50;
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [32];
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [32];
  undefined1 auVar58 [32];
  byte bStack_1c4;
  byte bStack_1c0;
  byte bStack_1bc;
  byte bStack_1b8;
  byte bStack_1b4;
  char cStack_1ac;
  char cStack_1a8;
  char cStack_1a4;
  char cStack_1a0;
  char cStack_19c;
  char cStack_198;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  ushort uVar6;
  undefined1 extraout_var [56];
  
  uVar26 = 8 - param_3;
  uVar27 = (ulong)(uint)(1 << (uVar26 & 0x1f));
  uVar30 = ~(-1 << ((byte)(0x10 - (char)param_3) & 0x1f));
  iVar31 = 1 << ((byte)(0xf - (char)param_3) & 0x1f);
  dVar33 = _UNK_005e42f8 / (double)(int)uVar30;
  lVar22 = png_calloc(param_1,uVar27 * 8);
  dVar3 = (double)param_4 * _UNK_005e4580;
  bVar32 = param_3 == 0;
  *param_2 = lVar22;
  puVar19 = PTR_pow_0058b738;
  uVar29 = 0;
  auVar43._0_8_ =
       CONCAT17(bVar32,CONCAT16(bVar32,CONCAT15(bVar32,CONCAT14(bVar32,CONCAT13(bVar32,CONCAT12(
                                                  bVar32,CONCAT11(bVar32,bVar32)))))));
  auVar43[8] = bVar32;
  auVar43[9] = bVar32;
  auVar43[10] = bVar32;
  auVar43[0xb] = bVar32;
  auVar43[0xc] = bVar32;
  auVar43[0xd] = bVar32;
  auVar43[0xe] = bVar32;
  auVar43[0xf] = bVar32;
  auVar37._4_4_ = iVar31;
  auVar37._0_4_ = iVar31;
  auVar37._8_4_ = iVar31;
  auVar37._12_4_ = iVar31;
  auVar37 = vpcmpeqd_avx(auVar37,auVar37);
  auVar38 = vpsllw_avx(auVar43 ^ auVar37,7);
  uVar7 = (ushort)(SUB161(auVar38 >> 7,0) & 1);
  uVar5 = uVar7 | (ushort)(SUB161(auVar38 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar38 >> 0x17,0) & 1) << 2 |
          (ushort)(SUB161(auVar38 >> 0x1f,0) & 1) << 3 |
          (ushort)(SUB161(auVar38 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar38 >> 0x2f,0) & 1) << 5 |
          (ushort)(SUB161(auVar38 >> 0x37,0) & 1) << 6 |
          (ushort)(SUB161(auVar38 >> 0x3f,0) & 1) << 7;
  uVar6 = uVar5 | (ushort)(SUB161(auVar38 >> 0x4f,0) & 1) << 9 |
          (ushort)(SUB161(auVar38 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar38 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar38 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar38 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar38 >> 0x77,0) & 1) << 0xe;
  uVar24 = (uint)uVar6;
  auVar37 = vpunpckhbw_avx(auVar43,auVar43);
  auVar40 = vpmovzxwd_avx2(auVar37);
  auVar40 = vpslld_avx2(auVar40,0x1f);
  bVar17 = (byte)(uVar6 >> 8);
  bStack_1b4 = bVar17 >> 1 & 1;
  bStack_1b8 = bVar17 >> 2 & 1;
  bStack_1bc = bVar17 >> 3 & 1;
  bStack_1c0 = bVar17 >> 4 & 1;
  bStack_1c4 = bVar17 >> 5 & 1;
  do {
    lVar23 = png_malloc(param_1,0x200);
    iVar28 = (int)uVar29;
    *(long *)(lVar22 + uVar29 * 8) = lVar23;
    if (param_4 - 95000U < 0x2711) {
      auVar13._4_4_ = uVar26;
      auVar13._0_4_ = uVar26;
      auVar13._8_4_ = uVar26;
      auVar13._12_4_ = uVar26;
      auVar13._16_4_ = uVar26;
      auVar13._20_4_ = uVar26;
      auVar13._24_4_ = uVar26;
      auVar13._28_4_ = uVar26;
      auVar41._4_4_ = iVar28;
      auVar41._0_4_ = iVar28;
      auVar41._8_4_ = iVar28;
      auVar41._12_4_ = iVar28;
      auVar41._16_4_ = iVar28;
      auVar41._20_4_ = iVar28;
      auVar41._24_4_ = iVar28;
      auVar41._28_4_ = iVar28;
      lVar25 = 0;
      auVar45 = _UNK_005e1360;
      auVar44 = _UNK_005e0980;
      do {
        iVar20 = _UNK_005e4a38;
        auVar46 = vpsllvd_avx2(auVar45,auVar13);
        auVar2._0_4_ = auVar46._0_4_ + iVar28;
        auVar2._4_4_ = auVar46._4_4_ + iVar28;
        auVar2._8_4_ = auVar46._8_4_ + iVar28;
        auVar2._12_4_ = auVar46._12_4_ + iVar28;
        auVar2._16_4_ = auVar46._16_4_ + iVar28;
        auVar2._20_4_ = auVar46._20_4_ + iVar28;
        auVar2._24_4_ = auVar46._24_4_ + iVar28;
        auVar2._28_4_ = auVar46._28_4_ + iVar28;
        auVar46 = vpslld_avx2(auVar2,0x10);
        auVar46 = vpsubd_avx2(auVar46,auVar2);
        iVar47 = auVar46._16_4_;
        iVar48 = auVar46._20_4_;
        iVar49 = auVar46._24_4_;
        iVar50 = auVar46._28_4_;
        cStack_198 = (char)((uVar24 & 2) >> 1);
        cStack_19c = (char)((uVar6 & 4) >> 2);
        cStack_1a0 = (char)((uVar6 & 8) >> 3);
        if (uVar7 != 0) {
          auVar46 = ZEXT432((uint)(auVar46._0_4_ + iVar31) / uVar30);
        }
        if (cStack_198 != '\0') {
          auVar46 = vpblendd_avx2(auVar46,ZEXT1632(auVar46._0_16_),0xf);
        }
        if (cStack_19c != '\0') {
          auVar46 = vpblendd_avx2(auVar46,ZEXT1632(auVar46._0_16_),0xf);
        }
        if (cStack_1a0 != '\0') {
          auVar46 = vpblendd_avx2(auVar46,ZEXT1632(auVar46._0_16_),0xf);
        }
        cStack_1a4 = (char)((uVar24 & 0x10) >> 4);
        cStack_1a8 = (char)((uVar24 & 0x20) >> 5);
        cStack_1ac = (char)((uVar24 & 0x40) >> 6);
        if (cStack_1a4 != '\0') {
          uVar21 = (uint)(iVar47 + iVar31) / uVar30;
          auVar52._4_4_ = uVar21;
          auVar52._0_4_ = uVar21;
          auVar52._8_4_ = uVar21;
          auVar52._12_4_ = uVar21;
          auVar52._16_4_ = uVar21;
          auVar52._20_4_ = uVar21;
          auVar52._24_4_ = uVar21;
          auVar52._28_4_ = uVar21;
          auVar46 = vpblendd_avx2(auVar46,auVar52,0x10);
        }
        if (cStack_1a8 != '\0') {
          uVar21 = (uint)(iVar48 + iVar31) / uVar30;
          auVar54._4_4_ = uVar21;
          auVar54._0_4_ = uVar21;
          auVar54._8_4_ = uVar21;
          auVar54._12_4_ = uVar21;
          auVar54._16_4_ = uVar21;
          auVar54._20_4_ = uVar21;
          auVar54._24_4_ = uVar21;
          auVar54._28_4_ = uVar21;
          auVar46 = vpblendd_avx2(auVar46,auVar54,0x20);
        }
        if (cStack_1ac != '\0') {
          uVar21 = (uint)(iVar49 + iVar31) / uVar30;
          auVar53._4_4_ = uVar21;
          auVar53._0_4_ = uVar21;
          auVar53._8_4_ = uVar21;
          auVar53._12_4_ = uVar21;
          auVar53._16_4_ = uVar21;
          auVar53._20_4_ = uVar21;
          auVar53._24_4_ = uVar21;
          auVar53._28_4_ = uVar21;
          auVar46 = vpblendd_avx2(auVar46,auVar53,0x40);
        }
        if ((char)uVar5 < '\0') {
          uVar21 = (uint)(iVar50 + iVar31) / uVar30;
          auVar51._4_4_ = uVar21;
          auVar51._0_4_ = uVar21;
          auVar51._8_4_ = uVar21;
          auVar51._12_4_ = uVar21;
          auVar51._16_4_ = uVar21;
          auVar51._20_4_ = uVar21;
          auVar51._24_4_ = uVar21;
          auVar51._28_4_ = uVar21;
          auVar46 = vpblendd_avx2(auVar46,auVar51,0x80);
        }
        auVar52 = vpsllvd_avx2(auVar44,auVar13);
        auVar9._0_4_ = auVar52._0_4_ + iVar28;
        auVar9._4_4_ = auVar52._4_4_ + iVar28;
        auVar9._8_4_ = auVar52._8_4_ + iVar28;
        auVar9._12_4_ = auVar52._12_4_ + iVar28;
        auVar9._16_4_ = auVar52._16_4_ + iVar28;
        auVar9._20_4_ = auVar52._20_4_ + iVar28;
        auVar9._24_4_ = auVar52._24_4_ + iVar28;
        auVar9._28_4_ = auVar52._28_4_ + iVar28;
        auVar52 = vpslld_avx2(auVar9,0x10);
        auVar52 = vpsubd_avx2(auVar52,auVar9);
        iVar47 = auVar52._16_4_;
        iVar48 = auVar52._20_4_;
        iVar49 = auVar52._24_4_;
        iVar50 = auVar52._28_4_;
        if ((SUB161(auVar38 >> 0x47,0) & 1) != 0) {
          auVar52 = vpblendd_avx2(auVar41,ZEXT432((uint)(auVar52._0_4_ + iVar31) / uVar30),1);
        }
        if (bStack_1b4 != 0) {
          auVar52 = vpblendd_avx2(auVar52,ZEXT1632(auVar52._0_16_),0xf);
        }
        if (bStack_1b8 != 0) {
          auVar52 = vpblendd_avx2(auVar52,ZEXT1632(auVar52._0_16_),0xf);
        }
        if (bStack_1bc != 0) {
          auVar52 = vpblendd_avx2(auVar52,ZEXT1632(auVar52._0_16_),0xf);
        }
        if (bStack_1c0 != 0) {
          uVar21 = (uint)(iVar47 + iVar31) / uVar30;
          auVar56._4_4_ = uVar21;
          auVar56._0_4_ = uVar21;
          auVar56._8_4_ = uVar21;
          auVar56._12_4_ = uVar21;
          auVar56._16_4_ = uVar21;
          auVar56._20_4_ = uVar21;
          auVar56._24_4_ = uVar21;
          auVar56._28_4_ = uVar21;
          auVar52 = vpblendd_avx2(auVar52,auVar56,0x10);
        }
        if (bStack_1c4 != 0) {
          uVar21 = (uint)(iVar48 + iVar31) / uVar30;
          auVar57._4_4_ = uVar21;
          auVar57._0_4_ = uVar21;
          auVar57._8_4_ = uVar21;
          auVar57._12_4_ = uVar21;
          auVar57._16_4_ = uVar21;
          auVar57._20_4_ = uVar21;
          auVar57._24_4_ = uVar21;
          auVar57._28_4_ = uVar21;
          auVar52 = vpblendd_avx2(auVar52,auVar57,0x20);
        }
        if (bVar17 >> 6 != 0) {
          uVar21 = (uint)(iVar49 + iVar31) / uVar30;
          auVar58._4_4_ = uVar21;
          auVar58._0_4_ = uVar21;
          auVar58._8_4_ = uVar21;
          auVar58._12_4_ = uVar21;
          auVar58._16_4_ = uVar21;
          auVar58._20_4_ = uVar21;
          auVar58._24_4_ = uVar21;
          auVar58._28_4_ = uVar21;
          auVar52 = vpblendd_avx2(auVar52,auVar58,0x40);
        }
        if (auVar38[0xf] < '\0') {
          uVar21 = (uint)(iVar50 + iVar31) / uVar30;
          auVar55._4_4_ = uVar21;
          auVar55._0_4_ = uVar21;
          auVar55._8_4_ = uVar21;
          auVar55._12_4_ = uVar21;
          auVar55._16_4_ = uVar21;
          auVar55._20_4_ = uVar21;
          auVar55._24_4_ = uVar21;
          auVar55._28_4_ = uVar21;
          auVar52 = vpblendd_avx2(auVar52,auVar55,0x80);
        }
        auVar1._8_8_ = 0;
        auVar1._0_8_ = auVar43._0_8_;
        auVar54 = vpmovzxbd_avx2(auVar1);
        auVar54 = vpslld_avx2(auVar54,0x1f);
        auVar2 = vblendvps_avx(auVar46,auVar2,auVar54);
        auVar46 = vblendvps_avx(auVar52,auVar9,auVar40);
        auVar2 = vpblendw_avx2(auVar2,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar46 = vpblendw_avx2(auVar46,SUB6432(ZEXT1664((undefined1  [16])0x0),0),0xaa);
        auVar2 = vpackusdw_avx2(auVar2,auVar46);
        auVar2 = vpermq_avx2(auVar2,0xd8);
        *(undefined1 (*) [32])(lVar23 + lVar25 * 2) = auVar2;
        lVar25 = lVar25 + 0x10;
        auVar46._0_4_ = auVar45._0_4_ + iVar20;
        auVar46._4_4_ = auVar45._4_4_ + iVar20;
        auVar46._8_4_ = auVar45._8_4_ + iVar20;
        auVar46._12_4_ = auVar45._12_4_ + iVar20;
        auVar46._16_4_ = auVar45._16_4_ + iVar20;
        auVar46._20_4_ = auVar45._20_4_ + iVar20;
        auVar46._24_4_ = auVar45._24_4_ + iVar20;
        auVar46._28_4_ = auVar45._28_4_ + iVar20;
        auVar8._0_4_ = auVar44._0_4_ + iVar20;
        auVar8._4_4_ = auVar44._4_4_ + iVar20;
        auVar8._8_4_ = auVar44._8_4_ + iVar20;
        auVar8._12_4_ = auVar44._12_4_ + iVar20;
        auVar8._16_4_ = auVar44._16_4_ + iVar20;
        auVar8._20_4_ = auVar44._20_4_ + iVar20;
        auVar8._24_4_ = auVar44._24_4_ + iVar20;
        auVar8._28_4_ = auVar44._28_4_ + iVar20;
        auVar45 = auVar46;
        auVar44 = auVar8;
      } while (lVar25 != 0x100);
    }
    else {
      lVar25 = 0;
      uVar34 = _UNK_005b08e0;
      uVar35 = _UNK_005b08e8;
      do {
        auVar18._4_4_ = uVar26;
        auVar18._0_4_ = uVar26;
        auVar18._8_4_ = uVar26;
        auVar18._12_4_ = uVar26;
        iStack_190 = (int)uVar34;
        iStack_18c = (int)((ulong)uVar34 >> 0x20);
        iStack_188 = (int)uVar35;
        iStack_184 = (int)((ulong)uVar35 >> 0x20);
        auVar44._8_8_ = _UNK_005e4178;
        auVar44._0_8_ = _UNK_005e4178;
        auVar44._16_8_ = _UNK_005e4178;
        auVar44._24_8_ = _UNK_005e4178;
        auVar10._8_4_ = iStack_188;
        auVar10._0_8_ = uVar34;
        auVar10._12_4_ = iStack_184;
        auVar37 = vpsllvd_avx2(auVar10,auVar18);
        auVar4._0_4_ = auVar37._0_4_ + iVar28;
        auVar4._4_4_ = auVar37._4_4_ + iVar28;
        auVar4._8_4_ = auVar37._8_4_ + iVar28;
        auVar4._12_4_ = auVar37._12_4_ + iVar28;
        auVar45 = vpmovzxdq_avx2(auVar4);
        auVar45 = vpor_avx2(auVar45,auVar44);
        auVar45 = vsubpd_avx(auVar45,auVar44);
        uVar34 = (*(code *)puVar19)();
        auVar11._8_8_ = auVar45._8_8_ * dVar33;
        auVar11._0_8_ = auVar45._0_8_ * dVar33;
        auVar37 = vpermilpd_avx(auVar11,1);
        uVar35 = (*(code *)puVar19)(auVar37._0_8_,dVar3);
        uVar36 = (*(code *)puVar19)();
        auVar14._8_8_ = auVar45._24_8_ * dVar33;
        auVar14._0_8_ = auVar45._16_8_ * dVar33;
        auVar37 = vpermilpd_avx(auVar14,1);
        auVar42._0_8_ = (*(code *)puVar19)(auVar37._0_8_,dVar3);
        auVar42._8_56_ = extraout_var;
        auVar12._8_8_ = extraout_XMM0_Qb_01;
        auVar12._0_8_ = uVar36;
        auVar37 = vunpcklpd_avx(auVar12,auVar42._0_16_);
        auVar16._8_8_ = extraout_XMM0_Qb;
        auVar16._0_8_ = uVar34;
        auVar15._8_8_ = extraout_XMM0_Qb_00;
        auVar15._0_8_ = uVar35;
        auVar4 = vunpcklpd_avx(auVar16,auVar15);
        auVar45._0_8_ = auVar4._0_8_ * _UNK_005e46e0 + _UNK_005e43c8;
        auVar45._8_8_ = auVar4._8_8_ * _UNK_005e46e0 + _UNK_005e43c8;
        auVar45._16_8_ = auVar37._0_8_ * _UNK_005e46e0 + _UNK_005e43c8;
        auVar45._24_8_ = auVar37._8_8_ * _UNK_005e46e0 + _UNK_005e43c8;
        auVar45 = vroundpd_avx(auVar45,9);
        auVar39._0_4_ = (int)auVar45._0_8_;
        auVar39._4_4_ = (int)auVar45._8_8_;
        auVar39._8_4_ = (int)auVar45._16_8_;
        auVar39._12_4_ = (int)auVar45._24_8_;
        auVar37 = vpackusdw_avx(auVar39,auVar39);
        *(long *)(lVar23 + lVar25 * 2) = auVar37._0_8_;
        lVar25 = lVar25 + 4;
        uVar34 = CONCAT44(iStack_18c + _UNK_005e4868,iStack_190 + _UNK_005e4868);
        uVar35 = CONCAT44(iStack_184 + _UNK_005e4868,iStack_188 + _UNK_005e4868);
      } while (lVar25 != 0x100);
    }
    uVar29 = uVar29 + 1;
  } while (uVar29 != uVar27);
  return;
}

