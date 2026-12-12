/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgba64le_full_X_c
               (long param_1,long param_2,long param_3,uint param_4,long param_5,long param_6,
               long param_7,uint param_8,long param_9,undefined8 *param_10,uint param_11)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  int iVar35;
  int iVar36;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  int iVar37;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  int iVar38;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  uint uVar42;
  int iVar43;
  uint uVar44;
  uint uVar45;
  int iVar46;
  ulong uVar47;
  uint uVar48;
  uint uVar49;
  ulong uVar51;
  uint uVar52;
  ulong uVar54;
  ulong uVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [64];
  undefined1 auVar58 [64];
  undefined1 auVar59 [64];
  undefined1 auVar60 [64];
  int iVar61;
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
  undefined1 auVar74 [64];
  int iVar76;
  undefined1 auVar75 [64];
  int iVar78;
  undefined1 auVar77 [64];
  undefined1 auVar79 [64];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  ulong uVar50;
  ulong uVar53;
  
  if (0 < (int)param_11) {
    auVar60 = ZEXT464(_UNK_005e48a4);
    auVar74 = ZEXT1664(_UNK_005b02e0);
    auVar75 = ZEXT1664(_UNK_005b0fc0);
    auVar77 = ZEXT1664(_UNK_005b1ec0);
    auVar79 = ZEXT1664(_UNK_005b2310);
    auVar59 = ZEXT864(_UNK_005b1c50);
    uVar54 = 0;
    uVar48 = param_4 & 0x7ffffff0;
    uVar50 = (ulong)uVar48;
    uVar52 = param_4 & 0x7ffffffc;
    uVar53 = (ulong)uVar52;
    uVar55 = (ulong)((param_4 >> 4) << 5);
    uVar44 = param_8 & 0x7ffffffc;
    uVar42 = param_8 & 0x7ffffff0;
    iVar61 = _UNK_005b21c0;
    iVar62 = _UNK_005b21c4;
    iVar63 = _UNK_005b21c8;
    iVar64 = _UNK_005b21cc;
    do {
      iVar46 = 0;
      auVar56 = auVar60._0_16_;
      if (0 < (int)param_4) {
        if (param_4 < 4) {
          uVar45 = 0xc0000000;
          uVar47 = 0;
code_r0x00358e60:
          do {
            uVar51 = uVar47 + 1;
            uVar45 = uVar45 + (int)*(short *)(param_2 + uVar47 * 2) *
                              *(int *)(*(long *)(param_3 + uVar47 * 8) + uVar54 * 4);
            uVar47 = uVar51;
          } while (param_4 != uVar51);
        }
        else if (param_4 < 0x10) {
          uVar45 = 0xc0000000;
          uVar47 = 0;
code_r0x00358de4:
          auVar57 = ZEXT464(uVar45);
          do {
            lVar2 = uVar47 * 8;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_2 + uVar47 * 2);
            auVar39 = vpmovsxwd_avx(auVar4);
            uVar47 = uVar47 + 4;
            auVar39 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + lVar2) + uVar54 * 4)),
                                  auVar39);
            auVar18._0_4_ = auVar39._0_4_ + auVar57._0_4_;
            auVar18._4_4_ = auVar39._4_4_ + auVar57._4_4_;
            auVar18._8_4_ = auVar39._8_4_ + auVar57._8_4_;
            auVar18._12_4_ = auVar39._12_4_ + auVar57._12_4_;
            auVar57 = ZEXT1664(auVar18);
          } while (uVar53 != uVar47);
          auVar39 = vpshufd_avx(auVar18,0xee);
          auVar19._0_4_ = auVar18._0_4_ + auVar39._0_4_;
          auVar19._4_4_ = auVar18._4_4_ + auVar39._4_4_;
          auVar19._8_4_ = auVar18._8_4_ + auVar39._8_4_;
          auVar19._12_4_ = auVar18._12_4_ + auVar39._12_4_;
          auVar39 = vpshufd_avx(auVar19,0x55);
          uVar45 = auVar19._0_4_ + auVar39._0_4_;
          uVar47 = uVar53;
          if (uVar52 != param_4) goto code_r0x00358e60;
        }
        else {
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          uVar47 = 0;
          iVar46 = 0;
          iVar65 = 0;
          iVar66 = 0;
          iVar68 = 0;
          iVar43 = 0;
          iVar71 = 0;
          iVar67 = 0;
          iVar72 = 0;
          auVar39 = auVar56;
          do {
            auVar40._8_8_ = 0;
            auVar40._0_8_ = *(ulong *)(param_2 + uVar47);
            auVar40 = vpmovsxwd_avx(auVar40);
            auVar40 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + uVar47 * 4) + uVar54 * 4)),
                                  auVar40);
            auVar15._0_4_ = auVar39._0_4_ + auVar40._0_4_;
            auVar15._4_4_ = auVar39._4_4_ + auVar40._4_4_;
            auVar15._8_4_ = auVar39._8_4_ + auVar40._8_4_;
            auVar15._12_4_ = auVar39._12_4_ + auVar40._12_4_;
            auVar39._8_8_ = 0;
            auVar39._0_8_ = *(ulong *)(param_2 + 8 + uVar47);
            auVar39 = vpmovsxwd_avx(auVar39);
            lVar2 = uVar47 * 4;
            auVar39 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x20 + uVar47 * 4) +
                                                   uVar54 * 4)),auVar39);
            iVar70 = auVar39._0_4_ + auVar57._0_4_;
            iVar69 = auVar39._4_4_ + auVar57._4_4_;
            iVar73 = auVar39._8_4_ + auVar57._8_4_;
            iVar76 = auVar39._12_4_ + auVar57._12_4_;
            auVar57 = ZEXT1664(CONCAT412(iVar76,CONCAT48(iVar73,CONCAT44(iVar69,iVar70))));
            auVar41._8_8_ = 0;
            auVar41._0_8_ = *(ulong *)(param_2 + 0x10 + uVar47);
            auVar39 = vpmovsxwd_avx(auVar41);
            auVar39 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x40 + uVar47 * 4) +
                                                   uVar54 * 4)),auVar39);
            iVar46 = iVar46 + auVar39._0_4_;
            iVar65 = iVar65 + auVar39._4_4_;
            iVar66 = iVar66 + auVar39._8_4_;
            iVar68 = iVar68 + auVar39._12_4_;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_2 + 0x18 + uVar47);
            auVar39 = vpmovsxwd_avx(auVar3);
            uVar47 = uVar47 + 0x20;
            auVar39 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x60 + lVar2) + uVar54 * 4))
                                  ,auVar39);
            iVar43 = iVar43 + auVar39._0_4_;
            iVar71 = iVar71 + auVar39._4_4_;
            iVar67 = iVar67 + auVar39._8_4_;
            iVar72 = iVar72 + auVar39._12_4_;
            auVar39 = auVar15;
          } while (uVar55 != uVar47);
          auVar16._0_4_ = iVar43 + iVar46 + auVar15._0_4_ + iVar70;
          auVar16._4_4_ = iVar71 + iVar65 + auVar15._4_4_ + iVar69;
          auVar16._8_4_ = iVar67 + iVar66 + auVar15._8_4_ + iVar73;
          auVar16._12_4_ = iVar72 + iVar68 + auVar15._12_4_ + iVar76;
          auVar39 = vpshufd_avx(auVar16,0xee);
          auVar17._0_4_ = auVar16._0_4_ + auVar39._0_4_;
          auVar17._4_4_ = auVar16._4_4_ + auVar39._4_4_;
          auVar17._8_4_ = auVar16._8_4_ + auVar39._8_4_;
          auVar17._12_4_ = auVar16._12_4_ + auVar39._12_4_;
          auVar39 = vpshufd_avx(auVar17,0x55);
          uVar45 = auVar17._0_4_ + auVar39._0_4_;
          if (uVar48 != param_4) {
            uVar47 = uVar50;
            if ((param_4 & 0xc) == 0) goto code_r0x00358e60;
            goto code_r0x00358de4;
          }
        }
        iVar46 = ((int)uVar45 >> 0xe) + 0x10000;
      }
      if ((int)param_8 < 1) {
        iVar43 = -0x10000;
      }
      else {
        if (param_8 < 4) {
          uVar45 = 0xc0000000;
          uVar47 = 0;
code_r0x003592e0:
          do {
            uVar51 = uVar47 + 1;
            uVar45 = uVar45 + (int)*(short *)(param_5 + uVar47 * 2) *
                              *(int *)(*(long *)(param_7 + uVar47 * 8) + uVar54 * 4);
            uVar47 = uVar51;
          } while (param_8 != uVar51);
        }
        else if (param_8 < 0x10) {
          uVar45 = 0xc0000000;
          uVar49 = 0xc0000000;
          uVar47 = 0;
code_r0x00359213:
          auVar58 = ZEXT464(uVar45);
          auVar57 = ZEXT464(uVar49);
          do {
            lVar2 = uVar47 * 8;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_5 + uVar47 * 2);
            auVar56 = vpmovsxwd_avx(auVar8);
            lVar1 = uVar47 * 8;
            uVar47 = uVar47 + 4;
            auVar39 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + lVar2) + uVar54 * 4)),
                                  auVar56);
            auVar26._0_4_ = auVar39._0_4_ + auVar57._0_4_;
            auVar26._4_4_ = auVar39._4_4_ + auVar57._4_4_;
            auVar26._8_4_ = auVar39._8_4_ + auVar57._8_4_;
            auVar26._12_4_ = auVar39._12_4_ + auVar57._12_4_;
            auVar57 = ZEXT1664(auVar26);
            auVar56 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + lVar1) + uVar54 * 4)),
                                  auVar56);
            auVar27._0_4_ = auVar56._0_4_ + auVar58._0_4_;
            auVar27._4_4_ = auVar56._4_4_ + auVar58._4_4_;
            auVar27._8_4_ = auVar56._8_4_ + auVar58._8_4_;
            auVar27._12_4_ = auVar56._12_4_ + auVar58._12_4_;
            auVar58 = ZEXT1664(auVar27);
          } while (uVar44 != uVar47);
          auVar56 = vpshufd_avx(auVar27,0xee);
          auVar28._0_4_ = auVar27._0_4_ + auVar56._0_4_;
          auVar28._4_4_ = auVar27._4_4_ + auVar56._4_4_;
          auVar28._8_4_ = auVar27._8_4_ + auVar56._8_4_;
          auVar28._12_4_ = auVar27._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar28,0x55);
          uVar45 = auVar28._0_4_ + auVar56._0_4_;
          auVar56 = vpshufd_avx(auVar26,0xee);
          auVar29._0_4_ = auVar26._0_4_ + auVar56._0_4_;
          auVar29._4_4_ = auVar26._4_4_ + auVar56._4_4_;
          auVar29._8_4_ = auVar26._8_4_ + auVar56._8_4_;
          auVar29._12_4_ = auVar26._12_4_ + auVar56._12_4_;
          vpshufd_avx(auVar29,0x55);
          uVar47 = (ulong)uVar44;
          if (uVar44 != param_8) goto code_r0x003592e0;
        }
        else {
          auVar59 = ZEXT1664((undefined1  [16])0x0);
          uVar47 = 0;
          iVar63 = 0;
          iVar71 = 0;
          iVar72 = 0;
          iVar76 = 0;
          iVar64 = 0;
          iVar66 = 0;
          iVar70 = 0;
          iVar78 = 0;
          iVar61 = 0;
          iVar43 = 0;
          iVar67 = 0;
          iVar69 = 0;
          iVar62 = 0;
          iVar65 = 0;
          iVar68 = 0;
          iVar73 = 0;
          auVar60 = ZEXT1664((undefined1  [16])0x0);
          auVar39 = auVar56;
          do {
            lVar2 = uVar47 * 4;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + uVar47);
            auVar40 = vpmovsxwd_avx(auVar5);
            auVar41 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + uVar47 * 4) + uVar54 * 4)),
                                  auVar40);
            auVar20._0_4_ = auVar41._0_4_ + auVar39._0_4_;
            auVar20._4_4_ = auVar41._4_4_ + auVar39._4_4_;
            auVar20._8_4_ = auVar41._8_4_ + auVar39._8_4_;
            auVar20._12_4_ = auVar41._12_4_ + auVar39._12_4_;
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + 8 + uVar47);
            auVar39 = vpmovsxwd_avx(auVar6);
            auVar40 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + uVar47 * 4) + uVar54 * 4)),
                                  auVar40);
            iStack_48 = auVar59._0_4_;
            iStack_44 = auVar59._4_4_;
            iStack_40 = auVar59._8_4_;
            iStack_3c = auVar59._12_4_;
            auVar41 = vpmulld_avx(auVar39,ZEXT416(*(uint *)(*(long *)(param_6 + 0x20 + uVar47 * 4) +
                                                           uVar54 * 4)));
            auVar21._0_4_ = auVar56._0_4_ + auVar40._0_4_;
            auVar21._4_4_ = auVar56._4_4_ + auVar40._4_4_;
            auVar21._8_4_ = auVar56._8_4_ + auVar40._8_4_;
            auVar21._12_4_ = auVar56._12_4_ + auVar40._12_4_;
            lVar1 = uVar47 * 4;
            iVar61 = iVar61 + auVar41._0_4_;
            iVar43 = iVar43 + auVar41._4_4_;
            iVar67 = iVar67 + auVar41._8_4_;
            iVar69 = iVar69 + auVar41._12_4_;
            auVar56._8_8_ = 0;
            auVar56._0_8_ = *(ulong *)(param_5 + 0x10 + uVar47);
            auVar56 = vpmovsxwd_avx(auVar56);
            auVar39 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x20 + uVar47 * 4) +
                                                   uVar54 * 4)),auVar39);
            auVar40 = vpmulld_avx(auVar56,ZEXT416(*(uint *)(*(long *)(param_6 + 0x40 + uVar47 * 4) +
                                                           uVar54 * 4)));
            iStack_48 = auVar39._0_4_ + iStack_48;
            iStack_44 = auVar39._4_4_ + iStack_44;
            iStack_40 = auVar39._8_4_ + iStack_40;
            iStack_3c = auVar39._12_4_ + iStack_3c;
            auVar59 = ZEXT1664(CONCAT412(iStack_3c,CONCAT48(iStack_40,CONCAT44(iStack_44,iStack_48))
                                        ));
            iVar62 = iVar62 + auVar40._0_4_;
            iVar65 = iVar65 + auVar40._4_4_;
            iVar68 = iVar68 + auVar40._8_4_;
            iVar73 = iVar73 + auVar40._12_4_;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + 0x18 + uVar47);
            auVar39 = vpmovsxwd_avx(auVar7);
            auVar56 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x40 + uVar47 * 4) +
                                                   uVar54 * 4)),auVar56);
            uVar47 = uVar47 + 0x20;
            auVar40 = vpmulld_avx(auVar39,ZEXT416(*(uint *)(*(long *)(param_6 + 0x60 + lVar2) +
                                                           uVar54 * 4)));
            iVar63 = iVar63 + auVar56._0_4_;
            iVar71 = iVar71 + auVar56._4_4_;
            iVar72 = iVar72 + auVar56._8_4_;
            iVar76 = iVar76 + auVar56._12_4_;
            auVar56 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x60 + lVar1) + uVar54 * 4))
                                  ,auVar39);
            iVar38 = auVar40._0_4_ + auVar60._0_4_;
            iVar35 = auVar40._4_4_ + auVar60._4_4_;
            iVar36 = auVar40._8_4_ + auVar60._8_4_;
            iVar37 = auVar40._12_4_ + auVar60._12_4_;
            auVar60 = ZEXT1664(CONCAT412(iVar37,CONCAT48(iVar36,CONCAT44(iVar35,iVar38))));
            iVar64 = iVar64 + auVar56._0_4_;
            iVar66 = iVar66 + auVar56._4_4_;
            iVar70 = iVar70 + auVar56._8_4_;
            iVar78 = iVar78 + auVar56._12_4_;
            auVar56 = auVar21;
            auVar39 = auVar20;
          } while ((param_8 >> 4) << 5 != uVar47);
          auVar22._0_4_ = iVar64 + iVar63 + auVar21._0_4_ + iStack_48;
          auVar22._4_4_ = iVar66 + iVar71 + auVar21._4_4_ + iStack_44;
          auVar22._8_4_ = iVar70 + iVar72 + auVar21._8_4_ + iStack_40;
          auVar22._12_4_ = iVar78 + iVar76 + auVar21._12_4_ + iStack_3c;
          auVar56 = vpshufd_avx(auVar22,0xee);
          auVar23._0_4_ = auVar22._0_4_ + auVar56._0_4_;
          auVar23._4_4_ = auVar22._4_4_ + auVar56._4_4_;
          auVar23._8_4_ = auVar22._8_4_ + auVar56._8_4_;
          auVar23._12_4_ = auVar22._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar23,0x55);
          uVar45 = auVar23._0_4_ + auVar56._0_4_;
          auVar24._0_4_ = iVar38 + iVar62 + iVar61 + auVar20._0_4_;
          auVar24._4_4_ = iVar35 + iVar65 + iVar43 + auVar20._4_4_;
          auVar24._8_4_ = iVar36 + iVar68 + iVar67 + auVar20._8_4_;
          auVar24._12_4_ = iVar37 + iVar73 + iVar69 + auVar20._12_4_;
          auVar56 = vpshufd_avx(auVar24,0xee);
          auVar25._0_4_ = auVar24._0_4_ + auVar56._0_4_;
          auVar25._4_4_ = auVar24._4_4_ + auVar56._4_4_;
          auVar25._8_4_ = auVar24._8_4_ + auVar56._8_4_;
          auVar25._12_4_ = auVar24._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar25,0x55);
          uVar49 = auVar25._0_4_ + auVar56._0_4_;
          iVar61 = _UNK_005b21c0;
          iVar62 = _UNK_005b21c4;
          iVar63 = _UNK_005b21c8;
          iVar64 = _UNK_005b21cc;
          if (uVar42 != param_8) {
            auVar60 = ZEXT464(_UNK_005e48a4);
            auVar74 = ZEXT1664(_UNK_005b02e0);
            auVar75 = ZEXT1664(_UNK_005b0fc0);
            auVar77 = ZEXT1664(_UNK_005b1ec0);
            auVar79 = ZEXT1664(_UNK_005b2310);
            auVar59 = ZEXT864(_UNK_005b1c50);
            uVar47 = (ulong)uVar42;
            if ((param_8 & 0xc) == 0) goto code_r0x003592e0;
            goto code_r0x00359213;
          }
          auVar60 = ZEXT464(_UNK_005e48a4);
          auVar74 = ZEXT1664(_UNK_005b02e0);
          auVar75 = ZEXT1664(_UNK_005b0fc0);
          auVar77 = ZEXT1664(_UNK_005b1ec0);
          auVar79 = ZEXT1664(_UNK_005b2310);
          auVar59 = ZEXT864(_UNK_005b1c50);
        }
        iVar43 = (int)uVar45 >> 0xe;
      }
      if (0 < (int)param_4) {
        if (param_4 < 4) {
          uVar47 = 0;
        }
        else {
          if (param_4 < 0x10) {
            uVar45 = 0xc0000000;
            uVar47 = 0;
          }
          else {
            auVar59 = ZEXT1664((undefined1  [16])0x0);
            uVar47 = 0;
            iVar65 = 0;
            iVar66 = 0;
            iVar68 = 0;
            iVar70 = 0;
            iVar71 = 0;
            iVar67 = 0;
            iVar72 = 0;
            iVar69 = 0;
            auVar56 = auVar60._0_16_;
            do {
              auVar9._8_8_ = 0;
              auVar9._0_8_ = *(ulong *)(param_2 + uVar47);
              auVar39 = vpmovsxwd_avx(auVar9);
              auVar39 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_9 + uVar47 * 4) + uVar54 * 4))
                                    ,auVar39);
              auVar30._0_4_ = auVar56._0_4_ + auVar39._0_4_;
              auVar30._4_4_ = auVar56._4_4_ + auVar39._4_4_;
              auVar30._8_4_ = auVar56._8_4_ + auVar39._8_4_;
              auVar30._12_4_ = auVar56._12_4_ + auVar39._12_4_;
              auVar10._8_8_ = 0;
              auVar10._0_8_ = *(ulong *)(param_2 + 8 + uVar47);
              auVar56 = vpmovsxwd_avx(auVar10);
              auVar56 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_9 + 0x20 + uVar47 * 4) +
                                                     uVar54 * 4)),auVar56);
              iVar73 = auVar56._0_4_ + auVar59._0_4_;
              iVar76 = auVar56._4_4_ + auVar59._4_4_;
              iVar78 = auVar56._8_4_ + auVar59._8_4_;
              iVar38 = auVar56._12_4_ + auVar59._12_4_;
              auVar59 = ZEXT1664(CONCAT412(iVar38,CONCAT48(iVar78,CONCAT44(iVar76,iVar73))));
              auVar11._8_8_ = 0;
              auVar11._0_8_ = *(ulong *)(param_2 + 0x10 + uVar47);
              auVar56 = vpmovsxwd_avx(auVar11);
              lVar2 = uVar47 * 4;
              auVar56 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_9 + 0x40 + uVar47 * 4) +
                                                     uVar54 * 4)),auVar56);
              iVar65 = iVar65 + auVar56._0_4_;
              iVar66 = iVar66 + auVar56._4_4_;
              iVar68 = iVar68 + auVar56._8_4_;
              iVar70 = iVar70 + auVar56._12_4_;
              auVar12._8_8_ = 0;
              auVar12._0_8_ = *(ulong *)(param_2 + 0x18 + uVar47);
              auVar56 = vpmovsxwd_avx(auVar12);
              uVar47 = uVar47 + 0x20;
              auVar56 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_9 + 0x60 + lVar2) + uVar54 * 4
                                                     )),auVar56);
              iVar71 = iVar71 + auVar56._0_4_;
              iVar67 = iVar67 + auVar56._4_4_;
              iVar72 = iVar72 + auVar56._8_4_;
              iVar69 = iVar69 + auVar56._12_4_;
              auVar56 = auVar30;
            } while (uVar55 != uVar47);
            auVar31._0_4_ = iVar71 + iVar65 + auVar30._0_4_ + iVar73;
            auVar31._4_4_ = iVar67 + iVar66 + auVar30._4_4_ + iVar76;
            auVar31._8_4_ = iVar72 + iVar68 + auVar30._8_4_ + iVar78;
            auVar31._12_4_ = iVar69 + iVar70 + auVar30._12_4_ + iVar38;
            auVar56 = vpshufd_avx(auVar31,0xee);
            auVar32._0_4_ = auVar31._0_4_ + auVar56._0_4_;
            auVar32._4_4_ = auVar31._4_4_ + auVar56._4_4_;
            auVar32._8_4_ = auVar31._8_4_ + auVar56._8_4_;
            auVar32._12_4_ = auVar31._12_4_ + auVar56._12_4_;
            auVar56 = vpshufd_avx(auVar32,0x55);
            uVar45 = auVar32._0_4_ + auVar56._0_4_;
            if (uVar48 == param_4) {
              auVar59 = ZEXT864(_UNK_005b1c50);
              goto code_r0x00358b76;
            }
            auVar59 = ZEXT864(_UNK_005b1c50);
            uVar47 = uVar50;
            if ((param_4 & 0xc) == 0) goto code_r0x00359540;
          }
          auVar57 = ZEXT464(uVar45);
          do {
            lVar2 = uVar47 * 8;
            auVar13._8_8_ = 0;
            auVar13._0_8_ = *(ulong *)(param_2 + uVar47 * 2);
            auVar56 = vpmovsxwd_avx(auVar13);
            uVar47 = uVar47 + 4;
            auVar56 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_9 + lVar2) + uVar54 * 4)),
                                  auVar56);
            auVar33._0_4_ = auVar56._0_4_ + auVar57._0_4_;
            auVar33._4_4_ = auVar56._4_4_ + auVar57._4_4_;
            auVar33._8_4_ = auVar56._8_4_ + auVar57._8_4_;
            auVar33._12_4_ = auVar56._12_4_ + auVar57._12_4_;
            auVar57 = ZEXT1664(auVar33);
          } while (uVar53 != uVar47);
          auVar56 = vpshufd_avx(auVar33,0xee);
          auVar34._0_4_ = auVar33._0_4_ + auVar56._0_4_;
          auVar34._4_4_ = auVar33._4_4_ + auVar56._4_4_;
          auVar34._8_4_ = auVar33._8_4_ + auVar56._8_4_;
          auVar34._12_4_ = auVar33._12_4_ + auVar56._12_4_;
          vpshufd_avx(auVar34,0x55);
          uVar47 = uVar53;
          if (uVar52 == param_4) goto code_r0x00358b76;
        }
