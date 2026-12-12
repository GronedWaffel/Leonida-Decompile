/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2vyu444_X_c(undefined8 param_1,long param_2,long param_3,uint param_4,long param_5,
                   long param_6,long param_7,uint param_8,undefined8 param_9,long param_10,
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
  int iVar32;
  undefined1 auVar16 [16];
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
  int iVar33;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  ulong uVar49;
  uint uVar50;
  ulong uVar51;
  ulong uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  undefined1 auVar57 [16];
  int iVar58;
  int iVar60;
  int iVar61;
  int iVar62;
  undefined1 auVar59 [64];
  int iVar63;
  int iVar64;
  int iVar65;
  int iVar66;
  ulong uVar41;
  ulong uVar48;
  
  uVar38 = _UNK_005e48a0;
  if (0 < (int)param_11) {
    uVar45 = param_4 & 0x7ffffff0;
    uVar46 = param_4 & 0x7ffffffc;
    uVar39 = param_8 & 0x7ffffffc;
    uVar41 = (ulong)uVar39;
    uVar47 = param_8 & 0x7ffffff0;
    uVar48 = (ulong)uVar47;
    uVar49 = 0;
    do {
      uVar40 = 0x40000;
      uVar56 = 0x40000;
      auVar57 = ZEXT416(uVar38);
      if (0 < (int)param_4) {
        if (param_4 < 4) {
          uVar52 = 0;
        }
        else {
          if (param_4 < 0x10) {
            uVar52 = 0;
          }
          else {
            iVar58 = 0;
            iVar60 = 0;
            iVar61 = 0;
            iVar62 = 0;
            uVar52 = 0;
            auVar59 = ZEXT1664((undefined1  [16])0x0);
            iVar63 = 0;
            iVar64 = 0;
            iVar65 = 0;
            iVar66 = 0;
            auVar37 = auVar57;
            do {
              auVar34._8_8_ = 0;
              auVar34._0_8_ = *(ulong *)(param_2 + uVar52);
              auVar35 = vpmovzxwd_avx(auVar34);
              auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_3 + uVar52 * 4) + uVar49 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_3 + 8 + uVar52 * 4) + uVar49 * 2),2);
              auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                   (*(long *)(param_3 + 0x10 + uVar52 * 4) +
                                                   uVar49 * 2),4);
              auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                   (*(long *)(param_3 + 0x18 + uVar52 * 4) +
                                                   uVar49 * 2),6);
              auVar36 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_3 + 0x20 + uVar52 * 4) + uVar49 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_3 + 0x28 + uVar52 * 4) + uVar49 * 2),2);
              auVar36 = vpinsrw_avx(auVar36,(uint)*(ushort *)
                                                   (*(long *)(param_3 + 0x30 + uVar52 * 4) +
                                                   uVar49 * 2),4);
              auVar35 = vpmaddwd_avx(auVar35,auVar34);
              auVar34 = vpinsrw_avx(auVar36,(uint)*(ushort *)
                                                   (*(long *)(param_3 + 0x38 + uVar52 * 4) +
                                                   uVar49 * 2),6);
              auVar36 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_3 + 0x40 + uVar52 * 4) + uVar49 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_3 + 0x48 + uVar52 * 4) + uVar49 * 2),2);
              auVar16._0_4_ = auVar35._0_4_ + auVar37._0_4_;
              auVar16._4_4_ = auVar35._4_4_ + auVar37._4_4_;
              auVar16._8_4_ = auVar35._8_4_ + auVar37._8_4_;
              auVar16._12_4_ = auVar35._12_4_ + auVar37._12_4_;
              auVar37._8_8_ = 0;
              auVar37._0_8_ = *(ulong *)(param_2 + 8 + uVar52);
              auVar35 = vpmovzxwd_avx(auVar37);
              auVar37 = vpinsrw_avx(auVar36,(uint)*(ushort *)
                                                   (*(long *)(param_3 + 0x50 + uVar52 * 4) +
                                                   uVar49 * 2),4);
              auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                                   (*(long *)(param_3 + 0x58 + uVar52 * 4) +
                                                   uVar49 * 2),6);
              auVar36 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_3 + 0x60 + uVar52 * 4) + uVar49 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_3 + 0x68 + uVar52 * 4) + uVar49 * 2),2);
              auVar35 = vpmaddwd_avx(auVar35,auVar34);
              auVar34 = vpinsrw_avx(auVar36,(uint)*(ushort *)
                                                   (*(long *)(param_3 + 0x70 + uVar52 * 4) +
                                                   uVar49 * 2),4);
              iVar58 = auVar35._0_4_ + iVar58;
              iVar60 = auVar35._4_4_ + iVar60;
              iVar61 = auVar35._8_4_ + iVar61;
              iVar62 = auVar35._12_4_ + iVar62;
              auVar36._8_8_ = 0;
              auVar36._0_8_ = *(ulong *)(param_2 + 0x10 + uVar52);
              auVar36 = vpmovzxwd_avx(auVar36);
              auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                   (*(long *)(param_3 + 0x78 + uVar52 * 4) +
                                                   uVar49 * 2),6);
              auVar37 = vpmaddwd_avx(auVar36,auVar37);
              iVar15 = auVar37._0_4_ + auVar59._0_4_;
              iVar31 = auVar37._4_4_ + auVar59._4_4_;
              iVar32 = auVar37._8_4_ + auVar59._8_4_;
              iVar33 = auVar37._12_4_ + auVar59._12_4_;
              auVar59 = ZEXT1664(CONCAT412(iVar33,CONCAT48(iVar32,CONCAT44(iVar31,iVar15))));
              auVar35._8_8_ = 0;
              auVar35._0_8_ = *(ulong *)(param_2 + 0x18 + uVar52);
              auVar37 = vpmovzxwd_avx(auVar35);
              uVar52 = uVar52 + 0x20;
              auVar37 = vpmaddwd_avx(auVar34,auVar37);
              iVar63 = auVar37._0_4_ + iVar63;
              iVar64 = auVar37._4_4_ + iVar64;
              iVar65 = auVar37._8_4_ + iVar65;
              iVar66 = auVar37._12_4_ + iVar66;
              auVar37 = auVar16;
            } while ((param_4 >> 4) << 5 != uVar52);
            auVar17._0_4_ = iVar63 + iVar15 + iVar58 + auVar16._0_4_;
            auVar17._4_4_ = iVar64 + iVar31 + iVar60 + auVar16._4_4_;
            auVar17._8_4_ = iVar65 + iVar32 + iVar61 + auVar16._8_4_;
            auVar17._12_4_ = iVar66 + iVar33 + iVar62 + auVar16._12_4_;
            auVar37 = vpshufd_avx(auVar17,0xee);
            auVar18._0_4_ = auVar17._0_4_ + auVar37._0_4_;
            auVar18._4_4_ = auVar17._4_4_ + auVar37._4_4_;
            auVar18._8_4_ = auVar17._8_4_ + auVar37._8_4_;
            auVar18._12_4_ = auVar17._12_4_ + auVar37._12_4_;
            auVar37 = vpshufd_avx(auVar18,0x55);
            uVar56 = auVar18._0_4_ + auVar37._0_4_;
            if (uVar45 == param_4) goto code_r0x003af9bc;
            uVar52 = (ulong)uVar45;
            if ((param_4 & 0xc) == 0) goto code_r0x003af9a0;
          }
          auVar59 = ZEXT464(uVar56);
          do {
            lVar1 = uVar52 * 8;
            lVar2 = uVar52 * 8;
            lVar3 = uVar52 * 8;
            lVar4 = uVar52 * 8;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_2 + uVar52 * 2);
            auVar34 = vpmovzxwd_avx(auVar5);
            uVar52 = uVar52 + 4;
            auVar37 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + lVar1) + uVar49 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_3 + 8 + lVar2) + uVar49 * 2),2);
            auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x10 + lVar3) + uVar49 * 2),4)
            ;
            auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x18 + lVar4) + uVar49 * 2),6)
            ;
            auVar37 = vpmaddwd_avx(auVar34,auVar37);
            auVar19._0_4_ = auVar37._0_4_ + auVar59._0_4_;
            auVar19._4_4_ = auVar37._4_4_ + auVar59._4_4_;
            auVar19._8_4_ = auVar37._8_4_ + auVar59._8_4_;
            auVar19._12_4_ = auVar37._12_4_ + auVar59._12_4_;
            auVar59 = ZEXT1664(auVar19);
          } while (uVar46 != uVar52);
          auVar37 = vpshufd_avx(auVar19,0xee);
          auVar20._0_4_ = auVar19._0_4_ + auVar37._0_4_;
          auVar20._4_4_ = auVar19._4_4_ + auVar37._4_4_;
          auVar20._8_4_ = auVar19._8_4_ + auVar37._8_4_;
          auVar20._12_4_ = auVar19._12_4_ + auVar37._12_4_;
          auVar37 = vpshufd_avx(auVar20,0x55);
          uVar56 = auVar20._0_4_ + auVar37._0_4_;
          uVar52 = (ulong)uVar46;
          if (uVar46 == param_4) goto code_r0x003af9bc;
        }
