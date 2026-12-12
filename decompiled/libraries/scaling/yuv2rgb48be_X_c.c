/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgb48be_X_c(long param_1,long param_2,long param_3,uint param_4,long param_5,long param_6,
                    long param_7,uint param_8,undefined8 param_9,undefined2 *param_10,int param_11)

{
  long lVar1;
  long lVar2;
  undefined2 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  long lVar10;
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
  ulong uVar36;
  short sVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  ulong uVar43;
  ulong uVar44;
  uint uVar45;
  uint uVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [64];
  undefined1 auVar49 [64];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [64];
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar60;
  int iVar61;
  undefined1 auVar59 [16];
  int iVar62;
  int iVar64;
  int iVar65;
  int iVar66;
  int iVar67;
  undefined1 auVar63 [16];
  int iVar68;
  int iVar69;
  int iVar71;
  int iVar72;
  int iVar73;
  int iVar74;
  int iVar75;
  undefined1 auVar70 [64];
  int iVar76;
  int iVar77;
  int iVar78;
  int iVar79;
  int iVar80;
  int iVar81;
  int iVar82;
  int iVar83;
  int iVar84;
  int iVar85;
  int iVar86;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  
  iVar33 = _UNK_005e4828;
  uVar34 = param_11 + 1 >> 1;
  if (0 < (int)uVar34) {
    auVar59._4_4_ = _UNK_005e4d94;
    auVar59._0_4_ = _UNK_005e4d94;
    auVar59._8_4_ = _UNK_005e4d94;
    auVar59._12_4_ = _UNK_005e4d94;
    auVar63._4_4_ = _UNK_005e488c;
    auVar63._0_4_ = _UNK_005e488c;
    auVar63._8_4_ = _UNK_005e488c;
    auVar63._12_4_ = _UNK_005e488c;
    auVar52 = ZEXT1664(_UNK_005b2320);
    auVar70 = ZEXT864(_UNK_005b0140);
    uVar36 = 0;
    uVar40 = param_4 & 0x7ffffff0;
    uVar41 = param_4 & 0x7ffffffc;
    uVar35 = param_8 & 0x7ffffffc;
    uVar42 = param_8 & 0x7ffffff0;
    iVar53 = _UNK_005b0160;
    iVar54 = _UNK_005b0164;
    iVar55 = _UNK_005b0168;
    iVar56 = _UNK_005b016c;
    do {
      uVar46 = 0;
      if (0 < (int)param_4) {
        if (param_4 < 4) {
          uVar45 = 0xc0000000;
          uVar44 = 0;
code_r0x00390850:
          do {
            uVar43 = uVar44 + 1;
            uVar45 = uVar45 + *(int *)(*(long *)(param_3 + uVar44 * 8) + uVar36 * 8) *
                              (int)*(short *)(param_2 + uVar44 * 2);
            uVar44 = uVar43;
          } while (param_4 != uVar43);
        }
        else if (param_4 < 0x10) {
          uVar46 = 0xc0000000;
          uVar45 = 0xc0000000;
          uVar44 = 0;
code_r0x00390784:
          auVar49 = ZEXT464(uVar46);
          auVar48 = ZEXT464(uVar45);
          do {
            lVar1 = *(long *)(param_3 + uVar44 * 8);
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_2 + uVar44 * 2);
            auVar50 = vpmovsxwd_avx(auVar4);
            uVar44 = uVar44 + 4;
            auVar30 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + uVar36 * 8)),auVar50);
            auVar18._0_4_ = auVar30._0_4_ + auVar48._0_4_;
            auVar18._4_4_ = auVar30._4_4_ + auVar48._4_4_;
            auVar18._8_4_ = auVar30._8_4_ + auVar48._8_4_;
            auVar18._12_4_ = auVar30._12_4_ + auVar48._12_4_;
            auVar48 = ZEXT1664(auVar18);
            auVar50 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + 4 + uVar36 * 8)),auVar50);
            auVar19._0_4_ = auVar50._0_4_ + auVar49._0_4_;
            auVar19._4_4_ = auVar50._4_4_ + auVar49._4_4_;
            auVar19._8_4_ = auVar50._8_4_ + auVar49._8_4_;
            auVar19._12_4_ = auVar50._12_4_ + auVar49._12_4_;
            auVar49 = ZEXT1664(auVar19);
          } while (uVar41 != uVar44);
          auVar50 = vpshufd_avx(auVar19,0xee);
          auVar20._0_4_ = auVar19._0_4_ + auVar50._0_4_;
          auVar20._4_4_ = auVar19._4_4_ + auVar50._4_4_;
          auVar20._8_4_ = auVar19._8_4_ + auVar50._8_4_;
          auVar20._12_4_ = auVar19._12_4_ + auVar50._12_4_;
          vpshufd_avx(auVar20,0x55);
          auVar50 = vpshufd_avx(auVar18,0xee);
          auVar21._0_4_ = auVar18._0_4_ + auVar50._0_4_;
          auVar21._4_4_ = auVar18._4_4_ + auVar50._4_4_;
          auVar21._8_4_ = auVar18._8_4_ + auVar50._8_4_;
          auVar21._12_4_ = auVar18._12_4_ + auVar50._12_4_;
          auVar50 = vpshufd_avx(auVar21,0x55);
          uVar45 = auVar21._0_4_ + auVar50._0_4_;
          uVar44 = (ulong)uVar41;
          if (uVar41 != param_4) goto code_r0x00390850;
        }
        else {
          iVar65 = 0;
          iVar73 = 0;
          iVar83 = 0;
          iVar56 = 0;
          iVar60 = 0;
          iVar61 = 0;
          iVar62 = 0;
          uVar44 = 0;
          iVar77 = 0;
          iVar84 = 0;
          iVar58 = 0;
          iVar85 = 0;
          iVar57 = 0;
          iVar82 = 0;
          iVar69 = 0;
          iVar86 = 0;
          iVar55 = 0;
          iVar64 = 0;
          iVar66 = 0;
          iVar68 = 0;
          iVar39 = 0;
          iVar71 = 0;
          iVar72 = 0;
          iVar74 = 0;
          iVar76 = 0;
          iVar78 = 0;
          iVar79 = 0;
          iVar80 = 0;
          iVar54 = _UNK_005e48a4;
          iVar53 = _UNK_005e48a4;
          iVar81 = iVar65;
          iVar67 = iVar73;
          iVar75 = iVar83;
          do {
            lVar1 = *(long *)(param_3 + uVar44 * 4);
            lVar2 = *(long *)(param_3 + 0x20 + uVar44 * 4);
            auVar50._8_8_ = 0;
            auVar50._0_8_ = *(ulong *)(param_2 + uVar44);
            auVar50 = vpmovsxwd_avx(auVar50);
            lVar10 = *(long *)(param_3 + 0x40 + uVar44 * 4);
            auVar30 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + uVar36 * 8)),auVar50);
            auVar31 = vpmulld_avx(auVar50,ZEXT416(*(uint *)(lVar1 + 4 + uVar36 * 8)));
            iVar53 = auVar30._0_4_ + iVar53;
            iVar81 = auVar30._4_4_ + iVar81;
            iVar67 = auVar30._8_4_ + iVar67;
            iVar75 = auVar30._12_4_ + iVar75;
            auVar30._8_8_ = 0;
            auVar30._0_8_ = *(ulong *)(param_2 + 8 + uVar44);
            auVar50 = vpmovsxwd_avx(auVar30);
            lVar1 = *(long *)(param_3 + 0x60 + uVar44 * 4);
            iVar54 = iVar54 + auVar31._0_4_;
            iVar65 = iVar65 + auVar31._4_4_;
            iVar73 = iVar73 + auVar31._8_4_;
            iVar83 = iVar83 + auVar31._12_4_;
            auVar30 = vpmulld_avx(ZEXT416(*(uint *)(lVar2 + uVar36 * 8)),auVar50);
            auVar32 = vpmulld_avx(ZEXT416(*(uint *)(lVar2 + 4 + uVar36 * 8)),auVar50);
            iVar55 = auVar30._0_4_ + iVar55;
            iVar64 = auVar30._4_4_ + iVar64;
            iVar66 = auVar30._8_4_ + iVar66;
            iVar68 = auVar30._12_4_ + iVar68;
            auVar31._8_8_ = 0;
            auVar31._0_8_ = *(ulong *)(param_2 + 0x10 + uVar44);
            auVar50 = vpmovsxwd_avx(auVar31);
            iVar56 = iVar56 + auVar32._0_4_;
            iVar60 = iVar60 + auVar32._4_4_;
            iVar61 = iVar61 + auVar32._8_4_;
            iVar62 = iVar62 + auVar32._12_4_;
            auVar30 = vpmulld_avx(ZEXT416(*(uint *)(lVar10 + uVar36 * 8)),auVar50);
            auVar31 = vpmulld_avx(ZEXT416(*(uint *)(lVar10 + 4 + uVar36 * 8)),auVar50);
            iVar39 = iVar39 + auVar30._0_4_;
            iVar71 = iVar71 + auVar30._4_4_;
            iVar72 = iVar72 + auVar30._8_4_;
            iVar74 = iVar74 + auVar30._12_4_;
            auVar32._8_8_ = 0;
            auVar32._0_8_ = *(ulong *)(param_2 + 0x18 + uVar44);
            auVar50 = vpmovsxwd_avx(auVar32);
            iVar77 = iVar77 + auVar31._0_4_;
            iVar84 = iVar84 + auVar31._4_4_;
            iVar58 = iVar58 + auVar31._8_4_;
            iVar85 = iVar85 + auVar31._12_4_;
            uVar44 = uVar44 + 0x20;
            auVar30 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + uVar36 * 8)),auVar50);
            auVar50 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + 4 + uVar36 * 8)),auVar50);
            iVar76 = iVar76 + auVar30._0_4_;
            iVar78 = iVar78 + auVar30._4_4_;
            iVar79 = iVar79 + auVar30._8_4_;
            iVar80 = iVar80 + auVar30._12_4_;
            iVar57 = iVar57 + auVar50._0_4_;
            iVar82 = iVar82 + auVar50._4_4_;
            iVar69 = iVar69 + auVar50._8_4_;
            iVar86 = iVar86 + auVar50._12_4_;
          } while ((param_4 >> 4) << 5 != uVar44);
          auVar14._0_4_ = iVar57 + iVar77 + iVar56 + iVar54;
          auVar14._4_4_ = iVar82 + iVar84 + iVar60 + iVar65;
          auVar14._8_4_ = iVar69 + iVar58 + iVar61 + iVar73;
          auVar14._12_4_ = iVar86 + iVar85 + iVar62 + iVar83;
          auVar50 = vpshufd_avx(auVar14,0xee);
          auVar15._0_4_ = auVar14._0_4_ + auVar50._0_4_;
          auVar15._4_4_ = auVar14._4_4_ + auVar50._4_4_;
          auVar15._8_4_ = auVar14._8_4_ + auVar50._8_4_;
          auVar15._12_4_ = auVar14._12_4_ + auVar50._12_4_;
          auVar50 = vpshufd_avx(auVar15,0x55);
          uVar46 = auVar15._0_4_ + auVar50._0_4_;
          auVar16._0_4_ = iVar76 + iVar39 + iVar55 + iVar53;
          auVar16._4_4_ = iVar78 + iVar71 + iVar64 + iVar81;
          auVar16._8_4_ = iVar79 + iVar72 + iVar66 + iVar67;
          auVar16._12_4_ = iVar80 + iVar74 + iVar68 + iVar75;
          auVar50 = vpshufd_avx(auVar16,0xee);
          auVar17._0_4_ = auVar16._0_4_ + auVar50._0_4_;
          auVar17._4_4_ = auVar16._4_4_ + auVar50._4_4_;
          auVar17._8_4_ = auVar16._8_4_ + auVar50._8_4_;
          auVar17._12_4_ = auVar16._12_4_ + auVar50._12_4_;
          auVar50 = vpshufd_avx(auVar17,0x55);
          uVar45 = auVar17._0_4_ + auVar50._0_4_;
          if (uVar40 != param_4) {
            auVar52 = ZEXT1664(_UNK_005b2320);
            auVar70 = ZEXT864(_UNK_005b0140);
            uVar44 = (ulong)uVar40;
            iVar53 = _UNK_005b0160;
            iVar54 = _UNK_005b0164;
            iVar55 = _UNK_005b0168;
            iVar56 = _UNK_005b016c;
            if ((param_4 & 0xc) == 0) goto code_r0x00390850;
            goto code_r0x00390784;
          }
          auVar52 = ZEXT1664(_UNK_005b2320);
          auVar70 = ZEXT864(_UNK_005b0140);
          iVar53 = _UNK_005b0160;
          iVar54 = _UNK_005b0164;
          iVar55 = _UNK_005b0168;
          iVar56 = _UNK_005b016c;
        }
        uVar46 = ((int)uVar45 >> 0xe) + 0x10000;
      }
      if ((int)param_8 < 1) {
        iVar39 = -0x10000;
      }
      else {
        if (param_8 < 4) {
          uVar38 = 0xc0000000;
          uVar44 = 0;
code_r0x00390ca0:
          do {
            uVar43 = uVar44 + 1;
            uVar38 = uVar38 + (int)*(short *)(param_5 + uVar44 * 2) *
                              *(int *)(*(long *)(param_7 + uVar44 * 8) + uVar36 * 4);
            uVar44 = uVar43;
          } while (param_8 != uVar43);
        }
        else if (param_8 < 0x10) {
          uVar38 = 0xc0000000;
          uVar45 = 0xc0000000;
          uVar44 = 0;
code_r0x00390bd9:
          auVar49 = ZEXT464(uVar38);
          auVar48 = ZEXT464(uVar45);
          do {
            lVar1 = uVar44 * 8;
            auVar9._8_8_ = 0;
            auVar9._0_8_ = *(ulong *)(param_5 + uVar44 * 2);
            auVar50 = vpmovsxwd_avx(auVar9);
            lVar2 = uVar44 * 8;
            uVar44 = uVar44 + 4;
            auVar30 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + lVar1) + uVar36 * 4)),
                                  auVar50);
            auVar26._0_4_ = auVar30._0_4_ + auVar48._0_4_;
            auVar26._4_4_ = auVar30._4_4_ + auVar48._4_4_;
            auVar26._8_4_ = auVar30._8_4_ + auVar48._8_4_;
            auVar26._12_4_ = auVar30._12_4_ + auVar48._12_4_;
            auVar48 = ZEXT1664(auVar26);
            auVar50 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + lVar2) + uVar36 * 4)),
                                  auVar50);
            auVar27._0_4_ = auVar50._0_4_ + auVar49._0_4_;
            auVar27._4_4_ = auVar50._4_4_ + auVar49._4_4_;
            auVar27._8_4_ = auVar50._8_4_ + auVar49._8_4_;
            auVar27._12_4_ = auVar50._12_4_ + auVar49._12_4_;
            auVar49 = ZEXT1664(auVar27);
          } while (uVar35 != uVar44);
          auVar50 = vpshufd_avx(auVar27,0xee);
          auVar28._0_4_ = auVar27._0_4_ + auVar50._0_4_;
          auVar28._4_4_ = auVar27._4_4_ + auVar50._4_4_;
          auVar28._8_4_ = auVar27._8_4_ + auVar50._8_4_;
          auVar28._12_4_ = auVar27._12_4_ + auVar50._12_4_;
          auVar50 = vpshufd_avx(auVar28,0x55);
          uVar38 = auVar28._0_4_ + auVar50._0_4_;
          auVar50 = vpshufd_avx(auVar26,0xee);
          auVar29._0_4_ = auVar26._0_4_ + auVar50._0_4_;
          auVar29._4_4_ = auVar26._4_4_ + auVar50._4_4_;
          auVar29._8_4_ = auVar26._8_4_ + auVar50._8_4_;
          auVar29._12_4_ = auVar26._12_4_ + auVar50._12_4_;
          vpshufd_avx(auVar29,0x55);
          uVar44 = (ulong)uVar35;
          if (uVar35 != param_8) goto code_r0x00390ca0;
        }
        else {
          iVar81 = 0;
          iVar82 = 0;
          iVar79 = 0;
          auVar52 = ZEXT1664((undefined1  [16])0x0);
          uVar44 = 0;
          iVar39 = 0;
          iVar60 = 0;
          iVar66 = 0;
          iVar83 = 0;
          iVar76 = 0;
          iVar84 = 0;
          iVar72 = 0;
          iVar62 = 0;
          iVar55 = 0;
          iVar65 = 0;
          iVar67 = 0;
          iVar69 = 0;
          iVar56 = 0;
          iVar64 = 0;
          iVar73 = 0;
          iVar75 = 0;
          iVar77 = 0;
          iVar71 = 0;
          iVar61 = 0;
          iVar68 = 0;
          iVar54 = _UNK_005e48a4;
          iVar53 = _UNK_005e48a4;
          iVar57 = iVar81;
          iVar78 = iVar82;
          iVar58 = iVar79;
          do {
            lVar1 = uVar44 * 4;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + uVar44);
            auVar50 = vpmovsxwd_avx(auVar5);
            auVar30 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + uVar44 * 4) + uVar36 * 4)),
                                  auVar50);
            iVar53 = auVar30._0_4_ + iVar53;
            iVar57 = auVar30._4_4_ + iVar57;
            iVar78 = auVar30._8_4_ + iVar78;
            iVar58 = auVar30._12_4_ + iVar58;
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + 8 + uVar44);
            auVar30 = vpmovsxwd_avx(auVar6);
            auVar50 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + uVar44 * 4) + uVar36 * 4)),
                                  auVar50);
            auVar31 = vpmulld_avx(auVar30,ZEXT416(*(uint *)(*(long *)(param_6 + 0x20 + uVar44 * 4) +
                                                           uVar36 * 4)));
            iVar54 = iVar54 + auVar50._0_4_;
            iVar81 = iVar81 + auVar50._4_4_;
            iVar82 = iVar82 + auVar50._8_4_;
            iVar79 = iVar79 + auVar50._12_4_;
            lVar2 = uVar44 * 4;
            iVar55 = iVar55 + auVar31._0_4_;
            iVar65 = iVar65 + auVar31._4_4_;
            iVar67 = iVar67 + auVar31._8_4_;
            iVar69 = iVar69 + auVar31._12_4_;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + 0x10 + uVar44);
            auVar50 = vpmovsxwd_avx(auVar7);
            auVar30 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x20 + uVar44 * 4) +
                                                   uVar36 * 4)),auVar30);
            iStack_b8 = auVar52._0_4_;
            iStack_b4 = auVar52._4_4_;
            iStack_b0 = auVar52._8_4_;
            iStack_ac = auVar52._12_4_;
            auVar31 = vpmulld_avx(auVar50,ZEXT416(*(uint *)(*(long *)(param_6 + 0x40 + uVar44 * 4) +
                                                           uVar36 * 4)));
            iStack_b8 = auVar30._0_4_ + iStack_b8;
            iStack_b4 = auVar30._4_4_ + iStack_b4;
            iStack_b0 = auVar30._8_4_ + iStack_b0;
            iStack_ac = auVar30._12_4_ + iStack_ac;
            auVar52 = ZEXT1664(CONCAT412(iStack_ac,CONCAT48(iStack_b0,CONCAT44(iStack_b4,iStack_b8))
                                        ));
            iVar56 = iVar56 + auVar31._0_4_;
            iVar64 = iVar64 + auVar31._4_4_;
            iVar73 = iVar73 + auVar31._8_4_;
            iVar75 = iVar75 + auVar31._12_4_;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_5 + 0x18 + uVar44);
            auVar30 = vpmovsxwd_avx(auVar8);
            auVar50 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x40 + uVar44 * 4) +
                                                   uVar36 * 4)),auVar50);
            uVar44 = uVar44 + 0x20;
            auVar31 = vpmulld_avx(auVar30,ZEXT416(*(uint *)(*(long *)(param_6 + 0x60 + lVar1) +
                                                           uVar36 * 4)));
            iVar39 = iVar39 + auVar50._0_4_;
            iVar60 = iVar60 + auVar50._4_4_;
            iVar66 = iVar66 + auVar50._8_4_;
            iVar83 = iVar83 + auVar50._12_4_;
            auVar50 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x60 + lVar2) + uVar36 * 4))
                                  ,auVar30);
            iVar77 = auVar31._0_4_ + iVar77;
            iVar71 = auVar31._4_4_ + iVar71;
            iVar61 = auVar31._8_4_ + iVar61;
            iVar68 = auVar31._12_4_ + iVar68;
            iVar76 = iVar76 + auVar50._0_4_;
            iVar84 = iVar84 + auVar50._4_4_;
            iVar72 = iVar72 + auVar50._8_4_;
            iVar62 = iVar62 + auVar50._12_4_;
          } while ((param_8 >> 4) << 5 != uVar44);
          auVar22._0_4_ = iVar76 + iVar39 + iVar54 + iStack_b8;
          auVar22._4_4_ = iVar84 + iVar60 + iVar81 + iStack_b4;
          auVar22._8_4_ = iVar72 + iVar66 + iVar82 + iStack_b0;
          auVar22._12_4_ = iVar62 + iVar83 + iVar79 + iStack_ac;
          auVar50 = vpshufd_avx(auVar22,0xee);
          auVar23._0_4_ = auVar22._0_4_ + auVar50._0_4_;
          auVar23._4_4_ = auVar22._4_4_ + auVar50._4_4_;
          auVar23._8_4_ = auVar22._8_4_ + auVar50._8_4_;
          auVar23._12_4_ = auVar22._12_4_ + auVar50._12_4_;
          auVar50 = vpshufd_avx(auVar23,0x55);
          uVar38 = auVar23._0_4_ + auVar50._0_4_;
          auVar24._0_4_ = iVar77 + iVar56 + iVar55 + iVar53;
          auVar24._4_4_ = iVar71 + iVar64 + iVar65 + iVar57;
          auVar24._8_4_ = iVar61 + iVar73 + iVar67 + iVar78;
          auVar24._12_4_ = iVar68 + iVar75 + iVar69 + iVar58;
          auVar50 = vpshufd_avx(auVar24,0xee);
          auVar25._0_4_ = auVar24._0_4_ + auVar50._0_4_;
          auVar25._4_4_ = auVar24._4_4_ + auVar50._4_4_;
          auVar25._8_4_ = auVar24._8_4_ + auVar50._8_4_;
          auVar25._12_4_ = auVar24._12_4_ + auVar50._12_4_;
          auVar50 = vpshufd_avx(auVar25,0x55);
          uVar45 = auVar25._0_4_ + auVar50._0_4_;
          if (uVar42 != param_8) {
            auVar52 = ZEXT1664(_UNK_005b2320);
            auVar70 = ZEXT864(_UNK_005b0140);
            uVar44 = (ulong)uVar42;
            iVar53 = _UNK_005b0160;
            iVar54 = _UNK_005b0164;
            iVar55 = _UNK_005b0168;
            iVar56 = _UNK_005b016c;
            if ((param_8 & 0xc) == 0) goto code_r0x00390ca0;
            goto code_r0x00390bd9;
          }
          auVar52 = ZEXT1664(_UNK_005b2320);
          auVar70 = ZEXT864(_UNK_005b0140);
          iVar53 = _UNK_005b0160;
          iVar54 = _UNK_005b0164;
          iVar55 = _UNK_005b0168;
          iVar56 = _UNK_005b016c;
        }
        iVar39 = (int)uVar38 >> 0xe;
      }
      auVar30 = vpshufd_avx(ZEXT416(uVar46),0xe0);
      uVar46 = *(int *)(param_1 + 0x9da8) * iVar39;
      auVar47._8_8_ = 0;
      auVar47._0_8_ = *(ulong *)(param_1 + 0x9d9c);
      auVar50 = vpshufb_avx(auVar47,auVar52._0_16_);
      auVar51._8_8_ = 0;
      auVar51._0_8_ = *(ulong *)(param_1 + 0x9dac);
      auVar31 = vpblendd_avx2(auVar51,auVar47,2);
      auVar30 = vpsubd_avx(auVar30,auVar50);
      auVar50 = vpshufd_avx(auVar31,0x15);
      auVar50 = vpmulld_avx(auVar50,auVar30);
      iVar77 = auVar50._0_4_ + iVar53;
      auVar30 = vpshufd_avx(auVar50,0xa7);
      auVar30 = vpblendd_avx2(auVar30,auVar51,2);
      auVar11._0_4_ = auVar30._0_4_ + uVar46;
      auVar11._4_4_ = auVar30._4_4_;
      auVar11._8_4_ = auVar30._8_4_;
      auVar11._12_4_ = auVar30._12_4_;
      auVar30 = vpmulld_avx(auVar30,ZEXT416(uVar46));
      iVar39 = iVar77 + *(int *)(param_1 + 0x9da4) * iVar39 >> 0xe;
      auVar32 = vpblendd_avx2(auVar11,auVar30,6);
      auVar31 = vpshufd_avx(auVar11,0xee);
      auVar12._0_4_ = auVar32._0_4_ + iVar77;
      auVar12._4_4_ = auVar32._4_4_ + auVar50._4_4_ + iVar54;
      auVar12._8_4_ = auVar32._8_4_ + auVar50._8_4_ + iVar55;
      auVar12._12_4_ = auVar32._12_4_ + auVar50._12_4_ + iVar56;
      auVar50 = vpsrad_avx(auVar12,0xe);
      sVar37 = -(ushort)(-0x8001 < iVar39);
      if ((short)iVar39 == iVar39) {
        sVar37 = (short)iVar39 + -0x8000;
      }
      auVar13._0_4_ = auVar50._0_4_ + iVar33;
      auVar13._4_4_ = auVar50._4_4_ + iVar33;
      auVar13._8_4_ = auVar50._8_4_ + iVar33;
      auVar13._12_4_ = auVar50._12_4_ + iVar33;
      uVar3 = swap_bytes(sVar37);
      *param_10 = uVar3;
      auVar32 = vpcmpgtd_avx(auVar50,auVar63);
      iVar39 = auVar30._4_4_ + auVar31._4_4_ >> 0xe;
      auVar50 = vpminud_avx(auVar13,auVar59);
      auVar50 = vpcmpeqd_avx(auVar13,auVar50);
      auVar50 = vblendvps_avx(auVar32,auVar13,auVar50);
      auVar50 = vpshufb_avx(auVar50,auVar70._0_16_);
      sVar37 = -(ushort)(-0x8001 < iVar39);
      if ((short)iVar39 == iVar39) {
        sVar37 = (short)iVar39 + -0x8000;
      }
      *(long *)(param_10 + 1) = auVar50._0_8_;
      uVar36 = uVar36 + 1;
      uVar3 = swap_bytes(sVar37);
      param_10[5] = uVar3;
      param_10 = param_10 + 6;
    } while (uVar36 != uVar34);
  }
  return;
}

