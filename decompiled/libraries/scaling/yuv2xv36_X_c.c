/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2xv36_X_c(long param_1,long param_2,uint param_3,long param_4,long param_5,long param_6,
                 uint param_7,long param_8,uint param_9,int param_10)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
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
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  int iVar56;
  int iVar59;
  int iVar60;
  int iVar61;
  int iVar64;
  int iVar65;
  int iVar66;
  undefined1 auVar25 [16];
  int iVar57;
  int iVar58;
  int iVar62;
  int iVar63;
  int iVar67;
  int iVar68;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined8 uVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined2 uVar79;
  uint uVar80;
  uint uVar81;
  uint uVar82;
  undefined2 uVar83;
  ulong uVar84;
  ulong uVar85;
  long lVar86;
  ushort uVar87;
  undefined2 uVar88;
  ulong uVar89;
  uint uVar90;
  uint uVar91;
  ulong uVar92;
  uint uVar93;
  int iVar94;
  int iVar96;
  int iVar97;
  int iVar98;
  int iVar99;
  int iVar100;
  undefined1 auVar95 [64];
  int iVar102;
  int iVar103;
  undefined1 auVar101 [64];
  int iVar104;
  int iVar105;
  int iVar106;
  undefined1 auVar107 [64];
  undefined1 auVar108 [64];
  undefined1 auVar109 [64];
  undefined1 auVar110 [64];
  undefined1 auVar111 [16];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  
  uVar80 = _UNK_005e4804;
  uVar75 = _UNK_005e4130;
  if ((int)param_9 < 1) {
    return;
  }
  uVar84 = (ulong)param_9;
  if (param_10 == 0) {
    auVar95 = ZEXT464(_UNK_005e4804);
    uVar92 = 0;
    uVar93 = param_7 & 0x7ffffffc;
    uVar80 = param_3 & 0x7ffffff0;
    uVar91 = param_3 & 0x7ffffffc;
    uVar81 = param_7 & 0x7ffffff0;
    do {
      auVar111 = auVar95._0_16_;
      if ((int)param_3 < 1) {
        uVar88 = 0;
        if ((int)param_7 < 1) goto code_r0x003be190;
code_r0x003be43d:
        if (param_7 < 4) {
          uVar82 = 0x4000;
          uVar90 = 0x4000;
          uVar85 = 0;
code_r0x003be7f0:
          do {
            iVar94 = (int)*(short *)(param_4 + uVar85 * 2);
            uVar90 = uVar90 + *(short *)(*(long *)(param_5 + uVar85 * 8) + uVar92 * 2) * iVar94;
            uVar89 = uVar85 + 1;
            uVar82 = uVar82 + *(short *)(*(long *)(param_6 + uVar85 * 8) + uVar92 * 2) * iVar94;
            uVar85 = uVar89;
          } while (param_7 != uVar89);
        }
        else if (param_7 < 0x10) {
          uVar82 = 0x4000;
          uVar90 = 0x4000;
          uVar85 = 0;
code_r0x003be722:
          auVar107 = ZEXT464(uVar82);
          auVar101 = ZEXT464(uVar90);
          do {
            auVar19._8_8_ = 0;
            auVar19._0_8_ = *(ulong *)(param_4 + uVar85 * 2);
            auVar74 = vpmovsxwd_avx(auVar19);
            auVar111 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_5 + uVar85 * 8) + uVar92 * 2)
                                          ),(uint)*(ushort *)
                                                   (*(long *)(param_5 + 8 + uVar85 * 8) + uVar92 * 2
                                                   ),2);
            lVar86 = uVar85 * 8;
            lVar2 = uVar85 * 8;
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_5 + 0x10 + uVar85 * 8) +
                                                   uVar92 * 2),4);
            lVar3 = uVar85 * 8;
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_5 + 0x18 + uVar85 * 8) +
                                                   uVar92 * 2),6);
            lVar4 = uVar85 * 8;
            uVar85 = uVar85 + 4;
            auVar111 = vpmaddwd_avx(auVar74,auVar111);
            auVar47._0_4_ = auVar111._0_4_ + auVar101._0_4_;
            auVar47._4_4_ = auVar111._4_4_ + auVar101._4_4_;
            auVar47._8_4_ = auVar111._8_4_ + auVar101._8_4_;
            auVar47._12_4_ = auVar111._12_4_ + auVar101._12_4_;
            auVar101 = ZEXT1664(auVar47);
            auVar111 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + lVar86) + uVar92 * 2)),
                                   (uint)*(ushort *)(*(long *)(param_6 + 8 + lVar2) + uVar92 * 2),2)
            ;
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x10 + lVar3) + uVar92 * 2),
                                   4);
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x18 + lVar4) + uVar92 * 2),
                                   6);
            auVar111 = vpmaddwd_avx(auVar111,auVar74);
            auVar48._0_4_ = auVar111._0_4_ + auVar107._0_4_;
            auVar48._4_4_ = auVar111._4_4_ + auVar107._4_4_;
            auVar48._8_4_ = auVar111._8_4_ + auVar107._8_4_;
            auVar48._12_4_ = auVar111._12_4_ + auVar107._12_4_;
            auVar107 = ZEXT1664(auVar48);
          } while (uVar93 != uVar85);
          auVar111 = vpshufd_avx(auVar48,0xee);
          auVar49._0_4_ = auVar48._0_4_ + auVar111._0_4_;
          auVar49._4_4_ = auVar48._4_4_ + auVar111._4_4_;
          auVar49._8_4_ = auVar48._8_4_ + auVar111._8_4_;
          auVar49._12_4_ = auVar48._12_4_ + auVar111._12_4_;
          auVar111 = vpshufd_avx(auVar49,0x55);
          uVar82 = auVar49._0_4_ + auVar111._0_4_;
          auVar111 = vpshufd_avx(auVar47,0xee);
          auVar50._0_4_ = auVar47._0_4_ + auVar111._0_4_;
          auVar50._4_4_ = auVar47._4_4_ + auVar111._4_4_;
          auVar50._8_4_ = auVar47._8_4_ + auVar111._8_4_;
          auVar50._12_4_ = auVar47._12_4_ + auVar111._12_4_;
          auVar111 = vpshufd_avx(auVar50,0x55);
          uVar90 = auVar50._0_4_ + auVar111._0_4_;
          uVar85 = (ulong)uVar93;
          if (uVar93 != param_7) goto code_r0x003be7f0;
        }
        else {
          auVar109 = ZEXT1664((undefined1  [16])0x0);
          uVar85 = 0;
          auVar107 = ZEXT1664((undefined1  [16])0x0);
          auVar108 = ZEXT1664((undefined1  [16])0x0);
          auVar95 = ZEXT1664((undefined1  [16])0x0);
          iVar94 = 0;
          iVar104 = 0;
          iVar97 = 0;
          iVar96 = 0;
          auVar101 = ZEXT1664((undefined1  [16])0x0);
          auVar74 = auVar111;
          do {
            auVar16._8_8_ = 0;
            auVar16._0_8_ = *(ulong *)(param_4 + uVar85);
            auVar71 = vpmovsxwd_avx(auVar16);
            lVar86 = uVar85 * 4;
            auVar69 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_5 + uVar85 * 4) + uVar92 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_5 + 8 + uVar85 * 4) + uVar92 * 2),2);
            auVar69 = vpinsrw_avx(auVar69,(uint)*(ushort *)
                                                 (*(long *)(param_5 + 0x10 + uVar85 * 4) +
                                                 uVar92 * 2),4);
            auVar69 = vpinsrw_avx(auVar69,(uint)*(ushort *)
                                                 (*(long *)(param_5 + 0x18 + uVar85 * 4) +
                                                 uVar92 * 2),6);
            auVar70 = vpmaddwd_avx(auVar69,auVar71);
            auVar69 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_5 + 0x20 + uVar85 * 4) + uVar92 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_5 + 0x28 + uVar85 * 4) + uVar92 * 2),2);
            auVar41._0_4_ = auVar70._0_4_ + auVar111._0_4_;
            auVar41._4_4_ = auVar70._4_4_ + auVar111._4_4_;
            auVar41._8_4_ = auVar70._8_4_ + auVar111._8_4_;
            auVar41._12_4_ = auVar70._12_4_ + auVar111._12_4_;
            auVar111._8_8_ = 0;
            auVar111._0_8_ = *(ulong *)(param_4 + 8 + uVar85);
            auVar70 = vpmovsxwd_avx(auVar111);
            auVar111 = vpinsrw_avx(auVar69,(uint)*(ushort *)
                                                  (*(long *)(param_5 + 0x30 + uVar85 * 4) +
                                                  uVar92 * 2),4);
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_5 + 0x38 + uVar85 * 4) +
                                                   uVar92 * 2),6);
            auVar69 = vpmaddwd_avx(auVar70,auVar111);
            auVar111 = vpinsrw_avx(ZEXT216(*(ushort *)
                                            (*(long *)(param_5 + 0x40 + uVar85 * 4) + uVar92 * 2)),
                                   (uint)*(ushort *)
                                          (*(long *)(param_5 + 0x48 + uVar85 * 4) + uVar92 * 2),2);
            iVar99 = auVar69._0_4_ + auVar95._0_4_;
            iVar103 = auVar69._4_4_ + auVar95._4_4_;
            iVar57 = auVar69._8_4_ + auVar95._8_4_;
            iVar61 = auVar69._12_4_ + auVar95._12_4_;
            auVar95 = ZEXT1664(CONCAT412(iVar61,CONCAT48(iVar57,CONCAT44(iVar103,iVar99))));
            auVar17._8_8_ = 0;
            auVar17._0_8_ = *(ulong *)(param_4 + 0x10 + uVar85);
            auVar72 = vpmovsxwd_avx(auVar17);
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_5 + 0x50 + uVar85 * 4) +
                                                   uVar92 * 2),4);
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_5 + 0x58 + uVar85 * 4) +
                                                   uVar92 * 2),6);
            auVar69 = vpmaddwd_avx(auVar72,auVar111);
            auVar111 = vpinsrw_avx(ZEXT216(*(ushort *)
                                            (*(long *)(param_5 + 0x60 + uVar85 * 4) + uVar92 * 2)),
                                   (uint)*(ushort *)
                                          (*(long *)(param_5 + 0x68 + uVar85 * 4) + uVar92 * 2),2);
            iVar94 = auVar69._0_4_ + iVar94;
            iVar104 = auVar69._4_4_ + iVar104;
            iVar97 = auVar69._8_4_ + iVar97;
            iVar96 = auVar69._12_4_ + iVar96;
            auVar18._8_8_ = 0;
            auVar18._0_8_ = *(ulong *)(param_4 + 0x18 + uVar85);
            auVar73 = vpmovsxwd_avx(auVar18);
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_5 + 0x70 + uVar85 * 4) +
                                                   uVar92 * 2),4);
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_5 + 0x78 + uVar85 * 4) +
                                                   uVar92 * 2),6);
            auVar69 = vpmaddwd_avx(auVar73,auVar111);
            auVar111 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar85 * 4) + uVar92 * 2)
                                          ),(uint)*(ushort *)
                                                   (*(long *)(param_6 + 8 + uVar85 * 4) + uVar92 * 2
                                                   ),2);
            iVar102 = auVar69._0_4_ + auVar101._0_4_;
            iVar100 = auVar69._4_4_ + auVar101._4_4_;
            iVar58 = auVar69._8_4_ + auVar101._8_4_;
            iVar62 = auVar69._12_4_ + auVar101._12_4_;
            auVar101 = ZEXT1664(CONCAT412(iVar62,CONCAT48(iVar58,CONCAT44(iVar100,iVar102))));
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x10 + uVar85 * 4) +
                                                   uVar92 * 2),4);
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x18 + uVar85 * 4) +
                                                   uVar92 * 2),6);
            auVar69 = vpmaddwd_avx(auVar111,auVar71);
            auVar111 = vpinsrw_avx(ZEXT216(*(ushort *)
                                            (*(long *)(param_6 + 0x20 + uVar85 * 4) + uVar92 * 2)),
                                   (uint)*(ushort *)
                                          (*(long *)(param_6 + 0x28 + uVar85 * 4) + uVar92 * 2),2);
            auVar42._0_4_ = auVar69._0_4_ + auVar74._0_4_;
            auVar42._4_4_ = auVar69._4_4_ + auVar74._4_4_;
            auVar42._8_4_ = auVar69._8_4_ + auVar74._8_4_;
            auVar42._12_4_ = auVar69._12_4_ + auVar74._12_4_;
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x30 + uVar85 * 4) +
                                                   uVar92 * 2),4);
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x38 + uVar85 * 4) +
                                                   uVar92 * 2),6);
            auVar74 = vpmaddwd_avx(auVar111,auVar70);
            iStack_48 = auVar109._0_4_;
            iStack_44 = auVar109._4_4_;
            iStack_40 = auVar109._8_4_;
            iStack_3c = auVar109._12_4_;
            auVar111 = vpinsrw_avx(ZEXT216(*(ushort *)
                                            (*(long *)(param_6 + 0x40 + uVar85 * 4) + uVar92 * 2)),
                                   (uint)*(ushort *)
                                          (*(long *)(param_6 + 0x48 + uVar85 * 4) + uVar92 * 2),2);
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x50 + uVar85 * 4) +
                                                   uVar92 * 2),4);
            iStack_48 = iStack_48 + auVar74._0_4_;
            iStack_44 = iStack_44 + auVar74._4_4_;
            iStack_40 = iStack_40 + auVar74._8_4_;
            iStack_3c = iStack_3c + auVar74._12_4_;
            auVar109 = ZEXT1664(CONCAT412(iStack_3c,
                                          CONCAT48(iStack_40,CONCAT44(iStack_44,iStack_48))));
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x58 + uVar85 * 4) +
                                                   uVar92 * 2),6);
            auVar74 = vpmaddwd_avx(auVar111,auVar72);
            auVar111 = vpinsrw_avx(ZEXT216(*(ushort *)
                                            (*(long *)(param_6 + 0x60 + uVar85 * 4) + uVar92 * 2)),
                                   (uint)*(ushort *)
                                          (*(long *)(param_6 + 0x68 + uVar85 * 4) + uVar92 * 2),2);
            lVar2 = uVar85 * 4;
            iVar98 = auVar74._0_4_ + auVar107._0_4_;
            iVar106 = auVar74._4_4_ + auVar107._4_4_;
            iVar59 = auVar74._8_4_ + auVar107._8_4_;
            iVar63 = auVar74._12_4_ + auVar107._12_4_;
            auVar107 = ZEXT1664(CONCAT412(iVar63,CONCAT48(iVar59,CONCAT44(iVar106,iVar98))));
            uVar85 = uVar85 + 0x20;
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x70 + lVar2) + uVar92 * 2),
                                   4);
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x78 + lVar86) + uVar92 * 2)
                                   ,6);
            auVar111 = vpmaddwd_avx(auVar73,auVar111);
            iVar105 = auVar108._0_4_ + auVar111._0_4_;
            iVar56 = auVar108._4_4_ + auVar111._4_4_;
            iVar60 = auVar108._8_4_ + auVar111._8_4_;
            iVar64 = auVar108._12_4_ + auVar111._12_4_;
            auVar108 = ZEXT1664(CONCAT412(iVar64,CONCAT48(iVar60,CONCAT44(iVar56,iVar105))));
            auVar111 = auVar41;
            auVar74 = auVar42;
          } while ((param_7 >> 4) << 5 != uVar85);
          auVar43._0_4_ = iVar105 + iVar98 + iStack_48 + auVar42._0_4_;
          auVar43._4_4_ = iVar56 + iVar106 + iStack_44 + auVar42._4_4_;
          auVar43._8_4_ = iVar60 + iVar59 + iStack_40 + auVar42._8_4_;
          auVar43._12_4_ = iVar64 + iVar63 + iStack_3c + auVar42._12_4_;
          auVar111 = vpshufd_avx(auVar43,0xee);
          auVar44._0_4_ = auVar43._0_4_ + auVar111._0_4_;
          auVar44._4_4_ = auVar43._4_4_ + auVar111._4_4_;
          auVar44._8_4_ = auVar43._8_4_ + auVar111._8_4_;
          auVar44._12_4_ = auVar43._12_4_ + auVar111._12_4_;
          auVar111 = vpshufd_avx(auVar44,0x55);
          uVar82 = auVar44._0_4_ + auVar111._0_4_;
          auVar45._0_4_ = iVar102 + iVar94 + iVar99 + auVar41._0_4_;
          auVar45._4_4_ = iVar100 + iVar104 + iVar103 + auVar41._4_4_;
          auVar45._8_4_ = iVar58 + iVar97 + iVar57 + auVar41._8_4_;
          auVar45._12_4_ = iVar62 + iVar96 + iVar61 + auVar41._12_4_;
          auVar111 = vpshufd_avx(auVar45,0xee);
          auVar46._0_4_ = auVar45._0_4_ + auVar111._0_4_;
          auVar46._4_4_ = auVar45._4_4_ + auVar111._4_4_;
          auVar46._8_4_ = auVar45._8_4_ + auVar111._8_4_;
          auVar46._12_4_ = auVar45._12_4_ + auVar111._12_4_;
          auVar111 = vpshufd_avx(auVar46,0x55);
          uVar90 = auVar46._0_4_ + auVar111._0_4_;
          if (uVar81 != param_7) {
            auVar95 = ZEXT464(_UNK_005e4804);
            uVar85 = (ulong)uVar81;
            if ((param_7 & 0xc) == 0) goto code_r0x003be7f0;
            goto code_r0x003be722;
          }
          auVar95 = ZEXT464(_UNK_005e4804);
        }
        uVar90 = ~((int)uVar90 >> 0x1f) & (int)uVar90 >> 0xf;
        if (0xffe < (int)uVar90) {
          uVar90 = 0xfff;
        }
        uVar82 = ~((int)uVar82 >> 0x1f) & (int)uVar82 >> 0xf;
        uVar83 = (undefined2)(uVar90 << 4);
        if (0xffe < (int)uVar82) {
          uVar82 = 0xfff;
        }
        uVar79 = (undefined2)(uVar82 << 4);
      }
      else {
        if (param_3 < 4) {
          uVar82 = 0x4000;
          uVar85 = 0;
code_r0x003be3f0:
          do {
            uVar89 = uVar85 + 1;
            uVar82 = uVar82 + (int)*(short *)(param_1 + uVar85 * 2) *
                              (int)*(short *)(*(long *)(param_2 + uVar85 * 8) + uVar92 * 2);
            uVar85 = uVar89;
          } while (param_3 != uVar89);
        }
        else if (param_3 < 0x10) {
          uVar82 = 0x4000;
          uVar85 = 0;
code_r0x003be372:
          auVar101 = ZEXT464(uVar82);
          do {
            lVar86 = uVar85 * 8;
            lVar2 = uVar85 * 8;
            lVar3 = uVar85 * 8;
            lVar4 = uVar85 * 8;
            auVar15._8_8_ = 0;
            auVar15._0_8_ = *(ulong *)(param_1 + uVar85 * 2);
            auVar69 = vpmovzxwd_avx(auVar15);
            uVar85 = uVar85 + 4;
            auVar74 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_2 + lVar86) + uVar92 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_2 + 8 + lVar2) + uVar92 * 2),2);
            auVar74 = vpinsrw_avx(auVar74,(uint)*(ushort *)
                                                 (*(long *)(param_2 + 0x10 + lVar3) + uVar92 * 2),4)
            ;
            auVar74 = vpinsrw_avx(auVar74,(uint)*(ushort *)
                                                 (*(long *)(param_2 + 0x18 + lVar4) + uVar92 * 2),6)
            ;
            auVar74 = vpmaddwd_avx(auVar69,auVar74);
            auVar39._0_4_ = auVar74._0_4_ + auVar101._0_4_;
            auVar39._4_4_ = auVar74._4_4_ + auVar101._4_4_;
            auVar39._8_4_ = auVar74._8_4_ + auVar101._8_4_;
            auVar39._12_4_ = auVar74._12_4_ + auVar101._12_4_;
            auVar101 = ZEXT1664(auVar39);
          } while (uVar91 != uVar85);
          auVar74 = vpshufd_avx(auVar39,0xee);
          auVar40._0_4_ = auVar39._0_4_ + auVar74._0_4_;
          auVar40._4_4_ = auVar39._4_4_ + auVar74._4_4_;
          auVar40._8_4_ = auVar39._8_4_ + auVar74._8_4_;
          auVar40._12_4_ = auVar39._12_4_ + auVar74._12_4_;
          auVar74 = vpshufd_avx(auVar40,0x55);
          uVar82 = auVar40._0_4_ + auVar74._0_4_;
          uVar85 = (ulong)uVar91;
          if (uVar91 != param_3) goto code_r0x003be3f0;
        }
        else {
          iVar94 = 0;
          iVar97 = 0;
          iVar99 = 0;
          iVar98 = 0;
          uVar85 = 0;
          auVar101 = ZEXT1664((undefined1  [16])0x0);
          iVar104 = 0;
          iVar96 = 0;
          iVar102 = 0;
          iVar105 = 0;
          auVar74 = auVar111;
          do {
            auVar69._8_8_ = 0;
            auVar69._0_8_ = *(ulong *)(param_1 + uVar85);
            auVar70 = vpmovzxwd_avx(auVar69);
            auVar69 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_2 + uVar85 * 4) + uVar92 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_2 + 8 + uVar85 * 4) + uVar92 * 2),2);
            auVar69 = vpinsrw_avx(auVar69,(uint)*(ushort *)
                                                 (*(long *)(param_2 + 0x10 + uVar85 * 4) +
                                                 uVar92 * 2),4);
            auVar69 = vpinsrw_avx(auVar69,(uint)*(ushort *)
                                                 (*(long *)(param_2 + 0x18 + uVar85 * 4) +
                                                 uVar92 * 2),6);
            auVar70 = vpmaddwd_avx(auVar70,auVar69);
            auVar69 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_2 + 0x20 + uVar85 * 4) + uVar92 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_2 + 0x28 + uVar85 * 4) + uVar92 * 2),2);
            auVar72._0_4_ = auVar70._0_4_ + auVar74._0_4_;
            auVar72._4_4_ = auVar70._4_4_ + auVar74._4_4_;
            auVar72._8_4_ = auVar70._8_4_ + auVar74._8_4_;
            auVar72._12_4_ = auVar70._12_4_ + auVar74._12_4_;
            auVar74._8_8_ = 0;
            auVar74._0_8_ = *(ulong *)(param_1 + 8 + uVar85);
            auVar70 = vpmovzxwd_avx(auVar74);
            auVar74 = vpinsrw_avx(auVar69,(uint)*(ushort *)
                                                 (*(long *)(param_2 + 0x30 + uVar85 * 4) +
                                                 uVar92 * 2),4);
            auVar74 = vpinsrw_avx(auVar74,(uint)*(ushort *)
                                                 (*(long *)(param_2 + 0x38 + uVar85 * 4) +
                                                 uVar92 * 2),6);
            auVar69 = vpmaddwd_avx(auVar70,auVar74);
            auVar74 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_2 + 0x40 + uVar85 * 4) + uVar92 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_2 + 0x48 + uVar85 * 4) + uVar92 * 2),2);
            iVar94 = auVar69._0_4_ + iVar94;
            iVar97 = auVar69._4_4_ + iVar97;
            iVar99 = auVar69._8_4_ + iVar99;
            iVar98 = auVar69._12_4_ + iVar98;
            auVar70._8_8_ = 0;
            auVar70._0_8_ = *(ulong *)(param_1 + 0x10 + uVar85);
            auVar69 = vpmovzxwd_avx(auVar70);
            auVar74 = vpinsrw_avx(auVar74,(uint)*(ushort *)
                                                 (*(long *)(param_2 + 0x50 + uVar85 * 4) +
                                                 uVar92 * 2),4);
            auVar74 = vpinsrw_avx(auVar74,(uint)*(ushort *)
                                                 (*(long *)(param_2 + 0x58 + uVar85 * 4) +
                                                 uVar92 * 2),6);
            auVar69 = vpmaddwd_avx(auVar69,auVar74);
            auVar74 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_2 + 0x60 + uVar85 * 4) + uVar92 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_2 + 0x68 + uVar85 * 4) + uVar92 * 2),2);
            iVar103 = auVar69._0_4_ + auVar101._0_4_;
            iVar100 = auVar69._4_4_ + auVar101._4_4_;
            iVar106 = auVar69._8_4_ + auVar101._8_4_;
            iVar56 = auVar69._12_4_ + auVar101._12_4_;
            auVar101 = ZEXT1664(CONCAT412(iVar56,CONCAT48(iVar106,CONCAT44(iVar100,iVar103))));
            auVar71._8_8_ = 0;
            auVar71._0_8_ = *(ulong *)(param_1 + 0x18 + uVar85);
            auVar69 = vpmovzxwd_avx(auVar71);
            auVar74 = vpinsrw_avx(auVar74,(uint)*(ushort *)
                                                 (*(long *)(param_2 + 0x70 + uVar85 * 4) +
                                                 uVar92 * 2),4);
            lVar86 = uVar85 * 4;
            uVar85 = uVar85 + 0x20;
            auVar74 = vpinsrw_avx(auVar74,(uint)*(ushort *)
                                                 (*(long *)(param_2 + 0x78 + lVar86) + uVar92 * 2),6
                                 );
            auVar74 = vpmaddwd_avx(auVar74,auVar69);
            iVar104 = auVar74._0_4_ + iVar104;
            iVar96 = auVar74._4_4_ + iVar96;
            iVar102 = auVar74._8_4_ + iVar102;
            iVar105 = auVar74._12_4_ + iVar105;
            auVar74 = auVar72;
          } while ((param_3 >> 4) << 5 != uVar85);
          auVar73._0_4_ = iVar104 + iVar103 + iVar94 + auVar72._0_4_;
          auVar73._4_4_ = iVar96 + iVar100 + iVar97 + auVar72._4_4_;
          auVar73._8_4_ = iVar102 + iVar106 + iVar99 + auVar72._8_4_;
          auVar73._12_4_ = iVar105 + iVar56 + iVar98 + auVar72._12_4_;
          auVar74 = vpshufd_avx(auVar73,0xee);
          auVar38._0_4_ = auVar73._0_4_ + auVar74._0_4_;
          auVar38._4_4_ = auVar73._4_4_ + auVar74._4_4_;
          auVar38._8_4_ = auVar73._8_4_ + auVar74._8_4_;
          auVar38._12_4_ = auVar73._12_4_ + auVar74._12_4_;
          auVar74 = vpshufd_avx(auVar38,0x55);
          uVar82 = auVar38._0_4_ + auVar74._0_4_;
          if (uVar80 != param_3) {
            uVar85 = (ulong)uVar80;
            if ((param_3 & 0xc) == 0) goto code_r0x003be3f0;
            goto code_r0x003be372;
          }
        }
        uVar82 = ~((int)uVar82 >> 0x1f) & (int)uVar82 >> 0xf;
        if (0xffe < (int)uVar82) {
          uVar82 = 0xfff;
        }
        uVar88 = (undefined2)(uVar82 << 4);
        if (0 < (int)param_7) goto code_r0x003be43d;
