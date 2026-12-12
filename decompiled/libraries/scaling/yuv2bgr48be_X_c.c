/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2bgr48be_X_c(long param_1,long param_2,long param_3,uint param_4,long param_5,long param_6,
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
  short sVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  ulong uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  int iVar41;
  uint uVar42;
  ulong uVar43;
  ulong uVar44;
  uint uVar45;
  uint uVar46;
  int iVar47;
  int iVar51;
  int iVar52;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  int iVar53;
  undefined1 auVar50 [64];
  undefined1 auVar54 [64];
  int iVar55;
  int iVar58;
  int iVar59;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  int iVar60;
  undefined1 auVar61 [16];
  undefined1 auVar62 [64];
  int iVar63;
  int iVar64;
  int iVar65;
  int iVar67;
  undefined1 auVar66 [16];
  int iVar69;
  int iVar70;
  undefined1 auVar68 [16];
  int iVar71;
  int iVar73;
  int iVar74;
  int iVar75;
  int iVar76;
  int iVar77;
  undefined1 auVar72 [64];
  int iVar79;
  int iVar80;
  undefined1 auVar78 [16];
  int iVar81;
  int iVar82;
  int iVar83;
  int iVar84;
  int iVar85;
  int iVar86;
  int iVar87;
  int iVar88;
  int iVar89;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  
  iVar34 = _UNK_005e4828;
  uVar35 = param_11 + 1 >> 1;
  if (0 < (int)uVar35) {
    auVar66._4_4_ = _UNK_005e4d94;
    auVar66._0_4_ = _UNK_005e4d94;
    auVar66._8_4_ = _UNK_005e4d94;
    auVar66._12_4_ = _UNK_005e4d94;
    auVar68._4_4_ = _UNK_005e488c;
    auVar68._0_4_ = _UNK_005e488c;
    auVar68._8_4_ = _UNK_005e488c;
    auVar68._12_4_ = _UNK_005e488c;
    auVar78._4_4_ = _UNK_005e4a24;
    auVar78._0_4_ = _UNK_005e4a24;
    auVar78._8_4_ = _UNK_005e4a24;
    auVar78._12_4_ = _UNK_005e4a24;
    auVar62 = ZEXT1664(_UNK_005b2320);
    auVar72 = ZEXT864(_UNK_005b0140);
    uVar37 = 0;
    uVar38 = param_4 & 0x7ffffff0;
    uVar39 = param_4 & 0x7ffffffc;
    uVar36 = param_8 & 0x7ffffffc;
    uVar40 = param_8 & 0x7ffffff0;
    iVar63 = _UNK_005b0160;
    iVar64 = _UNK_005b0164;
    iVar65 = _UNK_005b0168;
    iVar55 = _UNK_005b016c;
    do {
      uVar46 = 0;
      if (0 < (int)param_4) {
        if (param_4 < 4) {
          uVar45 = 0xc0000000;
          uVar44 = 0;
code_r0x00394670:
          do {
            uVar43 = uVar44 + 1;
            uVar45 = uVar45 + *(int *)(*(long *)(param_3 + uVar44 * 8) + uVar37 * 8) *
                              (int)*(short *)(param_2 + uVar44 * 2);
            uVar44 = uVar43;
          } while (param_4 != uVar43);
        }
        else if (param_4 < 0x10) {
          uVar46 = 0xc0000000;
          uVar45 = 0xc0000000;
          uVar44 = 0;
code_r0x003945b2:
          auVar50 = ZEXT464(uVar45);
          auVar54 = ZEXT464(uVar46);
          do {
            lVar1 = *(long *)(param_3 + uVar44 * 8);
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_2 + uVar44 * 2);
            auVar57 = vpmovsxwd_avx(auVar4);
            uVar44 = uVar44 + 4;
            auVar32 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + uVar37 * 8)),auVar57);
            auVar18._0_4_ = auVar32._0_4_ + auVar50._0_4_;
            auVar18._4_4_ = auVar32._4_4_ + auVar50._4_4_;
            auVar18._8_4_ = auVar32._8_4_ + auVar50._8_4_;
            auVar18._12_4_ = auVar32._12_4_ + auVar50._12_4_;
            auVar50 = ZEXT1664(auVar18);
            auVar57 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + 4 + uVar37 * 8)),auVar57);
            auVar19._0_4_ = auVar57._0_4_ + auVar54._0_4_;
            auVar19._4_4_ = auVar57._4_4_ + auVar54._4_4_;
            auVar19._8_4_ = auVar57._8_4_ + auVar54._8_4_;
            auVar19._12_4_ = auVar57._12_4_ + auVar54._12_4_;
            auVar54 = ZEXT1664(auVar19);
          } while (uVar39 != uVar44);
          auVar57 = vpshufd_avx(auVar19,0xee);
          auVar20._0_4_ = auVar19._0_4_ + auVar57._0_4_;
          auVar20._4_4_ = auVar19._4_4_ + auVar57._4_4_;
          auVar20._8_4_ = auVar19._8_4_ + auVar57._8_4_;
          auVar20._12_4_ = auVar19._12_4_ + auVar57._12_4_;
          vpshufd_avx(auVar20,0x55);
          auVar57 = vpshufd_avx(auVar18,0xee);
          auVar21._0_4_ = auVar18._0_4_ + auVar57._0_4_;
          auVar21._4_4_ = auVar18._4_4_ + auVar57._4_4_;
          auVar21._8_4_ = auVar18._8_4_ + auVar57._8_4_;
          auVar21._12_4_ = auVar18._12_4_ + auVar57._12_4_;
          auVar57 = vpshufd_avx(auVar21,0x55);
          uVar45 = auVar21._0_4_ + auVar57._0_4_;
          uVar44 = (ulong)uVar39;
          if (uVar39 != param_4) goto code_r0x00394670;
        }
        else {
          iVar83 = 0;
          iVar80 = 0;
          iVar84 = 0;
          iVar55 = 0;
          iVar58 = 0;
          iVar59 = 0;
          iVar60 = 0;
          uVar44 = 0;
          iVar85 = 0;
          iVar51 = 0;
          iVar86 = 0;
          iVar87 = 0;
          iVar67 = 0;
          iVar75 = 0;
          iVar88 = 0;
          iVar89 = 0;
          iVar65 = 0;
          iVar69 = 0;
          iVar70 = 0;
          iVar71 = 0;
          iVar41 = 0;
          iVar73 = 0;
          iVar53 = 0;
          iVar76 = 0;
          iVar47 = 0;
          iVar79 = 0;
          iVar77 = 0;
          iVar81 = 0;
          iVar64 = _UNK_005e48a4;
          iVar63 = _UNK_005e48a4;
          iVar74 = iVar83;
          iVar52 = iVar80;
          iVar82 = iVar84;
          do {
            lVar1 = *(long *)(param_3 + uVar44 * 4);
            auVar57._8_8_ = 0;
            auVar57._0_8_ = *(ulong *)(param_2 + uVar44);
            auVar57 = vpmovsxwd_avx(auVar57);
            lVar2 = *(long *)(param_3 + 0x20 + uVar44 * 4);
            lVar10 = *(long *)(param_3 + 0x40 + uVar44 * 4);
            auVar32 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + uVar37 * 8)),auVar57);
            auVar30 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + 4 + uVar37 * 8)),auVar57);
            iVar63 = auVar32._0_4_ + iVar63;
            iVar74 = auVar32._4_4_ + iVar74;
            iVar52 = auVar32._8_4_ + iVar52;
            iVar82 = auVar32._12_4_ + iVar82;
            auVar32._8_8_ = 0;
            auVar32._0_8_ = *(ulong *)(param_2 + 8 + uVar44);
            auVar57 = vpmovsxwd_avx(auVar32);
            iVar64 = iVar64 + auVar30._0_4_;
            iVar83 = iVar83 + auVar30._4_4_;
            iVar80 = iVar80 + auVar30._8_4_;
            iVar84 = iVar84 + auVar30._12_4_;
            lVar1 = *(long *)(param_3 + 0x60 + uVar44 * 4);
            auVar32 = vpmulld_avx(ZEXT416(*(uint *)(lVar2 + uVar37 * 8)),auVar57);
            auVar31 = vpmulld_avx(ZEXT416(*(uint *)(lVar2 + 4 + uVar37 * 8)),auVar57);
            iVar65 = iVar65 + auVar32._0_4_;
            iVar69 = iVar69 + auVar32._4_4_;
            iVar70 = iVar70 + auVar32._8_4_;
            iVar71 = iVar71 + auVar32._12_4_;
            auVar30._8_8_ = 0;
            auVar30._0_8_ = *(ulong *)(param_2 + 0x10 + uVar44);
            auVar57 = vpmovsxwd_avx(auVar30);
            iVar55 = auVar31._0_4_ + iVar55;
            iVar58 = auVar31._4_4_ + iVar58;
            iVar59 = auVar31._8_4_ + iVar59;
            iVar60 = auVar31._12_4_ + iVar60;
            auVar32 = vpmulld_avx(ZEXT416(*(uint *)(lVar10 + uVar37 * 8)),auVar57);
            auVar30 = vpmulld_avx(ZEXT416(*(uint *)(lVar10 + 4 + uVar37 * 8)),auVar57);
            iVar41 = iVar41 + auVar32._0_4_;
            iVar73 = iVar73 + auVar32._4_4_;
            iVar53 = iVar53 + auVar32._8_4_;
            iVar76 = iVar76 + auVar32._12_4_;
            auVar31._8_8_ = 0;
            auVar31._0_8_ = *(ulong *)(param_2 + 0x18 + uVar44);
            auVar57 = vpmovsxwd_avx(auVar31);
            iVar85 = iVar85 + auVar30._0_4_;
            iVar51 = iVar51 + auVar30._4_4_;
            iVar86 = iVar86 + auVar30._8_4_;
            iVar87 = iVar87 + auVar30._12_4_;
            uVar44 = uVar44 + 0x20;
            auVar32 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + uVar37 * 8)),auVar57);
            auVar57 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + 4 + uVar37 * 8)),auVar57);
            iVar47 = iVar47 + auVar32._0_4_;
            iVar79 = iVar79 + auVar32._4_4_;
            iVar77 = iVar77 + auVar32._8_4_;
            iVar81 = iVar81 + auVar32._12_4_;
            iVar67 = iVar67 + auVar57._0_4_;
            iVar75 = iVar75 + auVar57._4_4_;
            iVar88 = iVar88 + auVar57._8_4_;
            iVar89 = iVar89 + auVar57._12_4_;
          } while ((param_4 >> 4) << 5 != uVar44);
          auVar49._0_4_ = iVar67 + iVar85 + iVar64 + iVar55;
          auVar49._4_4_ = iVar75 + iVar51 + iVar83 + iVar58;
          auVar49._8_4_ = iVar88 + iVar86 + iVar80 + iVar59;
          auVar49._12_4_ = iVar89 + iVar87 + iVar84 + iVar60;
          auVar15._0_4_ = iVar47 + iVar41 + iVar65 + iVar63;
          auVar15._4_4_ = iVar79 + iVar73 + iVar69 + iVar74;
          auVar15._8_4_ = iVar77 + iVar53 + iVar70 + iVar52;
          auVar15._12_4_ = iVar81 + iVar76 + iVar71 + iVar82;
          auVar57 = vpshufd_avx(auVar49,0xee);
          auVar16._0_4_ = auVar49._0_4_ + auVar57._0_4_;
          auVar16._4_4_ = auVar49._4_4_ + auVar57._4_4_;
          auVar16._8_4_ = auVar49._8_4_ + auVar57._8_4_;
          auVar16._12_4_ = auVar49._12_4_ + auVar57._12_4_;
          auVar57 = vpshufd_avx(auVar16,0x55);
          uVar46 = auVar16._0_4_ + auVar57._0_4_;
          auVar57 = vpshufd_avx(auVar15,0xee);
          auVar17._0_4_ = auVar15._0_4_ + auVar57._0_4_;
          auVar17._4_4_ = auVar15._4_4_ + auVar57._4_4_;
          auVar17._8_4_ = auVar15._8_4_ + auVar57._8_4_;
          auVar17._12_4_ = auVar15._12_4_ + auVar57._12_4_;
          auVar57 = vpshufd_avx(auVar17,0x55);
          uVar45 = auVar17._0_4_ + auVar57._0_4_;
          if (uVar38 != param_4) {
            auVar62 = ZEXT1664(_UNK_005b2320);
            auVar72 = ZEXT864(_UNK_005b0140);
            uVar44 = (ulong)uVar38;
            iVar63 = _UNK_005b0160;
            iVar64 = _UNK_005b0164;
            iVar65 = _UNK_005b0168;
            iVar55 = _UNK_005b016c;
            if ((param_4 & 0xc) == 0) goto code_r0x00394670;
            goto code_r0x003945b2;
          }
          auVar62 = ZEXT1664(_UNK_005b2320);
          auVar72 = ZEXT864(_UNK_005b0140);
          iVar63 = _UNK_005b0160;
          iVar64 = _UNK_005b0164;
          iVar65 = _UNK_005b0168;
          iVar55 = _UNK_005b016c;
        }
        uVar46 = ((int)uVar45 >> 0xe) + 0x10000;
      }
      if ((int)param_8 < 1) {
        iVar41 = -0x10000;
      }
      else {
        if (param_8 < 4) {
          uVar45 = 0xc0000000;
          uVar44 = 0;
code_r0x00394ae0:
          do {
            uVar43 = uVar44 + 1;
            uVar45 = uVar45 + (int)*(short *)(param_5 + uVar44 * 2) *
                              *(int *)(*(long *)(param_7 + uVar44 * 8) + uVar37 * 4);
            uVar44 = uVar43;
          } while (param_8 != uVar43);
        }
        else if (param_8 < 0x10) {
          uVar45 = 0xc0000000;
          uVar42 = 0xc0000000;
          uVar44 = 0;
code_r0x00394a12:
          auVar54 = ZEXT464(uVar45);
          auVar50 = ZEXT464(uVar42);
          do {
            lVar1 = uVar44 * 8;
            auVar9._8_8_ = 0;
            auVar9._0_8_ = *(ulong *)(param_5 + uVar44 * 2);
            auVar57 = vpmovsxwd_avx(auVar9);
            lVar2 = uVar44 * 8;
            uVar44 = uVar44 + 4;
            auVar32 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + lVar1) + uVar37 * 4)),
                                  auVar57);
            auVar26._0_4_ = auVar32._0_4_ + auVar50._0_4_;
            auVar26._4_4_ = auVar32._4_4_ + auVar50._4_4_;
            auVar26._8_4_ = auVar32._8_4_ + auVar50._8_4_;
            auVar26._12_4_ = auVar32._12_4_ + auVar50._12_4_;
            auVar50 = ZEXT1664(auVar26);
            auVar57 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + lVar2) + uVar37 * 4)),
                                  auVar57);
            auVar27._0_4_ = auVar57._0_4_ + auVar54._0_4_;
            auVar27._4_4_ = auVar57._4_4_ + auVar54._4_4_;
            auVar27._8_4_ = auVar57._8_4_ + auVar54._8_4_;
            auVar27._12_4_ = auVar57._12_4_ + auVar54._12_4_;
            auVar54 = ZEXT1664(auVar27);
          } while (uVar36 != uVar44);
          auVar57 = vpshufd_avx(auVar27,0xee);
          auVar28._0_4_ = auVar27._0_4_ + auVar57._0_4_;
          auVar28._4_4_ = auVar27._4_4_ + auVar57._4_4_;
          auVar28._8_4_ = auVar27._8_4_ + auVar57._8_4_;
          auVar28._12_4_ = auVar27._12_4_ + auVar57._12_4_;
          auVar57 = vpshufd_avx(auVar28,0x55);
          uVar45 = auVar28._0_4_ + auVar57._0_4_;
          auVar57 = vpshufd_avx(auVar26,0xee);
          auVar29._0_4_ = auVar26._0_4_ + auVar57._0_4_;
          auVar29._4_4_ = auVar26._4_4_ + auVar57._4_4_;
          auVar29._8_4_ = auVar26._8_4_ + auVar57._8_4_;
          auVar29._12_4_ = auVar26._12_4_ + auVar57._12_4_;
          vpshufd_avx(auVar29,0x55);
          uVar44 = (ulong)uVar36;
          if (uVar36 != param_8) goto code_r0x00394ae0;
        }
        else {
          iVar83 = 0;
          iVar52 = 0;
          iVar88 = 0;
          auVar62 = ZEXT1664((undefined1  [16])0x0);
          uVar44 = 0;
          iVar85 = 0;
          iVar73 = 0;
          iVar59 = 0;
          iVar71 = 0;
          iVar47 = 0;
          iVar51 = 0;
          iVar53 = 0;
          iVar60 = 0;
          iVar64 = 0;
          iVar74 = 0;
          iVar75 = 0;
          iVar77 = 0;
          iVar55 = 0;
          iVar69 = 0;
          iVar80 = 0;
          iVar82 = 0;
          iVar41 = 0;
          iVar58 = 0;
          iVar70 = 0;
          iVar84 = 0;
          iVar65 = _UNK_005e48a4;
          iVar63 = _UNK_005e48a4;
          iVar67 = iVar83;
          iVar79 = iVar52;
          iVar86 = iVar88;
          do {
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + uVar44);
            auVar57 = vpmovsxwd_avx(auVar5);
            auVar32 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + uVar44 * 4) + uVar37 * 4)),
                                  auVar57);
            iVar63 = iVar63 + auVar32._0_4_;
            iVar67 = iVar67 + auVar32._4_4_;
            iVar79 = iVar79 + auVar32._8_4_;
            iVar86 = iVar86 + auVar32._12_4_;
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + 8 + uVar44);
            auVar32 = vpmovsxwd_avx(auVar6);
            auVar30 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x20 + uVar44 * 4) +
                                                   uVar37 * 4)),auVar32);
            iVar64 = iVar64 + auVar30._0_4_;
            iVar74 = iVar74 + auVar30._4_4_;
            iVar75 = iVar75 + auVar30._8_4_;
            iVar77 = iVar77 + auVar30._12_4_;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + 0x10 + uVar44);
            auVar30 = vpmovsxwd_avx(auVar7);
            auVar57 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + uVar44 * 4) + uVar37 * 4)),
                                  auVar57);
            auVar31 = vpmulld_avx(auVar30,ZEXT416(*(uint *)(*(long *)(param_6 + 0x40 + uVar44 * 4) +
                                                           uVar37 * 4)));
            iVar65 = iVar65 + auVar57._0_4_;
            iVar83 = iVar83 + auVar57._4_4_;
            iVar52 = iVar52 + auVar57._8_4_;
            iVar88 = iVar88 + auVar57._12_4_;
            iStack_a8 = auVar62._0_4_;
            iStack_a4 = auVar62._4_4_;
            iStack_a0 = auVar62._8_4_;
            iStack_9c = auVar62._12_4_;
            iVar55 = iVar55 + auVar31._0_4_;
            iVar69 = iVar69 + auVar31._4_4_;
            iVar80 = iVar80 + auVar31._8_4_;
            iVar82 = iVar82 + auVar31._12_4_;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_5 + 0x18 + uVar44);
            auVar57 = vpmovsxwd_avx(auVar8);
            auVar31 = vpmulld_avx(auVar57,ZEXT416(*(uint *)(*(long *)(param_6 + 0x60 + uVar44 * 4) +
                                                           uVar37 * 4)));
            auVar32 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x20 + uVar44 * 4) +
                                                   uVar37 * 4)),auVar32);
            iStack_a8 = auVar32._0_4_ + iStack_a8;
            iStack_a4 = auVar32._4_4_ + iStack_a4;
            iStack_a0 = auVar32._8_4_ + iStack_a0;
            iStack_9c = auVar32._12_4_ + iStack_9c;
            auVar62 = ZEXT1664(CONCAT412(iStack_9c,CONCAT48(iStack_a0,CONCAT44(iStack_a4,iStack_a8))
                                        ));
            lVar1 = uVar44 * 4;
            iVar41 = iVar41 + auVar31._0_4_;
            iVar58 = iVar58 + auVar31._4_4_;
            iVar70 = iVar70 + auVar31._8_4_;
            iVar84 = iVar84 + auVar31._12_4_;
            auVar32 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x40 + uVar44 * 4) +
                                                   uVar37 * 4)),auVar30);
            uVar44 = uVar44 + 0x20;
            iVar85 = iVar85 + auVar32._0_4_;
            iVar73 = iVar73 + auVar32._4_4_;
            iVar59 = iVar59 + auVar32._8_4_;
            iVar71 = iVar71 + auVar32._12_4_;
            auVar57 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x60 + lVar1) + uVar37 * 4))
                                  ,auVar57);
            iVar47 = auVar57._0_4_ + iVar47;
            iVar51 = auVar57._4_4_ + iVar51;
            iVar53 = auVar57._8_4_ + iVar53;
            iVar60 = auVar57._12_4_ + iVar60;
          } while ((param_8 >> 4) << 5 != uVar44);
          auVar22._0_4_ = iVar47 + iVar85 + iVar65 + iStack_a8;
          auVar22._4_4_ = iVar51 + iVar73 + iVar83 + iStack_a4;
          auVar22._8_4_ = iVar53 + iVar59 + iVar52 + iStack_a0;
          auVar22._12_4_ = iVar60 + iVar71 + iVar88 + iStack_9c;
          auVar57 = vpshufd_avx(auVar22,0xee);
          auVar23._0_4_ = auVar22._0_4_ + auVar57._0_4_;
          auVar23._4_4_ = auVar22._4_4_ + auVar57._4_4_;
          auVar23._8_4_ = auVar22._8_4_ + auVar57._8_4_;
          auVar23._12_4_ = auVar22._12_4_ + auVar57._12_4_;
          auVar57 = vpshufd_avx(auVar23,0x55);
          uVar45 = auVar23._0_4_ + auVar57._0_4_;
          auVar24._0_4_ = iVar41 + iVar55 + iVar64 + iVar63;
          auVar24._4_4_ = iVar58 + iVar69 + iVar74 + iVar67;
          auVar24._8_4_ = iVar70 + iVar80 + iVar75 + iVar79;
          auVar24._12_4_ = iVar84 + iVar82 + iVar77 + iVar86;
          auVar57 = vpshufd_avx(auVar24,0xee);
          auVar25._0_4_ = auVar24._0_4_ + auVar57._0_4_;
          auVar25._4_4_ = auVar24._4_4_ + auVar57._4_4_;
          auVar25._8_4_ = auVar24._8_4_ + auVar57._8_4_;
          auVar25._12_4_ = auVar24._12_4_ + auVar57._12_4_;
          auVar57 = vpshufd_avx(auVar25,0x55);
          uVar42 = auVar25._0_4_ + auVar57._0_4_;
          if (uVar40 != param_8) {
            auVar62 = ZEXT1664(_UNK_005b2320);
            auVar72 = ZEXT864(_UNK_005b0140);
            uVar44 = (ulong)uVar40;
            iVar63 = _UNK_005b0160;
            iVar64 = _UNK_005b0164;
            iVar65 = _UNK_005b0168;
            iVar55 = _UNK_005b016c;
            if ((param_8 & 0xc) == 0) goto code_r0x00394ae0;
            goto code_r0x00394a12;
          }
          auVar62 = ZEXT1664(_UNK_005b2320);
          auVar72 = ZEXT864(_UNK_005b0140);
          iVar63 = _UNK_005b0160;
          iVar64 = _UNK_005b0164;
          iVar65 = _UNK_005b0168;
          iVar55 = _UNK_005b016c;
        }
        iVar41 = (int)uVar45 >> 0xe;
      }
      auVar32 = vpshufd_avx(ZEXT416(uVar46),0xe0);
      iVar41 = *(int *)(param_1 + 0x9da8) * iVar41;
      auVar48._8_8_ = 0;
      auVar48._0_8_ = *(ulong *)(param_1 + 0x9d9c);
      auVar57 = vpshufb_avx(auVar48,auVar62._0_16_);
      auVar32 = vpsubd_avx(auVar32,auVar57);
      auVar61._4_4_ = iVar41;
      auVar61._0_4_ = iVar41;
      auVar61._8_4_ = iVar41;
      auVar61._12_4_ = iVar41;
      auVar56._8_8_ = 0;
      auVar56._0_8_ = *(ulong *)(param_1 + 0x9dac);
      auVar57 = vpblendd_avx2(auVar56,auVar48,2);
      auVar57 = vpshufd_avx(auVar57,0x15);
      auVar57 = vpmulld_avx(auVar57,auVar32);
      iVar85 = auVar57._0_4_ + iVar63;
      iVar47 = auVar57._4_4_ + iVar64;
      iVar67 = auVar57._8_4_ + iVar65;
      iVar74 = auVar57._12_4_ + iVar55;
      auVar57 = vpblendd_avx2(auVar56,auVar57,0xc);
      auVar57 = vpshufd_avx(auVar57,0x97);
      auVar11._0_4_ = auVar57._0_4_ + iVar41;
      auVar11._4_4_ = auVar57._4_4_ + iVar41;
      auVar11._8_4_ = auVar57._8_4_ + iVar41;
      auVar11._12_4_ = auVar57._12_4_ + iVar41;
      auVar57 = vpmulld_avx(auVar57,auVar61);
      auVar57 = vpblendd_avx2(auVar11,auVar57,6);
      auVar12._0_4_ = auVar57._0_4_ + iVar85;
      auVar12._4_4_ = auVar57._4_4_ + iVar47;
      auVar12._8_4_ = auVar57._8_4_ + iVar67;
      auVar12._12_4_ = auVar57._12_4_ + iVar74;
      auVar57 = vpshufd_avx(auVar57,0xee);
      auVar13._0_4_ = iVar85 + auVar57._0_4_;
      auVar13._4_4_ = iVar47 + auVar57._4_4_;
      auVar13._8_4_ = iVar67 + auVar57._8_4_;
      auVar13._12_4_ = iVar74 + auVar57._12_4_;
      auVar57 = vpsrad_avx(auVar12,0xe);
      auVar49 = vpsrad_avx(auVar13,0xe);
      auVar14._0_4_ = iVar34 + auVar57._0_4_;
      auVar14._4_4_ = iVar34 + auVar57._4_4_;
      auVar14._8_4_ = iVar34 + auVar57._8_4_;
      auVar14._12_4_ = iVar34 + auVar57._12_4_;
      auVar32 = vpcmpgtd_avx(auVar57,auVar68);
      auVar57 = vpcmpgtd_avx(auVar78,auVar49);
      auVar30 = vpminud_avx(auVar14,auVar66);
      auVar31 = vpmovsxdq_avx(auVar57);
      auVar57 = vpcmpeqd_avx(auVar14,auVar30);
      uVar46 = vmovmskpd_avx(auVar31);
      auVar57 = vblendvps_avx(auVar32,auVar14,auVar57);
      auVar57 = vpshufb_avx(auVar57,auVar72._0_16_);
      *(long *)(param_10 + 1) = auVar57._0_8_;
      sVar33 = ((ushort)uVar46 & 1) - 1;
      if ((int)auVar49._0_2_ == auVar49._0_4_) {
        sVar33 = auVar49._0_2_ + -0x8000;
      }
      uVar3 = swap_bytes(sVar33);
      *param_10 = uVar3;
      sVar33 = ((ushort)(uVar46 >> 1) & 0x7f) - 1;
      if ((int)auVar49._4_2_ == auVar49._4_4_) {
        sVar33 = auVar49._4_2_ + -0x8000;
      }
      uVar37 = uVar37 + 1;
      uVar3 = swap_bytes(sVar33);
      param_10[5] = uVar3;
      param_10 = param_10 + 6;
    } while (uVar37 != uVar35);
  }
  return;
}

