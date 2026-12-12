/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgb16_X_c(long param_1,long param_2,long param_3,ulong param_4,long param_5,long param_6,
                  long param_7,uint param_8,undefined8 param_9,long param_10,int param_11,
                  uint param_12)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  int iVar28;
  int iVar30;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  int iVar29;
  int iVar31;
  int iVar32;
  int iVar33;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  ulong uVar46;
  ulong uVar47;
  long lVar48;
  uint uVar49;
  long lVar50;
  uint uVar51;
  uint uVar52;
  long lVar53;
  uint uVar54;
  int iVar55;
  long lVar56;
  int iVar57;
  int iVar58;
  ulong uVar59;
  undefined1 auVar60 [64];
  int iVar61;
  int iVar63;
  int iVar64;
  int iVar65;
  undefined1 auVar62 [64];
  undefined1 auVar66 [64];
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
  int iVar77;
  int iVar78;
  undefined1 auVar79 [64];
  int iVar80;
  int iVar81;
  int iVar82;
  undefined1 auStack_e8 [16];
  
  uVar51 = param_11 + 1 >> 1;
  if (0 < (int)uVar51) {
    uVar59 = 0;
    uVar49 = (uint)param_4;
    uVar47 = (ulong)((param_12 & 1) * 8);
    uVar46 = (ulong)(param_12 & 1 ^ 1);
    bVar7 = ff_dither_2x2_8[uVar47];
    bVar8 = ff_dither_2x2_4[uVar47];
    bVar9 = ff_dither_2x2_8[uVar47 + 1];
    bVar10 = ff_dither_2x2_4[uVar47 + 1];
    uVar42 = uVar49 & 0x7ffffff0;
    uVar43 = uVar49 & 0x7ffffffc;
    bVar11 = ff_dither_2x2_8[uVar46 * 8];
    bVar12 = ff_dither_2x2_8[uVar46 * 8 + 1];
    uVar44 = param_8 & 0x7ffffff0;
    uVar45 = param_8 & 0x7ffffffc;
    uVar46 = param_4;
    do {
      iVar55 = 0;
      iVar57 = 0;
      uVar52 = (uint)uVar46;
      if (0 < (int)uVar52) {
        if (uVar52 < 4) {
          uVar52 = 0x40000;
          uVar54 = 0x40000;
          uVar46 = 0;
code_r0x0039cd00:
          do {
            lVar50 = *(long *)(param_3 + uVar46 * 8);
            iVar57 = (int)*(short *)(param_2 + uVar46 * 2);
            uVar46 = uVar46 + 1;
            uVar54 = uVar54 + *(short *)(lVar50 + uVar59 * 4) * iVar57;
            uVar52 = uVar52 + *(short *)(lVar50 + 2 + uVar59 * 4) * iVar57;
          } while ((param_4 & 0xffffffff) != uVar46);
        }
        else if (uVar52 < 0x10) {
          uVar52 = 0x40000;
          uVar54 = 0x40000;
          uVar46 = 0;
code_r0x0039cc39:
          auVar62 = ZEXT464(uVar52);
          auVar60 = ZEXT464(uVar54);
          do {
            lVar50 = *(long *)(param_3 + uVar46 * 8);
            lVar53 = *(long *)(param_3 + 8 + uVar46 * 8);
            lVar13 = *(long *)(param_3 + 0x10 + uVar46 * 8);
            lVar48 = *(long *)(param_3 + 0x18 + uVar46 * 8);
            auVar1._8_8_ = 0;
            auVar1._0_8_ = *(ulong *)(param_2 + uVar46 * 2);
            auVar41 = vpmovsxwd_avx(auVar1);
            uVar46 = uVar46 + 4;
            auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar50 + uVar59 * 4)),
                                  (uint)*(ushort *)(lVar53 + uVar59 * 4),2);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar13 + uVar59 * 4),4);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar48 + uVar59 * 4),6);
            auVar35 = vpmaddwd_avx(auVar41,auVar35);
            auVar16._0_4_ = auVar35._0_4_ + auVar60._0_4_;
            auVar16._4_4_ = auVar35._4_4_ + auVar60._4_4_;
            auVar16._8_4_ = auVar35._8_4_ + auVar60._8_4_;
            auVar16._12_4_ = auVar35._12_4_ + auVar60._12_4_;
            auVar60 = ZEXT1664(auVar16);
            auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar50 + 2 + uVar59 * 4)),
                                  (uint)*(ushort *)(lVar53 + 2 + uVar59 * 4),2);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar13 + 2 + uVar59 * 4),4);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar48 + 2 + uVar59 * 4),6);
            auVar35 = vpmaddwd_avx(auVar35,auVar41);
            auVar17._0_4_ = auVar35._0_4_ + auVar62._0_4_;
            auVar17._4_4_ = auVar35._4_4_ + auVar62._4_4_;
            auVar17._8_4_ = auVar35._8_4_ + auVar62._8_4_;
            auVar17._12_4_ = auVar35._12_4_ + auVar62._12_4_;
            auVar62 = ZEXT1664(auVar17);
          } while (uVar43 != uVar46);
          auVar35 = vpshufd_avx(auVar17,0xee);
          auVar18._0_4_ = auVar17._0_4_ + auVar35._0_4_;
          auVar18._4_4_ = auVar17._4_4_ + auVar35._4_4_;
          auVar18._8_4_ = auVar17._8_4_ + auVar35._8_4_;
          auVar18._12_4_ = auVar17._12_4_ + auVar35._12_4_;
          auVar35 = vpshufd_avx(auVar18,0x55);
          uVar52 = auVar18._0_4_ + auVar35._0_4_;
          auVar35 = vpshufd_avx(auVar16,0xee);
          auVar19._0_4_ = auVar16._0_4_ + auVar35._0_4_;
          auVar19._4_4_ = auVar16._4_4_ + auVar35._4_4_;
          auVar19._8_4_ = auVar16._8_4_ + auVar35._8_4_;
          auVar19._12_4_ = auVar16._12_4_ + auVar35._12_4_;
          auVar35 = vpshufd_avx(auVar19,0x55);
          uVar54 = auVar19._0_4_ + auVar35._0_4_;
          uVar46 = (ulong)uVar43;
          if (uVar43 != uVar49) goto code_r0x0039cd00;
        }
        else {
          iVar68 = 0;
          iVar63 = 0;
          iVar70 = 0;
          auVar79 = ZEXT1264(ZEXT812(0));
          uVar46 = 0;
          iVar58 = 0;
          iVar72 = 0;
          iVar73 = 0;
          iVar64 = 0;
          iVar67 = 0;
          iVar80 = 0;
          iVar76 = 0;
          iVar74 = 0;
          auVar60 = ZEXT1664((undefined1  [16])0x0);
          auVar62 = ZEXT1664((undefined1  [16])0x0);
          auVar66 = ZEXT1664((undefined1  [16])0x0);
          iVar55 = _UNK_005e48a0;
          iVar57 = _UNK_005e48a0;
          iVar61 = iVar68;
          iVar69 = iVar63;
          iVar81 = iVar70;
          do {
            lVar50 = *(long *)(param_3 + uVar46 * 4);
            lVar53 = *(long *)(param_3 + 0x20 + uVar46 * 4);
            lVar13 = *(long *)(param_3 + 0x40 + uVar46 * 4);
            lVar48 = *(long *)(param_3 + 0x60 + uVar46 * 4);
            auVar35._8_8_ = 0;
            auVar35._0_8_ = *(ulong *)(param_2 + uVar46);
            auVar40 = vpmovsxwd_avx(auVar35);
            lVar56 = *(long *)(param_3 + 8 + uVar46 * 4);
            auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar50 + uVar59 * 4)),
                                  (uint)*(ushort *)(lVar56 + uVar59 * 4),2);
            auVar41 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar50 + 2 + uVar59 * 4)),
                                  (uint)*(ushort *)(lVar56 + 2 + uVar59 * 4),2);
            lVar50 = *(long *)(param_3 + 0x10 + uVar46 * 4);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar50 + uVar59 * 4),4);
            auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(lVar50 + 2 + uVar59 * 4),4);
            lVar50 = *(long *)(param_3 + 0x18 + uVar46 * 4);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar50 + uVar59 * 4),6);
            auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(lVar50 + 2 + uVar59 * 4),6);
            lVar50 = *(long *)(param_3 + 0x28 + uVar46 * 4);
            lVar56 = *(long *)(param_3 + 0x68 + uVar46 * 4);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar53 + uVar59 * 4)),
                                  (uint)*(ushort *)(lVar50 + uVar59 * 4),2);
            auVar36 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar53 + 2 + uVar59 * 4)),
                                  (uint)*(ushort *)(lVar50 + 2 + uVar59 * 4),2);
            lVar50 = *(long *)(param_3 + 0x30 + uVar46 * 4);
            lVar53 = *(long *)(param_3 + 0x38 + uVar46 * 4);
            auVar37 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar48 + uVar59 * 4)),
                                  (uint)*(ushort *)(lVar56 + uVar59 * 4),2);
            auVar38 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar48 + 2 + uVar59 * 4)),
                                  (uint)*(ushort *)(lVar56 + 2 + uVar59 * 4),2);
            lVar48 = *(long *)(param_3 + 0x78 + uVar46 * 4);
            auVar39 = vpmaddwd_avx(auVar35,auVar40);
            auVar35 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar50 + uVar59 * 4),4);
            auVar34 = vpinsrw_avx(auVar36,(uint)*(ushort *)(lVar50 + 2 + uVar59 * 4),4);
            lVar50 = *(long *)(param_3 + 0x50 + uVar46 * 4);
            auVar36 = vpmaddwd_avx(auVar41,auVar40);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar53 + uVar59 * 4),6);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar53 + 2 + uVar59 * 4),6);
            lVar53 = *(long *)(param_3 + 0x48 + uVar46 * 4);
            iVar57 = auVar39._0_4_ + iVar57;
            iVar61 = auVar39._4_4_ + iVar61;
            iVar69 = auVar39._8_4_ + iVar69;
            iVar81 = auVar39._12_4_ + iVar81;
            auVar41._8_8_ = 0;
            auVar41._0_8_ = *(ulong *)(param_2 + 8 + uVar46);
            auVar40 = vpmovsxwd_avx(auVar41);
            iVar55 = auVar36._0_4_ + iVar55;
            iVar68 = auVar36._4_4_ + iVar68;
            iVar63 = auVar36._8_4_ + iVar63;
            iVar70 = auVar36._12_4_ + iVar70;
            auVar41 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar13 + uVar59 * 4)),
                                  (uint)*(ushort *)(lVar53 + uVar59 * 4),2);
            auVar36 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar13 + 2 + uVar59 * 4)),
                                  (uint)*(ushort *)(lVar53 + 2 + uVar59 * 4),2);
            lVar53 = *(long *)(param_3 + 0x58 + uVar46 * 4);
            auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(lVar50 + uVar59 * 4),4);
            auVar39 = vpmaddwd_avx(auVar40,auVar35);
            auVar35 = vpinsrw_avx(auVar36,(uint)*(ushort *)(lVar50 + 2 + uVar59 * 4),4);
            auVar40 = vpmaddwd_avx(auVar34,auVar40);
            iVar77 = auVar39._0_4_ + auVar60._0_4_;
            iVar65 = auVar39._4_4_ + auVar60._4_4_;
            iVar14 = auVar39._8_4_ + auVar60._8_4_;
            iVar29 = auVar39._12_4_ + auVar60._12_4_;
            auVar60 = ZEXT1664(CONCAT412(iVar29,CONCAT48(iVar14,CONCAT44(iVar65,iVar77))));
            auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(lVar53 + uVar59 * 4),6);
            auVar34._8_8_ = 0;
            auVar34._0_8_ = *(ulong *)(param_2 + 0x10 + uVar46);
            auVar39 = vpmovsxwd_avx(auVar34);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar53 + 2 + uVar59 * 4),6);
            lVar50 = *(long *)(param_3 + 0x70 + uVar46 * 4);
            auVar34 = vpinsrw_avx(auVar37,(uint)*(ushort *)(lVar50 + uVar59 * 4),4);
            auVar36 = vpinsrw_avx(auVar38,(uint)*(ushort *)(lVar50 + 2 + uVar59 * 4),4);
            auVar37 = vpmaddwd_avx(auVar39,auVar41);
            auVar41 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar48 + uVar59 * 4),6);
            auVar34 = vpinsrw_avx(auVar36,(uint)*(ushort *)(lVar48 + 2 + uVar59 * 4),6);
            auVar35 = vpmaddwd_avx(auVar35,auVar39);
            iVar82 = auVar37._0_4_ + auVar62._0_4_;
            iVar75 = auVar37._4_4_ + auVar62._4_4_;
            iVar15 = auVar37._8_4_ + auVar62._8_4_;
            iVar30 = auVar37._12_4_ + auVar62._12_4_;
            auVar62 = ZEXT1664(CONCAT412(iVar30,CONCAT48(iVar15,CONCAT44(iVar75,iVar82))));
            auVar36._8_8_ = 0;
            auVar36._0_8_ = *(ulong *)(param_2 + 0x18 + uVar46);
            auVar36 = vpmovsxwd_avx(auVar36);
            iVar58 = auVar35._0_4_ + iVar58;
            iVar72 = auVar35._4_4_ + iVar72;
            iVar73 = auVar35._8_4_ + iVar73;
            iVar64 = auVar35._12_4_ + iVar64;
            uVar46 = uVar46 + 0x20;
            auVar35 = vpmaddwd_avx(auVar36,auVar41);
            auVar41 = vpmaddwd_avx(auVar36,auVar34);
            iVar71 = auVar35._0_4_ + auVar66._0_4_;
            iVar78 = auVar35._4_4_ + auVar66._4_4_;
            iVar28 = auVar35._8_4_ + auVar66._8_4_;
            iVar31 = auVar35._12_4_ + auVar66._12_4_;
            auVar66 = ZEXT1664(CONCAT412(iVar31,CONCAT48(iVar28,CONCAT44(iVar78,iVar71))));
            auStack_e8._0_4_ = auVar79._0_4_;
            auStack_e8._4_4_ = auVar79._4_4_;
            auStack_e8._8_4_ = auVar79._8_4_;
            auStack_e8._12_4_ = auVar79._12_4_;
            iVar67 = iVar67 + auVar41._0_4_;
            iVar80 = iVar80 + auVar41._4_4_;
            iVar76 = iVar76 + auVar41._8_4_;
            iVar74 = iVar74 + auVar41._12_4_;
            auStack_e8._0_4_ = auStack_e8._0_4_ + auVar40._0_4_;
            auStack_e8._4_4_ = auStack_e8._4_4_ + auVar40._4_4_;
            auStack_e8._8_4_ = auStack_e8._8_4_ + auVar40._8_4_;
            auStack_e8._12_4_ = auStack_e8._12_4_ + auVar40._12_4_;
            auVar79 = ZEXT1664(CONCAT412(auStack_e8._12_4_,
                                         CONCAT48(auStack_e8._8_4_,
                                                  CONCAT44(auStack_e8._4_4_,auStack_e8._0_4_))));
          } while ((uint)((int)(param_4 >> 4) << 5) != uVar46);
          auVar37._0_4_ = iVar67 + iVar58 + auStack_e8._0_4_ + iVar55;
          auVar37._4_4_ = iVar80 + iVar72 + auStack_e8._4_4_ + iVar68;
          auVar37._8_4_ = iVar76 + iVar73 + auStack_e8._8_4_ + iVar63;
          auVar37._12_4_ = iVar74 + iVar64 + auStack_e8._12_4_ + iVar70;
          auVar35 = vpshufd_avx(auVar37,0xee);
          auVar38._0_4_ = auVar37._0_4_ + auVar35._0_4_;
          auVar38._4_4_ = auVar37._4_4_ + auVar35._4_4_;
          auVar38._8_4_ = auVar37._8_4_ + auVar35._8_4_;
          auVar38._12_4_ = auVar37._12_4_ + auVar35._12_4_;
          auVar35 = vpshufd_avx(auVar38,0x55);
          uVar52 = auVar38._0_4_ + auVar35._0_4_;
          auVar39._0_4_ = iVar71 + iVar82 + iVar77 + iVar57;
          auVar39._4_4_ = iVar78 + iVar75 + iVar65 + iVar61;
          auVar39._8_4_ = iVar28 + iVar15 + iVar14 + iVar69;
          auVar39._12_4_ = iVar31 + iVar30 + iVar29 + iVar81;
          auVar35 = vpshufd_avx(auVar39,0xee);
          auVar40._0_4_ = auVar39._0_4_ + auVar35._0_4_;
          auVar40._4_4_ = auVar39._4_4_ + auVar35._4_4_;
          auVar40._8_4_ = auVar39._8_4_ + auVar35._8_4_;
          auVar40._12_4_ = auVar39._12_4_ + auVar35._12_4_;
          auVar35 = vpshufd_avx(auVar40,0x55);
          uVar54 = auVar40._0_4_ + auVar35._0_4_;
          if (uVar42 != uVar49) {
            uVar46 = (ulong)uVar42;
            if ((param_4 & 0xc) == 0) goto code_r0x0039cd00;
            goto code_r0x0039cc39;
          }
        }
        iVar55 = (int)uVar54 >> 0x13;
        iVar57 = (int)uVar52 >> 0x13;
      }
      if ((int)param_8 < 1) {
        lVar53 = 0x200;
        lVar50 = 0x200;
      }
      else {
        if (param_8 < 4) {
          uVar52 = 0x40000;
          uVar54 = 0x40000;
          uVar46 = 0;
code_r0x0039d120:
          do {
            iVar58 = (int)*(short *)(param_5 + uVar46 * 2);
            uVar54 = uVar54 + *(short *)(*(long *)(param_6 + uVar46 * 8) + uVar59 * 2) * iVar58;
            uVar47 = uVar46 + 1;
            uVar52 = uVar52 + *(short *)(*(long *)(param_7 + uVar46 * 8) + uVar59 * 2) * iVar58;
            uVar46 = uVar47;
          } while (param_8 != uVar47);
        }
        else if (param_8 < 0x10) {
          uVar52 = 0x40000;
          uVar54 = 0x40000;
          uVar46 = 0;
code_r0x0039d046:
          auVar62 = ZEXT464(uVar52);
          auVar60 = ZEXT464(uVar54);
          do {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + uVar46 * 2);
            auVar41 = vpmovsxwd_avx(auVar6);
            auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar46 * 8) + uVar59 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar46 * 8) + uVar59 * 2),2);
            lVar50 = uVar46 * 8;
            lVar53 = uVar46 * 8;
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar46 * 8) +
                                                 uVar59 * 2),4);
            lVar13 = uVar46 * 8;
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar46 * 8) +
                                                 uVar59 * 2),6);
            lVar48 = uVar46 * 8;
            uVar46 = uVar46 + 4;
            auVar35 = vpmaddwd_avx(auVar41,auVar35);
            auVar24._0_4_ = auVar35._0_4_ + auVar60._0_4_;
            auVar24._4_4_ = auVar35._4_4_ + auVar60._4_4_;
            auVar24._8_4_ = auVar35._8_4_ + auVar60._8_4_;
            auVar24._12_4_ = auVar35._12_4_ + auVar60._12_4_;
            auVar60 = ZEXT1664(auVar24);
            auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar50) + uVar59 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar53) + uVar59 * 2),2)
            ;
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + lVar13) + uVar59 * 2),4
                                 );
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + lVar48) + uVar59 * 2),6
                                 );
            auVar35 = vpmaddwd_avx(auVar35,auVar41);
            auVar25._0_4_ = auVar35._0_4_ + auVar62._0_4_;
            auVar25._4_4_ = auVar35._4_4_ + auVar62._4_4_;
            auVar25._8_4_ = auVar35._8_4_ + auVar62._8_4_;
            auVar25._12_4_ = auVar35._12_4_ + auVar62._12_4_;
            auVar62 = ZEXT1664(auVar25);
          } while (uVar45 != uVar46);
          auVar35 = vpshufd_avx(auVar25,0xee);
          auVar26._0_4_ = auVar25._0_4_ + auVar35._0_4_;
          auVar26._4_4_ = auVar25._4_4_ + auVar35._4_4_;
          auVar26._8_4_ = auVar25._8_4_ + auVar35._8_4_;
          auVar26._12_4_ = auVar25._12_4_ + auVar35._12_4_;
          auVar35 = vpshufd_avx(auVar26,0x55);
          uVar52 = auVar26._0_4_ + auVar35._0_4_;
          auVar35 = vpshufd_avx(auVar24,0xee);
          auVar27._0_4_ = auVar24._0_4_ + auVar35._0_4_;
          auVar27._4_4_ = auVar24._4_4_ + auVar35._4_4_;
          auVar27._8_4_ = auVar24._8_4_ + auVar35._8_4_;
          auVar27._12_4_ = auVar24._12_4_ + auVar35._12_4_;
          auVar35 = vpshufd_avx(auVar27,0x55);
          uVar54 = auVar27._0_4_ + auVar35._0_4_;
          uVar46 = (ulong)uVar45;
          if (uVar45 != param_8) goto code_r0x0039d120;
        }
        else {
          iVar69 = 0;
          iVar70 = 0;
          iVar71 = 0;
          iVar61 = 0;
          iVar63 = 0;
          iVar64 = 0;
          iVar65 = 0;
          uVar46 = 0;
          iVar68 = 0;
          iVar73 = 0;
          iVar74 = 0;
          iVar75 = 0;
          iVar72 = 0;
          iVar76 = 0;
          iVar77 = 0;
          iVar78 = 0;
          auVar60 = ZEXT1664((undefined1  [16])0x0);
          auVar62 = ZEXT1664((undefined1  [16])0x0);
          auStack_e8 = (undefined1  [16])0x0;
          iVar67 = _UNK_005e48a0;
          iVar58 = _UNK_005e48a0;
          iVar80 = iVar69;
          iVar81 = iVar70;
          iVar82 = iVar71;
          do {
            auVar2._8_8_ = 0;
            auVar2._0_8_ = *(ulong *)(param_5 + uVar46);
            auVar37 = vpmovsxwd_avx(auVar2);
            auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar46 * 4) + uVar59 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar46 * 4) + uVar59 * 2),2);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar46 * 4) +
                                                 uVar59 * 2),4);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar46 * 4) +
                                                 uVar59 * 2),6);
            auVar41 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x20 + uVar46 * 4) + uVar59 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x28 + uVar46 * 4) + uVar59 * 2),2);
            auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x30 + uVar46 * 4) +
                                                 uVar59 * 2),4);
            auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x38 + uVar46 * 4) +
                                                 uVar59 * 2),6);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x40 + uVar46 * 4) + uVar59 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x48 + uVar46 * 4) + uVar59 * 2),2);
            auVar36 = vpmaddwd_avx(auVar37,auVar35);
            auVar35 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x50 + uVar46 * 4) +
                                                 uVar59 * 2),4);
            iVar58 = auVar36._0_4_ + iVar58;
            iVar80 = auVar36._4_4_ + iVar80;
            iVar81 = auVar36._8_4_ + iVar81;
            iVar82 = auVar36._12_4_ + iVar82;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_5 + 8 + uVar46);
            auVar38 = vpmovsxwd_avx(auVar3);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x58 + uVar46 * 4) +
                                                 uVar59 * 2),6);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x60 + uVar46 * 4) + uVar59 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x68 + uVar46 * 4) + uVar59 * 2),2);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x70 + uVar46 * 4) +
                                                 uVar59 * 2),4);
            auVar36 = vpmaddwd_avx(auVar38,auVar41);
            auVar41 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x78 + uVar46 * 4) +
                                                 uVar59 * 2),6);
            iVar14 = auVar36._0_4_ + auVar60._0_4_;
            iVar28 = auVar36._4_4_ + auVar60._4_4_;
            iVar30 = auVar36._8_4_ + auVar60._8_4_;
            iVar32 = auVar36._12_4_ + auVar60._12_4_;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_5 + 0x10 + uVar46);
            auVar39 = vpmovsxwd_avx(auVar4);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + uVar46 * 4) + uVar59 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_7 + 8 + uVar46 * 4) + uVar59 * 2),2);
            auVar36 = vpmaddwd_avx(auVar39,auVar35);
            auVar35 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + uVar46 * 4) +
                                                 uVar59 * 2),4);
            iVar15 = auVar36._0_4_ + auVar62._0_4_;
            iVar29 = auVar36._4_4_ + auVar62._4_4_;
            iVar31 = auVar36._8_4_ + auVar62._8_4_;
            iVar33 = auVar36._12_4_ + auVar62._12_4_;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + 0x18 + uVar46);
            auVar40 = vpmovsxwd_avx(auVar5);
            auVar34 = vpmaddwd_avx(auVar40,auVar41);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + uVar46 * 4) +
                                                 uVar59 * 2),6);
            auVar41 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x20 + uVar46 * 4) + uVar59 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x28 + uVar46 * 4) + uVar59 * 2),2);
            auStack_e8._0_4_ = auStack_e8._0_4_ + auVar34._0_4_;
            auStack_e8._4_4_ = auStack_e8._4_4_ + auVar34._4_4_;
            auStack_e8._8_4_ = auStack_e8._8_4_ + auVar34._8_4_;
            auStack_e8._12_4_ = auStack_e8._12_4_ + auVar34._12_4_;
            auVar60 = ZEXT1664(CONCAT412(iVar32,CONCAT48(iVar30,CONCAT44(iVar28,iVar14))));
            auVar62 = ZEXT1664(CONCAT412(iVar33,CONCAT48(iVar31,CONCAT44(iVar29,iVar15))));
            auVar34 = vpmaddwd_avx(auVar37,auVar35);
            auVar35 = vpinsrw_avx(auVar41,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x30 + uVar46 * 4) +
                                                 uVar59 * 2),4);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x38 + uVar46 * 4) +
                                                 uVar59 * 2),6);
            auVar41 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x40 + uVar46 * 4) + uVar59 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x48 + uVar46 * 4) + uVar59 * 2),2);
            auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x50 + uVar46 * 4) +
                                                 uVar59 * 2),4);
            iVar67 = auVar34._0_4_ + iVar67;
            iVar69 = auVar34._4_4_ + iVar69;
            iVar70 = auVar34._8_4_ + iVar70;
            iVar71 = auVar34._12_4_ + iVar71;
            auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x58 + uVar46 * 4) +
                                                 uVar59 * 2),6);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x60 + uVar46 * 4) + uVar59 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x68 + uVar46 * 4) + uVar59 * 2),2);
            lVar50 = uVar46 * 4;
            lVar53 = uVar46 * 4;
            auVar36 = vpmaddwd_avx(auVar35,auVar38);
            uVar46 = uVar46 + 0x20;
            auVar35 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x70 + lVar50) + uVar59 * 2),4
                                 );
            iVar61 = auVar36._0_4_ + iVar61;
            iVar63 = auVar36._4_4_ + iVar63;
            iVar64 = auVar36._8_4_ + iVar64;
            iVar65 = auVar36._12_4_ + iVar65;
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x78 + lVar53) + uVar59 * 2),6
                                 );
            auVar41 = vpmaddwd_avx(auVar39,auVar41);
            iVar68 = auVar41._0_4_ + iVar68;
            iVar73 = auVar41._4_4_ + iVar73;
            iVar74 = auVar41._8_4_ + iVar74;
            iVar75 = auVar41._12_4_ + iVar75;
            auVar35 = vpmaddwd_avx(auVar35,auVar40);
            iVar72 = iVar72 + auVar35._0_4_;
            iVar76 = iVar76 + auVar35._4_4_;
            iVar77 = iVar77 + auVar35._8_4_;
            iVar78 = iVar78 + auVar35._12_4_;
          } while ((param_8 >> 4) << 5 != uVar46);
          auVar20._0_4_ = iVar72 + iVar68 + iVar61 + iVar67;
          auVar20._4_4_ = iVar76 + iVar73 + iVar63 + iVar69;
          auVar20._8_4_ = iVar77 + iVar74 + iVar64 + iVar70;
          auVar20._12_4_ = iVar78 + iVar75 + iVar65 + iVar71;
          auVar35 = vpshufd_avx(auVar20,0xee);
          auVar21._0_4_ = auVar20._0_4_ + auVar35._0_4_;
          auVar21._4_4_ = auVar20._4_4_ + auVar35._4_4_;
          auVar21._8_4_ = auVar20._8_4_ + auVar35._8_4_;
          auVar21._12_4_ = auVar20._12_4_ + auVar35._12_4_;
          auVar35 = vpshufd_avx(auVar21,0x55);
          uVar52 = auVar21._0_4_ + auVar35._0_4_;
          auVar22._0_4_ = iVar15 + iVar58 + iVar14 + auStack_e8._0_4_;
          auVar22._4_4_ = iVar29 + iVar80 + iVar28 + auStack_e8._4_4_;
          auVar22._8_4_ = iVar31 + iVar81 + iVar30 + auStack_e8._8_4_;
          auVar22._12_4_ = iVar33 + iVar82 + iVar32 + auStack_e8._12_4_;
          auVar35 = vpshufd_avx(auVar22,0xee);
          auVar23._0_4_ = auVar22._0_4_ + auVar35._0_4_;
          auVar23._4_4_ = auVar22._4_4_ + auVar35._4_4_;
          auVar23._8_4_ = auVar22._8_4_ + auVar35._8_4_;
          auVar23._12_4_ = auVar22._12_4_ + auVar35._12_4_;
          auVar35 = vpshufd_avx(auVar23,0x55);
          uVar54 = auVar23._0_4_ + auVar35._0_4_;
          if (uVar44 != param_8) {
            uVar46 = (ulong)uVar44;
            if ((param_8 & 0xc) == 0) goto code_r0x0039d120;
            goto code_r0x0039d046;
          }
        }
        lVar50 = (long)(((int)uVar52 >> 0x13) + 0x200);
        lVar53 = (long)(((int)uVar54 >> 0x13) + 0x200);
      }
      lVar56 = (long)iVar55;
      lVar13 = *(long *)(param_1 + 0x2280 + lVar50 * 8);
      lVar48 = (long)*(int *)(param_1 + 0xe80 + lVar50 * 4) +
               *(long *)(param_1 + 0x4a80 + lVar53 * 8);
      lVar53 = *(long *)(param_1 + 0x7280 + lVar53 * 8);
      *(short *)(param_10 + uVar59 * 4) =
           *(short *)(lVar48 + ((ulong)bVar8 + lVar56) * 2) +
           *(short *)(lVar13 + ((ulong)bVar7 + lVar56) * 2) +
           *(short *)(lVar53 + (lVar56 + (ulong)bVar11) * 2);
      lVar50 = uVar59 * 2 + 1;
      if (lVar50 < param_11) {
        lVar56 = (long)iVar57;
        *(short *)(param_10 + lVar50 * 2) =
             *(short *)(lVar48 + (lVar56 + (ulong)bVar10) * 2) +
             *(short *)(lVar13 + (lVar56 + (ulong)bVar9) * 2) +
             *(short *)(lVar53 + (lVar56 + (ulong)bVar12) * 2);
      }
      uVar46 = param_4 & 0xffffffff;
      uVar59 = uVar59 + 1;
    } while (uVar59 != uVar51);
  }
  return;
}

