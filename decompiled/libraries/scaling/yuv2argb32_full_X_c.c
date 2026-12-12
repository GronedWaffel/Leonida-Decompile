/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2argb32_full_X_c(long param_1,long param_2,long param_3,ulong param_4,long param_5,
                        long param_6,long param_7,uint param_8,long param_9,undefined1 *param_10,
                        uint param_11)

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
  int iVar15;
  int iVar31;
  int iVar33;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  int iVar37;
  undefined1 auVar18 [16];
  int iVar34;
  int iVar38;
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
  int iVar32;
  int iVar35;
  int iVar36;
  int iVar41;
  int iVar42;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  uint uVar50;
  ulong uVar51;
  ulong uVar52;
  uint uVar53;
  undefined1 uVar54;
  ulong uVar55;
  int iVar56;
  ulong uVar57;
  ulong uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  int iVar62;
  uint uVar65;
  int iVar66;
  uint uVar67;
  uint uVar68;
  undefined1 auVar69 [64];
  int iVar70;
  int iVar71;
  int iVar72;
  undefined1 auVar73 [64];
  int iVar74;
  int iVar75;
  int iVar76;
  int iVar77;
  int iVar78;
  int iVar79;
  undefined1 auVar80 [64];
  undefined1 auVar81 [64];
  undefined1 auStack_78 [16];
  ulong uVar63;
  ulong uVar64;
  
  if ((int)param_11 < 1) {
    uVar57 = 0;
  }
  else {
    uVar57 = (ulong)param_11;
    uVar53 = (uint)param_4;
    uVar59 = uVar53 & 0x7ffffff0;
    uVar63 = (ulong)uVar59;
    uVar60 = uVar53 & 0x7ffffffc;
    uVar64 = (ulong)uVar60;
    uVar50 = param_8 & 0x7ffffff0;
    uVar68 = param_8 & 0x7ffffffc;
    uVar51 = (ulong)(uint)((int)(param_4 >> 4) << 5);
    uVar52 = 0;
    uVar55 = param_4;
    do {
      iVar62 = 0;
      uVar65 = (uint)uVar55;
      if (0 < (int)uVar65) {
        if (uVar65 < 4) {
          uVar61 = 0x200;
          uVar55 = 0;
code_r0x0034f8c0:
          do {
            uVar58 = uVar55 + 1;
            uVar61 = uVar61 + (int)*(short *)(param_2 + uVar55 * 2) *
                              (int)*(short *)(*(long *)(param_3 + uVar55 * 8) + uVar52 * 2);
            uVar55 = uVar58;
          } while ((param_4 & 0xffffffff) != uVar58);
        }
        else if (uVar65 < 0x10) {
          uVar61 = 0x200;
          uVar55 = 0;
code_r0x0034f82e:
          auVar69 = ZEXT464(uVar61);
          do {
            lVar1 = uVar55 * 8;
            lVar2 = uVar55 * 8;
            lVar3 = uVar55 * 8;
            lVar4 = uVar55 * 8;
            auVar48._8_8_ = 0;
            auVar48._0_8_ = *(ulong *)(param_2 + uVar55 * 2);
            auVar49 = vpmovzxwd_avx(auVar48);
            uVar55 = uVar55 + 4;
            auVar43 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + lVar1) + uVar52 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_3 + 8 + lVar2) + uVar52 * 2),2);
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x10 + lVar3) + uVar52 * 2),4)
            ;
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x18 + lVar4) + uVar52 * 2),6)
            ;
            auVar43 = vpmaddwd_avx(auVar49,auVar43);
            auVar16._0_4_ = auVar43._0_4_ + auVar69._0_4_;
            auVar16._4_4_ = auVar43._4_4_ + auVar69._4_4_;
            auVar16._8_4_ = auVar43._8_4_ + auVar69._8_4_;
            auVar16._12_4_ = auVar43._12_4_ + auVar69._12_4_;
            auVar69 = ZEXT1664(auVar16);
          } while (uVar64 != uVar55);
          auVar43 = vpshufd_avx(auVar16,0xee);
          auVar17._0_4_ = auVar16._0_4_ + auVar43._0_4_;
          auVar17._4_4_ = auVar16._4_4_ + auVar43._4_4_;
          auVar17._8_4_ = auVar16._8_4_ + auVar43._8_4_;
          auVar17._12_4_ = auVar16._12_4_ + auVar43._12_4_;
          auVar43 = vpshufd_avx(auVar17,0x55);
          uVar61 = auVar17._0_4_ + auVar43._0_4_;
          uVar55 = uVar64;
          if (uVar60 != uVar53) goto code_r0x0034f8c0;
        }
        else {
          auVar69 = ZEXT464(_UNK_005e4870);
          iVar62 = 0;
          iVar70 = 0;
          iVar71 = 0;
          iVar72 = 0;
          uVar55 = 0;
          iVar56 = 0;
          iVar74 = 0;
          iVar75 = 0;
          iVar77 = 0;
          iVar66 = 0;
          iVar76 = 0;
          iVar78 = 0;
          iVar79 = 0;
          do {
            auVar43._8_8_ = 0;
            auVar43._0_8_ = *(ulong *)(param_2 + uVar55);
            auVar44 = vpmovzxwd_avx(auVar43);
            auVar43 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + uVar55 * 4) + uVar52 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_3 + 8 + uVar55 * 4) + uVar52 * 2),2);
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x10 + uVar55 * 4) +
                                                 uVar52 * 2),4);
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x18 + uVar55 * 4) +
                                                 uVar52 * 2),6);
            auVar49 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_3 + 0x20 + uVar55 * 4) + uVar52 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_3 + 0x28 + uVar55 * 4) + uVar52 * 2),2);
            auVar49 = vpinsrw_avx(auVar49,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x30 + uVar55 * 4) +
                                                 uVar52 * 2),4);
            auVar45 = vpmaddwd_avx(auVar44,auVar43);
            auVar43 = vpinsrw_avx(auVar49,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x38 + uVar55 * 4) +
                                                 uVar52 * 2),6);
            auVar44 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_3 + 0x40 + uVar55 * 4) + uVar52 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_3 + 0x48 + uVar55 * 4) + uVar52 * 2),2);
            iVar15 = auVar45._0_4_ + auVar69._0_4_;
            iVar31 = auVar45._4_4_ + auVar69._4_4_;
            iVar32 = auVar45._8_4_ + auVar69._8_4_;
            iVar35 = auVar45._12_4_ + auVar69._12_4_;
            auVar69 = ZEXT1664(CONCAT412(iVar35,CONCAT48(iVar32,CONCAT44(iVar31,iVar15))));
            auVar49._8_8_ = 0;
            auVar49._0_8_ = *(ulong *)(param_2 + 8 + uVar55);
            auVar45 = vpmovzxwd_avx(auVar49);
            auVar49 = vpinsrw_avx(auVar44,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x50 + uVar55 * 4) +
                                                 uVar52 * 2),4);
            auVar49 = vpinsrw_avx(auVar49,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x58 + uVar55 * 4) +
                                                 uVar52 * 2),6);
            auVar44 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_3 + 0x60 + uVar55 * 4) + uVar52 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_3 + 0x68 + uVar55 * 4) + uVar52 * 2),2);
            auVar45 = vpmaddwd_avx(auVar45,auVar43);
            auVar43 = vpinsrw_avx(auVar44,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x70 + uVar55 * 4) +
                                                 uVar52 * 2),4);
            iVar62 = auVar45._0_4_ + iVar62;
            iVar70 = auVar45._4_4_ + iVar70;
            iVar71 = auVar45._8_4_ + iVar71;
            iVar72 = auVar45._12_4_ + iVar72;
            auVar44._8_8_ = 0;
            auVar44._0_8_ = *(ulong *)(param_2 + 0x10 + uVar55);
            auVar44 = vpmovzxwd_avx(auVar44);
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x78 + uVar55 * 4) +
                                                 uVar52 * 2),6);
            auVar49 = vpmaddwd_avx(auVar49,auVar44);
            iVar56 = auVar49._0_4_ + iVar56;
            iVar74 = auVar49._4_4_ + iVar74;
            iVar75 = auVar49._8_4_ + iVar75;
            iVar77 = auVar49._12_4_ + iVar77;
            auVar45._8_8_ = 0;
            auVar45._0_8_ = *(ulong *)(param_2 + 0x18 + uVar55);
            auVar49 = vpmovzxwd_avx(auVar45);
            uVar55 = uVar55 + 0x20;
            auVar43 = vpmaddwd_avx(auVar43,auVar49);
            iVar66 = auVar43._0_4_ + iVar66;
            iVar76 = auVar43._4_4_ + iVar76;
            iVar78 = auVar43._8_4_ + iVar78;
            iVar79 = auVar43._12_4_ + iVar79;
          } while (uVar51 != uVar55);
          auVar46._0_4_ = iVar66 + iVar56 + iVar62 + iVar15;
          auVar46._4_4_ = iVar76 + iVar74 + iVar70 + iVar31;
          auVar46._8_4_ = iVar78 + iVar75 + iVar71 + iVar32;
          auVar46._12_4_ = iVar79 + iVar77 + iVar72 + iVar35;
          auVar43 = vpshufd_avx(auVar46,0xee);
          auVar47._0_4_ = auVar46._0_4_ + auVar43._0_4_;
          auVar47._4_4_ = auVar46._4_4_ + auVar43._4_4_;
          auVar47._8_4_ = auVar46._8_4_ + auVar43._8_4_;
          auVar47._12_4_ = auVar46._12_4_ + auVar43._12_4_;
          auVar43 = vpshufd_avx(auVar47,0x55);
          uVar61 = auVar47._0_4_ + auVar43._0_4_;
          if (uVar59 != uVar53) {
            uVar55 = uVar63;
            if ((param_4 & 0xc) == 0) goto code_r0x0034f8c0;
            goto code_r0x0034f82e;
          }
        }
        iVar62 = (int)uVar61 >> 10;
      }
      if ((int)param_8 < 1) {
        iVar56 = -0x10000;
        iVar66 = -0x10000;
        if (0 < (int)uVar65) goto code_r0x0034fd21;
code_r0x0034f923:
        uVar54 = 0;
      }
      else {
        if (param_8 < 4) {
          uVar65 = 0xfc000200;
          uVar61 = 0xfc000200;
          uVar55 = 0;
code_r0x0034fce0:
          do {
            iVar56 = (int)*(short *)(param_5 + uVar55 * 2);
            uVar61 = uVar61 + *(short *)(*(long *)(param_6 + uVar55 * 8) + uVar52 * 2) * iVar56;
            uVar58 = uVar55 + 1;
            uVar65 = uVar65 + *(short *)(*(long *)(param_7 + uVar55 * 8) + uVar52 * 2) * iVar56;
            uVar55 = uVar58;
          } while (param_8 != uVar58);
        }
        else if (param_8 < 0x10) {
          uVar65 = 0xfc000200;
          uVar61 = 0xfc000200;
          uVar55 = 0;
code_r0x0034fc0d:
          auVar73 = ZEXT464(uVar65);
          auVar69 = ZEXT464(uVar61);
          do {
            auVar9._8_8_ = 0;
            auVar9._0_8_ = *(ulong *)(param_5 + uVar55 * 2);
            auVar49 = vpmovsxwd_avx(auVar9);
            auVar43 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar55 * 8) + uVar52 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar55 * 8) + uVar52 * 2),2);
            lVar1 = uVar55 * 8;
            lVar2 = uVar55 * 8;
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar55 * 8) +
                                                 uVar52 * 2),4);
            lVar3 = uVar55 * 8;
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar55 * 8) +
                                                 uVar52 * 2),6);
            lVar4 = uVar55 * 8;
            uVar55 = uVar55 + 4;
            auVar43 = vpmaddwd_avx(auVar49,auVar43);
            auVar23._0_4_ = auVar43._0_4_ + auVar69._0_4_;
            auVar23._4_4_ = auVar43._4_4_ + auVar69._4_4_;
            auVar23._8_4_ = auVar43._8_4_ + auVar69._8_4_;
            auVar23._12_4_ = auVar43._12_4_ + auVar69._12_4_;
            auVar69 = ZEXT1664(auVar23);
            auVar43 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar1) + uVar52 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar2) + uVar52 * 2),2);
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + lVar3) + uVar52 * 2),4)
            ;
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + lVar4) + uVar52 * 2),6)
            ;
            auVar43 = vpmaddwd_avx(auVar43,auVar49);
            auVar24._0_4_ = auVar43._0_4_ + auVar73._0_4_;
            auVar24._4_4_ = auVar43._4_4_ + auVar73._4_4_;
            auVar24._8_4_ = auVar43._8_4_ + auVar73._8_4_;
            auVar24._12_4_ = auVar43._12_4_ + auVar73._12_4_;
            auVar73 = ZEXT1664(auVar24);
          } while (uVar68 != uVar55);
          auVar43 = vpshufd_avx(auVar24,0xee);
          auVar25._0_4_ = auVar24._0_4_ + auVar43._0_4_;
          auVar25._4_4_ = auVar24._4_4_ + auVar43._4_4_;
          auVar25._8_4_ = auVar24._8_4_ + auVar43._8_4_;
          auVar25._12_4_ = auVar24._12_4_ + auVar43._12_4_;
          auVar43 = vpshufd_avx(auVar25,0x55);
          uVar65 = auVar25._0_4_ + auVar43._0_4_;
          auVar43 = vpshufd_avx(auVar23,0xee);
          auVar26._0_4_ = auVar23._0_4_ + auVar43._0_4_;
          auVar26._4_4_ = auVar23._4_4_ + auVar43._4_4_;
          auVar26._8_4_ = auVar23._8_4_ + auVar43._8_4_;
          auVar26._12_4_ = auVar23._12_4_ + auVar43._12_4_;
          auVar43 = vpshufd_avx(auVar26,0x55);
          uVar61 = auVar26._0_4_ + auVar43._0_4_;
          uVar55 = (ulong)uVar68;
          if (uVar68 != param_8) goto code_r0x0034fce0;
        }
        else {
          auVar81 = ZEXT464(_UNK_005e49c4);
          auVar69 = ZEXT1664((undefined1  [16])0x0);
          uVar55 = 0;
          auVar73 = ZEXT1664((undefined1  [16])0x0);
          auVar80 = ZEXT1664((undefined1  [16])0x0);
          iVar56 = 0;
          iVar70 = 0;
          iVar76 = 0;
          iVar75 = 0;
          iVar66 = 0;
          iVar74 = 0;
          iVar71 = 0;
          iVar78 = 0;
          auStack_78 = (undefined1  [16])0x0;
          auVar43 = ZEXT416(_UNK_005e49c4);
          do {
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + uVar55);
            auVar45 = vpmovsxwd_avx(auVar5);
            lVar1 = uVar55 * 4;
            auVar49 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar55 * 4) + uVar52 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar55 * 4) + uVar52 * 2),2);
            auVar49 = vpinsrw_avx(auVar49,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar55 * 4) +
                                                 uVar52 * 2),4);
            auVar49 = vpinsrw_avx(auVar49,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar55 * 4) +
                                                 uVar52 * 2),6);
            auVar44 = vpmaddwd_avx(auVar45,auVar49);
            auVar49 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x20 + uVar55 * 4) + uVar52 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x28 + uVar55 * 4) + uVar52 * 2),2);
            iVar72 = auVar44._0_4_ + auVar81._0_4_;
            iVar31 = auVar44._4_4_ + auVar81._4_4_;
            iVar41 = auVar44._8_4_ + auVar81._8_4_;
            iVar37 = auVar44._12_4_ + auVar81._12_4_;
            auVar81 = ZEXT1664(CONCAT412(iVar37,CONCAT48(iVar41,CONCAT44(iVar31,iVar72))));
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + 8 + uVar55);
            auVar46 = vpmovsxwd_avx(auVar6);
            auVar49 = vpinsrw_avx(auVar49,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x30 + uVar55 * 4) +
                                                 uVar52 * 2),4);
            auVar49 = vpinsrw_avx(auVar49,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x38 + uVar55 * 4) +
                                                 uVar52 * 2),6);
            auVar44 = vpmaddwd_avx(auVar46,auVar49);
            auVar49 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x40 + uVar55 * 4) + uVar52 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x48 + uVar55 * 4) + uVar52 * 2),2);
            iVar56 = auVar44._0_4_ + iVar56;
            iVar70 = auVar44._4_4_ + iVar70;
            iVar76 = auVar44._8_4_ + iVar76;
            iVar75 = auVar44._12_4_ + iVar75;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + 0x10 + uVar55);
            auVar47 = vpmovsxwd_avx(auVar7);
            auVar49 = vpinsrw_avx(auVar49,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x50 + uVar55 * 4) +
                                                 uVar52 * 2),4);
            auVar49 = vpinsrw_avx(auVar49,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x58 + uVar55 * 4) +
                                                 uVar52 * 2),6);
            auVar44 = vpmaddwd_avx(auVar47,auVar49);
            auVar49 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x60 + uVar55 * 4) + uVar52 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x68 + uVar55 * 4) + uVar52 * 2),2);
            iVar66 = auVar44._0_4_ + iVar66;
            iVar74 = auVar44._4_4_ + iVar74;
            iVar71 = auVar44._8_4_ + iVar71;
            iVar78 = auVar44._12_4_ + iVar78;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_5 + 0x18 + uVar55);
            auVar48 = vpmovsxwd_avx(auVar8);
            auVar49 = vpinsrw_avx(auVar49,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x70 + uVar55 * 4) +
                                                 uVar52 * 2),4);
            auVar49 = vpinsrw_avx(auVar49,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x78 + uVar55 * 4) +
                                                 uVar52 * 2),6);
            auVar44 = vpmaddwd_avx(auVar48,auVar49);
            auVar49 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + uVar55 * 4) + uVar52 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_7 + 8 + uVar55 * 4) + uVar52 * 2),2);
            auVar49 = vpinsrw_avx(auVar49,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + uVar55 * 4) +
                                                 uVar52 * 2),4);
            auVar49 = vpinsrw_avx(auVar49,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + uVar55 * 4) +
                                                 uVar52 * 2),6);
            auStack_78._0_4_ = auStack_78._0_4_ + auVar44._0_4_;
            auStack_78._4_4_ = auStack_78._4_4_ + auVar44._4_4_;
            auStack_78._8_4_ = auStack_78._8_4_ + auVar44._8_4_;
            auStack_78._12_4_ = auStack_78._12_4_ + auVar44._12_4_;
            auVar44 = vpmaddwd_avx(auVar45,auVar49);
            auVar49 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x20 + uVar55 * 4) + uVar52 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x28 + uVar55 * 4) + uVar52 * 2),2);
            auVar49 = vpinsrw_avx(auVar49,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x30 + uVar55 * 4) +
                                                 uVar52 * 2),4);
            auVar49 = vpinsrw_avx(auVar49,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x38 + uVar55 * 4) +
                                                 uVar52 * 2),6);
            auVar18._0_4_ = auVar43._0_4_ + auVar44._0_4_;
            auVar18._4_4_ = auVar43._4_4_ + auVar44._4_4_;
            auVar18._8_4_ = auVar43._8_4_ + auVar44._8_4_;
            auVar18._12_4_ = auVar43._12_4_ + auVar44._12_4_;
            auVar49 = vpmaddwd_avx(auVar46,auVar49);
            auVar43 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x40 + uVar55 * 4) + uVar52 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x48 + uVar55 * 4) + uVar52 * 2),2);
            iVar77 = auVar49._0_4_ + auVar69._0_4_;
            iVar32 = auVar49._4_4_ + auVar69._4_4_;
            iVar42 = auVar49._8_4_ + auVar69._8_4_;
            iVar38 = auVar49._12_4_ + auVar69._12_4_;
            auVar69 = ZEXT1664(CONCAT412(iVar38,CONCAT48(iVar42,CONCAT44(iVar32,iVar77))));
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x50 + uVar55 * 4) +
                                                 uVar52 * 2),4);
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x58 + uVar55 * 4) +
                                                 uVar52 * 2),6);
            auVar49 = vpmaddwd_avx(auVar47,auVar43);
            auVar43 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x60 + uVar55 * 4) + uVar52 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x68 + uVar55 * 4) + uVar52 * 2),2);
            lVar2 = uVar55 * 4;
            iVar79 = auVar73._0_4_ + auVar49._0_4_;
            iVar35 = auVar73._4_4_ + auVar49._4_4_;
            iVar33 = auVar73._8_4_ + auVar49._8_4_;
            iVar39 = auVar73._12_4_ + auVar49._12_4_;
            auVar73 = ZEXT1664(CONCAT412(iVar39,CONCAT48(iVar33,CONCAT44(iVar35,iVar79))));
            uVar55 = uVar55 + 0x20;
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x70 + lVar2) + uVar52 * 2),4)
            ;
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x78 + lVar1) + uVar52 * 2),6)
            ;
            auVar43 = vpmaddwd_avx(auVar48,auVar43);
            iVar15 = auVar80._0_4_ + auVar43._0_4_;
            iVar36 = auVar80._4_4_ + auVar43._4_4_;
            iVar34 = auVar80._8_4_ + auVar43._8_4_;
            iVar40 = auVar80._12_4_ + auVar43._12_4_;
            auVar80 = ZEXT1664(CONCAT412(iVar40,CONCAT48(iVar34,CONCAT44(iVar36,iVar15))));
            auVar43 = auVar18;
          } while ((param_8 >> 4) << 5 != uVar55);
          auVar19._0_4_ = iVar15 + iVar79 + auVar18._0_4_ + iVar77;
          auVar19._4_4_ = iVar36 + iVar35 + auVar18._4_4_ + iVar32;
          auVar19._8_4_ = iVar34 + iVar33 + auVar18._8_4_ + iVar42;
          auVar19._12_4_ = iVar40 + iVar39 + auVar18._12_4_ + iVar38;
          auVar43 = vpshufd_avx(auVar19,0xee);
          auVar20._0_4_ = auVar19._0_4_ + auVar43._0_4_;
          auVar20._4_4_ = auVar19._4_4_ + auVar43._4_4_;
          auVar20._8_4_ = auVar19._8_4_ + auVar43._8_4_;
          auVar20._12_4_ = auVar19._12_4_ + auVar43._12_4_;
          auVar43 = vpshufd_avx(auVar20,0x55);
          uVar65 = auVar20._0_4_ + auVar43._0_4_;
          auVar21._0_4_ = iVar66 + iVar72 + iVar56 + auStack_78._0_4_;
          auVar21._4_4_ = iVar74 + iVar31 + iVar70 + auStack_78._4_4_;
          auVar21._8_4_ = iVar71 + iVar41 + iVar76 + auStack_78._8_4_;
          auVar21._12_4_ = iVar78 + iVar37 + iVar75 + auStack_78._12_4_;
          auVar43 = vpshufd_avx(auVar21,0xee);
          auVar22._0_4_ = auVar21._0_4_ + auVar43._0_4_;
          auVar22._4_4_ = auVar21._4_4_ + auVar43._4_4_;
          auVar22._8_4_ = auVar21._8_4_ + auVar43._8_4_;
          auVar22._12_4_ = auVar21._12_4_ + auVar43._12_4_;
          auVar43 = vpshufd_avx(auVar22,0x55);
          uVar61 = auVar22._0_4_ + auVar43._0_4_;
          if (uVar50 != param_8) {
            uVar55 = (ulong)uVar50;
            if ((param_8 & 0xc) == 0) goto code_r0x0034fce0;
            goto code_r0x0034fc0d;
          }
        }
        iVar56 = (int)uVar61 >> 10;
        iVar66 = (int)uVar65 >> 10;
        uVar65 = uVar53;
        if ((int)uVar53 < 1) goto code_r0x0034f923;
