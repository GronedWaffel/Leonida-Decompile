/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2uyva_X_c(undefined8 param_1,long param_2,long param_3,uint param_4,long param_5,
                 long param_6,long param_7,uint param_8,long param_9,long param_10,uint param_11)

{
  long lVar1;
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
  int iVar20;
  int iVar41;
  int iVar42;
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
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  int iVar43;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  ulong uVar57;
  ulong uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  uint uVar61;
  uint uVar62;
  undefined1 uVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  undefined1 uVar68;
  uint uVar69;
  ulong uVar70;
  ulong uVar71;
  undefined1 auVar72 [16];
  int iVar73;
  int iVar75;
  int iVar76;
  int iVar77;
  undefined1 auVar74 [64];
  int iVar78;
  int iVar79;
  int iVar80;
  int iVar81;
  ulong uVar54;
  ulong uVar55;
  ulong uVar56;
  ulong uVar67;
  
  uVar48 = _UNK_005e48a0;
  if (0 < (int)param_11) {
    uVar58 = 0;
    uVar50 = param_4 & 0x7ffffff0;
    uVar54 = (ulong)uVar50;
    uVar51 = param_4 & 0x7ffffffc;
    uVar55 = (ulong)uVar51;
    uVar65 = param_8 & 0x7ffffffc;
    uVar67 = (ulong)uVar65;
    uVar52 = param_8 & 0x7ffffff0;
    uVar56 = (ulong)uVar52;
    uVar59 = 0xff;
    if (param_9 != 0) {
      uVar59 = 0;
    }
    uVar57 = (ulong)((param_4 >> 4) << 5);
    do {
      uVar61 = 0x40000;
      uVar53 = 0x40000;
      auVar72 = ZEXT416(uVar48);
      if (0 < (int)param_4) {
        if (param_4 < 4) {
          uVar71 = 0;
        }
        else {
          if (param_4 < 0x10) {
            uVar71 = 0;
          }
          else {
            iVar73 = 0;
            iVar75 = 0;
            iVar76 = 0;
            iVar77 = 0;
            uVar71 = 0;
            auVar74 = ZEXT1664((undefined1  [16])0x0);
            iVar78 = 0;
            iVar79 = 0;
            iVar80 = 0;
            iVar81 = 0;
            auVar47 = auVar72;
            do {
              auVar44._8_8_ = 0;
              auVar44._0_8_ = *(ulong *)(param_2 + uVar71);
              auVar45 = vpmovzxwd_avx(auVar44);
              auVar44 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_3 + uVar71 * 4) + uVar58 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_3 + 8 + uVar71 * 4) + uVar58 * 2),2);
              auVar44 = vpinsrw_avx(auVar44,(uint)*(ushort *)
                                                   (*(long *)(param_3 + 0x10 + uVar71 * 4) +
                                                   uVar58 * 2),4);
              auVar44 = vpinsrw_avx(auVar44,(uint)*(ushort *)
                                                   (*(long *)(param_3 + 0x18 + uVar71 * 4) +
                                                   uVar58 * 2),6);
              auVar46 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_3 + 0x20 + uVar71 * 4) + uVar58 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_3 + 0x28 + uVar71 * 4) + uVar58 * 2),2);
              auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                   (*(long *)(param_3 + 0x30 + uVar71 * 4) +
                                                   uVar58 * 2),4);
              auVar45 = vpmaddwd_avx(auVar45,auVar44);
              auVar44 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                   (*(long *)(param_3 + 0x38 + uVar71 * 4) +
                                                   uVar58 * 2),6);
              auVar46 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_3 + 0x40 + uVar71 * 4) + uVar58 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_3 + 0x48 + uVar71 * 4) + uVar58 * 2),2);
              auVar21._0_4_ = auVar45._0_4_ + auVar47._0_4_;
              auVar21._4_4_ = auVar45._4_4_ + auVar47._4_4_;
              auVar21._8_4_ = auVar45._8_4_ + auVar47._8_4_;
              auVar21._12_4_ = auVar45._12_4_ + auVar47._12_4_;
              auVar47._8_8_ = 0;
              auVar47._0_8_ = *(ulong *)(param_2 + 8 + uVar71);
              auVar45 = vpmovzxwd_avx(auVar47);
              auVar47 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                   (*(long *)(param_3 + 0x50 + uVar71 * 4) +
                                                   uVar58 * 2),4);
              auVar47 = vpinsrw_avx(auVar47,(uint)*(ushort *)
                                                   (*(long *)(param_3 + 0x58 + uVar71 * 4) +
                                                   uVar58 * 2),6);
              auVar46 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_3 + 0x60 + uVar71 * 4) + uVar58 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_3 + 0x68 + uVar71 * 4) + uVar58 * 2),2);
              auVar45 = vpmaddwd_avx(auVar45,auVar44);
              auVar44 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                   (*(long *)(param_3 + 0x70 + uVar71 * 4) +
                                                   uVar58 * 2),4);
              iVar73 = auVar45._0_4_ + iVar73;
              iVar75 = auVar45._4_4_ + iVar75;
              iVar76 = auVar45._8_4_ + iVar76;
              iVar77 = auVar45._12_4_ + iVar77;
              auVar46._8_8_ = 0;
              auVar46._0_8_ = *(ulong *)(param_2 + 0x10 + uVar71);
              auVar46 = vpmovzxwd_avx(auVar46);
              auVar44 = vpinsrw_avx(auVar44,(uint)*(ushort *)
                                                   (*(long *)(param_3 + 0x78 + uVar71 * 4) +
                                                   uVar58 * 2),6);
              auVar47 = vpmaddwd_avx(auVar46,auVar47);
              iVar20 = auVar47._0_4_ + auVar74._0_4_;
              iVar41 = auVar47._4_4_ + auVar74._4_4_;
              iVar42 = auVar47._8_4_ + auVar74._8_4_;
              iVar43 = auVar47._12_4_ + auVar74._12_4_;
              auVar74 = ZEXT1664(CONCAT412(iVar43,CONCAT48(iVar42,CONCAT44(iVar41,iVar20))));
              auVar45._8_8_ = 0;
              auVar45._0_8_ = *(ulong *)(param_2 + 0x18 + uVar71);
              auVar47 = vpmovzxwd_avx(auVar45);
              uVar71 = uVar71 + 0x20;
              auVar47 = vpmaddwd_avx(auVar44,auVar47);
              iVar78 = auVar47._0_4_ + iVar78;
              iVar79 = auVar47._4_4_ + iVar79;
              iVar80 = auVar47._8_4_ + iVar80;
              iVar81 = auVar47._12_4_ + iVar81;
              auVar47 = auVar21;
            } while (uVar57 != uVar71);
            auVar22._0_4_ = iVar78 + iVar20 + iVar73 + auVar21._0_4_;
            auVar22._4_4_ = iVar79 + iVar41 + iVar75 + auVar21._4_4_;
            auVar22._8_4_ = iVar80 + iVar42 + iVar76 + auVar21._8_4_;
            auVar22._12_4_ = iVar81 + iVar43 + iVar77 + auVar21._12_4_;
            auVar47 = vpshufd_avx(auVar22,0xee);
            auVar23._0_4_ = auVar22._0_4_ + auVar47._0_4_;
            auVar23._4_4_ = auVar22._4_4_ + auVar47._4_4_;
            auVar23._8_4_ = auVar22._8_4_ + auVar47._8_4_;
            auVar23._12_4_ = auVar22._12_4_ + auVar47._12_4_;
            auVar47 = vpshufd_avx(auVar23,0x55);
            uVar53 = auVar23._0_4_ + auVar47._0_4_;
            if (uVar50 == param_4) goto code_r0x003b81ad;
            uVar71 = uVar54;
            if ((param_4 & 0xc) == 0) goto code_r0x003b8190;
          }
          auVar74 = ZEXT464(uVar53);
          do {
            lVar1 = uVar71 * 8;
            lVar2 = uVar71 * 8;
            lVar3 = uVar71 * 8;
            lVar4 = uVar71 * 8;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_2 + uVar71 * 2);
            auVar44 = vpmovzxwd_avx(auVar5);
            uVar71 = uVar71 + 4;
            auVar47 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + lVar1) + uVar58 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_3 + 8 + lVar2) + uVar58 * 2),2);
            auVar47 = vpinsrw_avx(auVar47,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x10 + lVar3) + uVar58 * 2),4)
            ;
            auVar47 = vpinsrw_avx(auVar47,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x18 + lVar4) + uVar58 * 2),6)
            ;
            auVar47 = vpmaddwd_avx(auVar44,auVar47);
            auVar24._0_4_ = auVar47._0_4_ + auVar74._0_4_;
            auVar24._4_4_ = auVar47._4_4_ + auVar74._4_4_;
            auVar24._8_4_ = auVar47._8_4_ + auVar74._8_4_;
            auVar24._12_4_ = auVar47._12_4_ + auVar74._12_4_;
            auVar74 = ZEXT1664(auVar24);
          } while (uVar55 != uVar71);
          auVar47 = vpshufd_avx(auVar24,0xee);
          auVar25._0_4_ = auVar24._0_4_ + auVar47._0_4_;
          auVar25._4_4_ = auVar24._4_4_ + auVar47._4_4_;
          auVar25._8_4_ = auVar24._8_4_ + auVar47._8_4_;
          auVar25._12_4_ = auVar24._12_4_ + auVar47._12_4_;
          auVar47 = vpshufd_avx(auVar25,0x55);
          uVar53 = auVar25._0_4_ + auVar47._0_4_;
          uVar71 = uVar55;
          if (uVar51 == param_4) goto code_r0x003b81ad;
        }
