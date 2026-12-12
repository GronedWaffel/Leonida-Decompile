/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x003977f7) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgba32_1_X_c(long param_1,long param_2,long param_3,uint param_4,long param_5,long param_6,
                     long param_7,uint param_8,long param_9,long param_10,int param_11)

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
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  int iVar39;
  int iVar44;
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
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  byte bVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  uint uVar68;
  long lVar71;
  uint uVar72;
  uint uVar73;
  ulong uVar74;
  uint uVar75;
  int iVar76;
  long lVar77;
  uint uVar78;
  ulong uVar79;
  ulong uVar80;
  ulong uVar81;
  undefined1 auVar82 [64];
  int iVar84;
  int iVar85;
  int iVar86;
  undefined1 auVar83 [64];
  undefined1 auVar87 [64];
  undefined1 auVar88 [64];
  int iVar89;
  int iVar90;
  int iVar91;
  int iVar92;
  int iVar93;
  int iVar94;
  int iVar95;
  int iVar96;
  undefined1 auVar97 [64];
  undefined1 auStack_b8 [16];
  long lStack_88;
  long lStack_80;
  undefined1 auStack_78 [16];
  ulong uVar69;
  ulong uVar70;
  
  uVar64 = param_11 + 1 >> 1;
  if (0 < (int)uVar64) {
    uVar81 = 0;
    uVar65 = param_4 & 0x7ffffff0;
    uVar69 = (ulong)uVar65;
    uVar74 = (ulong)((param_4 >> 4) << 5);
    uVar66 = param_4 & 0x7ffffffc;
    uVar70 = (ulong)uVar66;
    uVar67 = param_8 & 0x7ffffff0;
    uVar68 = param_8 & 0x7ffffffc;
    do {
      if ((int)param_4 < 1) {
        lStack_88 = 0;
        lStack_80 = 0;
        if ((int)param_8 < 1) goto code_r0x003977ca;
code_r0x00397b84:
        if (param_8 < 4) {
          uVar72 = 0x40000;
          uVar75 = 0x40000;
          uVar79 = 0;
code_r0x00397f70:
          do {
            iVar76 = (int)*(short *)(param_5 + uVar79 * 2);
            uVar75 = uVar75 + *(short *)(*(long *)(param_6 + uVar79 * 8) + uVar81 * 2) * iVar76;
            uVar80 = uVar79 + 1;
            uVar72 = uVar72 + *(short *)(*(long *)(param_7 + uVar79 * 8) + uVar81 * 2) * iVar76;
            uVar79 = uVar80;
          } while (param_8 != uVar80);
        }
        else if (param_8 < 0x10) {
          uVar72 = 0x40000;
          uVar75 = 0x40000;
          uVar79 = 0;
code_r0x00397e90:
          auVar83 = ZEXT464(uVar72);
          auVar82 = ZEXT464(uVar75);
          do {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + uVar79 * 2);
            auVar62 = vpmovsxwd_avx(auVar6);
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar79 * 8) + uVar81 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar79 * 8) + uVar81 * 2),2);
            lVar77 = uVar79 * 8;
            lVar15 = uVar79 * 8;
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar79 * 8) +
                                                 uVar81 * 2),4);
            lVar71 = uVar79 * 8;
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar79 * 8) +
                                                 uVar81 * 2),6);
            lVar13 = uVar79 * 8;
            uVar79 = uVar79 + 4;
            auVar56 = vpmaddwd_avx(auVar62,auVar56);
            auVar26._0_4_ = auVar56._0_4_ + auVar82._0_4_;
            auVar26._4_4_ = auVar56._4_4_ + auVar82._4_4_;
            auVar26._8_4_ = auVar56._8_4_ + auVar82._8_4_;
            auVar26._12_4_ = auVar56._12_4_ + auVar82._12_4_;
            auVar82 = ZEXT1664(auVar26);
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar77) + uVar81 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar15) + uVar81 * 2),2)
            ;
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + lVar71) + uVar81 * 2),4
                                 );
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + lVar13) + uVar81 * 2),6
                                 );
            auVar56 = vpmaddwd_avx(auVar56,auVar62);
            auVar27._0_4_ = auVar56._0_4_ + auVar83._0_4_;
            auVar27._4_4_ = auVar56._4_4_ + auVar83._4_4_;
            auVar27._8_4_ = auVar56._8_4_ + auVar83._8_4_;
            auVar27._12_4_ = auVar56._12_4_ + auVar83._12_4_;
            auVar83 = ZEXT1664(auVar27);
          } while (uVar68 != uVar79);
          auVar56 = vpshufd_avx(auVar27,0xee);
          auVar28._0_4_ = auVar27._0_4_ + auVar56._0_4_;
          auVar28._4_4_ = auVar27._4_4_ + auVar56._4_4_;
          auVar28._8_4_ = auVar27._8_4_ + auVar56._8_4_;
          auVar28._12_4_ = auVar27._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar28,0x55);
          uVar72 = auVar28._0_4_ + auVar56._0_4_;
          auVar56 = vpshufd_avx(auVar26,0xee);
          auVar29._0_4_ = auVar26._0_4_ + auVar56._0_4_;
          auVar29._4_4_ = auVar26._4_4_ + auVar56._4_4_;
          auVar29._8_4_ = auVar26._8_4_ + auVar56._8_4_;
          auVar29._12_4_ = auVar26._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar29,0x55);
          uVar75 = auVar29._0_4_ + auVar56._0_4_;
          uVar79 = (ulong)uVar68;
          if (uVar68 != param_8) goto code_r0x00397f70;
        }
        else {
          auVar87 = ZEXT464(_UNK_005e48a0);
          iVar76 = 0;
          iVar84 = 0;
          iVar85 = 0;
          iVar86 = 0;
          uVar79 = 0;
          iVar89 = 0;
          iVar91 = 0;
          iVar92 = 0;
          iVar93 = 0;
          iVar90 = 0;
          iVar94 = 0;
          iVar95 = 0;
          iVar96 = 0;
          auVar82 = ZEXT1664((undefined1  [16])0x0);
          auVar83 = ZEXT1664((undefined1  [16])0x0);
          auStack_b8 = (undefined1  [16])0x0;
          auVar56 = ZEXT416(_UNK_005e48a0);
          do {
            auVar2._8_8_ = 0;
            auVar2._0_8_ = *(ulong *)(param_5 + uVar79);
            auVar60 = vpmovsxwd_avx(auVar2);
            auVar62 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar79 * 4) + uVar81 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar79 * 4) + uVar81 * 2),2);
            auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar79 * 4) +
                                                 uVar81 * 2),4);
            auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar79 * 4) +
                                                 uVar81 * 2),6);
            auVar54 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x20 + uVar79 * 4) + uVar81 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x28 + uVar79 * 4) + uVar81 * 2),2);
            auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x30 + uVar79 * 4) +
                                                 uVar81 * 2),4);
            auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x38 + uVar79 * 4) +
                                                 uVar81 * 2),6);
            auVar55 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x40 + uVar79 * 4) + uVar81 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x48 + uVar79 * 4) + uVar81 * 2),2);
            auVar57 = vpmaddwd_avx(auVar60,auVar62);
            auVar62 = vpinsrw_avx(auVar55,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x50 + uVar79 * 4) +
                                                 uVar81 * 2),4);
            iVar16 = auVar57._0_4_ + auVar87._0_4_;
            iVar41 = auVar57._4_4_ + auVar87._4_4_;
            iVar44 = auVar57._8_4_ + auVar87._8_4_;
            iVar47 = auVar57._12_4_ + auVar87._12_4_;
            auVar87 = ZEXT1664(CONCAT412(iVar47,CONCAT48(iVar44,CONCAT44(iVar41,iVar16))));
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_5 + 8 + uVar79);
            auVar57 = vpmovsxwd_avx(auVar3);
            auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x58 + uVar79 * 4) +
                                                 uVar81 * 2),6);
            auVar55 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x60 + uVar79 * 4) + uVar81 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x68 + uVar79 * 4) + uVar81 * 2),2);
            auVar55 = vpinsrw_avx(auVar55,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x70 + uVar79 * 4) +
                                                 uVar81 * 2),4);
            auVar54 = vpmaddwd_avx(auVar57,auVar54);
            auStack_78 = vpinsrw_avx(auVar55,(uint)*(ushort *)
                                                    (*(long *)(param_6 + 0x78 + uVar79 * 4) +
                                                    uVar81 * 2),6);
            iVar39 = auVar54._0_4_ + auVar82._0_4_;
            iVar42 = auVar54._4_4_ + auVar82._4_4_;
            iVar45 = auVar54._8_4_ + auVar82._8_4_;
            iVar48 = auVar54._12_4_ + auVar82._12_4_;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_5 + 0x10 + uVar79);
            auVar61 = vpmovsxwd_avx(auVar4);
            auVar54 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + uVar79 * 4) + uVar81 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_7 + 8 + uVar79 * 4) + uVar81 * 2),2);
            auVar55 = vpmaddwd_avx(auVar61,auVar62);
            auVar62 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + uVar79 * 4) +
                                                 uVar81 * 2),4);
            iVar40 = auVar55._0_4_ + auVar83._0_4_;
            iVar43 = auVar55._4_4_ + auVar83._4_4_;
            iVar46 = auVar55._8_4_ + auVar83._8_4_;
            iVar49 = auVar55._12_4_ + auVar83._12_4_;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + 0x18 + uVar79);
            auVar59 = vpmovsxwd_avx(auVar5);
            auVar55 = vpmaddwd_avx(auVar59,auStack_78);
            auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + uVar79 * 4) +
                                                 uVar81 * 2),6);
            auVar54 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x20 + uVar79 * 4) + uVar81 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x28 + uVar79 * 4) + uVar81 * 2),2);
            auStack_b8._0_4_ = auStack_b8._0_4_ + auVar55._0_4_;
            auStack_b8._4_4_ = auStack_b8._4_4_ + auVar55._4_4_;
            auStack_b8._8_4_ = auStack_b8._8_4_ + auVar55._8_4_;
            auStack_b8._12_4_ = auStack_b8._12_4_ + auVar55._12_4_;
            auVar82 = ZEXT1664(CONCAT412(iVar48,CONCAT48(iVar45,CONCAT44(iVar42,iVar39))));
            auVar83 = ZEXT1664(CONCAT412(iVar49,CONCAT48(iVar46,CONCAT44(iVar43,iVar40))));
            auVar55 = vpmaddwd_avx(auVar60,auVar62);
            auVar62 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x30 + uVar79 * 4) +
                                                 uVar81 * 2),4);
            auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x38 + uVar79 * 4) +
                                                 uVar81 * 2),6);
            auVar54 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x40 + uVar79 * 4) + uVar81 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x48 + uVar79 * 4) + uVar81 * 2),2);
            auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x50 + uVar79 * 4) +
                                                 uVar81 * 2),4);
            auVar21._0_4_ = auVar55._0_4_ + auVar56._0_4_;
            auVar21._4_4_ = auVar55._4_4_ + auVar56._4_4_;
            auVar21._8_4_ = auVar55._8_4_ + auVar56._8_4_;
            auVar21._12_4_ = auVar55._12_4_ + auVar56._12_4_;
            auVar56 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x58 + uVar79 * 4) +
                                                 uVar81 * 2),6);
            auVar54 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x60 + uVar79 * 4) + uVar81 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x68 + uVar79 * 4) + uVar81 * 2),2);
            lVar77 = uVar79 * 4;
            lVar15 = uVar79 * 4;
            auVar55 = vpmaddwd_avx(auVar62,auVar57);
            uVar79 = uVar79 + 0x20;
            auVar62 = vpinsrw_avx(auVar54,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x70 + lVar77) + uVar81 * 2),4
                                 );
            iVar76 = auVar55._0_4_ + iVar76;
            iVar84 = auVar55._4_4_ + iVar84;
            iVar85 = auVar55._8_4_ + iVar85;
            iVar86 = auVar55._12_4_ + iVar86;
            auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x78 + lVar15) + uVar81 * 2),6
                                 );
            auVar56 = vpmaddwd_avx(auVar61,auVar56);
            iVar89 = auVar56._0_4_ + iVar89;
            iVar91 = auVar56._4_4_ + iVar91;
            iVar92 = auVar56._8_4_ + iVar92;
            iVar93 = auVar56._12_4_ + iVar93;
            auVar56 = vpmaddwd_avx(auVar62,auVar59);
            iVar90 = iVar90 + auVar56._0_4_;
            iVar94 = iVar94 + auVar56._4_4_;
            iVar95 = iVar95 + auVar56._8_4_;
            iVar96 = iVar96 + auVar56._12_4_;
            auVar56 = auVar21;
          } while ((param_8 >> 4) << 5 != uVar79);
          auVar22._0_4_ = iVar90 + iVar89 + iVar76 + auVar21._0_4_;
          auVar22._4_4_ = iVar94 + iVar91 + iVar84 + auVar21._4_4_;
          auVar22._8_4_ = iVar95 + iVar92 + iVar85 + auVar21._8_4_;
          auVar22._12_4_ = iVar96 + iVar93 + iVar86 + auVar21._12_4_;
          auVar56 = vpshufd_avx(auVar22,0xee);
          auVar23._0_4_ = auVar22._0_4_ + auVar56._0_4_;
          auVar23._4_4_ = auVar22._4_4_ + auVar56._4_4_;
          auVar23._8_4_ = auVar22._8_4_ + auVar56._8_4_;
          auVar23._12_4_ = auVar22._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar23,0x55);
          uVar72 = auVar23._0_4_ + auVar56._0_4_;
          auVar24._0_4_ = iVar40 + iVar16 + iVar39 + auStack_b8._0_4_;
          auVar24._4_4_ = iVar43 + iVar41 + iVar42 + auStack_b8._4_4_;
          auVar24._8_4_ = iVar46 + iVar44 + iVar45 + auStack_b8._8_4_;
          auVar24._12_4_ = iVar49 + iVar47 + iVar48 + auStack_b8._12_4_;
          auVar56 = vpshufd_avx(auVar24,0xee);
          auVar25._0_4_ = auVar24._0_4_ + auVar56._0_4_;
          auVar25._4_4_ = auVar24._4_4_ + auVar56._4_4_;
          auVar25._8_4_ = auVar24._8_4_ + auVar56._8_4_;
          auVar25._12_4_ = auVar24._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar25,0x55);
          uVar75 = auVar25._0_4_ + auVar56._0_4_;
          if (uVar67 != param_8) {
            uVar79 = (ulong)uVar67;
            if ((param_8 & 0xc) == 0) goto code_r0x00397f70;
            goto code_r0x00397e90;
          }
        }
        lVar77 = (long)(((int)uVar75 >> 0x13) + 0x200);
        auStack_78._0_8_ = (long)(((int)uVar72 >> 0x13) + 0x200);
        if (0 < (int)param_4) goto code_r0x00397fc5;