code_r0x003be190:
        uVar83 = 0;
        uVar79 = 0;
      }
      *(undefined2 *)(param_8 + 2 + uVar92 * 8) = uVar88;
      *(undefined2 *)(param_8 + uVar92 * 8) = uVar83;
      *(undefined2 *)(param_8 + 4 + uVar92 * 8) = uVar79;
      *(undefined2 *)(param_8 + 6 + uVar92 * 8) = 0xfff0;
      uVar92 = uVar92 + 1;
      if (uVar92 == uVar84) {
        return;
      }
    } while( true );
  }
  if (0 < (int)param_7) {
    uVar92 = 0;
    uVar80 = param_3 & 0x7ffffff0;
    uVar93 = param_3 & 0x7ffffffc;
    uVar91 = param_7 & 0x7ffffffc;
    uVar81 = param_7 & 0x7ffffff0;
    do {
      if ((int)param_3 < 1) {
        uVar87 = 0;
        if (3 < param_7) goto code_r0x003bdb00;
code_r0x003be0e0:
        uVar82 = 0x4000;
        uVar90 = 0x4000;
        uVar85 = 0;
code_r0x003be0f0:
        do {
          iVar94 = (int)*(short *)(param_4 + uVar85 * 2);
          uVar90 = uVar90 + *(short *)(*(long *)(param_5 + uVar85 * 8) + uVar92 * 2) * iVar94;
          uVar89 = uVar85 + 1;
          uVar82 = uVar82 + *(short *)(*(long *)(param_6 + uVar85 * 8) + uVar92 * 2) * iVar94;
          uVar85 = uVar89;
        } while (param_7 != uVar89);
      }
      else {
        if (param_3 < 4) {
          uVar82 = 0x4000;
          uVar85 = 0;
code_r0x003be090:
          do {
            uVar89 = uVar85 + 1;
            uVar82 = uVar82 + (int)*(short *)(param_1 + uVar85 * 2) *
                              (int)*(short *)(*(long *)(param_2 + uVar85 * 8) + uVar92 * 2);
            uVar85 = uVar89;
          } while (param_3 != uVar89);
        }
        else if (param_3 < 0x10) {
          uVar82 = 0x4000;
          uVar85 = 0;
code_r0x003be013:
          auVar95 = ZEXT464(uVar82);
          do {
            lVar86 = uVar85 * 8;
            lVar2 = uVar85 * 8;
            lVar3 = uVar85 * 8;
            lVar4 = uVar85 * 8;
            auVar14._8_8_ = 0;
            auVar14._0_8_ = *(ulong *)(param_1 + uVar85 * 2);
            auVar74 = vpmovzxwd_avx(auVar14);
            uVar85 = uVar85 + 4;
            auVar111 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_2 + lVar86) + uVar92 * 2)),
                                   (uint)*(ushort *)(*(long *)(param_2 + 8 + lVar2) + uVar92 * 2),2)
            ;
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_2 + 0x10 + lVar3) + uVar92 * 2),
                                   4);
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_2 + 0x18 + lVar4) + uVar92 * 2),
                                   6);
            auVar111 = vpmaddwd_avx(auVar74,auVar111);
            auVar36._0_4_ = auVar111._0_4_ + auVar95._0_4_;
            auVar36._4_4_ = auVar111._4_4_ + auVar95._4_4_;
            auVar36._8_4_ = auVar111._8_4_ + auVar95._8_4_;
            auVar36._12_4_ = auVar111._12_4_ + auVar95._12_4_;
            auVar95 = ZEXT1664(auVar36);
          } while (uVar93 != uVar85);
          auVar111 = vpshufd_avx(auVar36,0xee);
          auVar37._0_4_ = auVar36._0_4_ + auVar111._0_4_;
          auVar37._4_4_ = auVar36._4_4_ + auVar111._4_4_;
          auVar37._8_4_ = auVar36._8_4_ + auVar111._8_4_;
          auVar37._12_4_ = auVar36._12_4_ + auVar111._12_4_;
          auVar111 = vpshufd_avx(auVar37,0x55);
          uVar82 = auVar37._0_4_ + auVar111._0_4_;
          uVar85 = (ulong)uVar93;
          if (uVar93 != param_3) goto code_r0x003be090;
        }
        else {
          iVar97 = 0;
          iVar102 = 0;
          iVar103 = 0;
          iVar94 = 0;
          iVar96 = 0;
          iVar98 = 0;
          iVar100 = 0;
          uVar85 = 0;
          auVar95 = ZEXT1664((undefined1  [16])0x0);
          iVar104 = 0;
          iVar99 = 0;
          iVar105 = 0;
          iVar106 = 0;
          uVar82 = _UNK_005e4804;
          do {
            auVar10._8_8_ = 0;
            auVar10._0_8_ = *(ulong *)(param_1 + uVar85);
            auVar74 = vpmovzxwd_avx(auVar10);
            lVar86 = uVar85 * 4;
            auVar111 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_2 + uVar85 * 4) + uVar92 * 2)
                                          ),(uint)*(ushort *)
                                                   (*(long *)(param_2 + 8 + uVar85 * 4) + uVar92 * 2
                                                   ),2);
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_2 + 0x10 + uVar85 * 4) +
                                                   uVar92 * 2),4);
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_2 + 0x18 + uVar85 * 4) +
                                                   uVar92 * 2),6);
            auVar74 = vpmaddwd_avx(auVar74,auVar111);
            auVar111 = vpinsrw_avx(ZEXT216(*(ushort *)
                                            (*(long *)(param_2 + 0x20 + uVar85 * 4) + uVar92 * 2)),
                                   (uint)*(ushort *)
                                          (*(long *)(param_2 + 0x28 + uVar85 * 4) + uVar92 * 2),2);
            uVar82 = auVar74._0_4_ + uVar82;
            iVar97 = auVar74._4_4_ + iVar97;
            iVar102 = auVar74._8_4_ + iVar102;
            iVar103 = auVar74._12_4_ + iVar103;
            auVar11._8_8_ = 0;
            auVar11._0_8_ = *(ulong *)(param_1 + 8 + uVar85);
            auVar74 = vpmovzxwd_avx(auVar11);
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_2 + 0x30 + uVar85 * 4) +
                                                   uVar92 * 2),4);
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_2 + 0x38 + uVar85 * 4) +
                                                   uVar92 * 2),6);
            auVar74 = vpmaddwd_avx(auVar74,auVar111);
            auVar111 = vpinsrw_avx(ZEXT216(*(ushort *)
                                            (*(long *)(param_2 + 0x40 + uVar85 * 4) + uVar92 * 2)),
                                   (uint)*(ushort *)
                                          (*(long *)(param_2 + 0x48 + uVar85 * 4) + uVar92 * 2),2);
            iVar94 = auVar74._0_4_ + iVar94;
            iVar96 = auVar74._4_4_ + iVar96;
            iVar98 = auVar74._8_4_ + iVar98;
            iVar100 = auVar74._12_4_ + iVar100;
            auVar12._8_8_ = 0;
            auVar12._0_8_ = *(ulong *)(param_1 + 0x10 + uVar85);
            auVar74 = vpmovzxwd_avx(auVar12);
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_2 + 0x50 + uVar85 * 4) +
                                                   uVar92 * 2),4);
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_2 + 0x58 + uVar85 * 4) +
                                                   uVar92 * 2),6);
            auVar74 = vpmaddwd_avx(auVar74,auVar111);
            auVar111 = vpinsrw_avx(ZEXT216(*(ushort *)
                                            (*(long *)(param_2 + 0x60 + uVar85 * 4) + uVar92 * 2)),
                                   (uint)*(ushort *)
                                          (*(long *)(param_2 + 0x68 + uVar85 * 4) + uVar92 * 2),2);
            lVar2 = uVar85 * 4;
            iVar56 = auVar74._0_4_ + auVar95._0_4_;
            iVar57 = auVar74._4_4_ + auVar95._4_4_;
            iVar58 = auVar74._8_4_ + auVar95._8_4_;
            iVar59 = auVar74._12_4_ + auVar95._12_4_;
            auVar95 = ZEXT1664(CONCAT412(iVar59,CONCAT48(iVar58,CONCAT44(iVar57,iVar56))));
            auVar13._8_8_ = 0;
            auVar13._0_8_ = *(ulong *)(param_1 + 0x18 + uVar85);
            auVar74 = vpmovzxwd_avx(auVar13);
            uVar85 = uVar85 + 0x20;
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_2 + 0x70 + lVar2) + uVar92 * 2),
                                   4);
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_2 + 0x78 + lVar86) + uVar92 * 2)
                                   ,6);
            auVar111 = vpmaddwd_avx(auVar111,auVar74);
            iVar104 = auVar111._0_4_ + iVar104;
            iVar99 = auVar111._4_4_ + iVar99;
            iVar105 = auVar111._8_4_ + iVar105;
            iVar106 = auVar111._12_4_ + iVar106;
          } while ((param_3 >> 4) << 5 != uVar85);
          auVar34._0_4_ = iVar104 + iVar56 + iVar94 + uVar82;
          auVar34._4_4_ = iVar99 + iVar57 + iVar96 + iVar97;
          auVar34._8_4_ = iVar105 + iVar58 + iVar98 + iVar102;
          auVar34._12_4_ = iVar106 + iVar59 + iVar100 + iVar103;
          auVar111 = vpshufd_avx(auVar34,0xee);
          auVar35._0_4_ = auVar34._0_4_ + auVar111._0_4_;
          auVar35._4_4_ = auVar34._4_4_ + auVar111._4_4_;
          auVar35._8_4_ = auVar34._8_4_ + auVar111._8_4_;
          auVar35._12_4_ = auVar34._12_4_ + auVar111._12_4_;
          auVar111 = vpshufd_avx(auVar35,0x55);
          uVar82 = auVar35._0_4_ + auVar111._0_4_;
          if (uVar80 != param_3) {
            uVar85 = (ulong)uVar80;
            if ((param_3 & 0xc) == 0) goto code_r0x003be090;
            goto code_r0x003be013;
          }
        }
        uVar82 = ~((int)uVar82 >> 0x1f) & (int)uVar82 >> 0xf;
        if (0xffe < (int)uVar82) {
          uVar82 = 0xfff;
        }
        uVar87 = (ushort)(uVar82 << 4);
        uVar87 = uVar87 << 8 | uVar87 >> 8;
        if (param_7 < 4) goto code_r0x003be0e0;
