/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgbx32_1_X_c(long param_1,long param_2,long param_3,uint param_4,long param_5,long param_6,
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
  undefined1 auVar16 [16];
  long lVar17;
  int *piVar18;
  int *piVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  int iVar23;
  int iVar52;
  int iVar54;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  int iVar53;
  int iVar55;
  int iVar56;
  int iVar57;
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
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  uint uVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  long lVar70;
  long lVar71;
  long lVar72;
  uint uVar73;
  uint uVar74;
  long lVar75;
  uint uVar76;
  uint uVar77;
  ulong uVar79;
  ulong uVar80;
  int iVar81;
  ulong uVar82;
  long lVar83;
  int iVar85;
  int iVar86;
  undefined1 auVar84 [64];
  int iVar87;
  int iVar89;
  int iVar90;
  int iVar91;
  undefined1 auVar88 [64];
  undefined1 auVar92 [64];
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
  int iVar103;
  undefined1 auVar104 [64];
  int iVar105;
  int iVar106;
  undefined1 auStack_a8 [16];
  ulong uVar78;
  
  uVar76 = param_11 + 1 >> 1;
  uVar78 = (ulong)uVar76;
  if (0 < (int)uVar76) {
    if ((int)param_4 < 1) {
      if ((int)param_8 < 1) {
        uVar80 = 0;
        piVar18 = *(int **)(param_1 + 0x3280);
        lVar17 = *(long *)(param_1 + 0x5a80);
        piVar19 = *(int **)(param_1 + 0x8280);
        do {
          iVar81 = *(int *)(param_1 + 0x1680);
          *(int *)(param_10 + uVar80 * 8) = *(int *)(lVar17 + iVar81) + *piVar18 + *piVar19;
          *(int *)(param_10 + 4 + uVar80 * 8) = *(int *)(lVar17 + iVar81) + *piVar18 + *piVar19;
          uVar80 = uVar80 + 1;
        } while (uVar78 != uVar80);
      }
      else {
        uVar80 = 0;
        uVar76 = param_8 & 0x7ffffff0;
        uVar66 = param_8 & 0x7ffffffc;
        do {
          if (param_8 < 4) {
            uVar67 = 0x40000;
            uVar68 = 0x40000;
            uVar79 = 0;
code_r0x003993d0:
            do {
              iVar81 = (int)*(short *)(param_5 + uVar79 * 2);
              uVar68 = uVar68 + *(short *)(*(long *)(param_6 + uVar79 * 8) + uVar80 * 2) * iVar81;
              uVar82 = uVar79 + 1;
              uVar67 = uVar67 + *(short *)(*(long *)(param_7 + uVar79 * 8) + uVar80 * 2) * iVar81;
              uVar79 = uVar82;
            } while (param_8 != uVar82);
          }
          else if (param_8 < 0x10) {
            uVar67 = 0x40000;
            uVar68 = 0x40000;
            uVar79 = 0;
code_r0x00399302:
            auVar88 = ZEXT464(uVar67);
            auVar84 = ZEXT464(uVar68);
            do {
              auVar11._8_8_ = 0;
              auVar11._0_8_ = *(ulong *)(param_5 + uVar79 * 2);
              auVar65 = vpmovsxwd_avx(auVar11);
              auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_6 + uVar79 * 8) + uVar80 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_6 + 8 + uVar79 * 8) + uVar80 * 2),2);
              lVar17 = uVar79 * 8;
              lVar72 = uVar79 * 8;
              auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x10 + uVar79 * 8) +
                                                   uVar80 * 2),4);
              lVar70 = uVar79 * 8;
              auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x18 + uVar79 * 8) +
                                                   uVar80 * 2),6);
              lVar71 = uVar79 * 8;
              uVar79 = uVar79 + 4;
              auVar58 = vpmaddwd_avx(auVar65,auVar58);
              auVar40._0_4_ = auVar58._0_4_ + auVar84._0_4_;
              auVar40._4_4_ = auVar58._4_4_ + auVar84._4_4_;
              auVar40._8_4_ = auVar58._8_4_ + auVar84._8_4_;
              auVar40._12_4_ = auVar58._12_4_ + auVar84._12_4_;
              auVar84 = ZEXT1664(auVar40);
              auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar17) + uVar80 * 2)),
                                    (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar72) + uVar80 * 2),
                                    2);
              auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x10 + lVar70) + uVar80 * 2)
                                    ,4);
              auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x18 + lVar71) + uVar80 * 2)
                                    ,6);
              auVar58 = vpmaddwd_avx(auVar58,auVar65);
              auVar41._0_4_ = auVar58._0_4_ + auVar88._0_4_;
              auVar41._4_4_ = auVar58._4_4_ + auVar88._4_4_;
              auVar41._8_4_ = auVar58._8_4_ + auVar88._8_4_;
              auVar41._12_4_ = auVar58._12_4_ + auVar88._12_4_;
              auVar88 = ZEXT1664(auVar41);
            } while (uVar66 != uVar79);
            auVar58 = vpshufd_avx(auVar41,0xee);
            auVar42._0_4_ = auVar41._0_4_ + auVar58._0_4_;
            auVar42._4_4_ = auVar41._4_4_ + auVar58._4_4_;
            auVar42._8_4_ = auVar41._8_4_ + auVar58._8_4_;
            auVar42._12_4_ = auVar41._12_4_ + auVar58._12_4_;
            auVar58 = vpshufd_avx(auVar42,0x55);
            uVar67 = auVar42._0_4_ + auVar58._0_4_;
            auVar58 = vpshufd_avx(auVar40,0xee);
            auVar43._0_4_ = auVar40._0_4_ + auVar58._0_4_;
            auVar43._4_4_ = auVar40._4_4_ + auVar58._4_4_;
            auVar43._8_4_ = auVar40._8_4_ + auVar58._8_4_;
            auVar43._12_4_ = auVar40._12_4_ + auVar58._12_4_;
            auVar58 = vpshufd_avx(auVar43,0x55);
            uVar68 = auVar43._0_4_ + auVar58._0_4_;
            uVar79 = (ulong)uVar66;
            if (uVar66 != param_8) goto code_r0x003993d0;
          }
          else {
            iVar94 = 0;
            iVar96 = 0;
            iVar98 = 0;
            auVar104 = ZEXT1264(ZEXT812(0));
            uVar79 = 0;
            iVar87 = 0;
            iVar95 = 0;
            iVar105 = 0;
            iVar101 = 0;
            iVar100 = 0;
            iVar89 = 0;
            iVar97 = 0;
            iVar106 = 0;
            auVar84 = ZEXT1664((undefined1  [16])0x0);
            auVar88 = ZEXT1664((undefined1  [16])0x0);
            auVar92 = ZEXT1664((undefined1  [16])0x0);
            iVar93 = _UNK_005e48a0;
            iVar81 = _UNK_005e48a0;
            iVar85 = iVar94;
            iVar86 = iVar96;
            iVar90 = iVar98;
            do {
              auVar58._8_8_ = 0;
              auVar58._0_8_ = *(ulong *)(param_5 + uVar79);
              auVar63 = vpmovsxwd_avx(auVar58);
              auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_6 + uVar79 * 4) + uVar80 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_6 + 8 + uVar79 * 4) + uVar80 * 2),2);
              auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x10 + uVar79 * 4) +
                                                   uVar80 * 2),4);
              auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x18 + uVar79 * 4) +
                                                   uVar80 * 2),6);
              auVar65 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_6 + 0x20 + uVar79 * 4) + uVar80 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_6 + 0x28 + uVar79 * 4) + uVar80 * 2),2);
              auVar65 = vpinsrw_avx(auVar65,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x30 + uVar79 * 4) +
                                                   uVar80 * 2),4);
              auVar61 = vpmaddwd_avx(auVar58,auVar63);
              auVar58 = vpinsrw_avx(auVar65,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x38 + uVar79 * 4) +
                                                   uVar80 * 2),6);
              iVar81 = auVar61._0_4_ + iVar81;
              iVar85 = auVar61._4_4_ + iVar85;
              iVar86 = auVar61._8_4_ + iVar86;
              iVar90 = auVar61._12_4_ + iVar90;
              auVar65._8_8_ = 0;
              auVar65._0_8_ = *(ulong *)(param_5 + 8 + uVar79);
              auVar64 = vpmovsxwd_avx(auVar65);
              auVar65 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_6 + 0x40 + uVar79 * 4) + uVar80 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_6 + 0x48 + uVar79 * 4) + uVar80 * 2),2);
              auVar65 = vpinsrw_avx(auVar65,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x50 + uVar79 * 4) +
                                                   uVar80 * 2),4);
              auVar61 = vpmaddwd_avx(auVar64,auVar58);
              auVar58 = vpinsrw_avx(auVar65,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x58 + uVar79 * 4) +
                                                   uVar80 * 2),6);
              iVar99 = auVar61._0_4_ + auVar84._0_4_;
              iVar103 = auVar61._4_4_ + auVar84._4_4_;
              iVar52 = auVar61._8_4_ + auVar84._8_4_;
              iVar55 = auVar61._12_4_ + auVar84._12_4_;
              auVar84 = ZEXT1664(CONCAT412(iVar55,CONCAT48(iVar52,CONCAT44(iVar103,iVar99))));
              auVar61._8_8_ = 0;
              auVar61._0_8_ = *(ulong *)(param_5 + 0x10 + uVar79);
              auVar59 = vpmovsxwd_avx(auVar61);
              auVar65 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_6 + 0x60 + uVar79 * 4) + uVar80 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_6 + 0x68 + uVar79 * 4) + uVar80 * 2),2);
              auVar65 = vpinsrw_avx(auVar65,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x70 + uVar79 * 4) +
                                                   uVar80 * 2),4);
              auVar61 = vpmaddwd_avx(auVar59,auVar58);
              auVar58 = vpinsrw_avx(auVar65,(uint)*(ushort *)
                                                   (*(long *)(param_6 + 0x78 + uVar79 * 4) +
                                                   uVar80 * 2),6);
              iVar91 = auVar61._0_4_ + auVar88._0_4_;
              iVar22 = auVar61._4_4_ + auVar88._4_4_;
              iVar53 = auVar61._8_4_ + auVar88._8_4_;
              iVar56 = auVar61._12_4_ + auVar88._12_4_;
              auVar88 = ZEXT1664(CONCAT412(iVar56,CONCAT48(iVar53,CONCAT44(iVar22,iVar91))));
              auVar62._8_8_ = 0;
              auVar62._0_8_ = *(ulong *)(param_5 + 0x18 + uVar79);
              auVar62 = vpmovsxwd_avx(auVar62);
              auVar65 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_7 + uVar79 * 4) + uVar80 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_7 + 8 + uVar79 * 4) + uVar80 * 2),2);
              auVar65 = vpinsrw_avx(auVar65,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x10 + uVar79 * 4) +
                                                   uVar80 * 2),4);
              auVar61 = vpmaddwd_avx(auVar62,auVar58);
              auVar58 = vpinsrw_avx(auVar65,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x18 + uVar79 * 4) +
                                                   uVar80 * 2),6);
              iVar102 = auVar61._0_4_ + auVar92._0_4_;
              iVar23 = auVar61._4_4_ + auVar92._4_4_;
              iVar54 = auVar61._8_4_ + auVar92._8_4_;
              iVar57 = auVar61._12_4_ + auVar92._12_4_;
              auVar92 = ZEXT1664(CONCAT412(iVar57,CONCAT48(iVar54,CONCAT44(iVar23,iVar102))));
              auVar65 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_7 + 0x20 + uVar79 * 4) + uVar80 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_7 + 0x28 + uVar79 * 4) + uVar80 * 2),2);
              auVar65 = vpinsrw_avx(auVar65,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x30 + uVar79 * 4) +
                                                   uVar80 * 2),4);
              auVar61 = vpmaddwd_avx(auVar58,auVar63);
              auVar58 = vpinsrw_avx(auVar65,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x38 + uVar79 * 4) +
                                                   uVar80 * 2),6);
              iVar93 = auVar61._0_4_ + iVar93;
              iVar94 = auVar61._4_4_ + iVar94;
              iVar96 = auVar61._8_4_ + iVar96;
              iVar98 = auVar61._12_4_ + iVar98;
              auVar65 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_7 + 0x40 + uVar79 * 4) + uVar80 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_7 + 0x48 + uVar79 * 4) + uVar80 * 2),2);
              auVar65 = vpinsrw_avx(auVar65,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x50 + uVar79 * 4) +
                                                   uVar80 * 2),4);
              auVar61 = vpmaddwd_avx(auVar58,auVar64);
              auStack_a8._0_4_ = auVar104._0_4_;
              auStack_a8._4_4_ = auVar104._4_4_;
              auStack_a8._8_4_ = auVar104._8_4_;
              auStack_a8._12_4_ = auVar104._12_4_;
              auVar58 = vpinsrw_avx(auVar65,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x58 + uVar79 * 4) +
                                                   uVar80 * 2),6);
              lVar17 = uVar79 * 4;
              auVar65 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_7 + 0x60 + uVar79 * 4) + uVar80 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_7 + 0x68 + uVar79 * 4) + uVar80 * 2),2);
              lVar72 = uVar79 * 4;
              auStack_a8._0_4_ = auStack_a8._0_4_ + auVar61._0_4_;
              auStack_a8._4_4_ = auStack_a8._4_4_ + auVar61._4_4_;
              auStack_a8._8_4_ = auStack_a8._8_4_ + auVar61._8_4_;
              auStack_a8._12_4_ = auStack_a8._12_4_ + auVar61._12_4_;
              auVar104 = ZEXT1664(CONCAT412(auStack_a8._12_4_,
                                            CONCAT48(auStack_a8._8_4_,
                                                     CONCAT44(auStack_a8._4_4_,auStack_a8._0_4_))));
              uVar79 = uVar79 + 0x20;
              auVar65 = vpinsrw_avx(auVar65,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x70 + lVar17) + uVar80 * 2)
                                    ,4);
              auVar61 = vpmaddwd_avx(auVar58,auVar59);
              auVar58 = vpinsrw_avx(auVar65,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x78 + lVar72) + uVar80 * 2)
                                    ,6);
              iVar87 = auVar61._0_4_ + iVar87;
              iVar95 = auVar61._4_4_ + iVar95;
              iVar105 = auVar61._8_4_ + iVar105;
              iVar101 = auVar61._12_4_ + iVar101;
              auVar58 = vpmaddwd_avx(auVar62,auVar58);
              iVar100 = iVar100 + auVar58._0_4_;
              iVar89 = iVar89 + auVar58._4_4_;
              iVar97 = iVar97 + auVar58._8_4_;
              iVar106 = iVar106 + auVar58._12_4_;
            } while ((param_8 >> 4) << 5 != uVar79);
            auVar63._0_4_ = iVar100 + iVar87 + auStack_a8._0_4_ + iVar93;
            auVar63._4_4_ = iVar89 + iVar95 + auStack_a8._4_4_ + iVar94;
            auVar63._8_4_ = iVar97 + iVar105 + auStack_a8._8_4_ + iVar96;
            auVar63._12_4_ = iVar106 + iVar101 + auStack_a8._12_4_ + iVar98;
            auVar58 = vpshufd_avx(auVar63,0xee);
            auVar64._0_4_ = auVar63._0_4_ + auVar58._0_4_;
            auVar64._4_4_ = auVar63._4_4_ + auVar58._4_4_;
            auVar64._8_4_ = auVar63._8_4_ + auVar58._8_4_;
            auVar64._12_4_ = auVar63._12_4_ + auVar58._12_4_;
            auVar58 = vpshufd_avx(auVar64,0x55);
            uVar67 = auVar64._0_4_ + auVar58._0_4_;
            auVar59._0_4_ = iVar102 + iVar91 + iVar99 + iVar81;
            auVar59._4_4_ = iVar23 + iVar22 + iVar103 + iVar85;
            auVar59._8_4_ = iVar54 + iVar53 + iVar52 + iVar86;
            auVar59._12_4_ = iVar57 + iVar56 + iVar55 + iVar90;
            auVar58 = vpshufd_avx(auVar59,0xee);
            auVar60._0_4_ = auVar59._0_4_ + auVar58._0_4_;
            auVar60._4_4_ = auVar59._4_4_ + auVar58._4_4_;
            auVar60._8_4_ = auVar59._8_4_ + auVar58._8_4_;
            auVar60._12_4_ = auVar59._12_4_ + auVar58._12_4_;
            auVar58 = vpshufd_avx(auVar60,0x55);
            uVar68 = auVar60._0_4_ + auVar58._0_4_;
            if (uVar76 != param_8) {
              uVar79 = (ulong)uVar76;
              if ((param_8 & 0xc) == 0) goto code_r0x003993d0;
              goto code_r0x00399302;
            }
          }
          piVar18 = *(int **)(param_1 + 0x3280 + (long)((int)uVar67 >> 0x13) * 8);
          lVar17 = *(long *)(param_1 + 0x5a80 + (long)((int)uVar68 >> 0x13) * 8);
          lVar72 = (long)*(int *)(param_1 + 0x1680 + (long)((int)uVar67 >> 0x13) * 4);
          piVar19 = *(int **)(param_1 + 0x8280 + (long)((int)uVar68 >> 0x13) * 8);
          *(int *)(param_10 + uVar80 * 8) = *(int *)(lVar17 + lVar72) + *piVar18 + *piVar19;
          *(int *)(param_10 + 4 + uVar80 * 8) = *(int *)(lVar17 + lVar72) + *piVar18 + *piVar19;
          uVar80 = uVar80 + 1;
        } while (uVar80 != uVar78);
      }
    }
    else if ((int)param_8 < 1) {
      uVar66 = param_4 & 0x7ffffffc;
      lVar17 = *(long *)(param_1 + 0x5a80);
      lVar72 = *(long *)(param_1 + 0x3280);
      lVar70 = *(long *)(param_1 + 0x8280);
      uVar76 = param_4 & 0x7ffffff0;
      uVar80 = 0;
      do {
        if (param_4 < 4) {
          uVar67 = 0x40000;
          uVar68 = 0x40000;
          uVar79 = 0;
code_r0x00399820:
          do {
            lVar71 = *(long *)(param_3 + uVar79 * 8);
            iVar81 = (int)*(short *)(param_2 + uVar79 * 2);
            uVar79 = uVar79 + 1;
            uVar68 = uVar68 + *(short *)(lVar71 + uVar80 * 4) * iVar81;
            uVar67 = uVar67 + *(short *)(lVar71 + 2 + uVar80 * 4) * iVar81;
          } while (param_4 != uVar79);
        }
        else if (param_4 < 0x10) {
          uVar67 = 0x40000;
          uVar68 = 0x40000;
          uVar79 = 0;
code_r0x0039975e:
          auVar88 = ZEXT464(uVar67);
          auVar84 = ZEXT464(uVar68);
          do {
            lVar71 = *(long *)(param_3 + uVar79 * 8);
            lVar83 = *(long *)(param_3 + 8 + uVar79 * 8);
            lVar75 = *(long *)(param_3 + 0x10 + uVar79 * 8);
            lVar21 = *(long *)(param_3 + 0x18 + uVar79 * 8);
            auVar16._8_8_ = 0;
            auVar16._0_8_ = *(ulong *)(param_2 + uVar79 * 2);
            auVar65 = vpmovsxwd_avx(auVar16);
            uVar79 = uVar79 + 4;
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar71 + uVar80 * 4)),
                                  (uint)*(ushort *)(lVar83 + uVar80 * 4),2);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)(lVar75 + uVar80 * 4),4);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)(lVar21 + uVar80 * 4),6);
            auVar58 = vpmaddwd_avx(auVar65,auVar58);
            auVar48._0_4_ = auVar58._0_4_ + auVar84._0_4_;
            auVar48._4_4_ = auVar58._4_4_ + auVar84._4_4_;
            auVar48._8_4_ = auVar58._8_4_ + auVar84._8_4_;
            auVar48._12_4_ = auVar58._12_4_ + auVar84._12_4_;
            auVar84 = ZEXT1664(auVar48);
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar71 + 2 + uVar80 * 4)),
                                  (uint)*(ushort *)(lVar83 + 2 + uVar80 * 4),2);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)(lVar75 + 2 + uVar80 * 4),4);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)(lVar21 + 2 + uVar80 * 4),6);
            auVar58 = vpmaddwd_avx(auVar58,auVar65);
            auVar49._0_4_ = auVar58._0_4_ + auVar88._0_4_;
            auVar49._4_4_ = auVar58._4_4_ + auVar88._4_4_;
            auVar49._8_4_ = auVar58._8_4_ + auVar88._8_4_;
            auVar49._12_4_ = auVar58._12_4_ + auVar88._12_4_;
            auVar88 = ZEXT1664(auVar49);
          } while (uVar66 != uVar79);
          auVar58 = vpshufd_avx(auVar49,0xee);
          auVar50._0_4_ = auVar49._0_4_ + auVar58._0_4_;
          auVar50._4_4_ = auVar49._4_4_ + auVar58._4_4_;
          auVar50._8_4_ = auVar49._8_4_ + auVar58._8_4_;
          auVar50._12_4_ = auVar49._12_4_ + auVar58._12_4_;
          auVar58 = vpshufd_avx(auVar50,0x55);
          uVar67 = auVar50._0_4_ + auVar58._0_4_;
          auVar58 = vpshufd_avx(auVar48,0xee);
          auVar51._0_4_ = auVar48._0_4_ + auVar58._0_4_;
          auVar51._4_4_ = auVar48._4_4_ + auVar58._4_4_;
          auVar51._8_4_ = auVar48._8_4_ + auVar58._8_4_;
          auVar51._12_4_ = auVar48._12_4_ + auVar58._12_4_;
          auVar58 = vpshufd_avx(auVar51,0x55);
          uVar68 = auVar51._0_4_ + auVar58._0_4_;
          uVar79 = (ulong)uVar66;
          if (uVar66 != param_4) goto code_r0x00399820;
        }
        else {
          iVar94 = 0;
          iVar96 = 0;
          iVar98 = 0;
          auVar104 = ZEXT1264(ZEXT812(0));
          uVar79 = 0;
          iVar87 = 0;
          iVar95 = 0;
          iVar105 = 0;
          iVar101 = 0;
          iVar100 = 0;
          iVar89 = 0;
          iVar97 = 0;
          iVar106 = 0;
          auVar84 = ZEXT1664((undefined1  [16])0x0);
          auVar88 = ZEXT1664((undefined1  [16])0x0);
          auVar92 = ZEXT1664((undefined1  [16])0x0);
          iVar93 = _UNK_005e48a0;
          iVar81 = _UNK_005e48a0;
          iVar85 = iVar94;
          iVar86 = iVar96;
          iVar90 = iVar98;
          do {
            lVar71 = *(long *)(param_3 + uVar79 * 4);
            lVar83 = *(long *)(param_3 + 0x20 + uVar79 * 4);
            lVar75 = *(long *)(param_3 + 0x40 + uVar79 * 4);
            lVar21 = *(long *)(param_3 + 0x60 + uVar79 * 4);
            auVar12._8_8_ = 0;
            auVar12._0_8_ = *(ulong *)(param_2 + uVar79);
            auVar64 = vpmovsxwd_avx(auVar12);
            lVar20 = *(long *)(param_3 + 8 + uVar79 * 4);
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar71 + uVar80 * 4)),
                                  (uint)*(ushort *)(lVar20 + uVar80 * 4),2);
            auVar65 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar71 + 2 + uVar80 * 4)),
                                  (uint)*(ushort *)(lVar20 + 2 + uVar80 * 4),2);
            lVar71 = *(long *)(param_3 + 0x18 + uVar79 * 4);
            lVar20 = *(long *)(param_3 + 0x10 + uVar79 * 4);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)(lVar20 + uVar80 * 4),4);
            auVar65 = vpinsrw_avx(auVar65,(uint)*(ushort *)(lVar20 + 2 + uVar80 * 4),4);
            lVar20 = *(long *)(param_3 + 0x30 + uVar79 * 4);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)(lVar71 + uVar80 * 4),6);
            auVar65 = vpinsrw_avx(auVar65,(uint)*(ushort *)(lVar71 + 2 + uVar80 * 4),6);
            lVar71 = *(long *)(param_3 + 0x28 + uVar79 * 4);
            auVar61 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar83 + uVar80 * 4)),
                                  (uint)*(ushort *)(lVar71 + uVar80 * 4),2);
            auVar62 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar83 + 2 + uVar80 * 4)),
                                  (uint)*(ushort *)(lVar71 + 2 + uVar80 * 4),2);
            lVar71 = *(long *)(param_3 + 0x38 + uVar79 * 4);
            lVar83 = *(long *)(param_3 + 0x48 + uVar79 * 4);
            auVar63 = vpmaddwd_avx(auVar58,auVar64);
            auVar58 = vpinsrw_avx(auVar61,(uint)*(ushort *)(lVar20 + uVar80 * 4),4);
            auVar61 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar20 + 2 + uVar80 * 4),4);
            auVar62 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar75 + uVar80 * 4)),
                                  (uint)*(ushort *)(lVar83 + uVar80 * 4),2);
            lVar20 = *(long *)(param_3 + 0x50 + uVar79 * 4);
            auVar64 = vpmaddwd_avx(auVar65,auVar64);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)(lVar71 + uVar80 * 4),6);
            iVar81 = auVar63._0_4_ + iVar81;
            iVar85 = auVar63._4_4_ + iVar85;
            iVar86 = auVar63._8_4_ + iVar86;
            iVar90 = auVar63._12_4_ + iVar90;
            auVar13._8_8_ = 0;
            auVar13._0_8_ = *(ulong *)(param_2 + 8 + uVar79);
            auVar59 = vpmovsxwd_avx(auVar13);
            auVar65 = vpinsrw_avx(auVar61,(uint)*(ushort *)(lVar71 + 2 + uVar80 * 4),6);
            auVar61 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar20 + uVar80 * 4),4);
            iVar93 = auVar64._0_4_ + iVar93;
            iVar94 = auVar64._4_4_ + iVar94;
            iVar96 = auVar64._8_4_ + iVar96;
            iVar98 = auVar64._12_4_ + iVar98;
            auVar62 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar75 + 2 + uVar80 * 4)),
                                  (uint)*(ushort *)(lVar83 + 2 + uVar80 * 4),2);
            lVar71 = *(long *)(param_3 + 0x58 + uVar79 * 4);
            auVar63 = vpmaddwd_avx(auVar59,auVar58);
            auVar58 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar20 + 2 + uVar80 * 4),4);
            lVar83 = *(long *)(param_3 + 0x68 + uVar79 * 4);
            auVar61 = vpinsrw_avx(auVar61,(uint)*(ushort *)(lVar71 + uVar80 * 4),6);
            auVar64 = vpmaddwd_avx(auVar65,auVar59);
            iVar99 = auVar63._0_4_ + auVar84._0_4_;
            iVar103 = auVar63._4_4_ + auVar84._4_4_;
            iVar52 = auVar63._8_4_ + auVar84._8_4_;
            iVar55 = auVar63._12_4_ + auVar84._12_4_;
            auVar84 = ZEXT1664(CONCAT412(iVar55,CONCAT48(iVar52,CONCAT44(iVar103,iVar99))));
            auVar14._8_8_ = 0;
            auVar14._0_8_ = *(ulong *)(param_2 + 0x10 + uVar79);
            auVar59 = vpmovsxwd_avx(auVar14);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)(lVar71 + 2 + uVar80 * 4),6);
            auVar65 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar21 + uVar80 * 4)),
                                  (uint)*(ushort *)(lVar83 + uVar80 * 4),2);
            lVar71 = *(long *)(param_3 + 0x70 + uVar79 * 4);
            auVar62 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar21 + 2 + uVar80 * 4)),
                                  (uint)*(ushort *)(lVar83 + 2 + uVar80 * 4),2);
            lVar83 = *(long *)(param_3 + 0x78 + uVar79 * 4);
            auVar65 = vpinsrw_avx(auVar65,(uint)*(ushort *)(lVar71 + uVar80 * 4),4);
            auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar71 + 2 + uVar80 * 4),4);
            auVar63 = vpmaddwd_avx(auVar59,auVar61);
            auVar65 = vpinsrw_avx(auVar65,(uint)*(ushort *)(lVar83 + uVar80 * 4),6);
            auVar61 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar83 + 2 + uVar80 * 4),6);
            auVar58 = vpmaddwd_avx(auVar58,auVar59);
            iVar91 = auVar63._0_4_ + auVar88._0_4_;
            iVar22 = auVar63._4_4_ + auVar88._4_4_;
            iVar53 = auVar63._8_4_ + auVar88._8_4_;
            iVar56 = auVar63._12_4_ + auVar88._12_4_;
            auVar88 = ZEXT1664(CONCAT412(iVar56,CONCAT48(iVar53,CONCAT44(iVar22,iVar91))));
            auVar15._8_8_ = 0;
            auVar15._0_8_ = *(ulong *)(param_2 + 0x18 + uVar79);
            auVar62 = vpmovsxwd_avx(auVar15);
            iVar87 = auVar58._0_4_ + iVar87;
            iVar95 = auVar58._4_4_ + iVar95;
            iVar105 = auVar58._8_4_ + iVar105;
            iVar101 = auVar58._12_4_ + iVar101;
            uVar79 = uVar79 + 0x20;
            auVar58 = vpmaddwd_avx(auVar62,auVar65);
            auVar65 = vpmaddwd_avx(auVar62,auVar61);
            iVar102 = auVar58._0_4_ + auVar92._0_4_;
            iVar23 = auVar58._4_4_ + auVar92._4_4_;
            iVar54 = auVar58._8_4_ + auVar92._8_4_;
            iVar57 = auVar58._12_4_ + auVar92._12_4_;
            auVar92 = ZEXT1664(CONCAT412(iVar57,CONCAT48(iVar54,CONCAT44(iVar23,iVar102))));
            auStack_a8._0_4_ = auVar104._0_4_;
            auStack_a8._4_4_ = auVar104._4_4_;
            auStack_a8._8_4_ = auVar104._8_4_;
            auStack_a8._12_4_ = auVar104._12_4_;
            iVar100 = iVar100 + auVar65._0_4_;
            iVar89 = iVar89 + auVar65._4_4_;
            iVar97 = iVar97 + auVar65._8_4_;
            iVar106 = iVar106 + auVar65._12_4_;
            auStack_a8._0_4_ = auStack_a8._0_4_ + auVar64._0_4_;
            auStack_a8._4_4_ = auStack_a8._4_4_ + auVar64._4_4_;
            auStack_a8._8_4_ = auStack_a8._8_4_ + auVar64._8_4_;
            auStack_a8._12_4_ = auStack_a8._12_4_ + auVar64._12_4_;
            auVar104 = ZEXT1664(CONCAT412(auStack_a8._12_4_,
                                          CONCAT48(auStack_a8._8_4_,
                                                   CONCAT44(auStack_a8._4_4_,auStack_a8._0_4_))));
          } while ((param_4 >> 4) << 5 != uVar79);
          auVar44._0_4_ = iVar100 + iVar87 + auStack_a8._0_4_ + iVar93;
          auVar44._4_4_ = iVar89 + iVar95 + auStack_a8._4_4_ + iVar94;
          auVar44._8_4_ = iVar97 + iVar105 + auStack_a8._8_4_ + iVar96;
          auVar44._12_4_ = iVar106 + iVar101 + auStack_a8._12_4_ + iVar98;
          auVar58 = vpshufd_avx(auVar44,0xee);
          auVar45._0_4_ = auVar44._0_4_ + auVar58._0_4_;
          auVar45._4_4_ = auVar44._4_4_ + auVar58._4_4_;
          auVar45._8_4_ = auVar44._8_4_ + auVar58._8_4_;
          auVar45._12_4_ = auVar44._12_4_ + auVar58._12_4_;
          auVar58 = vpshufd_avx(auVar45,0x55);
          uVar67 = auVar45._0_4_ + auVar58._0_4_;
          auVar46._0_4_ = iVar102 + iVar91 + iVar99 + iVar81;
          auVar46._4_4_ = iVar23 + iVar22 + iVar103 + iVar85;
          auVar46._8_4_ = iVar54 + iVar53 + iVar52 + iVar86;
          auVar46._12_4_ = iVar57 + iVar56 + iVar55 + iVar90;
          auVar58 = vpshufd_avx(auVar46,0xee);
          auVar47._0_4_ = auVar46._0_4_ + auVar58._0_4_;
          auVar47._4_4_ = auVar46._4_4_ + auVar58._4_4_;
          auVar47._8_4_ = auVar46._8_4_ + auVar58._8_4_;
          auVar47._12_4_ = auVar46._12_4_ + auVar58._12_4_;
          auVar58 = vpshufd_avx(auVar47,0x55);
          uVar68 = auVar47._0_4_ + auVar58._0_4_;
          if (uVar76 != param_4) {
            uVar79 = (ulong)uVar76;
            if ((param_4 & 0xc) == 0) goto code_r0x00399820;
            goto code_r0x0039975e;
          }
        }
        uVar79 = uVar80 + 1;
        lVar83 = (long)((int)uVar68 >> 0x13);
        lVar71 = *(int *)(param_1 + 0x1680) + lVar17;
        lVar75 = (long)((int)uVar67 >> 0x13);
        *(int *)(param_10 + uVar80 * 8) =
             *(int *)(lVar71 + lVar83 * 4) + *(int *)(lVar72 + lVar83 * 4) +
             *(int *)(lVar70 + lVar83 * 4);
        *(int *)(param_10 + 4 + uVar80 * 8) =
             *(int *)(lVar71 + lVar75 * 4) + *(int *)(lVar72 + lVar75 * 4) +
             *(int *)(lVar70 + lVar75 * 4);
        uVar80 = uVar79;
      } while (uVar79 != uVar78);
    }
    else {
      uVar76 = param_4 & 0x7ffffff0;
      uVar66 = param_4 & 0x7ffffffc;
      uVar67 = param_8 & 0x7ffffff0;
      uVar68 = param_8 & 0x7ffffffc;
      uVar80 = 0;
      do {
        if (param_4 < 4) {
          uVar73 = 0x40000;
          uVar69 = 0x40000;
          uVar79 = 0;
code_r0x00398b60:
          do {
            lVar17 = *(long *)(param_3 + uVar79 * 8);
            iVar81 = (int)*(short *)(param_2 + uVar79 * 2);
            uVar79 = uVar79 + 1;
            uVar69 = uVar69 + *(short *)(lVar17 + uVar80 * 4) * iVar81;
            uVar73 = uVar73 + *(short *)(lVar17 + 2 + uVar80 * 4) * iVar81;
          } while (param_4 != uVar79);
        }
        else if (param_4 < 0x10) {
          uVar73 = 0x40000;
          uVar69 = 0x40000;
          uVar79 = 0;
code_r0x00398a96:
          auVar88 = ZEXT464(uVar73);
          auVar84 = ZEXT464(uVar69);
          do {
            lVar17 = *(long *)(param_3 + uVar79 * 8);
            lVar72 = *(long *)(param_3 + 8 + uVar79 * 8);
            lVar70 = *(long *)(param_3 + 0x10 + uVar79 * 8);
            lVar71 = *(long *)(param_3 + 0x18 + uVar79 * 8);
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_2 + uVar79 * 2);
            auVar65 = vpmovsxwd_avx(auVar5);
            uVar79 = uVar79 + 4;
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar17 + uVar80 * 4)),
                                  (uint)*(ushort *)(lVar72 + uVar80 * 4),2);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)(lVar70 + uVar80 * 4),4);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)(lVar71 + uVar80 * 4),6);
            auVar58 = vpmaddwd_avx(auVar65,auVar58);
            auVar28._0_4_ = auVar58._0_4_ + auVar84._0_4_;
            auVar28._4_4_ = auVar58._4_4_ + auVar84._4_4_;
            auVar28._8_4_ = auVar58._8_4_ + auVar84._8_4_;
            auVar28._12_4_ = auVar58._12_4_ + auVar84._12_4_;
            auVar84 = ZEXT1664(auVar28);
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar17 + 2 + uVar80 * 4)),
                                  (uint)*(ushort *)(lVar72 + 2 + uVar80 * 4),2);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)(lVar70 + 2 + uVar80 * 4),4);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)(lVar71 + 2 + uVar80 * 4),6);
            auVar58 = vpmaddwd_avx(auVar58,auVar65);
            auVar29._0_4_ = auVar58._0_4_ + auVar88._0_4_;
            auVar29._4_4_ = auVar58._4_4_ + auVar88._4_4_;
            auVar29._8_4_ = auVar58._8_4_ + auVar88._8_4_;
            auVar29._12_4_ = auVar58._12_4_ + auVar88._12_4_;
            auVar88 = ZEXT1664(auVar29);
          } while (uVar66 != uVar79);
          auVar58 = vpshufd_avx(auVar29,0xee);
          auVar30._0_4_ = auVar29._0_4_ + auVar58._0_4_;
          auVar30._4_4_ = auVar29._4_4_ + auVar58._4_4_;
          auVar30._8_4_ = auVar29._8_4_ + auVar58._8_4_;
          auVar30._12_4_ = auVar29._12_4_ + auVar58._12_4_;
          auVar58 = vpshufd_avx(auVar30,0x55);
          uVar73 = auVar30._0_4_ + auVar58._0_4_;
          auVar58 = vpshufd_avx(auVar28,0xee);
          auVar31._0_4_ = auVar28._0_4_ + auVar58._0_4_;
          auVar31._4_4_ = auVar28._4_4_ + auVar58._4_4_;
          auVar31._8_4_ = auVar28._8_4_ + auVar58._8_4_;
          auVar31._12_4_ = auVar28._12_4_ + auVar58._12_4_;
          auVar58 = vpshufd_avx(auVar31,0x55);
          uVar69 = auVar31._0_4_ + auVar58._0_4_;
          uVar79 = (ulong)uVar66;
          if (uVar66 != param_4) goto code_r0x00398b60;
        }
        else {
          iVar94 = 0;
          iVar96 = 0;
          iVar98 = 0;
          auVar104 = ZEXT1264(ZEXT812(0));
          uVar79 = 0;
          iVar87 = 0;
          iVar95 = 0;
          iVar105 = 0;
          iVar101 = 0;
          iVar100 = 0;
          iVar89 = 0;
          iVar97 = 0;
          iVar106 = 0;
          auVar84 = ZEXT1664((undefined1  [16])0x0);
          auVar88 = ZEXT1664((undefined1  [16])0x0);
          auVar92 = ZEXT1664((undefined1  [16])0x0);
          iVar93 = _UNK_005e48a0;
          iVar81 = _UNK_005e48a0;
          iVar85 = iVar94;
          iVar86 = iVar96;
          iVar90 = iVar98;
          do {
            lVar17 = *(long *)(param_3 + uVar79 * 4);
            lVar72 = *(long *)(param_3 + 0x20 + uVar79 * 4);
            lVar70 = *(long *)(param_3 + 0x40 + uVar79 * 4);
            lVar71 = *(long *)(param_3 + 0x60 + uVar79 * 4);
            auVar1._8_8_ = 0;
            auVar1._0_8_ = *(ulong *)(param_2 + uVar79);
            auVar60 = vpmovsxwd_avx(auVar1);
            lVar83 = *(long *)(param_3 + 8 + uVar79 * 4);
            lVar75 = *(long *)(param_3 + 0x68 + uVar79 * 4);
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar17 + uVar80 * 4)),
                                  (uint)*(ushort *)(lVar83 + uVar80 * 4),2);
            auVar65 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar17 + 2 + uVar80 * 4)),
                                  (uint)*(ushort *)(lVar83 + 2 + uVar80 * 4),2);
            lVar17 = *(long *)(param_3 + 0x10 + uVar79 * 4);
            auVar61 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar71 + uVar80 * 4)),
                                  (uint)*(ushort *)(lVar75 + uVar80 * 4),2);
            auVar62 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar71 + 2 + uVar80 * 4)),
                                  (uint)*(ushort *)(lVar75 + 2 + uVar80 * 4),2);
            lVar71 = *(long *)(param_3 + 0x70 + uVar79 * 4);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)(lVar17 + uVar80 * 4),4);
            auVar65 = vpinsrw_avx(auVar65,(uint)*(ushort *)(lVar17 + 2 + uVar80 * 4),4);
            lVar17 = *(long *)(param_3 + 0x18 + uVar79 * 4);
            auVar61 = vpinsrw_avx(auVar61,(uint)*(ushort *)(lVar71 + uVar80 * 4),4);
            auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar71 + 2 + uVar80 * 4),4);
            lVar71 = *(long *)(param_3 + 0x78 + uVar79 * 4);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)(lVar17 + uVar80 * 4),6);
            auVar65 = vpinsrw_avx(auVar65,(uint)*(ushort *)(lVar17 + 2 + uVar80 * 4),6);
            lVar17 = *(long *)(param_3 + 0x28 + uVar79 * 4);
            auVar61 = vpinsrw_avx(auVar61,(uint)*(ushort *)(lVar71 + uVar80 * 4),6);
            auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar71 + 2 + uVar80 * 4),6);
            auVar63 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar72 + uVar80 * 4)),
                                  (uint)*(ushort *)(lVar17 + uVar80 * 4),2);
            auVar64 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar72 + 2 + uVar80 * 4)),
                                  (uint)*(ushort *)(lVar17 + 2 + uVar80 * 4),2);
            lVar17 = *(long *)(param_3 + 0x30 + uVar79 * 4);
            auVar59 = vpmaddwd_avx(auVar58,auVar60);
            auVar58 = vpinsrw_avx(auVar63,(uint)*(ushort *)(lVar17 + uVar80 * 4),4);
            auVar63 = vpinsrw_avx(auVar64,(uint)*(ushort *)(lVar17 + 2 + uVar80 * 4),4);
            lVar17 = *(long *)(param_3 + 0x38 + uVar79 * 4);
            auVar64 = vpmaddwd_avx(auVar65,auVar60);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)(lVar17 + uVar80 * 4),6);
            auVar65 = vpinsrw_avx(auVar63,(uint)*(ushort *)(lVar17 + 2 + uVar80 * 4),6);
            lVar17 = *(long *)(param_3 + 0x48 + uVar79 * 4);
            iVar81 = auVar59._0_4_ + iVar81;
            iVar85 = auVar59._4_4_ + iVar85;
            iVar86 = auVar59._8_4_ + iVar86;
            iVar90 = auVar59._12_4_ + iVar90;
            auVar2._8_8_ = 0;
            auVar2._0_8_ = *(ulong *)(param_2 + 8 + uVar79);
            auVar60 = vpmovsxwd_avx(auVar2);
            iVar93 = auVar64._0_4_ + iVar93;
            iVar94 = auVar64._4_4_ + iVar94;
            iVar96 = auVar64._8_4_ + iVar96;
            iVar98 = auVar64._12_4_ + iVar98;
            auVar63 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar70 + uVar80 * 4)),
                                  (uint)*(ushort *)(lVar17 + uVar80 * 4),2);
            auVar64 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar70 + 2 + uVar80 * 4)),
                                  (uint)*(ushort *)(lVar17 + 2 + uVar80 * 4),2);
            lVar17 = *(long *)(param_3 + 0x50 + uVar79 * 4);
            auVar59 = vpmaddwd_avx(auVar60,auVar58);
            auVar58 = vpinsrw_avx(auVar63,(uint)*(ushort *)(lVar17 + uVar80 * 4),4);
            auVar63 = vpinsrw_avx(auVar64,(uint)*(ushort *)(lVar17 + 2 + uVar80 * 4),4);
            lVar17 = *(long *)(param_3 + 0x58 + uVar79 * 4);
            auVar64 = vpmaddwd_avx(auVar65,auVar60);
            iVar99 = auVar59._0_4_ + auVar84._0_4_;
            iVar103 = auVar59._4_4_ + auVar84._4_4_;
            iVar52 = auVar59._8_4_ + auVar84._8_4_;
            iVar55 = auVar59._12_4_ + auVar84._12_4_;
            auVar84 = ZEXT1664(CONCAT412(iVar55,CONCAT48(iVar52,CONCAT44(iVar103,iVar99))));
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)(lVar17 + uVar80 * 4),6);
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_2 + 0x10 + uVar79);
            auVar59 = vpmovsxwd_avx(auVar3);
            auVar65 = vpinsrw_avx(auVar63,(uint)*(ushort *)(lVar17 + 2 + uVar80 * 4),6);
            auVar58 = vpmaddwd_avx(auVar59,auVar58);
            auVar65 = vpmaddwd_avx(auVar65,auVar59);
            iVar91 = auVar58._0_4_ + auVar88._0_4_;
            iVar22 = auVar58._4_4_ + auVar88._4_4_;
            iVar53 = auVar58._8_4_ + auVar88._8_4_;
            iVar56 = auVar58._12_4_ + auVar88._12_4_;
            auVar88 = ZEXT1664(CONCAT412(iVar56,CONCAT48(iVar53,CONCAT44(iVar22,iVar91))));
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_2 + 0x18 + uVar79);
            auVar63 = vpmovsxwd_avx(auVar4);
            iVar87 = auVar65._0_4_ + iVar87;
            iVar95 = auVar65._4_4_ + iVar95;
            iVar105 = auVar65._8_4_ + iVar105;
            iVar101 = auVar65._12_4_ + iVar101;
            uVar79 = uVar79 + 0x20;
            auVar58 = vpmaddwd_avx(auVar63,auVar61);
            auVar65 = vpmaddwd_avx(auVar63,auVar62);
            iVar102 = auVar58._0_4_ + auVar92._0_4_;
            iVar23 = auVar58._4_4_ + auVar92._4_4_;
            iVar54 = auVar58._8_4_ + auVar92._8_4_;
            iVar57 = auVar58._12_4_ + auVar92._12_4_;
            auVar92 = ZEXT1664(CONCAT412(iVar57,CONCAT48(iVar54,CONCAT44(iVar23,iVar102))));
            auStack_a8._0_4_ = auVar104._0_4_;
            auStack_a8._4_4_ = auVar104._4_4_;
            auStack_a8._8_4_ = auVar104._8_4_;
            auStack_a8._12_4_ = auVar104._12_4_;
            iVar100 = iVar100 + auVar65._0_4_;
            iVar89 = iVar89 + auVar65._4_4_;
            iVar97 = iVar97 + auVar65._8_4_;
            iVar106 = iVar106 + auVar65._12_4_;
            auStack_a8._0_4_ = auStack_a8._0_4_ + auVar64._0_4_;
            auStack_a8._4_4_ = auStack_a8._4_4_ + auVar64._4_4_;
            auStack_a8._8_4_ = auStack_a8._8_4_ + auVar64._8_4_;
            auStack_a8._12_4_ = auStack_a8._12_4_ + auVar64._12_4_;
            auVar104 = ZEXT1664(CONCAT412(auStack_a8._12_4_,
                                          CONCAT48(auStack_a8._8_4_,
                                                   CONCAT44(auStack_a8._4_4_,auStack_a8._0_4_))));
          } while ((param_4 >> 4) << 5 != uVar79);
          auVar24._0_4_ = iVar100 + iVar87 + auStack_a8._0_4_ + iVar93;
          auVar24._4_4_ = iVar89 + iVar95 + auStack_a8._4_4_ + iVar94;
          auVar24._8_4_ = iVar97 + iVar105 + auStack_a8._8_4_ + iVar96;
          auVar24._12_4_ = iVar106 + iVar101 + auStack_a8._12_4_ + iVar98;
          auVar58 = vpshufd_avx(auVar24,0xee);
          auVar25._0_4_ = auVar24._0_4_ + auVar58._0_4_;
          auVar25._4_4_ = auVar24._4_4_ + auVar58._4_4_;
          auVar25._8_4_ = auVar24._8_4_ + auVar58._8_4_;
          auVar25._12_4_ = auVar24._12_4_ + auVar58._12_4_;
          auVar58 = vpshufd_avx(auVar25,0x55);
          uVar73 = auVar25._0_4_ + auVar58._0_4_;
          auVar26._0_4_ = iVar102 + iVar91 + iVar99 + iVar81;
          auVar26._4_4_ = iVar23 + iVar22 + iVar103 + iVar85;
          auVar26._8_4_ = iVar54 + iVar53 + iVar52 + iVar86;
          auVar26._12_4_ = iVar57 + iVar56 + iVar55 + iVar90;
          auVar58 = vpshufd_avx(auVar26,0xee);
          auVar27._0_4_ = auVar26._0_4_ + auVar58._0_4_;
          auVar27._4_4_ = auVar26._4_4_ + auVar58._4_4_;
          auVar27._8_4_ = auVar26._8_4_ + auVar58._8_4_;
          auVar27._12_4_ = auVar26._12_4_ + auVar58._12_4_;
          auVar58 = vpshufd_avx(auVar27,0x55);
          uVar69 = auVar27._0_4_ + auVar58._0_4_;
          if (uVar76 != param_4) {
            uVar79 = (ulong)uVar76;
            if ((param_4 & 0xc) == 0) goto code_r0x00398b60;
            goto code_r0x00398a96;
          }
        }
        if (param_8 < 4) {
          uVar74 = 0x40000;
          uVar77 = 0x40000;
          uVar79 = 0;
code_r0x00398f70:
          do {
            iVar81 = (int)*(short *)(param_5 + uVar79 * 2);
            uVar77 = uVar77 + *(short *)(*(long *)(param_6 + uVar79 * 8) + uVar80 * 2) * iVar81;
            uVar82 = uVar79 + 1;
            uVar74 = uVar74 + *(short *)(*(long *)(param_7 + uVar79 * 8) + uVar80 * 2) * iVar81;
            uVar79 = uVar82;
          } while (param_8 != uVar82);
        }
        else if (param_8 < 0x10) {
          uVar74 = 0x40000;
          uVar77 = 0x40000;
          uVar79 = 0;
code_r0x00398e9d:
          auVar88 = ZEXT464(uVar74);
          auVar84 = ZEXT464(uVar77);
          do {
            auVar10._8_8_ = 0;
            auVar10._0_8_ = *(ulong *)(param_5 + uVar79 * 2);
            auVar65 = vpmovsxwd_avx(auVar10);
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar79 * 8) + uVar80 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar79 * 8) + uVar80 * 2),2);
            lVar17 = uVar79 * 8;
            lVar72 = uVar79 * 8;
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar79 * 8) +
                                                 uVar80 * 2),4);
            lVar70 = uVar79 * 8;
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar79 * 8) +
                                                 uVar80 * 2),6);
            lVar71 = uVar79 * 8;
            uVar79 = uVar79 + 4;
            auVar58 = vpmaddwd_avx(auVar65,auVar58);
            auVar36._0_4_ = auVar58._0_4_ + auVar84._0_4_;
            auVar36._4_4_ = auVar58._4_4_ + auVar84._4_4_;
            auVar36._8_4_ = auVar58._8_4_ + auVar84._8_4_;
            auVar36._12_4_ = auVar58._12_4_ + auVar84._12_4_;
            auVar84 = ZEXT1664(auVar36);
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar17) + uVar80 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar72) + uVar80 * 2),2)
            ;
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + lVar70) + uVar80 * 2),4
                                 );
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + lVar71) + uVar80 * 2),6
                                 );
            auVar58 = vpmaddwd_avx(auVar58,auVar65);
            auVar37._0_4_ = auVar58._0_4_ + auVar88._0_4_;
            auVar37._4_4_ = auVar58._4_4_ + auVar88._4_4_;
            auVar37._8_4_ = auVar58._8_4_ + auVar88._8_4_;
            auVar37._12_4_ = auVar58._12_4_ + auVar88._12_4_;
            auVar88 = ZEXT1664(auVar37);
          } while (uVar68 != uVar79);
          auVar58 = vpshufd_avx(auVar37,0xee);
          auVar38._0_4_ = auVar37._0_4_ + auVar58._0_4_;
          auVar38._4_4_ = auVar37._4_4_ + auVar58._4_4_;
          auVar38._8_4_ = auVar37._8_4_ + auVar58._8_4_;
          auVar38._12_4_ = auVar37._12_4_ + auVar58._12_4_;
          auVar58 = vpshufd_avx(auVar38,0x55);
          uVar74 = auVar38._0_4_ + auVar58._0_4_;
          auVar58 = vpshufd_avx(auVar36,0xee);
          auVar39._0_4_ = auVar36._0_4_ + auVar58._0_4_;
          auVar39._4_4_ = auVar36._4_4_ + auVar58._4_4_;
          auVar39._8_4_ = auVar36._8_4_ + auVar58._8_4_;
          auVar39._12_4_ = auVar36._12_4_ + auVar58._12_4_;
          auVar58 = vpshufd_avx(auVar39,0x55);
          uVar77 = auVar39._0_4_ + auVar58._0_4_;
          uVar79 = (ulong)uVar68;
          if (uVar68 != param_8) goto code_r0x00398f70;
        }
        else {
          iVar95 = 0;
          iVar97 = 0;
          iVar99 = 0;
          iVar87 = 0;
          iVar89 = 0;
          iVar90 = 0;
          iVar91 = 0;
          uVar79 = 0;
          iVar100 = 0;
          iVar86 = 0;
          iVar98 = 0;
          iVar102 = 0;
          iVar85 = 0;
          iVar96 = 0;
          iVar101 = 0;
          iVar103 = 0;
          auVar84 = ZEXT1664((undefined1  [16])0x0);
          auVar88 = ZEXT1664((undefined1  [16])0x0);
          auStack_a8 = (undefined1  [16])0x0;
          iVar93 = _UNK_005e48a0;
          iVar81 = _UNK_005e48a0;
          iVar94 = iVar95;
          iVar105 = iVar97;
          iVar106 = iVar99;
          do {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + uVar79);
            auVar61 = vpmovsxwd_avx(auVar6);
            lVar17 = uVar79 * 4;
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar79 * 4) + uVar80 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar79 * 4) + uVar80 * 2),2);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar79 * 4) +
                                                 uVar80 * 2),4);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar79 * 4) +
                                                 uVar80 * 2),6);
            auVar65 = vpmaddwd_avx(auVar61,auVar58);
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x20 + uVar79 * 4) + uVar80 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x28 + uVar79 * 4) + uVar80 * 2),2);
            iVar81 = auVar65._0_4_ + iVar81;
            iVar94 = auVar65._4_4_ + iVar94;
            iVar105 = auVar65._8_4_ + iVar105;
            iVar106 = auVar65._12_4_ + iVar106;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + 8 + uVar79);
            auVar62 = vpmovsxwd_avx(auVar7);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x30 + uVar79 * 4) +
                                                 uVar80 * 2),4);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x38 + uVar79 * 4) +
                                                 uVar80 * 2),6);
            auVar65 = vpmaddwd_avx(auVar62,auVar58);
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x40 + uVar79 * 4) + uVar80 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x48 + uVar79 * 4) + uVar80 * 2),2);
            iVar22 = auVar65._0_4_ + auVar84._0_4_;
            iVar52 = auVar65._4_4_ + auVar84._4_4_;
            iVar54 = auVar65._8_4_ + auVar84._8_4_;
            iVar56 = auVar65._12_4_ + auVar84._12_4_;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_5 + 0x10 + uVar79);
            auVar63 = vpmovsxwd_avx(auVar8);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x50 + uVar79 * 4) +
                                                 uVar80 * 2),4);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x58 + uVar79 * 4) +
                                                 uVar80 * 2),6);
            auVar65 = vpmaddwd_avx(auVar63,auVar58);
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x60 + uVar79 * 4) + uVar80 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x68 + uVar79 * 4) + uVar80 * 2),2);
            iVar23 = auVar65._0_4_ + auVar88._0_4_;
            iVar53 = auVar65._4_4_ + auVar88._4_4_;
            iVar55 = auVar65._8_4_ + auVar88._8_4_;
            iVar57 = auVar65._12_4_ + auVar88._12_4_;
            auVar9._8_8_ = 0;
            auVar9._0_8_ = *(ulong *)(param_5 + 0x18 + uVar79);
            auVar64 = vpmovsxwd_avx(auVar9);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x70 + uVar79 * 4) +
                                                 uVar80 * 2),4);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x78 + uVar79 * 4) +
                                                 uVar80 * 2),6);
            auVar65 = vpmaddwd_avx(auVar64,auVar58);
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + uVar79 * 4) + uVar80 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_7 + 8 + uVar79 * 4) + uVar80 * 2),2);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + uVar79 * 4) +
                                                 uVar80 * 2),4);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + uVar79 * 4) +
                                                 uVar80 * 2),6);
            auStack_a8._0_4_ = auStack_a8._0_4_ + auVar65._0_4_;
            auStack_a8._4_4_ = auStack_a8._4_4_ + auVar65._4_4_;
            auStack_a8._8_4_ = auStack_a8._8_4_ + auVar65._8_4_;
            auStack_a8._12_4_ = auStack_a8._12_4_ + auVar65._12_4_;
            auVar84 = ZEXT1664(CONCAT412(iVar56,CONCAT48(iVar54,CONCAT44(iVar52,iVar22))));
            auVar88 = ZEXT1664(CONCAT412(iVar57,CONCAT48(iVar55,CONCAT44(iVar53,iVar23))));
            auVar65 = vpmaddwd_avx(auVar61,auVar58);
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x20 + uVar79 * 4) + uVar80 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x28 + uVar79 * 4) + uVar80 * 2),2);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x30 + uVar79 * 4) +
                                                 uVar80 * 2),4);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x38 + uVar79 * 4) +
                                                 uVar80 * 2),6);
            iVar93 = auVar65._0_4_ + iVar93;
            iVar95 = auVar65._4_4_ + iVar95;
            iVar97 = auVar65._8_4_ + iVar97;
            iVar99 = auVar65._12_4_ + iVar99;
            auVar65 = vpmaddwd_avx(auVar58,auVar62);
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x40 + uVar79 * 4) + uVar80 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x48 + uVar79 * 4) + uVar80 * 2),2);
            iVar87 = auVar65._0_4_ + iVar87;
            iVar89 = auVar65._4_4_ + iVar89;
            iVar90 = auVar65._8_4_ + iVar90;
            iVar91 = auVar65._12_4_ + iVar91;
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x50 + uVar79 * 4) +
                                                 uVar80 * 2),4);
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x58 + uVar79 * 4) +
                                                 uVar80 * 2),6);
            auVar65 = vpmaddwd_avx(auVar63,auVar58);
            auVar58 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x60 + uVar79 * 4) + uVar80 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x68 + uVar79 * 4) + uVar80 * 2),2);
            lVar72 = uVar79 * 4;
            iVar100 = auVar65._0_4_ + iVar100;
            iVar86 = auVar65._4_4_ + iVar86;
            iVar98 = auVar65._8_4_ + iVar98;
            iVar102 = auVar65._12_4_ + iVar102;
            uVar79 = uVar79 + 0x20;
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x70 + lVar72) + uVar80 * 2),4
                                 );
            auVar58 = vpinsrw_avx(auVar58,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x78 + lVar17) + uVar80 * 2),6
                                 );
            auVar58 = vpmaddwd_avx(auVar58,auVar64);
            iVar85 = iVar85 + auVar58._0_4_;
            iVar96 = iVar96 + auVar58._4_4_;
            iVar101 = iVar101 + auVar58._8_4_;
            iVar103 = iVar103 + auVar58._12_4_;
          } while ((param_8 >> 4) << 5 != uVar79);
          auVar32._0_4_ = iVar85 + iVar100 + iVar87 + iVar93;
          auVar32._4_4_ = iVar96 + iVar86 + iVar89 + iVar95;
          auVar32._8_4_ = iVar101 + iVar98 + iVar90 + iVar97;
          auVar32._12_4_ = iVar103 + iVar102 + iVar91 + iVar99;
          auVar58 = vpshufd_avx(auVar32,0xee);
          auVar33._0_4_ = auVar32._0_4_ + auVar58._0_4_;
          auVar33._4_4_ = auVar32._4_4_ + auVar58._4_4_;
          auVar33._8_4_ = auVar32._8_4_ + auVar58._8_4_;
          auVar33._12_4_ = auVar32._12_4_ + auVar58._12_4_;
          auVar58 = vpshufd_avx(auVar33,0x55);
          uVar74 = auVar33._0_4_ + auVar58._0_4_;
          auVar34._0_4_ = iVar23 + iVar81 + iVar22 + auStack_a8._0_4_;
          auVar34._4_4_ = iVar53 + iVar94 + iVar52 + auStack_a8._4_4_;
          auVar34._8_4_ = iVar55 + iVar105 + iVar54 + auStack_a8._8_4_;
          auVar34._12_4_ = iVar57 + iVar106 + iVar56 + auStack_a8._12_4_;
          auVar58 = vpshufd_avx(auVar34,0xee);
          auVar35._0_4_ = auVar34._0_4_ + auVar58._0_4_;
          auVar35._4_4_ = auVar34._4_4_ + auVar58._4_4_;
          auVar35._8_4_ = auVar34._8_4_ + auVar58._8_4_;
          auVar35._12_4_ = auVar34._12_4_ + auVar58._12_4_;
          auVar58 = vpshufd_avx(auVar35,0x55);
          uVar77 = auVar35._0_4_ + auVar58._0_4_;
          if (uVar67 != param_8) {
            uVar79 = (ulong)uVar67;
            if ((param_8 & 0xc) == 0) goto code_r0x00398f70;
            goto code_r0x00398e9d;
          }
        }
        uVar79 = uVar80 + 1;
        lVar70 = (long)((int)uVar69 >> 0x13);
        lVar83 = (long)*(int *)(param_1 + 0x1680 + (long)((int)uVar74 >> 0x13) * 4) +
                 *(long *)(param_1 + 0x5a80 + (long)((int)uVar77 >> 0x13) * 8);
        lVar17 = *(long *)(param_1 + 0x3280 + (long)((int)uVar74 >> 0x13) * 8);
        lVar72 = *(long *)(param_1 + 0x8280 + (long)((int)uVar77 >> 0x13) * 8);
        lVar71 = (long)((int)uVar73 >> 0x13);
        *(int *)(param_10 + uVar80 * 8) =
             *(int *)(lVar83 + lVar70 * 4) + *(int *)(lVar17 + lVar70 * 4) +
             *(int *)(lVar72 + lVar70 * 4);
        *(int *)(param_10 + 4 + uVar80 * 8) =
             *(int *)(lVar83 + lVar71 * 4) + *(int *)(lVar17 + lVar71 * 4) +
             *(int *)(lVar72 + lVar71 * 4);
        uVar80 = uVar79;
      } while (uVar79 != uVar78);
    }
  }
  return;
}

