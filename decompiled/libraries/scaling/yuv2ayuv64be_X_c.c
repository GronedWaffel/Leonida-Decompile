/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2ayuv64be_X_c(undefined8 param_1,long param_2,long param_3,uint param_4,long param_5,
                     long param_6,long param_7,uint param_8,long param_9,long param_10,uint param_11
                     )

{
  long lVar1;
  undefined1 auVar2 [16];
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
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  int iVar39;
  int iVar40;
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
  int iVar41;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  int iVar42;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  ulong uVar52;
  ushort uVar53;
  int iVar54;
  ulong uVar55;
  ulong uVar56;
  ushort uVar57;
  ushort uVar58;
  uint uVar59;
  uint uVar60;
  ulong uVar62;
  ushort uVar63;
  undefined1 auVar64 [16];
  int iVar65;
  int iVar67;
  int iVar68;
  int iVar69;
  int iVar70;
  int iVar71;
  int iVar72;
  undefined1 auVar66 [64];
  int iVar73;
  ulong uVar49;
  ulong uVar50;
  ulong uVar51;
  ulong uVar61;
  
  uVar45 = _UNK_005e4a90;
  if (0 < (int)param_11) {
    uVar46 = param_4 & 0x7ffffff0;
    uVar49 = (ulong)uVar46;
    uVar60 = param_4 & 0x7ffffffc;
    uVar61 = (ulong)uVar60;
    uVar56 = (ulong)((param_4 >> 4) << 5);
    uVar47 = param_8 & 0x7ffffff0;
    uVar50 = (ulong)uVar47;
    uVar48 = param_8 & 0x7ffffffc;
    uVar51 = (ulong)uVar48;
    uVar52 = 0;
    do {
      auVar64 = ZEXT416(uVar45);
      if ((int)param_4 < 1) {
        uVar58 = 0;
        uVar53 = 0;
        if ((int)param_8 < 1) goto code_r0x003b506c;
code_r0x003b52d5:
        if (param_8 < 4) {
          uVar59 = 0xc0004000;
          uVar62 = 0;
code_r0x003b54f0:
          do {
            uVar55 = uVar62 + 1;
            uVar59 = uVar59 + (int)*(short *)(param_5 + uVar62 * 2) *
                              *(int *)(*(long *)(param_6 + uVar62 * 8) + uVar52 * 4);
            uVar62 = uVar55;
          } while (param_8 != uVar55);
        }
        else if (param_8 < 0x10) {
          uVar59 = 0xc0004000;
          uVar62 = 0;
code_r0x003b5471:
          auVar66 = ZEXT464(uVar59);
          do {
            lVar1 = uVar62 * 8;
            auVar9._8_8_ = 0;
            auVar9._0_8_ = *(ulong *)(param_5 + uVar62 * 2);
            auVar44 = vpmovsxwd_avx(auVar9);
            uVar62 = uVar62 + 4;
            auVar44 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + lVar1) + uVar52 * 4)),
                                  auVar44);
            auVar27._0_4_ = auVar44._0_4_ + auVar66._0_4_;
            auVar27._4_4_ = auVar44._4_4_ + auVar66._4_4_;
            auVar27._8_4_ = auVar44._8_4_ + auVar66._8_4_;
            auVar27._12_4_ = auVar44._12_4_ + auVar66._12_4_;
            auVar66 = ZEXT1664(auVar27);
          } while (uVar51 != uVar62);
          auVar44 = vpshufd_avx(auVar27,0xee);
          auVar28._0_4_ = auVar27._0_4_ + auVar44._0_4_;
          auVar28._4_4_ = auVar27._4_4_ + auVar44._4_4_;
          auVar28._8_4_ = auVar27._8_4_ + auVar44._8_4_;
          auVar28._12_4_ = auVar27._12_4_ + auVar44._12_4_;
          auVar44 = vpshufd_avx(auVar28,0x55);
          uVar59 = auVar28._0_4_ + auVar44._0_4_;
          uVar62 = uVar51;
          if (uVar48 != param_8) goto code_r0x003b54f0;
        }
        else {
          iVar54 = 0;
          iVar67 = 0;
          iVar69 = 0;
          iVar71 = 0;
          uVar62 = 0;
          auVar66 = ZEXT1664((undefined1  [16])0x0);
          iVar65 = 0;
          iVar68 = 0;
          iVar70 = 0;
          iVar72 = 0;
          auVar44 = auVar64;
          do {
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + uVar62);
            auVar43 = vpmovsxwd_avx(auVar5);
            auVar43 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + uVar62 * 4) + uVar52 * 4)),
                                  auVar43);
            auVar24._0_4_ = auVar43._0_4_ + auVar44._0_4_;
            auVar24._4_4_ = auVar43._4_4_ + auVar44._4_4_;
            auVar24._8_4_ = auVar43._8_4_ + auVar44._8_4_;
            auVar24._12_4_ = auVar43._12_4_ + auVar44._12_4_;
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + 8 + uVar62);
            auVar44 = vpmovsxwd_avx(auVar6);
            lVar1 = uVar62 * 4;
            auVar44 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x20 + uVar62 * 4) +
                                                   uVar52 * 4)),auVar44);
            iVar54 = auVar44._0_4_ + iVar54;
            iVar67 = auVar44._4_4_ + iVar67;
            iVar69 = auVar44._8_4_ + iVar69;
            iVar71 = auVar44._12_4_ + iVar71;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + 0x10 + uVar62);
            auVar44 = vpmovsxwd_avx(auVar7);
            auVar44 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x40 + uVar62 * 4) +
                                                   uVar52 * 4)),auVar44);
            iVar73 = auVar44._0_4_ + auVar66._0_4_;
            iVar39 = auVar44._4_4_ + auVar66._4_4_;
            iVar40 = auVar44._8_4_ + auVar66._8_4_;
            iVar42 = auVar44._12_4_ + auVar66._12_4_;
            auVar66 = ZEXT1664(CONCAT412(iVar42,CONCAT48(iVar40,CONCAT44(iVar39,iVar73))));
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_5 + 0x18 + uVar62);
            auVar44 = vpmovsxwd_avx(auVar8);
            uVar62 = uVar62 + 0x20;
            auVar44 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x60 + lVar1) + uVar52 * 4))
                                  ,auVar44);
            iVar65 = auVar44._0_4_ + iVar65;
            iVar68 = auVar44._4_4_ + iVar68;
            iVar70 = auVar44._8_4_ + iVar70;
            iVar72 = auVar44._12_4_ + iVar72;
            auVar44 = auVar24;
          } while ((param_8 >> 4) << 5 != uVar62);
          auVar25._0_4_ = iVar65 + iVar73 + iVar54 + auVar24._0_4_;
          auVar25._4_4_ = iVar68 + iVar39 + iVar67 + auVar24._4_4_;
          auVar25._8_4_ = iVar70 + iVar40 + iVar69 + auVar24._8_4_;
          auVar25._12_4_ = iVar72 + iVar42 + iVar71 + auVar24._12_4_;
          auVar44 = vpshufd_avx(auVar25,0xee);
          auVar26._0_4_ = auVar25._0_4_ + auVar44._0_4_;
          auVar26._4_4_ = auVar25._4_4_ + auVar44._4_4_;
          auVar26._8_4_ = auVar25._8_4_ + auVar44._8_4_;
          auVar26._12_4_ = auVar25._12_4_ + auVar44._12_4_;
          auVar44 = vpshufd_avx(auVar26,0x55);
          uVar59 = auVar26._0_4_ + auVar44._0_4_;
          if (uVar47 != param_8) {
            uVar62 = uVar50;
            if ((param_8 & 0xc) == 0) goto code_r0x003b54f0;
            goto code_r0x003b5471;
          }
        }
        iVar54 = (int)uVar59 >> 0xf;
        if ((int)uVar59 >> 0xf < -0x7fff) {
          iVar54 = -0x8000;
        }
        if (0x7ffe < iVar54) {
          iVar54 = 0x7fff;
        }
        if (param_8 < 4) {
          uVar59 = 0xc0004000;
          uVar62 = 0;
code_r0x003b5740:
          do {
            uVar55 = uVar62 + 1;
            uVar59 = uVar59 + (int)*(short *)(param_5 + uVar62 * 2) *
                              *(int *)(*(long *)(param_7 + uVar62 * 8) + uVar52 * 4);
            uVar62 = uVar55;
          } while (param_8 != uVar55);
        }
        else if (param_8 < 0x10) {
          uVar59 = 0xc0004000;
          uVar62 = 0;
code_r0x003b56b5:
          auVar66 = ZEXT464(uVar59);
          do {
            lVar1 = uVar62 * 8;
            auVar14._8_8_ = 0;
            auVar14._0_8_ = *(ulong *)(param_5 + uVar62 * 2);
            auVar44 = vpmovsxwd_avx(auVar14);
            uVar62 = uVar62 + 4;
            auVar44 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + lVar1) + uVar52 * 4)),
                                  auVar44);
            auVar32._0_4_ = auVar44._0_4_ + auVar66._0_4_;
            auVar32._4_4_ = auVar44._4_4_ + auVar66._4_4_;
            auVar32._8_4_ = auVar44._8_4_ + auVar66._8_4_;
            auVar32._12_4_ = auVar44._12_4_ + auVar66._12_4_;
            auVar66 = ZEXT1664(auVar32);
          } while (uVar51 != uVar62);
          auVar44 = vpshufd_avx(auVar32,0xee);
          auVar33._0_4_ = auVar32._0_4_ + auVar44._0_4_;
          auVar33._4_4_ = auVar32._4_4_ + auVar44._4_4_;
          auVar33._8_4_ = auVar32._8_4_ + auVar44._8_4_;
          auVar33._12_4_ = auVar32._12_4_ + auVar44._12_4_;
          auVar44 = vpshufd_avx(auVar33,0x55);
          uVar59 = auVar33._0_4_ + auVar44._0_4_;
          uVar62 = uVar51;
          if (uVar48 != param_8) goto code_r0x003b5740;
        }
        else {
          iVar65 = 0;
          iVar68 = 0;
          iVar70 = 0;
          iVar72 = 0;
          uVar62 = 0;
          auVar66 = ZEXT1664((undefined1  [16])0x0);
          iVar67 = 0;
          iVar69 = 0;
          iVar71 = 0;
          iVar73 = 0;
          auVar44 = auVar64;
          do {
            auVar10._8_8_ = 0;
            auVar10._0_8_ = *(ulong *)(param_5 + uVar62 * 2);
            auVar43 = vpmovsxwd_avx(auVar10);
            auVar43 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + uVar62 * 8) + uVar52 * 4)),
                                  auVar43);
            auVar29._0_4_ = auVar43._0_4_ + auVar44._0_4_;
            auVar29._4_4_ = auVar43._4_4_ + auVar44._4_4_;
            auVar29._8_4_ = auVar43._8_4_ + auVar44._8_4_;
            auVar29._12_4_ = auVar43._12_4_ + auVar44._12_4_;
            auVar11._8_8_ = 0;
            auVar11._0_8_ = *(ulong *)(param_5 + 8 + uVar62 * 2);
            auVar44 = vpmovsxwd_avx(auVar11);
            lVar1 = uVar62 * 8;
            auVar44 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x20 + uVar62 * 8) +
                                                   uVar52 * 4)),auVar44);
            iVar65 = auVar44._0_4_ + iVar65;
            iVar68 = auVar44._4_4_ + iVar68;
            iVar70 = auVar44._8_4_ + iVar70;
            iVar72 = auVar44._12_4_ + iVar72;
            auVar12._8_8_ = 0;
            auVar12._0_8_ = *(ulong *)(param_5 + 0x10 + uVar62 * 2);
            auVar44 = vpmovsxwd_avx(auVar12);
            auVar44 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x40 + uVar62 * 8) +
                                                   uVar52 * 4)),auVar44);
            iVar39 = auVar44._0_4_ + auVar66._0_4_;
            iVar40 = auVar44._4_4_ + auVar66._4_4_;
            iVar42 = auVar44._8_4_ + auVar66._8_4_;
            iVar41 = auVar44._12_4_ + auVar66._12_4_;
            auVar66 = ZEXT1664(CONCAT412(iVar41,CONCAT48(iVar42,CONCAT44(iVar40,iVar39))));
            auVar13._8_8_ = 0;
            auVar13._0_8_ = *(ulong *)(param_5 + 0x18 + uVar62 * 2);
            auVar44 = vpmovsxwd_avx(auVar13);
            uVar62 = uVar62 + 0x10;
            auVar44 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x60 + lVar1) + uVar52 * 4))
                                  ,auVar44);
            iVar67 = auVar44._0_4_ + iVar67;
            iVar69 = auVar44._4_4_ + iVar69;
            iVar71 = auVar44._8_4_ + iVar71;
            iVar73 = auVar44._12_4_ + iVar73;
            auVar44 = auVar29;
          } while (uVar50 != uVar62);
          auVar30._0_4_ = iVar67 + iVar39 + iVar65 + auVar29._0_4_;
          auVar30._4_4_ = iVar69 + iVar40 + iVar68 + auVar29._4_4_;
          auVar30._8_4_ = iVar71 + iVar42 + iVar70 + auVar29._8_4_;
          auVar30._12_4_ = iVar73 + iVar41 + iVar72 + auVar29._12_4_;
          auVar44 = vpshufd_avx(auVar30,0xee);
          auVar31._0_4_ = auVar30._0_4_ + auVar44._0_4_;
          auVar31._4_4_ = auVar30._4_4_ + auVar44._4_4_;
          auVar31._8_4_ = auVar30._8_4_ + auVar44._8_4_;
          auVar31._12_4_ = auVar30._12_4_ + auVar44._12_4_;
          auVar44 = vpshufd_avx(auVar31,0x55);
          uVar59 = auVar31._0_4_ + auVar44._0_4_;
          if (uVar47 != param_8) {
            uVar62 = uVar50;
            if ((param_8 & 0xc) == 0) goto code_r0x003b5740;
            goto code_r0x003b56b5;
          }
        }
        uVar57 = (ushort)iVar54 << 8 | (ushort)((ushort)iVar54 ^ 0x8000) >> 8;
        iVar54 = (int)uVar59 >> 0xf;
        if ((int)uVar59 >> 0xf < -0x7fff) {
          iVar54 = -0x8000;
        }
        if (0x7ffe < iVar54) {
          iVar54 = 0x7fff;
        }
        uVar63 = (ushort)iVar54 << 8 | (ushort)((ushort)iVar54 ^ 0x8000) >> 8;
        uVar58 = uVar53;
      }
      else {
        if (param_4 < 4) {
          uVar59 = 0xc0004000;
          uVar62 = 0;
code_r0x003b5280:
          do {
            uVar55 = uVar62 + 1;
            uVar59 = uVar59 + (int)*(short *)(param_2 + uVar62 * 2) *
                              *(int *)(*(long *)(param_3 + uVar62 * 8) + uVar52 * 4);
            uVar62 = uVar55;
          } while (param_4 != uVar55);
        }
        else if (param_4 < 0x10) {
          uVar59 = 0xc0004000;
          uVar62 = 0;
code_r0x003b5202:
          auVar66 = ZEXT464(uVar59);
          do {
            lVar1 = uVar62 * 8;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_2 + uVar62 * 2);
            auVar44 = vpmovsxwd_avx(auVar4);
            uVar62 = uVar62 + 4;
            auVar44 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + lVar1) + uVar52 * 4)),
                                  auVar44);
            auVar22._0_4_ = auVar44._0_4_ + auVar66._0_4_;
            auVar22._4_4_ = auVar44._4_4_ + auVar66._4_4_;
            auVar22._8_4_ = auVar44._8_4_ + auVar66._8_4_;
            auVar22._12_4_ = auVar44._12_4_ + auVar66._12_4_;
            auVar66 = ZEXT1664(auVar22);
          } while (uVar61 != uVar62);
          auVar44 = vpshufd_avx(auVar22,0xee);
          auVar23._0_4_ = auVar22._0_4_ + auVar44._0_4_;
          auVar23._4_4_ = auVar22._4_4_ + auVar44._4_4_;
          auVar23._8_4_ = auVar22._8_4_ + auVar44._8_4_;
          auVar23._12_4_ = auVar22._12_4_ + auVar44._12_4_;
          auVar44 = vpshufd_avx(auVar23,0x55);
          uVar59 = auVar23._0_4_ + auVar44._0_4_;
          uVar62 = uVar61;
          if (uVar60 != param_4) goto code_r0x003b5280;
        }
        else {
          iVar54 = 0;
          iVar67 = 0;
          iVar69 = 0;
          iVar71 = 0;
          uVar62 = 0;
          auVar66 = ZEXT1664((undefined1  [16])0x0);
          iVar65 = 0;
          iVar68 = 0;
          iVar70 = 0;
          iVar72 = 0;
          auVar44 = auVar64;
          do {
            auVar43._8_8_ = 0;
            auVar43._0_8_ = *(ulong *)(param_2 + uVar62);
            auVar43 = vpmovsxwd_avx(auVar43);
            auVar43 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + uVar62 * 4) + uVar52 * 4)),
                                  auVar43);
            auVar19._0_4_ = auVar43._0_4_ + auVar44._0_4_;
            auVar19._4_4_ = auVar43._4_4_ + auVar44._4_4_;
            auVar19._8_4_ = auVar43._8_4_ + auVar44._8_4_;
            auVar19._12_4_ = auVar43._12_4_ + auVar44._12_4_;
            auVar44._8_8_ = 0;
            auVar44._0_8_ = *(ulong *)(param_2 + 8 + uVar62);
            auVar44 = vpmovsxwd_avx(auVar44);
            lVar1 = uVar62 * 4;
            auVar44 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x20 + uVar62 * 4) +
                                                   uVar52 * 4)),auVar44);
            iVar54 = auVar44._0_4_ + iVar54;
            iVar67 = auVar44._4_4_ + iVar67;
            iVar69 = auVar44._8_4_ + iVar69;
            iVar71 = auVar44._12_4_ + iVar71;
            auVar2._8_8_ = 0;
            auVar2._0_8_ = *(ulong *)(param_2 + 0x10 + uVar62);
            auVar44 = vpmovsxwd_avx(auVar2);
            auVar44 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x40 + uVar62 * 4) +
                                                   uVar52 * 4)),auVar44);
            iVar73 = auVar44._0_4_ + auVar66._0_4_;
            iVar39 = auVar44._4_4_ + auVar66._4_4_;
            iVar40 = auVar44._8_4_ + auVar66._8_4_;
            iVar42 = auVar44._12_4_ + auVar66._12_4_;
            auVar66 = ZEXT1664(CONCAT412(iVar42,CONCAT48(iVar40,CONCAT44(iVar39,iVar73))));
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_2 + 0x18 + uVar62);
            auVar44 = vpmovsxwd_avx(auVar3);
            uVar62 = uVar62 + 0x20;
            auVar44 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_3 + 0x60 + lVar1) + uVar52 * 4))
                                  ,auVar44);
            iVar65 = auVar44._0_4_ + iVar65;
            iVar68 = auVar44._4_4_ + iVar68;
            iVar70 = auVar44._8_4_ + iVar70;
            iVar72 = auVar44._12_4_ + iVar72;
            auVar44 = auVar19;
          } while (uVar56 != uVar62);
          auVar20._0_4_ = iVar65 + iVar73 + iVar54 + auVar19._0_4_;
          auVar20._4_4_ = iVar68 + iVar39 + iVar67 + auVar19._4_4_;
          auVar20._8_4_ = iVar70 + iVar40 + iVar69 + auVar19._8_4_;
          auVar20._12_4_ = iVar72 + iVar42 + iVar71 + auVar19._12_4_;
          auVar44 = vpshufd_avx(auVar20,0xee);
          auVar21._0_4_ = auVar20._0_4_ + auVar44._0_4_;
          auVar21._4_4_ = auVar20._4_4_ + auVar44._4_4_;
          auVar21._8_4_ = auVar20._8_4_ + auVar44._8_4_;
          auVar21._12_4_ = auVar20._12_4_ + auVar44._12_4_;
          auVar44 = vpshufd_avx(auVar21,0x55);
          uVar59 = auVar21._0_4_ + auVar44._0_4_;
          if (uVar46 != param_4) {
            uVar62 = uVar49;
            if ((param_4 & 0xc) == 0) goto code_r0x003b5280;
            goto code_r0x003b5202;
          }
        }
        iVar54 = (int)uVar59 >> 0xf;
        if ((int)uVar59 >> 0xf < -0x7fff) {
          iVar54 = -0x8000;
        }
        if (0x7ffe < iVar54) {
          iVar54 = 0x7fff;
        }
        uVar58 = (ushort)iVar54 << 8 | (ushort)((ushort)iVar54 ^ 0x8000) >> 8;
        uVar53 = uVar58;
        if (0 < (int)param_8) goto code_r0x003b52d5;
