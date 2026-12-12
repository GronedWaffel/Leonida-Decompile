/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2xv36le_X_c(undefined8 param_1,long param_2,long param_3,uint param_4,long param_5,
                   long param_6,long param_7,uint param_8,undefined8 param_9,long param_10,
                   uint param_11)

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
  int iVar21;
  int iVar47;
  int iVar50;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  int iVar53;
  int iVar54;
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
  int iVar48;
  int iVar49;
  int iVar51;
  int iVar52;
  int iVar55;
  int iVar56;
  int iVar57;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined8 uVar64;
  undefined8 uVar65;
  undefined8 uVar66;
  undefined8 uVar67;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  uint uVar71;
  ulong uVar72;
  ulong uVar73;
  long lVar74;
  ulong uVar75;
  ulong uVar76;
  int iVar77;
  uint uVar78;
  uint uVar79;
  undefined1 auVar80 [16];
  int iVar81;
  int iVar82;
  int iVar83;
  int iVar84;
  int iVar86;
  int iVar87;
  undefined1 auVar85 [64];
  int iVar88;
  int iVar90;
  int iVar91;
  int iVar92;
  undefined1 auVar89 [64];
  int iVar93;
  int iVar94;
  int iVar95;
  int iVar96;
  int iVar97;
  int iVar98;
  int iVar99;
  undefined1 auVar100 [16];
  undefined1 auVar101 [64];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  
  uVar68 = _UNK_005e4804;
  uVar64 = _UNK_005e4350;
  if ((int)param_11 < 1) {
    return;
  }
  uVar72 = (ulong)param_11;
  if (0 < (int)param_8) {
    if ((int)param_4 < 1) {
      uVar76 = 0;
      uVar68 = param_8 & 0x7ffffff0;
      uVar69 = param_8 & 0x7ffffffc;
      do {
        if (param_8 < 4) {
          uVar78 = 0x4000;
          uVar70 = 0x4000;
          uVar73 = 0;
code_r0x003ba700:
          do {
            iVar77 = (int)*(short *)(param_5 + uVar73 * 2);
            uVar70 = uVar70 + *(short *)(*(long *)(param_6 + uVar73 * 8) + uVar76 * 2) * iVar77;
            uVar75 = uVar73 + 1;
            uVar78 = uVar78 + *(short *)(*(long *)(param_7 + uVar73 * 8) + uVar76 * 2) * iVar77;
            uVar73 = uVar75;
          } while (param_8 != uVar75);
        }
        else if (param_8 < 0x10) {
          uVar78 = 0x4000;
          uVar70 = 0x4000;
          uVar73 = 0;
code_r0x003ba632:
          auVar85 = ZEXT464(uVar78);
          auVar101 = ZEXT464(uVar70);
          do {
            auVar20._8_8_ = 0;
            auVar20._0_8_ = *(ulong *)(param_5 + uVar73 * 2);
            auVar58 = vpmovsxwd_avx(auVar20);
            auVar80 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar73 * 8) + uVar76 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar73 * 8) + uVar76 * 2),2);
            lVar74 = uVar73 * 8;
            lVar2 = uVar73 * 8;
            auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar73 * 8) +
                                                 uVar76 * 2),4);
            lVar3 = uVar73 * 8;
            auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar73 * 8) +
                                                 uVar76 * 2),6);
            lVar4 = uVar73 * 8;
            uVar73 = uVar73 + 4;
            auVar80 = vpmaddwd_avx(auVar58,auVar80);
            auVar43._0_4_ = auVar80._0_4_ + auVar101._0_4_;
            auVar43._4_4_ = auVar80._4_4_ + auVar101._4_4_;
            auVar43._8_4_ = auVar80._8_4_ + auVar101._8_4_;
            auVar43._12_4_ = auVar80._12_4_ + auVar101._12_4_;
            auVar101 = ZEXT1664(auVar43);
            auVar80 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar74) + uVar76 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar2) + uVar76 * 2),2);
            auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + lVar3) + uVar76 * 2),4)
            ;
            auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + lVar4) + uVar76 * 2),6)
            ;
            auVar80 = vpmaddwd_avx(auVar80,auVar58);
            auVar44._0_4_ = auVar80._0_4_ + auVar85._0_4_;
            auVar44._4_4_ = auVar80._4_4_ + auVar85._4_4_;
            auVar44._8_4_ = auVar80._8_4_ + auVar85._8_4_;
            auVar44._12_4_ = auVar80._12_4_ + auVar85._12_4_;
            auVar85 = ZEXT1664(auVar44);
          } while (uVar69 != uVar73);
          auVar80 = vpshufd_avx(auVar44,0xee);
          auVar45._0_4_ = auVar44._0_4_ + auVar80._0_4_;
          auVar45._4_4_ = auVar44._4_4_ + auVar80._4_4_;
          auVar45._8_4_ = auVar44._8_4_ + auVar80._8_4_;
          auVar45._12_4_ = auVar44._12_4_ + auVar80._12_4_;
          auVar80 = vpshufd_avx(auVar45,0x55);
          uVar78 = auVar45._0_4_ + auVar80._0_4_;
          auVar80 = vpshufd_avx(auVar43,0xee);
          auVar46._0_4_ = auVar43._0_4_ + auVar80._0_4_;
          auVar46._4_4_ = auVar43._4_4_ + auVar80._4_4_;
          auVar46._8_4_ = auVar43._8_4_ + auVar80._8_4_;
          auVar46._12_4_ = auVar43._12_4_ + auVar80._12_4_;
          auVar80 = vpshufd_avx(auVar46,0x55);
          uVar70 = auVar46._0_4_ + auVar80._0_4_;
          uVar73 = (ulong)uVar69;
          if (uVar69 != param_8) goto code_r0x003ba700;
        }
        else {
          iVar83 = 0;
          iVar96 = 0;
          iVar97 = 0;
          auVar89 = ZEXT1264(ZEXT812(0));
          uVar73 = 0;
          iVar81 = 0;
          iVar91 = 0;
          iVar98 = 0;
          iVar99 = 0;
          auVar85 = ZEXT1664((undefined1  [16])0x0);
          auVar101 = ZEXT1664((undefined1  [16])0x0);
          iVar77 = 0;
          iVar82 = 0;
          iVar87 = 0;
          iVar92 = 0;
          iVar88 = 0;
          iVar90 = 0;
          iVar93 = 0;
          iVar94 = 0;
          uVar78 = _UNK_005e4804;
          uVar70 = _UNK_005e4804;
          iVar86 = iVar83;
          iVar95 = iVar96;
          iVar84 = iVar97;
          do {
            auVar80._8_8_ = 0;
            auVar80._0_8_ = *(ulong *)(param_5 + uVar73);
            auVar61 = vpmovsxwd_avx(auVar80);
            auVar80 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar73 * 4) + uVar76 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar73 * 4) + uVar76 * 2),2);
            auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar73 * 4) +
                                                 uVar76 * 2),4);
            auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar73 * 4) +
                                                 uVar76 * 2),6);
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x20 + uVar73 * 4) + uVar76 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x28 + uVar73 * 4) + uVar76 * 2),2);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x30 + uVar73 * 4) +
                                                 uVar76 * 2),4);
            auVar59 = vpmaddwd_avx(auVar80,auVar61);
            auVar80 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x38 + uVar73 * 4) +
                                                 uVar76 * 2),6);
            uVar70 = auVar59._0_4_ + uVar70;
            iVar86 = auVar59._4_4_ + iVar86;
            iVar95 = auVar59._8_4_ + iVar95;
            iVar84 = auVar59._12_4_ + iVar84;
            auVar58._8_8_ = 0;
            auVar58._0_8_ = *(ulong *)(param_5 + 8 + uVar73);
            auVar62 = vpmovsxwd_avx(auVar58);
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x40 + uVar73 * 4) + uVar76 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x48 + uVar73 * 4) + uVar76 * 2),2);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x50 + uVar73 * 4) +
                                                 uVar76 * 2),4);
            auVar59 = vpmaddwd_avx(auVar62,auVar80);
            auVar80 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x58 + uVar73 * 4) +
                                                 uVar76 * 2),6);
            iVar53 = auVar59._0_4_ + auVar101._0_4_;
            iVar47 = auVar59._4_4_ + auVar101._4_4_;
            iVar50 = auVar59._8_4_ + auVar101._8_4_;
            iVar55 = auVar59._12_4_ + auVar101._12_4_;
            auVar101 = ZEXT1664(CONCAT412(iVar55,CONCAT48(iVar50,CONCAT44(iVar47,iVar53))));
            auVar59._8_8_ = 0;
            auVar59._0_8_ = *(ulong *)(param_5 + 0x10 + uVar73);
            auVar63 = vpmovsxwd_avx(auVar59);
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x60 + uVar73 * 4) + uVar76 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x68 + uVar73 * 4) + uVar76 * 2),2);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x70 + uVar73 * 4) +
                                                 uVar76 * 2),4);
            auVar59 = vpmaddwd_avx(auVar63,auVar80);
            auVar80 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x78 + uVar73 * 4) +
                                                 uVar76 * 2),6);
            iVar77 = auVar59._0_4_ + iVar77;
            iVar82 = auVar59._4_4_ + iVar82;
            iVar87 = auVar59._8_4_ + iVar87;
            iVar92 = auVar59._12_4_ + iVar92;
            auVar60._8_8_ = 0;
            auVar60._0_8_ = *(ulong *)(param_5 + 0x18 + uVar73);
            auVar60 = vpmovsxwd_avx(auVar60);
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + uVar73 * 4) + uVar76 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_7 + 8 + uVar73 * 4) + uVar76 * 2),2);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + uVar73 * 4) +
                                                 uVar76 * 2),4);
            auVar59 = vpmaddwd_avx(auVar60,auVar80);
            auVar80 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + uVar73 * 4) +
                                                 uVar76 * 2),6);
            iVar88 = auVar59._0_4_ + iVar88;
            iVar90 = auVar59._4_4_ + iVar90;
            iVar93 = auVar59._8_4_ + iVar93;
            iVar94 = auVar59._12_4_ + iVar94;
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x20 + uVar73 * 4) + uVar76 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x28 + uVar73 * 4) + uVar76 * 2),2);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x30 + uVar73 * 4) +
                                                 uVar76 * 2),4);
            auVar59 = vpmaddwd_avx(auVar80,auVar61);
            auVar80 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x38 + uVar73 * 4) +
                                                 uVar76 * 2),6);
            uVar78 = auVar59._0_4_ + uVar78;
            iVar83 = auVar59._4_4_ + iVar83;
            iVar96 = auVar59._8_4_ + iVar96;
            iVar97 = auVar59._12_4_ + iVar97;
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x40 + uVar73 * 4) + uVar76 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x48 + uVar73 * 4) + uVar76 * 2),2);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x50 + uVar73 * 4) +
                                                 uVar76 * 2),4);
            auVar59 = vpmaddwd_avx(auVar80,auVar62);
            auStack_a8._0_4_ = auVar89._0_4_;
            auStack_a8._4_4_ = auVar89._4_4_;
            auStack_a8._8_4_ = auVar89._8_4_;
            auStack_a8._12_4_ = auVar89._12_4_;
            auVar80 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x58 + uVar73 * 4) +
                                                 uVar76 * 2),6);
            lVar74 = uVar73 * 4;
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x60 + uVar73 * 4) + uVar76 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x68 + uVar73 * 4) + uVar76 * 2),2);
            lVar2 = uVar73 * 4;
            iVar54 = auStack_a8._0_4_ + auVar59._0_4_;
            iVar48 = auStack_a8._4_4_ + auVar59._4_4_;
            iVar51 = auStack_a8._8_4_ + auVar59._8_4_;
            iVar56 = auStack_a8._12_4_ + auVar59._12_4_;
            auVar89 = ZEXT1664(CONCAT412(iVar56,CONCAT48(iVar51,CONCAT44(iVar48,iVar54))));
            uVar73 = uVar73 + 0x20;
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x70 + lVar74) + uVar76 * 2),4
                                 );
            auVar59 = vpmaddwd_avx(auVar80,auVar63);
            auVar80 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x78 + lVar2) + uVar76 * 2),6)
            ;
            iVar81 = auVar59._0_4_ + iVar81;
            iVar91 = auVar59._4_4_ + iVar91;
            iVar98 = auVar59._8_4_ + iVar98;
            iVar99 = auVar59._12_4_ + iVar99;
            auVar80 = vpmaddwd_avx(auVar60,auVar80);
            iVar21 = auVar85._0_4_ + auVar80._0_4_;
            iVar49 = auVar85._4_4_ + auVar80._4_4_;
            iVar52 = auVar85._8_4_ + auVar80._8_4_;
            iVar57 = auVar85._12_4_ + auVar80._12_4_;
            auVar85 = ZEXT1664(CONCAT412(iVar57,CONCAT48(iVar52,CONCAT44(iVar49,iVar21))));
          } while ((param_8 >> 4) << 5 != uVar73);
          auVar61._0_4_ = iVar21 + iVar81 + iVar54 + uVar78;
          auVar61._4_4_ = iVar49 + iVar91 + iVar48 + iVar83;
          auVar61._8_4_ = iVar52 + iVar98 + iVar51 + iVar96;
          auVar61._12_4_ = iVar57 + iVar99 + iVar56 + iVar97;
          auVar80 = vpshufd_avx(auVar61,0xee);
          auVar62._0_4_ = auVar61._0_4_ + auVar80._0_4_;
          auVar62._4_4_ = auVar61._4_4_ + auVar80._4_4_;
          auVar62._8_4_ = auVar61._8_4_ + auVar80._8_4_;
          auVar62._12_4_ = auVar61._12_4_ + auVar80._12_4_;
          auVar80 = vpshufd_avx(auVar62,0x55);
          uVar78 = auVar62._0_4_ + auVar80._0_4_;
          auVar63._0_4_ = iVar88 + iVar77 + iVar53 + uVar70;
          auVar63._4_4_ = iVar90 + iVar82 + iVar47 + iVar86;
          auVar63._8_4_ = iVar93 + iVar87 + iVar50 + iVar95;
          auVar63._12_4_ = iVar94 + iVar92 + iVar55 + iVar84;
          auVar80 = vpshufd_avx(auVar63,0xee);
          auVar42._0_4_ = auVar63._0_4_ + auVar80._0_4_;
          auVar42._4_4_ = auVar63._4_4_ + auVar80._4_4_;
          auVar42._8_4_ = auVar63._8_4_ + auVar80._8_4_;
          auVar42._12_4_ = auVar63._12_4_ + auVar80._12_4_;
          auVar80 = vpshufd_avx(auVar42,0x55);
          uVar70 = auVar42._0_4_ + auVar80._0_4_;
          if (uVar68 != param_8) {
            uVar73 = (ulong)uVar68;
            if ((param_8 & 0xc) == 0) goto code_r0x003ba700;
            goto code_r0x003ba632;
          }
        }
        uVar70 = ~((int)uVar70 >> 0x1f) & (int)uVar70 >> 0xf;
        if (0xffe < (int)uVar70) {
          uVar70 = 0xfff;
        }
        *(undefined2 *)(param_10 + 2 + uVar76 * 8) = 0;
        uVar78 = ~((int)uVar78 >> 0x1f) & (int)uVar78 >> 0xf;
        *(short *)(param_10 + uVar76 * 8) = (short)(uVar70 << 4);
        if (0xffe < (int)uVar78) {
          uVar78 = 0xfff;
        }
        *(short *)(param_10 + 4 + uVar76 * 8) = (short)(uVar78 << 4);
        *(undefined2 *)(param_10 + 6 + uVar76 * 8) = 0xfff0;
        uVar76 = uVar76 + 1;
        if (uVar76 == uVar72) {
          return;
        }
      } while( true );
    }
    auVar100._4_4_ = _UNK_005e4d7c;
    auVar100._0_4_ = _UNK_005e4d7c;
    auVar100._8_4_ = _UNK_005e4d7c;
    auVar100._12_4_ = _UNK_005e4d7c;
    auVar101 = ZEXT464(_UNK_005e4804);
    uVar76 = 0;
    uVar68 = param_4 & 0x7ffffff0;
    uVar78 = param_8 & 0x7ffffffc;
    uVar69 = param_4 & 0x7ffffffc;
    uVar70 = param_8 & 0x7ffffff0;
    do {
      auVar80 = auVar101._0_16_;
      if (param_4 < 4) {
        uVar73 = 0;
code_r0x003b9bc0:
        do {
          uVar73 = uVar73 + 1;
        } while (param_4 != uVar73);
      }
      else if (param_4 < 0x10) {
        uVar71 = 0x4000;
        uVar73 = 0;
code_r0x003b9b4b:
        auVar85 = ZEXT464(uVar71);
        do {
          lVar74 = uVar73 * 8;
          lVar2 = uVar73 * 8;
          lVar3 = uVar73 * 8;
          lVar4 = uVar73 * 8;
          auVar9._8_8_ = 0;
          auVar9._0_8_ = *(ulong *)(param_2 + uVar73 * 2);
          auVar59 = vpmovzxwd_avx(auVar9);
          uVar73 = uVar73 + 4;
          auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + lVar74) + uVar76 * 2)),
                                (uint)*(ushort *)(*(long *)(param_3 + 8 + lVar2) + uVar76 * 2),2);
          auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x10 + lVar3) + uVar76 * 2),4);
          auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x18 + lVar4) + uVar76 * 2),6);
          auVar58 = vpmaddwd_avx(auVar59,auVar58);
          auVar25._0_4_ = auVar58._0_4_ + auVar85._0_4_;
          auVar25._4_4_ = auVar58._4_4_ + auVar85._4_4_;
          auVar25._8_4_ = auVar58._8_4_ + auVar85._8_4_;
          auVar25._12_4_ = auVar58._12_4_ + auVar85._12_4_;
          auVar85 = ZEXT1664(auVar25);
        } while (uVar69 != uVar73);
        auVar58 = vpshufd_avx(auVar25,0xee);
        auVar26._0_4_ = auVar25._0_4_ + auVar58._0_4_;
        auVar26._4_4_ = auVar25._4_4_ + auVar58._4_4_;
        auVar26._8_4_ = auVar25._8_4_ + auVar58._8_4_;
        auVar26._12_4_ = auVar25._12_4_ + auVar58._12_4_;
        vpshufd_avx(auVar26,0x55);
        uVar73 = (ulong)uVar69;
        if (uVar69 != param_4) goto code_r0x003b9bc0;
      }
      else {
        iVar77 = 0;
        iVar86 = 0;
        iVar83 = 0;
        iVar87 = 0;
        uVar73 = 0;
        iVar88 = 0;
        iVar82 = 0;
        iVar91 = 0;
        iVar93 = 0;
        iVar81 = 0;
        iVar90 = 0;
        iVar95 = 0;
        iVar96 = 0;
        auVar58 = auVar80;
        do {
          auVar5._8_8_ = 0;
          auVar5._0_8_ = *(ulong *)(param_2 + uVar73);
          auVar60 = vpmovzxwd_avx(auVar5);
          lVar74 = uVar73 * 4;
          auVar59 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + uVar73 * 4) + uVar76 * 2)),
                                (uint)*(ushort *)(*(long *)(param_3 + 8 + uVar73 * 4) + uVar76 * 2),
                                2);
          auVar59 = vpinsrw_avx(auVar59,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x10 + uVar73 * 4) + uVar76 * 2)
                                ,4);
          auVar59 = vpinsrw_avx(auVar59,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x18 + uVar73 * 4) + uVar76 * 2)
                                ,6);
          auVar60 = vpmaddwd_avx(auVar60,auVar59);
          auVar59 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_3 + 0x20 + uVar73 * 4) + uVar76 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_3 + 0x28 + uVar73 * 4) + uVar76 * 2),2);
          auVar22._0_4_ = auVar60._0_4_ + auVar58._0_4_;
          auVar22._4_4_ = auVar60._4_4_ + auVar58._4_4_;
          auVar22._8_4_ = auVar60._8_4_ + auVar58._8_4_;
          auVar22._12_4_ = auVar60._12_4_ + auVar58._12_4_;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = *(ulong *)(param_2 + 8 + uVar73);
          auVar60 = vpmovzxwd_avx(auVar6);
          auVar58 = vpinsrw_avx(auVar59,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x30 + uVar73 * 4) + uVar76 * 2)
                                ,4);
          auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x38 + uVar73 * 4) + uVar76 * 2)
                                ,6);
          auVar59 = vpmaddwd_avx(auVar60,auVar58);
          auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_3 + 0x40 + uVar73 * 4) + uVar76 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_3 + 0x48 + uVar73 * 4) + uVar76 * 2),2);
          iVar77 = auVar59._0_4_ + iVar77;
          iVar86 = auVar59._4_4_ + iVar86;
          iVar83 = auVar59._8_4_ + iVar83;
          iVar87 = auVar59._12_4_ + iVar87;
          auVar7._8_8_ = 0;
          auVar7._0_8_ = *(ulong *)(param_2 + 0x10 + uVar73);
          auVar59 = vpmovzxwd_avx(auVar7);
          auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x50 + uVar73 * 4) + uVar76 * 2)
                                ,4);
          auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x58 + uVar73 * 4) + uVar76 * 2)
                                ,6);
          auVar59 = vpmaddwd_avx(auVar58,auVar59);
          auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_3 + 0x60 + uVar73 * 4) + uVar76 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_3 + 0x68 + uVar73 * 4) + uVar76 * 2),2);
          lVar2 = uVar73 * 4;
          iVar88 = auVar59._0_4_ + iVar88;
          iVar82 = auVar59._4_4_ + iVar82;
          iVar91 = auVar59._8_4_ + iVar91;
          iVar93 = auVar59._12_4_ + iVar93;
          auVar8._8_8_ = 0;
          auVar8._0_8_ = *(ulong *)(param_2 + 0x18 + uVar73);
          auVar59 = vpmovzxwd_avx(auVar8);
          uVar73 = uVar73 + 0x20;
          auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x70 + lVar2) + uVar76 * 2),4);
          auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x78 + lVar74) + uVar76 * 2),6);
          auVar58 = vpmaddwd_avx(auVar58,auVar59);
          iVar81 = auVar58._0_4_ + iVar81;
          iVar90 = auVar58._4_4_ + iVar90;
          iVar95 = auVar58._8_4_ + iVar95;
          iVar96 = auVar58._12_4_ + iVar96;
          auVar58 = auVar22;
        } while ((param_4 >> 4) << 5 != uVar73);
        auVar23._0_4_ = iVar81 + iVar88 + iVar77 + auVar22._0_4_;
        auVar23._4_4_ = iVar90 + iVar82 + iVar86 + auVar22._4_4_;
        auVar23._8_4_ = iVar95 + iVar91 + iVar83 + auVar22._8_4_;
        auVar23._12_4_ = iVar96 + iVar93 + iVar87 + auVar22._12_4_;
        auVar58 = vpshufd_avx(auVar23,0xee);
        auVar24._0_4_ = auVar23._0_4_ + auVar58._0_4_;
        auVar24._4_4_ = auVar23._4_4_ + auVar58._4_4_;
        auVar24._8_4_ = auVar23._8_4_ + auVar58._8_4_;
        auVar24._12_4_ = auVar23._12_4_ + auVar58._12_4_;
        auVar58 = vpshufd_avx(auVar24,0x55);
        uVar71 = auVar24._0_4_ + auVar58._0_4_;
        if (uVar68 != param_4) {
          uVar73 = (ulong)uVar68;
          if ((param_4 & 0xc) == 0) goto code_r0x003b9bc0;
          goto code_r0x003b9b4b;
        }
      }
      if (param_8 < 4) {
        uVar71 = 0x4000;
        uVar79 = 0x4000;
        uVar73 = 0;
code_r0x003b9fd0:
        do {
          iVar77 = (int)*(short *)(param_5 + uVar73 * 2);
          uVar79 = uVar79 + *(short *)(*(long *)(param_6 + uVar73 * 8) + uVar76 * 2) * iVar77;
          uVar75 = uVar73 + 1;
          uVar71 = uVar71 + *(short *)(*(long *)(param_7 + uVar73 * 8) + uVar76 * 2) * iVar77;
          uVar73 = uVar75;
        } while (param_8 != uVar75);
      }
      else if (param_8 < 0x10) {
        uVar71 = 0x4000;
        uVar79 = 0x4000;
        uVar73 = 0;
code_r0x003b9efe:
        auVar89 = ZEXT464(uVar71);
        auVar85 = ZEXT464(uVar79);
        do {
          auVar14._8_8_ = 0;
          auVar14._0_8_ = *(ulong *)(param_5 + uVar73 * 2);
          auVar58 = vpmovsxwd_avx(auVar14);
          auVar80 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar73 * 8) + uVar76 * 2)),
                                (uint)*(ushort *)(*(long *)(param_6 + 8 + uVar73 * 8) + uVar76 * 2),
                                2);
          lVar74 = uVar73 * 8;
          lVar2 = uVar73 * 8;
          auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x10 + uVar73 * 8) + uVar76 * 2)
                                ,4);
          lVar3 = uVar73 * 8;
          auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x18 + uVar73 * 8) + uVar76 * 2)
                                ,6);
          lVar4 = uVar73 * 8;
          uVar73 = uVar73 + 4;
          auVar80 = vpmaddwd_avx(auVar58,auVar80);
          auVar33._0_4_ = auVar80._0_4_ + auVar85._0_4_;
          auVar33._4_4_ = auVar80._4_4_ + auVar85._4_4_;
          auVar33._8_4_ = auVar80._8_4_ + auVar85._8_4_;
          auVar33._12_4_ = auVar80._12_4_ + auVar85._12_4_;
          auVar85 = ZEXT1664(auVar33);
          auVar80 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar74) + uVar76 * 2)),
                                (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar2) + uVar76 * 2),2);
          auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                               (*(long *)(param_7 + 0x10 + lVar4) + uVar76 * 2),4);
          auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                               (*(long *)(param_7 + 0x18 + lVar3) + uVar76 * 2),6);
          auVar80 = vpmaddwd_avx(auVar80,auVar58);
          auVar34._0_4_ = auVar80._0_4_ + auVar89._0_4_;
          auVar34._4_4_ = auVar80._4_4_ + auVar89._4_4_;
          auVar34._8_4_ = auVar80._8_4_ + auVar89._8_4_;
          auVar34._12_4_ = auVar80._12_4_ + auVar89._12_4_;
          auVar89 = ZEXT1664(auVar34);
        } while (uVar78 != uVar73);
        auVar80 = vpshufd_avx(auVar34,0xee);
        auVar35._0_4_ = auVar34._0_4_ + auVar80._0_4_;
        auVar35._4_4_ = auVar34._4_4_ + auVar80._4_4_;
        auVar35._8_4_ = auVar34._8_4_ + auVar80._8_4_;
        auVar35._12_4_ = auVar34._12_4_ + auVar80._12_4_;
        auVar80 = vpshufd_avx(auVar35,0x55);
        uVar71 = auVar35._0_4_ + auVar80._0_4_;
        auVar80 = vpshufd_avx(auVar33,0xee);
        auVar36._0_4_ = auVar33._0_4_ + auVar80._0_4_;
        auVar36._4_4_ = auVar33._4_4_ + auVar80._4_4_;
        auVar36._8_4_ = auVar33._8_4_ + auVar80._8_4_;
        auVar36._12_4_ = auVar33._12_4_ + auVar80._12_4_;
        auVar80 = vpshufd_avx(auVar36,0x55);
        uVar79 = auVar36._0_4_ + auVar80._0_4_;
        uVar73 = (ulong)uVar78;
        if (uVar78 != param_8) goto code_r0x003b9fd0;
      }
      else {
        auStack_98._0_12_ = ZEXT812(0);
        auStack_98._12_4_ = 0;
        auVar101 = ZEXT1664((undefined1  [16])0x0);
        uVar73 = 0;
        auVar85 = ZEXT1664((undefined1  [16])0x0);
        auVar89 = ZEXT1664((undefined1  [16])0x0);
        iVar77 = 0;
        iVar81 = 0;
        iVar82 = 0;
        iVar83 = 0;
        iVar88 = 0;
        iVar86 = 0;
        iVar90 = 0;
        iVar91 = 0;
        auVar58 = auVar80;
        do {
          auVar10._8_8_ = 0;
          auVar10._0_8_ = *(ulong *)(param_5 + uVar73);
          auVar61 = vpmovsxwd_avx(auVar10);
          lVar74 = uVar73 * 4;
          auVar59 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar73 * 4) + uVar76 * 2)),
                                (uint)*(ushort *)(*(long *)(param_6 + 8 + uVar73 * 4) + uVar76 * 2),
                                2);
          auVar59 = vpinsrw_avx(auVar59,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x10 + uVar73 * 4) + uVar76 * 2)
                                ,4);
          auVar59 = vpinsrw_avx(auVar59,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x18 + uVar73 * 4) + uVar76 * 2)
                                ,6);
          auVar60 = vpmaddwd_avx(auVar61,auVar59);
          auVar59 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_6 + 0x20 + uVar73 * 4) + uVar76 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_6 + 0x28 + uVar73 * 4) + uVar76 * 2),2);
          auVar27._0_4_ = auVar60._0_4_ + auVar80._0_4_;
          auVar27._4_4_ = auVar60._4_4_ + auVar80._4_4_;
          auVar27._8_4_ = auVar60._8_4_ + auVar80._8_4_;
          auVar27._12_4_ = auVar60._12_4_ + auVar80._12_4_;
          auVar11._8_8_ = 0;
          auVar11._0_8_ = *(ulong *)(param_5 + 8 + uVar73);
          auVar60 = vpmovsxwd_avx(auVar11);
          auVar80 = vpinsrw_avx(auVar59,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x30 + uVar73 * 4) + uVar76 * 2)
                                ,4);
          auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x38 + uVar73 * 4) + uVar76 * 2)
                                ,6);
          auVar59 = vpmaddwd_avx(auVar60,auVar80);
          auVar80 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_6 + 0x40 + uVar73 * 4) + uVar76 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_6 + 0x48 + uVar73 * 4) + uVar76 * 2),2);
          iVar77 = auVar59._0_4_ + iVar77;
          iVar81 = auVar59._4_4_ + iVar81;
          iVar82 = auVar59._8_4_ + iVar82;
          iVar83 = auVar59._12_4_ + iVar83;
          auVar12._8_8_ = 0;
          auVar12._0_8_ = *(ulong *)(param_5 + 0x10 + uVar73);
          auVar62 = vpmovsxwd_avx(auVar12);
          auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x50 + uVar73 * 4) + uVar76 * 2)
                                ,4);
          auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x58 + uVar73 * 4) + uVar76 * 2)
                                ,6);
          auVar59 = vpmaddwd_avx(auVar62,auVar80);
          auVar80 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_6 + 0x60 + uVar73 * 4) + uVar76 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_6 + 0x68 + uVar73 * 4) + uVar76 * 2),2);
          iVar88 = auVar59._0_4_ + iVar88;
          iVar86 = auVar59._4_4_ + iVar86;
          iVar90 = auVar59._8_4_ + iVar90;
          iVar91 = auVar59._12_4_ + iVar91;
          auVar13._8_8_ = 0;
          auVar13._0_8_ = *(ulong *)(param_5 + 0x18 + uVar73);
          auVar63 = vpmovsxwd_avx(auVar13);
          auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x70 + uVar73 * 4) + uVar76 * 2)
                                ,4);
          auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x78 + uVar73 * 4) + uVar76 * 2)
                                ,6);
          auVar59 = vpmaddwd_avx(auVar63,auVar80);
          auVar80 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + uVar73 * 4) + uVar76 * 2)),
                                (uint)*(ushort *)(*(long *)(param_7 + 8 + uVar73 * 4) + uVar76 * 2),
                                2);
          auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                               (*(long *)(param_7 + 0x10 + uVar73 * 4) + uVar76 * 2)
                                ,4);
          auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                               (*(long *)(param_7 + 0x18 + uVar73 * 4) + uVar76 * 2)
                                ,6);
          auStack_98._0_4_ = auStack_98._0_4_ + auVar59._0_4_;
          auStack_98._4_4_ = auStack_98._4_4_ + auVar59._4_4_;
          auStack_98._8_4_ = auStack_98._8_4_ + auVar59._8_4_;
          auStack_98._12_4_ = auStack_98._12_4_ + auVar59._12_4_;
          auVar59 = vpmaddwd_avx(auVar80,auVar61);
          auVar80 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_7 + 0x20 + uVar73 * 4) + uVar76 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_7 + 0x28 + uVar73 * 4) + uVar76 * 2),2);
          auVar28._0_4_ = auVar58._0_4_ + auVar59._0_4_;
          auVar28._4_4_ = auVar58._4_4_ + auVar59._4_4_;
          auVar28._8_4_ = auVar58._8_4_ + auVar59._8_4_;
          auVar28._12_4_ = auVar58._12_4_ + auVar59._12_4_;
          auStack_a8._0_4_ = auVar101._0_4_;
          auStack_a8._4_4_ = auVar101._4_4_;
          auStack_a8._8_4_ = auVar101._8_4_;
          auStack_a8._12_4_ = auVar101._12_4_;
          auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                               (*(long *)(param_7 + 0x30 + uVar73 * 4) + uVar76 * 2)
                                ,4);
          auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                               (*(long *)(param_7 + 0x38 + uVar73 * 4) + uVar76 * 2)
                                ,6);
          auVar58 = vpmaddwd_avx(auVar60,auVar80);
          auVar80 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_7 + 0x40 + uVar73 * 4) + uVar76 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_7 + 0x48 + uVar73 * 4) + uVar76 * 2),2);
          iVar95 = auVar58._0_4_ + auStack_a8._0_4_;
          iVar96 = auVar58._4_4_ + auStack_a8._4_4_;
          iVar92 = auVar58._8_4_ + auStack_a8._8_4_;
          iVar99 = auVar58._12_4_ + auStack_a8._12_4_;
          auStack_a8 = CONCAT412(iVar99,CONCAT48(iVar92,CONCAT44(iVar96,iVar95)));
          auVar101 = ZEXT1664(auStack_a8);
          auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                               (*(long *)(param_7 + 0x50 + uVar73 * 4) + uVar76 * 2)
                                ,4);
          auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                               (*(long *)(param_7 + 0x58 + uVar73 * 4) + uVar76 * 2)
                                ,6);
          auVar58 = vpmaddwd_avx(auVar62,auVar80);
          auVar80 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_7 + 0x60 + uVar73 * 4) + uVar76 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_7 + 0x68 + uVar73 * 4) + uVar76 * 2),2);
          lVar2 = uVar73 * 4;
          iVar87 = auVar85._0_4_ + auVar58._0_4_;
          iVar98 = auVar85._4_4_ + auVar58._4_4_;
          iVar94 = auVar85._8_4_ + auVar58._8_4_;
          iVar53 = auVar85._12_4_ + auVar58._12_4_;
          auVar85 = ZEXT1664(CONCAT412(iVar53,CONCAT48(iVar94,CONCAT44(iVar98,iVar87))));
          uVar73 = uVar73 + 0x20;
          auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                               (*(long *)(param_7 + 0x70 + lVar2) + uVar76 * 2),4);
          auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                               (*(long *)(param_7 + 0x78 + lVar74) + uVar76 * 2),6);
          auVar80 = vpmaddwd_avx(auVar63,auVar80);
          iVar93 = auVar89._0_4_ + auVar80._0_4_;
          iVar84 = auVar89._4_4_ + auVar80._4_4_;
          iVar97 = auVar89._8_4_ + auVar80._8_4_;
          iVar54 = auVar89._12_4_ + auVar80._12_4_;
          auVar89 = ZEXT1664(CONCAT412(iVar54,CONCAT48(iVar97,CONCAT44(iVar84,iVar93))));
          auVar80 = auVar27;
          auVar58 = auVar28;
        } while ((param_8 >> 4) << 5 != uVar73);
        auVar29._0_4_ = iVar93 + iVar87 + auVar28._0_4_ + iVar95;
        auVar29._4_4_ = iVar84 + iVar98 + auVar28._4_4_ + iVar96;
        auVar29._8_4_ = iVar97 + iVar94 + auVar28._8_4_ + iVar92;
        auVar29._12_4_ = iVar54 + iVar53 + auVar28._12_4_ + iVar99;
        auVar80 = vpshufd_avx(auVar29,0xee);
        auVar30._0_4_ = auVar29._0_4_ + auVar80._0_4_;
        auVar30._4_4_ = auVar29._4_4_ + auVar80._4_4_;
        auVar30._8_4_ = auVar29._8_4_ + auVar80._8_4_;
        auVar30._12_4_ = auVar29._12_4_ + auVar80._12_4_;
        auVar80 = vpshufd_avx(auVar30,0x55);
        uVar71 = auVar30._0_4_ + auVar80._0_4_;
        auVar31._0_4_ = iVar88 + iVar77 + auVar27._0_4_ + auStack_98._0_4_;
        auVar31._4_4_ = iVar86 + iVar81 + auVar27._4_4_ + auStack_98._4_4_;
        auVar31._8_4_ = iVar90 + iVar82 + auVar27._8_4_ + auStack_98._8_4_;
        auVar31._12_4_ = iVar91 + iVar83 + auVar27._12_4_ + auStack_98._12_4_;
        auVar80 = vpshufd_avx(auVar31,0xee);
        auVar32._0_4_ = auVar31._0_4_ + auVar80._0_4_;
        auVar32._4_4_ = auVar31._4_4_ + auVar80._4_4_;
        auVar32._8_4_ = auVar31._8_4_ + auVar80._8_4_;
        auVar32._12_4_ = auVar31._12_4_ + auVar80._12_4_;
        auVar80 = vpshufd_avx(auVar32,0x55);
        uVar79 = auVar32._0_4_ + auVar80._0_4_;
        if (uVar70 != param_8) {
          auVar101 = ZEXT464(_UNK_005e4804);
          uVar73 = (ulong)uVar70;
          if ((param_8 & 0xc) == 0) goto code_r0x003b9fd0;
          goto code_r0x003b9efe;
        }
        auVar101 = ZEXT464(_UNK_005e4804);
      }
      uVar71 = ~((int)uVar71 >> 0x1f) & (int)uVar71 >> 0xf;
      auVar80 = vpsrad_avx(ZEXT416(uVar79),0xf);
      if (0xffe < (int)uVar71) {
        uVar71 = 0xfff;
      }
      auVar80 = vpmaxsd_avx(auVar80,(undefined1  [16])0x0);
      auVar80 = vpminsd_avx(auVar80,auVar100);
      auVar80 = vpshuflw_avx(auVar80,0xe8);
      auVar80 = vpinsrw_avx(auVar80,uVar71,2);
      auVar58 = vpinsrw_avx(auVar80,0xfff0,3);
      auVar80 = vpsllw_avx(auVar80,4);
      auVar80 = vpblendw_avx(auVar80,auVar58,8);
      *(long *)(param_10 + uVar76 * 8) = auVar80._0_8_;
      uVar76 = uVar76 + 1;
      if (uVar76 == uVar72) {
        return;
      }
    } while( true );
  }
  if (0 < (int)param_4) {
    uVar76 = 0;
    uVar69 = param_4 & 0x7ffffff0;
    uVar70 = param_4 & 0x7ffffffc;
    do {
      if (param_4 < 4) {
        uVar78 = 0x4000;
        uVar73 = 0;
code_r0x003ba2a0:
        do {
          uVar75 = uVar73 + 1;
          uVar78 = uVar78 + (int)*(short *)(param_2 + uVar73 * 2) *
                            (int)*(short *)(*(long *)(param_3 + uVar73 * 8) + uVar76 * 2);
          uVar73 = uVar75;
        } while (param_4 != uVar75);
      }
      else if (param_4 < 0x10) {
        uVar78 = 0x4000;
        uVar73 = 0;
code_r0x003ba22a:
        auVar101 = ZEXT464(uVar78);
        do {
          lVar74 = uVar73 * 8;
          lVar2 = uVar73 * 8;
          lVar3 = uVar73 * 8;
          lVar4 = uVar73 * 8;
          auVar19._8_8_ = 0;
          auVar19._0_8_ = *(ulong *)(param_2 + uVar73 * 2);
          auVar58 = vpmovzxwd_avx(auVar19);
          uVar73 = uVar73 + 4;
          auVar80 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + lVar74) + uVar76 * 2)),
                                (uint)*(ushort *)(*(long *)(param_3 + 8 + lVar2) + uVar76 * 2),2);
          auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x10 + lVar3) + uVar76 * 2),4);
          auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x18 + lVar4) + uVar76 * 2),6);
          auVar80 = vpmaddwd_avx(auVar58,auVar80);
          auVar40._0_4_ = auVar80._0_4_ + auVar101._0_4_;
          auVar40._4_4_ = auVar80._4_4_ + auVar101._4_4_;
          auVar40._8_4_ = auVar80._8_4_ + auVar101._8_4_;
          auVar40._12_4_ = auVar80._12_4_ + auVar101._12_4_;
          auVar101 = ZEXT1664(auVar40);
        } while (uVar70 != uVar73);
        auVar80 = vpshufd_avx(auVar40,0xee);
        auVar41._0_4_ = auVar40._0_4_ + auVar80._0_4_;
        auVar41._4_4_ = auVar40._4_4_ + auVar80._4_4_;
        auVar41._8_4_ = auVar40._8_4_ + auVar80._8_4_;
        auVar41._12_4_ = auVar40._12_4_ + auVar80._12_4_;
        auVar80 = vpshufd_avx(auVar41,0x55);
        uVar78 = auVar41._0_4_ + auVar80._0_4_;
        uVar73 = (ulong)uVar70;
        if (uVar70 != param_4) goto code_r0x003ba2a0;
      }
      else {
        iVar77 = 0;
        iVar81 = 0;
        iVar82 = 0;
        iVar83 = 0;
        uVar73 = 0;
        auVar101 = ZEXT1664((undefined1  [16])0x0);
        iVar88 = 0;
        iVar86 = 0;
        iVar90 = 0;
        iVar91 = 0;
        auVar80 = ZEXT416(uVar68);
        do {
          auVar15._8_8_ = 0;
          auVar15._0_8_ = *(ulong *)(param_2 + uVar73);
          auVar60 = vpmovzxwd_avx(auVar15);
          auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + uVar73 * 4) + uVar76 * 2)),
                                (uint)*(ushort *)(*(long *)(param_3 + 8 + uVar73 * 4) + uVar76 * 2),
                                2);
          auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x10 + uVar73 * 4) + uVar76 * 2)
                                ,4);
          auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x18 + uVar73 * 4) + uVar76 * 2)
                                ,6);
          auVar59 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_3 + 0x20 + uVar73 * 4) + uVar76 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_3 + 0x28 + uVar73 * 4) + uVar76 * 2),2);
          auVar59 = vpinsrw_avx(auVar59,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x30 + uVar73 * 4) + uVar76 * 2)
                                ,4);
          auVar60 = vpmaddwd_avx(auVar60,auVar58);
          auVar58 = vpinsrw_avx(auVar59,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x38 + uVar73 * 4) + uVar76 * 2)
                                ,6);
          auVar59 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_3 + 0x40 + uVar73 * 4) + uVar76 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_3 + 0x48 + uVar73 * 4) + uVar76 * 2),2);
          auVar37._0_4_ = auVar60._0_4_ + auVar80._0_4_;
          auVar37._4_4_ = auVar60._4_4_ + auVar80._4_4_;
          auVar37._8_4_ = auVar60._8_4_ + auVar80._8_4_;
          auVar37._12_4_ = auVar60._12_4_ + auVar80._12_4_;
          auVar16._8_8_ = 0;
          auVar16._0_8_ = *(ulong *)(param_2 + 8 + uVar73);
          auVar60 = vpmovzxwd_avx(auVar16);
          auVar80 = vpinsrw_avx(auVar59,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x50 + uVar73 * 4) + uVar76 * 2)
                                ,4);
          auVar80 = vpinsrw_avx(auVar80,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x58 + uVar73 * 4) + uVar76 * 2)
                                ,6);
          auVar59 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_3 + 0x60 + uVar73 * 4) + uVar76 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_3 + 0x68 + uVar73 * 4) + uVar76 * 2),2);
          auVar60 = vpmaddwd_avx(auVar60,auVar58);
          auVar58 = vpinsrw_avx(auVar59,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x70 + uVar73 * 4) + uVar76 * 2)
                                ,4);
          iVar77 = auVar60._0_4_ + iVar77;
          iVar81 = auVar60._4_4_ + iVar81;
          iVar82 = auVar60._8_4_ + iVar82;
          iVar83 = auVar60._12_4_ + iVar83;
          auVar17._8_8_ = 0;
          auVar17._0_8_ = *(ulong *)(param_2 + 0x10 + uVar73);
          auVar59 = vpmovzxwd_avx(auVar17);
          auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x78 + uVar73 * 4) + uVar76 * 2)
                                ,6);
          auVar80 = vpmaddwd_avx(auVar59,auVar80);
          iVar95 = auVar80._0_4_ + auVar101._0_4_;
          iVar87 = auVar80._4_4_ + auVar101._4_4_;
          iVar93 = auVar80._8_4_ + auVar101._8_4_;
          iVar96 = auVar80._12_4_ + auVar101._12_4_;
          auVar101 = ZEXT1664(CONCAT412(iVar96,CONCAT48(iVar93,CONCAT44(iVar87,iVar95))));
          auVar18._8_8_ = 0;
          auVar18._0_8_ = *(ulong *)(param_2 + 0x18 + uVar73);
          auVar80 = vpmovzxwd_avx(auVar18);
          uVar73 = uVar73 + 0x20;
          auVar80 = vpmaddwd_avx(auVar58,auVar80);
          iVar88 = auVar80._0_4_ + iVar88;
          iVar86 = auVar80._4_4_ + iVar86;
          iVar90 = auVar80._8_4_ + iVar90;
          iVar91 = auVar80._12_4_ + iVar91;
          auVar80 = auVar37;
        } while ((param_4 >> 4) << 5 != uVar73);
        auVar38._0_4_ = iVar88 + iVar95 + iVar77 + auVar37._0_4_;
        auVar38._4_4_ = iVar86 + iVar87 + iVar81 + auVar37._4_4_;
        auVar38._8_4_ = iVar90 + iVar93 + iVar82 + auVar37._8_4_;
        auVar38._12_4_ = iVar91 + iVar96 + iVar83 + auVar37._12_4_;
        auVar80 = vpshufd_avx(auVar38,0xee);
        auVar39._0_4_ = auVar38._0_4_ + auVar80._0_4_;
        auVar39._4_4_ = auVar38._4_4_ + auVar80._4_4_;
        auVar39._8_4_ = auVar38._8_4_ + auVar80._8_4_;
        auVar39._12_4_ = auVar38._12_4_ + auVar80._12_4_;
        auVar80 = vpshufd_avx(auVar39,0x55);
        uVar78 = auVar39._0_4_ + auVar80._0_4_;
        if (uVar69 != param_4) {
          uVar73 = (ulong)uVar69;
          if ((param_4 & 0xc) == 0) goto code_r0x003ba2a0;
          goto code_r0x003ba22a;
        }
      }
      uVar78 = ~((int)uVar78 >> 0x1f) & (int)uVar78 >> 0xf;
      if (0xffe < (int)uVar78) {
        uVar78 = 0xfff;
      }
      *(short *)(param_10 + 2 + uVar76 * 8) = (short)(uVar78 << 4);
      *(undefined2 *)(param_10 + uVar76 * 8) = 0;
      *(undefined4 *)(param_10 + 4 + uVar76 * 8) = 0xfff00000;
      uVar76 = uVar76 + 1;
      if (uVar76 == uVar72) {
        return;
      }
    } while( true );
  }
  if (param_11 < 4) {
    uVar76 = 0;
  }
  else {
    if (param_11 < 0x20) {
      uVar73 = 0;
    }
    else {
      lVar74 = 0;
      uVar76 = (ulong)(param_11 & 0x7fffffe0);
      do {
        puVar1 = (undefined8 *)(param_10 + 0x20 + lVar74);
        *puVar1 = uVar64;
        puVar1[1] = uVar64;
        puVar1[2] = uVar64;
        puVar1[3] = uVar64;
        puVar1 = (undefined8 *)(param_10 + lVar74);
        *puVar1 = uVar64;
        puVar1[1] = uVar64;
        puVar1[2] = uVar64;
        puVar1[3] = uVar64;
        puVar1 = (undefined8 *)(param_10 + 0x60 + lVar74);
        *puVar1 = uVar64;
        puVar1[1] = uVar64;
        puVar1[2] = uVar64;
        puVar1[3] = uVar64;
        puVar1 = (undefined8 *)(param_10 + 0x40 + lVar74);
        *puVar1 = uVar64;
        puVar1[1] = uVar64;
        puVar1[2] = uVar64;
        puVar1[3] = uVar64;
        puVar1 = (undefined8 *)(param_10 + 0xa0 + lVar74);
        *puVar1 = uVar64;
        puVar1[1] = uVar64;
        puVar1[2] = uVar64;
        puVar1[3] = uVar64;
        puVar1 = (undefined8 *)(param_10 + 0x80 + lVar74);
        *puVar1 = uVar64;
        puVar1[1] = uVar64;
        puVar1[2] = uVar64;
        puVar1[3] = uVar64;
        puVar1 = (undefined8 *)(param_10 + 0xe0 + lVar74);
        *puVar1 = uVar64;
        puVar1[1] = uVar64;
        puVar1[2] = uVar64;
        puVar1[3] = uVar64;
        puVar1 = (undefined8 *)(param_10 + 0xc0 + lVar74);
        *puVar1 = uVar64;
        puVar1[1] = uVar64;
        puVar1[2] = uVar64;
        puVar1[3] = uVar64;
        lVar74 = lVar74 + 0x100;
      } while ((ulong)(param_11 >> 5 & 0x3ffffff) << 8 != lVar74);
      if ((param_11 & 0x7fffffe0) == param_11) {
        return;
      }
      uVar73 = uVar76;
      if ((param_11 & 0x1c) == 0) goto code_r0x003ba810;
    }
    uVar67 = _UNK_005e2b98;
    uVar66 = _UNK_005e2b90;
    uVar65 = _UNK_005e2b88;
    uVar64 = _UNK_005e2b80;
    uVar76 = (ulong)(param_11 & 0x7ffffffc);
    do {
      puVar1 = (undefined8 *)(param_10 + uVar73 * 8);
      *puVar1 = uVar64;
      puVar1[1] = uVar65;
      puVar1[2] = uVar66;
      puVar1[3] = uVar67;
      uVar73 = uVar73 + 4;
    } while (uVar76 != uVar73);
    if ((param_11 & 0x7ffffffc) == param_11) {
      return;
    }
  }
code_r0x003ba810:
  do {
    *(undefined8 *)(param_10 + uVar76 * 8) = 0xfff0000000000000;
    uVar76 = uVar76 + 1;
  } while (uVar72 != uVar76);
  return;
}

