/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2y216le_X_c(undefined8 param_1,long param_2,long param_3,uint param_4,long param_5,
                   long param_6,long param_7,uint param_8,undefined8 param_9,long param_10,
                   int param_11)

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
  int iVar10;
  int iVar11;
  int iVar29;
  int iVar31;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  int iVar37;
  undefined1 auVar20 [16];
  int iVar30;
  int iVar32;
  int iVar38;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  ushort uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  ushort uVar52;
  int iVar53;
  ulong uVar54;
  ulong uVar55;
  ushort uVar56;
  uint uVar57;
  int iVar58;
  ushort uVar59;
  ulong uVar60;
  undefined1 auVar61 [64];
  int iVar63;
  int iVar64;
  int iVar65;
  undefined1 auVar62 [64];
  int iVar66;
  int iVar67;
  int iVar68;
  int iVar69;
  undefined1 auVar70 [64];
  undefined1 auVar71 [64];
  int iVar72;
  int iVar73;
  int iVar74;
  undefined1 auVar75 [64];
  undefined1 auStack_a8 [16];
  
  uVar46 = param_11 + 1 >> 1;
  if (0 < (int)uVar46) {
    uVar55 = 0;
    uVar47 = param_4 & 0x7ffffff0;
    uVar48 = param_4 & 0x7ffffffc;
    uVar49 = param_8 & 0x7ffffff0;
    uVar50 = param_8 & 0x7ffffffc;
    do {
      if ((int)param_4 < 1) {
        uVar45 = 0;
        uVar56 = 0;
        if (0 < (int)param_8) goto code_r0x003bd563;
code_r0x003bd170:
        uVar52 = 0;
        uVar59 = 0;
      }
      else {
        if (param_4 < 4) {
          uVar57 = 0xc0004000;
          uVar51 = 0xc0004000;
          uVar60 = 0;
code_r0x003bd4f0:
          do {
            lVar9 = *(long *)(param_3 + uVar60 * 8);
            iVar53 = (int)*(short *)(param_2 + uVar60 * 2);
            uVar60 = uVar60 + 1;
            uVar51 = uVar51 + *(int *)(lVar9 + uVar55 * 8) * iVar53;
            uVar57 = uVar57 + iVar53 * *(int *)(lVar9 + 4 + uVar55 * 8);
          } while (param_4 != uVar60);
        }
        else if (param_4 < 0x10) {
          uVar57 = 0xc0004000;
          uVar51 = 0xc0004000;
          uVar60 = 0;
code_r0x003bd42c:
          auVar62 = ZEXT464(uVar57);
          auVar61 = ZEXT464(uVar51);
          do {
            lVar9 = *(long *)(param_3 + uVar60 * 8);
            auVar2._8_8_ = 0;
            auVar2._0_8_ = *(ulong *)(param_2 + uVar60 * 2);
            auVar40 = vpmovsxwd_avx(auVar2);
            uVar60 = uVar60 + 4;
            auVar44 = vpmulld_avx(ZEXT416(*(uint *)(lVar9 + uVar55 * 8)),auVar40);
            auVar15._0_4_ = auVar44._0_4_ + auVar61._0_4_;
            auVar15._4_4_ = auVar44._4_4_ + auVar61._4_4_;
            auVar15._8_4_ = auVar44._8_4_ + auVar61._8_4_;
            auVar15._12_4_ = auVar44._12_4_ + auVar61._12_4_;
            auVar61 = ZEXT1664(auVar15);
            auVar40 = vpmulld_avx(ZEXT416(*(uint *)(lVar9 + 4 + uVar55 * 8)),auVar40);
            auVar16._0_4_ = auVar40._0_4_ + auVar62._0_4_;
            auVar16._4_4_ = auVar40._4_4_ + auVar62._4_4_;
            auVar16._8_4_ = auVar40._8_4_ + auVar62._8_4_;
            auVar16._12_4_ = auVar40._12_4_ + auVar62._12_4_;
            auVar62 = ZEXT1664(auVar16);
          } while (uVar48 != uVar60);
          auVar40 = vpshufd_avx(auVar16,0xee);
          auVar17._0_4_ = auVar16._0_4_ + auVar40._0_4_;
          auVar17._4_4_ = auVar16._4_4_ + auVar40._4_4_;
          auVar17._8_4_ = auVar16._8_4_ + auVar40._8_4_;
          auVar17._12_4_ = auVar16._12_4_ + auVar40._12_4_;
          auVar40 = vpshufd_avx(auVar17,0x55);
          uVar57 = auVar17._0_4_ + auVar40._0_4_;
          auVar40 = vpshufd_avx(auVar15,0xee);
          auVar18._0_4_ = auVar15._0_4_ + auVar40._0_4_;
          auVar18._4_4_ = auVar15._4_4_ + auVar40._4_4_;
          auVar18._8_4_ = auVar15._8_4_ + auVar40._8_4_;
          auVar18._12_4_ = auVar15._12_4_ + auVar40._12_4_;
          auVar40 = vpshufd_avx(auVar18,0x55);
          uVar51 = auVar18._0_4_ + auVar40._0_4_;
          uVar60 = (ulong)uVar48;
          if (uVar48 != param_4) goto code_r0x003bd4f0;
        }
        else {
          auVar61 = ZEXT464(_UNK_005e4a90);
          auVar75 = ZEXT1264(ZEXT812(0));
          uVar60 = 0;
          auVar71 = ZEXT1664((undefined1  [16])0x0);
          iVar58 = 0;
          iVar67 = 0;
          iVar72 = 0;
          iVar64 = 0;
          auVar62 = ZEXT1664((undefined1  [16])0x0);
          iVar53 = 0;
          iVar66 = 0;
          iVar63 = 0;
          iVar68 = 0;
          auVar70 = ZEXT1664((undefined1  [16])0x0);
          auVar40 = ZEXT416(_UNK_005e4a90);
          do {
            lVar9 = *(long *)(param_3 + uVar60 * 4);
            auVar44._8_8_ = 0;
            auVar44._0_8_ = *(ulong *)(param_2 + uVar60);
            auVar44 = vpmovsxwd_avx(auVar44);
            lVar1 = *(long *)(param_3 + 0x20 + uVar60 * 4);
            auVar39 = vpmulld_avx(ZEXT416(*(uint *)(lVar9 + uVar55 * 8)),auVar44);
            lVar8 = *(long *)(param_3 + 0x40 + uVar60 * 4);
            auVar41 = vpmulld_avx(ZEXT416(*(uint *)(lVar9 + 4 + uVar55 * 8)),auVar44);
            auStack_a8._0_4_ = auVar75._0_4_;
            auStack_a8._4_4_ = auVar75._4_4_;
            auStack_a8._8_4_ = auVar75._8_4_;
            auStack_a8._12_4_ = auVar75._12_4_;
            iVar73 = auVar39._0_4_ + auVar61._0_4_;
            iVar10 = auVar39._4_4_ + auVar61._4_4_;
            iVar31 = auVar39._8_4_ + auVar61._8_4_;
            iVar33 = auVar39._12_4_ + auVar61._12_4_;
            auVar61 = ZEXT1664(CONCAT412(iVar33,CONCAT48(iVar31,CONCAT44(iVar10,iVar73))));
            auVar39._8_8_ = 0;
            auVar39._0_8_ = *(ulong *)(param_2 + 8 + uVar60);
            auVar44 = vpmovsxwd_avx(auVar39);
            auVar42._0_4_ = auVar41._0_4_ + auVar40._0_4_;
            auVar42._4_4_ = auVar41._4_4_ + auVar40._4_4_;
            auVar42._8_4_ = auVar41._8_4_ + auVar40._8_4_;
            auVar42._12_4_ = auVar41._12_4_ + auVar40._12_4_;
            lVar9 = *(long *)(param_3 + 0x60 + uVar60 * 4);
            auVar40 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + uVar55 * 8)),auVar44);
            auVar44 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + 4 + uVar55 * 8)),auVar44);
            iVar69 = auVar40._0_4_ + auVar62._0_4_;
            iVar11 = auVar40._4_4_ + auVar62._4_4_;
            iVar32 = auVar40._8_4_ + auVar62._8_4_;
            iVar34 = auVar40._12_4_ + auVar62._12_4_;
            auVar62 = ZEXT1664(CONCAT412(iVar34,CONCAT48(iVar32,CONCAT44(iVar11,iVar69))));
            auVar40._8_8_ = 0;
            auVar40._0_8_ = *(ulong *)(param_2 + 0x10 + uVar60);
            auVar40 = vpmovsxwd_avx(auVar40);
            auStack_a8._0_4_ = auStack_a8._0_4_ + auVar44._0_4_;
            auStack_a8._4_4_ = auStack_a8._4_4_ + auVar44._4_4_;
            auStack_a8._8_4_ = auStack_a8._8_4_ + auVar44._8_4_;
            auStack_a8._12_4_ = auStack_a8._12_4_ + auVar44._12_4_;
            auVar75 = ZEXT1664(CONCAT412(auStack_a8._12_4_,
                                         CONCAT48(auStack_a8._8_4_,
                                                  CONCAT44(auStack_a8._4_4_,auStack_a8._0_4_))));
            auVar44 = vpmulld_avx(ZEXT416(*(uint *)(lVar8 + uVar55 * 8)),auVar40);
            auVar39 = vpmulld_avx(ZEXT416(*(uint *)(lVar8 + 4 + uVar55 * 8)),auVar40);
            iVar53 = auVar44._0_4_ + iVar53;
            iVar66 = auVar44._4_4_ + iVar66;
            iVar63 = auVar44._8_4_ + iVar63;
            iVar68 = auVar44._12_4_ + iVar68;
            auVar41._8_8_ = 0;
            auVar41._0_8_ = *(ulong *)(param_2 + 0x18 + uVar60);
            auVar40 = vpmovsxwd_avx(auVar41);
            iVar65 = auVar39._0_4_ + auVar71._0_4_;
            iVar29 = auVar39._4_4_ + auVar71._4_4_;
            iVar37 = auVar39._8_4_ + auVar71._8_4_;
            iVar35 = auVar39._12_4_ + auVar71._12_4_;
            auVar71 = ZEXT1664(CONCAT412(iVar35,CONCAT48(iVar37,CONCAT44(iVar29,iVar65))));
            uVar60 = uVar60 + 0x20;
            auVar44 = vpmulld_avx(ZEXT416(*(uint *)(lVar9 + uVar55 * 8)),auVar40);
            auVar40 = vpmulld_avx(ZEXT416(*(uint *)(lVar9 + 4 + uVar55 * 8)),auVar40);
            iVar74 = auVar44._0_4_ + auVar70._0_4_;
            iVar30 = auVar44._4_4_ + auVar70._4_4_;
            iVar38 = auVar44._8_4_ + auVar70._8_4_;
            iVar36 = auVar44._12_4_ + auVar70._12_4_;
            auVar70 = ZEXT1664(CONCAT412(iVar36,CONCAT48(iVar38,CONCAT44(iVar30,iVar74))));
            iVar58 = iVar58 + auVar40._0_4_;
            iVar67 = iVar67 + auVar40._4_4_;
            iVar72 = iVar72 + auVar40._8_4_;
            iVar64 = iVar64 + auVar40._12_4_;
            auVar40 = auVar42;
          } while ((param_4 >> 4) << 5 != uVar60);
          auVar43._0_4_ = iVar58 + iVar65 + auStack_a8._0_4_ + auVar42._0_4_;
          auVar43._4_4_ = iVar67 + iVar29 + auStack_a8._4_4_ + auVar42._4_4_;
          auVar43._8_4_ = iVar72 + iVar37 + auStack_a8._8_4_ + auVar42._8_4_;
          auVar43._12_4_ = iVar64 + iVar35 + auStack_a8._12_4_ + auVar42._12_4_;
          auVar40 = vpshufd_avx(auVar43,0xee);
          auVar12._0_4_ = auVar43._0_4_ + auVar40._0_4_;
          auVar12._4_4_ = auVar43._4_4_ + auVar40._4_4_;
          auVar12._8_4_ = auVar43._8_4_ + auVar40._8_4_;
          auVar12._12_4_ = auVar43._12_4_ + auVar40._12_4_;
          auVar40 = vpshufd_avx(auVar12,0x55);
          uVar57 = auVar12._0_4_ + auVar40._0_4_;
          auVar13._0_4_ = iVar74 + iVar53 + iVar69 + iVar73;
          auVar13._4_4_ = iVar30 + iVar66 + iVar11 + iVar10;
          auVar13._8_4_ = iVar38 + iVar63 + iVar32 + iVar31;
          auVar13._12_4_ = iVar36 + iVar68 + iVar34 + iVar33;
          auVar40 = vpshufd_avx(auVar13,0xee);
          auVar14._0_4_ = auVar13._0_4_ + auVar40._0_4_;
          auVar14._4_4_ = auVar13._4_4_ + auVar40._4_4_;
          auVar14._8_4_ = auVar13._8_4_ + auVar40._8_4_;
          auVar14._12_4_ = auVar13._12_4_ + auVar40._12_4_;
          auVar40 = vpshufd_avx(auVar14,0x55);
          uVar51 = auVar14._0_4_ + auVar40._0_4_;
          if (uVar47 != param_4) {
            uVar60 = (ulong)uVar47;
            if ((param_4 & 0xc) == 0) goto code_r0x003bd4f0;
            goto code_r0x003bd42c;
          }
        }
        iVar53 = (int)uVar51 >> 0xf;
        if (iVar53 < -0x7fff) {
          iVar53 = -0x8000;
        }
        if (0x7ffe < iVar53) {
          iVar53 = 0x7fff;
        }
        iVar58 = (int)uVar57 >> 0xf;
        uVar45 = (ushort)iVar53 ^ 0x8000;
        if (iVar58 < -0x7fff) {
          iVar58 = -0x8000;
        }
        if (0x7ffe < iVar58) {
          iVar58 = 0x7fff;
        }
        uVar56 = (ushort)iVar58 ^ 0x8000;
        if ((int)param_8 < 1) goto code_r0x003bd170;