code_r0x0034fd21:
        if (uVar65 < 4) {
          uVar65 = 0x40000;
          uVar55 = 0;
code_r0x0034ff50:
          do {
            uVar58 = uVar55 + 1;
            uVar65 = uVar65 + (int)*(short *)(param_2 + uVar55 * 2) *
                              (int)*(short *)(*(long *)(param_9 + uVar55 * 8) + uVar52 * 2);
            uVar55 = uVar58;
          } while ((param_4 & 0xffffffff) != uVar58);
        }
        else if (uVar65 < 0x10) {
          uVar65 = 0x40000;
          uVar55 = 0;
code_r0x0034febc:
          auVar69 = ZEXT464(uVar65);
          do {
            lVar1 = uVar55 * 8;
            lVar2 = uVar55 * 8;
            lVar3 = uVar55 * 8;
            lVar4 = uVar55 * 8;
            auVar14._8_8_ = 0;
            auVar14._0_8_ = *(ulong *)(param_2 + uVar55 * 2);
            auVar49 = vpmovzxwd_avx(auVar14);
            uVar55 = uVar55 + 4;
            auVar43 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_9 + lVar1) + uVar52 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_9 + 8 + lVar2) + uVar52 * 2),2);
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x10 + lVar3) + uVar52 * 2),4)
            ;
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x18 + lVar4) + uVar52 * 2),6)
            ;
            auVar43 = vpmaddwd_avx(auVar49,auVar43);
            auVar29._0_4_ = auVar43._0_4_ + auVar69._0_4_;
            auVar29._4_4_ = auVar43._4_4_ + auVar69._4_4_;
            auVar29._8_4_ = auVar43._8_4_ + auVar69._8_4_;
            auVar29._12_4_ = auVar43._12_4_ + auVar69._12_4_;
            auVar69 = ZEXT1664(auVar29);
          } while (uVar64 != uVar55);
          auVar43 = vpshufd_avx(auVar29,0xee);
          auVar30._0_4_ = auVar29._0_4_ + auVar43._0_4_;
          auVar30._4_4_ = auVar29._4_4_ + auVar43._4_4_;
          auVar30._8_4_ = auVar29._8_4_ + auVar43._8_4_;
          auVar30._12_4_ = auVar29._12_4_ + auVar43._12_4_;
          auVar43 = vpshufd_avx(auVar30,0x55);
          uVar65 = auVar30._0_4_ + auVar43._0_4_;
          uVar55 = uVar64;
          if (uVar60 != uVar53) goto code_r0x0034ff50;
        }
        else {
          auVar73 = ZEXT464(_UNK_005e48a0);
          auVar69 = ZEXT1664((undefined1  [16])0x0);
          uVar55 = 0;
          iVar70 = 0;
          iVar76 = 0;
          iVar75 = 0;
          iVar72 = 0;
          iVar74 = 0;
          iVar71 = 0;
          iVar78 = 0;
          iVar77 = 0;
          do {
            auVar10._8_8_ = 0;
            auVar10._0_8_ = *(ulong *)(param_2 + uVar55);
            auVar49 = vpmovzxwd_avx(auVar10);
            lVar1 = uVar55 * 4;
            auVar43 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_9 + uVar55 * 4) + uVar52 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_9 + 8 + uVar55 * 4) + uVar52 * 2),2);
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x10 + uVar55 * 4) +
                                                 uVar52 * 2),4);
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x18 + uVar55 * 4) +
                                                 uVar52 * 2),6);
            auVar49 = vpmaddwd_avx(auVar49,auVar43);
            auVar43 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_9 + 0x20 + uVar55 * 4) + uVar52 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_9 + 0x28 + uVar55 * 4) + uVar52 * 2),2);
            iVar79 = auVar49._0_4_ + auVar73._0_4_;
            iVar31 = auVar49._4_4_ + auVar73._4_4_;
            iVar35 = auVar49._8_4_ + auVar73._8_4_;
            iVar41 = auVar49._12_4_ + auVar73._12_4_;
            auVar73 = ZEXT1664(CONCAT412(iVar41,CONCAT48(iVar35,CONCAT44(iVar31,iVar79))));
            auVar11._8_8_ = 0;
            auVar11._0_8_ = *(ulong *)(param_2 + 8 + uVar55);
            auVar49 = vpmovzxwd_avx(auVar11);
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x30 + uVar55 * 4) +
                                                 uVar52 * 2),4);
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x38 + uVar55 * 4) +
                                                 uVar52 * 2),6);
            auVar49 = vpmaddwd_avx(auVar49,auVar43);
            auVar43 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_9 + 0x40 + uVar55 * 4) + uVar52 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_9 + 0x48 + uVar55 * 4) + uVar52 * 2),2);
            iVar15 = auVar49._0_4_ + auVar69._0_4_;
            iVar32 = auVar49._4_4_ + auVar69._4_4_;
            iVar36 = auVar49._8_4_ + auVar69._8_4_;
            iVar42 = auVar49._12_4_ + auVar69._12_4_;
            auVar69 = ZEXT1664(CONCAT412(iVar42,CONCAT48(iVar36,CONCAT44(iVar32,iVar15))));
            auVar12._8_8_ = 0;
            auVar12._0_8_ = *(ulong *)(param_2 + 0x10 + uVar55);
            auVar49 = vpmovzxwd_avx(auVar12);
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x50 + uVar55 * 4) +
                                                 uVar52 * 2),4);
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x58 + uVar55 * 4) +
                                                 uVar52 * 2),6);
            auVar49 = vpmaddwd_avx(auVar49,auVar43);
            auVar43 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_9 + 0x60 + uVar55 * 4) + uVar52 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_9 + 0x68 + uVar55 * 4) + uVar52 * 2),2);
            lVar2 = uVar55 * 4;
            iVar70 = auVar49._0_4_ + iVar70;
            iVar76 = auVar49._4_4_ + iVar76;
            iVar75 = auVar49._8_4_ + iVar75;
            iVar72 = auVar49._12_4_ + iVar72;
            auVar13._8_8_ = 0;
            auVar13._0_8_ = *(ulong *)(param_2 + 0x18 + uVar55);
            auVar49 = vpmovzxwd_avx(auVar13);
            uVar55 = uVar55 + 0x20;
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x70 + lVar2) + uVar52 * 2),4)
            ;
            auVar43 = vpinsrw_avx(auVar43,(uint)*(ushort *)
                                                 (*(long *)(param_9 + 0x78 + lVar1) + uVar52 * 2),6)
            ;
            auVar43 = vpmaddwd_avx(auVar49,auVar43);
            iVar74 = auVar43._0_4_ + iVar74;
            iVar71 = auVar43._4_4_ + iVar71;
            iVar78 = auVar43._8_4_ + iVar78;
            iVar77 = auVar43._12_4_ + iVar77;
          } while (uVar51 != uVar55);
          auVar27._0_4_ = iVar74 + iVar70 + iVar15 + iVar79;
          auVar27._4_4_ = iVar71 + iVar76 + iVar32 + iVar31;
          auVar27._8_4_ = iVar78 + iVar75 + iVar36 + iVar35;
          auVar27._12_4_ = iVar77 + iVar72 + iVar42 + iVar41;
          auVar43 = vpshufd_avx(auVar27,0xee);
          auVar28._0_4_ = auVar27._0_4_ + auVar43._0_4_;
          auVar28._4_4_ = auVar27._4_4_ + auVar43._4_4_;
          auVar28._8_4_ = auVar27._8_4_ + auVar43._8_4_;
          auVar28._12_4_ = auVar27._12_4_ + auVar43._12_4_;
          auVar43 = vpshufd_avx(auVar28,0x55);
          uVar65 = auVar28._0_4_ + auVar43._0_4_;
          if (uVar59 != uVar53) {
            uVar55 = uVar63;
            if ((param_4 & 0xc) == 0) goto code_r0x0034ff50;
            goto code_r0x0034febc;
          }
        }
        uVar61 = (int)uVar65 >> 0x13;
        if (((uVar65 & 0x8000000) != 0) && (0xff < uVar61)) {
          uVar61 = (int)~uVar61 >> 0x1f;
        }
        uVar54 = (undefined1)uVar61;
      }
      iVar62 = (iVar62 - *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0);
      uVar65 = iVar62 + 0x200000 + *(int *)(param_1 + 0x9da4) * iVar66;
      uVar67 = *(int *)(param_1 + 0x9dac) * iVar56 +
               iVar66 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar62;
      uVar61 = iVar56 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar62;
      if (0x3fffffff < (uVar65 | uVar61 | uVar67)) {
        uVar65 = ~((int)uVar65 >> 0x1f) & uVar65;
        if (0x3ffffffe < (int)uVar65) {
          uVar65 = 0x3fffffff;
        }
        uVar67 = ~((int)uVar67 >> 0x1f) & uVar67;
        if (0x3ffffffe < (int)uVar67) {
          uVar67 = 0x3fffffff;
        }
        uVar61 = ~((int)uVar61 >> 0x1f) & uVar61;
        if (0x3ffffffe < (int)uVar61) {
          uVar61 = 0x3fffffff;
        }
      }
      uVar55 = param_4 & 0xffffffff;
      uVar52 = uVar52 + 1;
      *param_10 = uVar54;
      param_10[1] = (char)(uVar65 >> 0x16);
      param_10[2] = (char)(uVar67 >> 0x16);
      param_10[3] = (char)(uVar61 >> 0x16);
      param_10 = param_10 + 4;
    } while (uVar52 != uVar57);
  }
  *(undefined4 *)(*(long *)(param_1 + 0x9d40) + uVar57 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d48) + uVar57 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d50) + uVar57 * 4) = 0;
  return;
}