code_r0x003bdb00:
        if (param_7 < 0x10) {
          uVar82 = 0x4000;
          uVar90 = 0x4000;
          uVar85 = 0;
code_r0x003bdde2:
          auVar101 = ZEXT464(uVar82);
          auVar95 = ZEXT464(uVar90);
          do {
            auVar9._8_8_ = 0;
            auVar9._0_8_ = *(ulong *)(param_4 + uVar85 * 2);
            auVar74 = vpmovsxwd_avx(auVar9);
            auVar111 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_5 + uVar85 * 8) + uVar92 * 2)
                                          ),(uint)*(ushort *)
                                                   (*(long *)(param_5 + 8 + uVar85 * 8) + uVar92 * 2
                                                   ),2);
            lVar86 = uVar85 * 8;
            lVar2 = uVar85 * 8;
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_5 + 0x10 + uVar85 * 8) +
                                                   uVar92 * 2),4);
            lVar3 = uVar85 * 8;
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_5 + 0x18 + uVar85 * 8) +
                                                   uVar92 * 2),6);
            lVar4 = uVar85 * 8;
            uVar85 = uVar85 + 4;
            auVar111 = vpmaddwd_avx(auVar74,auVar111);
            auVar30._0_4_ = auVar111._0_4_ + auVar95._0_4_;
            auVar30._4_4_ = auVar111._4_4_ + auVar95._4_4_;
            auVar30._8_4_ = auVar111._8_4_ + auVar95._8_4_;
            auVar30._12_4_ = auVar111._12_4_ + auVar95._12_4_;
            auVar95 = ZEXT1664(auVar30);
            auVar111 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + lVar86) + uVar92 * 2)),
                                   (uint)*(ushort *)(*(long *)(param_6 + 8 + lVar2) + uVar92 * 2),2)
            ;
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x10 + lVar3) + uVar92 * 2),
                                   4);
            auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x18 + lVar4) + uVar92 * 2),
                                   6);
            auVar111 = vpmaddwd_avx(auVar111,auVar74);
            auVar31._0_4_ = auVar111._0_4_ + auVar101._0_4_;
            auVar31._4_4_ = auVar111._4_4_ + auVar101._4_4_;
            auVar31._8_4_ = auVar111._8_4_ + auVar101._8_4_;
            auVar31._12_4_ = auVar111._12_4_ + auVar101._12_4_;
            auVar101 = ZEXT1664(auVar31);
          } while (uVar91 != uVar85);
          auVar111 = vpshufd_avx(auVar31,0xee);
          auVar32._0_4_ = auVar31._0_4_ + auVar111._0_4_;
          auVar32._4_4_ = auVar31._4_4_ + auVar111._4_4_;
          auVar32._8_4_ = auVar31._8_4_ + auVar111._8_4_;
          auVar32._12_4_ = auVar31._12_4_ + auVar111._12_4_;
          auVar111 = vpshufd_avx(auVar32,0x55);
          uVar82 = auVar32._0_4_ + auVar111._0_4_;
          auVar111 = vpshufd_avx(auVar30,0xee);
          auVar33._0_4_ = auVar30._0_4_ + auVar111._0_4_;
          auVar33._4_4_ = auVar30._4_4_ + auVar111._4_4_;
          auVar33._8_4_ = auVar30._8_4_ + auVar111._8_4_;
          auVar33._12_4_ = auVar30._12_4_ + auVar111._12_4_;
          auVar111 = vpshufd_avx(auVar33,0x55);
          uVar90 = auVar33._0_4_ + auVar111._0_4_;
          uVar85 = (ulong)uVar91;
          if (uVar91 == param_7) goto code_r0x003bda60;
          goto code_r0x003be0f0;
        }
        auVar95 = ZEXT464(_UNK_005e4804);
        auVar110 = ZEXT1664((undefined1  [16])0x0);
        uVar85 = 0;
        auVar108 = ZEXT1664((undefined1  [16])0x0);
        auVar109 = ZEXT1664((undefined1  [16])0x0);
        auVar101 = ZEXT1664((undefined1  [16])0x0);
        iVar94 = 0;
        iVar104 = 0;
        iVar97 = 0;
        iVar96 = 0;
        auVar107 = ZEXT1664((undefined1  [16])0x0);
        auVar111 = ZEXT416(_UNK_005e4804);
        do {
          auVar5._8_8_ = 0;
          auVar5._0_8_ = *(ulong *)(param_4 + uVar85);
          auVar70 = vpmovsxwd_avx(auVar5);
          lVar86 = uVar85 * 4;
          auVar74 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_5 + uVar85 * 4) + uVar92 * 2)),
                                (uint)*(ushort *)(*(long *)(param_5 + 8 + uVar85 * 4) + uVar92 * 2),
                                2);
          auVar74 = vpinsrw_avx(auVar74,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x10 + uVar85 * 4) + uVar92 * 2)
                                ,4);
          auVar74 = vpinsrw_avx(auVar74,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x18 + uVar85 * 4) + uVar92 * 2)
                                ,6);
          auVar69 = vpmaddwd_avx(auVar74,auVar70);
          auVar74 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_5 + 0x20 + uVar85 * 4) + uVar92 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_5 + 0x28 + uVar85 * 4) + uVar92 * 2),2);
          iVar99 = auVar69._0_4_ + auVar95._0_4_;
          iVar100 = auVar69._4_4_ + auVar95._4_4_;
          iVar59 = auVar69._8_4_ + auVar95._8_4_;
          iVar64 = auVar69._12_4_ + auVar95._12_4_;
          auVar95 = ZEXT1664(CONCAT412(iVar64,CONCAT48(iVar59,CONCAT44(iVar100,iVar99))));
          auVar6._8_8_ = 0;
          auVar6._0_8_ = *(ulong *)(param_4 + 8 + uVar85);
          auVar71 = vpmovsxwd_avx(auVar6);
          auVar74 = vpinsrw_avx(auVar74,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x30 + uVar85 * 4) + uVar92 * 2)
                                ,4);
          auVar74 = vpinsrw_avx(auVar74,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x38 + uVar85 * 4) + uVar92 * 2)
                                ,6);
          auVar69 = vpmaddwd_avx(auVar71,auVar74);
          auVar74 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_5 + 0x40 + uVar85 * 4) + uVar92 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_5 + 0x48 + uVar85 * 4) + uVar92 * 2),2);
          iVar102 = auVar69._0_4_ + auVar101._0_4_;
          iVar106 = auVar69._4_4_ + auVar101._4_4_;
          iVar60 = auVar69._8_4_ + auVar101._8_4_;
          iVar65 = auVar69._12_4_ + auVar101._12_4_;
          auVar101 = ZEXT1664(CONCAT412(iVar65,CONCAT48(iVar60,CONCAT44(iVar106,iVar102))));
          auVar7._8_8_ = 0;
          auVar7._0_8_ = *(ulong *)(param_4 + 0x10 + uVar85);
          auVar72 = vpmovsxwd_avx(auVar7);
          auVar74 = vpinsrw_avx(auVar74,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x50 + uVar85 * 4) + uVar92 * 2)
                                ,4);
          auVar74 = vpinsrw_avx(auVar74,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x58 + uVar85 * 4) + uVar92 * 2)
                                ,6);
          auVar69 = vpmaddwd_avx(auVar72,auVar74);
          auVar74 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_5 + 0x60 + uVar85 * 4) + uVar92 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_5 + 0x68 + uVar85 * 4) + uVar92 * 2),2);
          iVar94 = auVar69._0_4_ + iVar94;
          iVar104 = auVar69._4_4_ + iVar104;
          iVar97 = auVar69._8_4_ + iVar97;
          iVar96 = auVar69._12_4_ + iVar96;
          auVar8._8_8_ = 0;
          auVar8._0_8_ = *(ulong *)(param_4 + 0x18 + uVar85);
          auVar73 = vpmovsxwd_avx(auVar8);
          auVar74 = vpinsrw_avx(auVar74,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x70 + uVar85 * 4) + uVar92 * 2)
                                ,4);
          auVar74 = vpinsrw_avx(auVar74,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x78 + uVar85 * 4) + uVar92 * 2)
                                ,6);
          auVar69 = vpmaddwd_avx(auVar73,auVar74);
          auVar74 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar85 * 4) + uVar92 * 2)),
                                (uint)*(ushort *)(*(long *)(param_6 + 8 + uVar85 * 4) + uVar92 * 2),
                                2);
          iVar98 = auVar69._0_4_ + auVar107._0_4_;
          iVar56 = auVar69._4_4_ + auVar107._4_4_;
          iVar61 = auVar69._8_4_ + auVar107._8_4_;
          iVar66 = auVar69._12_4_ + auVar107._12_4_;
          auVar107 = ZEXT1664(CONCAT412(iVar66,CONCAT48(iVar61,CONCAT44(iVar56,iVar98))));
          auVar74 = vpinsrw_avx(auVar74,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x10 + uVar85 * 4) + uVar92 * 2)
                                ,4);
          auVar74 = vpinsrw_avx(auVar74,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x18 + uVar85 * 4) + uVar92 * 2)
                                ,6);
          auVar69 = vpmaddwd_avx(auVar74,auVar70);
          auVar74 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_6 + 0x20 + uVar85 * 4) + uVar92 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_6 + 0x28 + uVar85 * 4) + uVar92 * 2),2);
          auVar25._0_4_ = auVar69._0_4_ + auVar111._0_4_;
          auVar25._4_4_ = auVar69._4_4_ + auVar111._4_4_;
          auVar25._8_4_ = auVar69._8_4_ + auVar111._8_4_;
          auVar25._12_4_ = auVar69._12_4_ + auVar111._12_4_;
          auVar111 = vpinsrw_avx(auVar74,(uint)*(ushort *)
                                                (*(long *)(param_6 + 0x30 + uVar85 * 4) + uVar92 * 2
                                                ),4);
          auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x38 + uVar85 * 4) +
                                                 uVar92 * 2),6);
          auVar74 = vpmaddwd_avx(auVar111,auVar71);
          iStack_48 = auVar110._0_4_;
          iStack_44 = auVar110._4_4_;
          iStack_40 = auVar110._8_4_;
          iStack_3c = auVar110._12_4_;
          auVar111 = vpinsrw_avx(ZEXT216(*(ushort *)
                                          (*(long *)(param_6 + 0x40 + uVar85 * 4) + uVar92 * 2)),
                                 (uint)*(ushort *)
                                        (*(long *)(param_6 + 0x48 + uVar85 * 4) + uVar92 * 2),2);
          auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x50 + uVar85 * 4) +
                                                 uVar92 * 2),4);
          iStack_48 = iStack_48 + auVar74._0_4_;
          iStack_44 = iStack_44 + auVar74._4_4_;
          iStack_40 = iStack_40 + auVar74._8_4_;
          iStack_3c = iStack_3c + auVar74._12_4_;
          auVar110 = ZEXT1664(CONCAT412(iStack_3c,CONCAT48(iStack_40,CONCAT44(iStack_44,iStack_48)))
                             );
          auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x58 + uVar85 * 4) +
                                                 uVar92 * 2),6);
          auVar74 = vpmaddwd_avx(auVar111,auVar72);
          auVar111 = vpinsrw_avx(ZEXT216(*(ushort *)
                                          (*(long *)(param_6 + 0x60 + uVar85 * 4) + uVar92 * 2)),
                                 (uint)*(ushort *)
                                        (*(long *)(param_6 + 0x68 + uVar85 * 4) + uVar92 * 2),2);
          lVar2 = uVar85 * 4;
          iVar105 = auVar74._0_4_ + auVar108._0_4_;
          iVar57 = auVar74._4_4_ + auVar108._4_4_;
          iVar62 = auVar74._8_4_ + auVar108._8_4_;
          iVar67 = auVar74._12_4_ + auVar108._12_4_;
          auVar108 = ZEXT1664(CONCAT412(iVar67,CONCAT48(iVar62,CONCAT44(iVar57,iVar105))));
          uVar85 = uVar85 + 0x20;
          auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x70 + lVar2) + uVar92 * 2),4)
          ;
          auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x78 + lVar86) + uVar92 * 2),6
                                );
          auVar111 = vpmaddwd_avx(auVar73,auVar111);
          iVar103 = auVar109._0_4_ + auVar111._0_4_;
          iVar58 = auVar109._4_4_ + auVar111._4_4_;
          iVar63 = auVar109._8_4_ + auVar111._8_4_;
          iVar68 = auVar109._12_4_ + auVar111._12_4_;
          auVar109 = ZEXT1664(CONCAT412(iVar68,CONCAT48(iVar63,CONCAT44(iVar58,iVar103))));
          auVar111 = auVar25;
        } while ((param_7 >> 4) << 5 != uVar85);
        auVar26._0_4_ = iVar103 + iVar105 + iStack_48 + auVar25._0_4_;
        auVar26._4_4_ = iVar58 + iVar57 + iStack_44 + auVar25._4_4_;
        auVar26._8_4_ = iVar63 + iVar62 + iStack_40 + auVar25._8_4_;
        auVar26._12_4_ = iVar68 + iVar67 + iStack_3c + auVar25._12_4_;
        auVar111 = vpshufd_avx(auVar26,0xee);
        auVar27._0_4_ = auVar26._0_4_ + auVar111._0_4_;
        auVar27._4_4_ = auVar26._4_4_ + auVar111._4_4_;
        auVar27._8_4_ = auVar26._8_4_ + auVar111._8_4_;
        auVar27._12_4_ = auVar26._12_4_ + auVar111._12_4_;
        auVar111 = vpshufd_avx(auVar27,0x55);
        uVar82 = auVar27._0_4_ + auVar111._0_4_;
        auVar28._0_4_ = iVar98 + iVar94 + iVar102 + iVar99;
        auVar28._4_4_ = iVar56 + iVar104 + iVar106 + iVar100;
        auVar28._8_4_ = iVar61 + iVar97 + iVar60 + iVar59;
        auVar28._12_4_ = iVar66 + iVar96 + iVar65 + iVar64;
        auVar111 = vpshufd_avx(auVar28,0xee);
        auVar29._0_4_ = auVar28._0_4_ + auVar111._0_4_;
        auVar29._4_4_ = auVar28._4_4_ + auVar111._4_4_;
        auVar29._8_4_ = auVar28._8_4_ + auVar111._8_4_;
        auVar29._12_4_ = auVar28._12_4_ + auVar111._12_4_;
        auVar111 = vpshufd_avx(auVar29,0x55);
        uVar90 = auVar29._0_4_ + auVar111._0_4_;
        if (uVar81 != param_7) {
          uVar85 = (ulong)uVar81;
          if ((param_7 & 0xc) != 0) goto code_r0x003bdde2;
          goto code_r0x003be0f0;
        }
      }