code_r0x003977e2:
        uVar72 = 0;
        uVar75 = 0;
      }
      else {
        if (param_4 < 4) {
          uVar72 = 0x40000;
          uVar75 = 0x40000;
          uVar79 = 0;
code_r0x00397b30:
          do {
            lVar77 = *(long *)(param_3 + uVar79 * 8);
            iVar76 = (int)*(short *)(param_2 + uVar79 * 2);
            uVar79 = uVar79 + 1;
            uVar75 = uVar75 + *(short *)(lVar77 + uVar81 * 4) * iVar76;
            uVar72 = uVar72 + *(short *)(lVar77 + 2 + uVar81 * 4) * iVar76;
          } while (param_4 != uVar79);
        }
        else if (param_4 < 0x10) {
          uVar72 = 0x40000;
          uVar75 = 0x40000;
          uVar79 = 0;
code_r0x00397a70:
          auVar83 = ZEXT464(uVar72);
          auVar82 = ZEXT464(uVar75);
          do {
            lVar77 = *(long *)(param_3 + uVar79 * 8);
            lVar15 = *(long *)(param_3 + 8 + uVar79 * 8);
            lVar71 = *(long *)(param_3 + 0x10 + uVar79 * 8);
            lVar13 = *(long *)(param_3 + 0x18 + uVar79 * 8);
            auVar1._8_8_ = 0;
            auVar1._0_8_ = *(ulong *)(param_2 + uVar79 * 2);
            auVar62 = vpmovsxwd_avx(auVar1);
            uVar79 = uVar79 + 4;
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar77 + uVar81 * 4)),
                                  (uint)*(ushort *)(lVar15 + uVar81 * 4),2);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar71 + uVar81 * 4),4);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar13 + uVar81 * 4),6);
            auVar56 = vpmaddwd_avx(auVar62,auVar56);
            auVar17._0_4_ = auVar56._0_4_ + auVar82._0_4_;
            auVar17._4_4_ = auVar56._4_4_ + auVar82._4_4_;
            auVar17._8_4_ = auVar56._8_4_ + auVar82._8_4_;
            auVar17._12_4_ = auVar56._12_4_ + auVar82._12_4_;
            auVar82 = ZEXT1664(auVar17);
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar77 + 2 + uVar81 * 4)),
                                  (uint)*(ushort *)(lVar15 + 2 + uVar81 * 4),2);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar71 + 2 + uVar81 * 4),4);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar13 + 2 + uVar81 * 4),6);
            auVar56 = vpmaddwd_avx(auVar56,auVar62);
            auVar18._0_4_ = auVar56._0_4_ + auVar83._0_4_;
            auVar18._4_4_ = auVar56._4_4_ + auVar83._4_4_;
            auVar18._8_4_ = auVar56._8_4_ + auVar83._8_4_;
            auVar18._12_4_ = auVar56._12_4_ + auVar83._12_4_;
            auVar83 = ZEXT1664(auVar18);
          } while (uVar70 != uVar79);
          auVar56 = vpshufd_avx(auVar18,0xee);
          auVar19._0_4_ = auVar18._0_4_ + auVar56._0_4_;
          auVar19._4_4_ = auVar18._4_4_ + auVar56._4_4_;
          auVar19._8_4_ = auVar18._8_4_ + auVar56._8_4_;
          auVar19._12_4_ = auVar18._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar19,0x55);
          uVar72 = auVar19._0_4_ + auVar56._0_4_;
          auVar56 = vpshufd_avx(auVar17,0xee);
          auVar20._0_4_ = auVar17._0_4_ + auVar56._0_4_;
          auVar20._4_4_ = auVar17._4_4_ + auVar56._4_4_;
          auVar20._8_4_ = auVar17._8_4_ + auVar56._8_4_;
          auVar20._12_4_ = auVar17._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar20,0x55);
          uVar75 = auVar20._0_4_ + auVar56._0_4_;
          uVar79 = uVar70;
          if (uVar66 != param_4) goto code_r0x00397b30;
        }
        else {
          auVar82 = ZEXT464(_UNK_005e48a0);
          auVar97 = ZEXT1264(ZEXT812(0));
          uVar79 = 0;
          iVar76 = 0;
          iVar90 = 0;
          iVar91 = 0;
          iVar85 = 0;
          iVar89 = 0;
          iVar84 = 0;
          iVar94 = 0;
          iVar92 = 0;
          auVar83 = ZEXT1664((undefined1  [16])0x0);
          auVar87 = ZEXT1664((undefined1  [16])0x0);
          auVar88 = ZEXT1664((undefined1  [16])0x0);
          auVar56 = ZEXT416(_UNK_005e48a0);
          do {
            lVar77 = *(long *)(param_3 + uVar79 * 4);
            lVar15 = *(long *)(param_3 + 0x20 + uVar79 * 4);
            auVar62._8_8_ = 0;
            auVar62._0_8_ = *(ulong *)(param_2 + uVar79);
            auVar58 = vpmovsxwd_avx(auVar62);
            lVar71 = *(long *)(param_3 + 0x40 + uVar79 * 4);
            lVar13 = *(long *)(param_3 + 0x60 + uVar79 * 4);
            lVar14 = *(long *)(param_3 + 8 + uVar79 * 4);
            auVar62 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar77 + uVar81 * 4)),
                                  (uint)*(ushort *)(lVar14 + uVar81 * 4),2);
            auVar54 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar77 + 2 + uVar81 * 4)),
                                  (uint)*(ushort *)(lVar14 + 2 + uVar81 * 4),2);
            lVar77 = *(long *)(param_3 + 0x10 + uVar79 * 4);
            auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar77 + uVar81 * 4),4);
            auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)(lVar77 + 2 + uVar81 * 4),4);
            lVar77 = *(long *)(param_3 + 0x18 + uVar79 * 4);
            auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar77 + uVar81 * 4),6);
            auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)(lVar77 + 2 + uVar81 * 4),6);
            lVar77 = *(long *)(param_3 + 0x28 + uVar79 * 4);
            lVar14 = *(long *)(param_3 + 0x30 + uVar79 * 4);
            lVar12 = *(long *)(param_3 + 0x68 + uVar79 * 4);
            auVar55 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar15 + uVar81 * 4)),
                                  (uint)*(ushort *)(lVar77 + uVar81 * 4),2);
            auVar57 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar15 + 2 + uVar81 * 4)),
                                  (uint)*(ushort *)(lVar77 + 2 + uVar81 * 4),2);
            lVar77 = *(long *)(param_3 + 0x38 + uVar79 * 4);
            auVar60 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar13 + uVar81 * 4)),
                                  (uint)*(ushort *)(lVar12 + uVar81 * 4),2);
            auVar61 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar13 + 2 + uVar81 * 4)),
                                  (uint)*(ushort *)(lVar12 + 2 + uVar81 * 4),2);
            lVar15 = *(long *)(param_3 + 0x78 + uVar79 * 4);
            auVar59 = vpmaddwd_avx(auVar62,auVar58);
            auVar62 = vpinsrw_avx(auVar55,(uint)*(ushort *)(lVar14 + uVar81 * 4),4);
            auVar55 = vpinsrw_avx(auVar57,(uint)*(ushort *)(lVar14 + 2 + uVar81 * 4),4);
            lVar13 = *(long *)(param_3 + 0x50 + uVar79 * 4);
            auVar58 = vpmaddwd_avx(auVar54,auVar58);
            auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar77 + uVar81 * 4),6);
            auVar55 = vpinsrw_avx(auVar55,(uint)*(ushort *)(lVar77 + 2 + uVar81 * 4),6);
            lVar77 = *(long *)(param_3 + 0x48 + uVar79 * 4);
            iVar95 = auVar59._0_4_ + auVar82._0_4_;
            iVar16 = auVar59._4_4_ + auVar82._4_4_;
            iVar42 = auVar59._8_4_ + auVar82._8_4_;
            iVar46 = auVar59._12_4_ + auVar82._12_4_;
            auVar82 = ZEXT1664(CONCAT412(iVar46,CONCAT48(iVar42,CONCAT44(iVar16,iVar95))));
            auVar54._8_8_ = 0;
            auVar54._0_8_ = *(ulong *)(param_2 + 8 + uVar79);
            auVar1 = vpmovsxwd_avx(auVar54);
            auVar57._0_4_ = auVar58._0_4_ + auVar56._0_4_;
            auVar57._4_4_ = auVar58._4_4_ + auVar56._4_4_;
            auVar57._8_4_ = auVar58._8_4_ + auVar56._8_4_;
            auVar57._12_4_ = auVar58._12_4_ + auVar56._12_4_;
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar71 + uVar81 * 4)),
                                  (uint)*(ushort *)(lVar77 + uVar81 * 4),2);
            auVar54 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar71 + 2 + uVar81 * 4)),
                                  (uint)*(ushort *)(lVar77 + 2 + uVar81 * 4),2);
            lVar77 = *(long *)(param_3 + 0x58 + uVar79 * 4);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar13 + uVar81 * 4),4);
            auVar59 = vpmaddwd_avx(auVar1,auVar62);
            auVar62 = vpinsrw_avx(auVar54,(uint)*(ushort *)(lVar13 + 2 + uVar81 * 4),4);
            auVar58 = vpmaddwd_avx(auVar55,auVar1);
            iVar86 = auVar59._0_4_ + auVar83._0_4_;
            iVar39 = auVar59._4_4_ + auVar83._4_4_;
            iVar43 = auVar59._8_4_ + auVar83._8_4_;
            iVar47 = auVar59._12_4_ + auVar83._12_4_;
            auVar83 = ZEXT1664(CONCAT412(iVar47,CONCAT48(iVar43,CONCAT44(iVar39,iVar86))));
            auVar54 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar77 + uVar81 * 4),6);
            auVar56._8_8_ = 0;
            auVar56._0_8_ = *(ulong *)(param_2 + 0x10 + uVar79);
            auVar59 = vpmovsxwd_avx(auVar56);
            auVar56 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar77 + 2 + uVar81 * 4),6);
            lVar77 = *(long *)(param_3 + 0x70 + uVar79 * 4);
            auVar62 = vpinsrw_avx(auVar60,(uint)*(ushort *)(lVar77 + uVar81 * 4),4);
            auVar55 = vpinsrw_avx(auVar61,(uint)*(ushort *)(lVar77 + 2 + uVar81 * 4),4);
            auVar60 = vpmaddwd_avx(auVar59,auVar54);
            auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar15 + uVar81 * 4),6);
            auVar54 = vpinsrw_avx(auVar55,(uint)*(ushort *)(lVar15 + 2 + uVar81 * 4),6);
            auVar56 = vpmaddwd_avx(auVar56,auVar59);
            iVar93 = auVar60._0_4_ + auVar87._0_4_;
            iVar40 = auVar60._4_4_ + auVar87._4_4_;
            iVar44 = auVar60._8_4_ + auVar87._8_4_;
            iVar48 = auVar60._12_4_ + auVar87._12_4_;
            auVar87 = ZEXT1664(CONCAT412(iVar48,CONCAT48(iVar44,CONCAT44(iVar40,iVar93))));
            auVar55._8_8_ = 0;
            auVar55._0_8_ = *(ulong *)(param_2 + 0x18 + uVar79);
            auVar55 = vpmovsxwd_avx(auVar55);
            iVar76 = auVar56._0_4_ + iVar76;
            iVar90 = auVar56._4_4_ + iVar90;
            iVar91 = auVar56._8_4_ + iVar91;
            iVar85 = auVar56._12_4_ + iVar85;
            uVar79 = uVar79 + 0x20;
            auVar56 = vpmaddwd_avx(auVar55,auVar62);
            auVar62 = vpmaddwd_avx(auVar55,auVar54);
            iVar96 = auVar56._0_4_ + auVar88._0_4_;
            iVar41 = auVar56._4_4_ + auVar88._4_4_;
            iVar45 = auVar56._8_4_ + auVar88._8_4_;
            iVar49 = auVar56._12_4_ + auVar88._12_4_;
            auVar88 = ZEXT1664(CONCAT412(iVar49,CONCAT48(iVar45,CONCAT44(iVar41,iVar96))));
            auStack_b8._0_4_ = auVar97._0_4_;
            auStack_b8._4_4_ = auVar97._4_4_;
            auStack_b8._8_4_ = auVar97._8_4_;
            auStack_b8._12_4_ = auVar97._12_4_;
            iVar89 = iVar89 + auVar62._0_4_;
            iVar84 = iVar84 + auVar62._4_4_;
            iVar94 = iVar94 + auVar62._8_4_;
            iVar92 = iVar92 + auVar62._12_4_;
            auStack_b8._0_4_ = auStack_b8._0_4_ + auVar58._0_4_;
            auStack_b8._4_4_ = auStack_b8._4_4_ + auVar58._4_4_;
            auStack_b8._8_4_ = auStack_b8._8_4_ + auVar58._8_4_;
            auStack_b8._12_4_ = auStack_b8._12_4_ + auVar58._12_4_;
            auVar97 = ZEXT1664(CONCAT412(auStack_b8._12_4_,
                                         CONCAT48(auStack_b8._8_4_,
                                                  CONCAT44(auStack_b8._4_4_,auStack_b8._0_4_))));
            auVar56 = auVar57;
          } while (uVar74 != uVar79);
          auVar60._0_4_ = iVar89 + iVar76 + auStack_b8._0_4_ + auVar57._0_4_;
          auVar60._4_4_ = iVar84 + iVar90 + auStack_b8._4_4_ + auVar57._4_4_;
          auVar60._8_4_ = iVar94 + iVar91 + auStack_b8._8_4_ + auVar57._8_4_;
          auVar60._12_4_ = iVar92 + iVar85 + auStack_b8._12_4_ + auVar57._12_4_;
          auVar56 = vpshufd_avx(auVar60,0xee);
          auVar61._0_4_ = auVar60._0_4_ + auVar56._0_4_;
          auVar61._4_4_ = auVar60._4_4_ + auVar56._4_4_;
          auVar61._8_4_ = auVar60._8_4_ + auVar56._8_4_;
          auVar61._12_4_ = auVar60._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar61,0x55);
          uVar72 = auVar61._0_4_ + auVar56._0_4_;
          auVar59._0_4_ = iVar96 + iVar93 + iVar86 + iVar95;
          auVar59._4_4_ = iVar41 + iVar40 + iVar39 + iVar16;
          auVar59._8_4_ = iVar45 + iVar44 + iVar43 + iVar42;
          auVar59._12_4_ = iVar49 + iVar48 + iVar47 + iVar46;
          auVar56 = vpshufd_avx(auVar59,0xee);
          auVar58._0_4_ = auVar59._0_4_ + auVar56._0_4_;
          auVar58._4_4_ = auVar59._4_4_ + auVar56._4_4_;
          auVar58._8_4_ = auVar59._8_4_ + auVar56._8_4_;
          auVar58._12_4_ = auVar59._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar58,0x55);
          uVar75 = auVar58._0_4_ + auVar56._0_4_;
          if (uVar65 != param_4) {
            uVar79 = uVar69;
            if ((param_4 & 0xc) == 0) goto code_r0x00397b30;
            goto code_r0x00397a70;
          }
        }
        lStack_88 = (long)((int)uVar75 >> 0x13);
        lStack_80 = (long)((int)uVar72 >> 0x13);
        if (0 < (int)param_8) goto code_r0x00397b84;