code_r0x003b8190:
        do {
          uVar70 = uVar71 + 1;
          uVar53 = uVar53 + (int)*(short *)(param_2 + uVar71 * 2) *
                            (int)*(short *)(*(long *)(param_3 + uVar71 * 8) + uVar58 * 2);
          uVar71 = uVar70;
        } while (param_4 != uVar70);
      }
code_r0x003b81ad:
      uVar66 = 0x40000;
      if (0 < (int)param_8) {
        if (param_8 < 4) {
          uVar61 = 0x40000;
          uVar71 = 0;
code_r0x003b8400:
          do {
            uVar70 = uVar71 + 1;
            uVar61 = uVar61 + (int)*(short *)(param_5 + uVar71 * 2) *
                              (int)*(short *)(*(long *)(param_6 + uVar71 * 8) + uVar58 * 2);
            uVar71 = uVar70;
          } while (param_8 != uVar70);
        }
        else if (param_8 < 0x10) {
          uVar61 = 0x40000;
          uVar71 = 0;
code_r0x003b8370:
          auVar74 = ZEXT464(uVar61);
          do {
            lVar1 = uVar71 * 8;
            lVar2 = uVar71 * 8;
            lVar3 = uVar71 * 8;
            lVar4 = uVar71 * 8;
            auVar10._8_8_ = 0;
            auVar10._0_8_ = *(ulong *)(param_5 + uVar71 * 2);
            auVar44 = vpmovzxwd_avx(auVar10);
            uVar71 = uVar71 + 4;
            auVar47 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + lVar1) + uVar58 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_6 + 8 + lVar2) + uVar58 * 2),2);
            auVar47 = vpinsrw_avx(auVar47,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + lVar3) + uVar58 * 2),4)
            ;
            auVar47 = vpinsrw_avx(auVar47,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + lVar4) + uVar58 * 2),6)
            ;
            auVar47 = vpmaddwd_avx(auVar44,auVar47);
            auVar29._0_4_ = auVar47._0_4_ + auVar74._0_4_;
            auVar29._4_4_ = auVar47._4_4_ + auVar74._4_4_;
            auVar29._8_4_ = auVar47._8_4_ + auVar74._8_4_;
            auVar29._12_4_ = auVar47._12_4_ + auVar74._12_4_;
            auVar74 = ZEXT1664(auVar29);
          } while (uVar67 != uVar71);
          auVar47 = vpshufd_avx(auVar29,0xee);
          auVar30._0_4_ = auVar29._0_4_ + auVar47._0_4_;
          auVar30._4_4_ = auVar29._4_4_ + auVar47._4_4_;
          auVar30._8_4_ = auVar29._8_4_ + auVar47._8_4_;
          auVar30._12_4_ = auVar29._12_4_ + auVar47._12_4_;
          auVar47 = vpshufd_avx(auVar30,0x55);
          uVar61 = auVar30._0_4_ + auVar47._0_4_;
          uVar71 = uVar67;
          if (uVar65 != param_8) goto code_r0x003b8400;
        }
        else {
          iVar73 = 0;
          iVar75 = 0;
          iVar76 = 0;
          iVar77 = 0;
          uVar71 = 0;
          auVar74 = ZEXT1664((undefined1  [16])0x0);
          iVar78 = 0;
          iVar79 = 0;
          iVar80 = 0;
          iVar81 = 0;
          auVar47 = auVar72;
          do {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + uVar71);
            auVar46 = vpmovzxwd_avx(auVar6);
            lVar1 = uVar71 * 4;
            auVar44 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar71 * 4) + uVar58 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar71 * 4) + uVar58 * 2),2);
            auVar44 = vpinsrw_avx(auVar44,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar71 * 4) +
                                                 uVar58 * 2),4);
            auVar44 = vpinsrw_avx(auVar44,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar71 * 4) +
                                                 uVar58 * 2),6);
            auVar46 = vpmaddwd_avx(auVar46,auVar44);
            auVar44 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x20 + uVar71 * 4) + uVar58 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x28 + uVar71 * 4) + uVar58 * 2),2);
            auVar26._0_4_ = auVar46._0_4_ + auVar47._0_4_;
            auVar26._4_4_ = auVar46._4_4_ + auVar47._4_4_;
            auVar26._8_4_ = auVar46._8_4_ + auVar47._8_4_;
            auVar26._12_4_ = auVar46._12_4_ + auVar47._12_4_;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + 8 + uVar71);
            auVar46 = vpmovzxwd_avx(auVar7);
            auVar47 = vpinsrw_avx(auVar44,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x30 + uVar71 * 4) +
                                                 uVar58 * 2),4);
            auVar47 = vpinsrw_avx(auVar47,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x38 + uVar71 * 4) +
                                                 uVar58 * 2),6);
            auVar44 = vpmaddwd_avx(auVar46,auVar47);
            auVar47 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x40 + uVar71 * 4) + uVar58 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x48 + uVar71 * 4) + uVar58 * 2),2);
            iVar73 = auVar44._0_4_ + iVar73;
            iVar75 = auVar44._4_4_ + iVar75;
            iVar76 = auVar44._8_4_ + iVar76;
            iVar77 = auVar44._12_4_ + iVar77;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_5 + 0x10 + uVar71);
            auVar44 = vpmovzxwd_avx(auVar8);
            auVar47 = vpinsrw_avx(auVar47,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x50 + uVar71 * 4) +
                                                 uVar58 * 2),4);
            auVar47 = vpinsrw_avx(auVar47,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x58 + uVar71 * 4) +
                                                 uVar58 * 2),6);
            auVar44 = vpmaddwd_avx(auVar44,auVar47);
            auVar47 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x60 + uVar71 * 4) + uVar58 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x68 + uVar71 * 4) + uVar58 * 2),2);
            lVar2 = uVar71 * 4;
            iVar20 = auVar44._0_4_ + auVar74._0_4_;
            iVar41 = auVar44._4_4_ + auVar74._4_4_;
            iVar42 = auVar44._8_4_ + auVar74._8_4_;
            iVar43 = auVar44._12_4_ + auVar74._12_4_;
            auVar74 = ZEXT1664(CONCAT412(iVar43,CONCAT48(iVar42,CONCAT44(iVar41,iVar20))));
            auVar9._8_8_ = 0;
            auVar9._0_8_ = *(ulong *)(param_5 + 0x18 + uVar71);
            auVar44 = vpmovzxwd_avx(auVar9);
            uVar71 = uVar71 + 0x20;
            auVar47 = vpinsrw_avx(auVar47,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x70 + lVar2) + uVar58 * 2),4)
            ;
            auVar47 = vpinsrw_avx(auVar47,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x78 + lVar1) + uVar58 * 2),6)
            ;
            auVar47 = vpmaddwd_avx(auVar47,auVar44);
            iVar78 = auVar47._0_4_ + iVar78;
            iVar79 = auVar47._4_4_ + iVar79;
            iVar80 = auVar47._8_4_ + iVar80;
            iVar81 = auVar47._12_4_ + iVar81;
            auVar47 = auVar26;
          } while ((param_8 >> 4) << 5 != uVar71);
          auVar27._0_4_ = iVar78 + iVar20 + iVar73 + auVar26._0_4_;
          auVar27._4_4_ = iVar79 + iVar41 + iVar75 + auVar26._4_4_;
          auVar27._8_4_ = iVar80 + iVar42 + iVar76 + auVar26._8_4_;
          auVar27._12_4_ = iVar81 + iVar43 + iVar77 + auVar26._12_4_;
          auVar47 = vpshufd_avx(auVar27,0xee);
          auVar28._0_4_ = auVar27._0_4_ + auVar47._0_4_;
          auVar28._4_4_ = auVar27._4_4_ + auVar47._4_4_;
          auVar28._8_4_ = auVar27._8_4_ + auVar47._8_4_;
          auVar28._12_4_ = auVar27._12_4_ + auVar47._12_4_;
          auVar47 = vpshufd_avx(auVar28,0x55);
          uVar61 = auVar28._0_4_ + auVar47._0_4_;
          if (uVar52 != param_8) {
            uVar71 = uVar56;
            if ((param_8 & 0xc) == 0) goto code_r0x003b8400;
            goto code_r0x003b8370;
          }
        }
        if (param_8 < 4) {
          uVar66 = 0x40000;
          uVar71 = 0;
        }
        else {
          if (param_8 < 0x10) {
            uVar66 = 0x40000;
            uVar71 = 0;
          }
          else {
            iVar73 = 0;
            iVar75 = 0;
            iVar76 = 0;
            iVar77 = 0;
            uVar71 = 0;
            auVar74 = ZEXT1664((undefined1  [16])0x0);
            iVar78 = 0;
            iVar79 = 0;
            iVar80 = 0;
            iVar81 = 0;
            auVar47 = auVar72;
            do {
              auVar11._8_8_ = 0;
              auVar11._0_8_ = *(ulong *)(param_5 + uVar71 * 2);
              auVar45 = vpmovzxwd_avx(auVar11);
              auVar44 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_7 + uVar71 * 8) + uVar58 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_7 + 8 + uVar71 * 8) + uVar58 * 2),2);
              auVar44 = vpinsrw_avx(auVar44,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x10 + uVar71 * 8) +
                                                   uVar58 * 2),4);
              auVar44 = vpinsrw_avx(auVar44,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x18 + uVar71 * 8) +
                                                   uVar58 * 2),6);
              auVar46 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_7 + 0x20 + uVar71 * 8) + uVar58 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_7 + 0x28 + uVar71 * 8) + uVar58 * 2),2);
              auVar46 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x30 + uVar71 * 8) +
                                                   uVar58 * 2),4);
              auVar45 = vpmaddwd_avx(auVar45,auVar44);
              auVar44 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x38 + uVar71 * 8) +
                                                   uVar58 * 2),6);
              auVar46 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_7 + 0x40 + uVar71 * 8) + uVar58 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_7 + 0x48 + uVar71 * 8) + uVar58 * 2),2);
              auVar31._0_4_ = auVar45._0_4_ + auVar47._0_4_;
              auVar31._4_4_ = auVar45._4_4_ + auVar47._4_4_;
              auVar31._8_4_ = auVar45._8_4_ + auVar47._8_4_;
              auVar31._12_4_ = auVar45._12_4_ + auVar47._12_4_;
              auVar12._8_8_ = 0;
              auVar12._0_8_ = *(ulong *)(param_5 + 8 + uVar71 * 2);
              auVar45 = vpmovzxwd_avx(auVar12);
              auVar47 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x50 + uVar71 * 8) +
                                                   uVar58 * 2),4);
              auVar47 = vpinsrw_avx(auVar47,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x58 + uVar71 * 8) +
                                                   uVar58 * 2),6);
              auVar46 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_7 + 0x60 + uVar71 * 8) + uVar58 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_7 + 0x68 + uVar71 * 8) + uVar58 * 2),2);
              auVar45 = vpmaddwd_avx(auVar45,auVar44);
              auVar44 = vpinsrw_avx(auVar46,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x70 + uVar71 * 8) +
                                                   uVar58 * 2),4);
              iVar73 = auVar45._0_4_ + iVar73;
              iVar75 = auVar45._4_4_ + iVar75;
              iVar76 = auVar45._8_4_ + iVar76;
              iVar77 = auVar45._12_4_ + iVar77;
              auVar13._8_8_ = 0;
              auVar13._0_8_ = *(ulong *)(param_5 + 0x10 + uVar71 * 2);
              auVar46 = vpmovzxwd_avx(auVar13);
              auVar44 = vpinsrw_avx(auVar44,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x78 + uVar71 * 8) +
                                                   uVar58 * 2),6);
              auVar47 = vpmaddwd_avx(auVar46,auVar47);
              iVar20 = auVar47._0_4_ + auVar74._0_4_;
              iVar41 = auVar47._4_4_ + auVar74._4_4_;
              iVar42 = auVar47._8_4_ + auVar74._8_4_;
              iVar43 = auVar47._12_4_ + auVar74._12_4_;
              auVar74 = ZEXT1664(CONCAT412(iVar43,CONCAT48(iVar42,CONCAT44(iVar41,iVar20))));
              auVar14._8_8_ = 0;
              auVar14._0_8_ = *(ulong *)(param_5 + 0x18 + uVar71 * 2);
              auVar47 = vpmovzxwd_avx(auVar14);
              uVar71 = uVar71 + 0x10;
              auVar47 = vpmaddwd_avx(auVar44,auVar47);
              iVar78 = auVar47._0_4_ + iVar78;
              iVar79 = auVar47._4_4_ + iVar79;
              iVar80 = auVar47._8_4_ + iVar80;
              iVar81 = auVar47._12_4_ + iVar81;
              auVar47 = auVar31;
            } while (uVar56 != uVar71);
            auVar32._0_4_ = iVar78 + iVar20 + iVar73 + auVar31._0_4_;
            auVar32._4_4_ = iVar79 + iVar41 + iVar75 + auVar31._4_4_;
            auVar32._8_4_ = iVar80 + iVar42 + iVar76 + auVar31._8_4_;
            auVar32._12_4_ = iVar81 + iVar43 + iVar77 + auVar31._12_4_;
            auVar47 = vpshufd_avx(auVar32,0xee);
            auVar33._0_4_ = auVar32._0_4_ + auVar47._0_4_;
            auVar33._4_4_ = auVar32._4_4_ + auVar47._4_4_;
            auVar33._8_4_ = auVar32._8_4_ + auVar47._8_4_;
            auVar33._12_4_ = auVar32._12_4_ + auVar47._12_4_;
            auVar47 = vpshufd_avx(auVar33,0x55);
            uVar66 = auVar33._0_4_ + auVar47._0_4_;
            if (uVar52 == param_8) goto code_r0x003b865d;
            uVar71 = uVar56;
            if ((param_8 & 0xc) == 0) goto code_r0x003b8640;
          }
          auVar74 = ZEXT464(uVar66);
          do {
            lVar1 = uVar71 * 8;
            lVar2 = uVar71 * 8;
            lVar3 = uVar71 * 8;
            lVar4 = uVar71 * 8;
            auVar15._8_8_ = 0;
            auVar15._0_8_ = *(ulong *)(param_5 + uVar71 * 2);
            auVar44 = vpmovzxwd_avx(auVar15);
            uVar71 = uVar71 + 4;
            auVar47 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar1) + uVar58 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar2) + uVar58 * 2),2);
            auVar47 = vpinsrw_avx(auVar47,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + lVar3) + uVar58 * 2),4)
            ;
            auVar47 = vpinsrw_avx(auVar47,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + lVar4) + uVar58 * 2),6)
            ;
            auVar47 = vpmaddwd_avx(auVar44,auVar47);
            auVar34._0_4_ = auVar47._0_4_ + auVar74._0_4_;
            auVar34._4_4_ = auVar47._4_4_ + auVar74._4_4_;
            auVar34._8_4_ = auVar47._8_4_ + auVar74._8_4_;
            auVar34._12_4_ = auVar47._12_4_ + auVar74._12_4_;
            auVar74 = ZEXT1664(auVar34);
          } while (uVar67 != uVar71);
          auVar47 = vpshufd_avx(auVar34,0xee);
          auVar35._0_4_ = auVar34._0_4_ + auVar47._0_4_;
          auVar35._4_4_ = auVar34._4_4_ + auVar47._4_4_;
          auVar35._8_4_ = auVar34._8_4_ + auVar47._8_4_;
          auVar35._12_4_ = auVar34._12_4_ + auVar47._12_4_;
          auVar47 = vpshufd_avx(auVar35,0x55);
          uVar66 = auVar35._0_4_ + auVar47._0_4_;
          uVar71 = uVar67;
          if (uVar65 == param_8) goto code_r0x003b865d;
        }