code_r0x003af9a0:
        do {
          uVar51 = uVar52 + 1;
          uVar56 = uVar56 + (int)*(short *)(param_2 + uVar52 * 2) *
                            (int)*(short *)(*(long *)(param_3 + uVar52 * 8) + uVar49 * 2);
          uVar52 = uVar51;
        } while (param_4 != uVar51);
      }
code_r0x003af9bc:
      uVar42 = 0x40000;
      if (0 < (int)param_8) {
        if (param_8 < 4) {
          uVar40 = 0x40000;
          uVar52 = 0;
code_r0x003afbf0:
          do {
            uVar51 = uVar52 + 1;
            uVar40 = uVar40 + (int)*(short *)(param_5 + uVar52 * 2) *
                              (int)*(short *)(*(long *)(param_6 + uVar52 * 8) + uVar49 * 2);
            uVar52 = uVar51;
          } while (param_8 != uVar51);
        }
        else if (param_8 < 0x10) {
          uVar40 = 0x40000;
          uVar52 = 0;
code_r0x003afb69:
          auVar59 = ZEXT464(uVar40);
          do {
            lVar1 = uVar52 * 8;
            lVar2 = uVar52 * 8;
            lVar3 = uVar52 * 8;
            lVar4 = uVar52 * 8;
            auVar10._8_8_ = 0;
            auVar10._0_8_ = *(ulong *)(param_5 + uVar52 * 2);
            auVar34 = vpmovzxwd_avx(auVar10);
            uVar52 = uVar52 + 4;
            auVar37 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + lVar1) + uVar49 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_6 + 8 + lVar2) + uVar49 * 2),2);
            auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + lVar3) + uVar49 * 2),4)
            ;
            auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + lVar4) + uVar49 * 2),6)
            ;
            auVar37 = vpmaddwd_avx(auVar34,auVar37);
            auVar24._0_4_ = auVar37._0_4_ + auVar59._0_4_;
            auVar24._4_4_ = auVar37._4_4_ + auVar59._4_4_;
            auVar24._8_4_ = auVar37._8_4_ + auVar59._8_4_;
            auVar24._12_4_ = auVar37._12_4_ + auVar59._12_4_;
            auVar59 = ZEXT1664(auVar24);
          } while (uVar41 != uVar52);
          auVar37 = vpshufd_avx(auVar24,0xee);
          auVar25._0_4_ = auVar24._0_4_ + auVar37._0_4_;
          auVar25._4_4_ = auVar24._4_4_ + auVar37._4_4_;
          auVar25._8_4_ = auVar24._8_4_ + auVar37._8_4_;
          auVar25._12_4_ = auVar24._12_4_ + auVar37._12_4_;
          auVar37 = vpshufd_avx(auVar25,0x55);
          uVar40 = auVar25._0_4_ + auVar37._0_4_;
          uVar52 = uVar41;
          if (uVar39 != param_8) goto code_r0x003afbf0;
        }
        else {
          iVar58 = 0;
          iVar60 = 0;
          iVar61 = 0;
          iVar62 = 0;
          uVar52 = 0;
          auVar59 = ZEXT1664((undefined1  [16])0x0);
          iVar63 = 0;
          iVar64 = 0;
          iVar65 = 0;
          iVar66 = 0;
          auVar37 = auVar57;
          do {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + uVar52);
            auVar35 = vpmovzxwd_avx(auVar6);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar52 * 4) + uVar49 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar52 * 4) + uVar49 * 2),2);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar52 * 4) +
                                                 uVar49 * 2),4);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar52 * 4) +
                                                 uVar49 * 2),6);
            auVar36 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x20 + uVar52 * 4) + uVar49 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x28 + uVar52 * 4) + uVar49 * 2),2);
            auVar36 = vpinsrw_avx(auVar36,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x30 + uVar52 * 4) +
                                                 uVar49 * 2),4);
            auVar35 = vpmaddwd_avx(auVar35,auVar34);
            auVar34 = vpinsrw_avx(auVar36,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x38 + uVar52 * 4) +
                                                 uVar49 * 2),6);
            auVar36 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x40 + uVar52 * 4) + uVar49 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x48 + uVar52 * 4) + uVar49 * 2),2);
            auVar21._0_4_ = auVar35._0_4_ + auVar37._0_4_;
            auVar21._4_4_ = auVar35._4_4_ + auVar37._4_4_;
            auVar21._8_4_ = auVar35._8_4_ + auVar37._8_4_;
            auVar21._12_4_ = auVar35._12_4_ + auVar37._12_4_;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + 8 + uVar52);
            auVar35 = vpmovzxwd_avx(auVar7);
            auVar37 = vpinsrw_avx(auVar36,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x50 + uVar52 * 4) +
                                                 uVar49 * 2),4);
            auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x58 + uVar52 * 4) +
                                                 uVar49 * 2),6);
            auVar36 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x60 + uVar52 * 4) + uVar49 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x68 + uVar52 * 4) + uVar49 * 2),2);
            auVar35 = vpmaddwd_avx(auVar35,auVar34);
            auVar34 = vpinsrw_avx(auVar36,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x70 + uVar52 * 4) +
                                                 uVar49 * 2),4);
            iVar58 = auVar35._0_4_ + iVar58;
            iVar60 = auVar35._4_4_ + iVar60;
            iVar61 = auVar35._8_4_ + iVar61;
            iVar62 = auVar35._12_4_ + iVar62;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_5 + 0x10 + uVar52);
            auVar36 = vpmovzxwd_avx(auVar8);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x78 + uVar52 * 4) +
                                                 uVar49 * 2),6);
            auVar37 = vpmaddwd_avx(auVar36,auVar37);
            iVar15 = auVar37._0_4_ + auVar59._0_4_;
            iVar31 = auVar37._4_4_ + auVar59._4_4_;
            iVar32 = auVar37._8_4_ + auVar59._8_4_;
            iVar33 = auVar37._12_4_ + auVar59._12_4_;
            auVar59 = ZEXT1664(CONCAT412(iVar33,CONCAT48(iVar32,CONCAT44(iVar31,iVar15))));
            auVar9._8_8_ = 0;
            auVar9._0_8_ = *(ulong *)(param_5 + 0x18 + uVar52);
            auVar37 = vpmovzxwd_avx(auVar9);
            uVar52 = uVar52 + 0x20;
            auVar37 = vpmaddwd_avx(auVar34,auVar37);
            iVar63 = auVar37._0_4_ + iVar63;
            iVar64 = auVar37._4_4_ + iVar64;
            iVar65 = auVar37._8_4_ + iVar65;
            iVar66 = auVar37._12_4_ + iVar66;
            auVar37 = auVar21;
          } while ((param_8 >> 4) << 5 != uVar52);
          auVar22._0_4_ = iVar63 + iVar15 + iVar58 + auVar21._0_4_;
          auVar22._4_4_ = iVar64 + iVar31 + iVar60 + auVar21._4_4_;
          auVar22._8_4_ = iVar65 + iVar32 + iVar61 + auVar21._8_4_;
          auVar22._12_4_ = iVar66 + iVar33 + iVar62 + auVar21._12_4_;
          auVar37 = vpshufd_avx(auVar22,0xee);
          auVar23._0_4_ = auVar22._0_4_ + auVar37._0_4_;
          auVar23._4_4_ = auVar22._4_4_ + auVar37._4_4_;
          auVar23._8_4_ = auVar22._8_4_ + auVar37._8_4_;
          auVar23._12_4_ = auVar22._12_4_ + auVar37._12_4_;
          auVar37 = vpshufd_avx(auVar23,0x55);
          uVar40 = auVar23._0_4_ + auVar37._0_4_;
          if (uVar47 != param_8) {
            uVar52 = uVar48;
            if ((param_8 & 0xc) == 0) goto code_r0x003afbf0;
            goto code_r0x003afb69;
          }
        }
        if (param_8 < 4) {
          uVar42 = 0x40000;
          uVar52 = 0;
        }
        else {
          if (param_8 < 0x10) {
            uVar42 = 0x40000;
            uVar52 = 0;
          }
          else {
            iVar58 = 0;
            iVar60 = 0;
            iVar61 = 0;
            iVar62 = 0;
            uVar52 = 0;
            auVar59 = ZEXT1664((undefined1  [16])0x0);
            iVar63 = 0;
            iVar64 = 0;
            iVar65 = 0;
            iVar66 = 0;
            do {
              auVar11._8_8_ = 0;
              auVar11._0_8_ = *(ulong *)(param_5 + uVar52 * 2);
              auVar36 = vpmovzxwd_avx(auVar11);
              auVar37 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_7 + uVar52 * 8) + uVar49 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_7 + 8 + uVar52 * 8) + uVar49 * 2),2);
              auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x10 + uVar52 * 8) +
                                                   uVar49 * 2),4);
              auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x18 + uVar52 * 8) +
                                                   uVar49 * 2),6);
              auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_7 + 0x20 + uVar52 * 8) + uVar49 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_7 + 0x28 + uVar52 * 8) + uVar49 * 2),2);
              auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x30 + uVar52 * 8) +
                                                   uVar49 * 2),4);
              auVar36 = vpmaddwd_avx(auVar36,auVar37);
              auVar37 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x38 + uVar52 * 8) +
                                                   uVar49 * 2),6);
              auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_7 + 0x40 + uVar52 * 8) + uVar49 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_7 + 0x48 + uVar52 * 8) + uVar49 * 2),2);
              auVar26._0_4_ = auVar36._0_4_ + auVar57._0_4_;
              auVar26._4_4_ = auVar36._4_4_ + auVar57._4_4_;
              auVar26._8_4_ = auVar36._8_4_ + auVar57._8_4_;
              auVar26._12_4_ = auVar36._12_4_ + auVar57._12_4_;
              auVar57._8_8_ = 0;
              auVar57._0_8_ = *(ulong *)(param_5 + 8 + uVar52 * 2);
              auVar36 = vpmovzxwd_avx(auVar57);
              auVar57 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x50 + uVar52 * 8) +
                                                   uVar49 * 2),4);
              auVar57 = vpinsrw_avx(auVar57,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x58 + uVar52 * 8) +
                                                   uVar49 * 2),6);
              auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)
                                             (*(long *)(param_7 + 0x60 + uVar52 * 8) + uVar49 * 2)),
                                    (uint)*(ushort *)
                                           (*(long *)(param_7 + 0x68 + uVar52 * 8) + uVar49 * 2),2);
              auVar36 = vpmaddwd_avx(auVar36,auVar37);
              auVar37 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x70 + uVar52 * 8) +
                                                   uVar49 * 2),4);
              iVar58 = auVar36._0_4_ + iVar58;
              iVar60 = auVar36._4_4_ + iVar60;
              iVar61 = auVar36._8_4_ + iVar61;
              iVar62 = auVar36._12_4_ + iVar62;
              auVar12._8_8_ = 0;
              auVar12._0_8_ = *(ulong *)(param_5 + 0x10 + uVar52 * 2);
              auVar34 = vpmovzxwd_avx(auVar12);
              auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                                   (*(long *)(param_7 + 0x78 + uVar52 * 8) +
                                                   uVar49 * 2),6);
              auVar57 = vpmaddwd_avx(auVar34,auVar57);
              iVar15 = auVar57._0_4_ + auVar59._0_4_;
              iVar31 = auVar57._4_4_ + auVar59._4_4_;
              iVar32 = auVar57._8_4_ + auVar59._8_4_;
              iVar33 = auVar57._12_4_ + auVar59._12_4_;
              auVar59 = ZEXT1664(CONCAT412(iVar33,CONCAT48(iVar32,CONCAT44(iVar31,iVar15))));
              auVar13._8_8_ = 0;
              auVar13._0_8_ = *(ulong *)(param_5 + 0x18 + uVar52 * 2);
              auVar57 = vpmovzxwd_avx(auVar13);
              uVar52 = uVar52 + 0x10;
              auVar57 = vpmaddwd_avx(auVar37,auVar57);
              iVar63 = auVar57._0_4_ + iVar63;
              iVar64 = auVar57._4_4_ + iVar64;
              iVar65 = auVar57._8_4_ + iVar65;
              iVar66 = auVar57._12_4_ + iVar66;
              auVar57 = auVar26;
            } while (uVar48 != uVar52);
            auVar27._0_4_ = iVar63 + iVar15 + iVar58 + auVar26._0_4_;
            auVar27._4_4_ = iVar64 + iVar31 + iVar60 + auVar26._4_4_;
            auVar27._8_4_ = iVar65 + iVar32 + iVar61 + auVar26._8_4_;
            auVar27._12_4_ = iVar66 + iVar33 + iVar62 + auVar26._12_4_;
            auVar57 = vpshufd_avx(auVar27,0xee);
            auVar28._0_4_ = auVar27._0_4_ + auVar57._0_4_;
            auVar28._4_4_ = auVar27._4_4_ + auVar57._4_4_;
            auVar28._8_4_ = auVar27._8_4_ + auVar57._8_4_;
            auVar28._12_4_ = auVar27._12_4_ + auVar57._12_4_;
            auVar57 = vpshufd_avx(auVar28,0x55);
            uVar42 = auVar28._0_4_ + auVar57._0_4_;
            if (uVar47 == param_8) goto code_r0x003af6e0;
            uVar52 = uVar48;
            if ((param_8 & 0xc) == 0) goto code_r0x003afe10;
          }
          auVar59 = ZEXT464(uVar42);
          do {
            lVar1 = uVar52 * 8;
            lVar2 = uVar52 * 8;
            lVar3 = uVar52 * 8;
            lVar4 = uVar52 * 8;
            auVar14._8_8_ = 0;
            auVar14._0_8_ = *(ulong *)(param_5 + uVar52 * 2);
            auVar37 = vpmovzxwd_avx(auVar14);
            uVar52 = uVar52 + 4;
            auVar57 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar1) + uVar49 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar2) + uVar49 * 2),2);
            auVar57 = vpinsrw_avx(auVar57,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + lVar3) + uVar49 * 2),4)
            ;
            auVar57 = vpinsrw_avx(auVar57,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + lVar4) + uVar49 * 2),6)
            ;
            auVar57 = vpmaddwd_avx(auVar37,auVar57);
            auVar29._0_4_ = auVar57._0_4_ + auVar59._0_4_;
            auVar29._4_4_ = auVar57._4_4_ + auVar59._4_4_;
            auVar29._8_4_ = auVar57._8_4_ + auVar59._8_4_;
            auVar29._12_4_ = auVar57._12_4_ + auVar59._12_4_;
            auVar59 = ZEXT1664(auVar29);
          } while (uVar41 != uVar52);
          auVar57 = vpshufd_avx(auVar29,0xee);
          auVar30._0_4_ = auVar29._0_4_ + auVar57._0_4_;
          auVar30._4_4_ = auVar29._4_4_ + auVar57._4_4_;
          auVar30._8_4_ = auVar29._8_4_ + auVar57._8_4_;
          auVar30._12_4_ = auVar29._12_4_ + auVar57._12_4_;
          auVar57 = vpshufd_avx(auVar30,0x55);
          uVar42 = auVar30._0_4_ + auVar57._0_4_;
          uVar52 = uVar41;
          if (uVar39 == param_8) goto code_r0x003af6e0;
        }