code_r0x003b506c:
        uVar57 = 0;
        uVar63 = 0;
      }
      uVar53 = -(ushort)(param_9 == 0);
      if (0 < (int)param_4 && param_9 != 0) {
        if (param_4 < 4) {
          uVar59 = 0xc0004000;
          uVar62 = 0;
code_r0x003b59f0:
          do {
            uVar55 = uVar62 + 1;
            uVar59 = uVar59 + (int)*(short *)(param_2 + uVar62 * 2) *
                              *(int *)(*(long *)(param_9 + uVar62 * 8) + uVar52 * 4);
            uVar62 = uVar55;
          } while (param_4 != uVar55);
        }
        else if (param_4 < 0x10) {
          uVar59 = 0xc0004000;
          uVar62 = 0;
code_r0x003b595e:
          auVar66 = ZEXT464(uVar59);
          do {
            lVar1 = uVar62 * 8;
            auVar18._8_8_ = 0;
            auVar18._0_8_ = *(ulong *)(param_2 + uVar62 * 2);
            auVar64 = vpmovsxwd_avx(auVar18);
            uVar62 = uVar62 + 4;
            auVar64 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_9 + lVar1) + uVar52 * 4)),
                                  auVar64);
            auVar37._0_4_ = auVar64._0_4_ + auVar66._0_4_;
            auVar37._4_4_ = auVar64._4_4_ + auVar66._4_4_;
            auVar37._8_4_ = auVar64._8_4_ + auVar66._8_4_;
            auVar37._12_4_ = auVar64._12_4_ + auVar66._12_4_;
            auVar66 = ZEXT1664(auVar37);
          } while (uVar61 != uVar62);
          auVar64 = vpshufd_avx(auVar37,0xee);
          auVar38._0_4_ = auVar37._0_4_ + auVar64._0_4_;
          auVar38._4_4_ = auVar37._4_4_ + auVar64._4_4_;
          auVar38._8_4_ = auVar37._8_4_ + auVar64._8_4_;
          auVar38._12_4_ = auVar37._12_4_ + auVar64._12_4_;
          auVar64 = vpshufd_avx(auVar38,0x55);
          uVar59 = auVar38._0_4_ + auVar64._0_4_;
          uVar62 = uVar61;
          if (uVar60 != param_4) goto code_r0x003b59f0;
        }
        else {
          iVar54 = 0;
          iVar67 = 0;
          iVar69 = 0;
          iVar71 = 0;
          uVar62 = 0;
          auVar66 = ZEXT1664((undefined1  [16])0x0);
          iVar65 = 0;
          iVar68 = 0;
          iVar70 = 0;
          iVar72 = 0;
          do {
            auVar15._8_8_ = 0;
            auVar15._0_8_ = *(ulong *)(param_2 + uVar62);
            auVar44 = vpmovsxwd_avx(auVar15);
            auVar44 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_9 + uVar62 * 4) + uVar52 * 4)),
                                  auVar44);
            auVar34._0_4_ = auVar44._0_4_ + auVar64._0_4_;
            auVar34._4_4_ = auVar44._4_4_ + auVar64._4_4_;
            auVar34._8_4_ = auVar44._8_4_ + auVar64._8_4_;
            auVar34._12_4_ = auVar44._12_4_ + auVar64._12_4_;
            auVar64._8_8_ = 0;
            auVar64._0_8_ = *(ulong *)(param_2 + 8 + uVar62);
            auVar64 = vpmovsxwd_avx(auVar64);
            lVar1 = uVar62 * 4;
            auVar64 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_9 + 0x20 + uVar62 * 4) +
                                                   uVar52 * 4)),auVar64);
            iVar54 = auVar64._0_4_ + iVar54;
            iVar67 = auVar64._4_4_ + iVar67;
            iVar69 = auVar64._8_4_ + iVar69;
            iVar71 = auVar64._12_4_ + iVar71;
            auVar16._8_8_ = 0;
            auVar16._0_8_ = *(ulong *)(param_2 + 0x10 + uVar62);
            auVar64 = vpmovsxwd_avx(auVar16);
            auVar64 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_9 + 0x40 + uVar62 * 4) +
                                                   uVar52 * 4)),auVar64);
            iVar73 = auVar64._0_4_ + auVar66._0_4_;
            iVar39 = auVar64._4_4_ + auVar66._4_4_;
            iVar40 = auVar64._8_4_ + auVar66._8_4_;
            iVar42 = auVar64._12_4_ + auVar66._12_4_;
            auVar66 = ZEXT1664(CONCAT412(iVar42,CONCAT48(iVar40,CONCAT44(iVar39,iVar73))));
            auVar17._8_8_ = 0;
            auVar17._0_8_ = *(ulong *)(param_2 + 0x18 + uVar62);
            auVar64 = vpmovsxwd_avx(auVar17);
            uVar62 = uVar62 + 0x20;
            auVar64 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_9 + 0x60 + lVar1) + uVar52 * 4))
                                  ,auVar64);
            iVar65 = auVar64._0_4_ + iVar65;
            iVar68 = auVar64._4_4_ + iVar68;
            iVar70 = auVar64._8_4_ + iVar70;
            iVar72 = auVar64._12_4_ + iVar72;
            auVar64 = auVar34;
          } while (uVar56 != uVar62);
          auVar35._0_4_ = iVar65 + iVar73 + iVar54 + auVar34._0_4_;
          auVar35._4_4_ = iVar68 + iVar39 + iVar67 + auVar34._4_4_;
          auVar35._8_4_ = iVar70 + iVar40 + iVar69 + auVar34._8_4_;
          auVar35._12_4_ = iVar72 + iVar42 + iVar71 + auVar34._12_4_;
          auVar64 = vpshufd_avx(auVar35,0xee);
          auVar36._0_4_ = auVar35._0_4_ + auVar64._0_4_;
          auVar36._4_4_ = auVar35._4_4_ + auVar64._4_4_;
          auVar36._8_4_ = auVar35._8_4_ + auVar64._8_4_;
          auVar36._12_4_ = auVar35._12_4_ + auVar64._12_4_;
          auVar64 = vpshufd_avx(auVar36,0x55);
          uVar59 = auVar36._0_4_ + auVar64._0_4_;
          if (uVar46 != param_4) {
            uVar62 = uVar49;
            if ((param_4 & 0xc) == 0) goto code_r0x003b59f0;
            goto code_r0x003b595e;
          }
        }
        iVar54 = (int)uVar59 >> 0xf;
        if ((int)uVar59 >> 0xf < -0x7fff) {
          iVar54 = -0x8000;
        }
        if (0x7ffe < iVar54) {
          iVar54 = 0x7fff;
        }
        uVar53 = (ushort)iVar54 << 8 | (ushort)((ushort)iVar54 ^ 0x8000) >> 8;
      }
      *(ushort *)(param_10 + uVar52 * 8) = uVar53;
      *(ushort *)(param_10 + 2 + uVar52 * 8) = uVar58;
      *(ushort *)(param_10 + 4 + uVar52 * 8) = uVar57;
      *(ushort *)(param_10 + 6 + uVar52 * 8) = uVar63;
      uVar52 = uVar52 + 1;
    } while (uVar52 != param_11);
  }
  return;
}

