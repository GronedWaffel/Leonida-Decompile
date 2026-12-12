/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2xv30le_X_c(undefined8 param_1,long param_2,long param_3,uint param_4,long param_5,
                   long param_6,long param_7,uint param_8,undefined8 param_9,long param_10,
                   uint param_11)

{
  undefined4 *puVar1;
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
  int iVar46;
  int iVar48;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  int iVar49;
  int iVar54;
  int iVar55;
  undefined1 auVar27 [16];
  int iVar47;
  int iVar50;
  int iVar51;
  int iVar56;
  int iVar57;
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
  int iVar52;
  int iVar53;
  int iVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined4 uVar68;
  uint uVar69;
  uint uVar70;
  uint uVar71;
  ulong uVar72;
  ulong uVar73;
  ulong uVar74;
  long lVar75;
  uint uVar76;
  uint uVar77;
  ulong uVar78;
  int iVar79;
  uint uVar80;
  uint uVar81;
  int iVar83;
  int iVar84;
  int iVar85;
  undefined1 auVar82 [64];
  undefined1 auVar86 [64];
  int iVar87;
  int iVar88;
  int iVar89;
  int iVar90;
  int iVar91;
  int iVar92;
  undefined1 auVar93 [64];
  undefined1 auVar94 [64];
  undefined1 auVar95 [16];
  undefined1 auVar96 [64];
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  
  uVar69 = _UNK_005e4a6c;
  uVar68 = _UNK_005e48a4;
  if ((int)param_11 < 1) {
    return;
  }
  uVar73 = (ulong)param_11;
  if (0 < (int)param_8) {
    if ((int)param_4 < 1) {
      uVar72 = 0;
      uVar69 = param_8 & 0x7ffffff0;
      uVar70 = param_8 & 0x7ffffffc;
      do {
        if (param_8 < 4) {
          uVar80 = 0x10000;
          uVar71 = 0x10000;
          uVar74 = 0;
code_r0x003b9760:
          do {
            iVar79 = (int)*(short *)(param_5 + uVar74 * 2);
            uVar71 = uVar71 + *(short *)(*(long *)(param_6 + uVar74 * 8) + uVar72 * 2) * iVar79;
            uVar78 = uVar74 + 1;
            uVar80 = uVar80 + *(short *)(*(long *)(param_7 + uVar74 * 8) + uVar72 * 2) * iVar79;
            uVar74 = uVar78;
          } while (param_8 != uVar78);
        }
        else if (param_8 < 0x10) {
          uVar80 = 0x10000;
          uVar71 = 0x10000;
          uVar74 = 0;
code_r0x003b9691:
          auVar82 = ZEXT464(uVar80);
          auVar96 = ZEXT464(uVar71);
          do {
            auVar20._8_8_ = 0;
            auVar20._0_8_ = *(ulong *)(param_5 + uVar74 * 2);
            auVar67 = vpmovsxwd_avx(auVar20);
            auVar95 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar74 * 8) + uVar72 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar74 * 8) + uVar72 * 2),2);
            lVar75 = uVar74 * 8;
            lVar2 = uVar74 * 8;
            auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar74 * 8) +
                                                 uVar72 * 2),4);
            lVar3 = uVar74 * 8;
            auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar74 * 8) +
                                                 uVar72 * 2),6);
            lVar4 = uVar74 * 8;
            uVar74 = uVar74 + 4;
            auVar95 = vpmaddwd_avx(auVar67,auVar95);
            auVar42._0_4_ = auVar95._0_4_ + auVar96._0_4_;
            auVar42._4_4_ = auVar95._4_4_ + auVar96._4_4_;
            auVar42._8_4_ = auVar95._8_4_ + auVar96._8_4_;
            auVar42._12_4_ = auVar95._12_4_ + auVar96._12_4_;
            auVar96 = ZEXT1664(auVar42);
            auVar95 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar75) + uVar72 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar2) + uVar72 * 2),2);
            auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + lVar3) + uVar72 * 2),4)
            ;
            auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + lVar4) + uVar72 * 2),6)
            ;
            auVar95 = vpmaddwd_avx(auVar95,auVar67);
            auVar43._0_4_ = auVar95._0_4_ + auVar82._0_4_;
            auVar43._4_4_ = auVar95._4_4_ + auVar82._4_4_;
            auVar43._8_4_ = auVar95._8_4_ + auVar82._8_4_;
            auVar43._12_4_ = auVar95._12_4_ + auVar82._12_4_;
            auVar82 = ZEXT1664(auVar43);
          } while (uVar70 != uVar74);
          auVar95 = vpshufd_avx(auVar43,0xee);
          auVar44._0_4_ = auVar43._0_4_ + auVar95._0_4_;
          auVar44._4_4_ = auVar43._4_4_ + auVar95._4_4_;
          auVar44._8_4_ = auVar43._8_4_ + auVar95._8_4_;
          auVar44._12_4_ = auVar43._12_4_ + auVar95._12_4_;
          auVar95 = vpshufd_avx(auVar44,0x55);
          uVar80 = auVar44._0_4_ + auVar95._0_4_;
          auVar95 = vpshufd_avx(auVar42,0xee);
          auVar45._0_4_ = auVar42._0_4_ + auVar95._0_4_;
          auVar45._4_4_ = auVar42._4_4_ + auVar95._4_4_;
          auVar45._8_4_ = auVar42._8_4_ + auVar95._8_4_;
          auVar45._12_4_ = auVar42._12_4_ + auVar95._12_4_;
          auVar95 = vpshufd_avx(auVar45,0x55);
          uVar71 = auVar45._0_4_ + auVar95._0_4_;
          uVar74 = (ulong)uVar70;
          if (uVar70 != param_8) goto code_r0x003b9760;
        }
        else {
          iVar88 = 0;
          iVar85 = 0;
          iVar92 = 0;
          auVar94 = ZEXT1264(ZEXT812(0));
          uVar74 = 0;
          auVar86 = ZEXT1664((undefined1  [16])0x0);
          auVar93 = ZEXT1664((undefined1  [16])0x0);
          auVar96 = ZEXT1664((undefined1  [16])0x0);
          iVar79 = 0;
          iVar83 = 0;
          iVar89 = 0;
          iVar91 = 0;
          auVar82 = ZEXT1664((undefined1  [16])0x0);
          uVar80 = _UNK_005e4a6c;
          uVar71 = _UNK_005e4a6c;
          iVar87 = iVar88;
          iVar84 = iVar85;
          iVar90 = iVar92;
          do {
            auVar95._8_8_ = 0;
            auVar95._0_8_ = *(ulong *)(param_5 + uVar74);
            auVar64 = vpmovsxwd_avx(auVar95);
            auVar95 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar74 * 4) + uVar72 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar74 * 4) + uVar72 * 2),2);
            auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar74 * 4) +
                                                 uVar72 * 2),4);
            auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar74 * 4) +
                                                 uVar72 * 2),6);
            auVar67 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x20 + uVar74 * 4) + uVar72 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x28 + uVar74 * 4) + uVar72 * 2),2);
            auVar67 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x30 + uVar74 * 4) +
                                                 uVar72 * 2),4);
            auVar62 = vpmaddwd_avx(auVar95,auVar64);
            auVar95 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x38 + uVar74 * 4) +
                                                 uVar72 * 2),6);
            uVar71 = auVar62._0_4_ + uVar71;
            iVar87 = auVar62._4_4_ + iVar87;
            iVar84 = auVar62._8_4_ + iVar84;
            iVar90 = auVar62._12_4_ + iVar90;
            auVar67._8_8_ = 0;
            auVar67._0_8_ = *(ulong *)(param_5 + 8 + uVar74);
            auVar65 = vpmovsxwd_avx(auVar67);
            auVar67 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x40 + uVar74 * 4) + uVar72 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x48 + uVar74 * 4) + uVar72 * 2),2);
            auVar67 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x50 + uVar74 * 4) +
                                                 uVar72 * 2),4);
            auVar62 = vpmaddwd_avx(auVar65,auVar95);
            auVar95 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x58 + uVar74 * 4) +
                                                 uVar72 * 2),6);
            iVar46 = auVar62._0_4_ + auVar96._0_4_;
            iVar50 = auVar62._4_4_ + auVar96._4_4_;
            iVar56 = auVar62._8_4_ + auVar96._8_4_;
            iVar58 = auVar62._12_4_ + auVar96._12_4_;
            auVar96 = ZEXT1664(CONCAT412(iVar58,CONCAT48(iVar56,CONCAT44(iVar50,iVar46))));
            auVar62._8_8_ = 0;
            auVar62._0_8_ = *(ulong *)(param_5 + 0x10 + uVar74);
            auVar66 = vpmovsxwd_avx(auVar62);
            auVar67 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x60 + uVar74 * 4) + uVar72 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x68 + uVar74 * 4) + uVar72 * 2),2);
            auVar67 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x70 + uVar74 * 4) +
                                                 uVar72 * 2),4);
            auVar62 = vpmaddwd_avx(auVar66,auVar95);
            auVar95 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x78 + uVar74 * 4) +
                                                 uVar72 * 2),6);
            iVar79 = auVar62._0_4_ + iVar79;
            iVar83 = auVar62._4_4_ + iVar83;
            iVar89 = auVar62._8_4_ + iVar89;
            iVar91 = auVar62._12_4_ + iVar91;
            auVar63._8_8_ = 0;
            auVar63._0_8_ = *(ulong *)(param_5 + 0x18 + uVar74);
            auVar63 = vpmovsxwd_avx(auVar63);
            auVar67 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + uVar74 * 4) + uVar72 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_7 + 8 + uVar74 * 4) + uVar72 * 2),2);
            auVar67 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + uVar74 * 4) +
                                                 uVar72 * 2),4);
            auVar62 = vpmaddwd_avx(auVar63,auVar95);
            auVar95 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + uVar74 * 4) +
                                                 uVar72 * 2),6);
            iVar47 = auVar62._0_4_ + auVar82._0_4_;
            iVar51 = auVar62._4_4_ + auVar82._4_4_;
            iVar57 = auVar62._8_4_ + auVar82._8_4_;
            iVar59 = auVar62._12_4_ + auVar82._12_4_;
            auVar82 = ZEXT1664(CONCAT412(iVar59,CONCAT48(iVar57,CONCAT44(iVar51,iVar47))));
            auVar67 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x20 + uVar74 * 4) + uVar72 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x28 + uVar74 * 4) + uVar72 * 2),2);
            auVar67 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x30 + uVar74 * 4) +
                                                 uVar72 * 2),4);
            auVar62 = vpmaddwd_avx(auVar95,auVar64);
            auVar95 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x38 + uVar74 * 4) +
                                                 uVar72 * 2),6);
            uVar80 = auVar62._0_4_ + uVar80;
            iVar88 = auVar62._4_4_ + iVar88;
            iVar85 = auVar62._8_4_ + iVar85;
            iVar92 = auVar62._12_4_ + iVar92;
            auVar67 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x40 + uVar74 * 4) + uVar72 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x48 + uVar74 * 4) + uVar72 * 2),2);
            auVar67 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x50 + uVar74 * 4) +
                                                 uVar72 * 2),4);
            auVar62 = vpmaddwd_avx(auVar95,auVar65);
            iStack_68 = auVar94._0_4_;
            iStack_64 = auVar94._4_4_;
            iStack_60 = auVar94._8_4_;
            iStack_5c = auVar94._12_4_;
            auVar95 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x58 + uVar74 * 4) +
                                                 uVar72 * 2),6);
            lVar75 = uVar74 * 4;
            auVar67 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x60 + uVar74 * 4) + uVar72 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x68 + uVar74 * 4) + uVar72 * 2),2);
            lVar2 = uVar74 * 4;
            iStack_68 = iStack_68 + auVar62._0_4_;
            iStack_64 = iStack_64 + auVar62._4_4_;
            iStack_60 = iStack_60 + auVar62._8_4_;
            iStack_5c = iStack_5c + auVar62._12_4_;
            auVar94 = ZEXT1664(CONCAT412(iStack_5c,CONCAT48(iStack_60,CONCAT44(iStack_64,iStack_68))
                                        ));
            uVar74 = uVar74 + 0x20;
            auVar67 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x70 + lVar75) + uVar72 * 2),4
                                 );
            auVar62 = vpmaddwd_avx(auVar95,auVar66);
            auVar95 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x78 + lVar2) + uVar72 * 2),6)
            ;
            iVar48 = auVar62._0_4_ + auVar86._0_4_;
            iVar54 = auVar62._4_4_ + auVar86._4_4_;
            iVar52 = auVar62._8_4_ + auVar86._8_4_;
            iVar60 = auVar62._12_4_ + auVar86._12_4_;
            auVar86 = ZEXT1664(CONCAT412(iVar60,CONCAT48(iVar52,CONCAT44(iVar54,iVar48))));
            auVar95 = vpmaddwd_avx(auVar63,auVar95);
            iVar49 = auVar93._0_4_ + auVar95._0_4_;
            iVar55 = auVar93._4_4_ + auVar95._4_4_;
            iVar53 = auVar93._8_4_ + auVar95._8_4_;
            iVar61 = auVar93._12_4_ + auVar95._12_4_;
            auVar93 = ZEXT1664(CONCAT412(iVar61,CONCAT48(iVar53,CONCAT44(iVar55,iVar49))));
          } while ((param_8 >> 4) << 5 != uVar74);
          auVar64._0_4_ = iVar49 + iVar48 + iStack_68 + uVar80;
          auVar64._4_4_ = iVar55 + iVar54 + iStack_64 + iVar88;
          auVar64._8_4_ = iVar53 + iVar52 + iStack_60 + iVar85;
          auVar64._12_4_ = iVar61 + iVar60 + iStack_5c + iVar92;
          auVar95 = vpshufd_avx(auVar64,0xee);
          auVar65._0_4_ = auVar64._0_4_ + auVar95._0_4_;
          auVar65._4_4_ = auVar64._4_4_ + auVar95._4_4_;
          auVar65._8_4_ = auVar64._8_4_ + auVar95._8_4_;
          auVar65._12_4_ = auVar64._12_4_ + auVar95._12_4_;
          auVar95 = vpshufd_avx(auVar65,0x55);
          uVar80 = auVar65._0_4_ + auVar95._0_4_;
          auVar66._0_4_ = iVar47 + iVar79 + iVar46 + uVar71;
          auVar66._4_4_ = iVar51 + iVar83 + iVar50 + iVar87;
          auVar66._8_4_ = iVar57 + iVar89 + iVar56 + iVar84;
          auVar66._12_4_ = iVar59 + iVar91 + iVar58 + iVar90;
          auVar95 = vpshufd_avx(auVar66,0xee);
          auVar41._0_4_ = auVar66._0_4_ + auVar95._0_4_;
          auVar41._4_4_ = auVar66._4_4_ + auVar95._4_4_;
          auVar41._8_4_ = auVar66._8_4_ + auVar95._8_4_;
          auVar41._12_4_ = auVar66._12_4_ + auVar95._12_4_;
          auVar95 = vpshufd_avx(auVar41,0x55);
          uVar71 = auVar41._0_4_ + auVar95._0_4_;
          if (uVar69 != param_8) {
            uVar74 = (ulong)uVar69;
            if ((param_8 & 0xc) == 0) goto code_r0x003b9760;
            goto code_r0x003b9691;
          }
        }
        uVar71 = ~((int)uVar71 >> 0x1f) & (int)uVar71 >> 0x11;
        if (0x3fe < (int)uVar71) {
          uVar71 = 0x3ff;
        }
        uVar80 = ~((int)uVar80 >> 0x1f) & (int)uVar80 >> 0x11;
        if (0x3fe < (int)uVar80) {
          uVar80 = 0x3ff;
        }
        *(uint *)(param_10 + uVar72 * 4) = uVar80 * 0x100000 + -0x40000000 + uVar71;
        uVar72 = uVar72 + 1;
        if (uVar72 == uVar73) {
          return;
        }
      } while( true );
    }
    auVar96 = ZEXT464(_UNK_005e4a6c);
    uVar69 = param_4 & 0x7ffffff0;
    uVar80 = param_8 & 0x7ffffffc;
    uVar70 = param_4 & 0x7ffffffc;
    uVar71 = param_8 & 0x7ffffff0;
    uVar72 = 0;
    do {
      auVar95 = auVar96._0_16_;
      if (param_4 < 4) {
        uVar76 = 0x10000;
        uVar74 = 0;
code_r0x003b8ca0:
        do {
          uVar78 = uVar74 + 1;
          uVar76 = uVar76 + (int)*(short *)(param_2 + uVar74 * 2) *
                            (int)*(short *)(*(long *)(param_3 + uVar74 * 8) + uVar72 * 2);
          uVar74 = uVar78;
        } while (param_4 != uVar78);
      }
      else if (param_4 < 0x10) {
        uVar76 = 0x10000;
        uVar74 = 0;
code_r0x003b8c23:
        auVar82 = ZEXT464(uVar76);
        do {
          lVar75 = uVar74 * 8;
          lVar2 = uVar74 * 8;
          lVar3 = uVar74 * 8;
          lVar4 = uVar74 * 8;
          auVar9._8_8_ = 0;
          auVar9._0_8_ = *(ulong *)(param_2 + uVar74 * 2);
          auVar62 = vpmovzxwd_avx(auVar9);
          uVar74 = uVar74 + 4;
          auVar67 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + lVar75) + uVar72 * 2)),
                                (uint)*(ushort *)(*(long *)(param_3 + 8 + lVar2) + uVar72 * 2),2);
          auVar67 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x10 + lVar3) + uVar72 * 2),4);
          auVar67 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x18 + lVar4) + uVar72 * 2),6);
          auVar67 = vpmaddwd_avx(auVar62,auVar67);
          auVar24._0_4_ = auVar67._0_4_ + auVar82._0_4_;
          auVar24._4_4_ = auVar67._4_4_ + auVar82._4_4_;
          auVar24._8_4_ = auVar67._8_4_ + auVar82._8_4_;
          auVar24._12_4_ = auVar67._12_4_ + auVar82._12_4_;
          auVar82 = ZEXT1664(auVar24);
        } while (uVar70 != uVar74);
        auVar67 = vpshufd_avx(auVar24,0xee);
        auVar25._0_4_ = auVar24._0_4_ + auVar67._0_4_;
        auVar25._4_4_ = auVar24._4_4_ + auVar67._4_4_;
        auVar25._8_4_ = auVar24._8_4_ + auVar67._8_4_;
        auVar25._12_4_ = auVar24._12_4_ + auVar67._12_4_;
        auVar67 = vpshufd_avx(auVar25,0x55);
        uVar76 = auVar25._0_4_ + auVar67._0_4_;
        uVar74 = (ulong)uVar70;
        if (uVar70 != param_4) goto code_r0x003b8ca0;
      }
      else {
        iVar79 = 0;
        iVar83 = 0;
        iVar84 = 0;
        iVar85 = 0;
        uVar74 = 0;
        auVar82 = ZEXT1664((undefined1  [16])0x0);
        iVar87 = 0;
        iVar88 = 0;
        iVar89 = 0;
        iVar90 = 0;
        auVar67 = auVar95;
        do {
          auVar5._8_8_ = 0;
          auVar5._0_8_ = *(ulong *)(param_2 + uVar74);
          auVar63 = vpmovzxwd_avx(auVar5);
          lVar75 = uVar74 * 4;
          auVar62 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + uVar74 * 4) + uVar72 * 2)),
                                (uint)*(ushort *)(*(long *)(param_3 + 8 + uVar74 * 4) + uVar72 * 2),
                                2);
          auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x10 + uVar74 * 4) + uVar72 * 2)
                                ,4);
          auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x18 + uVar74 * 4) + uVar72 * 2)
                                ,6);
          auVar63 = vpmaddwd_avx(auVar63,auVar62);
          auVar62 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_3 + 0x20 + uVar74 * 4) + uVar72 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_3 + 0x28 + uVar74 * 4) + uVar72 * 2),2);
          auVar21._0_4_ = auVar63._0_4_ + auVar67._0_4_;
          auVar21._4_4_ = auVar63._4_4_ + auVar67._4_4_;
          auVar21._8_4_ = auVar63._8_4_ + auVar67._8_4_;
          auVar21._12_4_ = auVar63._12_4_ + auVar67._12_4_;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = *(ulong *)(param_2 + 8 + uVar74);
          auVar63 = vpmovzxwd_avx(auVar6);
          auVar67 = vpinsrw_avx(auVar62,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x30 + uVar74 * 4) + uVar72 * 2)
                                ,4);
          auVar67 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x38 + uVar74 * 4) + uVar72 * 2)
                                ,6);
          auVar62 = vpmaddwd_avx(auVar63,auVar67);
          auVar67 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_3 + 0x40 + uVar74 * 4) + uVar72 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_3 + 0x48 + uVar74 * 4) + uVar72 * 2),2);
          iVar79 = auVar62._0_4_ + iVar79;
          iVar83 = auVar62._4_4_ + iVar83;
          iVar84 = auVar62._8_4_ + iVar84;
          iVar85 = auVar62._12_4_ + iVar85;
          auVar7._8_8_ = 0;
          auVar7._0_8_ = *(ulong *)(param_2 + 0x10 + uVar74);
          auVar62 = vpmovzxwd_avx(auVar7);
          auVar67 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x50 + uVar74 * 4) + uVar72 * 2)
                                ,4);
          auVar67 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x58 + uVar74 * 4) + uVar72 * 2)
                                ,6);
          auVar62 = vpmaddwd_avx(auVar62,auVar67);
          auVar67 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_3 + 0x60 + uVar74 * 4) + uVar72 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_3 + 0x68 + uVar74 * 4) + uVar72 * 2),2);
          lVar2 = uVar74 * 4;
          iVar91 = auVar62._0_4_ + auVar82._0_4_;
          iVar92 = auVar62._4_4_ + auVar82._4_4_;
          iVar46 = auVar62._8_4_ + auVar82._8_4_;
          iVar47 = auVar62._12_4_ + auVar82._12_4_;
          auVar82 = ZEXT1664(CONCAT412(iVar47,CONCAT48(iVar46,CONCAT44(iVar92,iVar91))));
          auVar8._8_8_ = 0;
          auVar8._0_8_ = *(ulong *)(param_2 + 0x18 + uVar74);
          auVar62 = vpmovzxwd_avx(auVar8);
          uVar74 = uVar74 + 0x20;
          auVar67 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x70 + lVar2) + uVar72 * 2),4);
          auVar67 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x78 + lVar75) + uVar72 * 2),6);
          auVar67 = vpmaddwd_avx(auVar67,auVar62);
          iVar87 = auVar67._0_4_ + iVar87;
          iVar88 = auVar67._4_4_ + iVar88;
          iVar89 = auVar67._8_4_ + iVar89;
          iVar90 = auVar67._12_4_ + iVar90;
          auVar67 = auVar21;
        } while ((param_4 >> 4) << 5 != uVar74);
        auVar22._0_4_ = iVar87 + iVar91 + iVar79 + auVar21._0_4_;
        auVar22._4_4_ = iVar88 + iVar92 + iVar83 + auVar21._4_4_;
        auVar22._8_4_ = iVar89 + iVar46 + iVar84 + auVar21._8_4_;
        auVar22._12_4_ = iVar90 + iVar47 + iVar85 + auVar21._12_4_;
        auVar67 = vpshufd_avx(auVar22,0xee);
        auVar23._0_4_ = auVar22._0_4_ + auVar67._0_4_;
        auVar23._4_4_ = auVar22._4_4_ + auVar67._4_4_;
        auVar23._8_4_ = auVar22._8_4_ + auVar67._8_4_;
        auVar23._12_4_ = auVar22._12_4_ + auVar67._12_4_;
        auVar67 = vpshufd_avx(auVar23,0x55);
        uVar76 = auVar23._0_4_ + auVar67._0_4_;
        if (uVar69 != param_4) {
          uVar74 = (ulong)uVar69;
          if ((param_4 & 0xc) == 0) goto code_r0x003b8ca0;
          goto code_r0x003b8c23;
        }
      }
      if (param_8 < 4) {
        uVar77 = 0x10000;
        uVar81 = 0x10000;
        uVar74 = 0;
code_r0x003b9060:
        do {
          iVar79 = (int)*(short *)(param_5 + uVar74 * 2);
          uVar81 = uVar81 + *(short *)(*(long *)(param_6 + uVar74 * 8) + uVar72 * 2) * iVar79;
          uVar78 = uVar74 + 1;
          uVar77 = uVar77 + *(short *)(*(long *)(param_7 + uVar74 * 8) + uVar72 * 2) * iVar79;
          uVar74 = uVar78;
        } while (param_8 != uVar78);
      }
      else if (param_8 < 0x10) {
        uVar77 = 0x10000;
        uVar81 = 0x10000;
        uVar74 = 0;
code_r0x003b8f7c:
        auVar86 = ZEXT464(uVar77);
        auVar82 = ZEXT464(uVar81);
        do {
          auVar14._8_8_ = 0;
          auVar14._0_8_ = *(ulong *)(param_5 + uVar74 * 2);
          auVar67 = vpmovsxwd_avx(auVar14);
          auVar95 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar74 * 8) + uVar72 * 2)),
                                (uint)*(ushort *)(*(long *)(param_6 + 8 + uVar74 * 8) + uVar72 * 2),
                                2);
          lVar75 = uVar74 * 8;
          lVar2 = uVar74 * 8;
          auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x10 + uVar74 * 8) + uVar72 * 2)
                                ,4);
          lVar3 = uVar74 * 8;
          auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x18 + uVar74 * 8) + uVar72 * 2)
                                ,6);
          lVar4 = uVar74 * 8;
          uVar74 = uVar74 + 4;
          auVar95 = vpmaddwd_avx(auVar67,auVar95);
          auVar32._0_4_ = auVar95._0_4_ + auVar82._0_4_;
          auVar32._4_4_ = auVar95._4_4_ + auVar82._4_4_;
          auVar32._8_4_ = auVar95._8_4_ + auVar82._8_4_;
          auVar32._12_4_ = auVar95._12_4_ + auVar82._12_4_;
          auVar82 = ZEXT1664(auVar32);
          auVar95 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar75) + uVar72 * 2)),
                                (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar2) + uVar72 * 2),2);
          auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                               (*(long *)(param_7 + 0x10 + lVar3) + uVar72 * 2),4);
          auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                               (*(long *)(param_7 + 0x18 + lVar4) + uVar72 * 2),6);
          auVar95 = vpmaddwd_avx(auVar95,auVar67);
          auVar33._0_4_ = auVar95._0_4_ + auVar86._0_4_;
          auVar33._4_4_ = auVar95._4_4_ + auVar86._4_4_;
          auVar33._8_4_ = auVar95._8_4_ + auVar86._8_4_;
          auVar33._12_4_ = auVar95._12_4_ + auVar86._12_4_;
          auVar86 = ZEXT1664(auVar33);
        } while (uVar80 != uVar74);
        auVar95 = vpshufd_avx(auVar33,0xee);
        auVar34._0_4_ = auVar33._0_4_ + auVar95._0_4_;
        auVar34._4_4_ = auVar33._4_4_ + auVar95._4_4_;
        auVar34._8_4_ = auVar33._8_4_ + auVar95._8_4_;
        auVar34._12_4_ = auVar33._12_4_ + auVar95._12_4_;
        auVar95 = vpshufd_avx(auVar34,0x55);
        uVar77 = auVar34._0_4_ + auVar95._0_4_;
        auVar95 = vpshufd_avx(auVar32,0xee);
        auVar35._0_4_ = auVar32._0_4_ + auVar95._0_4_;
        auVar35._4_4_ = auVar32._4_4_ + auVar95._4_4_;
        auVar35._8_4_ = auVar32._8_4_ + auVar95._8_4_;
        auVar35._12_4_ = auVar32._12_4_ + auVar95._12_4_;
        auVar95 = vpshufd_avx(auVar35,0x55);
        uVar81 = auVar35._0_4_ + auVar95._0_4_;
        uVar74 = (ulong)uVar80;
        if (uVar80 != param_8) goto code_r0x003b9060;
      }
      else {
        auVar94 = ZEXT1664((undefined1  [16])0x0);
        uVar74 = 0;
        auVar86 = ZEXT1664((undefined1  [16])0x0);
        auVar93 = ZEXT1664((undefined1  [16])0x0);
        auVar96 = ZEXT1664((undefined1  [16])0x0);
        iVar79 = 0;
        iVar87 = 0;
        iVar83 = 0;
        iVar88 = 0;
        auVar82 = ZEXT1664((undefined1  [16])0x0);
        auVar67 = auVar95;
        do {
          auVar10._8_8_ = 0;
          auVar10._0_8_ = *(ulong *)(param_5 + uVar74);
          auVar64 = vpmovsxwd_avx(auVar10);
          lVar75 = uVar74 * 4;
          auVar62 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar74 * 4) + uVar72 * 2)),
                                (uint)*(ushort *)(*(long *)(param_6 + 8 + uVar74 * 4) + uVar72 * 2),
                                2);
          auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x10 + uVar74 * 4) + uVar72 * 2)
                                ,4);
          auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x18 + uVar74 * 4) + uVar72 * 2)
                                ,6);
          auVar63 = vpmaddwd_avx(auVar62,auVar64);
          auVar62 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_6 + 0x20 + uVar74 * 4) + uVar72 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_6 + 0x28 + uVar74 * 4) + uVar72 * 2),2);
          auVar26._0_4_ = auVar63._0_4_ + auVar95._0_4_;
          auVar26._4_4_ = auVar63._4_4_ + auVar95._4_4_;
          auVar26._8_4_ = auVar63._8_4_ + auVar95._8_4_;
          auVar26._12_4_ = auVar63._12_4_ + auVar95._12_4_;
          auVar11._8_8_ = 0;
          auVar11._0_8_ = *(ulong *)(param_5 + 8 + uVar74);
          auVar63 = vpmovsxwd_avx(auVar11);
          auVar95 = vpinsrw_avx(auVar62,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x30 + uVar74 * 4) + uVar72 * 2)
                                ,4);
          auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x38 + uVar74 * 4) + uVar72 * 2)
                                ,6);
          auVar62 = vpmaddwd_avx(auVar63,auVar95);
          auVar95 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_6 + 0x40 + uVar74 * 4) + uVar72 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_6 + 0x48 + uVar74 * 4) + uVar72 * 2),2);
          iVar84 = auVar62._0_4_ + auVar96._0_4_;
          iVar91 = auVar62._4_4_ + auVar96._4_4_;
          iVar48 = auVar62._8_4_ + auVar96._8_4_;
          iVar54 = auVar62._12_4_ + auVar96._12_4_;
          auVar96 = ZEXT1664(CONCAT412(iVar54,CONCAT48(iVar48,CONCAT44(iVar91,iVar84))));
          auVar12._8_8_ = 0;
          auVar12._0_8_ = *(ulong *)(param_5 + 0x10 + uVar74);
          auVar65 = vpmovsxwd_avx(auVar12);
          auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x50 + uVar74 * 4) + uVar72 * 2)
                                ,4);
          auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x58 + uVar74 * 4) + uVar72 * 2)
                                ,6);
          auVar62 = vpmaddwd_avx(auVar65,auVar95);
          auVar95 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_6 + 0x60 + uVar74 * 4) + uVar72 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_6 + 0x68 + uVar74 * 4) + uVar72 * 2),2);
          iVar79 = auVar62._0_4_ + iVar79;
          iVar87 = auVar62._4_4_ + iVar87;
          iVar83 = auVar62._8_4_ + iVar83;
          iVar88 = auVar62._12_4_ + iVar88;
          auVar13._8_8_ = 0;
          auVar13._0_8_ = *(ulong *)(param_5 + 0x18 + uVar74);
          auVar66 = vpmovsxwd_avx(auVar13);
          auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x70 + uVar74 * 4) + uVar72 * 2)
                                ,4);
          auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x78 + uVar74 * 4) + uVar72 * 2)
                                ,6);
          auVar62 = vpmaddwd_avx(auVar66,auVar95);
          auVar95 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + uVar74 * 4) + uVar72 * 2)),
                                (uint)*(ushort *)(*(long *)(param_7 + 8 + uVar74 * 4) + uVar72 * 2),
                                2);
          iVar89 = auVar62._0_4_ + auVar82._0_4_;
          iVar92 = auVar62._4_4_ + auVar82._4_4_;
          iVar49 = auVar62._8_4_ + auVar82._8_4_;
          iVar55 = auVar62._12_4_ + auVar82._12_4_;
          auVar82 = ZEXT1664(CONCAT412(iVar55,CONCAT48(iVar49,CONCAT44(iVar92,iVar89))));
          auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                               (*(long *)(param_7 + 0x10 + uVar74 * 4) + uVar72 * 2)
                                ,4);
          auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                               (*(long *)(param_7 + 0x18 + uVar74 * 4) + uVar72 * 2)
                                ,6);
          auVar62 = vpmaddwd_avx(auVar95,auVar64);
          auVar95 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_7 + 0x20 + uVar74 * 4) + uVar72 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_7 + 0x28 + uVar74 * 4) + uVar72 * 2),2);
          auVar27._0_4_ = auVar62._0_4_ + auVar67._0_4_;
          auVar27._4_4_ = auVar62._4_4_ + auVar67._4_4_;
          auVar27._8_4_ = auVar62._8_4_ + auVar67._8_4_;
          auVar27._12_4_ = auVar62._12_4_ + auVar67._12_4_;
          auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                               (*(long *)(param_7 + 0x30 + uVar74 * 4) + uVar72 * 2)
                                ,4);
          auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                               (*(long *)(param_7 + 0x38 + uVar74 * 4) + uVar72 * 2)
                                ,6);
          auVar67 = vpmaddwd_avx(auVar95,auVar63);
          iStack_68 = auVar94._0_4_;
          iStack_64 = auVar94._4_4_;
          iStack_60 = auVar94._8_4_;
          iStack_5c = auVar94._12_4_;
          auVar95 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_7 + 0x40 + uVar74 * 4) + uVar72 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_7 + 0x48 + uVar74 * 4) + uVar72 * 2),2);
          auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                               (*(long *)(param_7 + 0x50 + uVar74 * 4) + uVar72 * 2)
                                ,4);
          iStack_68 = iStack_68 + auVar67._0_4_;
          iStack_64 = iStack_64 + auVar67._4_4_;
          iStack_60 = iStack_60 + auVar67._8_4_;
          iStack_5c = iStack_5c + auVar67._12_4_;
          auVar94 = ZEXT1664(CONCAT412(iStack_5c,CONCAT48(iStack_60,CONCAT44(iStack_64,iStack_68))))
          ;
          auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                               (*(long *)(param_7 + 0x58 + uVar74 * 4) + uVar72 * 2)
                                ,6);
          auVar67 = vpmaddwd_avx(auVar95,auVar65);
          auVar95 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_7 + 0x60 + uVar74 * 4) + uVar72 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_7 + 0x68 + uVar74 * 4) + uVar72 * 2),2);
          lVar2 = uVar74 * 4;
          iVar85 = auVar67._0_4_ + auVar86._0_4_;
          iVar46 = auVar67._4_4_ + auVar86._4_4_;
          iVar50 = auVar67._8_4_ + auVar86._8_4_;
          iVar56 = auVar67._12_4_ + auVar86._12_4_;
          auVar86 = ZEXT1664(CONCAT412(iVar56,CONCAT48(iVar50,CONCAT44(iVar46,iVar85))));
          uVar74 = uVar74 + 0x20;
          auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                               (*(long *)(param_7 + 0x70 + lVar2) + uVar72 * 2),4);
          auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                               (*(long *)(param_7 + 0x78 + lVar75) + uVar72 * 2),6);
          auVar95 = vpmaddwd_avx(auVar66,auVar95);
          iVar90 = auVar93._0_4_ + auVar95._0_4_;
          iVar47 = auVar93._4_4_ + auVar95._4_4_;
          iVar51 = auVar93._8_4_ + auVar95._8_4_;
          iVar57 = auVar93._12_4_ + auVar95._12_4_;
          auVar93 = ZEXT1664(CONCAT412(iVar57,CONCAT48(iVar51,CONCAT44(iVar47,iVar90))));
          auVar95 = auVar26;
          auVar67 = auVar27;
        } while ((param_8 >> 4) << 5 != uVar74);
        auVar28._0_4_ = iVar90 + iVar85 + iStack_68 + auVar27._0_4_;
        auVar28._4_4_ = iVar47 + iVar46 + iStack_64 + auVar27._4_4_;
        auVar28._8_4_ = iVar51 + iVar50 + iStack_60 + auVar27._8_4_;
        auVar28._12_4_ = iVar57 + iVar56 + iStack_5c + auVar27._12_4_;
        auVar95 = vpshufd_avx(auVar28,0xee);
        auVar29._0_4_ = auVar28._0_4_ + auVar95._0_4_;
        auVar29._4_4_ = auVar28._4_4_ + auVar95._4_4_;
        auVar29._8_4_ = auVar28._8_4_ + auVar95._8_4_;
        auVar29._12_4_ = auVar28._12_4_ + auVar95._12_4_;
        auVar95 = vpshufd_avx(auVar29,0x55);
        uVar77 = auVar29._0_4_ + auVar95._0_4_;
        auVar30._0_4_ = iVar89 + iVar79 + iVar84 + auVar26._0_4_;
        auVar30._4_4_ = iVar92 + iVar87 + iVar91 + auVar26._4_4_;
        auVar30._8_4_ = iVar49 + iVar83 + iVar48 + auVar26._8_4_;
        auVar30._12_4_ = iVar55 + iVar88 + iVar54 + auVar26._12_4_;
        auVar95 = vpshufd_avx(auVar30,0xee);
        auVar31._0_4_ = auVar30._0_4_ + auVar95._0_4_;
        auVar31._4_4_ = auVar30._4_4_ + auVar95._4_4_;
        auVar31._8_4_ = auVar30._8_4_ + auVar95._8_4_;
        auVar31._12_4_ = auVar30._12_4_ + auVar95._12_4_;
        auVar95 = vpshufd_avx(auVar31,0x55);
        uVar81 = auVar31._0_4_ + auVar95._0_4_;
        if (uVar71 != param_8) {
          auVar96 = ZEXT464(_UNK_005e4a6c);
          uVar74 = (ulong)uVar71;
          if ((param_8 & 0xc) == 0) goto code_r0x003b9060;
          goto code_r0x003b8f7c;
        }
        auVar96 = ZEXT464(_UNK_005e4a6c);
      }
      uVar76 = ~((int)uVar76 >> 0x1f) & (int)uVar76 >> 0x11;
      if (0x3fe < (int)uVar76) {
        uVar76 = 0x3ff;
      }
      uVar81 = ~((int)uVar81 >> 0x1f) & (int)uVar81 >> 0x11;
      if (0x3fe < (int)uVar81) {
        uVar81 = 0x3ff;
      }
      uVar77 = ~((int)uVar77 >> 0x1f) & (int)uVar77 >> 0x11;
      if (0x3fe < (int)uVar77) {
        uVar77 = 0x3ff;
      }
      *(uint *)(param_10 + uVar72 * 4) = uVar77 * 0x100000 + -0x40000000 + (uVar76 << 10 | uVar81);
      uVar72 = uVar72 + 1;
      if (uVar72 == uVar73) {
        return;
      }
    } while( true );
  }
  if (0 < (int)param_4) {
    uVar72 = 0;
    uVar70 = param_4 & 0x7ffffff0;
    uVar71 = param_4 & 0x7ffffffc;
    do {
      if (param_4 < 4) {
        uVar80 = 0x10000;
        uVar74 = 0;
code_r0x003b9320:
        do {
          uVar78 = uVar74 + 1;
          uVar80 = uVar80 + (int)*(short *)(param_2 + uVar74 * 2) *
                            (int)*(short *)(*(long *)(param_3 + uVar74 * 8) + uVar72 * 2);
          uVar74 = uVar78;
        } while (param_4 != uVar78);
      }
      else if (param_4 < 0x10) {
        uVar80 = 0x10000;
        uVar74 = 0;
code_r0x003b92a3:
        auVar96 = ZEXT464(uVar80);
        do {
          lVar75 = uVar74 * 8;
          lVar2 = uVar74 * 8;
          lVar3 = uVar74 * 8;
          lVar4 = uVar74 * 8;
          auVar19._8_8_ = 0;
          auVar19._0_8_ = *(ulong *)(param_2 + uVar74 * 2);
          auVar67 = vpmovzxwd_avx(auVar19);
          uVar74 = uVar74 + 4;
          auVar95 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + lVar75) + uVar72 * 2)),
                                (uint)*(ushort *)(*(long *)(param_3 + 8 + lVar2) + uVar72 * 2),2);
          auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x10 + lVar3) + uVar72 * 2),4);
          auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x18 + lVar4) + uVar72 * 2),6);
          auVar95 = vpmaddwd_avx(auVar67,auVar95);
          auVar39._0_4_ = auVar95._0_4_ + auVar96._0_4_;
          auVar39._4_4_ = auVar95._4_4_ + auVar96._4_4_;
          auVar39._8_4_ = auVar95._8_4_ + auVar96._8_4_;
          auVar39._12_4_ = auVar95._12_4_ + auVar96._12_4_;
          auVar96 = ZEXT1664(auVar39);
        } while (uVar71 != uVar74);
        auVar95 = vpshufd_avx(auVar39,0xee);
        auVar40._0_4_ = auVar39._0_4_ + auVar95._0_4_;
        auVar40._4_4_ = auVar39._4_4_ + auVar95._4_4_;
        auVar40._8_4_ = auVar39._8_4_ + auVar95._8_4_;
        auVar40._12_4_ = auVar39._12_4_ + auVar95._12_4_;
        auVar95 = vpshufd_avx(auVar40,0x55);
        uVar80 = auVar40._0_4_ + auVar95._0_4_;
        uVar74 = (ulong)uVar71;
        if (uVar71 != param_4) goto code_r0x003b9320;
      }
      else {
        iVar79 = 0;
        iVar83 = 0;
        iVar84 = 0;
        iVar85 = 0;
        uVar74 = 0;
        auVar96 = ZEXT1664((undefined1  [16])0x0);
        iVar87 = 0;
        iVar88 = 0;
        iVar89 = 0;
        iVar90 = 0;
        auVar95 = ZEXT416(uVar69);
        do {
          auVar15._8_8_ = 0;
          auVar15._0_8_ = *(ulong *)(param_2 + uVar74);
          auVar63 = vpmovzxwd_avx(auVar15);
          auVar67 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + uVar74 * 4) + uVar72 * 2)),
                                (uint)*(ushort *)(*(long *)(param_3 + 8 + uVar74 * 4) + uVar72 * 2),
                                2);
          auVar67 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x10 + uVar74 * 4) + uVar72 * 2)
                                ,4);
          auVar67 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x18 + uVar74 * 4) + uVar72 * 2)
                                ,6);
          auVar62 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_3 + 0x20 + uVar74 * 4) + uVar72 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_3 + 0x28 + uVar74 * 4) + uVar72 * 2),2);
          auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x30 + uVar74 * 4) + uVar72 * 2)
                                ,4);
          auVar63 = vpmaddwd_avx(auVar63,auVar67);
          auVar67 = vpinsrw_avx(auVar62,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x38 + uVar74 * 4) + uVar72 * 2)
                                ,6);
          auVar62 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_3 + 0x40 + uVar74 * 4) + uVar72 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_3 + 0x48 + uVar74 * 4) + uVar72 * 2),2);
          auVar36._0_4_ = auVar63._0_4_ + auVar95._0_4_;
          auVar36._4_4_ = auVar63._4_4_ + auVar95._4_4_;
          auVar36._8_4_ = auVar63._8_4_ + auVar95._8_4_;
          auVar36._12_4_ = auVar63._12_4_ + auVar95._12_4_;
          auVar16._8_8_ = 0;
          auVar16._0_8_ = *(ulong *)(param_2 + 8 + uVar74);
          auVar63 = vpmovzxwd_avx(auVar16);
          auVar95 = vpinsrw_avx(auVar62,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x50 + uVar74 * 4) + uVar72 * 2)
                                ,4);
          auVar95 = vpinsrw_avx(auVar95,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x58 + uVar74 * 4) + uVar72 * 2)
                                ,6);
          auVar62 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_3 + 0x60 + uVar74 * 4) + uVar72 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_3 + 0x68 + uVar74 * 4) + uVar72 * 2),2);
          auVar63 = vpmaddwd_avx(auVar63,auVar67);
          auVar67 = vpinsrw_avx(auVar62,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x70 + uVar74 * 4) + uVar72 * 2)
                                ,4);
          iVar79 = auVar63._0_4_ + iVar79;
          iVar83 = auVar63._4_4_ + iVar83;
          iVar84 = auVar63._8_4_ + iVar84;
          iVar85 = auVar63._12_4_ + iVar85;
          auVar17._8_8_ = 0;
          auVar17._0_8_ = *(ulong *)(param_2 + 0x10 + uVar74);
          auVar62 = vpmovzxwd_avx(auVar17);
          auVar67 = vpinsrw_avx(auVar67,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x78 + uVar74 * 4) + uVar72 * 2)
                                ,6);
          auVar95 = vpmaddwd_avx(auVar62,auVar95);
          iVar91 = auVar95._0_4_ + auVar96._0_4_;
          iVar92 = auVar95._4_4_ + auVar96._4_4_;
          iVar46 = auVar95._8_4_ + auVar96._8_4_;
          iVar47 = auVar95._12_4_ + auVar96._12_4_;
          auVar96 = ZEXT1664(CONCAT412(iVar47,CONCAT48(iVar46,CONCAT44(iVar92,iVar91))));
          auVar18._8_8_ = 0;
          auVar18._0_8_ = *(ulong *)(param_2 + 0x18 + uVar74);
          auVar95 = vpmovzxwd_avx(auVar18);
          uVar74 = uVar74 + 0x20;
          auVar95 = vpmaddwd_avx(auVar67,auVar95);
          iVar87 = auVar95._0_4_ + iVar87;
          iVar88 = auVar95._4_4_ + iVar88;
          iVar89 = auVar95._8_4_ + iVar89;
          iVar90 = auVar95._12_4_ + iVar90;
          auVar95 = auVar36;
        } while ((param_4 >> 4) << 5 != uVar74);
        auVar37._0_4_ = iVar87 + iVar91 + iVar79 + auVar36._0_4_;
        auVar37._4_4_ = iVar88 + iVar92 + iVar83 + auVar36._4_4_;
        auVar37._8_4_ = iVar89 + iVar46 + iVar84 + auVar36._8_4_;
        auVar37._12_4_ = iVar90 + iVar47 + iVar85 + auVar36._12_4_;
        auVar95 = vpshufd_avx(auVar37,0xee);
        auVar38._0_4_ = auVar37._0_4_ + auVar95._0_4_;
        auVar38._4_4_ = auVar37._4_4_ + auVar95._4_4_;
        auVar38._8_4_ = auVar37._8_4_ + auVar95._8_4_;
        auVar38._12_4_ = auVar37._12_4_ + auVar95._12_4_;
        auVar95 = vpshufd_avx(auVar38,0x55);
        uVar80 = auVar38._0_4_ + auVar95._0_4_;
        if (uVar70 != param_4) {
          uVar74 = (ulong)uVar70;
          if ((param_4 & 0xc) == 0) goto code_r0x003b9320;
          goto code_r0x003b92a3;
        }
      }
      uVar80 = ~((int)uVar80 >> 0x1f) & (int)uVar80 >> 0x11;
      if (0x3fe < (int)uVar80) {
        uVar80 = 0x3ff;
      }
      *(uint *)(param_10 + uVar72 * 4) = uVar80 << 10 | 0xc0000000;
      uVar72 = uVar72 + 1;
      if (uVar72 == uVar73) {
        return;
      }
    } while( true );
  }
  if (param_11 < 8) {
    uVar72 = 0;
  }
  else {
    if (param_11 < 0x20) {
      uVar74 = 0;
    }
    else {
      lVar75 = 0;
      uVar72 = (ulong)(param_11 & 0x7fffffe0);
      do {
        puVar1 = (undefined4 *)(param_10 + lVar75);
        *puVar1 = uVar68;
        puVar1[1] = uVar68;
        puVar1[2] = uVar68;
        puVar1[3] = uVar68;
        puVar1[4] = uVar68;
        puVar1[5] = uVar68;
        puVar1[6] = uVar68;
        puVar1[7] = uVar68;
        puVar1 = (undefined4 *)(param_10 + 0x20 + lVar75);
        *puVar1 = uVar68;
        puVar1[1] = uVar68;
        puVar1[2] = uVar68;
        puVar1[3] = uVar68;
        puVar1[4] = uVar68;
        puVar1[5] = uVar68;
        puVar1[6] = uVar68;
        puVar1[7] = uVar68;
        puVar1 = (undefined4 *)(param_10 + 0x40 + lVar75);
        *puVar1 = uVar68;
        puVar1[1] = uVar68;
        puVar1[2] = uVar68;
        puVar1[3] = uVar68;
        puVar1[4] = uVar68;
        puVar1[5] = uVar68;
        puVar1[6] = uVar68;
        puVar1[7] = uVar68;
        puVar1 = (undefined4 *)(param_10 + 0x60 + lVar75);
        *puVar1 = uVar68;
        puVar1[1] = uVar68;
        puVar1[2] = uVar68;
        puVar1[3] = uVar68;
        puVar1[4] = uVar68;
        puVar1[5] = uVar68;
        puVar1[6] = uVar68;
        puVar1[7] = uVar68;
        lVar75 = lVar75 + 0x80;
      } while ((ulong)(param_11 >> 5 & 0x3ffffff) << 7 != lVar75);
      if ((param_11 & 0x7fffffe0) == param_11) {
        return;
      }
      uVar74 = uVar72;
      if ((param_11 & 0x18) == 0) goto code_r0x003b9840;
    }
    uVar68 = _UNK_005e48a4;
    uVar72 = (ulong)(param_11 & 0x7ffffff8);
    do {
      puVar1 = (undefined4 *)(param_10 + uVar74 * 4);
      *puVar1 = uVar68;
      puVar1[1] = uVar68;
      puVar1[2] = uVar68;
      puVar1[3] = uVar68;
      puVar1[4] = uVar68;
      puVar1[5] = uVar68;
      puVar1[6] = uVar68;
      puVar1[7] = uVar68;
      uVar74 = uVar74 + 8;
    } while (uVar72 != uVar74);
    if ((param_11 & 0x7ffffff8) == param_11) {
      return;
    }
  }
code_r0x003b9840:
  do {
    *(undefined4 *)(param_10 + uVar72 * 4) = 0xc0000000;
    uVar72 = uVar72 + 1;
  } while (uVar73 != uVar72);
  return;
}