code_r0x003afe10:
        do {
          uVar51 = uVar52 + 1;
          uVar42 = uVar42 + (int)*(short *)(param_5 + uVar52 * 2) *
                            (int)*(short *)(*(long *)(param_7 + uVar52 * 8) + uVar49 * 2);
          uVar52 = uVar51;
        } while (param_8 != uVar51);
      }
code_r0x003af6e0:
      uVar54 = (int)uVar56 >> 0x13;
      uVar50 = (int)uVar40 >> 0x13;
      uVar43 = (int)uVar42 >> 0x13;
      uVar53 = (uint)(byte)-(-1 < (int)uVar54);
      if (uVar54 < 0x100) {
        uVar53 = uVar54;
      }
      uVar44 = (uint)(byte)-(-1 < (int)uVar50);
      if (uVar50 < 0x100) {
        uVar44 = uVar50;
      }
      uVar55 = (uint)(byte)-(-1 < (int)uVar43);
      if (uVar43 < 0x100) {
        uVar55 = uVar43;
      }
      if ((uVar42 & 0x8000000) == 0) {
        uVar55 = uVar43;
      }
      if ((uVar56 & 0x8000000) == 0) {
        uVar53 = uVar54;
      }
      lVar1 = uVar49 * 3;
      if ((uVar40 & 0x8000000) == 0) {
        uVar44 = uVar50;
      }
      uVar49 = uVar49 + 1;
      *(char *)(param_10 + lVar1) = (char)uVar55;
      *(char *)(param_10 + 1 + lVar1) = (char)uVar53;
      *(char *)(param_10 + 2 + lVar1) = (char)uVar44;
    } while (uVar49 != param_11);
  }
  return;
}