code_r0x003b8640:
        do {
          uVar70 = uVar71 + 1;
          uVar66 = uVar66 + (int)*(short *)(param_5 + uVar71 * 2) *
                            (int)*(short *)(*(long *)(param_7 + uVar71 * 8) + uVar58 * 2);
          uVar71 = uVar70;
        } while (param_8 != uVar70);
      }
code_r0x003b865d:
      uVar62 = (int)uVar53 >> 0x13;
      uVar64 = (int)uVar61 >> 0x13;
      uVar69 = (int)uVar66 >> 0x13;
      uVar49 = (int)~uVar62 >> 0x1f;
      if (uVar62 < 0x100) {
        uVar49 = uVar62;
      }
      if ((uVar53 & 0x8000000) == 0) {
        uVar49 = uVar62;
      }
      uVar53 = (int)~uVar64 >> 0x1f;
      if (uVar64 < 0x100) {
        uVar53 = uVar64;
      }
      uVar63 = (undefined1)uVar53;
      if ((uVar61 & 0x8000000) == 0) {
        uVar63 = (undefined1)uVar64;
      }
      uVar53 = (int)~uVar69 >> 0x1f;
      if (uVar69 < 0x100) {
        uVar53 = uVar69;
      }
      uVar60 = (undefined1)uVar53;
      if ((uVar66 & 0x8000000) == 0) {
        uVar60 = (undefined1)uVar69;
      }
      uVar68 = uVar59;
      if (param_9 != 0 && 0 < (int)param_4) {
        if (param_4 < 4) {
          uVar53 = 0x40000;
          uVar71 = 0;
code_r0x003b8900:
          do {
            uVar70 = uVar71 + 1;
            uVar53 = uVar53 + (int)*(short *)(param_2 + uVar71 * 2) *
                              (int)*(short *)(*(long *)(param_9 + uVar71 * 8) + uVar58 * 2);
            uVar71 = uVar70;
          } while (param_4 != uVar70);
        }
        else if (param_4 < 0x10) {
          uVar53 = 0x40000;
          uVar71 = 0;
code_r0x003b8880:
          auVar74 = ZEXT464(uVar53);
          do {
            lVar1 = uVar71 * 8;
            lVar2 = uVar71 * 8;
            lVar3 = uVar71 * 8;
            lVar4 = uVar71 * 8;
            auVar19._8_8_ = 0;
            auVar19._0_8_ = *(ulong *)(param_2 + uVar71 * 2);
            auVar47 = vpmovzxwd_avx(auVar19);
            uVar71 = uVar71 + 4;
            auVar72 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_9 + lVar1) + uVar58 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_9 + 8 + lVar2) + uVar58 * 2),2);
            auVar72 = vpinsrw_avx(auVar72,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x10 + lVar3) + uVar58 * 2),4)
            ;
            auVar72 = vpinsrw_avx(auVar72,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x18 + lVar4) + uVar58 * 2),6)
            ;
            auVar72 = vpmaddwd_avx(auVar47,auVar72);
            auVar39._0_4_ = auVar72._0_4_ + auVar74._0_4_;
            auVar39._4_4_ = auVar72._4_4_ + auVar74._4_4_;
            auVar39._8_4_ = auVar72._8_4_ + auVar74._8_4_;
            auVar39._12_4_ = auVar72._12_4_ + auVar74._12_4_;
            auVar74 = ZEXT1664(auVar39);
          } while (uVar55 != uVar71);
          auVar72 = vpshufd_avx(auVar39,0xee);
          auVar40._0_4_ = auVar39._0_4_ + auVar72._0_4_;
          auVar40._4_4_ = auVar39._4_4_ + auVar72._4_4_;
          auVar40._8_4_ = auVar39._8_4_ + auVar72._8_4_;
          auVar40._12_4_ = auVar39._12_4_ + auVar72._12_4_;
          auVar72 = vpshufd_avx(auVar40,0x55);
          uVar53 = auVar40._0_4_ + auVar72._0_4_;
          uVar71 = uVar55;
          if (uVar51 != param_4) goto code_r0x003b8900;
        }
        else {
          iVar73 = 0;
          iVar75 = 0;
          iVar76 = 0;
          iVar77 = 0;
          uVar71 = 0;
          auVar74 = ZEXT1664((undefined1  [16])0x0);
          iVar78 = 0;
          iVar79 = 0;
          iVar80 = 0;
          iVar81 = 0;
          do {
            auVar16._8_8_ = 0;
            auVar16._0_8_ = *(ulong *)(param_2 + uVar71);
            auVar46 = vpmovzxwd_avx(auVar16);
            auVar47 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_9 + uVar71 * 4) + uVar58 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_9 + 8 + uVar71 * 4) + uVar58 * 2),2);
            auVar47 = vpinsrw_avx(auVar47,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x10 + uVar71 * 4) +
                                                 uVar58 * 2),4);
            auVar47 = vpinsrw_avx(auVar47,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x18 + uVar71 * 4) +
                                                 uVar58 * 2),6);
            auVar44 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_9 + 0x20 + uVar71 * 4) + uVar58 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_9 + 0x28 + uVar71 * 4) + uVar58 * 2),2);
            auVar44 = vpinsrw_avx(auVar44,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x30 + uVar71 * 4) +
                                                 uVar58 * 2),4);
            auVar46 = vpmaddwd_avx(auVar46,auVar47);
            auVar47 = vpinsrw_avx(auVar44,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x38 + uVar71 * 4) +
                                                 uVar58 * 2),6);
            auVar44 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_9 + 0x40 + uVar71 * 4) + uVar58 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_9 + 0x48 + uVar71 * 4) + uVar58 * 2),2);
            auVar36._0_4_ = auVar46._0_4_ + auVar72._0_4_;
            auVar36._4_4_ = auVar46._4_4_ + auVar72._4_4_;
            auVar36._8_4_ = auVar46._8_4_ + auVar72._8_4_;
            auVar36._12_4_ = auVar46._12_4_ + auVar72._12_4_;
            auVar72._8_8_ = 0;
            auVar72._0_8_ = *(ulong *)(param_2 + 8 + uVar71);
            auVar46 = vpmovzxwd_avx(auVar72);
            auVar72 = vpinsrw_avx(auVar44,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x50 + uVar71 * 4) +
                                                 uVar58 * 2),4);
            auVar72 = vpinsrw_avx(auVar72,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x58 + uVar71 * 4) +
                                                 uVar58 * 2),6);
            auVar44 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_9 + 0x60 + uVar71 * 4) + uVar58 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_9 + 0x68 + uVar71 * 4) + uVar58 * 2),2);
            auVar46 = vpmaddwd_avx(auVar46,auVar47);
            auVar47 = vpinsrw_avx(auVar44,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x70 + uVar71 * 4) +
                                                 uVar58 * 2),4);
            iVar73 = auVar46._0_4_ + iVar73;
            iVar75 = auVar46._4_4_ + iVar75;
            iVar76 = auVar46._8_4_ + iVar76;
            iVar77 = auVar46._12_4_ + iVar77;
            auVar17._8_8_ = 0;
            auVar17._0_8_ = *(ulong *)(param_2 + 0x10 + uVar71);
            auVar44 = vpmovzxwd_avx(auVar17);
            auVar47 = vpinsrw_avx(auVar47,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x78 + uVar71 * 4) +
                                                 uVar58 * 2),6);
            auVar72 = vpmaddwd_avx(auVar44,auVar72);
            iVar20 = auVar72._0_4_ + auVar74._0_4_;
            iVar41 = auVar72._4_4_ + auVar74._4_4_;
            iVar42 = auVar72._8_4_ + auVar74._8_4_;
            iVar43 = auVar72._12_4_ + auVar74._12_4_;
            auVar74 = ZEXT1664(CONCAT412(iVar43,CONCAT48(iVar42,CONCAT44(iVar41,iVar20))));
            auVar18._8_8_ = 0;
            auVar18._0_8_ = *(ulong *)(param_2 + 0x18 + uVar71);
            auVar72 = vpmovzxwd_avx(auVar18);
            uVar71 = uVar71 + 0x20;
            auVar72 = vpmaddwd_avx(auVar47,auVar72);
            iVar78 = auVar72._0_4_ + iVar78;
            iVar79 = auVar72._4_4_ + iVar79;
            iVar80 = auVar72._8_4_ + iVar80;
            iVar81 = auVar72._12_4_ + iVar81;
            auVar72 = auVar36;
          } while (uVar57 != uVar71);
          auVar37._0_4_ = iVar78 + iVar20 + iVar73 + auVar36._0_4_;
          auVar37._4_4_ = iVar79 + iVar41 + iVar75 + auVar36._4_4_;
          auVar37._8_4_ = iVar80 + iVar42 + iVar76 + auVar36._8_4_;
          auVar37._12_4_ = iVar81 + iVar43 + iVar77 + auVar36._12_4_;
          auVar72 = vpshufd_avx(auVar37,0xee);
          auVar38._0_4_ = auVar37._0_4_ + auVar72._0_4_;
          auVar38._4_4_ = auVar37._4_4_ + auVar72._4_4_;
          auVar38._8_4_ = auVar37._8_4_ + auVar72._8_4_;
          auVar38._12_4_ = auVar37._12_4_ + auVar72._12_4_;
          auVar72 = vpshufd_avx(auVar38,0x55);
          uVar53 = auVar38._0_4_ + auVar72._0_4_;
          if (uVar50 != param_4) {
            uVar71 = uVar54;
            if ((param_4 & 0xc) == 0) goto code_r0x003b8900;
            goto code_r0x003b8880;
          }
        }
        uVar61 = (int)uVar53 >> 0x13;
        if (((uVar53 & 0x8000000) != 0) && (0xff < uVar61)) {
          uVar61 = (int)~uVar61 >> 0x1f;
        }
        uVar68 = (undefined1)uVar61;
      }
      *(undefined1 *)(param_10 + uVar58 * 4) = uVar63;
      *(char *)(param_10 + 1 + uVar58 * 4) = (char)uVar49;
      *(undefined1 *)(param_10 + 2 + uVar58 * 4) = uVar60;
      *(undefined1 *)(param_10 + 3 + uVar58 * 4) = uVar68;
      uVar58 = uVar58 + 1;
    } while (uVar58 != param_11);
  }
  return;
}

