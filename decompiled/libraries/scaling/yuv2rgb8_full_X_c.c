/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgb8_full_X_c(long param_1,long param_2,long param_3,uint param_4,long param_5,long param_6
                      ,long param_7,uint param_8,undefined8 param_9,byte *param_10,uint param_11,
                      int param_12)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  long lVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  int iVar25;
  int iVar26;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  int iVar27;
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
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  uint uVar36;
  uint uVar37;
  uint uVar38;
  ulong uVar39;
  ulong uVar40;
  uint uVar41;
  int iVar42;
  int iVar43;
  uint uVar44;
  uint uVar45;
  undefined4 uVar46;
  int iVar47;
  ulong uVar48;
  uint uVar49;
  ulong uVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  int iVar62;
  undefined1 auVar63 [16];
  int iVar65;
  int iVar66;
  int iVar67;
  undefined1 auVar64 [64];
  undefined1 auVar68 [16];
  undefined1 auVar69 [64];
  undefined1 auVar70 [64];
  int iVar71;
  int iVar72;
  int iVar73;
  int iVar74;
  int iVar76;
  int iVar77;
  int iVar78;
  undefined1 auVar75 [64];
  undefined4 uVar79;
  int iVar80;
  int iVar82;
  int iVar83;
  int iVar84;
  undefined1 auVar81 [64];
  int iVar85;
  int iVar86;
  int iVar87;
  int iVar88;
  int iVar89;
  int iVar90;
  int iVar91;
  int iVar92;
  undefined1 auStack_d8 [16];
  
  if ((int)param_11 < 1) {
    uVar46 = 0;
    iVar47 = 0;
    uVar79 = 0;
    uVar39 = 0;
  }
  else {
    uVar39 = (ulong)param_11;
    auVar75 = ZEXT864(_UNK_005b11d0);
    auVar81 = ZEXT1664((undefined1  [16])0x0);
    uVar79 = 0;
    iVar47 = 0;
    uVar46 = 0;
    uVar44 = param_12 * 0xed;
    uVar36 = param_4 & 0x7ffffffc;
    uVar45 = param_4 & 0x7ffffff0;
    uVar37 = param_8 & 0x7ffffff0;
    uVar38 = param_8 & 0x7ffffffc;
    uVar40 = 0;
    do {
      iVar42 = 0;
      if (0 < (int)param_4) {
        if (param_4 < 4) {
          uVar41 = 0x200;
          uVar48 = 0;
code_r0x00372940:
          do {
            uVar50 = uVar48 + 1;
            uVar41 = uVar41 + (int)*(short *)(param_2 + uVar48 * 2) *
                              (int)*(short *)(*(long *)(param_3 + uVar48 * 8) + uVar40 * 2);
            uVar48 = uVar50;
          } while (param_4 != uVar50);
        }
        else if (param_4 < 0x10) {
          uVar41 = 0x200;
          uVar48 = 0;
code_r0x003728b0:
          auVar64 = ZEXT464(uVar41);
          do {
            lVar7 = uVar48 * 8;
            lVar8 = uVar48 * 8;
            lVar9 = uVar48 * 8;
            lVar1 = uVar48 * 8;
            auVar31._8_8_ = 0;
            auVar31._0_8_ = *(ulong *)(param_2 + uVar48 * 2);
            auVar33 = vpmovzxwd_avx(auVar31);
            uVar48 = uVar48 + 4;
            auVar53 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + lVar7) + uVar40 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_3 + 8 + lVar8) + uVar40 * 2),2);
            auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x10 + lVar9) + uVar40 * 2),4)
            ;
            auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x18 + lVar1) + uVar40 * 2),6)
            ;
            auVar53 = vpmaddwd_avx(auVar33,auVar53);
            auVar32._0_4_ = auVar53._0_4_ + auVar64._0_4_;
            auVar32._4_4_ = auVar53._4_4_ + auVar64._4_4_;
            auVar32._8_4_ = auVar53._8_4_ + auVar64._8_4_;
            auVar32._12_4_ = auVar53._12_4_ + auVar64._12_4_;
            auVar64 = ZEXT1664(auVar32);
          } while (uVar36 != uVar48);
          auVar53 = vpshufd_avx(auVar32,0xee);
          auVar13._0_4_ = auVar32._0_4_ + auVar53._0_4_;
          auVar13._4_4_ = auVar32._4_4_ + auVar53._4_4_;
          auVar13._8_4_ = auVar32._8_4_ + auVar53._8_4_;
          auVar13._12_4_ = auVar32._12_4_ + auVar53._12_4_;
          auVar53 = vpshufd_avx(auVar13,0x55);
          uVar41 = auVar13._0_4_ + auVar53._0_4_;
          uVar48 = (ulong)uVar36;
          if (uVar36 != param_4) goto code_r0x00372940;
        }
        else {
          auVar69 = ZEXT464(_UNK_005e4870);
          auVar64 = ZEXT1664((undefined1  [16])0x0);
          uVar48 = 0;
          auVar70 = ZEXT1664((undefined1  [16])0x0);
          iVar42 = 0;
          iVar43 = 0;
          iVar80 = 0;
          iVar85 = 0;
          do {
            auVar53._8_8_ = 0;
            auVar53._0_8_ = *(ulong *)(param_2 + uVar48);
            auVar33 = vpmovzxwd_avx(auVar53);
            lVar7 = uVar48 * 4;
            auVar53 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + uVar48 * 4) + uVar40 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_3 + 8 + uVar48 * 4) + uVar40 * 2),2);
            auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x10 + uVar48 * 4) +
                                                 uVar40 * 2),4);
            auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x18 + uVar48 * 4) +
                                                 uVar40 * 2),6);
            auVar33 = vpmaddwd_avx(auVar33,auVar53);
            auVar53 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_3 + 0x20 + uVar48 * 4) + uVar40 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_3 + 0x28 + uVar48 * 4) + uVar40 * 2),2);
            iVar74 = auVar33._0_4_ + auVar69._0_4_;
            iVar71 = auVar33._4_4_ + auVar69._4_4_;
            iVar76 = auVar33._8_4_ + auVar69._8_4_;
            iVar72 = auVar33._12_4_ + auVar69._12_4_;
            auVar69 = ZEXT1664(CONCAT412(iVar72,CONCAT48(iVar76,CONCAT44(iVar71,iVar74))));
            auVar33._8_8_ = 0;
            auVar33._0_8_ = *(ulong *)(param_2 + 8 + uVar48);
            auVar33 = vpmovzxwd_avx(auVar33);
            auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x30 + uVar48 * 4) +
                                                 uVar40 * 2),4);
            auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x38 + uVar48 * 4) +
                                                 uVar40 * 2),6);
            auVar33 = vpmaddwd_avx(auVar33,auVar53);
            auVar53 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_3 + 0x40 + uVar48 * 4) + uVar40 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_3 + 0x48 + uVar48 * 4) + uVar40 * 2),2);
            iVar89 = auVar33._0_4_ + auVar64._0_4_;
            iVar82 = auVar33._4_4_ + auVar64._4_4_;
            iVar90 = auVar33._8_4_ + auVar64._8_4_;
            iVar83 = auVar33._12_4_ + auVar64._12_4_;
            auVar64 = ZEXT1664(CONCAT412(iVar83,CONCAT48(iVar90,CONCAT44(iVar82,iVar89))));
            auVar34._8_8_ = 0;
            auVar34._0_8_ = *(ulong *)(param_2 + 0x10 + uVar48);
            auVar33 = vpmovzxwd_avx(auVar34);
            auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x50 + uVar48 * 4) +
                                                 uVar40 * 2),4);
            auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x58 + uVar48 * 4) +
                                                 uVar40 * 2),6);
            auVar33 = vpmaddwd_avx(auVar33,auVar53);
            auVar53 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_3 + 0x60 + uVar48 * 4) + uVar40 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_3 + 0x68 + uVar48 * 4) + uVar40 * 2),2);
            lVar8 = uVar48 * 4;
            iVar62 = auVar33._0_4_ + auVar70._0_4_;
            iVar86 = auVar33._4_4_ + auVar70._4_4_;
            iVar65 = auVar33._8_4_ + auVar70._8_4_;
            iVar87 = auVar33._12_4_ + auVar70._12_4_;
            auVar70 = ZEXT1664(CONCAT412(iVar87,CONCAT48(iVar65,CONCAT44(iVar86,iVar62))));
            auVar61._8_8_ = 0;
            auVar61._0_8_ = *(ulong *)(param_2 + 0x18 + uVar48);
            auVar33 = vpmovzxwd_avx(auVar61);
            uVar48 = uVar48 + 0x20;
            auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x70 + lVar8) + uVar40 * 2),4)
            ;
            auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x78 + lVar7) + uVar40 * 2),6)
            ;
            auVar53 = vpmaddwd_avx(auVar33,auVar53);
            iVar42 = iVar42 + auVar53._0_4_;
            iVar43 = iVar43 + auVar53._4_4_;
            iVar80 = iVar80 + auVar53._8_4_;
            iVar85 = iVar85 + auVar53._12_4_;
          } while ((param_4 >> 4) << 5 != uVar48);
          auVar68._0_4_ = iVar42 + iVar62 + iVar89 + iVar74;
          auVar68._4_4_ = iVar43 + iVar86 + iVar82 + iVar71;
          auVar68._8_4_ = iVar80 + iVar65 + iVar90 + iVar76;
          auVar68._12_4_ = iVar85 + iVar87 + iVar83 + iVar72;
          auVar53 = vpshufd_avx(auVar68,0xee);
          auVar30._0_4_ = auVar68._0_4_ + auVar53._0_4_;
          auVar30._4_4_ = auVar68._4_4_ + auVar53._4_4_;
          auVar30._8_4_ = auVar68._8_4_ + auVar53._8_4_;
          auVar30._12_4_ = auVar68._12_4_ + auVar53._12_4_;
          auVar53 = vpshufd_avx(auVar30,0x55);
          uVar41 = auVar30._0_4_ + auVar53._0_4_;
          if (uVar45 != param_4) {
            uVar48 = (ulong)uVar45;
            if ((param_4 & 0xc) == 0) goto code_r0x00372940;
            goto code_r0x003728b0;
          }
        }
        iVar42 = (int)uVar41 >> 10;
      }
      if ((int)param_8 < 1) {
        auVar52._4_4_ = _UNK_005e4d90;
        auVar52._0_4_ = _UNK_005e4d90;
        auVar52._8_4_ = _UNK_005e4d90;
        auVar52._12_4_ = _UNK_005e4d90;
        iVar43 = -0x10000;
      }
      else {
        if (param_8 < 4) {
          uVar41 = 0xfc000200;
          uVar49 = 0xfc000200;
          uVar48 = 0;
code_r0x00372da0:
          do {
            iVar43 = (int)*(short *)(param_5 + uVar48 * 2);
            uVar49 = uVar49 + *(short *)(*(long *)(param_6 + uVar48 * 8) + uVar40 * 2) * iVar43;
            uVar50 = uVar48 + 1;
            uVar41 = uVar41 + *(short *)(*(long *)(param_7 + uVar48 * 8) + uVar40 * 2) * iVar43;
            uVar48 = uVar50;
          } while (param_8 != uVar50);
        }
        else if (param_8 < 0x10) {
          uVar41 = 0xfc000200;
          uVar49 = 0xfc000200;
          uVar48 = 0;
code_r0x00372cce:
          auVar69 = ZEXT464(uVar41);
          auVar64 = ZEXT464(uVar49);
          do {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + uVar48 * 2);
            auVar33 = vpmovsxwd_avx(auVar6);
            auVar53 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar48 * 8) + uVar40 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar48 * 8) + uVar40 * 2),2);
            lVar7 = uVar48 * 8;
            lVar8 = uVar48 * 8;
            auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar48 * 8) +
                                                 uVar40 * 2),4);
            lVar9 = uVar48 * 8;
            auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar48 * 8) +
                                                 uVar40 * 2),6);
            lVar1 = uVar48 * 8;
            uVar48 = uVar48 + 4;
            auVar53 = vpmaddwd_avx(auVar33,auVar53);
            auVar18._0_4_ = auVar53._0_4_ + auVar64._0_4_;
            auVar18._4_4_ = auVar53._4_4_ + auVar64._4_4_;
            auVar18._8_4_ = auVar53._8_4_ + auVar64._8_4_;
            auVar18._12_4_ = auVar53._12_4_ + auVar64._12_4_;
            auVar64 = ZEXT1664(auVar18);
            auVar53 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar7) + uVar40 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar8) + uVar40 * 2),2);
            auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + lVar9) + uVar40 * 2),4)
            ;
            auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + lVar1) + uVar40 * 2),6)
            ;
            auVar53 = vpmaddwd_avx(auVar53,auVar33);
            auVar19._0_4_ = auVar53._0_4_ + auVar69._0_4_;
            auVar19._4_4_ = auVar53._4_4_ + auVar69._4_4_;
            auVar19._8_4_ = auVar53._8_4_ + auVar69._8_4_;
            auVar19._12_4_ = auVar53._12_4_ + auVar69._12_4_;
            auVar69 = ZEXT1664(auVar19);
          } while (uVar38 != uVar48);
          auVar53 = vpshufd_avx(auVar19,0xee);
          auVar20._0_4_ = auVar19._0_4_ + auVar53._0_4_;
          auVar20._4_4_ = auVar19._4_4_ + auVar53._4_4_;
          auVar20._8_4_ = auVar19._8_4_ + auVar53._8_4_;
          auVar20._12_4_ = auVar19._12_4_ + auVar53._12_4_;
          auVar53 = vpshufd_avx(auVar20,0x55);
          uVar41 = auVar20._0_4_ + auVar53._0_4_;
          auVar53 = vpshufd_avx(auVar18,0xee);
          auVar21._0_4_ = auVar18._0_4_ + auVar53._0_4_;
          auVar21._4_4_ = auVar18._4_4_ + auVar53._4_4_;
          auVar21._8_4_ = auVar18._8_4_ + auVar53._8_4_;
          auVar21._12_4_ = auVar18._12_4_ + auVar53._12_4_;
          auVar53 = vpshufd_avx(auVar21,0x55);
          uVar49 = auVar21._0_4_ + auVar53._0_4_;
          uVar48 = (ulong)uVar38;
          if (uVar38 != param_8) goto code_r0x00372da0;
        }
        else {
          iVar86 = 0;
          iVar87 = 0;
          iVar88 = 0;
          iVar74 = 0;
          iVar76 = 0;
          iVar77 = 0;
          iVar78 = 0;
          uVar48 = 0;
          iVar89 = 0;
          iVar90 = 0;
          iVar91 = 0;
          iVar92 = 0;
          iVar62 = 0;
          iVar65 = 0;
          iVar66 = 0;
          iVar67 = 0;
          auVar75 = ZEXT1664((undefined1  [16])0x0);
          iVar80 = 0;
          iVar82 = 0;
          iVar83 = 0;
          iVar84 = 0;
          auStack_d8 = (undefined1  [16])0x0;
          iVar85 = _UNK_005e49c4;
          iVar43 = _UNK_005e49c4;
          iVar71 = iVar86;
          iVar72 = iVar87;
          iVar73 = iVar88;
          do {
            auVar2._8_8_ = 0;
            auVar2._0_8_ = *(ulong *)(param_5 + uVar48);
            auVar68 = vpmovsxwd_avx(auVar2);
            auVar53 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar48 * 4) + uVar40 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar48 * 4) + uVar40 * 2),2);
            auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar48 * 4) +
                                                 uVar40 * 2),4);
            auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar48 * 4) +
                                                 uVar40 * 2),6);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x20 + uVar48 * 4) + uVar40 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x28 + uVar48 * 4) + uVar40 * 2),2);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x30 + uVar48 * 4) +
                                                 uVar40 * 2),4);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x38 + uVar48 * 4) +
                                                 uVar40 * 2),6);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x40 + uVar48 * 4) + uVar40 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x48 + uVar48 * 4) + uVar40 * 2),2);
            auVar61 = vpmaddwd_avx(auVar68,auVar53);
            auVar53 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x50 + uVar48 * 4) +
                                                 uVar40 * 2),4);
            iVar43 = iVar43 + auVar61._0_4_;
            iVar71 = iVar71 + auVar61._4_4_;
            iVar72 = iVar72 + auVar61._8_4_;
            iVar73 = iVar73 + auVar61._12_4_;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_5 + 8 + uVar48);
            auVar30 = vpmovsxwd_avx(auVar3);
            auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x58 + uVar48 * 4) +
                                                 uVar40 * 2),6);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x60 + uVar48 * 4) + uVar40 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x68 + uVar48 * 4) + uVar40 * 2),2);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x70 + uVar48 * 4) +
                                                 uVar40 * 2),4);
            auVar61 = vpmaddwd_avx(auVar30,auVar33);
            auVar33 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x78 + uVar48 * 4) +
                                                 uVar40 * 2),6);
            iVar10 = auVar61._0_4_ + auVar75._0_4_;
            iVar25 = auVar61._4_4_ + auVar75._4_4_;
            iVar26 = auVar61._8_4_ + auVar75._8_4_;
            iVar27 = auVar61._12_4_ + auVar75._12_4_;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_5 + 0x10 + uVar48);
            auVar31 = vpmovsxwd_avx(auVar4);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + uVar48 * 4) + uVar40 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_7 + 8 + uVar48 * 4) + uVar40 * 2),2);
            auVar61 = vpmaddwd_avx(auVar53,auVar31);
            auVar53 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + uVar48 * 4) +
                                                 uVar40 * 2),4);
            iVar80 = iVar80 + auVar61._0_4_;
            iVar82 = iVar82 + auVar61._4_4_;
            iVar83 = iVar83 + auVar61._8_4_;
            iVar84 = iVar84 + auVar61._12_4_;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + 0x18 + uVar48);
            auVar32 = vpmovsxwd_avx(auVar5);
            auVar61 = vpmaddwd_avx(auVar32,auVar33);
            auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + uVar48 * 4) +
                                                 uVar40 * 2),6);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x20 + uVar48 * 4) + uVar40 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x28 + uVar48 * 4) + uVar40 * 2),2);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x30 + uVar48 * 4) +
                                                 uVar40 * 2),4);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x38 + uVar48 * 4) +
                                                 uVar40 * 2),6);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x40 + uVar48 * 4) + uVar40 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x48 + uVar48 * 4) + uVar40 * 2),2);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x50 + uVar48 * 4) +
                                                 uVar40 * 2),4);
            auStack_d8._0_4_ = auVar61._0_4_ + auStack_d8._0_4_;
            auStack_d8._4_4_ = auVar61._4_4_ + auStack_d8._4_4_;
            auStack_d8._8_4_ = auVar61._8_4_ + auStack_d8._8_4_;
            auStack_d8._12_4_ = auVar61._12_4_ + auStack_d8._12_4_;
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x58 + uVar48 * 4) +
                                                 uVar40 * 2),6);
            auVar61 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x60 + uVar48 * 4) + uVar40 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x68 + uVar48 * 4) + uVar40 * 2),2);
            lVar7 = uVar48 * 4;
            lVar8 = uVar48 * 4;
            auVar75 = ZEXT1664(CONCAT412(iVar27,CONCAT48(iVar26,CONCAT44(iVar25,iVar10))));
            uVar48 = uVar48 + 0x20;
            auVar68 = vpmaddwd_avx(auVar68,auVar53);
            auVar53 = vpinsrw_avx(auVar61,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x70 + lVar7) + uVar40 * 2),4)
            ;
            auVar53 = vpinsrw_avx(auVar53,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x78 + lVar8) + uVar40 * 2),6)
            ;
            iVar85 = iVar85 + auVar68._0_4_;
            iVar86 = iVar86 + auVar68._4_4_;
            iVar87 = iVar87 + auVar68._8_4_;
            iVar88 = iVar88 + auVar68._12_4_;
            auVar33 = vpmaddwd_avx(auVar33,auVar30);
            iVar74 = iVar74 + auVar33._0_4_;
            iVar76 = iVar76 + auVar33._4_4_;
            iVar77 = iVar77 + auVar33._8_4_;
            iVar78 = iVar78 + auVar33._12_4_;
            auVar33 = vpmaddwd_avx(auVar34,auVar31);
            iVar89 = iVar89 + auVar33._0_4_;
            iVar90 = iVar90 + auVar33._4_4_;
            iVar91 = iVar91 + auVar33._8_4_;
            iVar92 = iVar92 + auVar33._12_4_;
            auVar53 = vpmaddwd_avx(auVar53,auVar32);
            iVar62 = auVar53._0_4_ + iVar62;
            iVar65 = auVar53._4_4_ + iVar65;
            iVar66 = auVar53._8_4_ + iVar66;
            iVar67 = auVar53._12_4_ + iVar67;
          } while ((param_8 >> 4) << 5 != uVar48);
          auVar14._0_4_ = iVar62 + iVar89 + iVar74 + iVar85;
          auVar14._4_4_ = iVar65 + iVar90 + iVar76 + iVar86;
          auVar14._8_4_ = iVar66 + iVar91 + iVar77 + iVar87;
          auVar14._12_4_ = iVar67 + iVar92 + iVar78 + iVar88;
          auVar53 = vpshufd_avx(auVar14,0xee);
          auVar15._0_4_ = auVar14._0_4_ + auVar53._0_4_;
          auVar15._4_4_ = auVar14._4_4_ + auVar53._4_4_;
          auVar15._8_4_ = auVar14._8_4_ + auVar53._8_4_;
          auVar15._12_4_ = auVar14._12_4_ + auVar53._12_4_;
          auVar53 = vpshufd_avx(auVar15,0x55);
          uVar41 = auVar15._0_4_ + auVar53._0_4_;
          auVar16._0_4_ = iVar80 + iVar43 + iVar10 + auStack_d8._0_4_;
          auVar16._4_4_ = iVar82 + iVar71 + iVar25 + auStack_d8._4_4_;
          auVar16._8_4_ = iVar83 + iVar72 + iVar26 + auStack_d8._8_4_;
          auVar16._12_4_ = iVar84 + iVar73 + iVar27 + auStack_d8._12_4_;
          auVar53 = vpshufd_avx(auVar16,0xee);
          auVar17._0_4_ = auVar16._0_4_ + auVar53._0_4_;
          auVar17._4_4_ = auVar16._4_4_ + auVar53._4_4_;
          auVar17._8_4_ = auVar16._8_4_ + auVar53._8_4_;
          auVar17._12_4_ = auVar16._12_4_ + auVar53._12_4_;
          auVar53 = vpshufd_avx(auVar17,0x55);
          uVar49 = auVar17._0_4_ + auVar53._0_4_;
          if (uVar37 != param_8) {
            auVar75 = ZEXT864(_UNK_005b11d0);
            auVar81 = ZEXT1664(auVar81._0_16_);
            uVar48 = (ulong)uVar37;
            if ((param_8 & 0xc) == 0) goto code_r0x00372da0;
            goto code_r0x00372cce;
          }
          auVar75 = ZEXT864(_UNK_005b11d0);
          auVar81 = ZEXT1664(auVar81._0_16_);
        }
        iVar43 = (int)uVar49 >> 10;
        auVar52 = ZEXT416((uint)((int)uVar41 >> 10));
      }
      iVar42 = (iVar42 - *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0);
      uVar41 = iVar43 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar42;
      auVar53 = vpmulld_avx(ZEXT416(*(uint *)(param_1 + 0x9da4)),auVar52);
      auVar29._0_4_ = iVar42 + 0x200000 + auVar53._0_4_;
      auVar29._4_4_ = auVar53._4_4_;
      auVar29._8_4_ = auVar53._8_4_;
      auVar29._12_4_ = auVar53._12_4_;
      auVar53 = vpshufd_avx(auVar29,0x55);
      auVar53 = vpor_avx(auVar53,auVar29);
      if (0x3fffffff < (auVar53._0_4_ | uVar41)) {
        auVar54._4_4_ = _UNK_005e4b5c;
        auVar54._0_4_ = _UNK_005e4b5c;
        auVar54._8_4_ = _UNK_005e4b5c;
        auVar54._12_4_ = _UNK_005e4b5c;
        auVar53 = vpmaxsd_avx(auVar29,(undefined1  [16])0x0);
        uVar41 = ~((int)uVar41 >> 0x1f) & uVar41;
        if (0x3ffffffe < (int)uVar41) {
          uVar41 = 0x3fffffff;
        }
        auVar29 = vpminsd_avx(auVar53,auVar54);
      }
      iVar42 = *(int *)(param_1 + 0x2c);
      iVar43 = (int)uVar40;
      if (iVar42 == 5) {
        auVar59._4_4_ = _UNK_005e4b64;
        auVar59._0_4_ = _UNK_005e4b64;
        auVar59._8_4_ = _UNK_005e4b64;
        auVar59._12_4_ = _UNK_005e4b64;
        auVar53 = vpsrad_avx(auVar29,0x13);
        auVar22._0_4_ = iVar43 + _UNK_005b0300;
        auVar22._4_4_ = iVar43 + _UNK_005b0304;
        auVar22._8_4_ = iVar43 + _UNK_005b0308;
        auVar22._12_4_ = iVar43 + _UNK_005b030c;
        auVar35._4_4_ = uVar44;
        auVar35._0_4_ = uVar44;
        auVar35._8_4_ = uVar44;
        auVar35._12_4_ = uVar44;
        auVar51._0_4_ = auVar53._0_4_ + _UNK_005e48f0;
        auVar51._4_4_ = auVar53._4_4_ + _UNK_005e48f0;
        auVar51._8_4_ = auVar53._8_4_ + _UNK_005e48f0;
        auVar51._12_4_ = auVar53._12_4_ + _UNK_005e48f0;
        iVar42 = (((iVar43 + 0x22U ^ uVar44) * 0xb5 >> 1 & 0xff) - 0x60) + (uVar41 >> 0x14);
        auVar53 = vpmulld_avx(auVar22 ^ auVar35,auVar59);
        auVar53 = vpsrld_avx(auVar53,1);
        auVar28 = vpand_avx(auVar75._0_16_,auVar53);
code_r0x0037268c:
        auVar58._4_4_ = _UNK_005e4874;
        auVar58._0_4_ = _UNK_005e4874;
        auVar58._8_4_ = _UNK_005e4874;
        auVar58._12_4_ = _UNK_005e4874;
        auVar12._0_4_ = auVar28._0_4_ + auVar51._0_4_;
        auVar12._4_4_ = auVar28._4_4_ + auVar51._4_4_;
        auVar12._8_4_ = auVar28._8_4_ + auVar51._8_4_;
        auVar12._12_4_ = auVar28._12_4_ + auVar51._12_4_;
        uVar41 = ~(iVar42 >> 0x1f) & iVar42 >> 8;
        auVar53 = vpsrad_avx(auVar12,8);
        auVar53 = vpmaxsd_avx(auVar53,(undefined1  [16])0x0);
        if (2 < (int)uVar41) {
          uVar41 = 3;
        }
        auVar53 = vpminsd_avx(auVar53,auVar58);
        auVar64 = ZEXT1664(auVar53);
      }
      else {
        if (iVar42 == 4) {
          auVar57._4_4_ = _UNK_005e49fc;
          auVar57._0_4_ = _UNK_005e49fc;
          auVar57._8_4_ = _UNK_005e49fc;
          auVar57._12_4_ = _UNK_005e49fc;
          auVar51 = vpsrad_avx(auVar29,0x13);
          auVar11._0_4_ = iVar43 + param_12 * 0xec;
          auVar11._4_4_ = iVar43;
          auVar11._8_4_ = iVar43;
          auVar11._12_4_ = iVar43;
          iVar42 = (((param_12 * 0xec + 0x22 + iVar43) * 0x77 & 0xffU) - 0x60) + (uVar41 >> 0x14);
          auVar53 = vpmulld_avx(auVar11,auVar57);
          auVar53 = vpand_avx(auVar75._0_16_,auVar53);
          auVar28._0_4_ = auVar53._0_4_ + _UNK_005e48f0;
          auVar28._4_4_ = auVar53._4_4_ + _UNK_005e48f0;
          auVar28._8_4_ = auVar53._8_4_ + _UNK_005e48f0;
          auVar28._12_4_ = auVar53._12_4_ + _UNK_005e48f0;
          goto code_r0x0037268c;
        }
        if (iVar42 == 0) {
          auVar55._4_4_ = _UNK_005e4874;
          auVar55._0_4_ = _UNK_005e4874;
          auVar55._8_4_ = _UNK_005e4874;
          auVar55._12_4_ = _UNK_005e4874;
          auVar53 = vpsrad_avx(auVar29,0x1b);
          uVar41 = uVar41 >> 0x1c;
          auVar53 = vpmaxsd_avx(auVar53,(undefined1  [16])0x0);
          auVar53 = vpminsd_avx(auVar53,auVar55);
          auVar64 = ZEXT1664(auVar53);
        }
        else {
          lVar7 = *(long *)(param_1 + 0x9d40);
          lVar8 = *(long *)(param_1 + 0x9d50);
          lVar9 = *(long *)(param_1 + 0x9d48);
          auVar53 = vpslld_avx(auVar81._0_16_,3);
          auVar68 = vpsrad_avx(auVar29,0x16);
          auVar63._4_4_ = _UNK_005e4874;
          auVar63._0_4_ = _UNK_005e4874;
          auVar63._8_4_ = _UNK_005e4874;
          auVar63._12_4_ = _UNK_005e4874;
          auVar33 = vpsubd_avx(auVar53,auVar81._0_16_);
          iVar43 = (*(int *)(lVar8 + 8 + uVar40 * 4) * 3 + *(int *)(lVar8 + 4 + uVar40 * 4) * 5 +
                    iVar47 * 7 + *(int *)(lVar8 + uVar40 * 4) >> 4) + (uVar41 >> 0x16);
          auVar56._8_8_ = 0;
          auVar56._0_8_ = *(ulong *)(lVar7 + uVar40 * 4);
          auVar60._8_8_ = 0;
          auVar60._0_8_ = *(ulong *)(lVar9 + uVar40 * 4);
          auVar34 = vpunpckldq_avx(auVar56,auVar60);
          auVar53 = vpshufd_avx(auVar56,0x55);
          auVar53 = vpblendd_avx2(auVar53,auVar60,2);
          auVar61 = vpslld_avx(auVar53,2);
          auVar23._4_4_ = auVar34._4_4_ + auVar33._4_4_ + auVar53._4_4_ + auVar61._4_4_;
          auVar23._8_4_ = auVar34._8_4_ + auVar33._8_4_ + auVar53._8_4_ + auVar61._8_4_;
          auVar23._12_4_ = auVar34._12_4_ + auVar33._12_4_ + auVar53._12_4_ + auVar61._12_4_;
          iVar42 = *(int *)(lVar7 + 8 + uVar40 * 4);
          *(undefined4 *)(lVar7 + uVar40 * 4) = uVar79;
          *(undefined4 *)(lVar9 + uVar40 * 4) = uVar46;
          *(int *)(lVar8 + uVar40 * 4) = iVar47;
          auVar23._0_4_ = auVar34._0_4_ + auVar33._0_4_ + auVar53._0_4_ + auVar61._0_4_ + iVar42 * 3
          ;
          uVar41 = ~(iVar43 >> 0x1f) & iVar43 >> 6;
          auVar53 = vpsrad_avx(auVar23,4);
          auVar24._0_4_ = auVar53._0_4_ + auVar68._0_4_;
          auVar24._4_4_ = auVar53._4_4_ + auVar68._4_4_;
          auVar24._8_4_ = auVar53._8_4_ + auVar68._8_4_;
          auVar24._12_4_ = auVar53._12_4_ + auVar68._12_4_;
          if (2 < (int)uVar41) {
            uVar41 = 3;
          }
          auVar53 = vpsrad_avx(auVar24,5);
          auVar53 = vpmaxsd_avx(auVar53,(undefined1  [16])0x0);
          auVar53 = vpminsd_avx(auVar53,auVar63);
          auVar64 = ZEXT1664(auVar53);
          auVar53 = vpmaddwd_avx(auVar53,_UNK_005b2100);
          iVar47 = uVar41 * -0x55 + iVar43;
          auVar81 = ZEXT1664(CONCAT412(auVar53._12_4_ + auVar24._12_4_,
                                       CONCAT48(auVar53._8_4_ + auVar24._8_4_,
                                                CONCAT44(auVar53._4_4_ + auVar24._4_4_,
                                                         auVar53._0_4_ + auVar24._0_4_))));
        }
      }
      uVar46 = auVar81._4_4_;
      uVar40 = uVar40 + 1;
      uVar79 = auVar81._0_4_;
      *param_10 = (byte)(auVar64._0_4_ << 5) | (char)uVar41 + auVar64[4] * '\x04';
      param_10 = param_10 + 1;
    } while (uVar40 != uVar39);
  }
  *(undefined4 *)(*(long *)(param_1 + 0x9d40) + uVar39 * 4) = uVar79;
  *(undefined4 *)(*(long *)(param_1 + 0x9d48) + uVar39 * 4) = uVar46;
  *(int *)(*(long *)(param_1 + 0x9d50) + uVar39 * 4) = iVar47;
  return;
}

