/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgb48le_X_c(long param_1,long param_2,long param_3,uint param_4,long param_5,long param_6,
                    long param_7,uint param_8,undefined8 param_9,short *param_10,int param_11)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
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
  int iVar32;
  uint uVar33;
  uint uVar34;
  ulong uVar35;
  short sVar36;
  uint uVar37;
  int iVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  ulong uVar42;
  ulong uVar43;
  uint uVar44;
  uint uVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [64];
  undefined1 auVar48 [64];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [64];
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar59;
  int iVar60;
  undefined1 auVar58 [16];
  int iVar61;
  int iVar63;
  int iVar64;
  int iVar65;
  int iVar66;
  undefined1 auVar62 [16];
  int iVar67;
  int iVar68;
  int iVar70;
  int iVar71;
  int iVar72;
  int iVar73;
  int iVar74;
  undefined1 auVar69 [64];
  int iVar75;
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
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  
  iVar32 = _UNK_005e4828;
  uVar33 = param_11 + 1 >> 1;
  if (0 < (int)uVar33) {
    auVar58._4_4_ = _UNK_005e4d94;
    auVar58._0_4_ = _UNK_005e4d94;
    auVar58._8_4_ = _UNK_005e4d94;
    auVar58._12_4_ = _UNK_005e4d94;
    auVar62._4_4_ = _UNK_005e488c;
    auVar62._0_4_ = _UNK_005e488c;
    auVar62._8_4_ = _UNK_005e488c;
    auVar62._12_4_ = _UNK_005e488c;
    auVar51 = ZEXT1664(_UNK_005b2320);
    auVar69 = ZEXT864(_UNK_005b1c50);
    uVar35 = 0;
    uVar39 = param_4 & 0x7ffffff0;
    uVar40 = param_4 & 0x7ffffffc;
    uVar34 = param_8 & 0x7ffffffc;
    uVar41 = param_8 & 0x7ffffff0;
    iVar52 = _UNK_005b0160;
    iVar53 = _UNK_005b0164;
    iVar54 = _UNK_005b0168;
    iVar55 = _UNK_005b016c;
    do {
      uVar45 = 0;
      if (0 < (int)param_4) {
        if (param_4 < 4) {
          uVar44 = 0xc0000000;
          uVar43 = 0;
code_r0x0038e880:
          do {
            uVar42 = uVar43 + 1;
            uVar44 = uVar44 + *(int *)(*(long *)(param_3 + uVar43 * 8) + uVar35 * 8) *
                              (int)*(short *)(param_2 + uVar43 * 2);
            uVar43 = uVar42;
          } while (param_4 != uVar42);
        }
        else if (param_4 < 0x10) {
          uVar45 = 0xc0000000;
          uVar44 = 0xc0000000;
          uVar43 = 0;
code_r0x0038e7b4:
          auVar48 = ZEXT464(uVar45);
          auVar47 = ZEXT464(uVar44);
          do {
            lVar1 = *(long *)(param_3 + uVar43 * 8);
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_2 + uVar43 * 2);
            auVar49 = vpmovsxwd_avx(auVar3);
            uVar43 = uVar43 + 4;
            auVar29 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + uVar35 * 8)),auVar49);
            auVar17._0_4_ = auVar29._0_4_ + auVar47._0_4_;
            auVar17._4_4_ = auVar29._4_4_ + auVar47._4_4_;
            auVar17._8_4_ = auVar29._8_4_ + auVar47._8_4_;
            auVar17._12_4_ = auVar29._12_4_ + auVar47._12_4_;
            auVar47 = ZEXT1664(auVar17);
            auVar49 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + 4 + uVar35 * 8)),auVar49);
            auVar18._0_4_ = auVar49._0_4_ + auVar48._0_4_;
            auVar18._4_4_ = auVar49._4_4_ + auVar48._4_4_;
            auVar18._8_4_ = auVar49._8_4_ + auVar48._8_4_;
            auVar18._12_4_ = auVar49._12_4_ + auVar48._12_4_;
            auVar48 = ZEXT1664(auVar18);
          } while (uVar40 != uVar43);
          auVar49 = vpshufd_avx(auVar18,0xee);
          auVar19._0_4_ = auVar18._0_4_ + auVar49._0_4_;
          auVar19._4_4_ = auVar18._4_4_ + auVar49._4_4_;
          auVar19._8_4_ = auVar18._8_4_ + auVar49._8_4_;
          auVar19._12_4_ = auVar18._12_4_ + auVar49._12_4_;
          vpshufd_avx(auVar19,0x55);
          auVar49 = vpshufd_avx(auVar17,0xee);
          auVar20._0_4_ = auVar17._0_4_ + auVar49._0_4_;
          auVar20._4_4_ = auVar17._4_4_ + auVar49._4_4_;
          auVar20._8_4_ = auVar17._8_4_ + auVar49._8_4_;
          auVar20._12_4_ = auVar17._12_4_ + auVar49._12_4_;
          auVar49 = vpshufd_avx(auVar20,0x55);
          uVar44 = auVar20._0_4_ + auVar49._0_4_;
          uVar43 = (ulong)uVar40;
          if (uVar40 != param_4) goto code_r0x0038e880;
        }
        else {
          iVar64 = 0;
          iVar72 = 0;
          iVar82 = 0;
          iVar55 = 0;
          iVar59 = 0;
          iVar60 = 0;
          iVar61 = 0;
          uVar43 = 0;
          iVar76 = 0;
          iVar83 = 0;
          iVar57 = 0;
          iVar84 = 0;
          iVar56 = 0;
          iVar81 = 0;
          iVar68 = 0;
          iVar85 = 0;
          iVar54 = 0;
          iVar63 = 0;
          iVar65 = 0;
          iVar67 = 0;
          iVar38 = 0;
          iVar70 = 0;
          iVar71 = 0;
          iVar73 = 0;
          iVar75 = 0;
          iVar77 = 0;
          iVar78 = 0;
          iVar79 = 0;
          iVar53 = _UNK_005e48a4;
          iVar52 = _UNK_005e48a4;
          iVar80 = iVar64;
          iVar66 = iVar72;
          iVar74 = iVar82;
          do {
            lVar1 = *(long *)(param_3 + uVar43 * 4);
            lVar2 = *(long *)(param_3 + 0x20 + uVar43 * 4);
            auVar49._8_8_ = 0;
            auVar49._0_8_ = *(ulong *)(param_2 + uVar43);
            auVar49 = vpmovsxwd_avx(auVar49);
            lVar9 = *(long *)(param_3 + 0x40 + uVar43 * 4);
            auVar29 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + uVar35 * 8)),auVar49);
            auVar30 = vpmulld_avx(auVar49,ZEXT416(*(uint *)(lVar1 + 4 + uVar35 * 8)));
            iVar52 = auVar29._0_4_ + iVar52;
            iVar80 = auVar29._4_4_ + iVar80;
            iVar66 = auVar29._8_4_ + iVar66;
            iVar74 = auVar29._12_4_ + iVar74;
            auVar29._8_8_ = 0;
            auVar29._0_8_ = *(ulong *)(param_2 + 8 + uVar43);
            auVar49 = vpmovsxwd_avx(auVar29);
            lVar1 = *(long *)(param_3 + 0x60 + uVar43 * 4);
            iVar53 = iVar53 + auVar30._0_4_;
            iVar64 = iVar64 + auVar30._4_4_;
            iVar72 = iVar72 + auVar30._8_4_;
            iVar82 = iVar82 + auVar30._12_4_;
            auVar29 = vpmulld_avx(ZEXT416(*(uint *)(lVar2 + uVar35 * 8)),auVar49);
            auVar31 = vpmulld_avx(ZEXT416(*(uint *)(lVar2 + 4 + uVar35 * 8)),auVar49);
            iVar54 = auVar29._0_4_ + iVar54;
            iVar63 = auVar29._4_4_ + iVar63;
            iVar65 = auVar29._8_4_ + iVar65;
            iVar67 = auVar29._12_4_ + iVar67;
            auVar30._8_8_ = 0;
            auVar30._0_8_ = *(ulong *)(param_2 + 0x10 + uVar43);
            auVar49 = vpmovsxwd_avx(auVar30);
            iVar55 = iVar55 + auVar31._0_4_;
            iVar59 = iVar59 + auVar31._4_4_;
            iVar60 = iVar60 + auVar31._8_4_;
            iVar61 = iVar61 + auVar31._12_4_;
            auVar29 = vpmulld_avx(ZEXT416(*(uint *)(lVar9 + uVar35 * 8)),auVar49);
            auVar30 = vpmulld_avx(ZEXT416(*(uint *)(lVar9 + 4 + uVar35 * 8)),auVar49);
            iVar38 = iVar38 + auVar29._0_4_;
            iVar70 = iVar70 + auVar29._4_4_;
            iVar71 = iVar71 + auVar29._8_4_;
            iVar73 = iVar73 + auVar29._12_4_;
            auVar31._8_8_ = 0;
            auVar31._0_8_ = *(ulong *)(param_2 + 0x18 + uVar43);
            auVar49 = vpmovsxwd_avx(auVar31);
            iVar76 = iVar76 + auVar30._0_4_;
            iVar83 = iVar83 + auVar30._4_4_;
            iVar57 = iVar57 + auVar30._8_4_;
            iVar84 = iVar84 + auVar30._12_4_;
            uVar43 = uVar43 + 0x20;
            auVar29 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + uVar35 * 8)),auVar49);
            auVar49 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + 4 + uVar35 * 8)),auVar49);
            iVar75 = iVar75 + auVar29._0_4_;
            iVar77 = iVar77 + auVar29._4_4_;
            iVar78 = iVar78 + auVar29._8_4_;
            iVar79 = iVar79 + auVar29._12_4_;
            iVar56 = iVar56 + auVar49._0_4_;
            iVar81 = iVar81 + auVar49._4_4_;
            iVar68 = iVar68 + auVar49._8_4_;
            iVar85 = iVar85 + auVar49._12_4_;
          } while ((param_4 >> 4) << 5 != uVar43);
          auVar13._0_4_ = iVar56 + iVar76 + iVar55 + iVar53;
          auVar13._4_4_ = iVar81 + iVar83 + iVar59 + iVar64;
          auVar13._8_4_ = iVar68 + iVar57 + iVar60 + iVar72;
          auVar13._12_4_ = iVar85 + iVar84 + iVar61 + iVar82;
          auVar49 = vpshufd_avx(auVar13,0xee);
          auVar14._0_4_ = auVar13._0_4_ + auVar49._0_4_;
          auVar14._4_4_ = auVar13._4_4_ + auVar49._4_4_;
          auVar14._8_4_ = auVar13._8_4_ + auVar49._8_4_;
          auVar14._12_4_ = auVar13._12_4_ + auVar49._12_4_;
          auVar49 = vpshufd_avx(auVar14,0x55);
          uVar45 = auVar14._0_4_ + auVar49._0_4_;
          auVar15._0_4_ = iVar75 + iVar38 + iVar54 + iVar52;
          auVar15._4_4_ = iVar77 + iVar70 + iVar63 + iVar80;
          auVar15._8_4_ = iVar78 + iVar71 + iVar65 + iVar66;
          auVar15._12_4_ = iVar79 + iVar73 + iVar67 + iVar74;
          auVar49 = vpshufd_avx(auVar15,0xee);
          auVar16._0_4_ = auVar15._0_4_ + auVar49._0_4_;
          auVar16._4_4_ = auVar15._4_4_ + auVar49._4_4_;
          auVar16._8_4_ = auVar15._8_4_ + auVar49._8_4_;
          auVar16._12_4_ = auVar15._12_4_ + auVar49._12_4_;
          auVar49 = vpshufd_avx(auVar16,0x55);
          uVar44 = auVar16._0_4_ + auVar49._0_4_;
          if (uVar39 != param_4) {
            auVar51 = ZEXT1664(_UNK_005b2320);
            auVar69 = ZEXT864(_UNK_005b1c50);
            uVar43 = (ulong)uVar39;
            iVar52 = _UNK_005b0160;
            iVar53 = _UNK_005b0164;
            iVar54 = _UNK_005b0168;
            iVar55 = _UNK_005b016c;
            if ((param_4 & 0xc) == 0) goto code_r0x0038e880;
            goto code_r0x0038e7b4;
          }
          auVar51 = ZEXT1664(_UNK_005b2320);
          auVar69 = ZEXT864(_UNK_005b1c50);
          iVar52 = _UNK_005b0160;
          iVar53 = _UNK_005b0164;
          iVar54 = _UNK_005b0168;
          iVar55 = _UNK_005b016c;
        }
        uVar45 = ((int)uVar44 >> 0xe) + 0x10000;
      }
      if ((int)param_8 < 1) {
        iVar38 = -0x10000;
      }
      else {
        if (param_8 < 4) {
          uVar37 = 0xc0000000;
          uVar43 = 0;
code_r0x0038ecd0:
          do {
            uVar42 = uVar43 + 1;
            uVar37 = uVar37 + (int)*(short *)(param_5 + uVar43 * 2) *
                              *(int *)(*(long *)(param_7 + uVar43 * 8) + uVar35 * 4);
            uVar43 = uVar42;
          } while (param_8 != uVar42);
        }
        else if (param_8 < 0x10) {
          uVar37 = 0xc0000000;
          uVar44 = 0xc0000000;
          uVar43 = 0;
code_r0x0038ec09:
          auVar48 = ZEXT464(uVar37);
          auVar47 = ZEXT464(uVar44);
          do {
            lVar1 = uVar43 * 8;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_5 + uVar43 * 2);
            auVar49 = vpmovsxwd_avx(auVar8);
            lVar2 = uVar43 * 8;
            uVar43 = uVar43 + 4;
            auVar29 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + lVar1) + uVar35 * 4)),
                                  auVar49);
            auVar25._0_4_ = auVar29._0_4_ + auVar47._0_4_;
            auVar25._4_4_ = auVar29._4_4_ + auVar47._4_4_;
            auVar25._8_4_ = auVar29._8_4_ + auVar47._8_4_;
            auVar25._12_4_ = auVar29._12_4_ + auVar47._12_4_;
            auVar47 = ZEXT1664(auVar25);
            auVar49 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + lVar2) + uVar35 * 4)),
                                  auVar49);
            auVar26._0_4_ = auVar49._0_4_ + auVar48._0_4_;
            auVar26._4_4_ = auVar49._4_4_ + auVar48._4_4_;
            auVar26._8_4_ = auVar49._8_4_ + auVar48._8_4_;
            auVar26._12_4_ = auVar49._12_4_ + auVar48._12_4_;
            auVar48 = ZEXT1664(auVar26);
          } while (uVar34 != uVar43);
          auVar49 = vpshufd_avx(auVar26,0xee);
          auVar27._0_4_ = auVar26._0_4_ + auVar49._0_4_;
          auVar27._4_4_ = auVar26._4_4_ + auVar49._4_4_;
          auVar27._8_4_ = auVar26._8_4_ + auVar49._8_4_;
          auVar27._12_4_ = auVar26._12_4_ + auVar49._12_4_;
          auVar49 = vpshufd_avx(auVar27,0x55);
          uVar37 = auVar27._0_4_ + auVar49._0_4_;
          auVar49 = vpshufd_avx(auVar25,0xee);
          auVar28._0_4_ = auVar25._0_4_ + auVar49._0_4_;
          auVar28._4_4_ = auVar25._4_4_ + auVar49._4_4_;
          auVar28._8_4_ = auVar25._8_4_ + auVar49._8_4_;
          auVar28._12_4_ = auVar25._12_4_ + auVar49._12_4_;
          vpshufd_avx(auVar28,0x55);
          uVar43 = (ulong)uVar34;
          if (uVar34 != param_8) goto code_r0x0038ecd0;
        }
        else {
          iVar80 = 0;
          iVar81 = 0;
          iVar78 = 0;
          auVar51 = ZEXT1664((undefined1  [16])0x0);
          uVar43 = 0;
          iVar38 = 0;
          iVar59 = 0;
          iVar65 = 0;
          iVar82 = 0;
          iVar75 = 0;
          iVar83 = 0;
          iVar71 = 0;
          iVar61 = 0;
          iVar54 = 0;
          iVar64 = 0;
          iVar66 = 0;
          iVar68 = 0;
          iVar55 = 0;
          iVar63 = 0;
          iVar72 = 0;
          iVar74 = 0;
          iVar76 = 0;
          iVar70 = 0;
          iVar60 = 0;
          iVar67 = 0;
          iVar53 = _UNK_005e48a4;
          iVar52 = _UNK_005e48a4;
          iVar56 = iVar80;
          iVar77 = iVar81;
          iVar57 = iVar78;
          do {
            lVar1 = uVar43 * 4;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_5 + uVar43);
            auVar49 = vpmovsxwd_avx(auVar4);
            auVar29 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + uVar43 * 4) + uVar35 * 4)),
                                  auVar49);
            iVar52 = auVar29._0_4_ + iVar52;
            iVar56 = auVar29._4_4_ + iVar56;
            iVar77 = auVar29._8_4_ + iVar77;
            iVar57 = auVar29._12_4_ + iVar57;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + 8 + uVar43);
            auVar29 = vpmovsxwd_avx(auVar5);
            auVar49 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + uVar43 * 4) + uVar35 * 4)),
                                  auVar49);
            auVar30 = vpmulld_avx(auVar29,ZEXT416(*(uint *)(*(long *)(param_6 + 0x20 + uVar43 * 4) +
                                                           uVar35 * 4)));
            iVar53 = iVar53 + auVar49._0_4_;
            iVar80 = iVar80 + auVar49._4_4_;
            iVar81 = iVar81 + auVar49._8_4_;
            iVar78 = iVar78 + auVar49._12_4_;
            lVar2 = uVar43 * 4;
            iVar54 = iVar54 + auVar30._0_4_;
            iVar64 = iVar64 + auVar30._4_4_;
            iVar66 = iVar66 + auVar30._8_4_;
            iVar68 = iVar68 + auVar30._12_4_;
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + 0x10 + uVar43);
            auVar49 = vpmovsxwd_avx(auVar6);
            auVar29 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x20 + uVar43 * 4) +
                                                   uVar35 * 4)),auVar29);
            iStack_b8 = auVar51._0_4_;
            iStack_b4 = auVar51._4_4_;
            iStack_b0 = auVar51._8_4_;
            iStack_ac = auVar51._12_4_;
            auVar30 = vpmulld_avx(auVar49,ZEXT416(*(uint *)(*(long *)(param_6 + 0x40 + uVar43 * 4) +
                                                           uVar35 * 4)));
            iStack_b8 = auVar29._0_4_ + iStack_b8;
            iStack_b4 = auVar29._4_4_ + iStack_b4;
            iStack_b0 = auVar29._8_4_ + iStack_b0;
            iStack_ac = auVar29._12_4_ + iStack_ac;
            auVar51 = ZEXT1664(CONCAT412(iStack_ac,CONCAT48(iStack_b0,CONCAT44(iStack_b4,iStack_b8))
                                        ));
            iVar55 = iVar55 + auVar30._0_4_;
            iVar63 = iVar63 + auVar30._4_4_;
            iVar72 = iVar72 + auVar30._8_4_;
            iVar74 = iVar74 + auVar30._12_4_;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + 0x18 + uVar43);
            auVar29 = vpmovsxwd_avx(auVar7);
            auVar49 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x40 + uVar43 * 4) +
                                                   uVar35 * 4)),auVar49);
            uVar43 = uVar43 + 0x20;
            auVar30 = vpmulld_avx(auVar29,ZEXT416(*(uint *)(*(long *)(param_6 + 0x60 + lVar1) +
                                                           uVar35 * 4)));
            iVar38 = iVar38 + auVar49._0_4_;
            iVar59 = iVar59 + auVar49._4_4_;
            iVar65 = iVar65 + auVar49._8_4_;
            iVar82 = iVar82 + auVar49._12_4_;
            auVar49 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x60 + lVar2) + uVar35 * 4))
                                  ,auVar29);
            iVar76 = auVar30._0_4_ + iVar76;
            iVar70 = auVar30._4_4_ + iVar70;
            iVar60 = auVar30._8_4_ + iVar60;
            iVar67 = auVar30._12_4_ + iVar67;
            iVar75 = iVar75 + auVar49._0_4_;
            iVar83 = iVar83 + auVar49._4_4_;
            iVar71 = iVar71 + auVar49._8_4_;
            iVar61 = iVar61 + auVar49._12_4_;
          } while ((param_8 >> 4) << 5 != uVar43);
          auVar21._0_4_ = iVar75 + iVar38 + iVar53 + iStack_b8;
          auVar21._4_4_ = iVar83 + iVar59 + iVar80 + iStack_b4;
          auVar21._8_4_ = iVar71 + iVar65 + iVar81 + iStack_b0;
          auVar21._12_4_ = iVar61 + iVar82 + iVar78 + iStack_ac;
          auVar49 = vpshufd_avx(auVar21,0xee);
          auVar22._0_4_ = auVar21._0_4_ + auVar49._0_4_;
          auVar22._4_4_ = auVar21._4_4_ + auVar49._4_4_;
          auVar22._8_4_ = auVar21._8_4_ + auVar49._8_4_;
          auVar22._12_4_ = auVar21._12_4_ + auVar49._12_4_;
          auVar49 = vpshufd_avx(auVar22,0x55);
          uVar37 = auVar22._0_4_ + auVar49._0_4_;
          auVar23._0_4_ = iVar76 + iVar55 + iVar54 + iVar52;
          auVar23._4_4_ = iVar70 + iVar63 + iVar64 + iVar56;
          auVar23._8_4_ = iVar60 + iVar72 + iVar66 + iVar77;
          auVar23._12_4_ = iVar67 + iVar74 + iVar68 + iVar57;
          auVar49 = vpshufd_avx(auVar23,0xee);
          auVar24._0_4_ = auVar23._0_4_ + auVar49._0_4_;
          auVar24._4_4_ = auVar23._4_4_ + auVar49._4_4_;
          auVar24._8_4_ = auVar23._8_4_ + auVar49._8_4_;
          auVar24._12_4_ = auVar23._12_4_ + auVar49._12_4_;
          auVar49 = vpshufd_avx(auVar24,0x55);
          uVar44 = auVar24._0_4_ + auVar49._0_4_;
          if (uVar41 != param_8) {
            auVar51 = ZEXT1664(_UNK_005b2320);
            auVar69 = ZEXT864(_UNK_005b1c50);
            uVar43 = (ulong)uVar41;
            iVar52 = _UNK_005b0160;
            iVar53 = _UNK_005b0164;
            iVar54 = _UNK_005b0168;
            iVar55 = _UNK_005b016c;
            if ((param_8 & 0xc) == 0) goto code_r0x0038ecd0;
            goto code_r0x0038ec09;
          }
          auVar51 = ZEXT1664(_UNK_005b2320);
          auVar69 = ZEXT864(_UNK_005b1c50);
          iVar52 = _UNK_005b0160;
          iVar53 = _UNK_005b0164;
          iVar54 = _UNK_005b0168;
          iVar55 = _UNK_005b016c;
        }
        iVar38 = (int)uVar37 >> 0xe;
      }
      auVar29 = vpshufd_avx(ZEXT416(uVar45),0xe0);
      uVar45 = *(int *)(param_1 + 0x9da8) * iVar38;
      auVar46._8_8_ = 0;
      auVar46._0_8_ = *(ulong *)(param_1 + 0x9d9c);
      auVar49 = vpshufb_avx(auVar46,auVar51._0_16_);
      auVar50._8_8_ = 0;
      auVar50._0_8_ = *(ulong *)(param_1 + 0x9dac);
      auVar30 = vpblendd_avx2(auVar50,auVar46,2);
      auVar29 = vpsubd_avx(auVar29,auVar49);
      auVar49 = vpshufd_avx(auVar30,0x15);
      auVar49 = vpmulld_avx(auVar49,auVar29);
      iVar76 = auVar49._0_4_ + iVar52;
      auVar29 = vpshufd_avx(auVar49,0xa7);
      auVar29 = vpblendd_avx2(auVar29,auVar50,2);
      auVar10._0_4_ = auVar29._0_4_ + uVar45;
      auVar10._4_4_ = auVar29._4_4_;
      auVar10._8_4_ = auVar29._8_4_;
      auVar10._12_4_ = auVar29._12_4_;
      auVar29 = vpmulld_avx(auVar29,ZEXT416(uVar45));
      iVar38 = iVar76 + *(int *)(param_1 + 0x9da4) * iVar38 >> 0xe;
      auVar31 = vpblendd_avx2(auVar10,auVar29,6);
      auVar30 = vpshufd_avx(auVar10,0xee);
      auVar11._0_4_ = auVar31._0_4_ + iVar76;
      auVar11._4_4_ = auVar31._4_4_ + auVar49._4_4_ + iVar53;
      auVar11._8_4_ = auVar31._8_4_ + auVar49._8_4_ + iVar54;
      auVar11._12_4_ = auVar31._12_4_ + auVar49._12_4_ + iVar55;
      auVar49 = vpsrad_avx(auVar11,0xe);
      sVar36 = -(ushort)(-0x8001 < iVar38);
      if ((short)iVar38 == iVar38) {
        sVar36 = (short)iVar38 + -0x8000;
      }
      auVar12._0_4_ = auVar49._0_4_ + iVar32;
      auVar12._4_4_ = auVar49._4_4_ + iVar32;
      auVar12._8_4_ = auVar49._8_4_ + iVar32;
      auVar12._12_4_ = auVar49._12_4_ + iVar32;
      *param_10 = sVar36;
      auVar31 = vpcmpgtd_avx(auVar49,auVar62);
      iVar38 = auVar29._4_4_ + auVar30._4_4_ >> 0xe;
      auVar49 = vpminud_avx(auVar12,auVar58);
      auVar49 = vpcmpeqd_avx(auVar12,auVar49);
      auVar49 = vblendvps_avx(auVar31,auVar12,auVar49);
      auVar49 = vpshufb_avx(auVar49,auVar69._0_16_);
      sVar36 = -(ushort)(-0x8001 < iVar38);
      if ((short)iVar38 == iVar38) {
        sVar36 = (short)iVar38 + -0x8000;
      }
      *(long *)(param_10 + 1) = auVar49._0_8_;
      uVar35 = uVar35 + 1;
      param_10[5] = sVar36;
      param_10 = param_10 + 6;
    } while (uVar35 != uVar33);
  }
  return;
}

