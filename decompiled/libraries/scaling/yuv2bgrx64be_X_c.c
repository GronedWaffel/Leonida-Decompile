/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2bgrx64be_X_c(long param_1,long param_2,long param_3,uint param_4,long param_5,long param_6,
                     long param_7,uint param_8,undefined8 param_9,undefined2 *param_10,int param_11)

{
  long lVar1;
  undefined2 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  long lVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  int iVar30;
  int iVar32;
  int iVar34;
  int iVar35;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  int iVar36;
  undefined1 auVar21 [16];
  int iVar31;
  int iVar33;
  int iVar37;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  uint uVar44;
  uint uVar45;
  uint uVar46;
  ulong uVar47;
  uint uVar48;
  uint uVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  uint uVar53;
  int iVar54;
  ulong uVar55;
  int iVar56;
  uint uVar57;
  int iVar58;
  ulong uVar59;
  int iVar60;
  short sVar61;
  undefined1 auVar62 [64];
  int iVar64;
  int iVar65;
  undefined1 auVar63 [64];
  int iVar66;
  int iVar67;
  undefined1 auVar68 [64];
  undefined1 auVar69 [64];
  int iVar70;
  int iVar71;
  int iVar72;
  undefined1 auVar73 [64];
  undefined1 auStack_b8 [16];
  
  uVar44 = param_11 + 1 >> 1;
  if (0 < (int)uVar44) {
    uVar47 = 0;
    uVar45 = param_4 & 0x7ffffffc;
    uVar53 = param_4 & 0x7ffffff0;
    uVar49 = param_8 & 0x7ffffffc;
    uVar46 = param_8 & 0x7ffffff0;
    do {
      iVar58 = 0;
      iVar51 = 0;
      if (0 < (int)param_4) {
        if (param_4 < 4) {
          uVar48 = 0xc0000000;
          uVar57 = 0xc0000000;
          uVar55 = 0;
code_r0x0038c920:
          do {
            lVar10 = *(long *)(param_3 + uVar55 * 8);
            iVar51 = (int)*(short *)(param_2 + uVar55 * 2);
            uVar55 = uVar55 + 1;
            uVar57 = uVar57 + *(int *)(lVar10 + uVar47 * 8) * iVar51;
            uVar48 = uVar48 + iVar51 * *(int *)(lVar10 + 4 + uVar47 * 8);
          } while (param_4 != uVar55);
        }
        else if (param_4 < 0x10) {
          uVar48 = 0xc0000000;
          uVar57 = 0xc0000000;
          uVar55 = 0;
code_r0x0038c860:
          auVar63 = ZEXT464(uVar48);
          auVar62 = ZEXT464(uVar57);
          do {
            lVar10 = *(long *)(param_3 + uVar55 * 8);
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_2 + uVar55 * 2);
            auVar39 = vpmovsxwd_avx(auVar3);
            uVar55 = uVar55 + 4;
            auVar43 = vpmulld_avx(ZEXT416(*(uint *)(lVar10 + uVar47 * 8)),auVar39);
            auVar16._0_4_ = auVar43._0_4_ + auVar62._0_4_;
            auVar16._4_4_ = auVar43._4_4_ + auVar62._4_4_;
            auVar16._8_4_ = auVar43._8_4_ + auVar62._8_4_;
            auVar16._12_4_ = auVar43._12_4_ + auVar62._12_4_;
            auVar62 = ZEXT1664(auVar16);
            auVar39 = vpmulld_avx(ZEXT416(*(uint *)(lVar10 + 4 + uVar47 * 8)),auVar39);
            auVar17._0_4_ = auVar39._0_4_ + auVar63._0_4_;
            auVar17._4_4_ = auVar39._4_4_ + auVar63._4_4_;
            auVar17._8_4_ = auVar39._8_4_ + auVar63._8_4_;
            auVar17._12_4_ = auVar39._12_4_ + auVar63._12_4_;
            auVar63 = ZEXT1664(auVar17);
          } while (uVar45 != uVar55);
          auVar39 = vpshufd_avx(auVar17,0xee);
          auVar18._0_4_ = auVar17._0_4_ + auVar39._0_4_;
          auVar18._4_4_ = auVar17._4_4_ + auVar39._4_4_;
          auVar18._8_4_ = auVar17._8_4_ + auVar39._8_4_;
          auVar18._12_4_ = auVar17._12_4_ + auVar39._12_4_;
          auVar39 = vpshufd_avx(auVar18,0x55);
          uVar48 = auVar18._0_4_ + auVar39._0_4_;
          auVar39 = vpshufd_avx(auVar16,0xee);
          auVar19._0_4_ = auVar16._0_4_ + auVar39._0_4_;
          auVar19._4_4_ = auVar16._4_4_ + auVar39._4_4_;
          auVar19._8_4_ = auVar16._8_4_ + auVar39._8_4_;
          auVar19._12_4_ = auVar16._12_4_ + auVar39._12_4_;
          auVar39 = vpshufd_avx(auVar19,0x55);
          uVar57 = auVar19._0_4_ + auVar39._0_4_;
          uVar55 = (ulong)uVar45;
          if (uVar45 != param_4) goto code_r0x0038c920;
        }
        else {
          auVar62 = ZEXT464(_UNK_005e48a4);
          auVar73 = ZEXT1264(ZEXT812(0));
          uVar55 = 0;
          auVar69 = ZEXT1664((undefined1  [16])0x0);
          iVar58 = 0;
          iVar60 = 0;
          iVar54 = 0;
          iVar71 = 0;
          auVar63 = ZEXT1664((undefined1  [16])0x0);
          iVar51 = 0;
          iVar52 = 0;
          iVar50 = 0;
          iVar56 = 0;
          auVar68 = ZEXT1664((undefined1  [16])0x0);
          auVar39 = ZEXT416(_UNK_005e48a4);
          do {
            lVar10 = *(long *)(param_3 + uVar55 * 4);
            auVar43._8_8_ = 0;
            auVar43._0_8_ = *(ulong *)(param_2 + uVar55);
            auVar43 = vpmovsxwd_avx(auVar43);
            lVar1 = *(long *)(param_3 + 0x20 + uVar55 * 4);
            auVar38 = vpmulld_avx(ZEXT416(*(uint *)(lVar10 + uVar47 * 8)),auVar43);
            lVar9 = *(long *)(param_3 + 0x40 + uVar55 * 4);
            auVar40 = vpmulld_avx(ZEXT416(*(uint *)(lVar10 + 4 + uVar47 * 8)),auVar43);
            auStack_b8._0_4_ = auVar73._0_4_;
            auStack_b8._4_4_ = auVar73._4_4_;
            auStack_b8._8_4_ = auVar73._8_4_;
            auStack_b8._12_4_ = auVar73._12_4_;
            iVar66 = auVar38._0_4_ + auVar62._0_4_;
            iVar65 = auVar38._4_4_ + auVar62._4_4_;
            iVar30 = auVar38._8_4_ + auVar62._8_4_;
            iVar36 = auVar38._12_4_ + auVar62._12_4_;
            auVar62 = ZEXT1664(CONCAT412(iVar36,CONCAT48(iVar30,CONCAT44(iVar65,iVar66))));
            auVar38._8_8_ = 0;
            auVar38._0_8_ = *(ulong *)(param_2 + 8 + uVar55);
            auVar43 = vpmovsxwd_avx(auVar38);
            auVar41._0_4_ = auVar40._0_4_ + auVar39._0_4_;
            auVar41._4_4_ = auVar40._4_4_ + auVar39._4_4_;
            auVar41._8_4_ = auVar40._8_4_ + auVar39._8_4_;
            auVar41._12_4_ = auVar40._12_4_ + auVar39._12_4_;
            lVar10 = *(long *)(param_3 + 0x60 + uVar55 * 4);
            auVar39 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + uVar47 * 8)),auVar43);
            auVar43 = vpmulld_avx(ZEXT416(*(uint *)(lVar1 + 4 + uVar47 * 8)),auVar43);
            iVar64 = auVar39._0_4_ + auVar63._0_4_;
            iVar72 = auVar39._4_4_ + auVar63._4_4_;
            iVar31 = auVar39._8_4_ + auVar63._8_4_;
            iVar37 = auVar39._12_4_ + auVar63._12_4_;
            auVar63 = ZEXT1664(CONCAT412(iVar37,CONCAT48(iVar31,CONCAT44(iVar72,iVar64))));
            auVar39._8_8_ = 0;
            auVar39._0_8_ = *(ulong *)(param_2 + 0x10 + uVar55);
            auVar39 = vpmovsxwd_avx(auVar39);
            auStack_b8._0_4_ = auStack_b8._0_4_ + auVar43._0_4_;
            auStack_b8._4_4_ = auStack_b8._4_4_ + auVar43._4_4_;
            auStack_b8._8_4_ = auStack_b8._8_4_ + auVar43._8_4_;
            auStack_b8._12_4_ = auStack_b8._12_4_ + auVar43._12_4_;
            auVar73 = ZEXT1664(CONCAT412(auStack_b8._12_4_,
                                         CONCAT48(auStack_b8._8_4_,
                                                  CONCAT44(auStack_b8._4_4_,auStack_b8._0_4_))));
            auVar43 = vpmulld_avx(ZEXT416(*(uint *)(lVar9 + uVar47 * 8)),auVar39);
            auVar38 = vpmulld_avx(ZEXT416(*(uint *)(lVar9 + 4 + uVar47 * 8)),auVar39);
            iVar51 = auVar43._0_4_ + iVar51;
            iVar52 = auVar43._4_4_ + iVar52;
            iVar50 = auVar43._8_4_ + iVar50;
            iVar56 = auVar43._12_4_ + iVar56;
            auVar40._8_8_ = 0;
            auVar40._0_8_ = *(ulong *)(param_2 + 0x18 + uVar55);
            auVar39 = vpmovsxwd_avx(auVar40);
            iVar70 = auVar38._0_4_ + auVar69._0_4_;
            iVar11 = auVar38._4_4_ + auVar69._4_4_;
            iVar32 = auVar38._8_4_ + auVar69._8_4_;
            iVar34 = auVar38._12_4_ + auVar69._12_4_;
            auVar69 = ZEXT1664(CONCAT412(iVar34,CONCAT48(iVar32,CONCAT44(iVar11,iVar70))));
            uVar55 = uVar55 + 0x20;
            auVar43 = vpmulld_avx(ZEXT416(*(uint *)(lVar10 + uVar47 * 8)),auVar39);
            auVar39 = vpmulld_avx(ZEXT416(*(uint *)(lVar10 + 4 + uVar47 * 8)),auVar39);
            iVar67 = auVar43._0_4_ + auVar68._0_4_;
            iVar12 = auVar43._4_4_ + auVar68._4_4_;
            iVar33 = auVar43._8_4_ + auVar68._8_4_;
            iVar35 = auVar43._12_4_ + auVar68._12_4_;
            auVar68 = ZEXT1664(CONCAT412(iVar35,CONCAT48(iVar33,CONCAT44(iVar12,iVar67))));
            iVar58 = iVar58 + auVar39._0_4_;
            iVar60 = iVar60 + auVar39._4_4_;
            iVar54 = iVar54 + auVar39._8_4_;
            iVar71 = iVar71 + auVar39._12_4_;
            auVar39 = auVar41;
          } while ((param_4 >> 4) << 5 != uVar55);
          auVar42._0_4_ = iVar58 + iVar70 + auStack_b8._0_4_ + auVar41._0_4_;
          auVar42._4_4_ = iVar60 + iVar11 + auStack_b8._4_4_ + auVar41._4_4_;
          auVar42._8_4_ = iVar54 + iVar32 + auStack_b8._8_4_ + auVar41._8_4_;
          auVar42._12_4_ = iVar71 + iVar34 + auStack_b8._12_4_ + auVar41._12_4_;
          auVar39 = vpshufd_avx(auVar42,0xee);
          auVar13._0_4_ = auVar42._0_4_ + auVar39._0_4_;
          auVar13._4_4_ = auVar42._4_4_ + auVar39._4_4_;
          auVar13._8_4_ = auVar42._8_4_ + auVar39._8_4_;
          auVar13._12_4_ = auVar42._12_4_ + auVar39._12_4_;
          auVar39 = vpshufd_avx(auVar13,0x55);
          uVar48 = auVar13._0_4_ + auVar39._0_4_;
          auVar14._0_4_ = iVar67 + iVar51 + iVar64 + iVar66;
          auVar14._4_4_ = iVar12 + iVar52 + iVar72 + iVar65;
          auVar14._8_4_ = iVar33 + iVar50 + iVar31 + iVar30;
          auVar14._12_4_ = iVar35 + iVar56 + iVar37 + iVar36;
          auVar39 = vpshufd_avx(auVar14,0xee);
          auVar15._0_4_ = auVar14._0_4_ + auVar39._0_4_;
          auVar15._4_4_ = auVar14._4_4_ + auVar39._4_4_;
          auVar15._8_4_ = auVar14._8_4_ + auVar39._8_4_;
          auVar15._12_4_ = auVar14._12_4_ + auVar39._12_4_;
          auVar39 = vpshufd_avx(auVar15,0x55);
          uVar57 = auVar15._0_4_ + auVar39._0_4_;
          if (uVar53 != param_4) {
            uVar55 = (ulong)uVar53;
            if ((param_4 & 0xc) == 0) goto code_r0x0038c920;
            goto code_r0x0038c860;
          }
        }
        iVar58 = ((int)uVar57 >> 0xe) + 0x10000;
        iVar51 = ((int)uVar48 >> 0xe) + 0x10000;
      }
      if ((int)param_8 < 1) {
        iVar52 = -0x10000;
        iVar60 = -0x10000;
      }
      else {
        if (param_8 < 4) {
          uVar48 = 0xc0000000;
          uVar57 = 0xc0000000;
          uVar55 = 0;
code_r0x0038cd50:
          do {
            iVar52 = (int)*(short *)(param_5 + uVar55 * 2);
            uVar59 = uVar55 + 1;
            uVar57 = uVar57 + *(int *)(*(long *)(param_6 + uVar55 * 8) + uVar47 * 4) * iVar52;
            uVar48 = uVar48 + iVar52 * *(int *)(*(long *)(param_7 + uVar55 * 8) + uVar47 * 4);
            uVar55 = uVar59;
          } while (param_8 != uVar59);
        }
        else if (param_8 < 0x10) {
          uVar48 = 0xc0000000;
          uVar57 = 0xc0000000;
          uVar55 = 0;
code_r0x0038cc7d:
          auVar63 = ZEXT464(uVar48);
          auVar62 = ZEXT464(uVar57);
          do {
            lVar10 = uVar55 * 8;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_5 + uVar55 * 2);
            auVar39 = vpmovsxwd_avx(auVar8);
            lVar1 = uVar55 * 8;
            uVar55 = uVar55 + 4;
            auVar43 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + lVar10) + uVar47 * 4)),
                                  auVar39);
            auVar26._0_4_ = auVar43._0_4_ + auVar62._0_4_;
            auVar26._4_4_ = auVar43._4_4_ + auVar62._4_4_;
            auVar26._8_4_ = auVar43._8_4_ + auVar62._8_4_;
            auVar26._12_4_ = auVar43._12_4_ + auVar62._12_4_;
            auVar62 = ZEXT1664(auVar26);
            auVar39 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + lVar1) + uVar47 * 4)),
                                  auVar39);
            auVar27._0_4_ = auVar39._0_4_ + auVar63._0_4_;
            auVar27._4_4_ = auVar39._4_4_ + auVar63._4_4_;
            auVar27._8_4_ = auVar39._8_4_ + auVar63._8_4_;
            auVar27._12_4_ = auVar39._12_4_ + auVar63._12_4_;
            auVar63 = ZEXT1664(auVar27);
          } while (uVar49 != uVar55);
          auVar39 = vpshufd_avx(auVar27,0xee);
          auVar28._0_4_ = auVar27._0_4_ + auVar39._0_4_;
          auVar28._4_4_ = auVar27._4_4_ + auVar39._4_4_;
          auVar28._8_4_ = auVar27._8_4_ + auVar39._8_4_;
          auVar28._12_4_ = auVar27._12_4_ + auVar39._12_4_;
          auVar39 = vpshufd_avx(auVar28,0x55);
          uVar48 = auVar28._0_4_ + auVar39._0_4_;
          auVar39 = vpshufd_avx(auVar26,0xee);
          auVar29._0_4_ = auVar26._0_4_ + auVar39._0_4_;
          auVar29._4_4_ = auVar26._4_4_ + auVar39._4_4_;
          auVar29._8_4_ = auVar26._8_4_ + auVar39._8_4_;
          auVar29._12_4_ = auVar26._12_4_ + auVar39._12_4_;
          auVar39 = vpshufd_avx(auVar29,0x55);
          uVar57 = auVar29._0_4_ + auVar39._0_4_;
          uVar55 = (ulong)uVar49;
          if (uVar49 != param_8) goto code_r0x0038cd50;
        }
        else {
          iVar60 = 0;
          iVar56 = 0;
          iVar64 = 0;
          iVar65 = 0;
          uVar55 = 0;
          auVar63 = ZEXT1664((undefined1  [16])0x0);
          iVar50 = 0;
          iVar71 = 0;
          iVar70 = 0;
          iVar72 = 0;
          auVar62 = ZEXT1664((undefined1  [16])0x0);
          iVar52 = 0;
          iVar54 = 0;
          iVar66 = 0;
          iVar67 = 0;
          auStack_b8 = (undefined1  [16])0x0;
          auVar39 = ZEXT416(_UNK_005e48a4);
          auVar43 = ZEXT416(_UNK_005e48a4);
          do {
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_5 + uVar55);
            auVar38 = vpmovsxwd_avx(auVar4);
            auVar40 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + uVar55 * 4) + uVar47 * 4)),
                                  auVar38);
            auVar20._0_4_ = auVar40._0_4_ + auVar39._0_4_;
            auVar20._4_4_ = auVar40._4_4_ + auVar39._4_4_;
            auVar20._8_4_ = auVar40._8_4_ + auVar39._8_4_;
            auVar20._12_4_ = auVar40._12_4_ + auVar39._12_4_;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + 8 + uVar55);
            auVar39 = vpmovsxwd_avx(auVar5);
            auVar40 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x20 + uVar55 * 4) +
                                                   uVar47 * 4)),auVar39);
            iVar11 = auVar40._0_4_ + auVar62._0_4_;
            iVar30 = auVar40._4_4_ + auVar62._4_4_;
            iVar32 = auVar40._8_4_ + auVar62._8_4_;
            iVar36 = auVar40._12_4_ + auVar62._12_4_;
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + 0x10 + uVar55);
            auVar40 = vpmovsxwd_avx(auVar6);
            auVar41 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_6 + 0x40 + uVar55 * 4) +
                                                   uVar47 * 4)),auVar40);
            iVar52 = auVar41._0_4_ + iVar52;
            iVar54 = auVar41._4_4_ + iVar54;
            iVar66 = auVar41._8_4_ + iVar66;
            iVar67 = auVar41._12_4_ + iVar67;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + 0x18 + uVar55);
            auVar41 = vpmovsxwd_avx(auVar7);
            auVar42 = vpmulld_avx(auVar41,ZEXT416(*(uint *)(*(long *)(param_6 + 0x60 + uVar55 * 4) +
                                                           uVar47 * 4)));
            auStack_b8._0_4_ = auStack_b8._0_4_ + auVar42._0_4_;
            auStack_b8._4_4_ = auStack_b8._4_4_ + auVar42._4_4_;
            auStack_b8._8_4_ = auStack_b8._8_4_ + auVar42._8_4_;
            auStack_b8._12_4_ = auStack_b8._12_4_ + auVar42._12_4_;
            auVar62 = ZEXT1664(CONCAT412(iVar36,CONCAT48(iVar32,CONCAT44(iVar30,iVar11))));
            auVar38 = vpmulld_avx(auVar38,ZEXT416(*(uint *)(*(long *)(param_7 + uVar55 * 4) +
                                                           uVar47 * 4)));
            lVar10 = uVar55 * 4;
            auVar21._0_4_ = auVar38._0_4_ + auVar43._0_4_;
            auVar21._4_4_ = auVar38._4_4_ + auVar43._4_4_;
            auVar21._8_4_ = auVar38._8_4_ + auVar43._8_4_;
            auVar21._12_4_ = auVar38._12_4_ + auVar43._12_4_;
            lVar1 = uVar55 * 4;
            auVar39 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x20 + uVar55 * 4) +
                                                   uVar47 * 4)),auVar39);
            iVar60 = auVar39._0_4_ + iVar60;
            iVar56 = auVar39._4_4_ + iVar56;
            iVar64 = auVar39._8_4_ + iVar64;
            iVar65 = auVar39._12_4_ + iVar65;
            uVar55 = uVar55 + 0x20;
            auVar39 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x40 + lVar10) + uVar47 * 4)
                                         ),auVar40);
            iVar12 = auVar63._0_4_ + auVar39._0_4_;
            iVar31 = auVar63._4_4_ + auVar39._4_4_;
            iVar33 = auVar63._8_4_ + auVar39._8_4_;
            iVar37 = auVar63._12_4_ + auVar39._12_4_;
            auVar63 = ZEXT1664(CONCAT412(iVar37,CONCAT48(iVar33,CONCAT44(iVar31,iVar12))));
            auVar39 = vpmulld_avx(ZEXT416(*(uint *)(*(long *)(param_7 + 0x60 + lVar1) + uVar47 * 4))
                                  ,auVar41);
            iVar50 = iVar50 + auVar39._0_4_;
            iVar71 = iVar71 + auVar39._4_4_;
            iVar70 = iVar70 + auVar39._8_4_;
            iVar72 = iVar72 + auVar39._12_4_;
            auVar39 = auVar20;
            auVar43 = auVar21;
          } while ((param_8 >> 4) << 5 != uVar55);
          auVar22._0_4_ = iVar50 + iVar12 + iVar60 + auVar21._0_4_;
          auVar22._4_4_ = iVar71 + iVar31 + iVar56 + auVar21._4_4_;
          auVar22._8_4_ = iVar70 + iVar33 + iVar64 + auVar21._8_4_;
          auVar22._12_4_ = iVar72 + iVar37 + iVar65 + auVar21._12_4_;
          auVar39 = vpshufd_avx(auVar22,0xee);
          auVar23._0_4_ = auVar22._0_4_ + auVar39._0_4_;
          auVar23._4_4_ = auVar22._4_4_ + auVar39._4_4_;
          auVar23._8_4_ = auVar22._8_4_ + auVar39._8_4_;
          auVar23._12_4_ = auVar22._12_4_ + auVar39._12_4_;
          auVar39 = vpshufd_avx(auVar23,0x55);
          uVar48 = auVar23._0_4_ + auVar39._0_4_;
          auVar24._0_4_ = iVar52 + iVar11 + auVar20._0_4_ + auStack_b8._0_4_;
          auVar24._4_4_ = iVar54 + iVar30 + auVar20._4_4_ + auStack_b8._4_4_;
          auVar24._8_4_ = iVar66 + iVar32 + auVar20._8_4_ + auStack_b8._8_4_;
          auVar24._12_4_ = iVar67 + iVar36 + auVar20._12_4_ + auStack_b8._12_4_;
          auVar39 = vpshufd_avx(auVar24,0xee);
          auVar25._0_4_ = auVar24._0_4_ + auVar39._0_4_;
          auVar25._4_4_ = auVar24._4_4_ + auVar39._4_4_;
          auVar25._8_4_ = auVar24._8_4_ + auVar39._8_4_;
          auVar25._12_4_ = auVar24._12_4_ + auVar39._12_4_;
          auVar39 = vpshufd_avx(auVar25,0x55);
          uVar57 = auVar25._0_4_ + auVar39._0_4_;
          if (uVar46 != param_8) {
            uVar55 = (ulong)uVar46;
            if ((param_8 & 0xc) == 0) goto code_r0x0038cd50;
            goto code_r0x0038cc7d;
          }
        }
        iVar52 = (int)uVar57 >> 0xe;
        iVar60 = (int)uVar48 >> 0xe;
      }
      iVar54 = iVar52 * *(int *)(param_1 + 0x9db0);
      iVar56 = (iVar58 - *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0);
      iVar58 = (iVar51 - *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0);
      iVar50 = *(int *)(param_1 + 0x9da4) * iVar60;
      iVar51 = iVar54 + -0x1fffe000 + iVar56 >> 0xe;
      iVar52 = *(int *)(param_1 + 0x9dac) * iVar52 + iVar60 * *(int *)(param_1 + 0x9da8);
      sVar61 = -(ushort)(-0x8001 < iVar51);
      if ((short)iVar51 == iVar51) {
        sVar61 = (short)iVar51 + -0x8000;
      }
      iVar51 = iVar56 + -0x1fffe000 + iVar52 >> 0xe;
      uVar2 = swap_bytes(sVar61);
      *param_10 = uVar2;
      sVar61 = -(ushort)(-0x8001 < iVar51);
      if ((short)iVar51 == iVar51) {
        sVar61 = (short)iVar51 + -0x8000;
      }
      iVar51 = iVar50 + -0x1fffe000 + iVar56 >> 0xe;
      uVar2 = swap_bytes(sVar61);
      param_10[1] = uVar2;
      sVar61 = -(ushort)(-0x8001 < iVar51);
      if ((short)iVar51 == iVar51) {
        sVar61 = (short)iVar51 + -0x8000;
      }
      iVar51 = iVar54 + -0x1fffe000 + iVar58 >> 0xe;
      uVar2 = swap_bytes(sVar61);
      param_10[2] = uVar2;
      param_10[3] = 0xffff;
      sVar61 = -(ushort)(-0x8001 < iVar51);
      if ((short)iVar51 == iVar51) {
        sVar61 = (short)iVar51 + -0x8000;
      }
      iVar51 = iVar58 + -0x1fffe000 + iVar52 >> 0xe;
      uVar2 = swap_bytes(sVar61);
      param_10[4] = uVar2;
      sVar61 = -(ushort)(-0x8001 < iVar51);
      if ((short)iVar51 == iVar51) {
        sVar61 = (short)iVar51 + -0x8000;
      }
      iVar51 = iVar50 + -0x1fffe000 + iVar58 >> 0xe;
      uVar2 = swap_bytes(sVar61);
      param_10[5] = uVar2;
      sVar61 = -(ushort)(-0x8001 < iVar51);
      if ((short)iVar51 == iVar51) {
        sVar61 = (short)iVar51 + -0x8000;
      }
      uVar47 = uVar47 + 1;
      uVar2 = swap_bytes(sVar61);
      param_10[6] = uVar2;
      param_10[7] = 0xffff;
      param_10 = param_10 + 8;
    } while (uVar47 != uVar44);
  }
  return;
}