code_r0x003bda60:
      uVar90 = ~((int)uVar90 >> 0x1f) & (int)uVar90 >> 0xf;
      if (0xffe < (int)uVar90) {
        uVar90 = 0xfff;
      }
      *(ushort *)(param_8 + 2 + uVar92 * 8) = uVar87;
      uVar82 = ~((int)uVar82 >> 0x1f) & (int)uVar82 >> 0xf;
      uVar88 = swap_bytes((short)(uVar90 << 4));
      *(undefined2 *)(param_8 + uVar92 * 8) = uVar88;
      if (0xffe < (int)uVar82) {
        uVar82 = 0xfff;
      }
      uVar88 = swap_bytes((short)(uVar82 << 4));
      *(undefined2 *)(param_8 + 4 + uVar92 * 8) = uVar88;
      *(undefined2 *)(param_8 + 6 + uVar92 * 8) = 0xf0ff;
      uVar92 = uVar92 + 1;
      if (uVar92 == uVar84) {
        return;
      }
    } while( true );
  }
  if (0 < (int)param_3) {
    uVar92 = 0;
    uVar81 = param_3 & 0x7ffffff0;
    uVar91 = param_3 & 0x7ffffffc;
    do {
      if (param_3 < 4) {
        uVar93 = 0x4000;
        uVar85 = 0;
code_r0x003beb10:
        do {
          uVar89 = uVar85 + 1;
          uVar93 = uVar93 + (int)*(short *)(param_1 + uVar85 * 2) *
                            (int)*(short *)(*(long *)(param_2 + uVar85 * 8) + uVar92 * 2);
          uVar85 = uVar89;
        } while (param_3 != uVar89);
      }
      else if (param_3 < 0x10) {
        uVar93 = 0x4000;
        uVar85 = 0;
code_r0x003bea99:
        auVar95 = ZEXT464(uVar93);
        do {
          lVar86 = uVar85 * 8;
          lVar2 = uVar85 * 8;
          lVar3 = uVar85 * 8;
          lVar4 = uVar85 * 8;
          auVar24._8_8_ = 0;
          auVar24._0_8_ = *(ulong *)(param_1 + uVar85 * 2);
          auVar74 = vpmovzxwd_avx(auVar24);
          uVar85 = uVar85 + 4;
          auVar111 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_2 + lVar86) + uVar92 * 2)),
                                 (uint)*(ushort *)(*(long *)(param_2 + 8 + lVar2) + uVar92 * 2),2);
          auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                 (*(long *)(param_2 + 0x10 + lVar3) + uVar92 * 2),4)
          ;
          auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                 (*(long *)(param_2 + 0x18 + lVar4) + uVar92 * 2),6)
          ;
          auVar111 = vpmaddwd_avx(auVar74,auVar111);
          auVar54._0_4_ = auVar111._0_4_ + auVar95._0_4_;
          auVar54._4_4_ = auVar111._4_4_ + auVar95._4_4_;
          auVar54._8_4_ = auVar111._8_4_ + auVar95._8_4_;
          auVar54._12_4_ = auVar111._12_4_ + auVar95._12_4_;
          auVar95 = ZEXT1664(auVar54);
        } while (uVar91 != uVar85);
        auVar111 = vpshufd_avx(auVar54,0xee);
        auVar55._0_4_ = auVar54._0_4_ + auVar111._0_4_;
        auVar55._4_4_ = auVar54._4_4_ + auVar111._4_4_;
        auVar55._8_4_ = auVar54._8_4_ + auVar111._8_4_;
        auVar55._12_4_ = auVar54._12_4_ + auVar111._12_4_;
        auVar111 = vpshufd_avx(auVar55,0x55);
        uVar93 = auVar55._0_4_ + auVar111._0_4_;
        uVar85 = (ulong)uVar91;
        if (uVar91 != param_3) goto code_r0x003beb10;
      }
      else {
        iVar94 = 0;
        iVar97 = 0;
        iVar99 = 0;
        iVar98 = 0;
        uVar85 = 0;
        auVar95 = ZEXT1664((undefined1  [16])0x0);
        iVar104 = 0;
        iVar96 = 0;
        iVar102 = 0;
        iVar105 = 0;
        auVar111 = ZEXT416(uVar80);
        do {
          auVar20._8_8_ = 0;
          auVar20._0_8_ = *(ulong *)(param_1 + uVar85);
          auVar70 = vpmovzxwd_avx(auVar20);
          auVar74 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_2 + uVar85 * 4) + uVar92 * 2)),
                                (uint)*(ushort *)(*(long *)(param_2 + 8 + uVar85 * 4) + uVar92 * 2),
                                2);
          auVar74 = vpinsrw_avx(auVar74,(uint)*(ushort *)
                                               (*(long *)(param_2 + 0x10 + uVar85 * 4) + uVar92 * 2)
                                ,4);
          auVar74 = vpinsrw_avx(auVar74,(uint)*(ushort *)
                                               (*(long *)(param_2 + 0x18 + uVar85 * 4) + uVar92 * 2)
                                ,6);
          auVar69 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_2 + 0x20 + uVar85 * 4) + uVar92 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_2 + 0x28 + uVar85 * 4) + uVar92 * 2),2);
          auVar69 = vpinsrw_avx(auVar69,(uint)*(ushort *)
                                               (*(long *)(param_2 + 0x30 + uVar85 * 4) + uVar92 * 2)
                                ,4);
          auVar70 = vpmaddwd_avx(auVar70,auVar74);
          auVar74 = vpinsrw_avx(auVar69,(uint)*(ushort *)
                                               (*(long *)(param_2 + 0x38 + uVar85 * 4) + uVar92 * 2)
                                ,6);
          auVar69 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_2 + 0x40 + uVar85 * 4) + uVar92 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_2 + 0x48 + uVar85 * 4) + uVar92 * 2),2);
          auVar51._0_4_ = auVar70._0_4_ + auVar111._0_4_;
          auVar51._4_4_ = auVar70._4_4_ + auVar111._4_4_;
          auVar51._8_4_ = auVar70._8_4_ + auVar111._8_4_;
          auVar51._12_4_ = auVar70._12_4_ + auVar111._12_4_;
          auVar21._8_8_ = 0;
          auVar21._0_8_ = *(ulong *)(param_1 + 8 + uVar85);
          auVar70 = vpmovzxwd_avx(auVar21);
          auVar111 = vpinsrw_avx(auVar69,(uint)*(ushort *)
                                                (*(long *)(param_2 + 0x50 + uVar85 * 4) + uVar92 * 2
                                                ),4);
          auVar111 = vpinsrw_avx(auVar111,(uint)*(ushort *)
                                                 (*(long *)(param_2 + 0x58 + uVar85 * 4) +
                                                 uVar92 * 2),6);
          auVar69 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_2 + 0x60 + uVar85 * 4) + uVar92 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_2 + 0x68 + uVar85 * 4) + uVar92 * 2),2);
          auVar70 = vpmaddwd_avx(auVar70,auVar74);
          auVar74 = vpinsrw_avx(auVar69,(uint)*(ushort *)
                                               (*(long *)(param_2 + 0x70 + uVar85 * 4) + uVar92 * 2)
                                ,4);
          iVar94 = auVar70._0_4_ + iVar94;
          iVar97 = auVar70._4_4_ + iVar97;
          iVar99 = auVar70._8_4_ + iVar99;
          iVar98 = auVar70._12_4_ + iVar98;
          auVar22._8_8_ = 0;
          auVar22._0_8_ = *(ulong *)(param_1 + 0x10 + uVar85);
          auVar69 = vpmovzxwd_avx(auVar22);
          auVar74 = vpinsrw_avx(auVar74,(uint)*(ushort *)
                                               (*(long *)(param_2 + 0x78 + uVar85 * 4) + uVar92 * 2)
                                ,6);
          auVar111 = vpmaddwd_avx(auVar69,auVar111);
          iVar103 = auVar111._0_4_ + auVar95._0_4_;
          iVar100 = auVar111._4_4_ + auVar95._4_4_;
          iVar106 = auVar111._8_4_ + auVar95._8_4_;
          iVar56 = auVar111._12_4_ + auVar95._12_4_;
          auVar95 = ZEXT1664(CONCAT412(iVar56,CONCAT48(iVar106,CONCAT44(iVar100,iVar103))));
          auVar23._8_8_ = 0;
          auVar23._0_8_ = *(ulong *)(param_1 + 0x18 + uVar85);
          auVar111 = vpmovzxwd_avx(auVar23);
          uVar85 = uVar85 + 0x20;
          auVar111 = vpmaddwd_avx(auVar74,auVar111);
          iVar104 = auVar111._0_4_ + iVar104;
          iVar96 = auVar111._4_4_ + iVar96;
          iVar102 = auVar111._8_4_ + iVar102;
          iVar105 = auVar111._12_4_ + iVar105;
          auVar111 = auVar51;
        } while ((param_3 >> 4) << 5 != uVar85);
        auVar52._0_4_ = iVar104 + iVar103 + iVar94 + auVar51._0_4_;
        auVar52._4_4_ = iVar96 + iVar100 + iVar97 + auVar51._4_4_;
        auVar52._8_4_ = iVar102 + iVar106 + iVar99 + auVar51._8_4_;
        auVar52._12_4_ = iVar105 + iVar56 + iVar98 + auVar51._12_4_;
        auVar111 = vpshufd_avx(auVar52,0xee);
        auVar53._0_4_ = auVar52._0_4_ + auVar111._0_4_;
        auVar53._4_4_ = auVar52._4_4_ + auVar111._4_4_;
        auVar53._8_4_ = auVar52._8_4_ + auVar111._8_4_;
        auVar53._12_4_ = auVar52._12_4_ + auVar111._12_4_;
        auVar111 = vpshufd_avx(auVar53,0x55);
        uVar93 = auVar53._0_4_ + auVar111._0_4_;
        if (uVar81 != param_3) {
          uVar85 = (ulong)uVar81;
          if ((param_3 & 0xc) == 0) goto code_r0x003beb10;
          goto code_r0x003bea99;
        }
      }
      uVar93 = ~((int)uVar93 >> 0x1f) & (int)uVar93 >> 0xf;
      if (0xffe < (int)uVar93) {
        uVar93 = 0xfff;
      }
      uVar88 = swap_bytes((short)(uVar93 << 4));
      *(undefined2 *)(param_8 + 2 + uVar92 * 8) = uVar88;
      *(undefined2 *)(param_8 + uVar92 * 8) = 0;
      *(undefined4 *)(param_8 + 4 + uVar92 * 8) = 0xf0ff0000;
      uVar92 = uVar92 + 1;
      if (uVar92 == uVar84) {
        return;
      }
    } while( true );
  }
  if (param_9 < 4) {
    uVar92 = 0;
  }
  else {
    if (param_9 < 0x20) {
      uVar85 = 0;
    }
    else {
      lVar86 = 0;
      uVar92 = (ulong)(param_9 & 0x7fffffe0);
      do {
        puVar1 = (undefined8 *)(param_8 + 0x20 + lVar86);
        *puVar1 = uVar75;
        puVar1[1] = uVar75;
        puVar1[2] = uVar75;
        puVar1[3] = uVar75;
        puVar1 = (undefined8 *)(param_8 + lVar86);
        *puVar1 = uVar75;
        puVar1[1] = uVar75;
        puVar1[2] = uVar75;
        puVar1[3] = uVar75;
        puVar1 = (undefined8 *)(param_8 + 0x60 + lVar86);
        *puVar1 = uVar75;
        puVar1[1] = uVar75;
        puVar1[2] = uVar75;
        puVar1[3] = uVar75;
        puVar1 = (undefined8 *)(param_8 + 0x40 + lVar86);
        *puVar1 = uVar75;
        puVar1[1] = uVar75;
        puVar1[2] = uVar75;
        puVar1[3] = uVar75;
        puVar1 = (undefined8 *)(param_8 + 0xa0 + lVar86);
        *puVar1 = uVar75;
        puVar1[1] = uVar75;
        puVar1[2] = uVar75;
        puVar1[3] = uVar75;
        puVar1 = (undefined8 *)(param_8 + 0x80 + lVar86);
        *puVar1 = uVar75;
        puVar1[1] = uVar75;
        puVar1[2] = uVar75;
        puVar1[3] = uVar75;
        puVar1 = (undefined8 *)(param_8 + 0xe0 + lVar86);
        *puVar1 = uVar75;
        puVar1[1] = uVar75;
        puVar1[2] = uVar75;
        puVar1[3] = uVar75;
        puVar1 = (undefined8 *)(param_8 + 0xc0 + lVar86);
        *puVar1 = uVar75;
        puVar1[1] = uVar75;
        puVar1[2] = uVar75;
        puVar1[3] = uVar75;
        lVar86 = lVar86 + 0x100;
      } while ((ulong)(param_9 >> 5 & 0x3ffffff) << 8 != lVar86);
      if ((param_9 & 0x7fffffe0) == param_9) {
        return;
      }
      uVar85 = uVar92;
      if ((param_9 & 0x1c) == 0) goto code_r0x003bec10;
    }
    uVar78 = _UNK_005e1eb8;
    uVar77 = _UNK_005e1eb0;
    uVar76 = _UNK_005e1ea8;
    uVar75 = _UNK_005e1ea0;
    uVar92 = (ulong)(param_9 & 0x7ffffffc);
    do {
      puVar1 = (undefined8 *)(param_8 + uVar85 * 8);
      *puVar1 = uVar75;
      puVar1[1] = uVar76;
      puVar1[2] = uVar77;
      puVar1[3] = uVar78;
      uVar85 = uVar85 + 4;
    } while (uVar92 != uVar85);
    if ((param_9 & 0x7ffffffc) == param_9) {
      return;
    }
  }
code_r0x003bec10:
  do {
    *(undefined8 *)(param_8 + uVar92 * 8) = 0xf0ff000000000000;
    uVar92 = uVar92 + 1;
  } while (uVar84 != uVar92);
  return;
}

