/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgbx64le_X_c(long param_1,long param_2,long param_3,uint param_4,long param_5,long param_6,
                     long param_7,uint param_8,undefined8 param_9,undefined4 *param_10,int param_11)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  int iVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  ulong uVar38;
  uint uVar39;
  int iVar40;
  int iVar41;
  uint uVar42;
  int iVar43;
  ulong uVar44;
  ulong uVar45;
  short sVar46;
  int iVar47;
  uint uVar48;
  int iVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [64];
  undefined1 auVar52 [16];
  int iVar54;
  int iVar55;
  int iVar56;
  undefined1 auVar53 [64];
  int iVar58;
  int iVar59;
  undefined1 auVar57 [16];
  int iVar60;
  undefined1 in_ZMM7 [64];
  undefined1 auVar61 [64];
  int iVar62;
  int iVar63;
  int iVar64;
  int iVar65;
  int iVar66;
  int iVar67;
  int iVar68;
  int iVar69;
  int iVar70;
  int iVar71;
  int iVar72;
  int iVar73;
  int iVar74;
  int iVar75;
  int iVar76;
  int iVar77;
  int iVar78;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  
  iVar33 = _UNK_005e4828;
  uVar34 = param_11 + 1 >> 1;
  if (0 < (int)uVar34) {
    auVar52._4_4_ = _UNK_005e4a6c;
    auVar52._0_4_ = _UNK_005e4a6c;
    auVar52._8_4_ = _UNK_005e4a6c;
    auVar52._12_4_ = _UNK_005e4a6c;
    auVar57._4_4_ = _UNK_005e4a24;
    auVar57._0_4_ = _UNK_005e4a24;
    auVar57._8_4_ = _UNK_005e4a24;
    auVar57._12_4_ = _UNK_005e4a24;
    auVar50 = vpcmpeqd_avx(in_ZMM7._0_16_,in_ZMM7._0_16_);
    auVar61 = ZEXT1664(auVar50);
    uVar35 = param_4 & 0x7ffffffc;
    uVar37 = param_4 & 0x7ffffff0;
    uVar38 = 0;
    uVar42 = param_8 & 0x7ffffffc;
    uVar36 = param_8 & 0x7ffffff0;
    do {
      iVar49 = 0;
      iVar40 = 0;
      if (0 < (int)param_4) {
        if (param_4 < 4) {
          uVar39 = 0xc0000000;
          uVar48 = 0xc0000000;
          uVar44 = 0;
code_r0x0037e730:
          do {
            lVar9 = *(long *)(param_3 + uVar44 * 8);
            iVar40 = (int)*(short *)(param_2 + uVar44 * 2);
            uVar44 = uVar44 + 1;
            uVar48 = uVar48 + *(int *)(lVar9 + uVar38 * 8) * iVar40;
            uVar39 = uVar39 + iVar40 * *(int *)(lVar9 + 4 + uVar38 * 8);
          } while (param_4 != uVar44);
        }
        else if (param_4 < 0x10) {
          uVar39 = 0xc0000000;
          uVar48 = 0xc0000000;
          uVar44 = 0;
code_r0x0037e66a:
          auVar53 = ZEXT464(uVar39);
          auVar51 = ZEXT464(uVar48);
          do {
            lVar9 = *(long *)(param_3 + uVar44 * 8);
            auVar2._8_8_ = 0;
            auVar2._0_8_ = *(ulong *)(param_2 + uVar44 * 2);
            auVar50 = vpmovsxwd_avx(auVar2);
            uVar44 = uVar44 + 4;
            auVar30 = vpmulld_avx(ZEXT416(*(uint *)(lVar9 + uVar38 * 8)),auVar50);
            auVar17._0_4_ = auVar30._0_4_ + auVar51._0_4_;
            auVar17._4_4_ = auVar30._4_4_ + auVar51._4_4_;
            auVar17._8_4_ = auVar30._8_4_ + auVar51._8_4_;
            auVar17._12_4_ = auVar30._12_4_ + auVar51._12_4_;
            auVar51 = ZEXT1664(auVar17);
            auVar50 = vpmulld_avx(ZEXT416(*(uint *)(lVar9 + 4 + uVar38 * 8)),auVar50);
            auVar18._0_4_ = auVar50._0_4_ + auVar53._0_4_;
            auVar18._4_4_ = auVar50._4_4_ + auVar53._4_4_;
            auVar18._8_4_ = auVar50._8_4_ + auVar53._8_4_;
            auVar18._12_4_ = auVar50._12_4_ + auVar53._12_4_;
            auVar53 = ZEXT1664(auVar18);
          } while (uVar35 != uVar44);
          auVar50 = vpshufd_avx(auVar18,0xee);
          auVar19._0_4_ = auVar18._0_4_ + auVar50._0_4_;
          auVar19._4_4_ = auVar18._4_4_ + auVar50._4_4_;
          auVar19._8_4_ = auVar18._8_4_ + auVar50._8_4_;
          auVar19._12_4_ = auVar18._12_4_ + auVar50._12_4_;
          auVar50 = vpshufd_avx(auVar19,0x55);
          uVar39 = auVar19._0_4_ + auVar50._0_4_;
          auVar50 = vpshufd_avx(auVar17,0xee);
          auVar20._0_4_ = auVar17._0_4_ + auVar50._0_4_;
          auVar20._4_4_ = auVar17._4_4_ + auVar50._4_4_;
          auVar20._8_4_ = auVar17._8_4_ + auVar50._8_4_;
          auVar20._12_4_ = auVar17._12_4_ + auVar50._12_4_;
          auVar50 = vpshufd_avx(auVar20,0x55);
          uVar48 = auVar20._0_4_ + auVar50._0_4_;
          uVar44 = (ulong)uVar35;
          if (uVar35 != param_4) goto code_r0x0037e730;
        }
        else {
          iVar71 = 0;
          iVar72 = 0;
          iVar65 = 0;
          iVar41 = 0;
          iVar58 = 0;
          iVar59 = 0;
          iVar60 = 0;
          uVar44 = 0;
          iVar47 = 0;
          iVar68 = 0;
          iVar75 = 0;
          iVar76 = 0;
          iVar74 = 0;
          iVar77 = 0;
          iVar56 = 0;
          iVar78 = 0;
          auVar61 = ZEXT1664((undefined1  [16])0x0);
          iVar43 = 0;
          iVar62 = 0;
          iVar63 = 0;
          iVar64 = 0;
          iVar66 = 0;
          iVar67 = 0;
          iVar69 = 0;
          iVar70 = 0;
          iVar49 = _UNK_005e48a4;
          iVar40 = _UNK_005e48a4;
          iVar54 = iVar71;
          iVar55 = iVar72;
          iVar73 = iVar65;
          do {
            lVar9 = *(long *)(param_3 + uVar44 * 4);
            lVar1 = *(long *)(param_3 + 0x20 + uVar44 * 4);
            auVar50._8_8_ = 0;
            auVar50._0_8_ = *(ulong *)(param_2 + uVar44);
            auVar50 = vpmovsxwd_avx(auVar50);
            lVar8 = *(long *)(param_3 + 0x40 + uVar44 * 4);
            auVar30 = vpmulld_avx(ZEXT416(*(uint *)(lVar9 + uVar38 * 8)),auVar50);
            auVar31 = vpmulld_avx(auVar50,ZEXT416(*(uint *)(lVar9 + 4 + uVar38 * 8)));
            iVar40 = auVar30._0_4_ + iVar40;
            iVar54 = auVar30._4_4_ + iVar54;
            iVar55 = auVar30._8_4_ + iVar55;
            iVar73 = auVar30._12_4_ + iVar73;
            auVar30._8_8_ = 0;
            auVar30._0_8_ = *(ulong *)(param_2 + 8 + uVar44);
            auVar50 = vpmovsxwd_avx(auVar30);
            lVar9 = *(long *)(param_3 + 0x60 + uVar44 * 4);
            iVar49 = iVar49 + auVar31._0_4_;
            iVar71 = iVar71 + auVar31._4_4_;
            iVar72 = iVar72 + auVar31._8_4_;
            iVar65 = iVar65 + auVar31._12_4_;
            auVar30 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + uVar38 * 8)),auVar50);
            auVar32 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + 4 + uVar38 * 8)),auVar50);
            auVar12._0_4_ = auVar30._0_4_ + auVar61._0_4_;
            auVar12._4_4_ = auVar30._4_4_ + auVar61._4_4_;
            auVar12._8_4_ = auVar30._8_4_ + auVar61._8_4_;
            auVar12._12_4_ = auVar30._12_4_ + auVar61._12_4_;
            auVar61 = ZEXT1664(auVar12);
            auVar31._8_8_ = 0;
            auVar31._0_8_ = *(ulong *)(param_2 + 0x10 + uVar44);
            auVar50 = vpmovsxwd_avx(auVar31);
            iVar41 = auVar32._0_4_ + iVar41;
            iVar58 = auVar32._4_4_ + iVar58;
            iVar59 = auVar32._8_4_ + iVar59;
            iVar60 = auVar32._12_4_ + iVar60;
            auVar30 = vpmulld_avx(ZEXT416(*(uint *)(lVar8 + uVar38 * 8)),auVar50);
            auVar31 = vpmulld_avx(ZEXT416(*(uint *)(lVar8 + 4 + uVar38 * 8)),auVar50);
            iVar43 = auVar30._0_4_ + iVar43;
            iVar62 = auVar30._4_4_ + iVar62;
            iVar63 = auVar30._8_4_ + iVar63;
            iVar64 = auVar30._12_4_ + iVar64;
            auVar32._8_8_ = 0;
            auVar32._0_8_ = *(ulong *)(param_2 + 0x18 + uVar44);
            auVar50 = vpmovsxwd_avx(auVar32);
            iVar47 = iVar47 + auVar31._0_4_;
            iVar68 = iVar68 + auVar31._4_4_;
            iVar75 = iVar75 + auVar31._8_4_;
            iVar76 = iVar76 + auVar31._12_4_;
            uVar44 = uVar44 + 0x20;
            auVar30 = vpmulld_avx(ZEXT416(*(uint *)(lVar9 + uVar38 * 8)),auVar50);
            auVar50 = vpmulld_avx(ZEXT416(*(uint *)(lVar9 + 4 + uVar38 * 8)),auVar50);
            iVar66 = iVar66 + auVar30._0_4_;
            iVar67 = iVar67 + auVar30._4_4_;
            iVar69 = iVar69 + auVar30._8_4_;
            iVar70 = iVar70 + auVar30._12_4_;
            iVar74 = iVar74 + auVar50._0_4_;
            iVar77 = iVar77 + auVar50._4_4_;
            iVar56 = iVar56 + auVar50._8_4_;
            iVar78 = iVar78 + auVar50._12_4_;
          } while ((param_4 >> 4) << 5 != uVar44);
          auVar13._0_4_ = iVar74 + iVar47 + iVar49 + iVar41;
          auVar13._4_4_ = iVar77 + iVar68 + iVar71 + iVar58;
          auVar13._8_4_ = iVar56 + iVar75 + iVar72 + iVar59;
          auVar13._12_4_ = iVar78 + iVar76 + iVar65 + iVar60;
          auVar50 = vpshufd_avx(auVar13,0xee);
          auVar14._0_4_ = auVar13._0_4_ + auVar50._0_4_;
          auVar14._4_4_ = auVar13._4_4_ + auVar50._4_4_;
          auVar14._8_4_ = auVar13._8_4_ + auVar50._8_4_;
          auVar14._12_4_ = auVar13._12_4_ + auVar50._12_4_;
          auVar50 = vpshufd_avx(auVar14,0x55);
          uVar39 = auVar14._0_4_ + auVar50._0_4_;
          auVar15._0_4_ = iVar66 + iVar43 + auVar12._0_4_ + iVar40;
          auVar15._4_4_ = iVar67 + iVar62 + auVar12._4_4_ + iVar54;
          auVar15._8_4_ = iVar69 + iVar63 + auVar12._8_4_ + iVar55;
          auVar15._12_4_ = iVar70 + iVar64 + auVar12._12_4_ + iVar73;
          auVar50 = vpshufd_avx(auVar15,0xee);
          auVar16._0_4_ = auVar15._0_4_ + auVar50._0_4_;
          auVar16._4_4_ = auVar15._4_4_ + auVar50._4_4_;
          auVar16._8_4_ = auVar15._8_4_ + auVar50._8_4_;
          auVar16._12_4_ = auVar15._12_4_ + auVar50._12_4_;
          auVar50 = vpshufd_avx(auVar16,0x55);
          uVar48 = auVar16._0_4_ + auVar50._0_4_;
          if (uVar37 != param_4) {
            auVar50 = vpcmpeqd_avx(auVar12,auVar12);
            auVar61 = ZEXT1664(auVar50);
            uVar44 = (ulong)uVar37;
            if ((param_4 & 0xc) == 0) goto code_r0x0037e730;
            goto code_r0x0037e66a;
          }
          auVar50 = vpcmpeqd_avx(auVar12,auVar12);
          auVar61 = ZEXT1664(auVar50);
        }
        iVar49 = ((int)uVar48 >> 0xe) + 0x10000;
        iVar40 = ((int)uVar39 >> 0xe) + 0x10000;
      }
      if ((int)param_8 < 1) {
        iVar43 = -0x10000;
        iVar41 = -0x10000;
      }
      else {
        if (param_8 < 4) {
          uVar39 = 0xc0000000;
          uVar48 = 0xc0000000;
          uVar44 = 0;
code_r0x0037eb50:
          do {
            iVar41 = (int)*(short *)(param_5 + uVar44 * 2);
            uVar45 = uVar44 + 1;
            uVar48 = uVar48 + *(int *)(*(long *)(param_6 + uVar44 * 8) + uVar38 * 4) * iVar41;
            uVar39 = uVar39 + iVar41 * *(int *)(*(long *)(param_7 + uVar44 * 8) + uVar38 * 4);
            uVar44 = uVar45;
          } while (param_8 != uVar45);
        }
        else if (param_8 < 0x10) {
          uVar39 = 0xc0000000;
          uVar48 = 0xc0000000;
          uVar44 = 0;
code_r0x0037ea84:
          auVar53 = ZEXT464(uVar39);
          auVar51 = ZEXT464(uVar48);
          do {
            lVar9 = uVar44 * 8;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + uVar44 * 2);
            auVar50 = vpmovsxwd_avx(auVar7);
            lVar1 = uVar44 * 8;
            uVar44 = uVar44 + 4;
            auVar30 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + lVar9) + uVar38 * 4)),
                                  auVar50);
            auVar26._0_4_ = auVar30._0_4_ + auVar51._0_4_;
            auVar26._4_4_ = auVar30._4_4_ + auVar51._4_4_;
            auVar26._8_4_ = auVar30._8_4_ + auVar51._8_4_;
            auVar26._12_4_ = auVar30._12_4_ + auVar51._12_4_;
            auVar51 = ZEXT1664(auVar26);
            auVar50 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + lVar1) + uVar38 * 4)),
                                  auVar50);
            auVar27._0_4_ = auVar50._0_4_ + auVar53._0_4_;
            auVar27._4_4_ = auVar50._4_4_ + auVar53._4_4_;
            auVar27._8_4_ = auVar50._8_4_ + auVar53._8_4_;
            auVar27._12_4_ = auVar50._12_4_ + auVar53._12_4_;
            auVar53 = ZEXT1664(auVar27);
          } while (uVar42 != uVar44);
          auVar50 = vpshufd_avx(auVar27,0xee);
          auVar28._0_4_ = auVar27._0_4_ + auVar50._0_4_;
          auVar28._4_4_ = auVar27._4_4_ + auVar50._4_4_;
          auVar28._8_4_ = auVar27._8_4_ + auVar50._8_4_;
          auVar28._12_4_ = auVar27._12_4_ + auVar50._12_4_;
          auVar50 = vpshufd_avx(auVar28,0x55);
          uVar39 = auVar28._0_4_ + auVar50._0_4_;
          auVar50 = vpshufd_avx(auVar26,0xee);
          auVar29._0_4_ = auVar26._0_4_ + auVar50._0_4_;
          auVar29._4_4_ = auVar26._4_4_ + auVar50._4_4_;
          auVar29._8_4_ = auVar26._8_4_ + auVar50._8_4_;
          auVar29._12_4_ = auVar26._12_4_ + auVar50._12_4_;
          auVar50 = vpshufd_avx(auVar29,0x55);
          uVar48 = auVar29._0_4_ + auVar50._0_4_;
          uVar44 = (ulong)uVar42;
          if (uVar42 != param_8) goto code_r0x0037eb50;
        }
        else {
          iVar58 = 0;
          iVar72 = 0;
          iVar73 = 0;
          auVar61 = ZEXT1664((undefined1  [16])0x0);
          uVar44 = 0;
          iVar74 = 0;
          iVar67 = 0;
          iVar75 = 0;
          iVar64 = 0;
          iVar54 = 0;
          iVar77 = 0;
          iVar69 = 0;
          iVar76 = 0;
          auVar51 = ZEXT1664((undefined1  [16])0x0);
          iVar47 = 0;
          iVar62 = 0;
          iVar59 = 0;
          iVar65 = 0;
          iVar66 = 0;
          iVar68 = 0;
          iVar63 = 0;
          iVar60 = 0;
          iVar43 = _UNK_005e48a4;
          iVar41 = _UNK_005e48a4;
          iVar71 = iVar58;
          iVar55 = iVar72;
          iVar56 = iVar73;
          do {
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_5 + uVar44);
            auVar50 = vpmovsxwd_avx(auVar3);
            auVar30 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + uVar44 * 4) + uVar38 * 4)),
                                  auVar50);
            iVar41 = auVar30._0_4_ + iVar41;
            iVar71 = auVar30._4_4_ + iVar71;
            iVar55 = auVar30._8_4_ + iVar55;
            iVar56 = auVar30._12_4_ + iVar56;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_5 + 8 + uVar44);
            auVar30 = vpmovsxwd_avx(auVar4);
            auVar50 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + uVar44 * 4) + uVar38 * 4)),
                                  auVar50);
            auVar31 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x20 + uVar44 * 4) +
                                                   uVar38 * 4)),auVar30);
            iVar43 = iVar43 + auVar50._0_4_;
            iVar58 = iVar58 + auVar50._4_4_;
            iVar72 = iVar72 + auVar50._8_4_;
            iVar73 = iVar73 + auVar50._12_4_;
            auVar21._0_4_ = auVar31._0_4_ + auVar51._0_4_;
            auVar21._4_4_ = auVar31._4_4_ + auVar51._4_4_;
            auVar21._8_4_ = auVar31._8_4_ + auVar51._8_4_;
            auVar21._12_4_ = auVar31._12_4_ + auVar51._12_4_;
            auVar51 = ZEXT1664(auVar21);
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + 0x10 + uVar44);
            auVar50 = vpmovsxwd_avx(auVar5);
            auVar31 = vpmulld_avx(auVar50,ZEXT416(*(uint *)(*(long *)(param_6 + 0x40 + uVar44 * 4) +
                                                           uVar38 * 4)));
            auVar32 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x20 + uVar44 * 4) +
                                                   uVar38 * 4)),auVar30);
            iStack_a8 = auVar61._0_4_;
            iStack_a4 = auVar61._4_4_;
            iStack_a0 = auVar61._8_4_;
            iStack_9c = auVar61._12_4_;
            iVar47 = auVar31._0_4_ + iVar47;
            iVar62 = auVar31._4_4_ + iVar62;
            iVar59 = auVar31._8_4_ + iVar59;
            iVar65 = auVar31._12_4_ + iVar65;
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + 0x18 + uVar44);
            auVar30 = vpmovsxwd_avx(auVar6);
            auVar31 = vpmulld_avx(auVar30,ZEXT416(*(uint *)(*(long *)(param_6 + 0x60 + uVar44 * 4) +
                                                           uVar38 * 4)));
            lVar9 = uVar44 * 4;
            iStack_a8 = auVar32._0_4_ + iStack_a8;
            iStack_a4 = auVar32._4_4_ + iStack_a4;
            iStack_a0 = auVar32._8_4_ + iStack_a0;
            iStack_9c = auVar32._12_4_ + iStack_9c;
            auVar61 = ZEXT1664(CONCAT412(iStack_9c,CONCAT48(iStack_a0,CONCAT44(iStack_a4,iStack_a8))
                                        ));
            auVar50 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x40 + uVar44 * 4) +
                                                   uVar38 * 4)),auVar50);
            iVar66 = iVar66 + auVar31._0_4_;
            iVar68 = iVar68 + auVar31._4_4_;
            iVar63 = iVar63 + auVar31._8_4_;
            iVar60 = iVar60 + auVar31._12_4_;
            uVar44 = uVar44 + 0x20;
            iVar74 = iVar74 + auVar50._0_4_;
            iVar67 = iVar67 + auVar50._4_4_;
            iVar75 = iVar75 + auVar50._8_4_;
            iVar64 = iVar64 + auVar50._12_4_;
            auVar50 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x60 + lVar9) + uVar38 * 4))
                                  ,auVar30);
            iVar54 = iVar54 + auVar50._0_4_;
            iVar77 = iVar77 + auVar50._4_4_;
            iVar69 = iVar69 + auVar50._8_4_;
            iVar76 = iVar76 + auVar50._12_4_;
          } while ((param_8 >> 4) << 5 != uVar44);
          auVar22._0_4_ = iVar54 + iVar74 + iVar43 + iStack_a8;
          auVar22._4_4_ = iVar77 + iVar67 + iVar58 + iStack_a4;
          auVar22._8_4_ = iVar69 + iVar75 + iVar72 + iStack_a0;
          auVar22._12_4_ = iVar76 + iVar64 + iVar73 + iStack_9c;
          auVar50 = vpshufd_avx(auVar22,0xee);
          auVar23._0_4_ = auVar22._0_4_ + auVar50._0_4_;
          auVar23._4_4_ = auVar22._4_4_ + auVar50._4_4_;
          auVar23._8_4_ = auVar22._8_4_ + auVar50._8_4_;
          auVar23._12_4_ = auVar22._12_4_ + auVar50._12_4_;
          auVar50 = vpshufd_avx(auVar23,0x55);
          uVar39 = auVar23._0_4_ + auVar50._0_4_;
          auVar24._0_4_ = iVar66 + iVar47 + auVar21._0_4_ + iVar41;
          auVar24._4_4_ = iVar68 + iVar62 + auVar21._4_4_ + iVar71;
          auVar24._8_4_ = iVar63 + iVar59 + auVar21._8_4_ + iVar55;
          auVar24._12_4_ = iVar60 + iVar65 + auVar21._12_4_ + iVar56;
          auVar50 = vpshufd_avx(auVar24,0xee);
          auVar25._0_4_ = auVar24._0_4_ + auVar50._0_4_;
          auVar25._4_4_ = auVar24._4_4_ + auVar50._4_4_;
          auVar25._8_4_ = auVar24._8_4_ + auVar50._8_4_;
          auVar25._12_4_ = auVar24._12_4_ + auVar50._12_4_;
          auVar50 = vpshufd_avx(auVar25,0x55);
          uVar48 = auVar25._0_4_ + auVar50._0_4_;
          if (uVar36 != param_8) {
            auVar50 = vpcmpeqd_avx(auVar21,auVar21);
            auVar61 = ZEXT1664(auVar50);
            uVar44 = (ulong)uVar36;
            if ((param_8 & 0xc) == 0) goto code_r0x0037eb50;
            goto code_r0x0037ea84;
          }
          auVar50 = vpcmpeqd_avx(auVar21,auVar21);
          auVar61 = ZEXT1664(auVar50);
        }
        iVar43 = (int)uVar48 >> 0xe;
        iVar41 = (int)uVar39 >> 0xe;
      }
      iVar43 = iVar43 * *(int *)(param_1 + 0x9db0);
      iVar47 = (iVar49 - *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0);
      iVar49 = (iVar40 - *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0);
      iVar41 = *(int *)(param_1 + 0x9da4) * iVar41;
      auVar50 = vpsrad_avx(ZEXT416((uint)(iVar41 + -0x1fffe000 + iVar47)),0xe);
      iVar40 = iVar43 + -0x1fffe000 + iVar47 >> 0xe;
      auVar10._0_4_ = auVar50._0_4_ + iVar33;
      auVar10._4_4_ = auVar50._4_4_ + iVar33;
      auVar10._8_4_ = auVar50._8_4_ + iVar33;
      auVar10._12_4_ = auVar50._12_4_ + iVar33;
      auVar30 = vpcmpgtd_avx(auVar57,auVar50);
      auVar50 = vpmaxud_avx(auVar10,auVar52);
      auVar50 = vpcmpeqd_avx(auVar10,auVar50);
      auVar50 = vblendvps_avx(auVar10,auVar30 ^ auVar61._0_16_,auVar50);
      sVar46 = -(ushort)(-0x8001 < iVar40);
      if ((short)iVar40 == iVar40) {
        sVar46 = (short)iVar40 + -0x8000;
      }
      auVar50 = vpshuflw_avx(auVar50,0xe8);
      *param_10 = auVar50._0_4_;
      *(short *)(param_10 + 1) = sVar46;
      *(undefined2 *)((long)param_10 + 6) = 0xffff;
      iVar40 = iVar43 + -0x1fffe000 + iVar49 >> 0xe;
      auVar50 = vpsrad_avx(ZEXT416((uint)(iVar41 + -0x1fffe000 + iVar49)),0xe);
      auVar11._0_4_ = auVar50._0_4_ + iVar33;
      auVar11._4_4_ = auVar50._4_4_ + iVar33;
      auVar11._8_4_ = auVar50._8_4_ + iVar33;
      auVar11._12_4_ = auVar50._12_4_ + iVar33;
      auVar30 = vpcmpgtd_avx(auVar57,auVar50);
      auVar50 = vpmaxud_avx(auVar11,auVar52);
      auVar50 = vpcmpeqd_avx(auVar11,auVar50);
      auVar50 = vblendvps_avx(auVar11,auVar30 ^ auVar61._0_16_,auVar50);
      sVar46 = -(ushort)(-0x8001 < iVar40);
      if ((short)iVar40 == iVar40) {
        sVar46 = (short)iVar40 + -0x8000;
      }
      uVar38 = uVar38 + 1;
      auVar50 = vpshuflw_avx(auVar50,0xe8);
      param_10[2] = auVar50._0_4_;
      *(short *)(param_10 + 3) = sVar46;
      *(undefined2 *)((long)param_10 + 0xe) = 0xffff;
      param_10 = param_10 + 4;
    } while (uVar38 != uVar34);
  }
  return;
}

