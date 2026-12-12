/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgb24_X_c(long param_1,long param_2,long param_3,uint param_4,long param_5,long param_6,
                  long param_7,uint param_8,undefined8 param_9,long param_10,int param_11)

{
  undefined1 auVar1 [16];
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
  undefined1 *puVar16;
  undefined1 *puVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  int iVar50;
  int iVar52;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  int iVar51;
  int iVar53;
  int iVar54;
  int iVar55;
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
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  uint uVar65;
  uint uVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  long lVar70;
  uint uVar71;
  long lVar72;
  long lVar73;
  ulong uVar74;
  uint uVar75;
  uint uVar76;
  long lVar77;
  long lVar78;
  ulong uVar79;
  int iVar80;
  ulong uVar81;
  uint uVar82;
  int iVar84;
  int iVar85;
  undefined1 auVar83 [64];
  int iVar86;
  int iVar88;
  int iVar89;
  int iVar90;
  undefined1 auVar87 [64];
  undefined1 auVar91 [64];
  int iVar92;
  int iVar93;
  int iVar94;
  int iVar95;
  int iVar96;
  int iVar97;
  int iVar98;
  int iVar99;
  int iVar100;
  int iVar101;
  int iVar102;
  undefined1 auVar103 [64];
  int iVar104;
  int iVar105;
  undefined1 auStack_b8 [16];
  
  uVar65 = param_11 + 1 >> 1;
  if (0 < (int)uVar65) {
    if ((int)param_4 < 1) {
      if ((int)param_8 < 1) {
        lVar73 = 0;
        do {
          puVar16 = *(undefined1 **)(param_1 + 0x3280);
          lVar77 = *(long *)(param_1 + 0x5a80);
          iVar80 = *(int *)(param_1 + 0x1680);
          puVar17 = *(undefined1 **)(param_1 + 0x8280);
          *(undefined1 *)(param_10 + lVar73) = *puVar16;
          *(undefined1 *)(param_10 + 1 + lVar73) = *(undefined1 *)(lVar77 + iVar80);
          *(undefined1 *)(param_10 + 2 + lVar73) = *puVar17;
          *(undefined1 *)(param_10 + 3 + lVar73) = *puVar16;
          *(undefined1 *)(param_10 + 4 + lVar73) = *(undefined1 *)(lVar77 + iVar80);
          *(undefined1 *)(param_10 + 5 + lVar73) = *puVar17;
          lVar73 = lVar73 + 6;
        } while ((ulong)uVar65 * 6 != lVar73);
      }
      else {
        uVar66 = param_8 & 0x7ffffff0;
        uVar67 = param_8 & 0x7ffffffc;
        uVar74 = 0;
        do {
          if (param_8 < 4) {
            uVar68 = 0x40000;
            uVar82 = 0x40000;
            uVar79 = 0;
code_r0x0039a910:
            do {
              iVar80 = (int)*(short *)(param_5 + uVar79 * 2);
              uVar82 = uVar82 + *(short *)(*(long *)(param_6 + uVar79 * 8) + uVar74 * 2) * iVar80;
              uVar81 = uVar79 + 1;
              uVar68 = uVar68 + *(short *)(*(long *)(param_7 + uVar79 * 8) + uVar74 * 2) * iVar80;
              uVar79 = uVar81;
            } while (param_8 != uVar81);
          }
          else if (param_8 < 0x10) {
            uVar68 = 0x40000;
            uVar82 = 0x40000;
            uVar79 = 0;
code_r0x0039a845:
            auVar87 = ZEXT464(uVar68);
            auVar83 = ZEXT464(uVar82);
            do {
              auVar64._8_8_ = 0;
              auVar64._0_8_ = *(ulong *)(param_5 + uVar79 * 2);
              auVar63 = vpmovsxwd_avx(auVar64);
              auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_6 + uVar79 * 8) + uVar74 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_6 + 8 + uVar79 * 8) + uVar74 * 2),2);
              lVar73 = uVar79 * 8;
              lVar77 = uVar79 * 8;
              auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x10 + uVar79 * 8) +
                                                   uVar74 * 2),4);
              lVar70 = uVar79 * 8;
              auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x18 + uVar79 * 8) +
                                                   uVar74 * 2),6);
              lVar72 = uVar79 * 8;
              uVar79 = uVar79 + 4;
              auVar56 = vpmaddwd_avx(auVar63,auVar56);
              auVar38._0_4_ = auVar56._0_4_ + auVar83._0_4_;
              auVar38._4_4_ = auVar56._4_4_ + auVar83._4_4_;
              auVar38._8_4_ = auVar56._8_4_ + auVar83._8_4_;
              auVar38._12_4_ = auVar56._12_4_ + auVar83._12_4_;
              auVar83 = ZEXT1664(auVar38);
              auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar73) + uVar74 * 2)),
                                    (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar77) + uVar74 * 2),
                                    2);
              auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x10 + lVar70) + uVar74 * 2)
                                    ,4);
              auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x18 + lVar72) + uVar74 * 2)
                                    ,6);
              auVar56 = vpmaddwd_avx(auVar56,auVar63);
              auVar39._0_4_ = auVar56._0_4_ + auVar87._0_4_;
              auVar39._4_4_ = auVar56._4_4_ + auVar87._4_4_;
              auVar39._8_4_ = auVar56._8_4_ + auVar87._8_4_;
              auVar39._12_4_ = auVar56._12_4_ + auVar87._12_4_;
              auVar87 = ZEXT1664(auVar39);
            } while (uVar67 != uVar79);
            auVar56 = vpshufd_avx(auVar39,0xee);
            auVar40._0_4_ = auVar39._0_4_ + auVar56._0_4_;
            auVar40._4_4_ = auVar39._4_4_ + auVar56._4_4_;
            auVar40._8_4_ = auVar39._8_4_ + auVar56._8_4_;
            auVar40._12_4_ = auVar39._12_4_ + auVar56._12_4_;
            auVar56 = vpshufd_avx(auVar40,0x55);
            uVar68 = auVar40._0_4_ + auVar56._0_4_;
            auVar56 = vpshufd_avx(auVar38,0xee);
            auVar41._0_4_ = auVar38._0_4_ + auVar56._0_4_;
            auVar41._4_4_ = auVar38._4_4_ + auVar56._4_4_;
            auVar41._8_4_ = auVar38._8_4_ + auVar56._8_4_;
            auVar41._12_4_ = auVar38._12_4_ + auVar56._12_4_;
            auVar56 = vpshufd_avx(auVar41,0x55);
            uVar82 = auVar41._0_4_ + auVar56._0_4_;
            uVar79 = (ulong)uVar67;
            if (uVar67 != param_8) goto code_r0x0039a910;
          }
          else {
            iVar93 = 0;
            iVar95 = 0;
            iVar97 = 0;
            auVar103 = ZEXT1264(ZEXT812(0));
            uVar79 = 0;
            iVar86 = 0;
            iVar94 = 0;
            iVar104 = 0;
            iVar100 = 0;
            iVar99 = 0;
            iVar88 = 0;
            iVar96 = 0;
            iVar105 = 0;
            auVar83 = ZEXT1664((undefined1  [16])0x0);
            auVar87 = ZEXT1664((undefined1  [16])0x0);
            auVar91 = ZEXT1664((undefined1  [16])0x0);
            iVar92 = _UNK_005e48a0;
            iVar80 = _UNK_005e48a0;
            iVar84 = iVar93;
            iVar85 = iVar95;
            iVar89 = iVar97;
            do {
              auVar56._8_8_ = 0;
              auVar56._0_8_ = *(ulong *)(param_5 + uVar79);
              auVar61 = vpmovsxwd_avx(auVar56);
              auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_6 + uVar79 * 4) + uVar74 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_6 + 8 + uVar79 * 4) + uVar74 * 2),2);
              auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x10 + uVar79 * 4) +
                                                   uVar74 * 2),4);
              auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x18 + uVar79 * 4) +
                                                   uVar74 * 2),6);
              auVar63 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_6 + 0x20 + uVar79 * 4) + uVar74 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_6 + 0x28 + uVar79 * 4) + uVar74 * 2),2);
              auVar63 = vpinsrw_avx(auVar63,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x30 + uVar79 * 4) +
                                                   uVar74 * 2),4);
              auVar59 = vpmaddwd_avx(auVar56,auVar61);
              auVar56 = vpinsrw_avx(auVar63,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x38 + uVar79 * 4) +
                                                   uVar74 * 2),6);
              iVar80 = auVar59._0_4_ + iVar80;
              iVar84 = auVar59._4_4_ + iVar84;
              iVar85 = auVar59._8_4_ + iVar85;
              iVar89 = auVar59._12_4_ + iVar89;
              auVar63._8_8_ = 0;
              auVar63._0_8_ = *(ulong *)(param_5 + 8 + uVar79);
              auVar62 = vpmovsxwd_avx(auVar63);
              auVar63 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_6 + 0x40 + uVar79 * 4) + uVar74 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_6 + 0x48 + uVar79 * 4) + uVar74 * 2),2);
              auVar63 = vpinsrw_avx(auVar63,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x50 + uVar79 * 4) +
                                                   uVar74 * 2),4);
              auVar59 = vpmaddwd_avx(auVar62,auVar56);
              auVar56 = vpinsrw_avx(auVar63,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x58 + uVar79 * 4) +
                                                   uVar74 * 2),6);
              iVar98 = auVar59._0_4_ + auVar83._0_4_;
              iVar102 = auVar59._4_4_ + auVar83._4_4_;
              iVar50 = auVar59._8_4_ + auVar83._8_4_;
              iVar53 = auVar59._12_4_ + auVar83._12_4_;
              auVar83 = ZEXT1664(CONCAT412(iVar53,CONCAT48(iVar50,CONCAT44(iVar102,iVar98))));
              auVar59._8_8_ = 0;
              auVar59._0_8_ = *(ulong *)(param_5 + 0x10 + uVar79);
              auVar57 = vpmovsxwd_avx(auVar59);
              auVar63 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_6 + 0x60 + uVar79 * 4) + uVar74 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_6 + 0x68 + uVar79 * 4) + uVar74 * 2),2);
              auVar63 = vpinsrw_avx(auVar63,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x70 + uVar79 * 4) +
                                                   uVar74 * 2),4);
              auVar59 = vpmaddwd_avx(auVar57,auVar56);
              auVar56 = vpinsrw_avx(auVar63,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x78 + uVar79 * 4) +
                                                   uVar74 * 2),6);
              iVar90 = auVar59._0_4_ + auVar87._0_4_;
              iVar20 = auVar59._4_4_ + auVar87._4_4_;
              iVar51 = auVar59._8_4_ + auVar87._8_4_;
              iVar54 = auVar59._12_4_ + auVar87._12_4_;
              auVar87 = ZEXT1664(CONCAT412(iVar54,CONCAT48(iVar51,CONCAT44(iVar20,iVar90))));
              auVar60._8_8_ = 0;
              auVar60._0_8_ = *(ulong *)(param_5 + 0x18 + uVar79);
              auVar60 = vpmovsxwd_avx(auVar60);
              auVar63 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_7 + uVar79 * 4) + uVar74 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_7 + 8 + uVar79 * 4) + uVar74 * 2),2);
              auVar63 = vpinsrw_avx(auVar63,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x10 + uVar79 * 4) +
                                                   uVar74 * 2),4);
              auVar59 = vpmaddwd_avx(auVar60,auVar56);
              auVar56 = vpinsrw_avx(auVar63,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x18 + uVar79 * 4) +
                                                   uVar74 * 2),6);
              iVar101 = auVar59._0_4_ + auVar91._0_4_;
              iVar21 = auVar59._4_4_ + auVar91._4_4_;
              iVar52 = auVar59._8_4_ + auVar91._8_4_;
              iVar55 = auVar59._12_4_ + auVar91._12_4_;
              auVar91 = ZEXT1664(CONCAT412(iVar55,CONCAT48(iVar52,CONCAT44(iVar21,iVar101))));
              auVar63 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_7 + 0x20 + uVar79 * 4) + uVar74 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_7 + 0x28 + uVar79 * 4) + uVar74 * 2),2);
              auVar63 = vpinsrw_avx(auVar63,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x30 + uVar79 * 4) +
                                                   uVar74 * 2),4);
              auVar59 = vpmaddwd_avx(auVar56,auVar61);
              auVar56 = vpinsrw_avx(auVar63,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x38 + uVar79 * 4) +
                                                   uVar74 * 2),6);
              iVar92 = auVar59._0_4_ + iVar92;
              iVar93 = auVar59._4_4_ + iVar93;
              iVar95 = auVar59._8_4_ + iVar95;
              iVar97 = auVar59._12_4_ + iVar97;
              auVar63 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_7 + 0x40 + uVar79 * 4) + uVar74 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_7 + 0x48 + uVar79 * 4) + uVar74 * 2),2);
              auVar63 = vpinsrw_avx(auVar63,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x50 + uVar79 * 4) +
                                                   uVar74 * 2),4);
              auVar59 = vpmaddwd_avx(auVar56,auVar62);
              auStack_b8._0_4_ = auVar103._0_4_;
              auStack_b8._4_4_ = auVar103._4_4_;
              auStack_b8._8_4_ = auVar103._8_4_;
              auStack_b8._12_4_ = auVar103._12_4_;
              auVar56 = vpinsrw_avx(auVar63,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x58 + uVar79 * 4) +
                                                   uVar74 * 2),6);
              lVar73 = uVar79 * 4;
              auVar63 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_7 + 0x60 + uVar79 * 4) + uVar74 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_7 + 0x68 + uVar79 * 4) + uVar74 * 2),2);
              lVar77 = uVar79 * 4;
              auStack_b8._0_4_ = auStack_b8._0_4_ + auVar59._0_4_;
              auStack_b8._4_4_ = auStack_b8._4_4_ + auVar59._4_4_;
              auStack_b8._8_4_ = auStack_b8._8_4_ + auVar59._8_4_;
              auStack_b8._12_4_ = auStack_b8._12_4_ + auVar59._12_4_;
              auVar103 = ZEXT1664(CONCAT412(auStack_b8._12_4_,
                                            CONCAT48(auStack_b8._8_4_,
                                                     CONCAT44(auStack_b8._4_4_,auStack_b8._0_4_))));
              uVar79 = uVar79 + 0x20;
              auVar63 = vpinsrw_avx(auVar63,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x70 + lVar73) + uVar74 * 2)
                                    ,4);
              auVar59 = vpmaddwd_avx(auVar56,auVar57);
              auVar56 = vpinsrw_avx(auVar63,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x78 + lVar77) + uVar74 * 2)
                                    ,6);
              iVar86 = auVar59._0_4_ + iVar86;
              iVar94 = auVar59._4_4_ + iVar94;
              iVar104 = auVar59._8_4_ + iVar104;
              iVar100 = auVar59._12_4_ + iVar100;
              auVar56 = vpmaddwd_avx(auVar60,auVar56);
              iVar99 = iVar99 + auVar56._0_4_;
              iVar88 = iVar88 + auVar56._4_4_;
              iVar96 = iVar96 + auVar56._8_4_;
              iVar105 = iVar105 + auVar56._12_4_;
            } while ((param_8 >> 4) << 5 != uVar79);
            auVar61._0_4_ = iVar99 + iVar86 + auStack_b8._0_4_ + iVar92;
            auVar61._4_4_ = iVar88 + iVar94 + auStack_b8._4_4_ + iVar93;
            auVar61._8_4_ = iVar96 + iVar104 + auStack_b8._8_4_ + iVar95;
            auVar61._12_4_ = iVar105 + iVar100 + auStack_b8._12_4_ + iVar97;
            auVar56 = vpshufd_avx(auVar61,0xee);
            auVar62._0_4_ = auVar61._0_4_ + auVar56._0_4_;
            auVar62._4_4_ = auVar61._4_4_ + auVar56._4_4_;
            auVar62._8_4_ = auVar61._8_4_ + auVar56._8_4_;
            auVar62._12_4_ = auVar61._12_4_ + auVar56._12_4_;
            auVar56 = vpshufd_avx(auVar62,0x55);
            uVar68 = auVar62._0_4_ + auVar56._0_4_;
            auVar57._0_4_ = iVar101 + iVar90 + iVar98 + iVar80;
            auVar57._4_4_ = iVar21 + iVar20 + iVar102 + iVar84;
            auVar57._8_4_ = iVar52 + iVar51 + iVar50 + iVar85;
            auVar57._12_4_ = iVar55 + iVar54 + iVar53 + iVar89;
            auVar56 = vpshufd_avx(auVar57,0xee);
            auVar58._0_4_ = auVar57._0_4_ + auVar56._0_4_;
            auVar58._4_4_ = auVar57._4_4_ + auVar56._4_4_;
            auVar58._8_4_ = auVar57._8_4_ + auVar56._8_4_;
            auVar58._12_4_ = auVar57._12_4_ + auVar56._12_4_;
            auVar56 = vpshufd_avx(auVar58,0x55);
            uVar82 = auVar58._0_4_ + auVar56._0_4_;
            if (uVar66 != param_8) {
              uVar79 = (ulong)uVar66;
              if ((param_8 & 0xc) == 0) goto code_r0x0039a910;
              goto code_r0x0039a845;
            }
          }
          puVar16 = *(undefined1 **)(param_1 + 0x3280 + (long)((int)uVar68 >> 0x13) * 8);
          lVar73 = *(long *)(param_1 + 0x5a80 + (long)((int)uVar82 >> 0x13) * 8);
          lVar77 = (long)*(int *)(param_1 + 0x1680 + (long)((int)uVar68 >> 0x13) * 4);
          puVar17 = *(undefined1 **)(param_1 + 0x8280 + (long)((int)uVar82 >> 0x13) * 8);
          uVar79 = uVar74 + 1;
          *(undefined1 *)(param_10 + uVar74 * 6) = *puVar16;
          *(undefined1 *)(param_10 + 1 + uVar74 * 6) = *(undefined1 *)(lVar73 + lVar77);
          *(undefined1 *)(param_10 + 2 + uVar74 * 6) = *puVar17;
          *(undefined1 *)(param_10 + 3 + uVar74 * 6) = *puVar16;
          *(undefined1 *)(param_10 + 4 + uVar74 * 6) = *(undefined1 *)(lVar73 + lVar77);
          *(undefined1 *)(param_10 + 5 + uVar74 * 6) = *puVar17;
          uVar74 = uVar79;
        } while (uVar79 != uVar65);
      }
    }
    else if ((int)param_8 < 1) {
      uVar66 = param_4 & 0x7ffffff0;
      uVar67 = param_4 & 0x7ffffffc;
      uVar74 = 0;
      do {
        if (param_4 < 4) {
          uVar68 = 0x40000;
          uVar82 = 0x40000;
          uVar79 = 0;
code_r0x0039ad50:
          do {
            lVar73 = *(long *)(param_3 + uVar79 * 8);
            iVar80 = (int)*(short *)(param_2 + uVar79 * 2);
            uVar79 = uVar79 + 1;
            uVar82 = uVar82 + *(short *)(lVar73 + uVar74 * 4) * iVar80;
            uVar68 = uVar68 + *(short *)(lVar73 + 2 + uVar74 * 4) * iVar80;
          } while (param_4 != uVar79);
        }
        else if (param_4 < 0x10) {
          uVar68 = 0x40000;
          uVar82 = 0x40000;
          uVar79 = 0;
code_r0x0039ac96:
          auVar87 = ZEXT464(uVar68);
          auVar83 = ZEXT464(uVar82);
          do {
            lVar73 = *(long *)(param_3 + uVar79 * 8);
            lVar77 = *(long *)(param_3 + 8 + uVar79 * 8);
            lVar70 = *(long *)(param_3 + 0x10 + uVar79 * 8);
            lVar72 = *(long *)(param_3 + 0x18 + uVar79 * 8);
            auVar15._8_8_ = 0;
            auVar15._0_8_ = *(ulong *)(param_2 + uVar79 * 2);
            auVar63 = vpmovsxwd_avx(auVar15);
            uVar79 = uVar79 + 4;
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar73 + uVar74 * 4)),
                                  (uint)*(ushort *)(lVar77 + uVar74 * 4),2);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar70 + uVar74 * 4),4);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar72 + uVar74 * 4),6);
            auVar56 = vpmaddwd_avx(auVar63,auVar56);
            auVar46._0_4_ = auVar56._0_4_ + auVar83._0_4_;
            auVar46._4_4_ = auVar56._4_4_ + auVar83._4_4_;
            auVar46._8_4_ = auVar56._8_4_ + auVar83._8_4_;
            auVar46._12_4_ = auVar56._12_4_ + auVar83._12_4_;
            auVar83 = ZEXT1664(auVar46);
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar73 + 2 + uVar74 * 4)),
                                  (uint)*(ushort *)(lVar77 + 2 + uVar74 * 4),2);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar70 + 2 + uVar74 * 4),4);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar72 + 2 + uVar74 * 4),6);
            auVar56 = vpmaddwd_avx(auVar56,auVar63);
            auVar47._0_4_ = auVar56._0_4_ + auVar87._0_4_;
            auVar47._4_4_ = auVar56._4_4_ + auVar87._4_4_;
            auVar47._8_4_ = auVar56._8_4_ + auVar87._8_4_;
            auVar47._12_4_ = auVar56._12_4_ + auVar87._12_4_;
            auVar87 = ZEXT1664(auVar47);
          } while (uVar67 != uVar79);
          auVar56 = vpshufd_avx(auVar47,0xee);
          auVar48._0_4_ = auVar47._0_4_ + auVar56._0_4_;
          auVar48._4_4_ = auVar47._4_4_ + auVar56._4_4_;
          auVar48._8_4_ = auVar47._8_4_ + auVar56._8_4_;
          auVar48._12_4_ = auVar47._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar48,0x55);
          uVar68 = auVar48._0_4_ + auVar56._0_4_;
          auVar56 = vpshufd_avx(auVar46,0xee);
          auVar49._0_4_ = auVar46._0_4_ + auVar56._0_4_;
          auVar49._4_4_ = auVar46._4_4_ + auVar56._4_4_;
          auVar49._8_4_ = auVar46._8_4_ + auVar56._8_4_;
          auVar49._12_4_ = auVar46._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar49,0x55);
          uVar82 = auVar49._0_4_ + auVar56._0_4_;
          uVar79 = (ulong)uVar67;
          if (uVar67 != param_4) goto code_r0x0039ad50;
        }
        else {
          iVar93 = 0;
          iVar95 = 0;
          iVar97 = 0;
          auVar103 = ZEXT1264(ZEXT812(0));
          uVar79 = 0;
          iVar86 = 0;
          iVar94 = 0;
          iVar104 = 0;
          iVar100 = 0;
          iVar99 = 0;
          iVar88 = 0;
          iVar96 = 0;
          iVar105 = 0;
          auVar83 = ZEXT1664((undefined1  [16])0x0);
          auVar87 = ZEXT1664((undefined1  [16])0x0);
          auVar91 = ZEXT1664((undefined1  [16])0x0);
          iVar92 = _UNK_005e48a0;
          iVar80 = _UNK_005e48a0;
          iVar84 = iVar93;
          iVar85 = iVar95;
          iVar89 = iVar97;
          do {
            lVar73 = *(long *)(param_3 + uVar79 * 4);
            lVar77 = *(long *)(param_3 + 0x20 + uVar79 * 4);
            lVar70 = *(long *)(param_3 + 0x40 + uVar79 * 4);
            lVar72 = *(long *)(param_3 + 0x60 + uVar79 * 4);
            lVar78 = *(long *)(param_3 + 8 + uVar79 * 4);
            lVar18 = *(long *)(param_3 + 0x10 + uVar79 * 4);
            auVar11._8_8_ = 0;
            auVar11._0_8_ = *(ulong *)(param_2 + uVar79);
            auVar58 = vpmovsxwd_avx(auVar11);
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar73 + uVar74 * 4)),
                                  (uint)*(ushort *)(lVar78 + uVar74 * 4),2);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar18 + uVar74 * 4),4);
            lVar19 = *(long *)(param_3 + 0x68 + uVar79 * 4);
            auVar63 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar73 + 2 + uVar74 * 4)),
                                  (uint)*(ushort *)(lVar78 + 2 + uVar74 * 4),2);
            lVar73 = *(long *)(param_3 + 0x18 + uVar79 * 4);
            lVar78 = *(long *)(param_3 + 0x28 + uVar79 * 4);
            auVar59 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar72 + uVar74 * 4)),
                                  (uint)*(ushort *)(lVar19 + uVar74 * 4),2);
            auVar60 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar72 + 2 + uVar74 * 4)),
                                  (uint)*(ushort *)(lVar19 + 2 + uVar74 * 4),2);
            lVar72 = *(long *)(param_3 + 0x70 + uVar79 * 4);
            auVar63 = vpinsrw_avx(auVar63,(uint)*(ushort *)(lVar18 + 2 + uVar74 * 4),4);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar73 + uVar74 * 4),6);
            auVar61 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar77 + uVar74 * 4)),
                                  (uint)*(ushort *)(lVar78 + uVar74 * 4),2);
            auVar59 = vpinsrw_avx(auVar59,(uint)*(ushort *)(lVar72 + uVar74 * 4),4);
            auVar60 = vpinsrw_avx(auVar60,(uint)*(ushort *)(lVar72 + 2 + uVar74 * 4),4);
            lVar72 = *(long *)(param_3 + 0x78 + uVar79 * 4);
            auVar63 = vpinsrw_avx(auVar63,(uint)*(ushort *)(lVar73 + 2 + uVar74 * 4),6);
            auVar62 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar77 + 2 + uVar74 * 4)),
                                  (uint)*(ushort *)(lVar78 + 2 + uVar74 * 4),2);
            lVar73 = *(long *)(param_3 + 0x30 + uVar79 * 4);
            lVar77 = *(long *)(param_3 + 0x48 + uVar79 * 4);
            auVar59 = vpinsrw_avx(auVar59,(uint)*(ushort *)(lVar72 + uVar74 * 4),6);
            auVar60 = vpinsrw_avx(auVar60,(uint)*(ushort *)(lVar72 + 2 + uVar74 * 4),6);
            auVar57 = vpmaddwd_avx(auVar56,auVar58);
            auVar56 = vpinsrw_avx(auVar61,(uint)*(ushort *)(lVar73 + uVar74 * 4),4);
            auVar61 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar73 + 2 + uVar74 * 4),4);
            lVar73 = *(long *)(param_3 + 0x38 + uVar79 * 4);
            auVar62 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar70 + uVar74 * 4)),
                                  (uint)*(ushort *)(lVar77 + uVar74 * 4),2);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar73 + uVar74 * 4),6);
            iVar80 = auVar57._0_4_ + iVar80;
            iVar84 = auVar57._4_4_ + iVar84;
            iVar85 = auVar57._8_4_ + iVar85;
            iVar89 = auVar57._12_4_ + iVar89;
            auVar12._8_8_ = 0;
            auVar12._0_8_ = *(ulong *)(param_2 + 8 + uVar79);
            auVar64 = vpmovsxwd_avx(auVar12);
            auVar61 = vpinsrw_avx(auVar61,(uint)*(ushort *)(lVar73 + 2 + uVar74 * 4),6);
            auVar57 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar70 + 2 + uVar74 * 4)),
                                  (uint)*(ushort *)(lVar77 + 2 + uVar74 * 4),2);
            lVar73 = *(long *)(param_3 + 0x50 + uVar79 * 4);
            auVar58 = vpmaddwd_avx(auVar63,auVar58);
            auVar63 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar73 + uVar74 * 4),4);
            auVar62 = vpinsrw_avx(auVar57,(uint)*(ushort *)(lVar73 + 2 + uVar74 * 4),4);
            lVar73 = *(long *)(param_3 + 0x58 + uVar79 * 4);
            iVar92 = auVar58._0_4_ + iVar92;
            iVar93 = auVar58._4_4_ + iVar93;
            iVar95 = auVar58._8_4_ + iVar95;
            iVar97 = auVar58._12_4_ + iVar97;
            auVar57 = vpmaddwd_avx(auVar64,auVar56);
            auVar56 = vpinsrw_avx(auVar63,(uint)*(ushort *)(lVar73 + uVar74 * 4),6);
            auVar63 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar73 + 2 + uVar74 * 4),6);
            auVar61 = vpmaddwd_avx(auVar61,auVar64);
            iVar98 = auVar57._0_4_ + auVar83._0_4_;
            iVar102 = auVar57._4_4_ + auVar83._4_4_;
            iVar50 = auVar57._8_4_ + auVar83._8_4_;
            iVar53 = auVar57._12_4_ + auVar83._12_4_;
            auVar83 = ZEXT1664(CONCAT412(iVar53,CONCAT48(iVar50,CONCAT44(iVar102,iVar98))));
            auVar13._8_8_ = 0;
            auVar13._0_8_ = *(ulong *)(param_2 + 0x10 + uVar79);
            auVar62 = vpmovsxwd_avx(auVar13);
            auVar56 = vpmaddwd_avx(auVar62,auVar56);
            auVar63 = vpmaddwd_avx(auVar63,auVar62);
            iVar90 = auVar56._0_4_ + auVar87._0_4_;
            iVar20 = auVar56._4_4_ + auVar87._4_4_;
            iVar51 = auVar56._8_4_ + auVar87._8_4_;
            iVar54 = auVar56._12_4_ + auVar87._12_4_;
            auVar87 = ZEXT1664(CONCAT412(iVar54,CONCAT48(iVar51,CONCAT44(iVar20,iVar90))));
            auVar14._8_8_ = 0;
            auVar14._0_8_ = *(ulong *)(param_2 + 0x18 + uVar79);
            auVar62 = vpmovsxwd_avx(auVar14);
            iVar86 = auVar63._0_4_ + iVar86;
            iVar94 = auVar63._4_4_ + iVar94;
            iVar104 = auVar63._8_4_ + iVar104;
            iVar100 = auVar63._12_4_ + iVar100;
            uVar79 = uVar79 + 0x20;
            auVar56 = vpmaddwd_avx(auVar62,auVar59);
            auVar63 = vpmaddwd_avx(auVar62,auVar60);
            iVar101 = auVar56._0_4_ + auVar91._0_4_;
            iVar21 = auVar56._4_4_ + auVar91._4_4_;
            iVar52 = auVar56._8_4_ + auVar91._8_4_;
            iVar55 = auVar56._12_4_ + auVar91._12_4_;
            auVar91 = ZEXT1664(CONCAT412(iVar55,CONCAT48(iVar52,CONCAT44(iVar21,iVar101))));
            auStack_b8._0_4_ = auVar103._0_4_;
            auStack_b8._4_4_ = auVar103._4_4_;
            auStack_b8._8_4_ = auVar103._8_4_;
            auStack_b8._12_4_ = auVar103._12_4_;
            iVar99 = iVar99 + auVar63._0_4_;
            iVar88 = iVar88 + auVar63._4_4_;
            iVar96 = iVar96 + auVar63._8_4_;
            iVar105 = iVar105 + auVar63._12_4_;
            auStack_b8._0_4_ = auStack_b8._0_4_ + auVar61._0_4_;
            auStack_b8._4_4_ = auStack_b8._4_4_ + auVar61._4_4_;
            auStack_b8._8_4_ = auStack_b8._8_4_ + auVar61._8_4_;
            auStack_b8._12_4_ = auStack_b8._12_4_ + auVar61._12_4_;
            auVar103 = ZEXT1664(CONCAT412(auStack_b8._12_4_,
                                          CONCAT48(auStack_b8._8_4_,
                                                   CONCAT44(auStack_b8._4_4_,auStack_b8._0_4_))));
          } while ((param_4 >> 4) << 5 != uVar79);
          auVar42._0_4_ = iVar99 + iVar86 + auStack_b8._0_4_ + iVar92;
          auVar42._4_4_ = iVar88 + iVar94 + auStack_b8._4_4_ + iVar93;
          auVar42._8_4_ = iVar96 + iVar104 + auStack_b8._8_4_ + iVar95;
          auVar42._12_4_ = iVar105 + iVar100 + auStack_b8._12_4_ + iVar97;
          auVar56 = vpshufd_avx(auVar42,0xee);
          auVar43._0_4_ = auVar42._0_4_ + auVar56._0_4_;
          auVar43._4_4_ = auVar42._4_4_ + auVar56._4_4_;
          auVar43._8_4_ = auVar42._8_4_ + auVar56._8_4_;
          auVar43._12_4_ = auVar42._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar43,0x55);
          uVar68 = auVar43._0_4_ + auVar56._0_4_;
          auVar44._0_4_ = iVar101 + iVar90 + iVar98 + iVar80;
          auVar44._4_4_ = iVar21 + iVar20 + iVar102 + iVar84;
          auVar44._8_4_ = iVar52 + iVar51 + iVar50 + iVar85;
          auVar44._12_4_ = iVar55 + iVar54 + iVar53 + iVar89;
          auVar56 = vpshufd_avx(auVar44,0xee);
          auVar45._0_4_ = auVar44._0_4_ + auVar56._0_4_;
          auVar45._4_4_ = auVar44._4_4_ + auVar56._4_4_;
          auVar45._8_4_ = auVar44._8_4_ + auVar56._8_4_;
          auVar45._12_4_ = auVar44._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar45,0x55);
          uVar82 = auVar45._0_4_ + auVar56._0_4_;
          if (uVar66 != param_4) {
            uVar79 = (ulong)uVar66;
            if ((param_4 & 0xc) == 0) goto code_r0x0039ad50;
            goto code_r0x0039ac96;
          }
        }
        uVar79 = uVar74 + 1;
        lVar70 = (long)((int)uVar82 >> 0x13);
        lVar72 = (long)((int)uVar68 >> 0x13);
        lVar73 = *(long *)(param_1 + 0x3280);
        lVar78 = (long)*(int *)(param_1 + 0x1680) + *(long *)(param_1 + 0x5a80);
        lVar77 = *(long *)(param_1 + 0x8280);
        *(undefined1 *)(param_10 + uVar74 * 6) = *(undefined1 *)(lVar73 + lVar70);
        *(undefined1 *)(param_10 + 1 + uVar74 * 6) = *(undefined1 *)(lVar70 + lVar78);
        *(undefined1 *)(param_10 + 2 + uVar74 * 6) = *(undefined1 *)(lVar77 + lVar70);
        *(undefined1 *)(param_10 + 3 + uVar74 * 6) = *(undefined1 *)(lVar73 + lVar72);
        *(undefined1 *)(param_10 + 4 + uVar74 * 6) = *(undefined1 *)(lVar72 + lVar78);
        *(undefined1 *)(param_10 + 5 + uVar74 * 6) = *(undefined1 *)(lVar77 + lVar72);
        uVar74 = uVar79;
      } while (uVar79 != uVar65);
    }
    else {
      uVar66 = param_4 & 0x7ffffff0;
      uVar82 = param_8 & 0x7ffffffc;
      uVar67 = param_4 & 0x7ffffffc;
      uVar68 = param_8 & 0x7ffffff0;
      uVar74 = 0;
      do {
        if (param_4 < 4) {
          uVar69 = 0x40000;
          uVar71 = 0x40000;
          uVar79 = 0;
code_r0x0039a0b0:
          do {
            lVar73 = *(long *)(param_3 + uVar79 * 8);
            iVar80 = (int)*(short *)(param_2 + uVar79 * 2);
            uVar79 = uVar79 + 1;
            uVar71 = uVar71 + *(short *)(lVar73 + uVar74 * 4) * iVar80;
            uVar69 = uVar69 + *(short *)(lVar73 + 2 + uVar74 * 4) * iVar80;
          } while (param_4 != uVar79);
        }
        else if (param_4 < 0x10) {
          uVar69 = 0x40000;
          uVar71 = 0x40000;
          uVar79 = 0;
code_r0x00399fea:
          auVar87 = ZEXT464(uVar69);
          auVar83 = ZEXT464(uVar71);
          do {
            lVar73 = *(long *)(param_3 + uVar79 * 8);
            lVar77 = *(long *)(param_3 + 8 + uVar79 * 8);
            lVar70 = *(long *)(param_3 + 0x10 + uVar79 * 8);
            lVar72 = *(long *)(param_3 + 0x18 + uVar79 * 8);
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_2 + uVar79 * 2);
            auVar63 = vpmovsxwd_avx(auVar5);
            uVar79 = uVar79 + 4;
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar73 + uVar74 * 4)),
                                  (uint)*(ushort *)(lVar77 + uVar74 * 4),2);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar70 + uVar74 * 4),4);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar72 + uVar74 * 4),6);
            auVar56 = vpmaddwd_avx(auVar63,auVar56);
            auVar26._0_4_ = auVar56._0_4_ + auVar83._0_4_;
            auVar26._4_4_ = auVar56._4_4_ + auVar83._4_4_;
            auVar26._8_4_ = auVar56._8_4_ + auVar83._8_4_;
            auVar26._12_4_ = auVar56._12_4_ + auVar83._12_4_;
            auVar83 = ZEXT1664(auVar26);
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar73 + 2 + uVar74 * 4)),
                                  (uint)*(ushort *)(lVar77 + 2 + uVar74 * 4),2);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar70 + 2 + uVar74 * 4),4);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar72 + 2 + uVar74 * 4),6);
            auVar56 = vpmaddwd_avx(auVar56,auVar63);
            auVar27._0_4_ = auVar56._0_4_ + auVar87._0_4_;
            auVar27._4_4_ = auVar56._4_4_ + auVar87._4_4_;
            auVar27._8_4_ = auVar56._8_4_ + auVar87._8_4_;
            auVar27._12_4_ = auVar56._12_4_ + auVar87._12_4_;
            auVar87 = ZEXT1664(auVar27);
          } while (uVar67 != uVar79);
          auVar56 = vpshufd_avx(auVar27,0xee);
          auVar28._0_4_ = auVar27._0_4_ + auVar56._0_4_;
          auVar28._4_4_ = auVar27._4_4_ + auVar56._4_4_;
          auVar28._8_4_ = auVar27._8_4_ + auVar56._8_4_;
          auVar28._12_4_ = auVar27._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar28,0x55);
          uVar69 = auVar28._0_4_ + auVar56._0_4_;
          auVar56 = vpshufd_avx(auVar26,0xee);
          auVar29._0_4_ = auVar26._0_4_ + auVar56._0_4_;
          auVar29._4_4_ = auVar26._4_4_ + auVar56._4_4_;
          auVar29._8_4_ = auVar26._8_4_ + auVar56._8_4_;
          auVar29._12_4_ = auVar26._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar29,0x55);
          uVar71 = auVar29._0_4_ + auVar56._0_4_;
          uVar79 = (ulong)uVar67;
          if (uVar67 != param_4) goto code_r0x0039a0b0;
        }
        else {
          iVar93 = 0;
          iVar95 = 0;
          iVar97 = 0;
          auVar103 = ZEXT1264(ZEXT812(0));
          uVar79 = 0;
          iVar86 = 0;
          iVar94 = 0;
          iVar104 = 0;
          iVar100 = 0;
          iVar99 = 0;
          iVar88 = 0;
          iVar96 = 0;
          iVar105 = 0;
          auVar83 = ZEXT1664((undefined1  [16])0x0);
          auVar87 = ZEXT1664((undefined1  [16])0x0);
          auVar91 = ZEXT1664((undefined1  [16])0x0);
          iVar92 = _UNK_005e48a0;
          iVar80 = _UNK_005e48a0;
          iVar84 = iVar93;
          iVar85 = iVar95;
          iVar89 = iVar97;
          do {
            lVar73 = *(long *)(param_3 + uVar79 * 4);
            lVar77 = *(long *)(param_3 + 0x20 + uVar79 * 4);
            lVar70 = *(long *)(param_3 + 0x40 + uVar79 * 4);
            lVar72 = *(long *)(param_3 + 0x60 + uVar79 * 4);
            auVar1._8_8_ = 0;
            auVar1._0_8_ = *(ulong *)(param_2 + uVar79);
            auVar58 = vpmovsxwd_avx(auVar1);
            lVar78 = *(long *)(param_3 + 8 + uVar79 * 4);
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar73 + uVar74 * 4)),
                                  (uint)*(ushort *)(lVar78 + uVar74 * 4),2);
            auVar63 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar73 + 2 + uVar74 * 4)),
                                  (uint)*(ushort *)(lVar78 + 2 + uVar74 * 4),2);
            lVar73 = *(long *)(param_3 + 0x10 + uVar79 * 4);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar73 + uVar74 * 4),4);
            auVar63 = vpinsrw_avx(auVar63,(uint)*(ushort *)(lVar73 + 2 + uVar74 * 4),4);
            lVar73 = *(long *)(param_3 + 0x18 + uVar79 * 4);
            lVar78 = *(long *)(param_3 + 0x68 + uVar79 * 4);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar73 + uVar74 * 4),6);
            auVar63 = vpinsrw_avx(auVar63,(uint)*(ushort *)(lVar73 + 2 + uVar74 * 4),6);
            lVar73 = *(long *)(param_3 + 0x28 + uVar79 * 4);
            auVar59 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar72 + uVar74 * 4)),
                                  (uint)*(ushort *)(lVar78 + uVar74 * 4),2);
            auVar60 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar72 + 2 + uVar74 * 4)),
                                  (uint)*(ushort *)(lVar78 + 2 + uVar74 * 4),2);
            lVar72 = *(long *)(param_3 + 0x70 + uVar79 * 4);
            auVar61 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar77 + uVar74 * 4)),
                                  (uint)*(ushort *)(lVar73 + uVar74 * 4),2);
            auVar62 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar77 + 2 + uVar74 * 4)),
                                  (uint)*(ushort *)(lVar73 + 2 + uVar74 * 4),2);
            lVar73 = *(long *)(param_3 + 0x30 + uVar79 * 4);
            auVar59 = vpinsrw_avx(auVar59,(uint)*(ushort *)(lVar72 + uVar74 * 4),4);
            auVar60 = vpinsrw_avx(auVar60,(uint)*(ushort *)(lVar72 + 2 + uVar74 * 4),4);
            lVar77 = *(long *)(param_3 + 0x78 + uVar79 * 4);
            auVar57 = vpmaddwd_avx(auVar56,auVar58);
            auVar56 = vpinsrw_avx(auVar61,(uint)*(ushort *)(lVar73 + uVar74 * 4),4);
            auVar61 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar73 + 2 + uVar74 * 4),4);
            lVar73 = *(long *)(param_3 + 0x38 + uVar79 * 4);
            auVar59 = vpinsrw_avx(auVar59,(uint)*(ushort *)(lVar77 + uVar74 * 4),6);
            auVar60 = vpinsrw_avx(auVar60,(uint)*(ushort *)(lVar77 + 2 + uVar74 * 4),6);
            auVar62 = vpmaddwd_avx(auVar63,auVar58);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar73 + uVar74 * 4),6);
            auVar63 = vpinsrw_avx(auVar61,(uint)*(ushort *)(lVar73 + 2 + uVar74 * 4),6);
            lVar73 = *(long *)(param_3 + 0x48 + uVar79 * 4);
            iVar80 = auVar57._0_4_ + iVar80;
            iVar84 = auVar57._4_4_ + iVar84;
            iVar85 = auVar57._8_4_ + iVar85;
            iVar89 = auVar57._12_4_ + iVar89;
            auVar2._8_8_ = 0;
            auVar2._0_8_ = *(ulong *)(param_2 + 8 + uVar79);
            auVar58 = vpmovsxwd_avx(auVar2);
            iVar92 = auVar62._0_4_ + iVar92;
            iVar93 = auVar62._4_4_ + iVar93;
            iVar95 = auVar62._8_4_ + iVar95;
            iVar97 = auVar62._12_4_ + iVar97;
            auVar61 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar70 + uVar74 * 4)),
                                  (uint)*(ushort *)(lVar73 + uVar74 * 4),2);
            auVar62 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar70 + 2 + uVar74 * 4)),
                                  (uint)*(ushort *)(lVar73 + 2 + uVar74 * 4),2);
            lVar73 = *(long *)(param_3 + 0x50 + uVar79 * 4);
            auVar57 = vpmaddwd_avx(auVar58,auVar56);
            auVar56 = vpinsrw_avx(auVar61,(uint)*(ushort *)(lVar73 + uVar74 * 4),4);
            auVar61 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar73 + 2 + uVar74 * 4),4);
            lVar73 = *(long *)(param_3 + 0x58 + uVar79 * 4);
            auVar62 = vpmaddwd_avx(auVar63,auVar58);
            iVar98 = auVar57._0_4_ + auVar83._0_4_;
            iVar102 = auVar57._4_4_ + auVar83._4_4_;
            iVar50 = auVar57._8_4_ + auVar83._8_4_;
            iVar53 = auVar57._12_4_ + auVar83._12_4_;
            auVar83 = ZEXT1664(CONCAT412(iVar53,CONCAT48(iVar50,CONCAT44(iVar102,iVar98))));
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar73 + uVar74 * 4),6);
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_2 + 0x10 + uVar79);
            auVar57 = vpmovsxwd_avx(auVar3);
            auVar63 = vpinsrw_avx(auVar61,(uint)*(ushort *)(lVar73 + 2 + uVar74 * 4),6);
            auVar56 = vpmaddwd_avx(auVar57,auVar56);
            auVar63 = vpmaddwd_avx(auVar63,auVar57);
            iVar90 = auVar56._0_4_ + auVar87._0_4_;
            iVar20 = auVar56._4_4_ + auVar87._4_4_;
            iVar51 = auVar56._8_4_ + auVar87._8_4_;
            iVar54 = auVar56._12_4_ + auVar87._12_4_;
            auVar87 = ZEXT1664(CONCAT412(iVar54,CONCAT48(iVar51,CONCAT44(iVar20,iVar90))));
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_2 + 0x18 + uVar79);
            auVar61 = vpmovsxwd_avx(auVar4);
            iVar86 = auVar63._0_4_ + iVar86;
            iVar94 = auVar63._4_4_ + iVar94;
            iVar104 = auVar63._8_4_ + iVar104;
            iVar100 = auVar63._12_4_ + iVar100;
            uVar79 = uVar79 + 0x20;
            auVar56 = vpmaddwd_avx(auVar61,auVar59);
            auVar63 = vpmaddwd_avx(auVar61,auVar60);
            iVar101 = auVar56._0_4_ + auVar91._0_4_;
            iVar21 = auVar56._4_4_ + auVar91._4_4_;
            iVar52 = auVar56._8_4_ + auVar91._8_4_;
            iVar55 = auVar56._12_4_ + auVar91._12_4_;
            auVar91 = ZEXT1664(CONCAT412(iVar55,CONCAT48(iVar52,CONCAT44(iVar21,iVar101))));
            auStack_b8._0_4_ = auVar103._0_4_;
            auStack_b8._4_4_ = auVar103._4_4_;
            auStack_b8._8_4_ = auVar103._8_4_;
            auStack_b8._12_4_ = auVar103._12_4_;
            iVar99 = iVar99 + auVar63._0_4_;
            iVar88 = iVar88 + auVar63._4_4_;
            iVar96 = iVar96 + auVar63._8_4_;
            iVar105 = iVar105 + auVar63._12_4_;
            auStack_b8._0_4_ = auStack_b8._0_4_ + auVar62._0_4_;
            auStack_b8._4_4_ = auStack_b8._4_4_ + auVar62._4_4_;
            auStack_b8._8_4_ = auStack_b8._8_4_ + auVar62._8_4_;
            auStack_b8._12_4_ = auStack_b8._12_4_ + auVar62._12_4_;
            auVar103 = ZEXT1664(CONCAT412(auStack_b8._12_4_,
                                          CONCAT48(auStack_b8._8_4_,
                                                   CONCAT44(auStack_b8._4_4_,auStack_b8._0_4_))));
          } while ((param_4 >> 4) << 5 != uVar79);
          auVar22._0_4_ = iVar99 + iVar86 + auStack_b8._0_4_ + iVar92;
          auVar22._4_4_ = iVar88 + iVar94 + auStack_b8._4_4_ + iVar93;
          auVar22._8_4_ = iVar96 + iVar104 + auStack_b8._8_4_ + iVar95;
          auVar22._12_4_ = iVar105 + iVar100 + auStack_b8._12_4_ + iVar97;
          auVar56 = vpshufd_avx(auVar22,0xee);
          auVar23._0_4_ = auVar22._0_4_ + auVar56._0_4_;
          auVar23._4_4_ = auVar22._4_4_ + auVar56._4_4_;
          auVar23._8_4_ = auVar22._8_4_ + auVar56._8_4_;
          auVar23._12_4_ = auVar22._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar23,0x55);
          uVar69 = auVar23._0_4_ + auVar56._0_4_;
          auVar24._0_4_ = iVar101 + iVar90 + iVar98 + iVar80;
          auVar24._4_4_ = iVar21 + iVar20 + iVar102 + iVar84;
          auVar24._8_4_ = iVar52 + iVar51 + iVar50 + iVar85;
          auVar24._12_4_ = iVar55 + iVar54 + iVar53 + iVar89;
          auVar56 = vpshufd_avx(auVar24,0xee);
          auVar25._0_4_ = auVar24._0_4_ + auVar56._0_4_;
          auVar25._4_4_ = auVar24._4_4_ + auVar56._4_4_;
          auVar25._8_4_ = auVar24._8_4_ + auVar56._8_4_;
          auVar25._12_4_ = auVar24._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar25,0x55);
          uVar71 = auVar25._0_4_ + auVar56._0_4_;
          if (uVar66 != param_4) {
            uVar79 = (ulong)uVar66;
            if ((param_4 & 0xc) == 0) goto code_r0x0039a0b0;
            goto code_r0x00399fea;
          }
        }
        if (param_8 < 4) {
          uVar75 = 0x40000;
          uVar76 = 0x40000;
          uVar79 = 0;
code_r0x0039a490:
          do {
            iVar80 = (int)*(short *)(param_5 + uVar79 * 2);
            uVar76 = uVar76 + *(short *)(*(long *)(param_6 + uVar79 * 8) + uVar74 * 2) * iVar80;
            uVar81 = uVar79 + 1;
            uVar75 = uVar75 + *(short *)(*(long *)(param_7 + uVar79 * 8) + uVar74 * 2) * iVar80;
            uVar79 = uVar81;
          } while (param_8 != uVar81);
        }
        else if (param_8 < 0x10) {
          uVar75 = 0x40000;
          uVar76 = 0x40000;
          uVar79 = 0;
code_r0x0039a3c5:
          auVar87 = ZEXT464(uVar75);
          auVar83 = ZEXT464(uVar76);
          do {
            auVar10._8_8_ = 0;
            auVar10._0_8_ = *(ulong *)(param_5 + uVar79 * 2);
            auVar63 = vpmovsxwd_avx(auVar10);
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar79 * 8) + uVar74 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar79 * 8) + uVar74 * 2),2);
            lVar73 = uVar79 * 8;
            lVar77 = uVar79 * 8;
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar79 * 8) +
                                                 uVar74 * 2),4);
            lVar70 = uVar79 * 8;
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar79 * 8) +
                                                 uVar74 * 2),6);
            lVar72 = uVar79 * 8;
            uVar79 = uVar79 + 4;
            auVar56 = vpmaddwd_avx(auVar63,auVar56);
            auVar34._0_4_ = auVar56._0_4_ + auVar83._0_4_;
            auVar34._4_4_ = auVar56._4_4_ + auVar83._4_4_;
            auVar34._8_4_ = auVar56._8_4_ + auVar83._8_4_;
            auVar34._12_4_ = auVar56._12_4_ + auVar83._12_4_;
            auVar83 = ZEXT1664(auVar34);
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar73) + uVar74 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar77) + uVar74 * 2),2)
            ;
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + lVar70) + uVar74 * 2),4
                                 );
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + lVar72) + uVar74 * 2),6
                                 );
            auVar56 = vpmaddwd_avx(auVar56,auVar63);
            auVar35._0_4_ = auVar56._0_4_ + auVar87._0_4_;
            auVar35._4_4_ = auVar56._4_4_ + auVar87._4_4_;
            auVar35._8_4_ = auVar56._8_4_ + auVar87._8_4_;
            auVar35._12_4_ = auVar56._12_4_ + auVar87._12_4_;
            auVar87 = ZEXT1664(auVar35);
          } while (uVar82 != uVar79);
          auVar56 = vpshufd_avx(auVar35,0xee);
          auVar36._0_4_ = auVar35._0_4_ + auVar56._0_4_;
          auVar36._4_4_ = auVar35._4_4_ + auVar56._4_4_;
          auVar36._8_4_ = auVar35._8_4_ + auVar56._8_4_;
          auVar36._12_4_ = auVar35._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar36,0x55);
          uVar75 = auVar36._0_4_ + auVar56._0_4_;
          auVar56 = vpshufd_avx(auVar34,0xee);
          auVar37._0_4_ = auVar34._0_4_ + auVar56._0_4_;
          auVar37._4_4_ = auVar34._4_4_ + auVar56._4_4_;
          auVar37._8_4_ = auVar34._8_4_ + auVar56._8_4_;
          auVar37._12_4_ = auVar34._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar37,0x55);
          uVar76 = auVar37._0_4_ + auVar56._0_4_;
          uVar79 = (ulong)uVar82;
          if (uVar82 != param_8) goto code_r0x0039a490;
        }
        else {
          iVar94 = 0;
          iVar96 = 0;
          iVar98 = 0;
          iVar86 = 0;
          iVar88 = 0;
          iVar89 = 0;
          iVar90 = 0;
          uVar79 = 0;
          iVar99 = 0;
          iVar85 = 0;
          iVar97 = 0;
          iVar101 = 0;
          iVar84 = 0;
          iVar95 = 0;
          iVar100 = 0;
          iVar102 = 0;
          auVar83 = ZEXT1664((undefined1  [16])0x0);
          auVar87 = ZEXT1664((undefined1  [16])0x0);
          auStack_b8 = (undefined1  [16])0x0;
          iVar92 = _UNK_005e48a0;
          iVar80 = _UNK_005e48a0;
          iVar93 = iVar94;
          iVar104 = iVar96;
          iVar105 = iVar98;
          do {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + uVar79);
            auVar59 = vpmovsxwd_avx(auVar6);
            lVar73 = uVar79 * 4;
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar79 * 4) + uVar74 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar79 * 4) + uVar74 * 2),2);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar79 * 4) +
                                                 uVar74 * 2),4);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar79 * 4) +
                                                 uVar74 * 2),6);
            auVar63 = vpmaddwd_avx(auVar59,auVar56);
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x20 + uVar79 * 4) + uVar74 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x28 + uVar79 * 4) + uVar74 * 2),2);
            iVar80 = auVar63._0_4_ + iVar80;
            iVar93 = auVar63._4_4_ + iVar93;
            iVar104 = auVar63._8_4_ + iVar104;
            iVar105 = auVar63._12_4_ + iVar105;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + 8 + uVar79);
            auVar60 = vpmovsxwd_avx(auVar7);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x30 + uVar79 * 4) +
                                                 uVar74 * 2),4);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x38 + uVar79 * 4) +
                                                 uVar74 * 2),6);
            auVar63 = vpmaddwd_avx(auVar60,auVar56);
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x40 + uVar79 * 4) + uVar74 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x48 + uVar79 * 4) + uVar74 * 2),2);
            iVar20 = auVar63._0_4_ + auVar83._0_4_;
            iVar50 = auVar63._4_4_ + auVar83._4_4_;
            iVar52 = auVar63._8_4_ + auVar83._8_4_;
            iVar54 = auVar63._12_4_ + auVar83._12_4_;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_5 + 0x10 + uVar79);
            auVar61 = vpmovsxwd_avx(auVar8);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x50 + uVar79 * 4) +
                                                 uVar74 * 2),4);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x58 + uVar79 * 4) +
                                                 uVar74 * 2),6);
            auVar63 = vpmaddwd_avx(auVar61,auVar56);
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x60 + uVar79 * 4) + uVar74 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x68 + uVar79 * 4) + uVar74 * 2),2);
            iVar21 = auVar63._0_4_ + auVar87._0_4_;
            iVar51 = auVar63._4_4_ + auVar87._4_4_;
            iVar53 = auVar63._8_4_ + auVar87._8_4_;
            iVar55 = auVar63._12_4_ + auVar87._12_4_;
            auVar9._8_8_ = 0;
            auVar9._0_8_ = *(ulong *)(param_5 + 0x18 + uVar79);
            auVar62 = vpmovsxwd_avx(auVar9);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x70 + uVar79 * 4) +
                                                 uVar74 * 2),4);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x78 + uVar79 * 4) +
                                                 uVar74 * 2),6);
            auVar63 = vpmaddwd_avx(auVar62,auVar56);
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + uVar79 * 4) + uVar74 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_7 + 8 + uVar79 * 4) + uVar74 * 2),2);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + uVar79 * 4) +
                                                 uVar74 * 2),4);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + uVar79 * 4) +
                                                 uVar74 * 2),6);
            auStack_b8._0_4_ = auStack_b8._0_4_ + auVar63._0_4_;
            auStack_b8._4_4_ = auStack_b8._4_4_ + auVar63._4_4_;
            auStack_b8._8_4_ = auStack_b8._8_4_ + auVar63._8_4_;
            auStack_b8._12_4_ = auStack_b8._12_4_ + auVar63._12_4_;
            auVar83 = ZEXT1664(CONCAT412(iVar54,CONCAT48(iVar52,CONCAT44(iVar50,iVar20))));
            auVar87 = ZEXT1664(CONCAT412(iVar55,CONCAT48(iVar53,CONCAT44(iVar51,iVar21))));
            auVar63 = vpmaddwd_avx(auVar59,auVar56);
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x20 + uVar79 * 4) + uVar74 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x28 + uVar79 * 4) + uVar74 * 2),2);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x30 + uVar79 * 4) +
                                                 uVar74 * 2),4);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x38 + uVar79 * 4) +
                                                 uVar74 * 2),6);
            iVar92 = auVar63._0_4_ + iVar92;
            iVar94 = auVar63._4_4_ + iVar94;
            iVar96 = auVar63._8_4_ + iVar96;
            iVar98 = auVar63._12_4_ + iVar98;
            auVar63 = vpmaddwd_avx(auVar56,auVar60);
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x40 + uVar79 * 4) + uVar74 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x48 + uVar79 * 4) + uVar74 * 2),2);
            iVar86 = auVar63._0_4_ + iVar86;
            iVar88 = auVar63._4_4_ + iVar88;
            iVar89 = auVar63._8_4_ + iVar89;
            iVar90 = auVar63._12_4_ + iVar90;
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x50 + uVar79 * 4) +
                                                 uVar74 * 2),4);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x58 + uVar79 * 4) +
                                                 uVar74 * 2),6);
            auVar63 = vpmaddwd_avx(auVar61,auVar56);
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x60 + uVar79 * 4) + uVar74 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x68 + uVar79 * 4) + uVar74 * 2),2);
            lVar77 = uVar79 * 4;
            iVar99 = auVar63._0_4_ + iVar99;
            iVar85 = auVar63._4_4_ + iVar85;
            iVar97 = auVar63._8_4_ + iVar97;
            iVar101 = auVar63._12_4_ + iVar101;
            uVar79 = uVar79 + 0x20;
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x70 + lVar77) + uVar74 * 2),4
                                 );
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x78 + lVar73) + uVar74 * 2),6
                                 );
            auVar56 = vpmaddwd_avx(auVar56,auVar62);
            iVar84 = iVar84 + auVar56._0_4_;
            iVar95 = iVar95 + auVar56._4_4_;
            iVar100 = iVar100 + auVar56._8_4_;
            iVar102 = iVar102 + auVar56._12_4_;
          } while ((param_8 >> 4) << 5 != uVar79);
          auVar30._0_4_ = iVar84 + iVar99 + iVar86 + iVar92;
          auVar30._4_4_ = iVar95 + iVar85 + iVar88 + iVar94;
          auVar30._8_4_ = iVar100 + iVar97 + iVar89 + iVar96;
          auVar30._12_4_ = iVar102 + iVar101 + iVar90 + iVar98;
          auVar56 = vpshufd_avx(auVar30,0xee);
          auVar31._0_4_ = auVar30._0_4_ + auVar56._0_4_;
          auVar31._4_4_ = auVar30._4_4_ + auVar56._4_4_;
          auVar31._8_4_ = auVar30._8_4_ + auVar56._8_4_;
          auVar31._12_4_ = auVar30._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar31,0x55);
          uVar75 = auVar31._0_4_ + auVar56._0_4_;
          auVar32._0_4_ = iVar21 + iVar80 + iVar20 + auStack_b8._0_4_;
          auVar32._4_4_ = iVar51 + iVar93 + iVar50 + auStack_b8._4_4_;
          auVar32._8_4_ = iVar53 + iVar104 + iVar52 + auStack_b8._8_4_;
          auVar32._12_4_ = iVar55 + iVar105 + iVar54 + auStack_b8._12_4_;
          auVar56 = vpshufd_avx(auVar32,0xee);
          auVar33._0_4_ = auVar32._0_4_ + auVar56._0_4_;
          auVar33._4_4_ = auVar32._4_4_ + auVar56._4_4_;
          auVar33._8_4_ = auVar32._8_4_ + auVar56._8_4_;
          auVar33._12_4_ = auVar32._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar33,0x55);
          uVar76 = auVar33._0_4_ + auVar56._0_4_;
          if (uVar68 != param_8) {
            uVar79 = (ulong)uVar68;
            if ((param_8 & 0xc) == 0) goto code_r0x0039a490;
            goto code_r0x0039a3c5;
          }
        }
        lVar72 = (long)((int)uVar71 >> 0x13);
        lVar70 = (long)((int)uVar69 >> 0x13);
        lVar73 = *(long *)(param_1 + 0x3280 + (long)((int)uVar75 >> 0x13) * 8);
        lVar78 = (long)*(int *)(param_1 + 0x1680 + (long)((int)uVar75 >> 0x13) * 4) +
                 *(long *)(param_1 + 0x5a80 + (long)((int)uVar76 >> 0x13) * 8);
        lVar77 = *(long *)(param_1 + 0x8280 + (long)((int)uVar76 >> 0x13) * 8);
        uVar79 = uVar74 + 1;
        *(undefined1 *)(param_10 + uVar74 * 6) = *(undefined1 *)(lVar73 + lVar72);
        *(undefined1 *)(param_10 + 1 + uVar74 * 6) = *(undefined1 *)(lVar72 + lVar78);
        *(undefined1 *)(param_10 + 2 + uVar74 * 6) = *(undefined1 *)(lVar77 + lVar72);
        *(undefined1 *)(param_10 + 3 + uVar74 * 6) = *(undefined1 *)(lVar73 + lVar70);
        *(undefined1 *)(param_10 + 4 + uVar74 * 6) = *(undefined1 *)(lVar70 + lVar78);
        *(undefined1 *)(param_10 + 5 + uVar74 * 6) = *(undefined1 *)(lVar77 + lVar70);
        uVar74 = uVar79;
      } while (uVar79 != uVar65);
    }
  }
  return;
}

