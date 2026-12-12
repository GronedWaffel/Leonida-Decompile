/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2bgr48le_X_c(long param_1,long param_2,long param_3,uint param_4,long param_5,long param_6,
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
  short sVar32;
  int iVar33;
  uint uVar34;
  uint uVar35;
  ulong uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  int iVar40;
  uint uVar41;
  ulong uVar42;
  ulong uVar43;
  uint uVar44;
  uint uVar45;
  int iVar46;
  int iVar50;
  int iVar51;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  int iVar52;
  undefined1 auVar49 [64];
  undefined1 auVar53 [64];
  int iVar54;
  int iVar57;
  int iVar58;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  int iVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [64];
  int iVar62;
  int iVar63;
  int iVar64;
  int iVar66;
  undefined1 auVar65 [16];
  int iVar68;
  int iVar69;
  undefined1 auVar67 [16];
  int iVar70;
  int iVar72;
  int iVar73;
  int iVar74;
  int iVar75;
  int iVar76;
  undefined1 auVar71 [64];
  int iVar78;
  int iVar79;
  undefined1 auVar77 [16];
  int iVar80;
  int iVar81;
  int iVar82;
  int iVar83;
  int iVar84;
  int iVar85;
  int iVar86;
  int iVar87;
  int iVar88;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  
  iVar33 = _UNK_005e4828;
  uVar34 = param_11 + 1 >> 1;
  if (0 < (int)uVar34) {
    auVar65._4_4_ = _UNK_005e4d94;
    auVar65._0_4_ = _UNK_005e4d94;
    auVar65._8_4_ = _UNK_005e4d94;
    auVar65._12_4_ = _UNK_005e4d94;
    auVar67._4_4_ = _UNK_005e488c;
    auVar67._0_4_ = _UNK_005e488c;
    auVar67._8_4_ = _UNK_005e488c;
    auVar67._12_4_ = _UNK_005e488c;
    auVar77._4_4_ = _UNK_005e4a24;
    auVar77._0_4_ = _UNK_005e4a24;
    auVar77._8_4_ = _UNK_005e4a24;
    auVar77._12_4_ = _UNK_005e4a24;
    auVar61 = ZEXT1664(_UNK_005b2320);
    auVar71 = ZEXT864(_UNK_005b1c50);
    uVar36 = 0;
    uVar37 = param_4 & 0x7ffffff0;
    uVar38 = param_4 & 0x7ffffffc;
    uVar35 = param_8 & 0x7ffffffc;
    uVar39 = param_8 & 0x7ffffff0;
    iVar62 = _UNK_005b0160;
    iVar63 = _UNK_005b0164;
    iVar64 = _UNK_005b0168;
    iVar54 = _UNK_005b016c;
    do {
      uVar45 = 0;
      if (0 < (int)param_4) {
        if (param_4 < 4) {
          uVar44 = 0xc0000000;
          uVar43 = 0;
code_r0x00392710:
          do {
            uVar42 = uVar43 + 1;
            uVar44 = uVar44 + *(int *)(*(long *)(param_3 + uVar43 * 8) + uVar36 * 8) *
                              (int)*(short *)(param_2 + uVar43 * 2);
            uVar43 = uVar42;
          } while (param_4 != uVar42);
        }
        else if (param_4 < 0x10) {
          uVar45 = 0xc0000000;
          uVar44 = 0xc0000000;
          uVar43 = 0;
code_r0x00392652:
          auVar49 = ZEXT464(uVar44);
          auVar53 = ZEXT464(uVar45);
          do {
            lVar1 = *(long *)(param_3 + uVar43 * 8);
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_2 + uVar43 * 2);
            auVar56 = vpmovsxwd_avx(auVar3);
            uVar43 = uVar43 + 4;
            auVar31 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + uVar36 * 8)),auVar56);
            auVar17._0_4_ = auVar31._0_4_ + auVar49._0_4_;
            auVar17._4_4_ = auVar31._4_4_ + auVar49._4_4_;
            auVar17._8_4_ = auVar31._8_4_ + auVar49._8_4_;
            auVar17._12_4_ = auVar31._12_4_ + auVar49._12_4_;
            auVar49 = ZEXT1664(auVar17);
            auVar56 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + 4 + uVar36 * 8)),auVar56);
            auVar18._0_4_ = auVar56._0_4_ + auVar53._0_4_;
            auVar18._4_4_ = auVar56._4_4_ + auVar53._4_4_;
            auVar18._8_4_ = auVar56._8_4_ + auVar53._8_4_;
            auVar18._12_4_ = auVar56._12_4_ + auVar53._12_4_;
            auVar53 = ZEXT1664(auVar18);
          } while (uVar38 != uVar43);
          auVar56 = vpshufd_avx(auVar18,0xee);
          auVar19._0_4_ = auVar18._0_4_ + auVar56._0_4_;
          auVar19._4_4_ = auVar18._4_4_ + auVar56._4_4_;
          auVar19._8_4_ = auVar18._8_4_ + auVar56._8_4_;
          auVar19._12_4_ = auVar18._12_4_ + auVar56._12_4_;
          vpshufd_avx(auVar19,0x55);
          auVar56 = vpshufd_avx(auVar17,0xee);
          auVar20._0_4_ = auVar17._0_4_ + auVar56._0_4_;
          auVar20._4_4_ = auVar17._4_4_ + auVar56._4_4_;
          auVar20._8_4_ = auVar17._8_4_ + auVar56._8_4_;
          auVar20._12_4_ = auVar17._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar20,0x55);
          uVar44 = auVar20._0_4_ + auVar56._0_4_;
          uVar43 = (ulong)uVar38;
          if (uVar38 != param_4) goto code_r0x00392710;
        }
        else {
          iVar82 = 0;
          iVar79 = 0;
          iVar83 = 0;
          iVar54 = 0;
          iVar57 = 0;
          iVar58 = 0;
          iVar59 = 0;
          uVar43 = 0;
          iVar84 = 0;
          iVar50 = 0;
          iVar85 = 0;
          iVar86 = 0;
          iVar66 = 0;
          iVar74 = 0;
          iVar87 = 0;
          iVar88 = 0;
          iVar64 = 0;
          iVar68 = 0;
          iVar69 = 0;
          iVar70 = 0;
          iVar40 = 0;
          iVar72 = 0;
          iVar52 = 0;
          iVar75 = 0;
          iVar46 = 0;
          iVar78 = 0;
          iVar76 = 0;
          iVar80 = 0;
          iVar63 = _UNK_005e48a4;
          iVar62 = _UNK_005e48a4;
          iVar73 = iVar82;
          iVar51 = iVar79;
          iVar81 = iVar83;
          do {
            lVar1 = *(long *)(param_3 + uVar43 * 4);
            auVar56._8_8_ = 0;
            auVar56._0_8_ = *(ulong *)(param_2 + uVar43);
            auVar56 = vpmovsxwd_avx(auVar56);
            lVar2 = *(long *)(param_3 + 0x20 + uVar43 * 4);
            lVar9 = *(long *)(param_3 + 0x40 + uVar43 * 4);
            auVar31 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + uVar36 * 8)),auVar56);
            auVar29 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + 4 + uVar36 * 8)),auVar56);
            iVar62 = auVar31._0_4_ + iVar62;
            iVar73 = auVar31._4_4_ + iVar73;
            iVar51 = auVar31._8_4_ + iVar51;
            iVar81 = auVar31._12_4_ + iVar81;
            auVar31._8_8_ = 0;
            auVar31._0_8_ = *(ulong *)(param_2 + 8 + uVar43);
            auVar56 = vpmovsxwd_avx(auVar31);
            iVar63 = iVar63 + auVar29._0_4_;
            iVar82 = iVar82 + auVar29._4_4_;
            iVar79 = iVar79 + auVar29._8_4_;
            iVar83 = iVar83 + auVar29._12_4_;
            lVar1 = *(long *)(param_3 + 0x60 + uVar43 * 4);
            auVar31 = vpmulld_avx(ZEXT416(*(uint *)(lVar2 + uVar36 * 8)),auVar56);
            auVar30 = vpmulld_avx(ZEXT416(*(uint *)(lVar2 + 4 + uVar36 * 8)),auVar56);
            iVar64 = iVar64 + auVar31._0_4_;
            iVar68 = iVar68 + auVar31._4_4_;
            iVar69 = iVar69 + auVar31._8_4_;
            iVar70 = iVar70 + auVar31._12_4_;
            auVar29._8_8_ = 0;
            auVar29._0_8_ = *(ulong *)(param_2 + 0x10 + uVar43);
            auVar56 = vpmovsxwd_avx(auVar29);
            iVar54 = auVar30._0_4_ + iVar54;
            iVar57 = auVar30._4_4_ + iVar57;
            iVar58 = auVar30._8_4_ + iVar58;
            iVar59 = auVar30._12_4_ + iVar59;
            auVar31 = vpmulld_avx(ZEXT416(*(uint *)(lVar9 + uVar36 * 8)),auVar56);
            auVar29 = vpmulld_avx(ZEXT416(*(uint *)(lVar9 + 4 + uVar36 * 8)),auVar56);
            iVar40 = iVar40 + auVar31._0_4_;
            iVar72 = iVar72 + auVar31._4_4_;
            iVar52 = iVar52 + auVar31._8_4_;
            iVar75 = iVar75 + auVar31._12_4_;
            auVar30._8_8_ = 0;
            auVar30._0_8_ = *(ulong *)(param_2 + 0x18 + uVar43);
            auVar56 = vpmovsxwd_avx(auVar30);
            iVar84 = iVar84 + auVar29._0_4_;
            iVar50 = iVar50 + auVar29._4_4_;
            iVar85 = iVar85 + auVar29._8_4_;
            iVar86 = iVar86 + auVar29._12_4_;
            uVar43 = uVar43 + 0x20;
            auVar31 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + uVar36 * 8)),auVar56);
            auVar56 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + 4 + uVar36 * 8)),auVar56);
            iVar46 = iVar46 + auVar31._0_4_;
            iVar78 = iVar78 + auVar31._4_4_;
            iVar76 = iVar76 + auVar31._8_4_;
            iVar80 = iVar80 + auVar31._12_4_;
            iVar66 = iVar66 + auVar56._0_4_;
            iVar74 = iVar74 + auVar56._4_4_;
            iVar87 = iVar87 + auVar56._8_4_;
            iVar88 = iVar88 + auVar56._12_4_;
          } while ((param_4 >> 4) << 5 != uVar43);
          auVar48._0_4_ = iVar66 + iVar84 + iVar63 + iVar54;
          auVar48._4_4_ = iVar74 + iVar50 + iVar82 + iVar57;
          auVar48._8_4_ = iVar87 + iVar85 + iVar79 + iVar58;
          auVar48._12_4_ = iVar88 + iVar86 + iVar83 + iVar59;
          auVar14._0_4_ = iVar46 + iVar40 + iVar64 + iVar62;
          auVar14._4_4_ = iVar78 + iVar72 + iVar68 + iVar73;
          auVar14._8_4_ = iVar76 + iVar52 + iVar69 + iVar51;
          auVar14._12_4_ = iVar80 + iVar75 + iVar70 + iVar81;
          auVar56 = vpshufd_avx(auVar48,0xee);
          auVar15._0_4_ = auVar48._0_4_ + auVar56._0_4_;
          auVar15._4_4_ = auVar48._4_4_ + auVar56._4_4_;
          auVar15._8_4_ = auVar48._8_4_ + auVar56._8_4_;
          auVar15._12_4_ = auVar48._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar15,0x55);
          uVar45 = auVar15._0_4_ + auVar56._0_4_;
          auVar56 = vpshufd_avx(auVar14,0xee);
          auVar16._0_4_ = auVar14._0_4_ + auVar56._0_4_;
          auVar16._4_4_ = auVar14._4_4_ + auVar56._4_4_;
          auVar16._8_4_ = auVar14._8_4_ + auVar56._8_4_;
          auVar16._12_4_ = auVar14._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar16,0x55);
          uVar44 = auVar16._0_4_ + auVar56._0_4_;
          if (uVar37 != param_4) {
            auVar61 = ZEXT1664(_UNK_005b2320);
            auVar71 = ZEXT864(_UNK_005b1c50);
            uVar43 = (ulong)uVar37;
            iVar62 = _UNK_005b0160;
            iVar63 = _UNK_005b0164;
            iVar64 = _UNK_005b0168;
            iVar54 = _UNK_005b016c;
            if ((param_4 & 0xc) == 0) goto code_r0x00392710;
            goto code_r0x00392652;
          }
          auVar61 = ZEXT1664(_UNK_005b2320);
          auVar71 = ZEXT864(_UNK_005b1c50);
          iVar62 = _UNK_005b0160;
          iVar63 = _UNK_005b0164;
          iVar64 = _UNK_005b0168;
          iVar54 = _UNK_005b016c;
        }
        uVar45 = ((int)uVar44 >> 0xe) + 0x10000;
      }
      if ((int)param_8 < 1) {
        iVar40 = -0x10000;
      }
      else {
        if (param_8 < 4) {
          uVar44 = 0xc0000000;
          uVar43 = 0;
code_r0x00392b80:
          do {
            uVar42 = uVar43 + 1;
            uVar44 = uVar44 + (int)*(short *)(param_5 + uVar43 * 2) *
                              *(int *)(*(long *)(param_7 + uVar43 * 8) + uVar36 * 4);
            uVar43 = uVar42;
          } while (param_8 != uVar42);
        }
        else if (param_8 < 0x10) {
          uVar44 = 0xc0000000;
          uVar41 = 0xc0000000;
          uVar43 = 0;
code_r0x00392ab2:
          auVar53 = ZEXT464(uVar44);
          auVar49 = ZEXT464(uVar41);
          do {
            lVar1 = uVar43 * 8;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_5 + uVar43 * 2);
            auVar56 = vpmovsxwd_avx(auVar8);
            lVar2 = uVar43 * 8;
            uVar43 = uVar43 + 4;
            auVar31 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + lVar1) + uVar36 * 4)),
                                  auVar56);
            auVar25._0_4_ = auVar31._0_4_ + auVar49._0_4_;
            auVar25._4_4_ = auVar31._4_4_ + auVar49._4_4_;
            auVar25._8_4_ = auVar31._8_4_ + auVar49._8_4_;
            auVar25._12_4_ = auVar31._12_4_ + auVar49._12_4_;
            auVar49 = ZEXT1664(auVar25);
            auVar56 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + lVar2) + uVar36 * 4)),
                                  auVar56);
            auVar26._0_4_ = auVar56._0_4_ + auVar53._0_4_;
            auVar26._4_4_ = auVar56._4_4_ + auVar53._4_4_;
            auVar26._8_4_ = auVar56._8_4_ + auVar53._8_4_;
            auVar26._12_4_ = auVar56._12_4_ + auVar53._12_4_;
            auVar53 = ZEXT1664(auVar26);
          } while (uVar35 != uVar43);
          auVar56 = vpshufd_avx(auVar26,0xee);
          auVar27._0_4_ = auVar26._0_4_ + auVar56._0_4_;
          auVar27._4_4_ = auVar26._4_4_ + auVar56._4_4_;
          auVar27._8_4_ = auVar26._8_4_ + auVar56._8_4_;
          auVar27._12_4_ = auVar26._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar27,0x55);
          uVar44 = auVar27._0_4_ + auVar56._0_4_;
          auVar56 = vpshufd_avx(auVar25,0xee);
          auVar28._0_4_ = auVar25._0_4_ + auVar56._0_4_;
          auVar28._4_4_ = auVar25._4_4_ + auVar56._4_4_;
          auVar28._8_4_ = auVar25._8_4_ + auVar56._8_4_;
          auVar28._12_4_ = auVar25._12_4_ + auVar56._12_4_;
          vpshufd_avx(auVar28,0x55);
          uVar43 = (ulong)uVar35;
          if (uVar35 != param_8) goto code_r0x00392b80;
        }
        else {
          iVar82 = 0;
          iVar51 = 0;
          iVar87 = 0;
          auVar61 = ZEXT1664((undefined1  [16])0x0);
          uVar43 = 0;
          iVar84 = 0;
          iVar72 = 0;
          iVar58 = 0;
          iVar70 = 0;
          iVar46 = 0;
          iVar50 = 0;
          iVar52 = 0;
          iVar59 = 0;
          iVar63 = 0;
          iVar73 = 0;
          iVar74 = 0;
          iVar76 = 0;
          iVar54 = 0;
          iVar68 = 0;
          iVar79 = 0;
          iVar81 = 0;
          iVar40 = 0;
          iVar57 = 0;
          iVar69 = 0;
          iVar83 = 0;
          iVar64 = _UNK_005e48a4;
          iVar62 = _UNK_005e48a4;
          iVar66 = iVar82;
          iVar78 = iVar51;
          iVar85 = iVar87;
          do {
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_5 + uVar43);
            auVar56 = vpmovsxwd_avx(auVar4);
            auVar31 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + uVar43 * 4) + uVar36 * 4)),
                                  auVar56);
            iVar62 = iVar62 + auVar31._0_4_;
            iVar66 = iVar66 + auVar31._4_4_;
            iVar78 = iVar78 + auVar31._8_4_;
            iVar85 = iVar85 + auVar31._12_4_;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + 8 + uVar43);
            auVar31 = vpmovsxwd_avx(auVar5);
            auVar29 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x20 + uVar43 * 4) +
                                                   uVar36 * 4)),auVar31);
            iVar63 = iVar63 + auVar29._0_4_;
            iVar73 = iVar73 + auVar29._4_4_;
            iVar74 = iVar74 + auVar29._8_4_;
            iVar76 = iVar76 + auVar29._12_4_;
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + 0x10 + uVar43);
            auVar29 = vpmovsxwd_avx(auVar6);
            auVar56 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + uVar43 * 4) + uVar36 * 4)),
                                  auVar56);
            auVar30 = vpmulld_avx(auVar29,ZEXT416(*(uint *)(*(long *)(param_6 + 0x40 + uVar43 * 4) +
                                                           uVar36 * 4)));
            iVar64 = iVar64 + auVar56._0_4_;
            iVar82 = iVar82 + auVar56._4_4_;
            iVar51 = iVar51 + auVar56._8_4_;
            iVar87 = iVar87 + auVar56._12_4_;
            iStack_a8 = auVar61._0_4_;
            iStack_a4 = auVar61._4_4_;
            iStack_a0 = auVar61._8_4_;
            iStack_9c = auVar61._12_4_;
            iVar54 = iVar54 + auVar30._0_4_;
            iVar68 = iVar68 + auVar30._4_4_;
            iVar79 = iVar79 + auVar30._8_4_;
            iVar81 = iVar81 + auVar30._12_4_;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + 0x18 + uVar43);
            auVar56 = vpmovsxwd_avx(auVar7);
            auVar30 = vpmulld_avx(auVar56,ZEXT416(*(uint *)(*(long *)(param_6 + 0x60 + uVar43 * 4) +
                                                           uVar36 * 4)));
            auVar31 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x20 + uVar43 * 4) +
                                                   uVar36 * 4)),auVar31);
            iStack_a8 = auVar31._0_4_ + iStack_a8;
            iStack_a4 = auVar31._4_4_ + iStack_a4;
            iStack_a0 = auVar31._8_4_ + iStack_a0;
            iStack_9c = auVar31._12_4_ + iStack_9c;
            auVar61 = ZEXT1664(CONCAT412(iStack_9c,CONCAT48(iStack_a0,CONCAT44(iStack_a4,iStack_a8))
                                        ));
            lVar1 = uVar43 * 4;
            iVar40 = iVar40 + auVar30._0_4_;
            iVar57 = iVar57 + auVar30._4_4_;
            iVar69 = iVar69 + auVar30._8_4_;
            iVar83 = iVar83 + auVar30._12_4_;
            auVar31 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x40 + uVar43 * 4) +
                                                   uVar36 * 4)),auVar29);
            uVar43 = uVar43 + 0x20;
            iVar84 = iVar84 + auVar31._0_4_;
            iVar72 = iVar72 + auVar31._4_4_;
            iVar58 = iVar58 + auVar31._8_4_;
            iVar70 = iVar70 + auVar31._12_4_;
            auVar56 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x60 + lVar1) + uVar36 * 4))
                                  ,auVar56);
            iVar46 = auVar56._0_4_ + iVar46;
            iVar50 = auVar56._4_4_ + iVar50;
            iVar52 = auVar56._8_4_ + iVar52;
            iVar59 = auVar56._12_4_ + iVar59;
          } while ((param_8 >> 4) << 5 != uVar43);
          auVar21._0_4_ = iVar46 + iVar84 + iVar64 + iStack_a8;
          auVar21._4_4_ = iVar50 + iVar72 + iVar82 + iStack_a4;
          auVar21._8_4_ = iVar52 + iVar58 + iVar51 + iStack_a0;
          auVar21._12_4_ = iVar59 + iVar70 + iVar87 + iStack_9c;
          auVar56 = vpshufd_avx(auVar21,0xee);
          auVar22._0_4_ = auVar21._0_4_ + auVar56._0_4_;
          auVar22._4_4_ = auVar21._4_4_ + auVar56._4_4_;
          auVar22._8_4_ = auVar21._8_4_ + auVar56._8_4_;
          auVar22._12_4_ = auVar21._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar22,0x55);
          uVar44 = auVar22._0_4_ + auVar56._0_4_;
          auVar23._0_4_ = iVar40 + iVar54 + iVar63 + iVar62;
          auVar23._4_4_ = iVar57 + iVar68 + iVar73 + iVar66;
          auVar23._8_4_ = iVar69 + iVar79 + iVar74 + iVar78;
          auVar23._12_4_ = iVar83 + iVar81 + iVar76 + iVar85;
          auVar56 = vpshufd_avx(auVar23,0xee);
          auVar24._0_4_ = auVar23._0_4_ + auVar56._0_4_;
          auVar24._4_4_ = auVar23._4_4_ + auVar56._4_4_;
          auVar24._8_4_ = auVar23._8_4_ + auVar56._8_4_;
          auVar24._12_4_ = auVar23._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar24,0x55);
          uVar41 = auVar24._0_4_ + auVar56._0_4_;
          if (uVar39 != param_8) {
            auVar61 = ZEXT1664(_UNK_005b2320);
            auVar71 = ZEXT864(_UNK_005b1c50);
            uVar43 = (ulong)uVar39;
            iVar62 = _UNK_005b0160;
            iVar63 = _UNK_005b0164;
            iVar64 = _UNK_005b0168;
            iVar54 = _UNK_005b016c;
            if ((param_8 & 0xc) == 0) goto code_r0x00392b80;
            goto code_r0x00392ab2;
          }
          auVar61 = ZEXT1664(_UNK_005b2320);
          auVar71 = ZEXT864(_UNK_005b1c50);
          iVar62 = _UNK_005b0160;
          iVar63 = _UNK_005b0164;
          iVar64 = _UNK_005b0168;
          iVar54 = _UNK_005b016c;
        }
        iVar40 = (int)uVar44 >> 0xe;
      }
      auVar31 = vpshufd_avx(ZEXT416(uVar45),0xe0);
      iVar40 = *(int *)(param_1 + 0x9da8) * iVar40;
      auVar47._8_8_ = 0;
      auVar47._0_8_ = *(ulong *)(param_1 + 0x9d9c);
      auVar56 = vpshufb_avx(auVar47,auVar61._0_16_);
      auVar31 = vpsubd_avx(auVar31,auVar56);
      auVar60._4_4_ = iVar40;
      auVar60._0_4_ = iVar40;
      auVar60._8_4_ = iVar40;
      auVar60._12_4_ = iVar40;
      auVar55._8_8_ = 0;
      auVar55._0_8_ = *(ulong *)(param_1 + 0x9dac);
      auVar56 = vpblendd_avx2(auVar55,auVar47,2);
      auVar56 = vpshufd_avx(auVar56,0x15);
      auVar56 = vpmulld_avx(auVar56,auVar31);
      iVar84 = auVar56._0_4_ + iVar62;
      iVar46 = auVar56._4_4_ + iVar63;
      iVar66 = auVar56._8_4_ + iVar64;
      iVar73 = auVar56._12_4_ + iVar54;
      auVar56 = vpblendd_avx2(auVar55,auVar56,0xc);
      auVar56 = vpshufd_avx(auVar56,0x97);
      auVar10._0_4_ = auVar56._0_4_ + iVar40;
      auVar10._4_4_ = auVar56._4_4_ + iVar40;
      auVar10._8_4_ = auVar56._8_4_ + iVar40;
      auVar10._12_4_ = auVar56._12_4_ + iVar40;
      auVar56 = vpmulld_avx(auVar56,auVar60);
      auVar56 = vpblendd_avx2(auVar10,auVar56,6);
      auVar11._0_4_ = auVar56._0_4_ + iVar84;
      auVar11._4_4_ = auVar56._4_4_ + iVar46;
      auVar11._8_4_ = auVar56._8_4_ + iVar66;
      auVar11._12_4_ = auVar56._12_4_ + iVar73;
      auVar56 = vpshufd_avx(auVar56,0xee);
      auVar12._0_4_ = iVar84 + auVar56._0_4_;
      auVar12._4_4_ = iVar46 + auVar56._4_4_;
      auVar12._8_4_ = iVar66 + auVar56._8_4_;
      auVar12._12_4_ = iVar73 + auVar56._12_4_;
      auVar56 = vpsrad_avx(auVar11,0xe);
      auVar48 = vpsrad_avx(auVar12,0xe);
      auVar13._0_4_ = iVar33 + auVar56._0_4_;
      auVar13._4_4_ = iVar33 + auVar56._4_4_;
      auVar13._8_4_ = iVar33 + auVar56._8_4_;
      auVar13._12_4_ = iVar33 + auVar56._12_4_;
      auVar31 = vpcmpgtd_avx(auVar56,auVar67);
      auVar56 = vpcmpgtd_avx(auVar77,auVar48);
      auVar29 = vpminud_avx(auVar13,auVar65);
      auVar30 = vpmovsxdq_avx(auVar56);
      auVar56 = vpcmpeqd_avx(auVar13,auVar29);
      uVar45 = vmovmskpd_avx(auVar30);
      auVar56 = vblendvps_avx(auVar31,auVar13,auVar56);
      auVar56 = vpshufb_avx(auVar56,auVar71._0_16_);
      *(long *)(param_10 + 1) = auVar56._0_8_;
      sVar32 = ((ushort)uVar45 & 1) - 1;
      if ((int)auVar48._0_2_ == auVar48._0_4_) {
        sVar32 = auVar48._0_2_ + -0x8000;
      }
      *param_10 = sVar32;
      sVar32 = ((ushort)(uVar45 >> 1) & 0x7f) - 1;
      if ((int)auVar48._4_2_ == auVar48._4_4_) {
        sVar32 = auVar48._4_2_ + -0x8000;
      }
      uVar36 = uVar36 + 1;
      param_10[5] = sVar32;
      param_10 = param_10 + 6;
    } while (uVar36 != uVar34);
  }
  return;
}

