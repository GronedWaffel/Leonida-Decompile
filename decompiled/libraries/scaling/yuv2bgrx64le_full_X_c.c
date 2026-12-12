/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2bgrx64le_full_X_c
               (long param_1,long param_2,long param_3,ulong param_4,long param_5,long param_6,
               long param_7,uint param_8,undefined8 param_9,short *param_10,uint param_11)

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
  int iVar36;
  short sVar37;
  uint uVar38;
  ulong uVar39;
  int iVar40;
  uint uVar41;
  int iVar42;
  uint uVar43;
  int iVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  int iVar49;
  ulong uVar50;
  int iVar51;
  ulong uVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [64];
  int iVar55;
  int iVar56;
  undefined1 auVar57 [64];
  undefined1 auVar58 [64];
  int iVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 in_ZMM15 [64];
  undefined1 auVar67 [64];
  undefined1 auStack_e8 [16];
  
  iVar36 = _UNK_005e4828;
  if (0 < (int)param_11) {
    auVar65._4_4_ = _UNK_005e4a6c;
    auVar65._0_4_ = _UNK_005e4a6c;
    auVar65._8_4_ = _UNK_005e4a6c;
    auVar65._12_4_ = _UNK_005e4a6c;
    auVar66._4_4_ = _UNK_005e4a24;
    auVar66._0_4_ = _UNK_005e4a24;
    auVar66._8_4_ = _UNK_005e4a24;
    auVar66._12_4_ = _UNK_005e4a24;
    auVar57 = ZEXT464(_UNK_005e48a4);
    uVar39 = 0;
    auVar53 = vpcmpeqd_avx(in_ZMM15._0_16_,in_ZMM15._0_16_);
    auVar67 = ZEXT1664(auVar53);
    uVar38 = (uint)param_4;
    uVar45 = uVar38 & 0x7ffffff0;
    uVar46 = uVar38 & 0x7ffffffc;
    uVar43 = param_8 & 0x7ffffffc;
    uVar47 = param_8 & 0x7ffffff0;
    uVar52 = param_4;
    do {
      iVar42 = 0;
      uVar41 = (uint)uVar52;
      auVar53 = auVar57._0_16_;
      if (0 < (int)uVar41) {
        if (uVar41 < 4) {
          uVar41 = 0xc0000000;
          uVar52 = 0;
code_r0x00360ea0:
          do {
            uVar50 = uVar52 + 1;
            uVar41 = uVar41 + (int)*(short *)(param_2 + uVar52 * 2) *
                              *(int *)(*(long *)(param_3 + uVar52 * 8) + uVar39 * 4);
            uVar52 = uVar50;
          } while ((param_4 & 0xffffffff) != uVar50);
        }
        else if (uVar41 < 0x10) {
          uVar41 = 0xc0000000;
          uVar52 = 0;
code_r0x00360e1b:
          auVar54 = ZEXT464(uVar41);
          do {
            lVar1 = uVar52 * 8;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_2 + uVar52 * 2);
            auVar33 = vpmovsxwd_avx(auVar4);
            uVar52 = uVar52 + 4;
            auVar33 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + lVar1) + uVar39 * 4)),
                                  auVar33);
            auVar15._0_4_ = auVar33._0_4_ + auVar54._0_4_;
            auVar15._4_4_ = auVar33._4_4_ + auVar54._4_4_;
            auVar15._8_4_ = auVar33._8_4_ + auVar54._8_4_;
            auVar15._12_4_ = auVar33._12_4_ + auVar54._12_4_;
            auVar54 = ZEXT1664(auVar15);
          } while (uVar46 != uVar52);
          auVar33 = vpshufd_avx(auVar15,0xee);
          auVar16._0_4_ = auVar15._0_4_ + auVar33._0_4_;
          auVar16._4_4_ = auVar15._4_4_ + auVar33._4_4_;
          auVar16._8_4_ = auVar15._8_4_ + auVar33._8_4_;
          auVar16._12_4_ = auVar15._12_4_ + auVar33._12_4_;
          auVar33 = vpshufd_avx(auVar16,0x55);
          uVar41 = auVar16._0_4_ + auVar33._0_4_;
          uVar52 = (ulong)uVar46;
          if (uVar46 != uVar38) goto code_r0x00360ea0;
        }
        else {
          auVar54 = ZEXT1664((undefined1  [16])0x0);
          uVar52 = 0;
          iVar42 = 0;
          iVar51 = 0;
          iVar49 = 0;
          iVar60 = 0;
          auVar58 = ZEXT1664((undefined1  [16])0x0);
          auVar33 = auVar53;
          do {
            auVar34._8_8_ = 0;
            auVar34._0_8_ = *(ulong *)(param_2 + uVar52);
            auVar34 = vpmovsxwd_avx(auVar34);
            auVar34 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + uVar52 * 4) + uVar39 * 4)),
                                  auVar34);
            auVar12._0_4_ = auVar34._0_4_ + auVar33._0_4_;
            auVar12._4_4_ = auVar34._4_4_ + auVar33._4_4_;
            auVar12._8_4_ = auVar34._8_4_ + auVar33._8_4_;
            auVar12._12_4_ = auVar34._12_4_ + auVar33._12_4_;
            auVar33._8_8_ = 0;
            auVar33._0_8_ = *(ulong *)(param_2 + 8 + uVar52);
            auVar33 = vpmovsxwd_avx(auVar33);
            lVar1 = uVar52 * 4;
            auVar33 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x20 + uVar52 * 4) +
                                                   uVar39 * 4)),auVar33);
            iVar40 = auVar33._0_4_ + auVar54._0_4_;
            iVar62 = auVar33._4_4_ + auVar54._4_4_;
            iVar59 = auVar33._8_4_ + auVar54._8_4_;
            iVar56 = auVar33._12_4_ + auVar54._12_4_;
            auVar54 = ZEXT1664(CONCAT412(iVar56,CONCAT48(iVar59,CONCAT44(iVar62,iVar40))));
            auVar35._8_8_ = 0;
            auVar35._0_8_ = *(ulong *)(param_2 + 0x10 + uVar52);
            auVar33 = vpmovsxwd_avx(auVar35);
            auVar33 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x40 + uVar52 * 4) +
                                                   uVar39 * 4)),auVar33);
            iVar42 = auVar33._0_4_ + iVar42;
            iVar51 = auVar33._4_4_ + iVar51;
            iVar49 = auVar33._8_4_ + iVar49;
            iVar60 = auVar33._12_4_ + iVar60;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_2 + 0x18 + uVar52);
            auVar33 = vpmovsxwd_avx(auVar3);
            uVar52 = uVar52 + 0x20;
            auVar33 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x60 + lVar1) + uVar39 * 4))
                                  ,auVar33);
            iVar44 = auVar58._0_4_ + auVar33._0_4_;
            iVar55 = auVar58._4_4_ + auVar33._4_4_;
            iVar63 = auVar58._8_4_ + auVar33._8_4_;
            iVar61 = auVar58._12_4_ + auVar33._12_4_;
            auVar58 = ZEXT1664(CONCAT412(iVar61,CONCAT48(iVar63,CONCAT44(iVar55,iVar44))));
            auVar33 = auVar12;
          } while ((uint)((int)(param_4 >> 4) << 5) != uVar52);
          auVar13._0_4_ = iVar44 + iVar42 + iVar40 + auVar12._0_4_;
          auVar13._4_4_ = iVar55 + iVar51 + iVar62 + auVar12._4_4_;
          auVar13._8_4_ = iVar63 + iVar49 + iVar59 + auVar12._8_4_;
          auVar13._12_4_ = iVar61 + iVar60 + iVar56 + auVar12._12_4_;
          auVar33 = vpshufd_avx(auVar13,0xee);
          auVar14._0_4_ = auVar13._0_4_ + auVar33._0_4_;
          auVar14._4_4_ = auVar13._4_4_ + auVar33._4_4_;
          auVar14._8_4_ = auVar13._8_4_ + auVar33._8_4_;
          auVar14._12_4_ = auVar13._12_4_ + auVar33._12_4_;
          auVar33 = vpshufd_avx(auVar14,0x55);
          uVar41 = auVar14._0_4_ + auVar33._0_4_;
          if (uVar45 != uVar38) {
            uVar52 = (ulong)uVar45;
            if ((param_4 & 0xc) == 0) goto code_r0x00360ea0;
            goto code_r0x00360e1b;
          }
        }
        iVar42 = ((int)uVar41 >> 0xe) + 0x10000;
      }
      if ((int)param_8 < 1) {
        iVar49 = -0x10000;
        iVar51 = -0x10000;
      }
      else {
        if (param_8 < 4) {
          uVar41 = 0xc0000000;
          uVar48 = 0xc0000000;
          uVar52 = 0;
code_r0x003612e0:
          do {
            iVar51 = (int)*(short *)(param_5 + uVar52 * 2);
            uVar50 = uVar52 + 1;
            uVar48 = uVar48 + *(int *)(*(long *)(param_6 + uVar52 * 8) + uVar39 * 4) * iVar51;
            uVar41 = uVar41 + iVar51 * *(int *)(*(long *)(param_7 + uVar52 * 8) + uVar39 * 4);
            uVar52 = uVar50;
          } while (param_8 != uVar50);
        }
        else if (param_8 < 0x10) {
          uVar41 = 0xc0000000;
          uVar48 = 0xc0000000;
          uVar52 = 0;
code_r0x00361213:
          auVar58 = ZEXT464(uVar41);
          auVar54 = ZEXT464(uVar48);
          do {
            lVar1 = uVar52 * 8;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_5 + uVar52 * 2);
            auVar53 = vpmovsxwd_avx(auVar8);
            lVar2 = uVar52 * 8;
            uVar52 = uVar52 + 4;
            auVar33 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + lVar1) + uVar39 * 4)),
                                  auVar53);
            auVar23._0_4_ = auVar33._0_4_ + auVar54._0_4_;
            auVar23._4_4_ = auVar33._4_4_ + auVar54._4_4_;
            auVar23._8_4_ = auVar33._8_4_ + auVar54._8_4_;
            auVar23._12_4_ = auVar33._12_4_ + auVar54._12_4_;
            auVar54 = ZEXT1664(auVar23);
            auVar53 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + lVar2) + uVar39 * 4)),
                                  auVar53);
            auVar24._0_4_ = auVar53._0_4_ + auVar58._0_4_;
            auVar24._4_4_ = auVar53._4_4_ + auVar58._4_4_;
            auVar24._8_4_ = auVar53._8_4_ + auVar58._8_4_;
            auVar24._12_4_ = auVar53._12_4_ + auVar58._12_4_;
            auVar58 = ZEXT1664(auVar24);
          } while (uVar43 != uVar52);
          auVar53 = vpshufd_avx(auVar24,0xee);
          auVar25._0_4_ = auVar24._0_4_ + auVar53._0_4_;
          auVar25._4_4_ = auVar24._4_4_ + auVar53._4_4_;
          auVar25._8_4_ = auVar24._8_4_ + auVar53._8_4_;
          auVar25._12_4_ = auVar24._12_4_ + auVar53._12_4_;
          auVar53 = vpshufd_avx(auVar25,0x55);
          uVar41 = auVar25._0_4_ + auVar53._0_4_;
          auVar53 = vpshufd_avx(auVar23,0xee);
          auVar26._0_4_ = auVar23._0_4_ + auVar53._0_4_;
          auVar26._4_4_ = auVar23._4_4_ + auVar53._4_4_;
          auVar26._8_4_ = auVar23._8_4_ + auVar53._8_4_;
          auVar26._12_4_ = auVar23._12_4_ + auVar53._12_4_;
          auVar53 = vpshufd_avx(auVar26,0x55);
          uVar48 = auVar26._0_4_ + auVar53._0_4_;
          uVar52 = (ulong)uVar43;
          if (uVar43 != param_8) goto code_r0x003612e0;
        }
        else {
          iVar51 = 0;
          iVar40 = 0;
          iVar55 = 0;
          iVar56 = 0;
          uVar52 = 0;
          iVar49 = 0;
          iVar44 = 0;
          iVar59 = 0;
          iVar61 = 0;
          iVar60 = 0;
          iVar62 = 0;
          iVar63 = 0;
          iVar64 = 0;
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          auVar67 = ZEXT1664((undefined1  [16])0x0);
          auStack_e8 = (undefined1  [16])0x0;
          auVar33 = auVar53;
          do {
            lVar1 = uVar52 * 4;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + uVar52);
            auVar34 = vpmovsxwd_avx(auVar5);
            auVar35 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + uVar52 * 4) + uVar39 * 4)),
                                  auVar34);
            auVar17._0_4_ = auVar35._0_4_ + auVar53._0_4_;
            auVar17._4_4_ = auVar35._4_4_ + auVar53._4_4_;
            auVar17._8_4_ = auVar35._8_4_ + auVar53._8_4_;
            auVar17._12_4_ = auVar35._12_4_ + auVar53._12_4_;
            auVar53._8_8_ = 0;
            auVar53._0_8_ = *(ulong *)(param_5 + 8 + uVar52);
            auVar53 = vpmovsxwd_avx(auVar53);
            auVar34 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + uVar52 * 4) + uVar39 * 4)),
                                  auVar34);
            auVar18._0_4_ = auVar33._0_4_ + auVar34._0_4_;
            auVar18._4_4_ = auVar33._4_4_ + auVar34._4_4_;
            auVar18._8_4_ = auVar33._8_4_ + auVar34._8_4_;
            auVar18._12_4_ = auVar33._12_4_ + auVar34._12_4_;
            auVar33 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x20 + uVar52 * 4) +
                                                   uVar39 * 4)),auVar53);
            lVar2 = uVar52 * 4;
            iVar9 = auVar33._0_4_ + auVar57._0_4_;
            iVar27 = auVar33._4_4_ + auVar57._4_4_;
            iVar29 = auVar33._8_4_ + auVar57._8_4_;
            iVar31 = auVar33._12_4_ + auVar57._12_4_;
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + 0x10 + uVar52);
            auVar34 = vpmovsxwd_avx(auVar6);
            auVar53 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x20 + uVar52 * 4) +
                                                   uVar39 * 4)),auVar53);
            auVar33 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x40 + uVar52 * 4) +
                                                   uVar39 * 4)),auVar34);
            iVar51 = auVar53._0_4_ + iVar51;
            iVar40 = auVar53._4_4_ + iVar40;
            iVar55 = auVar53._8_4_ + iVar55;
            iVar56 = auVar53._12_4_ + iVar56;
            iVar10 = auVar33._0_4_ + auVar67._0_4_;
            iVar28 = auVar33._4_4_ + auVar67._4_4_;
            iVar30 = auVar33._8_4_ + auVar67._8_4_;
            iVar32 = auVar33._12_4_ + auVar67._12_4_;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + 0x18 + uVar52);
            auVar53 = vpmovsxwd_avx(auVar7);
            auVar33 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x40 + uVar52 * 4) +
                                                   uVar39 * 4)),auVar34);
            uVar52 = uVar52 + 0x20;
            auVar35 = vpmulld_avx(auVar53,ZEXT416(*(uint *)(*(long *)(param_6 + 0x60 + lVar1) +
                                                           uVar39 * 4)));
            iVar49 = auVar33._0_4_ + iVar49;
            iVar44 = auVar33._4_4_ + iVar44;
            iVar59 = auVar33._8_4_ + iVar59;
            iVar61 = auVar33._12_4_ + iVar61;
            auVar53 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x60 + lVar2) + uVar39 * 4))
                                  ,auVar53);
            auStack_e8._0_4_ = auVar35._0_4_ + auStack_e8._0_4_;
            auStack_e8._4_4_ = auVar35._4_4_ + auStack_e8._4_4_;
            auStack_e8._8_4_ = auVar35._8_4_ + auStack_e8._8_4_;
            auStack_e8._12_4_ = auVar35._12_4_ + auStack_e8._12_4_;
            auVar57 = ZEXT1664(CONCAT412(iVar31,CONCAT48(iVar29,CONCAT44(iVar27,iVar9))));
            auVar67 = ZEXT1664(CONCAT412(iVar32,CONCAT48(iVar30,CONCAT44(iVar28,iVar10))));
            iVar60 = iVar60 + auVar53._0_4_;
            iVar62 = iVar62 + auVar53._4_4_;
            iVar63 = iVar63 + auVar53._8_4_;
            iVar64 = iVar64 + auVar53._12_4_;
            auVar53 = auVar17;
            auVar33 = auVar18;
          } while ((param_8 >> 4) << 5 != uVar52);
          auVar19._0_4_ = iVar60 + iVar49 + auVar18._0_4_ + iVar51;
          auVar19._4_4_ = iVar62 + iVar44 + auVar18._4_4_ + iVar40;
          auVar19._8_4_ = iVar63 + iVar59 + auVar18._8_4_ + iVar55;
          auVar19._12_4_ = iVar64 + iVar61 + auVar18._12_4_ + iVar56;
          auVar53 = vpshufd_avx(auVar19,0xee);
          auVar20._0_4_ = auVar19._0_4_ + auVar53._0_4_;
          auVar20._4_4_ = auVar19._4_4_ + auVar53._4_4_;
          auVar20._8_4_ = auVar19._8_4_ + auVar53._8_4_;
          auVar20._12_4_ = auVar19._12_4_ + auVar53._12_4_;
          auVar53 = vpshufd_avx(auVar20,0x55);
          uVar41 = auVar20._0_4_ + auVar53._0_4_;
          auVar21._0_4_ = iVar10 + iVar9 + auVar17._0_4_ + auStack_e8._0_4_;
          auVar21._4_4_ = iVar28 + iVar27 + auVar17._4_4_ + auStack_e8._4_4_;
          auVar21._8_4_ = iVar30 + iVar29 + auVar17._8_4_ + auStack_e8._8_4_;
          auVar21._12_4_ = iVar32 + iVar31 + auVar17._12_4_ + auStack_e8._12_4_;
          auVar53 = vpshufd_avx(auVar21,0xee);
          auVar22._0_4_ = auVar21._0_4_ + auVar53._0_4_;
          auVar22._4_4_ = auVar21._4_4_ + auVar53._4_4_;
          auVar22._8_4_ = auVar21._8_4_ + auVar53._8_4_;
          auVar22._12_4_ = auVar21._12_4_ + auVar53._12_4_;
          auVar53 = vpshufd_avx(auVar22,0x55);
          uVar48 = auVar22._0_4_ + auVar53._0_4_;
          if (uVar47 != param_8) {
            auVar57 = ZEXT464(_UNK_005e48a4);
            auVar53 = vpcmpeqd_avx(auVar34,auVar34);
            auVar67 = ZEXT1664(auVar53);
            uVar52 = (ulong)uVar47;
            if ((param_8 & 0xc) == 0) goto code_r0x003612e0;
            goto code_r0x00361213;
          }
          auVar57 = ZEXT464(_UNK_005e48a4);
          auVar53 = vpcmpeqd_avx(auVar34,auVar34);
          auVar67 = ZEXT1664(auVar53);
        }
        iVar49 = (int)uVar48 >> 0xe;
        iVar51 = (int)uVar41 >> 0xe;
      }
      iVar60 = *(int *)(param_1 + 0x9da8);
      iVar40 = (iVar42 - *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0);
      iVar42 = *(int *)(param_1 + 0x9dac);
      iVar44 = *(int *)(param_1 + 0x9db0) * iVar49 + -0x1fffe000 + iVar40 >> 0xe;
      sVar37 = -(ushort)(-0x8001 < iVar44);
      if ((short)iVar44 == iVar44) {
        sVar37 = (short)iVar44 + -0x8000;
      }
      uVar39 = uVar39 + 1;
      *param_10 = sVar37;
      uVar52 = param_4 & 0xffffffff;
      auVar53 = vpsrad_avx(ZEXT416((uint)(iVar60 * iVar51 + -0x1fffe000 + iVar40 + iVar49 * iVar42))
                           ,0xe);
      auVar11._0_4_ = iVar36 + auVar53._0_4_;
      auVar11._4_4_ = iVar36 + auVar53._4_4_;
      auVar11._8_4_ = iVar36 + auVar53._8_4_;
      auVar11._12_4_ = iVar36 + auVar53._12_4_;
      auVar33 = vpcmpgtd_avx(auVar66,auVar53);
      auVar53 = vpmaxud_avx(auVar11,auVar65);
      auVar53 = vpcmpeqd_avx(auVar11,auVar53);
      auVar53 = vblendvps_avx(auVar11,auVar67._0_16_ ^ auVar33,auVar53);
      auVar53 = vpshuflw_avx(auVar53,0xe8);
      *(int *)(param_10 + 1) = auVar53._0_4_;
      param_10[3] = -1;
      param_10 = param_10 + 4;
    } while (uVar39 != param_11);
  }
  return;
}