code_r0x003977ca:
        lVar77 = 0x200;
        auStack_78._0_8_ = 0x200;
        if ((int)param_4 < 1) goto code_r0x003977e2;
code_r0x00397fc5:
        if (param_4 < 4) {
          uVar73 = 0x40000;
          uVar78 = 0x40000;
          uVar79 = 0;
code_r0x00398320:
          do {
            lVar15 = *(long *)(param_9 + uVar79 * 8);
            iVar76 = (int)*(short *)(param_2 + uVar79 * 2);
            uVar79 = uVar79 + 1;
            uVar73 = uVar73 + *(short *)(lVar15 + uVar81 * 4) * iVar76;
            uVar78 = uVar78 + *(short *)(lVar15 + 2 + uVar81 * 4) * iVar76;
          } while (param_4 != uVar79);
        }
        else if (param_4 < 0x10) {
          uVar73 = 0x40000;
          uVar78 = 0x40000;
          uVar79 = 0;
code_r0x0039825c:
          auVar83 = ZEXT464(uVar73);
          auVar82 = ZEXT464(uVar78);
          do {
            lVar15 = *(long *)(param_9 + uVar79 * 8);
            lVar71 = *(long *)(param_9 + 8 + uVar79 * 8);
            lVar13 = *(long *)(param_9 + 0x10 + uVar79 * 8);
            lVar14 = *(long *)(param_9 + 0x18 + uVar79 * 8);
            auVar11._8_8_ = 0;
            auVar11._0_8_ = *(ulong *)(param_2 + uVar79 * 2);
            auVar62 = vpmovsxwd_avx(auVar11);
            uVar79 = uVar79 + 4;
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar15 + uVar81 * 4)),
                                  (uint)*(ushort *)(lVar71 + uVar81 * 4),2);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar13 + uVar81 * 4),4);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar14 + uVar81 * 4),6);
            auVar56 = vpmaddwd_avx(auVar62,auVar56);
            auVar35._0_4_ = auVar56._0_4_ + auVar83._0_4_;
            auVar35._4_4_ = auVar56._4_4_ + auVar83._4_4_;
            auVar35._8_4_ = auVar56._8_4_ + auVar83._8_4_;
            auVar35._12_4_ = auVar56._12_4_ + auVar83._12_4_;
            auVar83 = ZEXT1664(auVar35);
            auVar56 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar15 + 2 + uVar81 * 4)),
                                  (uint)*(ushort *)(lVar71 + 2 + uVar81 * 4),2);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar13 + 2 + uVar81 * 4),4);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar14 + 2 + uVar81 * 4),6);
            auVar56 = vpmaddwd_avx(auVar56,auVar62);
            auVar36._0_4_ = auVar56._0_4_ + auVar82._0_4_;
            auVar36._4_4_ = auVar56._4_4_ + auVar82._4_4_;
            auVar36._8_4_ = auVar56._8_4_ + auVar82._8_4_;
            auVar36._12_4_ = auVar56._12_4_ + auVar82._12_4_;
            auVar82 = ZEXT1664(auVar36);
          } while (uVar70 != uVar79);
          auVar56 = vpshufd_avx(auVar35,0xee);
          auVar37._0_4_ = auVar35._0_4_ + auVar56._0_4_;
          auVar37._4_4_ = auVar35._4_4_ + auVar56._4_4_;
          auVar37._8_4_ = auVar35._8_4_ + auVar56._8_4_;
          auVar37._12_4_ = auVar35._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar37,0x55);
          uVar73 = auVar37._0_4_ + auVar56._0_4_;
          auVar56 = vpshufd_avx(auVar36,0xee);
          auVar38._0_4_ = auVar36._0_4_ + auVar56._0_4_;
          auVar38._4_4_ = auVar36._4_4_ + auVar56._4_4_;
          auVar38._8_4_ = auVar36._8_4_ + auVar56._8_4_;
          auVar38._12_4_ = auVar36._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar38,0x55);
          uVar78 = auVar38._0_4_ + auVar56._0_4_;
          uVar79 = uVar70;
          if (uVar66 != param_4) goto code_r0x00398320;
        }
        else {
          auVar82 = ZEXT464(_UNK_005e48a0);
          auVar97 = ZEXT1664((undefined1  [16])0x0);
          uVar79 = 0;
          iVar76 = 0;
          iVar90 = 0;
          iVar91 = 0;
          iVar85 = 0;
          iVar89 = 0;
          iVar84 = 0;
          iVar94 = 0;
          iVar92 = 0;
          auVar83 = ZEXT1664((undefined1  [16])0x0);
          auVar87 = ZEXT1664((undefined1  [16])0x0);
          auVar88 = ZEXT1664((undefined1  [16])0x0);
          auVar56 = ZEXT416(_UNK_005e48a0);
          do {
            lVar15 = *(long *)(param_9 + uVar79 * 4);
            lVar71 = *(long *)(param_9 + 0x20 + uVar79 * 4);
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_2 + uVar79);
            auVar60 = vpmovsxwd_avx(auVar7);
            lVar13 = *(long *)(param_9 + 0x40 + uVar79 * 4);
            lVar14 = *(long *)(param_9 + 0x60 + uVar79 * 4);
            lVar12 = *(long *)(param_9 + 8 + uVar79 * 4);
            auVar62 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar15 + uVar81 * 4)),
                                  (uint)*(ushort *)(lVar12 + uVar81 * 4),2);
            auVar54 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar15 + 2 + uVar81 * 4)),
                                  (uint)*(ushort *)(lVar12 + 2 + uVar81 * 4),2);
            lVar15 = *(long *)(param_9 + 0x10 + uVar79 * 4);
            auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar15 + uVar81 * 4),4);
            auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)(lVar15 + 2 + uVar81 * 4),4);
            lVar15 = *(long *)(param_9 + 0x18 + uVar79 * 4);
            auVar54 = vpinsrw_avx(auVar54,(uint)*(ushort *)(lVar15 + 2 + uVar81 * 4),6);
            auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar15 + uVar81 * 4),6);
            lVar15 = *(long *)(param_9 + 0x48 + uVar79 * 4);
            auVar55 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar13 + uVar81 * 4)),
                                  (uint)*(ushort *)(lVar15 + uVar81 * 4),2);
            lVar12 = *(long *)(param_9 + 0x28 + uVar79 * 4);
            auVar57 = vpmaddwd_avx(auVar62,auVar60);
            auVar60 = vpmaddwd_avx(auVar60,auVar54);
            auVar62 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar71 + uVar81 * 4)),
                                  (uint)*(ushort *)(lVar12 + uVar81 * 4),2);
            auVar54 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar71 + 2 + uVar81 * 4)),
                                  (uint)*(ushort *)(lVar12 + 2 + uVar81 * 4),2);
            lVar71 = *(long *)(param_9 + 0x30 + uVar79 * 4);
            auVar30._0_4_ = auVar57._0_4_ + auVar56._0_4_;
            auVar30._4_4_ = auVar57._4_4_ + auVar56._4_4_;
            auVar30._8_4_ = auVar57._8_4_ + auVar56._8_4_;
            auVar30._12_4_ = auVar57._12_4_ + auVar56._12_4_;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_2 + 8 + uVar79);
            auVar61 = vpmovsxwd_avx(auVar8);
            auVar56 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar71 + uVar81 * 4),4);
            auVar62 = vpinsrw_avx(auVar54,(uint)*(ushort *)(lVar71 + 2 + uVar81 * 4),4);
            lVar71 = *(long *)(param_9 + 0x38 + uVar79 * 4);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar71 + uVar81 * 4),6);
            auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar71 + 2 + uVar81 * 4),6);
            lVar71 = *(long *)(param_9 + 0x50 + uVar79 * 4);
            iVar95 = auVar60._0_4_ + auVar82._0_4_;
            iVar39 = auVar60._4_4_ + auVar82._4_4_;
            iVar44 = auVar60._8_4_ + auVar82._8_4_;
            iVar49 = auVar60._12_4_ + auVar82._12_4_;
            auVar82 = ZEXT1664(CONCAT412(iVar49,CONCAT48(iVar44,CONCAT44(iVar39,iVar95))));
            auVar54 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar13 + 2 + uVar81 * 4)),
                                  (uint)*(ushort *)(lVar15 + 2 + uVar81 * 4),2);
            auVar55 = vpinsrw_avx(auVar55,(uint)*(ushort *)(lVar71 + uVar81 * 4),4);
            lVar15 = *(long *)(param_9 + 0x58 + uVar79 * 4);
            auVar57 = vpmaddwd_avx(auVar61,auVar56);
            auVar56 = vpinsrw_avx(auVar54,(uint)*(ushort *)(lVar71 + 2 + uVar81 * 4),4);
            lVar71 = *(long *)(param_9 + 0x68 + uVar79 * 4);
            auVar54 = vpinsrw_avx(auVar55,(uint)*(ushort *)(lVar15 + uVar81 * 4),6);
            auVar60 = vpmaddwd_avx(auVar62,auVar61);
            iVar86 = auVar57._0_4_ + auVar97._0_4_;
            iVar40 = auVar57._4_4_ + auVar97._4_4_;
            iVar45 = auVar57._8_4_ + auVar97._8_4_;
            iVar50 = auVar57._12_4_ + auVar97._12_4_;
            auVar97 = ZEXT1664(CONCAT412(iVar50,CONCAT48(iVar45,CONCAT44(iVar40,iVar86))));
            auVar9._8_8_ = 0;
            auVar9._0_8_ = *(ulong *)(param_2 + 0x10 + uVar79);
            auVar61 = vpmovsxwd_avx(auVar9);
            auVar56 = vpinsrw_avx(auVar56,(uint)*(ushort *)(lVar15 + 2 + uVar81 * 4),6);
            auVar62 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar14 + uVar81 * 4)),
                                  (uint)*(ushort *)(lVar71 + uVar81 * 4),2);
            auVar55 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar14 + 2 + uVar81 * 4)),
                                  (uint)*(ushort *)(lVar71 + 2 + uVar81 * 4),2);
            lVar15 = *(long *)(param_9 + 0x70 + uVar79 * 4);
            lVar71 = *(long *)(param_9 + 0x78 + uVar79 * 4);
            iVar93 = auVar60._0_4_ + auVar83._0_4_;
            iVar41 = auVar60._4_4_ + auVar83._4_4_;
            iVar46 = auVar60._8_4_ + auVar83._8_4_;
            iVar51 = auVar60._12_4_ + auVar83._12_4_;
            auVar83 = ZEXT1664(CONCAT412(iVar51,CONCAT48(iVar46,CONCAT44(iVar41,iVar93))));
            auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar15 + uVar81 * 4),4);
            auVar55 = vpinsrw_avx(auVar55,(uint)*(ushort *)(lVar15 + 2 + uVar81 * 4),4);
            auVar57 = vpmaddwd_avx(auVar61,auVar54);
            auVar62 = vpinsrw_avx(auVar62,(uint)*(ushort *)(lVar71 + uVar81 * 4),6);
            auVar54 = vpinsrw_avx(auVar55,(uint)*(ushort *)(lVar71 + 2 + uVar81 * 4),6);
            auVar56 = vpmaddwd_avx(auVar61,auVar56);
            iVar76 = auVar57._0_4_ + iVar76;
            iVar90 = auVar57._4_4_ + iVar90;
            iVar91 = auVar57._8_4_ + iVar91;
            iVar85 = auVar57._12_4_ + iVar85;
            auVar10._8_8_ = 0;
            auVar10._0_8_ = *(ulong *)(param_2 + 0x18 + uVar79);
            auVar55 = vpmovsxwd_avx(auVar10);
            iVar96 = auVar56._0_4_ + auVar87._0_4_;
            iVar42 = auVar56._4_4_ + auVar87._4_4_;
            iVar47 = auVar56._8_4_ + auVar87._8_4_;
            iVar52 = auVar56._12_4_ + auVar87._12_4_;
            auVar87 = ZEXT1664(CONCAT412(iVar52,CONCAT48(iVar47,CONCAT44(iVar42,iVar96))));
            uVar79 = uVar79 + 0x20;
            auVar56 = vpmaddwd_avx(auVar55,auVar62);
            auVar62 = vpmaddwd_avx(auVar54,auVar55);
            iVar89 = auVar56._0_4_ + iVar89;
            iVar84 = auVar56._4_4_ + iVar84;
            iVar94 = auVar56._8_4_ + iVar94;
            iVar92 = auVar56._12_4_ + iVar92;
            iVar16 = auVar62._0_4_ + auVar88._0_4_;
            iVar43 = auVar62._4_4_ + auVar88._4_4_;
            iVar48 = auVar62._8_4_ + auVar88._8_4_;
            iVar53 = auVar62._12_4_ + auVar88._12_4_;
            auVar88 = ZEXT1664(CONCAT412(iVar53,CONCAT48(iVar48,CONCAT44(iVar43,iVar16))));
            auVar56 = auVar30;
          } while (uVar74 != uVar79);
          auVar31._0_4_ = iVar89 + iVar76 + iVar86 + auVar30._0_4_;
          auVar31._4_4_ = iVar84 + iVar90 + iVar40 + auVar30._4_4_;
          auVar31._8_4_ = iVar94 + iVar91 + iVar45 + auVar30._8_4_;
          auVar31._12_4_ = iVar92 + iVar85 + iVar50 + auVar30._12_4_;
          auVar56 = vpshufd_avx(auVar31,0xee);
          auVar32._0_4_ = auVar31._0_4_ + auVar56._0_4_;
          auVar32._4_4_ = auVar31._4_4_ + auVar56._4_4_;
          auVar32._8_4_ = auVar31._8_4_ + auVar56._8_4_;
          auVar32._12_4_ = auVar31._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar32,0x55);
          uVar73 = auVar32._0_4_ + auVar56._0_4_;
          auVar33._0_4_ = iVar16 + iVar96 + iVar93 + iVar95;
          auVar33._4_4_ = iVar43 + iVar42 + iVar41 + iVar39;
          auVar33._8_4_ = iVar48 + iVar47 + iVar46 + iVar44;
          auVar33._12_4_ = iVar53 + iVar52 + iVar51 + iVar49;
          auVar56 = vpshufd_avx(auVar33,0xee);
          auVar34._0_4_ = auVar33._0_4_ + auVar56._0_4_;
          auVar34._4_4_ = auVar33._4_4_ + auVar56._4_4_;
          auVar34._8_4_ = auVar33._8_4_ + auVar56._8_4_;
          auVar34._12_4_ = auVar33._12_4_ + auVar56._12_4_;
          auVar56 = vpshufd_avx(auVar34,0x55);
          uVar78 = auVar34._0_4_ + auVar56._0_4_;
          if (uVar65 != param_4) {
            uVar79 = uVar69;
            if ((param_4 & 0xc) == 0) goto code_r0x00398320;
            goto code_r0x0039825c;
          }
        }
        uVar72 = (int)uVar73 >> 0x13;
        uVar75 = (int)uVar78 >> 0x13;
        if (((int)(uVar73 | uVar78) >> 0x13 & 0x100U) != 0) {
          bVar63 = (char)~(byte)((int)uVar73 >> 0x1f) >> 7;
          if (uVar72 < 0x100) {
            bVar63 = (byte)uVar72;
          }
          uVar72 = (uint)bVar63;
          bVar63 = (char)~(byte)((int)uVar78 >> 0x1f) >> 7;
          if (uVar75 < 0x100) {
            bVar63 = (byte)uVar75;
          }
          uVar75 = (uint)bVar63;
        }
      }
      lVar71 = (long)*(int *)(param_1 + 0xe80 + auStack_78._0_8_ * 4) +
               *(long *)(param_1 + 0x4a80 + lVar77 * 8);
      lVar15 = *(long *)(param_1 + 0x2280 + auStack_78._0_8_ * 8);
      lVar77 = *(long *)(param_1 + 0x7280 + lVar77 * 8);
      *(uint *)(param_10 + uVar81 * 8) =
           uVar72 + *(int *)(lVar15 + lStack_88 * 4) + *(int *)(lVar71 + lStack_88 * 4) +
           *(int *)(lVar77 + lStack_88 * 4);
      *(uint *)(param_10 + 4 + uVar81 * 8) =
           uVar75 + *(int *)(lVar15 + lStack_80 * 4) + *(int *)(lVar71 + lStack_80 * 4) +
           *(int *)(lVar77 + lStack_80 * 4);
      uVar81 = uVar81 + 1;
    } while (uVar81 != uVar64);
  }
  return;
}

