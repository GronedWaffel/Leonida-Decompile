/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgbx64le_full_X_c
               (long param_1,long param_2,long param_3,uint param_4,long param_5,long param_6,
               long param_7,uint param_8,undefined8 param_9,undefined4 *param_10,uint param_11)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int iVar9;
  int iVar10;
  int iVar27;
  int iVar29;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  int iVar28;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  short sVar36;
  int iVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  ulong uVar42;
  int iVar43;
  uint uVar44;
  int iVar45;
  uint uVar46;
  int iVar47;
  ulong uVar48;
  int iVar49;
  ulong uVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [64];
  int iVar53;
  int iVar54;
  int iVar55;
  undefined1 auVar56 [64];
  undefined1 auVar57 [64];
  int iVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 in_ZMM15 [64];
  undefined1 auVar66 [64];
  undefined1 auStack_e8 [16];
  
  iVar37 = _UNK_005e4828;
  if (0 < (int)param_11) {
    auVar64._4_4_ = _UNK_005e4a6c;
    auVar64._0_4_ = _UNK_005e4a6c;
    auVar64._8_4_ = _UNK_005e4a6c;
    auVar64._12_4_ = _UNK_005e4a6c;
    auVar65._4_4_ = _UNK_005e4a24;
    auVar65._0_4_ = _UNK_005e4a24;
    auVar65._8_4_ = _UNK_005e4a24;
    auVar65._12_4_ = _UNK_005e4a24;
    auVar56 = ZEXT464(_UNK_005e48a4);
    uVar42 = 0;
    auVar51 = vpcmpeqd_avx(in_ZMM15._0_16_,in_ZMM15._0_16_);
    auVar66 = ZEXT1664(auVar51);
    uVar38 = param_4 & 0x7ffffff0;
    uVar39 = param_4 & 0x7ffffffc;
    uVar40 = param_8 & 0x7ffffff0;
    uVar41 = param_8 & 0x7ffffffc;
    do {
      iVar45 = 0;
      auVar51 = auVar56._0_16_;
      if (0 < (int)param_4) {
        if (param_4 < 4) {
          uVar44 = 0xc0000000;
          uVar50 = 0;
code_r0x0035a9f0:
          do {
            uVar48 = uVar50 + 1;
            uVar44 = uVar44 + (int)*(short *)(param_2 + uVar50 * 2) *
                              *(int *)(*(long *)(param_3 + uVar50 * 8) + uVar42 * 4);
            uVar50 = uVar48;
          } while (param_4 != uVar48);
        }
        else if (param_4 < 0x10) {
          uVar44 = 0xc0000000;
          uVar50 = 0;
code_r0x0035a962:
          auVar52 = ZEXT464(uVar44);
          do {
            lVar1 = uVar50 * 8;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_2 + uVar50 * 2);
            auVar33 = vpmovsxwd_avx(auVar4);
            uVar50 = uVar50 + 4;
            auVar33 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + lVar1) + uVar42 * 4)),
                                  auVar33);
            auVar15._0_4_ = auVar33._0_4_ + auVar52._0_4_;
            auVar15._4_4_ = auVar33._4_4_ + auVar52._4_4_;
            auVar15._8_4_ = auVar33._8_4_ + auVar52._8_4_;
            auVar15._12_4_ = auVar33._12_4_ + auVar52._12_4_;
            auVar52 = ZEXT1664(auVar15);
          } while (uVar39 != uVar50);
          auVar33 = vpshufd_avx(auVar15,0xee);
          auVar16._0_4_ = auVar15._0_4_ + auVar33._0_4_;
          auVar16._4_4_ = auVar15._4_4_ + auVar33._4_4_;
          auVar16._8_4_ = auVar15._8_4_ + auVar33._8_4_;
          auVar16._12_4_ = auVar15._12_4_ + auVar33._12_4_;
          auVar33 = vpshufd_avx(auVar16,0x55);
          uVar44 = auVar16._0_4_ + auVar33._0_4_;
          uVar50 = (ulong)uVar39;
          if (uVar39 != param_4) goto code_r0x0035a9f0;
        }
        else {
          auVar52 = ZEXT1664((undefined1  [16])0x0);
          uVar50 = 0;
          iVar45 = 0;
          iVar49 = 0;
          iVar47 = 0;
          iVar43 = 0;
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          auVar33 = auVar51;
          do {
            auVar34._8_8_ = 0;
            auVar34._0_8_ = *(ulong *)(param_2 + uVar50);
            auVar34 = vpmovsxwd_avx(auVar34);
            auVar34 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + uVar50 * 4) + uVar42 * 4)),
                                  auVar34);
            auVar12._0_4_ = auVar34._0_4_ + auVar33._0_4_;
            auVar12._4_4_ = auVar34._4_4_ + auVar33._4_4_;
            auVar12._8_4_ = auVar34._8_4_ + auVar33._8_4_;
            auVar12._12_4_ = auVar34._12_4_ + auVar33._12_4_;
            auVar33._8_8_ = 0;
            auVar33._0_8_ = *(ulong *)(param_2 + 8 + uVar50);
            auVar33 = vpmovsxwd_avx(auVar33);
            auVar33 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x20 + uVar50 * 4) +
                                                   uVar42 * 4)),auVar33);
            iVar53 = auVar33._0_4_ + auVar52._0_4_;
            iVar61 = auVar33._4_4_ + auVar52._4_4_;
            iVar59 = auVar33._8_4_ + auVar52._8_4_;
            iVar55 = auVar33._12_4_ + auVar52._12_4_;
            auVar52 = ZEXT1664(CONCAT412(iVar55,CONCAT48(iVar59,CONCAT44(iVar61,iVar53))));
            auVar35._8_8_ = 0;
            auVar35._0_8_ = *(ulong *)(param_2 + 0x10 + uVar50);
            auVar33 = vpmovsxwd_avx(auVar35);
            lVar1 = uVar50 * 4;
            auVar33 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x40 + uVar50 * 4) +
                                                   uVar42 * 4)),auVar33);
            iVar45 = auVar33._0_4_ + iVar45;
            iVar49 = auVar33._4_4_ + iVar49;
            iVar47 = auVar33._8_4_ + iVar47;
            iVar43 = auVar33._12_4_ + iVar43;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_2 + 0x18 + uVar50);
            auVar33 = vpmovsxwd_avx(auVar3);
            uVar50 = uVar50 + 0x20;
            auVar33 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x60 + lVar1) + uVar42 * 4))
                                  ,auVar33);
            iVar58 = auVar57._0_4_ + auVar33._0_4_;
            iVar54 = auVar57._4_4_ + auVar33._4_4_;
            iVar62 = auVar57._8_4_ + auVar33._8_4_;
            iVar60 = auVar57._12_4_ + auVar33._12_4_;
            auVar57 = ZEXT1664(CONCAT412(iVar60,CONCAT48(iVar62,CONCAT44(iVar54,iVar58))));
            auVar33 = auVar12;
          } while ((param_4 >> 4) << 5 != uVar50);
          auVar13._0_4_ = iVar58 + iVar45 + iVar53 + auVar12._0_4_;
          auVar13._4_4_ = iVar54 + iVar49 + iVar61 + auVar12._4_4_;
          auVar13._8_4_ = iVar62 + iVar47 + iVar59 + auVar12._8_4_;
          auVar13._12_4_ = iVar60 + iVar43 + iVar55 + auVar12._12_4_;
          auVar33 = vpshufd_avx(auVar13,0xee);
          auVar14._0_4_ = auVar13._0_4_ + auVar33._0_4_;
          auVar14._4_4_ = auVar13._4_4_ + auVar33._4_4_;
          auVar14._8_4_ = auVar13._8_4_ + auVar33._8_4_;
          auVar14._12_4_ = auVar13._12_4_ + auVar33._12_4_;
          auVar33 = vpshufd_avx(auVar14,0x55);
          uVar44 = auVar14._0_4_ + auVar33._0_4_;
          if (uVar38 != param_4) {
            uVar50 = (ulong)uVar38;
            if ((param_4 & 0xc) == 0) goto code_r0x0035a9f0;
            goto code_r0x0035a962;
          }
        }
        iVar45 = ((int)uVar44 >> 0xe) + 0x10000;
      }
      if ((int)param_8 < 1) {
        iVar47 = -0x10000;
        iVar49 = -0x10000;
      }
      else {
        if (param_8 < 4) {
          uVar44 = 0xc0000000;
          uVar46 = 0xc0000000;
          uVar50 = 0;
code_r0x0035ae10:
          do {
            iVar49 = (int)*(short *)(param_5 + uVar50 * 2);
            uVar48 = uVar50 + 1;
            uVar46 = uVar46 + *(int *)(*(long *)(param_6 + uVar50 * 8) + uVar42 * 4) * iVar49;
            uVar44 = uVar44 + iVar49 * *(int *)(*(long *)(param_7 + uVar50 * 8) + uVar42 * 4);
            uVar50 = uVar48;
          } while (param_8 != uVar48);
        }
        else if (param_8 < 0x10) {
          uVar44 = 0xc0000000;
          uVar46 = 0xc0000000;
          uVar50 = 0;
code_r0x0035ad4b:
          auVar57 = ZEXT464(uVar44);
          auVar52 = ZEXT464(uVar46);
          do {
            lVar1 = uVar50 * 8;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_5 + uVar50 * 2);
            auVar51 = vpmovsxwd_avx(auVar8);
            lVar2 = uVar50 * 8;
            uVar50 = uVar50 + 4;
            auVar33 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + lVar1) + uVar42 * 4)),
                                  auVar51);
            auVar23._0_4_ = auVar33._0_4_ + auVar52._0_4_;
            auVar23._4_4_ = auVar33._4_4_ + auVar52._4_4_;
            auVar23._8_4_ = auVar33._8_4_ + auVar52._8_4_;
            auVar23._12_4_ = auVar33._12_4_ + auVar52._12_4_;
            auVar52 = ZEXT1664(auVar23);
            auVar51 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + lVar2) + uVar42 * 4)),
                                  auVar51);
            auVar24._0_4_ = auVar51._0_4_ + auVar57._0_4_;
            auVar24._4_4_ = auVar51._4_4_ + auVar57._4_4_;
            auVar24._8_4_ = auVar51._8_4_ + auVar57._8_4_;
            auVar24._12_4_ = auVar51._12_4_ + auVar57._12_4_;
            auVar57 = ZEXT1664(auVar24);
          } while (uVar41 != uVar50);
          auVar51 = vpshufd_avx(auVar24,0xee);
          auVar25._0_4_ = auVar24._0_4_ + auVar51._0_4_;
          auVar25._4_4_ = auVar24._4_4_ + auVar51._4_4_;
          auVar25._8_4_ = auVar24._8_4_ + auVar51._8_4_;
          auVar25._12_4_ = auVar24._12_4_ + auVar51._12_4_;
          auVar51 = vpshufd_avx(auVar25,0x55);
          uVar44 = auVar25._0_4_ + auVar51._0_4_;
          auVar51 = vpshufd_avx(auVar23,0xee);
          auVar26._0_4_ = auVar23._0_4_ + auVar51._0_4_;
          auVar26._4_4_ = auVar23._4_4_ + auVar51._4_4_;
          auVar26._8_4_ = auVar23._8_4_ + auVar51._8_4_;
          auVar26._12_4_ = auVar23._12_4_ + auVar51._12_4_;
          auVar51 = vpshufd_avx(auVar26,0x55);
          uVar46 = auVar26._0_4_ + auVar51._0_4_;
          uVar50 = (ulong)uVar41;
          if (uVar41 != param_8) goto code_r0x0035ae10;
        }
        else {
          iVar49 = 0;
          iVar53 = 0;
          iVar54 = 0;
          iVar55 = 0;
          uVar50 = 0;
          iVar47 = 0;
          iVar58 = 0;
          iVar59 = 0;
          iVar60 = 0;
          iVar43 = 0;
          iVar61 = 0;
          iVar62 = 0;
          iVar63 = 0;
          auVar56 = ZEXT1664((undefined1  [16])0x0);
          auVar66 = ZEXT1664((undefined1  [16])0x0);
          auStack_e8 = (undefined1  [16])0x0;
          auVar33 = auVar51;
          do {
            lVar1 = uVar50 * 4;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + uVar50);
            auVar34 = vpmovsxwd_avx(auVar5);
            auVar35 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + uVar50 * 4) + uVar42 * 4)),
                                  auVar34);
            auVar17._0_4_ = auVar35._0_4_ + auVar51._0_4_;
            auVar17._4_4_ = auVar35._4_4_ + auVar51._4_4_;
            auVar17._8_4_ = auVar35._8_4_ + auVar51._8_4_;
            auVar17._12_4_ = auVar35._12_4_ + auVar51._12_4_;
            auVar51._8_8_ = 0;
            auVar51._0_8_ = *(ulong *)(param_5 + 8 + uVar50);
            auVar51 = vpmovsxwd_avx(auVar51);
            auVar34 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + uVar50 * 4) + uVar42 * 4)),
                                  auVar34);
            auVar18._0_4_ = auVar33._0_4_ + auVar34._0_4_;
            auVar18._4_4_ = auVar33._4_4_ + auVar34._4_4_;
            auVar18._8_4_ = auVar33._8_4_ + auVar34._8_4_;
            auVar18._12_4_ = auVar33._12_4_ + auVar34._12_4_;
            auVar33 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x20 + uVar50 * 4) +
                                                   uVar42 * 4)),auVar51);
            lVar2 = uVar50 * 4;
            iVar9 = auVar33._0_4_ + auVar56._0_4_;
            iVar27 = auVar33._4_4_ + auVar56._4_4_;
            iVar29 = auVar33._8_4_ + auVar56._8_4_;
            iVar31 = auVar33._12_4_ + auVar56._12_4_;
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + 0x10 + uVar50);
            auVar34 = vpmovsxwd_avx(auVar6);
            auVar51 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x20 + uVar50 * 4) +
                                                   uVar42 * 4)),auVar51);
            auVar33 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x40 + uVar50 * 4) +
                                                   uVar42 * 4)),auVar34);
            iVar49 = auVar51._0_4_ + iVar49;
            iVar53 = auVar51._4_4_ + iVar53;
            iVar54 = auVar51._8_4_ + iVar54;
            iVar55 = auVar51._12_4_ + iVar55;
            iVar10 = auVar33._0_4_ + auVar66._0_4_;
            iVar28 = auVar33._4_4_ + auVar66._4_4_;
            iVar30 = auVar33._8_4_ + auVar66._8_4_;
            iVar32 = auVar33._12_4_ + auVar66._12_4_;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + 0x18 + uVar50);
            auVar51 = vpmovsxwd_avx(auVar7);
            auVar33 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x40 + uVar50 * 4) +
                                                   uVar42 * 4)),auVar34);
            uVar50 = uVar50 + 0x20;
            auVar35 = vpmulld_avx(auVar51,ZEXT416(*(uint *)(*(long *)(param_6 + 0x60 + lVar1) +
                                                           uVar42 * 4)));
            iVar47 = auVar33._0_4_ + iVar47;
            iVar58 = auVar33._4_4_ + iVar58;
            iVar59 = auVar33._8_4_ + iVar59;
            iVar60 = auVar33._12_4_ + iVar60;
            auVar51 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x60 + lVar2) + uVar42 * 4))
                                  ,auVar51);
            auStack_e8._0_4_ = auVar35._0_4_ + auStack_e8._0_4_;
            auStack_e8._4_4_ = auVar35._4_4_ + auStack_e8._4_4_;
            auStack_e8._8_4_ = auVar35._8_4_ + auStack_e8._8_4_;
            auStack_e8._12_4_ = auVar35._12_4_ + auStack_e8._12_4_;
            auVar56 = ZEXT1664(CONCAT412(iVar31,CONCAT48(iVar29,CONCAT44(iVar27,iVar9))));
            auVar66 = ZEXT1664(CONCAT412(iVar32,CONCAT48(iVar30,CONCAT44(iVar28,iVar10))));
            iVar43 = iVar43 + auVar51._0_4_;
            iVar61 = iVar61 + auVar51._4_4_;
            iVar62 = iVar62 + auVar51._8_4_;
            iVar63 = iVar63 + auVar51._12_4_;
            auVar51 = auVar17;
            auVar33 = auVar18;
          } while ((param_8 >> 4) << 5 != uVar50);
          auVar19._0_4_ = iVar43 + iVar47 + auVar18._0_4_ + iVar49;
          auVar19._4_4_ = iVar61 + iVar58 + auVar18._4_4_ + iVar53;
          auVar19._8_4_ = iVar62 + iVar59 + auVar18._8_4_ + iVar54;
          auVar19._12_4_ = iVar63 + iVar60 + auVar18._12_4_ + iVar55;
          auVar51 = vpshufd_avx(auVar19,0xee);
          auVar20._0_4_ = auVar19._0_4_ + auVar51._0_4_;
          auVar20._4_4_ = auVar19._4_4_ + auVar51._4_4_;
          auVar20._8_4_ = auVar19._8_4_ + auVar51._8_4_;
          auVar20._12_4_ = auVar19._12_4_ + auVar51._12_4_;
          auVar51 = vpshufd_avx(auVar20,0x55);
          uVar44 = auVar20._0_4_ + auVar51._0_4_;
          auVar21._0_4_ = iVar10 + iVar9 + auVar17._0_4_ + auStack_e8._0_4_;
          auVar21._4_4_ = iVar28 + iVar27 + auVar17._4_4_ + auStack_e8._4_4_;
          auVar21._8_4_ = iVar30 + iVar29 + auVar17._8_4_ + auStack_e8._8_4_;
          auVar21._12_4_ = iVar32 + iVar31 + auVar17._12_4_ + auStack_e8._12_4_;
          auVar51 = vpshufd_avx(auVar21,0xee);
          auVar22._0_4_ = auVar21._0_4_ + auVar51._0_4_;
          auVar22._4_4_ = auVar21._4_4_ + auVar51._4_4_;
          auVar22._8_4_ = auVar21._8_4_ + auVar51._8_4_;
          auVar22._12_4_ = auVar21._12_4_ + auVar51._12_4_;
          auVar51 = vpshufd_avx(auVar22,0x55);
          uVar46 = auVar22._0_4_ + auVar51._0_4_;
          if (uVar40 != param_8) {
            auVar56 = ZEXT464(_UNK_005e48a4);
            auVar51 = vpcmpeqd_avx(auVar34,auVar34);
            auVar66 = ZEXT1664(auVar51);
            uVar50 = (ulong)uVar40;
            if ((param_8 & 0xc) == 0) goto code_r0x0035ae10;
            goto code_r0x0035ad4b;
          }
          auVar56 = ZEXT464(_UNK_005e48a4);
          auVar51 = vpcmpeqd_avx(auVar34,auVar34);
          auVar66 = ZEXT1664(auVar51);
        }
        iVar47 = (int)uVar46 >> 0xe;
        iVar49 = (int)uVar44 >> 0xe;
      }
      iVar43 = (iVar45 - *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0);
      iVar45 = *(int *)(param_1 + 0x9db0) * iVar47 + -0x1fffe000 + iVar43 >> 0xe;
      auVar51 = vpsrad_avx(ZEXT416((uint)(iVar49 * *(int *)(param_1 + 0x9da4) + -0x1fffe000 + iVar43
                                         )),0xe);
      auVar11._0_4_ = iVar37 + auVar51._0_4_;
      auVar11._4_4_ = iVar37 + auVar51._4_4_;
      auVar11._8_4_ = iVar37 + auVar51._8_4_;
      auVar11._12_4_ = iVar37 + auVar51._12_4_;
      auVar51 = vpcmpgtd_avx(auVar65,auVar51);
      sVar36 = -(ushort)(-0x8001 < iVar45);
      if ((short)iVar45 == iVar45) {
        sVar36 = (short)iVar45 + -0x8000;
      }
      uVar42 = uVar42 + 1;
      auVar33 = vpmaxud_avx(auVar11,auVar64);
      auVar33 = vpcmpeqd_avx(auVar11,auVar33);
      auVar51 = vblendvps_avx(auVar11,auVar66._0_16_ ^ auVar51,auVar33);
      auVar51 = vpshuflw_avx(auVar51,0xe8);
      *param_10 = auVar51._0_4_;
      *(short *)(param_10 + 1) = sVar36;
      *(undefined2 *)((long)param_10 + 6) = 0xffff;
      param_10 = param_10 + 2;
    } while (uVar42 != param_11);
  }
  return;
}