code_r0x00359540:
        do {
          uVar47 = uVar47 + 1;
        } while (param_4 != uVar47);
      }
code_r0x00358b76:
      uVar54 = uVar54 + 1;
      auVar56 = vpsrad_avx(ZEXT416((uint)(iVar43 * *(int *)(param_1 + 0x9da4) + -0x1fffe000 +
                                         (iVar46 - *(int *)(param_1 + 0x9d9c)) *
                                         *(int *)(param_1 + 0x9da0))),0xe);
      auVar56 = vpblendd_avx2(auVar56,auVar56,0xc);
      auVar14._0_4_ = auVar56._0_4_ + iVar61;
      auVar14._4_4_ = auVar56._4_4_ + iVar62;
      auVar14._8_4_ = auVar56._8_4_ + iVar63;
      auVar14._12_4_ = auVar56._12_4_ + iVar64;
      auVar56 = vpcmpgtd_avx(auVar56,auVar75._0_16_);
      auVar39 = vpminud_avx(auVar14,auVar74._0_16_);
      auVar56 = vpand_avx(auVar77._0_16_,auVar56);
      auVar39 = vpcmpeqd_avx(auVar14,auVar39);
      auVar56 = vblendvps_avx(auVar56,auVar14,auVar39);
      auVar56 = vpsrlvd_avx2(auVar56,auVar79._0_16_);
      auVar56 = vpshufb_avx(auVar56,auVar59._0_16_);
      *param_10 = auVar56._0_8_;
      param_10 = param_10 + 1;
    } while (uVar54 != param_11);
  }
  return;
}