code_r0x003bd563:
        if (param_8 < 4) {
          uVar57 = 0xc0004000;
          uVar51 = 0xc0004000;
          uVar60 = 0;
code_r0x003bd930:
          do {
            iVar53 = (int)*(short *)(param_5 + uVar60 * 2);
            uVar51 = uVar51 + *(int *)(*(long *)(param_6 + uVar60 * 8) + uVar55 * 4) * iVar53;
            uVar54 = uVar60 + 1;
            uVar57 = uVar57 + iVar53 * *(int *)(*(long *)(param_7 + uVar60 * 8) + uVar55 * 4);
            uVar60 = uVar54;
          } while (param_8 != uVar54);
        }
        else if (param_8 < 0x10) {
          uVar57 = 0xc0004000;
          uVar51 = 0xc0004000;
          uVar60 = 0;
code_r0x003bd85d:
          auVar62 = ZEXT464(uVar57);
          auVar61 = ZEXT464(uVar51);
          do {
            lVar9 = uVar60 * 8;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + uVar60 * 2);
            auVar40 = vpmovsxwd_avx(auVar7);
            lVar1 = uVar60 * 8;
            uVar60 = uVar60 + 4;
            auVar44 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + lVar9) + uVar55 * 4)),
                                  auVar40);
            auVar25._0_4_ = auVar44._0_4_ + auVar61._0_4_;
            auVar25._4_4_ = auVar44._4_4_ + auVar61._4_4_;
            auVar25._8_4_ = auVar44._8_4_ + auVar61._8_4_;
            auVar25._12_4_ = auVar44._12_4_ + auVar61._12_4_;
            auVar61 = ZEXT1664(auVar25);
            auVar40 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + lVar1) + uVar55 * 4)),
                                  auVar40);
            auVar26._0_4_ = auVar40._0_4_ + auVar62._0_4_;
            auVar26._4_4_ = auVar40._4_4_ + auVar62._4_4_;
            auVar26._8_4_ = auVar40._8_4_ + auVar62._8_4_;
            auVar26._12_4_ = auVar40._12_4_ + auVar62._12_4_;
            auVar62 = ZEXT1664(auVar26);
          } while (uVar50 != uVar60);
          auVar40 = vpshufd_avx(auVar26,0xee);
          auVar27._0_4_ = auVar26._0_4_ + auVar40._0_4_;
          auVar27._4_4_ = auVar26._4_4_ + auVar40._4_4_;
          auVar27._8_4_ = auVar26._8_4_ + auVar40._8_4_;
          auVar27._12_4_ = auVar26._12_4_ + auVar40._12_4_;
          auVar40 = vpshufd_avx(auVar27,0x55);
          uVar57 = auVar27._0_4_ + auVar40._0_4_;
          auVar40 = vpshufd_avx(auVar25,0xee);
          auVar28._0_4_ = auVar25._0_4_ + auVar40._0_4_;
          auVar28._4_4_ = auVar25._4_4_ + auVar40._4_4_;
          auVar28._8_4_ = auVar25._8_4_ + auVar40._8_4_;
          auVar28._12_4_ = auVar25._12_4_ + auVar40._12_4_;
          auVar40 = vpshufd_avx(auVar28,0x55);
          uVar51 = auVar28._0_4_ + auVar40._0_4_;
          uVar60 = (ulong)uVar50;
          if (uVar50 != param_8) goto code_r0x003bd930;
        }
        else {
          iVar58 = 0;
          iVar63 = 0;
          iVar64 = 0;
          iVar65 = 0;
          uVar60 = 0;
          auVar62 = ZEXT1664((undefined1  [16])0x0);
          iVar66 = 0;
          iVar72 = 0;
          iVar73 = 0;
          iVar74 = 0;
          auVar61 = ZEXT1664((undefined1  [16])0x0);
          iVar53 = 0;
          iVar67 = 0;
          iVar68 = 0;
          iVar69 = 0;
          auStack_a8 = (undefined1  [16])0x0;
          auVar40 = ZEXT416(_UNK_005e4a90);
          auVar44 = ZEXT416(_UNK_005e4a90);
          do {
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_5 + uVar60);
            auVar39 = vpmovsxwd_avx(auVar3);
            auVar41 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + uVar60 * 4) + uVar55 * 4)),
                                  auVar39);
            auVar19._0_4_ = auVar41._0_4_ + auVar40._0_4_;
            auVar19._4_4_ = auVar41._4_4_ + auVar40._4_4_;
            auVar19._8_4_ = auVar41._8_4_ + auVar40._8_4_;
            auVar19._12_4_ = auVar41._12_4_ + auVar40._12_4_;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_5 + 8 + uVar60);
            auVar40 = vpmovsxwd_avx(auVar4);
            auVar41 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x20 + uVar60 * 4) +
                                                   uVar55 * 4)),auVar40);
            iVar10 = auVar41._0_4_ + auVar61._0_4_;
            iVar29 = auVar41._4_4_ + auVar61._4_4_;
            iVar31 = auVar41._8_4_ + auVar61._8_4_;
            iVar37 = auVar41._12_4_ + auVar61._12_4_;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + 0x10 + uVar60);
            auVar41 = vpmovsxwd_avx(auVar5);
            auVar42 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x40 + uVar60 * 4) +
                                                   uVar55 * 4)),auVar41);
            iVar53 = auVar42._0_4_ + iVar53;
            iVar67 = auVar42._4_4_ + iVar67;
            iVar68 = auVar42._8_4_ + iVar68;
            iVar69 = auVar42._12_4_ + iVar69;
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + 0x18 + uVar60);
            auVar42 = vpmovsxwd_avx(auVar6);
            auVar43 = vpmulld_avx(auVar42,ZEXT416(*(uint *)(*(long *)(param_6 + 0x60 + uVar60 * 4) +
                                                           uVar55 * 4)));
            auStack_a8._0_4_ = auStack_a8._0_4_ + auVar43._0_4_;
            auStack_a8._4_4_ = auStack_a8._4_4_ + auVar43._4_4_;
            auStack_a8._8_4_ = auStack_a8._8_4_ + auVar43._8_4_;
            auStack_a8._12_4_ = auStack_a8._12_4_ + auVar43._12_4_;
            auVar61 = ZEXT1664(CONCAT412(iVar37,CONCAT48(iVar31,CONCAT44(iVar29,iVar10))));
            auVar39 = vpmulld_avx(auVar39,ZEXT416(*(uint *)(*(long *)(param_7 + uVar60 * 4) +
                                                           uVar55 * 4)));
            lVar9 = uVar60 * 4;
            auVar20._0_4_ = auVar39._0_4_ + auVar44._0_4_;
            auVar20._4_4_ = auVar39._4_4_ + auVar44._4_4_;
            auVar20._8_4_ = auVar39._8_4_ + auVar44._8_4_;
            auVar20._12_4_ = auVar39._12_4_ + auVar44._12_4_;
            lVar1 = uVar60 * 4;
            auVar40 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x20 + uVar60 * 4) +
                                                   uVar55 * 4)),auVar40);
            iVar58 = auVar40._0_4_ + iVar58;
            iVar63 = auVar40._4_4_ + iVar63;
            iVar64 = auVar40._8_4_ + iVar64;
            iVar65 = auVar40._12_4_ + iVar65;
            uVar60 = uVar60 + 0x20;
            auVar40 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x40 + lVar9) + uVar55 * 4))
                                  ,auVar41);
            iVar11 = auVar62._0_4_ + auVar40._0_4_;
            iVar30 = auVar62._4_4_ + auVar40._4_4_;
            iVar32 = auVar62._8_4_ + auVar40._8_4_;
            iVar38 = auVar62._12_4_ + auVar40._12_4_;
            auVar62 = ZEXT1664(CONCAT412(iVar38,CONCAT48(iVar32,CONCAT44(iVar30,iVar11))));
            auVar40 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x60 + lVar1) + uVar55 * 4))
                                  ,auVar42);
            iVar66 = iVar66 + auVar40._0_4_;
            iVar72 = iVar72 + auVar40._4_4_;
            iVar73 = iVar73 + auVar40._8_4_;
            iVar74 = iVar74 + auVar40._12_4_;
            auVar40 = auVar19;
            auVar44 = auVar20;
          } while ((param_8 >> 4) << 5 != uVar60);
          auVar21._0_4_ = iVar66 + iVar11 + iVar58 + auVar20._0_4_;
          auVar21._4_4_ = iVar72 + iVar30 + iVar63 + auVar20._4_4_;
          auVar21._8_4_ = iVar73 + iVar32 + iVar64 + auVar20._8_4_;
          auVar21._12_4_ = iVar74 + iVar38 + iVar65 + auVar20._12_4_;
          auVar40 = vpshufd_avx(auVar21,0xee);
          auVar22._0_4_ = auVar21._0_4_ + auVar40._0_4_;
          auVar22._4_4_ = auVar21._4_4_ + auVar40._4_4_;
          auVar22._8_4_ = auVar21._8_4_ + auVar40._8_4_;
          auVar22._12_4_ = auVar21._12_4_ + auVar40._12_4_;
          auVar40 = vpshufd_avx(auVar22,0x55);
          uVar57 = auVar22._0_4_ + auVar40._0_4_;
          auVar23._0_4_ = iVar53 + iVar10 + auVar19._0_4_ + auStack_a8._0_4_;
          auVar23._4_4_ = iVar67 + iVar29 + auVar19._4_4_ + auStack_a8._4_4_;
          auVar23._8_4_ = iVar68 + iVar31 + auVar19._8_4_ + auStack_a8._8_4_;
          auVar23._12_4_ = iVar69 + iVar37 + auVar19._12_4_ + auStack_a8._12_4_;
          auVar40 = vpshufd_avx(auVar23,0xee);
          auVar24._0_4_ = auVar23._0_4_ + auVar40._0_4_;
          auVar24._4_4_ = auVar23._4_4_ + auVar40._4_4_;
          auVar24._8_4_ = auVar23._8_4_ + auVar40._8_4_;
          auVar24._12_4_ = auVar23._12_4_ + auVar40._12_4_;
          auVar40 = vpshufd_avx(auVar24,0x55);
          uVar51 = auVar24._0_4_ + auVar40._0_4_;
          if (uVar49 != param_8) {
            uVar60 = (ulong)uVar49;
            if ((param_8 & 0xc) == 0) goto code_r0x003bd930;
            goto code_r0x003bd85d;
          }
        }
        iVar53 = (int)uVar51 >> 0xf;
        if (iVar53 < -0x7fff) {
          iVar53 = -0x8000;
        }
        if (0x7ffe < iVar53) {
          iVar53 = 0x7fff;
        }
        uVar52 = (ushort)iVar53 ^ 0x8000;
        iVar53 = (int)uVar57 >> 0xf;
        if ((int)uVar57 >> 0xf < -0x7fff) {
          iVar53 = -0x8000;
        }
        if (0x7ffe < iVar53) {
          iVar53 = 0x7fff;
        }
        uVar59 = (ushort)iVar53 ^ 0x8000;
      }
      *(ushort *)(param_10 + uVar55 * 8) = uVar45;
      *(ushort *)(param_10 + 2 + uVar55 * 8) = uVar52;
      *(ushort *)(param_10 + 4 + uVar55 * 8) = uVar56;
      *(ushort *)(param_10 + 6 + uVar55 * 8) = uVar59;
      uVar55 = uVar55 + 1;
    } while (uVar55 != uVar46);
  }
  return;
}

