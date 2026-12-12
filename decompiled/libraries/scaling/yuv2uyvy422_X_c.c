/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2uyvy422_X_c(undefined8 param_1,long param_2,long param_3,uint param_4,long param_5,
                    long param_6,long param_7,uint param_8,undefined8 param_9,long param_10,
                    int param_11)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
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
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  ulong uVar50;
  uint uVar51;
  ulong uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  int iVar56;
  uint uVar57;
  ulong uVar58;
  undefined1 in_ZMM1 [64];
  int iVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  undefined1 auVar63 [64];
  undefined1 auVar64 [64];
  undefined1 auVar65 [64];
  int iVar66;
  int iVar67;
  int iVar68;
  int iVar69;
  int iVar70;
  int iVar71;
  int iVar72;
  int iVar73;
  int iVar74;
  int iVar75;
  int iVar76;
  undefined1 auStack_b8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  
  uVar46 = param_11 + 1 >> 1;
  if (0 < (int)uVar46) {
    auVar63 = ZEXT464(_UNK_005b0d50);
    uVar47 = param_4 & 0x7ffffffc;
    uVar53 = param_4 & 0x7ffffff0;
    uVar48 = param_8 & 0x7ffffff0;
    uVar49 = param_8 & 0x7ffffffc;
    uVar50 = 0;
    do {
      uVar55 = 0;
      uVar54 = 0;
      if (0 < (int)param_4) {
        if (param_4 < 4) {
          uVar54 = 0x40000;
          uVar55 = 0x40000;
          uVar58 = 0;
code_r0x003ae850:
          do {
            lVar12 = *(long *)(param_3 + uVar58 * 8);
            iVar56 = (int)*(short *)(param_2 + uVar58 * 2);
            uVar58 = uVar58 + 1;
            uVar55 = uVar55 + *(short *)(lVar12 + uVar50 * 4) * iVar56;
            uVar54 = uVar54 + *(short *)(lVar12 + 2 + uVar50 * 4) * iVar56;
          } while (param_4 != uVar58);
        }
        else if (param_4 < 0x10) {
          uVar54 = 0x40000;
          uVar55 = 0x40000;
          uVar58 = 0;
code_r0x003ae773:
          auVar65 = ZEXT464(uVar54);
          auVar64 = ZEXT464(uVar55);
          do {
            lVar12 = *(long *)(param_3 + uVar58 * 8);
            lVar1 = *(long *)(param_3 + 8 + uVar58 * 8);
            lVar2 = *(long *)(param_3 + 0x10 + uVar58 * 8);
            lVar3 = *(long *)(param_3 + 0x18 + uVar58 * 8);
            auVar40._8_8_ = 0;
            auVar40._0_8_ = *(ulong *)(param_2 + uVar58 * 2);
            auVar34 = vpmovsxwd_avx(auVar40);
            uVar58 = uVar58 + 4;
            auVar42 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar12 + uVar50 * 4)),
                                  (uint)*(ushort *)(lVar1 + uVar50 * 4),2);
            auVar42 = vpinsrw_avx(auVar42,(uint)*(ushort *)(lVar2 + uVar50 * 4),4);
            auVar42 = vpinsrw_avx(auVar42,(uint)*(ushort *)(lVar3 + uVar50 * 4),6);
            auVar42 = vpmaddwd_avx(auVar34,auVar42);
            auVar41._0_4_ = auVar42._0_4_ + auVar64._0_4_;
            auVar41._4_4_ = auVar42._4_4_ + auVar64._4_4_;
            auVar41._8_4_ = auVar42._8_4_ + auVar64._8_4_;
            auVar41._12_4_ = auVar42._12_4_ + auVar64._12_4_;
            auVar64 = ZEXT1664(auVar41);
            auVar42 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar12 + 2 + uVar50 * 4)),
                                  (uint)*(ushort *)(lVar1 + 2 + uVar50 * 4),2);
            auVar42 = vpinsrw_avx(auVar42,(uint)*(ushort *)(lVar2 + 2 + uVar50 * 4),4);
            auVar42 = vpinsrw_avx(auVar42,(uint)*(ushort *)(lVar3 + 2 + uVar50 * 4),6);
            auVar42 = vpmaddwd_avx(auVar42,auVar34);
            auVar43._0_4_ = auVar42._0_4_ + auVar65._0_4_;
            auVar43._4_4_ = auVar42._4_4_ + auVar65._4_4_;
            auVar43._8_4_ = auVar42._8_4_ + auVar65._8_4_;
            auVar43._12_4_ = auVar42._12_4_ + auVar65._12_4_;
            auVar65 = ZEXT1664(auVar43);
          } while (uVar47 != uVar58);
          auVar42 = vpshufd_avx(auVar43,0xee);
          auVar45._0_4_ = auVar43._0_4_ + auVar42._0_4_;
          auVar45._4_4_ = auVar43._4_4_ + auVar42._4_4_;
          auVar45._8_4_ = auVar43._8_4_ + auVar42._8_4_;
          auVar45._12_4_ = auVar43._12_4_ + auVar42._12_4_;
          auVar42 = vpshufd_avx(auVar45,0x55);
          uVar54 = auVar45._0_4_ + auVar42._0_4_;
          auVar42 = vpshufd_avx(auVar41,0xee);
          auVar14._0_4_ = auVar41._0_4_ + auVar42._0_4_;
          auVar14._4_4_ = auVar41._4_4_ + auVar42._4_4_;
          auVar14._8_4_ = auVar41._8_4_ + auVar42._8_4_;
          auVar14._12_4_ = auVar41._12_4_ + auVar42._12_4_;
          auVar42 = vpshufd_avx(auVar14,0x55);
          in_ZMM1 = ZEXT1664(auVar42);
          uVar55 = auVar14._0_4_ + auVar42._0_4_;
          uVar58 = (ulong)uVar47;
          if (uVar47 != param_4) goto code_r0x003ae850;
        }
        else {
          iVar73 = 0;
          iVar74 = 0;
          iVar75 = 0;
          auStack_b8._0_12_ = ZEXT812(0);
          auStack_b8._12_4_ = 0;
          iVar56 = 0;
          iVar66 = 0;
          iVar67 = 0;
          iVar68 = 0;
          uVar58 = 0;
          auVar64 = ZEXT1664((undefined1  [16])0x0);
          auVar65 = ZEXT1664((undefined1  [16])0x0);
          iVar59 = 0;
          iVar60 = 0;
          iVar61 = 0;
          iVar62 = 0;
          auVar63 = ZEXT1664((undefined1  [16])0x0);
          uVar54 = _UNK_005e48a0;
          uVar55 = _UNK_005e48a0;
          iVar69 = iVar73;
          iVar70 = iVar74;
          iVar71 = iVar75;
          do {
            lVar12 = *(long *)(param_3 + uVar58 * 4);
            lVar1 = *(long *)(param_3 + 0x20 + uVar58 * 4);
            lVar2 = *(long *)(param_3 + 0x40 + uVar58 * 4);
            lVar3 = *(long *)(param_3 + 0x60 + uVar58 * 4);
            lVar9 = *(long *)(param_3 + 8 + uVar58 * 4);
            lVar10 = *(long *)(param_3 + 0x10 + uVar58 * 4);
            auVar42._8_8_ = 0;
            auVar42._0_8_ = *(ulong *)(param_2 + uVar58);
            auVar40 = vpmovsxwd_avx(auVar42);
            auVar42 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar12 + uVar50 * 4)),
                                  (uint)*(ushort *)(lVar9 + uVar50 * 4),2);
            auVar42 = vpinsrw_avx(auVar42,(uint)*(ushort *)(lVar10 + uVar50 * 4),4);
            lVar11 = *(long *)(param_3 + 0x68 + uVar58 * 4);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar12 + 2 + uVar50 * 4)),
                                  (uint)*(ushort *)(lVar9 + 2 + uVar50 * 4),2);
            lVar12 = *(long *)(param_3 + 0x18 + uVar58 * 4);
            lVar9 = *(long *)(param_3 + 0x28 + uVar58 * 4);
            auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar3 + uVar50 * 4)),
                                  (uint)*(ushort *)(lVar11 + uVar50 * 4),2);
            auVar44 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar3 + 2 + uVar50 * 4)),
                                  (uint)*(ushort *)(lVar11 + 2 + uVar50 * 4),2);
            lVar3 = *(long *)(param_3 + 0x70 + uVar58 * 4);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar10 + 2 + uVar50 * 4),4);
            auVar42 = vpinsrw_avx(auVar42,(uint)*(ushort *)(lVar12 + uVar50 * 4),6);
            auVar36 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar1 + uVar50 * 4)),
                                  (uint)*(ushort *)(lVar9 + uVar50 * 4),2);
            auVar37 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar1 + 2 + uVar50 * 4)),
                                  (uint)*(ushort *)(lVar9 + 2 + uVar50 * 4),2);
            lVar1 = *(long *)(param_3 + 0x30 + uVar58 * 4);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar3 + uVar50 * 4),4);
            auVar44 = vpinsrw_avx(auVar44,(uint)*(ushort *)(lVar3 + 2 + uVar50 * 4),4);
            lVar3 = *(long *)(param_3 + 0x78 + uVar58 * 4);
            auVar38 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar12 + 2 + uVar50 * 4),6);
            auVar34 = vpinsrw_avx(auVar36,(uint)*(ushort *)(lVar1 + uVar50 * 4),4);
            auVar36 = vpinsrw_avx(auVar37,(uint)*(ushort *)(lVar1 + 2 + uVar50 * 4),4);
            lVar12 = *(long *)(param_3 + 0x38 + uVar58 * 4);
            auVar37 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar3 + uVar50 * 4),6);
            auVar39 = vpinsrw_avx(auVar44,(uint)*(ushort *)(lVar3 + 2 + uVar50 * 4),6);
            auVar44 = vpmaddwd_avx(auVar40,auVar42);
            auVar42 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar12 + uVar50 * 4),6);
            auVar35 = vpinsrw_avx(auVar36,(uint)*(ushort *)(lVar12 + 2 + uVar50 * 4),6);
            lVar12 = *(long *)(param_3 + 0x48 + uVar58 * 4);
            uVar55 = auVar44._0_4_ + uVar55;
            iVar69 = auVar44._4_4_ + iVar69;
            iVar70 = auVar44._8_4_ + iVar70;
            iVar71 = auVar44._12_4_ + iVar71;
            auVar34._8_8_ = 0;
            auVar34._0_8_ = *(ulong *)(param_2 + 8 + uVar58);
            auVar41 = vpmovsxwd_avx(auVar34);
            auVar36 = vpmaddwd_avx(auVar40,auVar38);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar2 + uVar50 * 4)),
                                  (uint)*(ushort *)(lVar12 + uVar50 * 4),2);
            auVar44 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar2 + 2 + uVar50 * 4)),
                                  (uint)*(ushort *)(lVar12 + 2 + uVar50 * 4),2);
            lVar12 = *(long *)(param_3 + 0x50 + uVar58 * 4);
            auVar38 = vpmaddwd_avx(auVar42,auVar41);
            auVar42 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar12 + uVar50 * 4),4);
            auVar34 = vpinsrw_avx(auVar44,(uint)*(ushort *)(lVar12 + 2 + uVar50 * 4),4);
            lVar12 = *(long *)(param_3 + 0x58 + uVar58 * 4);
            auVar44 = vpmaddwd_avx(auVar35,auVar41);
            auStack_b8._0_4_ = auVar38._0_4_ + auStack_b8._0_4_;
            auStack_b8._4_4_ = auVar38._4_4_ + auStack_b8._4_4_;
            auStack_b8._8_4_ = auVar38._8_4_ + auStack_b8._8_4_;
            auStack_b8._12_4_ = auVar38._12_4_ + auStack_b8._12_4_;
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar12 + 2 + uVar50 * 4),6);
            auVar35._8_8_ = 0;
            auVar35._0_8_ = *(ulong *)(param_2 + 0x10 + uVar58);
            auVar35 = vpmovsxwd_avx(auVar35);
            auVar42 = vpinsrw_avx(auVar42,(uint)*(ushort *)(lVar12 + uVar50 * 4),6);
            uVar54 = uVar54 + auVar36._0_4_;
            iVar73 = iVar73 + auVar36._4_4_;
            iVar74 = iVar74 + auVar36._8_4_;
            iVar75 = iVar75 + auVar36._12_4_;
            iVar56 = auVar44._0_4_ + iVar56;
            iVar66 = auVar44._4_4_ + iVar66;
            iVar67 = auVar44._8_4_ + iVar67;
            iVar68 = auVar44._12_4_ + iVar68;
            auVar44._8_8_ = 0;
            auVar44._0_8_ = *(ulong *)(param_2 + 0x18 + uVar58);
            auVar44 = vpmovsxwd_avx(auVar44);
            uVar58 = uVar58 + 0x20;
            auVar34 = vpmaddwd_avx(auVar35,auVar34);
            auVar42 = vpmaddwd_avx(auVar35,auVar42);
            auVar35 = vpmaddwd_avx(auVar44,auVar37);
            iVar72 = auVar64._0_4_ + auVar34._0_4_;
            iVar25 = auVar64._4_4_ + auVar34._4_4_;
            iVar28 = auVar64._8_4_ + auVar34._8_4_;
            iVar31 = auVar64._12_4_ + auVar34._12_4_;
            auVar64 = ZEXT1664(CONCAT412(iVar31,CONCAT48(iVar28,CONCAT44(iVar25,iVar72))));
            auVar34 = vpmaddwd_avx(auVar44,auVar39);
            iVar59 = auVar42._0_4_ + iVar59;
            iVar60 = auVar42._4_4_ + iVar60;
            iVar61 = auVar42._8_4_ + iVar61;
            iVar62 = auVar42._12_4_ + iVar62;
            iVar76 = auVar35._0_4_ + auVar63._0_4_;
            iVar26 = auVar35._4_4_ + auVar63._4_4_;
            iVar29 = auVar35._8_4_ + auVar63._8_4_;
            iVar32 = auVar35._12_4_ + auVar63._12_4_;
            auVar63 = ZEXT1664(CONCAT412(iVar32,CONCAT48(iVar29,CONCAT44(iVar26,iVar76))));
            iVar13 = auVar65._0_4_ + auVar34._0_4_;
            iVar27 = auVar65._4_4_ + auVar34._4_4_;
            iVar30 = auVar65._8_4_ + auVar34._8_4_;
            iVar33 = auVar65._12_4_ + auVar34._12_4_;
            auVar65 = ZEXT1664(CONCAT412(iVar33,CONCAT48(iVar30,CONCAT44(iVar27,iVar13))));
          } while ((param_4 >> 4) << 5 != uVar58);
          auVar36._0_4_ = iVar13 + iVar72 + uVar54 + iVar56;
          auVar36._4_4_ = iVar27 + iVar25 + iVar73 + iVar66;
          auVar36._8_4_ = iVar30 + iVar28 + iVar74 + iVar67;
          auVar36._12_4_ = iVar33 + iVar31 + iVar75 + iVar68;
          auVar42 = vpshufd_avx(auVar36,0xee);
          auVar37._0_4_ = auVar36._0_4_ + auVar42._0_4_;
          auVar37._4_4_ = auVar36._4_4_ + auVar42._4_4_;
          auVar37._8_4_ = auVar36._8_4_ + auVar42._8_4_;
          auVar37._12_4_ = auVar36._12_4_ + auVar42._12_4_;
          auVar42 = vpshufd_avx(auVar37,0x55);
          uVar54 = auVar37._0_4_ + auVar42._0_4_;
          auVar38._0_4_ = iVar76 + iVar59 + uVar55 + auStack_b8._0_4_;
          auVar38._4_4_ = iVar26 + iVar60 + iVar69 + auStack_b8._4_4_;
          auVar38._8_4_ = iVar29 + iVar61 + iVar70 + auStack_b8._8_4_;
          auVar38._12_4_ = iVar32 + iVar62 + iVar71 + auStack_b8._12_4_;
          auVar42 = vpshufd_avx(auVar38,0xee);
          auVar39._0_4_ = auVar38._0_4_ + auVar42._0_4_;
          auVar39._4_4_ = auVar38._4_4_ + auVar42._4_4_;
          auVar39._8_4_ = auVar38._8_4_ + auVar42._8_4_;
          auVar39._12_4_ = auVar38._12_4_ + auVar42._12_4_;
          auVar42 = vpshufd_avx(auVar39,0x55);
          in_ZMM1 = ZEXT1664(auVar42);
          uVar55 = auVar39._0_4_ + auVar42._0_4_;
          if (uVar53 != param_4) {
            auVar63 = ZEXT464(_UNK_005b0d50);
            uVar58 = (ulong)uVar53;
            if ((param_4 & 0xc) == 0) goto code_r0x003ae850;
            goto code_r0x003ae773;
          }
          auVar63 = ZEXT464(_UNK_005b0d50);
        }
        uVar55 = (int)uVar55 >> 0x13;
        uVar54 = (int)uVar54 >> 0x13;
      }
      if ((int)param_8 < 1) {
        uVar51 = 0;
        uVar57 = 0;
      }
      else {
        if (param_8 < 4) {
          uVar57 = 0x40000;
          uVar51 = 0x40000;
          uVar58 = 0;
code_r0x003aec80:
          do {
            iVar56 = (int)*(short *)(param_5 + uVar58 * 2);
            uVar51 = uVar51 + *(short *)(*(long *)(param_6 + uVar58 * 8) + uVar50 * 2) * iVar56;
            uVar52 = uVar58 + 1;
            uVar57 = uVar57 + *(short *)(*(long *)(param_7 + uVar58 * 8) + uVar50 * 2) * iVar56;
            uVar58 = uVar52;
          } while (param_8 != uVar52);
        }
        else if (param_8 < 0x10) {
          uVar57 = 0x40000;
          uVar51 = 0x40000;
          uVar58 = 0;
code_r0x003aeba3:
          auVar64 = ZEXT464(uVar51);
          auVar65 = ZEXT464(uVar57);
          do {
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_5 + uVar58 * 2);
            auVar34 = vpmovsxwd_avx(auVar8);
            auVar42 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar58 * 8) + uVar50 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar58 * 8) + uVar50 * 2),2);
            lVar12 = uVar58 * 8;
            lVar1 = uVar58 * 8;
            auVar42 = vpinsrw_avx(auVar42,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar58 * 8) +
                                                 uVar50 * 2),4);
            lVar2 = uVar58 * 8;
            auVar42 = vpinsrw_avx(auVar42,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar58 * 8) +
                                                 uVar50 * 2),6);
            lVar3 = uVar58 * 8;
            uVar58 = uVar58 + 4;
            auVar42 = vpmaddwd_avx(auVar34,auVar42);
            auVar21._0_4_ = auVar42._0_4_ + auVar64._0_4_;
            auVar21._4_4_ = auVar42._4_4_ + auVar64._4_4_;
            auVar21._8_4_ = auVar42._8_4_ + auVar64._8_4_;
            auVar21._12_4_ = auVar42._12_4_ + auVar64._12_4_;
            auVar64 = ZEXT1664(auVar21);
            auVar42 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar12) + uVar50 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar1) + uVar50 * 2),2);
            auVar42 = vpinsrw_avx(auVar42,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + lVar3) + uVar50 * 2),4)
            ;
            auVar42 = vpinsrw_avx(auVar42,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + lVar2) + uVar50 * 2),6)
            ;
            auVar42 = vpmaddwd_avx(auVar42,auVar34);
            auVar22._0_4_ = auVar42._0_4_ + auVar65._0_4_;
            auVar22._4_4_ = auVar42._4_4_ + auVar65._4_4_;
            auVar22._8_4_ = auVar42._8_4_ + auVar65._8_4_;
            auVar22._12_4_ = auVar42._12_4_ + auVar65._12_4_;
            auVar65 = ZEXT1664(auVar22);
          } while (uVar49 != uVar58);
          auVar42 = vpshufd_avx(auVar22,0xee);
          auVar23._0_4_ = auVar22._0_4_ + auVar42._0_4_;
          auVar23._4_4_ = auVar22._4_4_ + auVar42._4_4_;
          auVar23._8_4_ = auVar22._8_4_ + auVar42._8_4_;
          auVar23._12_4_ = auVar22._12_4_ + auVar42._12_4_;
          auVar42 = vpshufd_avx(auVar23,0x55);
          uVar57 = auVar23._0_4_ + auVar42._0_4_;
          auVar42 = vpshufd_avx(auVar21,0xee);
          auVar24._0_4_ = auVar21._0_4_ + auVar42._0_4_;
          auVar24._4_4_ = auVar21._4_4_ + auVar42._4_4_;
          auVar24._8_4_ = auVar21._8_4_ + auVar42._8_4_;
          auVar24._12_4_ = auVar21._12_4_ + auVar42._12_4_;
          auVar42 = vpshufd_avx(auVar24,0x55);
          in_ZMM1 = ZEXT1664(auVar42);
          uVar51 = auVar24._0_4_ + auVar42._0_4_;
          uVar58 = (ulong)uVar49;
          if (uVar49 != param_8) goto code_r0x003aec80;
        }
        else {
          iVar59 = 0;
          iVar60 = 0;
          iVar61 = 0;
          iVar62 = 0;
          uVar58 = 0;
          auVar63 = ZEXT1664((undefined1  [16])0x0);
          iVar73 = 0;
          iVar74 = 0;
          iVar75 = 0;
          iVar76 = 0;
          iVar56 = 0;
          iVar66 = 0;
          iVar67 = 0;
          iVar68 = 0;
          iVar69 = 0;
          iVar70 = 0;
          iVar71 = 0;
          iVar72 = 0;
          auStack_b8 = (undefined1  [16])0x0;
          auVar42 = ZEXT416(_UNK_005e48a0);
          auVar34 = ZEXT416(_UNK_005e48a0);
          do {
            auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar58 * 4) + uVar50 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar58 * 4) + uVar50 * 2),2);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar58 * 4) +
                                                 uVar50 * 2),4);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar58 * 4) +
                                                 uVar50 * 2),6);
            auVar44 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x20 + uVar58 * 4) + uVar50 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x28 + uVar58 * 4) + uVar50 * 2),2);
            auVar44 = vpinsrw_avx(auVar44,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x30 + uVar58 * 4) +
                                                 uVar50 * 2),4);
            auVar44 = vpinsrw_avx(auVar44,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x38 + uVar58 * 4) +
                                                 uVar50 * 2),6);
            auVar36 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x40 + uVar58 * 4) + uVar50 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x48 + uVar58 * 4) + uVar50 * 2),2);
            auVar36 = vpinsrw_avx(auVar36,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x50 + uVar58 * 4) +
                                                 uVar50 * 2),4);
            auVar36 = vpinsrw_avx(auVar36,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x58 + uVar58 * 4) +
                                                 uVar50 * 2),6);
            auVar37 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x60 + uVar58 * 4) + uVar50 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x68 + uVar58 * 4) + uVar50 * 2),2);
            auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x70 + uVar58 * 4) +
                                                 uVar50 * 2),4);
            auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x78 + uVar58 * 4) +
                                                 uVar50 * 2),6);
            auVar38 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + uVar58 * 4) + uVar50 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_7 + 8 + uVar58 * 4) + uVar50 * 2),2);
            auVar38 = vpinsrw_avx(auVar38,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + uVar58 * 4) +
                                                 uVar50 * 2),4);
            auVar38 = vpinsrw_avx(auVar38,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + uVar58 * 4) +
                                                 uVar50 * 2),6);
            auVar39 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x20 + uVar58 * 4) + uVar50 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x28 + uVar58 * 4) + uVar50 * 2),2);
            auVar39 = vpinsrw_avx(auVar39,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x30 + uVar58 * 4) +
                                                 uVar50 * 2),4);
            auVar39 = vpinsrw_avx(auVar39,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x38 + uVar58 * 4) +
                                                 uVar50 * 2),6);
            auVar40 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x40 + uVar58 * 4) + uVar50 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x48 + uVar58 * 4) + uVar50 * 2),2);
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x50 + uVar58 * 4) +
                                                 uVar50 * 2),4);
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x58 + uVar58 * 4) +
                                                 uVar50 * 2),6);
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_5 + uVar58);
            auVar45 = vpmovsxwd_avx(auVar4);
            auVar41 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x60 + uVar58 * 4) + uVar50 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x68 + uVar58 * 4) + uVar50 * 2),2);
            auVar43 = vpmaddwd_avx(auVar35,auVar45);
            auVar38 = vpmaddwd_avx(auVar38,auVar45);
            auVar35 = vpinsrw_avx(auVar41,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x70 + uVar58 * 4) +
                                                 uVar50 * 2),4);
            auVar15._0_4_ = auVar43._0_4_ + auVar34._0_4_;
            auVar15._4_4_ = auVar43._4_4_ + auVar34._4_4_;
            auVar15._8_4_ = auVar43._8_4_ + auVar34._8_4_;
            auVar15._12_4_ = auVar43._12_4_ + auVar34._12_4_;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + 8 + uVar58);
            auVar41 = vpmovsxwd_avx(auVar5);
            auVar16._0_4_ = auVar38._0_4_ + auVar42._0_4_;
            auVar16._4_4_ = auVar38._4_4_ + auVar42._4_4_;
            auVar16._8_4_ = auVar38._8_4_ + auVar42._8_4_;
            auVar16._12_4_ = auVar38._12_4_ + auVar42._12_4_;
            auVar42 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x78 + uVar58 * 4) +
                                                 uVar50 * 2),6);
            auVar34 = vpmaddwd_avx(auVar41,auVar44);
            auVar35 = vpmaddwd_avx(auVar41,auVar39);
            uStack_98 = auVar63._0_4_;
            uStack_94 = auVar63._4_4_;
            uStack_90 = auVar63._8_4_;
            uStack_8c = auVar63._12_4_;
            iVar56 = auVar34._0_4_ + iVar56;
            iVar66 = auVar34._4_4_ + iVar66;
            iVar67 = auVar34._8_4_ + iVar67;
            iVar68 = auVar34._12_4_ + iVar68;
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + 0x10 + uVar58);
            auVar44 = vpmovsxwd_avx(auVar6);
            iVar59 = auVar35._0_4_ + iVar59;
            iVar60 = auVar35._4_4_ + iVar60;
            iVar61 = auVar35._8_4_ + iVar61;
            iVar62 = auVar35._12_4_ + iVar62;
            auVar34 = vpmaddwd_avx(auVar44,auVar36);
            auVar35 = vpmaddwd_avx(auVar40,auVar44);
            iVar69 = auVar34._0_4_ + iVar69;
            iVar70 = auVar34._4_4_ + iVar70;
            iVar71 = auVar34._8_4_ + iVar71;
            iVar72 = auVar34._12_4_ + iVar72;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + 0x18 + uVar58);
            auVar44 = vpmovsxwd_avx(auVar7);
            uStack_98 = auVar35._0_4_ + uStack_98;
            uStack_94 = auVar35._4_4_ + uStack_94;
            uStack_90 = auVar35._8_4_ + uStack_90;
            uStack_8c = auVar35._12_4_ + uStack_8c;
            auVar63 = ZEXT1664(CONCAT412(uStack_8c,CONCAT48(uStack_90,CONCAT44(uStack_94,uStack_98))
                                        ));
            uVar58 = uVar58 + 0x20;
            auVar34 = vpmaddwd_avx(auVar44,auVar37);
            auVar42 = vpmaddwd_avx(auVar44,auVar42);
            auStack_b8._0_4_ = auStack_b8._0_4_ + auVar34._0_4_;
            auStack_b8._4_4_ = auStack_b8._4_4_ + auVar34._4_4_;
            auStack_b8._8_4_ = auStack_b8._8_4_ + auVar34._8_4_;
            auStack_b8._12_4_ = auStack_b8._12_4_ + auVar34._12_4_;
            iVar73 = iVar73 + auVar42._0_4_;
            iVar74 = iVar74 + auVar42._4_4_;
            iVar75 = iVar75 + auVar42._8_4_;
            iVar76 = iVar76 + auVar42._12_4_;
            auVar42 = auVar16;
            auVar34 = auVar15;
          } while ((param_8 >> 4) << 5 != uVar58);
          auVar17._0_4_ = iVar73 + uStack_98 + iVar59 + auVar16._0_4_;
          auVar17._4_4_ = iVar74 + uStack_94 + iVar60 + auVar16._4_4_;
          auVar17._8_4_ = iVar75 + uStack_90 + iVar61 + auVar16._8_4_;
          auVar17._12_4_ = iVar76 + uStack_8c + iVar62 + auVar16._12_4_;
          auVar42 = vpshufd_avx(auVar17,0xee);
          auVar18._0_4_ = auVar17._0_4_ + auVar42._0_4_;
          auVar18._4_4_ = auVar17._4_4_ + auVar42._4_4_;
          auVar18._8_4_ = auVar17._8_4_ + auVar42._8_4_;
          auVar18._12_4_ = auVar17._12_4_ + auVar42._12_4_;
          auVar42 = vpshufd_avx(auVar18,0x55);
          uVar57 = auVar18._0_4_ + auVar42._0_4_;
          auVar19._0_4_ = iVar69 + auVar15._0_4_ + iVar56 + auStack_b8._0_4_;
          auVar19._4_4_ = iVar70 + auVar15._4_4_ + iVar66 + auStack_b8._4_4_;
          auVar19._8_4_ = iVar71 + auVar15._8_4_ + iVar67 + auStack_b8._8_4_;
          auVar19._12_4_ = iVar72 + auVar15._12_4_ + iVar68 + auStack_b8._12_4_;
          auVar42 = vpshufd_avx(auVar19,0xee);
          auVar20._0_4_ = auVar19._0_4_ + auVar42._0_4_;
          auVar20._4_4_ = auVar19._4_4_ + auVar42._4_4_;
          auVar20._8_4_ = auVar19._8_4_ + auVar42._8_4_;
          auVar20._12_4_ = auVar19._12_4_ + auVar42._12_4_;
          auVar42 = vpshufd_avx(auVar20,0x55);
          in_ZMM1 = ZEXT1664(auVar42);
          uVar51 = auVar20._0_4_ + auVar42._0_4_;
          if (uVar48 != param_8) {
            auVar63 = ZEXT464(_UNK_005b0d50);
            uVar58 = (ulong)uVar48;
            if ((param_8 & 0xc) == 0) goto code_r0x003aec80;
            goto code_r0x003aeba3;
          }
          auVar63 = ZEXT464(_UNK_005b0d50);
        }
        uVar51 = (int)uVar51 >> 0x13;
        uVar57 = (int)uVar57 >> 0x13;
      }
      auVar42 = vpinsrw_avx(ZEXT416(uVar51),uVar55,1);
      auVar42 = vpinsrw_avx(auVar42,uVar57,2);
      auVar42 = vpinsrw_avx(auVar42,uVar54,3);
      if (((uVar51 | uVar57 | uVar54 | uVar55) & 0x100) != 0) {
        auVar44 = vpminuw_avx(auVar42,_UNK_005b18d0);
        auVar34 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
        auVar35 = vpcmpgtw_avx(auVar42,auVar34);
        in_ZMM1 = ZEXT1664(auVar35);
        auVar34 = vpcmpeqw_avx(auVar42,auVar44);
        auVar42 = vpblendvb_avx(auVar35,auVar42,auVar34);
      }
      auVar42 = vpshufb_avx(auVar42,auVar63._0_16_);
      *(int *)(param_10 + uVar50 * 4) = auVar42._0_4_;
      uVar50 = uVar50 + 1;
    } while (uVar50 != uVar46);
  }
  return;
}

