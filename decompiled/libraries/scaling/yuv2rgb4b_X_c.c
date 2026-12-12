/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgb4b_X_c(long param_1,long param_2,long param_3,uint param_4,long param_5,long param_6,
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
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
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
  undefined *puVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  ulong uVar47;
  int iVar48;
  uint uVar49;
  ulong uVar50;
  uint uVar51;
  ulong uVar52;
  ulong uVar53;
  long lVar54;
  long lVar55;
  long lVar56;
  int iVar57;
  uint uVar58;
  int iVar59;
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
  undefined1 auStack_c8 [16];
  
  puVar42 = PTR_ff_dither_8x8_220_0058b8d8;
  uVar43 = param_11 + 1 >> 1;
  if (0 < (int)uVar43) {
    uVar47 = 0;
    uVar44 = param_4 & 0x7ffffffc;
    uVar51 = param_4 & 0x7ffffff0;
    uVar50 = (ulong)((param_12 & 7) << 3);
    uVar49 = param_8 & 0x7ffffffc;
    uVar45 = param_8 & 0x7ffffff0;
    do {
      iVar48 = 0;
      iVar59 = 0;
      if (0 < (int)param_4) {
        if (param_4 < 4) {
          uVar58 = 0x40000;
          uVar46 = 0x40000;
          uVar52 = 0;
code_r0x003a1330:
          do {
            lVar54 = *(long *)(param_3 + uVar52 * 8);
            iVar48 = (int)*(short *)(param_2 + uVar52 * 2);
            uVar52 = uVar52 + 1;
            uVar46 = uVar46 + *(short *)(lVar54 + uVar47 * 4) * iVar48;
            uVar58 = uVar58 + *(short *)(lVar54 + 2 + uVar47 * 4) * iVar48;
          } while (param_4 != uVar52);
        }
        else if (param_4 < 0x10) {
          uVar58 = 0x40000;
          uVar46 = 0x40000;
          uVar52 = 0;
code_r0x003a1264:
          auVar62 = ZEXT464(uVar58);
          auVar60 = ZEXT464(uVar46);
          do {
            lVar54 = *(long *)(param_3 + uVar52 * 8);
            lVar56 = *(long *)(param_3 + 8 + uVar52 * 8);
            lVar9 = *(long *)(param_3 + 0x10 + uVar52 * 8);
            lVar55 = *(long *)(param_3 + 0x18 + uVar52 * 8);
            auVar1._8_8_ = 0;
            auVar1._0_8_ = *(ulong *)(param_2 + uVar52 * 2);
            auVar41 = vpmovsxwd_avx(auVar1);
            uVar52 = uVar52 + 4;
            auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar54 + uVar47 * 4)),
                                  (uint)*(ushort *)(lVar56 + uVar47 * 4),2);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar9 + uVar47 * 4),4);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar55 + uVar47 * 4),6);
            auVar35 = vpmaddwd_avx(auVar41,auVar35);
            auVar16._0_4_ = auVar35._0_4_ + auVar60._0_4_;
            auVar16._4_4_ = auVar35._4_4_ + auVar60._4_4_;
            auVar16._8_4_ = auVar35._8_4_ + auVar60._8_4_;
            auVar16._12_4_ = auVar35._12_4_ + auVar60._12_4_;
            auVar60 = ZEXT1664(auVar16);
            auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar54 + 2 + uVar47 * 4)),
                                  (uint)*(ushort *)(lVar56 + 2 + uVar47 * 4),2);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar9 + 2 + uVar47 * 4),4);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar55 + 2 + uVar47 * 4),6);
            auVar35 = vpmaddwd_avx(auVar35,auVar41);
            auVar17._0_4_ = auVar35._0_4_ + auVar62._0_4_;
            auVar17._4_4_ = auVar35._4_4_ + auVar62._4_4_;
            auVar17._8_4_ = auVar35._8_4_ + auVar62._8_4_;
            auVar17._12_4_ = auVar35._12_4_ + auVar62._12_4_;
            auVar62 = ZEXT1664(auVar17);
          } while (uVar44 != uVar52);
          auVar35 = vpshufd_avx(auVar17,0xee);
          auVar18._0_4_ = auVar17._0_4_ + auVar35._0_4_;
          auVar18._4_4_ = auVar17._4_4_ + auVar35._4_4_;
          auVar18._8_4_ = auVar17._8_4_ + auVar35._8_4_;
          auVar18._12_4_ = auVar17._12_4_ + auVar35._12_4_;
          auVar35 = vpshufd_avx(auVar18,0x55);
          uVar58 = auVar18._0_4_ + auVar35._0_4_;
          auVar35 = vpshufd_avx(auVar16,0xee);
          auVar19._0_4_ = auVar16._0_4_ + auVar35._0_4_;
          auVar19._4_4_ = auVar16._4_4_ + auVar35._4_4_;
          auVar19._8_4_ = auVar16._8_4_ + auVar35._8_4_;
          auVar19._12_4_ = auVar16._12_4_ + auVar35._12_4_;
          auVar35 = vpshufd_avx(auVar19,0x55);
          uVar46 = auVar19._0_4_ + auVar35._0_4_;
          uVar52 = (ulong)uVar44;
          if (uVar44 != param_4) goto code_r0x003a1330;
        }
        else {
          iVar68 = 0;
          iVar63 = 0;
          iVar70 = 0;
          auVar79 = ZEXT1264(ZEXT812(0));
          uVar52 = 0;
          iVar57 = 0;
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
          iVar59 = _UNK_005e48a0;
          iVar48 = _UNK_005e48a0;
          iVar61 = iVar68;
          iVar69 = iVar63;
          iVar81 = iVar70;
          do {
            lVar54 = *(long *)(param_3 + uVar52 * 4);
            lVar56 = *(long *)(param_3 + 0x20 + uVar52 * 4);
            lVar9 = *(long *)(param_3 + 0x40 + uVar52 * 4);
            lVar55 = *(long *)(param_3 + 0x60 + uVar52 * 4);
            lVar10 = *(long *)(param_3 + 0x10 + uVar52 * 4);
            auVar35._8_8_ = 0;
            auVar35._0_8_ = *(ulong *)(param_2 + uVar52);
            auVar40 = vpmovsxwd_avx(auVar35);
            lVar11 = *(long *)(param_3 + 0x28 + uVar52 * 4);
            auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar56 + uVar47 * 4)),
                                  (uint)*(ushort *)(lVar11 + uVar47 * 4),2);
            lVar12 = *(long *)(param_3 + 8 + uVar52 * 4);
            lVar13 = *(long *)(param_3 + 0x68 + uVar52 * 4);
            auVar41 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar54 + uVar47 * 4)),
                                  (uint)*(ushort *)(lVar12 + uVar47 * 4),2);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar54 + 2 + uVar47 * 4)),
                                  (uint)*(ushort *)(lVar12 + 2 + uVar47 * 4),2);
            lVar54 = *(long *)(param_3 + 0x18 + uVar52 * 4);
            auVar36 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar55 + uVar47 * 4)),
                                  (uint)*(ushort *)(lVar13 + uVar47 * 4),2);
            auVar37 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar55 + 2 + uVar47 * 4)),
                                  (uint)*(ushort *)(lVar13 + 2 + uVar47 * 4),2);
            lVar55 = *(long *)(param_3 + 0x70 + uVar52 * 4);
            auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(lVar10 + uVar47 * 4),4);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar10 + 2 + uVar47 * 4),4);
            auVar36 = vpinsrw_avx(auVar36,(uint)*(ushort *)(lVar55 + uVar47 * 4),4);
            auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)(lVar55 + 2 + uVar47 * 4),4);
            lVar55 = *(long *)(param_3 + 0x78 + uVar52 * 4);
            auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(lVar54 + uVar47 * 4),6);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar54 + 2 + uVar47 * 4),6);
            auVar38 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar56 + 2 + uVar47 * 4)),
                                  (uint)*(ushort *)(lVar11 + 2 + uVar47 * 4),2);
            lVar54 = *(long *)(param_3 + 0x30 + uVar52 * 4);
            lVar56 = *(long *)(param_3 + 0x38 + uVar52 * 4);
            auVar39 = vpinsrw_avx(auVar36,(uint)*(ushort *)(lVar55 + uVar47 * 4),6);
            auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)(lVar55 + 2 + uVar47 * 4),6);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar54 + uVar47 * 4),4);
            auVar36 = vpinsrw_avx(auVar38,(uint)*(ushort *)(lVar54 + 2 + uVar47 * 4),4);
            auVar41 = vpmaddwd_avx(auVar41,auVar40);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar56 + uVar47 * 4),6);
            auVar36 = vpinsrw_avx(auVar36,(uint)*(ushort *)(lVar56 + 2 + uVar47 * 4),6);
            lVar54 = *(long *)(param_3 + 0x48 + uVar52 * 4);
            auVar38 = vpmaddwd_avx(auVar34,auVar40);
            iVar48 = auVar41._0_4_ + iVar48;
            iVar61 = auVar41._4_4_ + iVar61;
            iVar69 = auVar41._8_4_ + iVar69;
            iVar81 = auVar41._12_4_ + iVar81;
            auVar41._8_8_ = 0;
            auVar41._0_8_ = *(ulong *)(param_2 + 8 + uVar52);
            auVar40 = vpmovsxwd_avx(auVar41);
            auVar41 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar9 + uVar47 * 4)),
                                  (uint)*(ushort *)(lVar54 + uVar47 * 4),2);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar9 + 2 + uVar47 * 4)),
                                  (uint)*(ushort *)(lVar54 + 2 + uVar47 * 4),2);
            lVar54 = *(long *)(param_3 + 0x50 + uVar52 * 4);
            iVar59 = auVar38._0_4_ + iVar59;
            iVar68 = auVar38._4_4_ + iVar68;
            iVar63 = auVar38._8_4_ + iVar63;
            iVar70 = auVar38._12_4_ + iVar70;
            auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)(lVar54 + uVar47 * 4),4);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar54 + 2 + uVar47 * 4),4);
            lVar54 = *(long *)(param_3 + 0x58 + uVar52 * 4);
            auVar38 = vpmaddwd_avx(auVar40,auVar35);
            auVar35 = vpinsrw_avx(auVar41,(uint)*(ushort *)(lVar54 + uVar47 * 4),6);
            auVar41 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar54 + 2 + uVar47 * 4),6);
            auVar40 = vpmaddwd_avx(auVar36,auVar40);
            iVar77 = auVar38._0_4_ + auVar60._0_4_;
            iVar65 = auVar38._4_4_ + auVar60._4_4_;
            iVar14 = auVar38._8_4_ + auVar60._8_4_;
            iVar29 = auVar38._12_4_ + auVar60._12_4_;
            auVar60 = ZEXT1664(CONCAT412(iVar29,CONCAT48(iVar14,CONCAT44(iVar65,iVar77))));
            auVar34._8_8_ = 0;
            auVar34._0_8_ = *(ulong *)(param_2 + 0x10 + uVar52);
            auVar34 = vpmovsxwd_avx(auVar34);
            auVar35 = vpmaddwd_avx(auVar34,auVar35);
            auVar41 = vpmaddwd_avx(auVar41,auVar34);
            iVar82 = auVar35._0_4_ + auVar62._0_4_;
            iVar75 = auVar35._4_4_ + auVar62._4_4_;
            iVar15 = auVar35._8_4_ + auVar62._8_4_;
            iVar30 = auVar35._12_4_ + auVar62._12_4_;
            auVar62 = ZEXT1664(CONCAT412(iVar30,CONCAT48(iVar15,CONCAT44(iVar75,iVar82))));
            auVar36._8_8_ = 0;
            auVar36._0_8_ = *(ulong *)(param_2 + 0x18 + uVar52);
            auVar34 = vpmovsxwd_avx(auVar36);
            iVar57 = auVar41._0_4_ + iVar57;
            iVar72 = auVar41._4_4_ + iVar72;
            iVar73 = auVar41._8_4_ + iVar73;
            iVar64 = auVar41._12_4_ + iVar64;
            uVar52 = uVar52 + 0x20;
            auVar35 = vpmaddwd_avx(auVar34,auVar39);
            auVar41 = vpmaddwd_avx(auVar34,auVar37);
            iVar71 = auVar35._0_4_ + auVar66._0_4_;
            iVar78 = auVar35._4_4_ + auVar66._4_4_;
            iVar28 = auVar35._8_4_ + auVar66._8_4_;
            iVar31 = auVar35._12_4_ + auVar66._12_4_;
            auVar66 = ZEXT1664(CONCAT412(iVar31,CONCAT48(iVar28,CONCAT44(iVar78,iVar71))));
            auStack_c8._0_4_ = auVar79._0_4_;
            auStack_c8._4_4_ = auVar79._4_4_;
            auStack_c8._8_4_ = auVar79._8_4_;
            auStack_c8._12_4_ = auVar79._12_4_;
            iVar67 = iVar67 + auVar41._0_4_;
            iVar80 = iVar80 + auVar41._4_4_;
            iVar76 = iVar76 + auVar41._8_4_;
            iVar74 = iVar74 + auVar41._12_4_;
            auStack_c8._0_4_ = auStack_c8._0_4_ + auVar40._0_4_;
            auStack_c8._4_4_ = auStack_c8._4_4_ + auVar40._4_4_;
            auStack_c8._8_4_ = auStack_c8._8_4_ + auVar40._8_4_;
            auStack_c8._12_4_ = auStack_c8._12_4_ + auVar40._12_4_;
            auVar79 = ZEXT1664(CONCAT412(auStack_c8._12_4_,
                                         CONCAT48(auStack_c8._8_4_,
                                                  CONCAT44(auStack_c8._4_4_,auStack_c8._0_4_))));
          } while ((param_4 >> 4) << 5 != uVar52);
          auVar37._0_4_ = iVar67 + iVar57 + auStack_c8._0_4_ + iVar59;
          auVar37._4_4_ = iVar80 + iVar72 + auStack_c8._4_4_ + iVar68;
          auVar37._8_4_ = iVar76 + iVar73 + auStack_c8._8_4_ + iVar63;
          auVar37._12_4_ = iVar74 + iVar64 + auStack_c8._12_4_ + iVar70;
          auVar35 = vpshufd_avx(auVar37,0xee);
          auVar38._0_4_ = auVar37._0_4_ + auVar35._0_4_;
          auVar38._4_4_ = auVar37._4_4_ + auVar35._4_4_;
          auVar38._8_4_ = auVar37._8_4_ + auVar35._8_4_;
          auVar38._12_4_ = auVar37._12_4_ + auVar35._12_4_;
          auVar35 = vpshufd_avx(auVar38,0x55);
          uVar58 = auVar38._0_4_ + auVar35._0_4_;
          auVar39._0_4_ = iVar71 + iVar82 + iVar77 + iVar48;
          auVar39._4_4_ = iVar78 + iVar75 + iVar65 + iVar61;
          auVar39._8_4_ = iVar28 + iVar15 + iVar14 + iVar69;
          auVar39._12_4_ = iVar31 + iVar30 + iVar29 + iVar81;
          auVar35 = vpshufd_avx(auVar39,0xee);
          auVar40._0_4_ = auVar39._0_4_ + auVar35._0_4_;
          auVar40._4_4_ = auVar39._4_4_ + auVar35._4_4_;
          auVar40._8_4_ = auVar39._8_4_ + auVar35._8_4_;
          auVar40._12_4_ = auVar39._12_4_ + auVar35._12_4_;
          auVar35 = vpshufd_avx(auVar40,0x55);
          uVar46 = auVar40._0_4_ + auVar35._0_4_;
          if (uVar51 != param_4) {
            uVar52 = (ulong)uVar51;
            if ((param_4 & 0xc) == 0) goto code_r0x003a1330;
            goto code_r0x003a1264;
          }
        }
        iVar48 = (int)uVar46 >> 0x13;
        iVar59 = (int)uVar58 >> 0x13;
      }
      if ((int)param_8 < 1) {
        lVar54 = 0x200;
        lVar56 = 0x200;
      }
      else {
        if (param_8 < 4) {
          uVar58 = 0x40000;
          uVar46 = 0x40000;
          uVar52 = 0;
code_r0x003a1750:
          do {
            iVar57 = (int)*(short *)(param_5 + uVar52 * 2);
            uVar46 = uVar46 + *(short *)(*(long *)(param_6 + uVar52 * 8) + uVar47 * 2) * iVar57;
            uVar53 = uVar52 + 1;
            uVar58 = uVar58 + *(short *)(*(long *)(param_7 + uVar52 * 8) + uVar47 * 2) * iVar57;
            uVar52 = uVar53;
          } while (param_8 != uVar53);
        }
        else if (param_8 < 0x10) {
          uVar58 = 0x40000;
          uVar46 = 0x40000;
          uVar52 = 0;
code_r0x003a1678:
          auVar62 = ZEXT464(uVar58);
          auVar60 = ZEXT464(uVar46);
          do {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + uVar52 * 2);
            auVar41 = vpmovsxwd_avx(auVar6);
            auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar52 * 8) + uVar47 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar52 * 8) + uVar47 * 2),2);
            lVar54 = uVar52 * 8;
            lVar56 = uVar52 * 8;
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar52 * 8) +
                                                 uVar47 * 2),4);
            lVar9 = uVar52 * 8;
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar52 * 8) +
                                                 uVar47 * 2),6);
            lVar55 = uVar52 * 8;
            uVar52 = uVar52 + 4;
            auVar35 = vpmaddwd_avx(auVar41,auVar35);
            auVar24._0_4_ = auVar35._0_4_ + auVar60._0_4_;
            auVar24._4_4_ = auVar35._4_4_ + auVar60._4_4_;
            auVar24._8_4_ = auVar35._8_4_ + auVar60._8_4_;
            auVar24._12_4_ = auVar35._12_4_ + auVar60._12_4_;
            auVar60 = ZEXT1664(auVar24);
            auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar54) + uVar47 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar56) + uVar47 * 2),2)
            ;
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + lVar9) + uVar47 * 2),4)
            ;
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + lVar55) + uVar47 * 2),6
                                 );
            auVar35 = vpmaddwd_avx(auVar35,auVar41);
            auVar25._0_4_ = auVar35._0_4_ + auVar62._0_4_;
            auVar25._4_4_ = auVar35._4_4_ + auVar62._4_4_;
            auVar25._8_4_ = auVar35._8_4_ + auVar62._8_4_;
            auVar25._12_4_ = auVar35._12_4_ + auVar62._12_4_;
            auVar62 = ZEXT1664(auVar25);
          } while (uVar49 != uVar52);
          auVar35 = vpshufd_avx(auVar25,0xee);
          auVar26._0_4_ = auVar25._0_4_ + auVar35._0_4_;
          auVar26._4_4_ = auVar25._4_4_ + auVar35._4_4_;
          auVar26._8_4_ = auVar25._8_4_ + auVar35._8_4_;
          auVar26._12_4_ = auVar25._12_4_ + auVar35._12_4_;
          auVar35 = vpshufd_avx(auVar26,0x55);
          uVar58 = auVar26._0_4_ + auVar35._0_4_;
          auVar35 = vpshufd_avx(auVar24,0xee);
          auVar27._0_4_ = auVar24._0_4_ + auVar35._0_4_;
          auVar27._4_4_ = auVar24._4_4_ + auVar35._4_4_;
          auVar27._8_4_ = auVar24._8_4_ + auVar35._8_4_;
          auVar27._12_4_ = auVar24._12_4_ + auVar35._12_4_;
          auVar35 = vpshufd_avx(auVar27,0x55);
          uVar46 = auVar27._0_4_ + auVar35._0_4_;
          uVar52 = (ulong)uVar49;
          if (uVar49 != param_8) goto code_r0x003a1750;
        }
        else {
          iVar69 = 0;
          iVar70 = 0;
          iVar71 = 0;
          iVar61 = 0;
          iVar63 = 0;
          iVar64 = 0;
          iVar65 = 0;
          uVar52 = 0;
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
          auStack_c8 = (undefined1  [16])0x0;
          iVar67 = _UNK_005e48a0;
          iVar57 = _UNK_005e48a0;
          iVar80 = iVar69;
          iVar81 = iVar70;
          iVar82 = iVar71;
          do {
            auVar2._8_8_ = 0;
            auVar2._0_8_ = *(ulong *)(param_5 + uVar52);
            auVar37 = vpmovsxwd_avx(auVar2);
            auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar52 * 4) + uVar47 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar52 * 4) + uVar47 * 2),2);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar52 * 4) +
                                                 uVar47 * 2),4);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar52 * 4) +
                                                 uVar47 * 2),6);
            auVar41 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x20 + uVar52 * 4) + uVar47 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x28 + uVar52 * 4) + uVar47 * 2),2);
            auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x30 + uVar52 * 4) +
                                                 uVar47 * 2),4);
            auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x38 + uVar52 * 4) +
                                                 uVar47 * 2),6);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x40 + uVar52 * 4) + uVar47 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x48 + uVar52 * 4) + uVar47 * 2),2);
            auVar36 = vpmaddwd_avx(auVar37,auVar35);
            auVar35 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x50 + uVar52 * 4) +
                                                 uVar47 * 2),4);
            iVar57 = auVar36._0_4_ + iVar57;
            iVar80 = auVar36._4_4_ + iVar80;
            iVar81 = auVar36._8_4_ + iVar81;
            iVar82 = auVar36._12_4_ + iVar82;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_5 + 8 + uVar52);
            auVar38 = vpmovsxwd_avx(auVar3);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x58 + uVar52 * 4) +
                                                 uVar47 * 2),6);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x60 + uVar52 * 4) + uVar47 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x68 + uVar52 * 4) + uVar47 * 2),2);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x70 + uVar52 * 4) +
                                                 uVar47 * 2),4);
            auVar36 = vpmaddwd_avx(auVar38,auVar41);
            auVar41 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x78 + uVar52 * 4) +
                                                 uVar47 * 2),6);
            iVar14 = auVar36._0_4_ + auVar60._0_4_;
            iVar28 = auVar36._4_4_ + auVar60._4_4_;
            iVar30 = auVar36._8_4_ + auVar60._8_4_;
            iVar32 = auVar36._12_4_ + auVar60._12_4_;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_5 + 0x10 + uVar52);
            auVar39 = vpmovsxwd_avx(auVar4);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + uVar52 * 4) + uVar47 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_7 + 8 + uVar52 * 4) + uVar47 * 2),2);
            auVar36 = vpmaddwd_avx(auVar39,auVar35);
            auVar35 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + uVar52 * 4) +
                                                 uVar47 * 2),4);
            iVar15 = auVar36._0_4_ + auVar62._0_4_;
            iVar29 = auVar36._4_4_ + auVar62._4_4_;
            iVar31 = auVar36._8_4_ + auVar62._8_4_;
            iVar33 = auVar36._12_4_ + auVar62._12_4_;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + 0x18 + uVar52);
            auVar40 = vpmovsxwd_avx(auVar5);
            auVar34 = vpmaddwd_avx(auVar40,auVar41);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + uVar52 * 4) +
                                                 uVar47 * 2),6);
            auVar41 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x20 + uVar52 * 4) + uVar47 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x28 + uVar52 * 4) + uVar47 * 2),2);
            auStack_c8._0_4_ = auStack_c8._0_4_ + auVar34._0_4_;
            auStack_c8._4_4_ = auStack_c8._4_4_ + auVar34._4_4_;
            auStack_c8._8_4_ = auStack_c8._8_4_ + auVar34._8_4_;
            auStack_c8._12_4_ = auStack_c8._12_4_ + auVar34._12_4_;
            auVar60 = ZEXT1664(CONCAT412(iVar32,CONCAT48(iVar30,CONCAT44(iVar28,iVar14))));
            auVar62 = ZEXT1664(CONCAT412(iVar33,CONCAT48(iVar31,CONCAT44(iVar29,iVar15))));
            auVar34 = vpmaddwd_avx(auVar37,auVar35);
            auVar35 = vpinsrw_avx(auVar41,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x30 + uVar52 * 4) +
                                                 uVar47 * 2),4);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x38 + uVar52 * 4) +
                                                 uVar47 * 2),6);
            auVar41 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x40 + uVar52 * 4) + uVar47 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x48 + uVar52 * 4) + uVar47 * 2),2);
            auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x50 + uVar52 * 4) +
                                                 uVar47 * 2),4);
            iVar67 = auVar34._0_4_ + iVar67;
            iVar69 = auVar34._4_4_ + iVar69;
            iVar70 = auVar34._8_4_ + iVar70;
            iVar71 = auVar34._12_4_ + iVar71;
            auVar41 = vpinsrw_avx(auVar41,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x58 + uVar52 * 4) +
                                                 uVar47 * 2),6);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x60 + uVar52 * 4) + uVar47 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x68 + uVar52 * 4) + uVar47 * 2),2);
            lVar54 = uVar52 * 4;
            lVar56 = uVar52 * 4;
            auVar36 = vpmaddwd_avx(auVar35,auVar38);
            uVar52 = uVar52 + 0x20;
            auVar35 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x70 + lVar54) + uVar47 * 2),4
                                 );
            iVar61 = auVar36._0_4_ + iVar61;
            iVar63 = auVar36._4_4_ + iVar63;
            iVar64 = auVar36._8_4_ + iVar64;
            iVar65 = auVar36._12_4_ + iVar65;
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x78 + lVar56) + uVar47 * 2),6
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
          } while ((param_8 >> 4) << 5 != uVar52);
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
          uVar58 = auVar21._0_4_ + auVar35._0_4_;
          auVar22._0_4_ = iVar15 + iVar57 + iVar14 + auStack_c8._0_4_;
          auVar22._4_4_ = iVar29 + iVar80 + iVar28 + auStack_c8._4_4_;
          auVar22._8_4_ = iVar31 + iVar81 + iVar30 + auStack_c8._8_4_;
          auVar22._12_4_ = iVar33 + iVar82 + iVar32 + auStack_c8._12_4_;
          auVar35 = vpshufd_avx(auVar22,0xee);
          auVar23._0_4_ = auVar22._0_4_ + auVar35._0_4_;
          auVar23._4_4_ = auVar22._4_4_ + auVar35._4_4_;
          auVar23._8_4_ = auVar22._8_4_ + auVar35._8_4_;
          auVar23._12_4_ = auVar22._12_4_ + auVar35._12_4_;
          auVar35 = vpshufd_avx(auVar23,0x55);
          uVar46 = auVar23._0_4_ + auVar35._0_4_;
          if (uVar45 != param_8) {
            uVar52 = (ulong)uVar45;
            if ((param_8 & 0xc) == 0) goto code_r0x003a1750;
            goto code_r0x003a1678;
          }
        }
        lVar56 = (long)(((int)uVar58 >> 0x13) + 0x200);
        lVar54 = (long)(((int)uVar46 >> 0x13) + 0x200);
      }
      uVar52 = (ulong)((int)uVar47 * 2 & 6);
      lVar9 = *(long *)(param_1 + 0x2280 + lVar56 * 8);
      lVar55 = (long)*(int *)(param_1 + 0xe80 + lVar56 * 4) +
               *(long *)(param_1 + 0x4a80 + lVar54 * 8);
      lVar54 = *(long *)(param_1 + 0x7280 + lVar54 * 8);
      bVar7 = puVar42[uVar52 + uVar50 + 1];
      bVar8 = *(byte *)(uVar50 + 0xf1aef1 + uVar52);
      lVar56 = (ulong)(byte)puVar42[uVar52 + uVar50] + (long)iVar48;
      *(char *)(param_10 + uVar47 * 2) =
           *(char *)(lVar55 + (ulong)(byte)ff_dither_8x8_73[uVar52 + uVar50] + (long)iVar48) +
           *(char *)(lVar9 + lVar56) + *(char *)(lVar54 + lVar56);
      lVar56 = (ulong)bVar7 + (long)iVar59;
      *(char *)(param_10 + 1 + uVar47 * 2) =
           *(char *)(lVar55 + (ulong)bVar8 + (long)iVar59) + *(char *)(lVar9 + lVar56) +
           *(char *)(lVar54 + lVar56);
      uVar47 = uVar47 + 1;
    } while (uVar47 != uVar43);
  }
  return;
}

