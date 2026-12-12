/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgb4_X_c(long param_1,long param_2,long param_3,uint param_4,long param_5,long param_6,
                 long param_7,uint param_8,undefined8 param_9,long param_10,int param_11,
                 uint param_12)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  int iVar25;
  int iVar27;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  int iVar26;
  int iVar28;
  int iVar29;
  int iVar30;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined *puVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  ulong uVar44;
  int iVar45;
  uint uVar46;
  ulong uVar47;
  uint uVar48;
  ulong uVar49;
  ulong uVar50;
  long lVar51;
  long lVar52;
  long lVar53;
  int iVar54;
  long lVar55;
  uint uVar56;
  int iVar57;
  undefined1 auVar58 [64];
  int iVar59;
  int iVar61;
  int iVar62;
  int iVar63;
  undefined1 auVar60 [64];
  undefined1 auVar64 [64];
  int iVar65;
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
  undefined1 auVar77 [64];
  int iVar78;
  int iVar79;
  int iVar80;
  undefined1 auStack_c8 [16];
  
  puVar39 = PTR_ff_dither_8x8_220_0058b8d8;
  uVar40 = param_11 + 1 >> 1;
  if (0 < (int)uVar40) {
    uVar44 = 0;
    uVar47 = (ulong)((param_12 & 7) << 3);
    uVar41 = param_4 & 0x7ffffffc;
    uVar48 = param_4 & 0x7ffffff0;
    uVar46 = param_8 & 0x7ffffffc;
    uVar42 = param_8 & 0x7ffffff0;
    do {
      iVar45 = 0;
      iVar57 = 0;
      if (0 < (int)param_4) {
        if (param_4 < 4) {
          uVar56 = 0x40000;
          uVar43 = 0x40000;
          uVar49 = 0;
code_r0x003a0560:
          do {
            lVar51 = *(long *)(param_3 + uVar49 * 8);
            iVar45 = (int)*(short *)(param_2 + uVar49 * 2);
            uVar49 = uVar49 + 1;
            uVar43 = uVar43 + *(short *)(lVar51 + uVar44 * 4) * iVar45;
            uVar56 = uVar56 + *(short *)(lVar51 + 2 + uVar44 * 4) * iVar45;
          } while (param_4 != uVar49);
        }
        else if (param_4 < 0x10) {
          uVar56 = 0x40000;
          uVar43 = 0x40000;
          uVar49 = 0;
code_r0x003a0494:
          auVar60 = ZEXT464(uVar56);
          auVar58 = ZEXT464(uVar43);
          do {
            lVar51 = *(long *)(param_3 + uVar49 * 8);
            lVar53 = *(long *)(param_3 + 8 + uVar49 * 8);
            lVar7 = *(long *)(param_3 + 0x10 + uVar49 * 8);
            lVar52 = *(long *)(param_3 + 0x18 + uVar49 * 8);
            auVar1._8_8_ = 0;
            auVar1._0_8_ = *(ulong *)(param_2 + uVar49 * 2);
            auVar38 = vpmovsxwd_avx(auVar1);
            uVar49 = uVar49 + 4;
            auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar51 + uVar44 * 4)),
                                  (uint)*(ushort *)(lVar53 + uVar44 * 4),2);
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)(lVar7 + uVar44 * 4),4);
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)(lVar52 + uVar44 * 4),6);
            auVar32 = vpmaddwd_avx(auVar38,auVar32);
            auVar13._0_4_ = auVar32._0_4_ + auVar58._0_4_;
            auVar13._4_4_ = auVar32._4_4_ + auVar58._4_4_;
            auVar13._8_4_ = auVar32._8_4_ + auVar58._8_4_;
            auVar13._12_4_ = auVar32._12_4_ + auVar58._12_4_;
            auVar58 = ZEXT1664(auVar13);
            auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar51 + 2 + uVar44 * 4)),
                                  (uint)*(ushort *)(lVar53 + 2 + uVar44 * 4),2);
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)(lVar7 + 2 + uVar44 * 4),4);
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)(lVar52 + 2 + uVar44 * 4),6);
            auVar32 = vpmaddwd_avx(auVar32,auVar38);
            auVar14._0_4_ = auVar32._0_4_ + auVar60._0_4_;
            auVar14._4_4_ = auVar32._4_4_ + auVar60._4_4_;
            auVar14._8_4_ = auVar32._8_4_ + auVar60._8_4_;
            auVar14._12_4_ = auVar32._12_4_ + auVar60._12_4_;
            auVar60 = ZEXT1664(auVar14);
          } while (uVar41 != uVar49);
          auVar32 = vpshufd_avx(auVar14,0xee);
          auVar15._0_4_ = auVar14._0_4_ + auVar32._0_4_;
          auVar15._4_4_ = auVar14._4_4_ + auVar32._4_4_;
          auVar15._8_4_ = auVar14._8_4_ + auVar32._8_4_;
          auVar15._12_4_ = auVar14._12_4_ + auVar32._12_4_;
          auVar32 = vpshufd_avx(auVar15,0x55);
          uVar56 = auVar15._0_4_ + auVar32._0_4_;
          auVar32 = vpshufd_avx(auVar13,0xee);
          auVar16._0_4_ = auVar13._0_4_ + auVar32._0_4_;
          auVar16._4_4_ = auVar13._4_4_ + auVar32._4_4_;
          auVar16._8_4_ = auVar13._8_4_ + auVar32._8_4_;
          auVar16._12_4_ = auVar13._12_4_ + auVar32._12_4_;
          auVar32 = vpshufd_avx(auVar16,0x55);
          uVar43 = auVar16._0_4_ + auVar32._0_4_;
          uVar49 = (ulong)uVar41;
          if (uVar41 != param_4) goto code_r0x003a0560;
        }
        else {
          iVar66 = 0;
          iVar61 = 0;
          iVar68 = 0;
          auVar77 = ZEXT1264(ZEXT812(0));
          uVar49 = 0;
          iVar54 = 0;
          iVar70 = 0;
          iVar71 = 0;
          iVar62 = 0;
          iVar65 = 0;
          iVar78 = 0;
          iVar74 = 0;
          iVar72 = 0;
          auVar58 = ZEXT1664((undefined1  [16])0x0);
          auVar60 = ZEXT1664((undefined1  [16])0x0);
          auVar64 = ZEXT1664((undefined1  [16])0x0);
          iVar57 = _UNK_005e48a0;
          iVar45 = _UNK_005e48a0;
          iVar59 = iVar66;
          iVar67 = iVar61;
          iVar79 = iVar68;
          do {
            lVar51 = *(long *)(param_3 + uVar49 * 4);
            lVar53 = *(long *)(param_3 + 0x20 + uVar49 * 4);
            lVar7 = *(long *)(param_3 + 0x40 + uVar49 * 4);
            lVar52 = *(long *)(param_3 + 0x60 + uVar49 * 4);
            lVar55 = *(long *)(param_3 + 0x10 + uVar49 * 4);
            auVar32._8_8_ = 0;
            auVar32._0_8_ = *(ulong *)(param_2 + uVar49);
            auVar37 = vpmovsxwd_avx(auVar32);
            lVar8 = *(long *)(param_3 + 0x28 + uVar49 * 4);
            auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar53 + uVar44 * 4)),
                                  (uint)*(ushort *)(lVar8 + uVar44 * 4),2);
            lVar9 = *(long *)(param_3 + 8 + uVar49 * 4);
            lVar10 = *(long *)(param_3 + 0x68 + uVar49 * 4);
            auVar38 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar51 + uVar44 * 4)),
                                  (uint)*(ushort *)(lVar9 + uVar44 * 4),2);
            auVar31 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar51 + 2 + uVar44 * 4)),
                                  (uint)*(ushort *)(lVar9 + 2 + uVar44 * 4),2);
            lVar51 = *(long *)(param_3 + 0x18 + uVar49 * 4);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar52 + uVar44 * 4)),
                                  (uint)*(ushort *)(lVar10 + uVar44 * 4),2);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar52 + 2 + uVar44 * 4)),
                                  (uint)*(ushort *)(lVar10 + 2 + uVar44 * 4),2);
            lVar52 = *(long *)(param_3 + 0x70 + uVar49 * 4);
            auVar38 = vpinsrw_avx(auVar38,(uint)*(ushort *)(lVar55 + uVar44 * 4),4);
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)(lVar55 + 2 + uVar44 * 4),4);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar52 + uVar44 * 4),4);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar52 + 2 + uVar44 * 4),4);
            lVar52 = *(long *)(param_3 + 0x78 + uVar49 * 4);
            auVar38 = vpinsrw_avx(auVar38,(uint)*(ushort *)(lVar51 + uVar44 * 4),6);
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)(lVar51 + 2 + uVar44 * 4),6);
            auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar53 + 2 + uVar44 * 4)),
                                  (uint)*(ushort *)(lVar8 + 2 + uVar44 * 4),2);
            lVar51 = *(long *)(param_3 + 0x30 + uVar49 * 4);
            lVar53 = *(long *)(param_3 + 0x38 + uVar49 * 4);
            auVar36 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar52 + uVar44 * 4),6);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar52 + 2 + uVar44 * 4),6);
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)(lVar51 + uVar44 * 4),4);
            auVar33 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar51 + 2 + uVar44 * 4),4);
            auVar38 = vpmaddwd_avx(auVar38,auVar37);
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)(lVar53 + uVar44 * 4),6);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar53 + 2 + uVar44 * 4),6);
            lVar51 = *(long *)(param_3 + 0x48 + uVar49 * 4);
            auVar35 = vpmaddwd_avx(auVar31,auVar37);
            iVar45 = auVar38._0_4_ + iVar45;
            iVar59 = auVar38._4_4_ + iVar59;
            iVar67 = auVar38._8_4_ + iVar67;
            iVar79 = auVar38._12_4_ + iVar79;
            auVar38._8_8_ = 0;
            auVar38._0_8_ = *(ulong *)(param_2 + 8 + uVar49);
            auVar37 = vpmovsxwd_avx(auVar38);
            auVar38 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar7 + uVar44 * 4)),
                                  (uint)*(ushort *)(lVar51 + uVar44 * 4),2);
            auVar31 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar7 + 2 + uVar44 * 4)),
                                  (uint)*(ushort *)(lVar51 + 2 + uVar44 * 4),2);
            lVar51 = *(long *)(param_3 + 0x50 + uVar49 * 4);
            iVar57 = auVar35._0_4_ + iVar57;
            iVar66 = auVar35._4_4_ + iVar66;
            iVar61 = auVar35._8_4_ + iVar61;
            iVar68 = auVar35._12_4_ + iVar68;
            auVar38 = vpinsrw_avx(auVar38,(uint)*(ushort *)(lVar51 + uVar44 * 4),4);
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)(lVar51 + 2 + uVar44 * 4),4);
            lVar51 = *(long *)(param_3 + 0x58 + uVar49 * 4);
            auVar35 = vpmaddwd_avx(auVar37,auVar32);
            auVar32 = vpinsrw_avx(auVar38,(uint)*(ushort *)(lVar51 + uVar44 * 4),6);
            auVar38 = vpinsrw_avx(auVar31,(uint)*(ushort *)(lVar51 + 2 + uVar44 * 4),6);
            auVar37 = vpmaddwd_avx(auVar33,auVar37);
            iVar75 = auVar35._0_4_ + auVar58._0_4_;
            iVar63 = auVar35._4_4_ + auVar58._4_4_;
            iVar11 = auVar35._8_4_ + auVar58._8_4_;
            iVar26 = auVar35._12_4_ + auVar58._12_4_;
            auVar58 = ZEXT1664(CONCAT412(iVar26,CONCAT48(iVar11,CONCAT44(iVar63,iVar75))));
            auVar31._8_8_ = 0;
            auVar31._0_8_ = *(ulong *)(param_2 + 0x10 + uVar49);
            auVar31 = vpmovsxwd_avx(auVar31);
            auVar32 = vpmaddwd_avx(auVar31,auVar32);
            auVar38 = vpmaddwd_avx(auVar38,auVar31);
            iVar80 = auVar32._0_4_ + auVar60._0_4_;
            iVar73 = auVar32._4_4_ + auVar60._4_4_;
            iVar12 = auVar32._8_4_ + auVar60._8_4_;
            iVar27 = auVar32._12_4_ + auVar60._12_4_;
            auVar60 = ZEXT1664(CONCAT412(iVar27,CONCAT48(iVar12,CONCAT44(iVar73,iVar80))));
            auVar33._8_8_ = 0;
            auVar33._0_8_ = *(ulong *)(param_2 + 0x18 + uVar49);
            auVar31 = vpmovsxwd_avx(auVar33);
            iVar54 = auVar38._0_4_ + iVar54;
            iVar70 = auVar38._4_4_ + iVar70;
            iVar71 = auVar38._8_4_ + iVar71;
            iVar62 = auVar38._12_4_ + iVar62;
            uVar49 = uVar49 + 0x20;
            auVar32 = vpmaddwd_avx(auVar31,auVar36);
            auVar38 = vpmaddwd_avx(auVar31,auVar34);
            iVar69 = auVar32._0_4_ + auVar64._0_4_;
            iVar76 = auVar32._4_4_ + auVar64._4_4_;
            iVar25 = auVar32._8_4_ + auVar64._8_4_;
            iVar28 = auVar32._12_4_ + auVar64._12_4_;
            auVar64 = ZEXT1664(CONCAT412(iVar28,CONCAT48(iVar25,CONCAT44(iVar76,iVar69))));
            auStack_c8._0_4_ = auVar77._0_4_;
            auStack_c8._4_4_ = auVar77._4_4_;
            auStack_c8._8_4_ = auVar77._8_4_;
            auStack_c8._12_4_ = auVar77._12_4_;
            iVar65 = iVar65 + auVar38._0_4_;
            iVar78 = iVar78 + auVar38._4_4_;
            iVar74 = iVar74 + auVar38._8_4_;
            iVar72 = iVar72 + auVar38._12_4_;
            auStack_c8._0_4_ = auStack_c8._0_4_ + auVar37._0_4_;
            auStack_c8._4_4_ = auStack_c8._4_4_ + auVar37._4_4_;
            auStack_c8._8_4_ = auStack_c8._8_4_ + auVar37._8_4_;
            auStack_c8._12_4_ = auStack_c8._12_4_ + auVar37._12_4_;
            auVar77 = ZEXT1664(CONCAT412(auStack_c8._12_4_,
                                         CONCAT48(auStack_c8._8_4_,
                                                  CONCAT44(auStack_c8._4_4_,auStack_c8._0_4_))));
          } while ((param_4 >> 4) << 5 != uVar49);
          auVar34._0_4_ = iVar65 + iVar54 + auStack_c8._0_4_ + iVar57;
          auVar34._4_4_ = iVar78 + iVar70 + auStack_c8._4_4_ + iVar66;
          auVar34._8_4_ = iVar74 + iVar71 + auStack_c8._8_4_ + iVar61;
          auVar34._12_4_ = iVar72 + iVar62 + auStack_c8._12_4_ + iVar68;
          auVar32 = vpshufd_avx(auVar34,0xee);
          auVar35._0_4_ = auVar34._0_4_ + auVar32._0_4_;
          auVar35._4_4_ = auVar34._4_4_ + auVar32._4_4_;
          auVar35._8_4_ = auVar34._8_4_ + auVar32._8_4_;
          auVar35._12_4_ = auVar34._12_4_ + auVar32._12_4_;
          auVar32 = vpshufd_avx(auVar35,0x55);
          uVar56 = auVar35._0_4_ + auVar32._0_4_;
          auVar36._0_4_ = iVar69 + iVar80 + iVar75 + iVar45;
          auVar36._4_4_ = iVar76 + iVar73 + iVar63 + iVar59;
          auVar36._8_4_ = iVar25 + iVar12 + iVar11 + iVar67;
          auVar36._12_4_ = iVar28 + iVar27 + iVar26 + iVar79;
          auVar32 = vpshufd_avx(auVar36,0xee);
          auVar37._0_4_ = auVar36._0_4_ + auVar32._0_4_;
          auVar37._4_4_ = auVar36._4_4_ + auVar32._4_4_;
          auVar37._8_4_ = auVar36._8_4_ + auVar32._8_4_;
          auVar37._12_4_ = auVar36._12_4_ + auVar32._12_4_;
          auVar32 = vpshufd_avx(auVar37,0x55);
          uVar43 = auVar37._0_4_ + auVar32._0_4_;
          if (uVar48 != param_4) {
            uVar49 = (ulong)uVar48;
            if ((param_4 & 0xc) == 0) goto code_r0x003a0560;
            goto code_r0x003a0494;
          }
        }
        iVar45 = (int)uVar43 >> 0x13;
        iVar57 = (int)uVar56 >> 0x13;
      }
      if ((int)param_8 < 1) {
        lVar51 = 0x200;
        lVar53 = 0x200;
      }
      else {
        if (param_8 < 4) {
          uVar56 = 0x40000;
          uVar43 = 0x40000;
          uVar49 = 0;
code_r0x003a0980:
          do {
            iVar54 = (int)*(short *)(param_5 + uVar49 * 2);
            uVar43 = uVar43 + *(short *)(*(long *)(param_6 + uVar49 * 8) + uVar44 * 2) * iVar54;
            uVar50 = uVar49 + 1;
            uVar56 = uVar56 + *(short *)(*(long *)(param_7 + uVar49 * 8) + uVar44 * 2) * iVar54;
            uVar49 = uVar50;
          } while (param_8 != uVar50);
        }
        else if (param_8 < 0x10) {
          uVar56 = 0x40000;
          uVar43 = 0x40000;
          uVar49 = 0;
code_r0x003a08a8:
          auVar60 = ZEXT464(uVar56);
          auVar58 = ZEXT464(uVar43);
          do {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + uVar49 * 2);
            auVar38 = vpmovsxwd_avx(auVar6);
            auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar49 * 8) + uVar44 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar49 * 8) + uVar44 * 2),2);
            lVar51 = uVar49 * 8;
            lVar53 = uVar49 * 8;
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar49 * 8) +
                                                 uVar44 * 2),4);
            lVar7 = uVar49 * 8;
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar49 * 8) +
                                                 uVar44 * 2),6);
            lVar52 = uVar49 * 8;
            uVar49 = uVar49 + 4;
            auVar32 = vpmaddwd_avx(auVar38,auVar32);
            auVar21._0_4_ = auVar32._0_4_ + auVar58._0_4_;
            auVar21._4_4_ = auVar32._4_4_ + auVar58._4_4_;
            auVar21._8_4_ = auVar32._8_4_ + auVar58._8_4_;
            auVar21._12_4_ = auVar32._12_4_ + auVar58._12_4_;
            auVar58 = ZEXT1664(auVar21);
            auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar51) + uVar44 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar53) + uVar44 * 2),2)
            ;
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + lVar7) + uVar44 * 2),4)
            ;
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + lVar52) + uVar44 * 2),6
                                 );
            auVar32 = vpmaddwd_avx(auVar32,auVar38);
            auVar22._0_4_ = auVar32._0_4_ + auVar60._0_4_;
            auVar22._4_4_ = auVar32._4_4_ + auVar60._4_4_;
            auVar22._8_4_ = auVar32._8_4_ + auVar60._8_4_;
            auVar22._12_4_ = auVar32._12_4_ + auVar60._12_4_;
            auVar60 = ZEXT1664(auVar22);
          } while (uVar46 != uVar49);
          auVar32 = vpshufd_avx(auVar22,0xee);
          auVar23._0_4_ = auVar22._0_4_ + auVar32._0_4_;
          auVar23._4_4_ = auVar22._4_4_ + auVar32._4_4_;
          auVar23._8_4_ = auVar22._8_4_ + auVar32._8_4_;
          auVar23._12_4_ = auVar22._12_4_ + auVar32._12_4_;
          auVar32 = vpshufd_avx(auVar23,0x55);
          uVar56 = auVar23._0_4_ + auVar32._0_4_;
          auVar32 = vpshufd_avx(auVar21,0xee);
          auVar24._0_4_ = auVar21._0_4_ + auVar32._0_4_;
          auVar24._4_4_ = auVar21._4_4_ + auVar32._4_4_;
          auVar24._8_4_ = auVar21._8_4_ + auVar32._8_4_;
          auVar24._12_4_ = auVar21._12_4_ + auVar32._12_4_;
          auVar32 = vpshufd_avx(auVar24,0x55);
          uVar43 = auVar24._0_4_ + auVar32._0_4_;
          uVar49 = (ulong)uVar46;
          if (uVar46 != param_8) goto code_r0x003a0980;
        }
        else {
          iVar67 = 0;
          iVar68 = 0;
          iVar69 = 0;
          iVar59 = 0;
          iVar61 = 0;
          iVar62 = 0;
          iVar63 = 0;
          uVar49 = 0;
          iVar66 = 0;
          iVar71 = 0;
          iVar72 = 0;
          iVar73 = 0;
          iVar70 = 0;
          iVar74 = 0;
          iVar75 = 0;
          iVar76 = 0;
          auVar58 = ZEXT1664((undefined1  [16])0x0);
          auVar60 = ZEXT1664((undefined1  [16])0x0);
          auStack_c8 = (undefined1  [16])0x0;
          iVar65 = _UNK_005e48a0;
          iVar54 = _UNK_005e48a0;
          iVar78 = iVar67;
          iVar79 = iVar68;
          iVar80 = iVar69;
          do {
            auVar2._8_8_ = 0;
            auVar2._0_8_ = *(ulong *)(param_5 + uVar49);
            auVar34 = vpmovsxwd_avx(auVar2);
            auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar49 * 4) + uVar44 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar49 * 4) + uVar44 * 2),2);
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar49 * 4) +
                                                 uVar44 * 2),4);
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar49 * 4) +
                                                 uVar44 * 2),6);
            auVar38 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x20 + uVar49 * 4) + uVar44 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x28 + uVar49 * 4) + uVar44 * 2),2);
            auVar38 = vpinsrw_avx(auVar38,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x30 + uVar49 * 4) +
                                                 uVar44 * 2),4);
            auVar38 = vpinsrw_avx(auVar38,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x38 + uVar49 * 4) +
                                                 uVar44 * 2),6);
            auVar31 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x40 + uVar49 * 4) + uVar44 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x48 + uVar49 * 4) + uVar44 * 2),2);
            auVar33 = vpmaddwd_avx(auVar34,auVar32);
            auVar32 = vpinsrw_avx(auVar31,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x50 + uVar49 * 4) +
                                                 uVar44 * 2),4);
            iVar54 = auVar33._0_4_ + iVar54;
            iVar78 = auVar33._4_4_ + iVar78;
            iVar79 = auVar33._8_4_ + iVar79;
            iVar80 = auVar33._12_4_ + iVar80;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_5 + 8 + uVar49);
            auVar35 = vpmovsxwd_avx(auVar3);
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x58 + uVar49 * 4) +
                                                 uVar44 * 2),6);
            auVar31 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x60 + uVar49 * 4) + uVar44 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x68 + uVar49 * 4) + uVar44 * 2),2);
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x70 + uVar49 * 4) +
                                                 uVar44 * 2),4);
            auVar33 = vpmaddwd_avx(auVar35,auVar38);
            auVar38 = vpinsrw_avx(auVar31,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x78 + uVar49 * 4) +
                                                 uVar44 * 2),6);
            iVar11 = auVar33._0_4_ + auVar58._0_4_;
            iVar25 = auVar33._4_4_ + auVar58._4_4_;
            iVar27 = auVar33._8_4_ + auVar58._8_4_;
            iVar29 = auVar33._12_4_ + auVar58._12_4_;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_5 + 0x10 + uVar49);
            auVar36 = vpmovsxwd_avx(auVar4);
            auVar31 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + uVar49 * 4) + uVar44 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_7 + 8 + uVar49 * 4) + uVar44 * 2),2);
            auVar33 = vpmaddwd_avx(auVar36,auVar32);
            auVar32 = vpinsrw_avx(auVar31,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + uVar49 * 4) +
                                                 uVar44 * 2),4);
            iVar12 = auVar33._0_4_ + auVar60._0_4_;
            iVar26 = auVar33._4_4_ + auVar60._4_4_;
            iVar28 = auVar33._8_4_ + auVar60._8_4_;
            iVar30 = auVar33._12_4_ + auVar60._12_4_;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + 0x18 + uVar49);
            auVar37 = vpmovsxwd_avx(auVar5);
            auVar31 = vpmaddwd_avx(auVar37,auVar38);
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + uVar49 * 4) +
                                                 uVar44 * 2),6);
            auVar38 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x20 + uVar49 * 4) + uVar44 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x28 + uVar49 * 4) + uVar44 * 2),2);
            auStack_c8._0_4_ = auStack_c8._0_4_ + auVar31._0_4_;
            auStack_c8._4_4_ = auStack_c8._4_4_ + auVar31._4_4_;
            auStack_c8._8_4_ = auStack_c8._8_4_ + auVar31._8_4_;
            auStack_c8._12_4_ = auStack_c8._12_4_ + auVar31._12_4_;
            auVar58 = ZEXT1664(CONCAT412(iVar29,CONCAT48(iVar27,CONCAT44(iVar25,iVar11))));
            auVar60 = ZEXT1664(CONCAT412(iVar30,CONCAT48(iVar28,CONCAT44(iVar26,iVar12))));
            auVar31 = vpmaddwd_avx(auVar34,auVar32);
            auVar32 = vpinsrw_avx(auVar38,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x30 + uVar49 * 4) +
                                                 uVar44 * 2),4);
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x38 + uVar49 * 4) +
                                                 uVar44 * 2),6);
            auVar38 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x40 + uVar49 * 4) + uVar44 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x48 + uVar49 * 4) + uVar44 * 2),2);
            auVar38 = vpinsrw_avx(auVar38,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x50 + uVar49 * 4) +
                                                 uVar44 * 2),4);
            iVar65 = auVar31._0_4_ + iVar65;
            iVar67 = auVar31._4_4_ + iVar67;
            iVar68 = auVar31._8_4_ + iVar68;
            iVar69 = auVar31._12_4_ + iVar69;
            auVar38 = vpinsrw_avx(auVar38,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x58 + uVar49 * 4) +
                                                 uVar44 * 2),6);
            auVar31 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x60 + uVar49 * 4) + uVar44 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x68 + uVar49 * 4) + uVar44 * 2),2);
            lVar51 = uVar49 * 4;
            lVar53 = uVar49 * 4;
            auVar33 = vpmaddwd_avx(auVar32,auVar35);
            uVar49 = uVar49 + 0x20;
            auVar32 = vpinsrw_avx(auVar31,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x70 + lVar51) + uVar44 * 2),4
                                 );
            iVar59 = auVar33._0_4_ + iVar59;
            iVar61 = auVar33._4_4_ + iVar61;
            iVar62 = auVar33._8_4_ + iVar62;
            iVar63 = auVar33._12_4_ + iVar63;
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x78 + lVar53) + uVar44 * 2),6
                                 );
            auVar38 = vpmaddwd_avx(auVar36,auVar38);
            iVar66 = auVar38._0_4_ + iVar66;
            iVar71 = auVar38._4_4_ + iVar71;
            iVar72 = auVar38._8_4_ + iVar72;
            iVar73 = auVar38._12_4_ + iVar73;
            auVar32 = vpmaddwd_avx(auVar32,auVar37);
            iVar70 = iVar70 + auVar32._0_4_;
            iVar74 = iVar74 + auVar32._4_4_;
            iVar75 = iVar75 + auVar32._8_4_;
            iVar76 = iVar76 + auVar32._12_4_;
          } while ((param_8 >> 4) << 5 != uVar49);
          auVar17._0_4_ = iVar70 + iVar66 + iVar59 + iVar65;
          auVar17._4_4_ = iVar74 + iVar71 + iVar61 + iVar67;
          auVar17._8_4_ = iVar75 + iVar72 + iVar62 + iVar68;
          auVar17._12_4_ = iVar76 + iVar73 + iVar63 + iVar69;
          auVar32 = vpshufd_avx(auVar17,0xee);
          auVar18._0_4_ = auVar17._0_4_ + auVar32._0_4_;
          auVar18._4_4_ = auVar17._4_4_ + auVar32._4_4_;
          auVar18._8_4_ = auVar17._8_4_ + auVar32._8_4_;
          auVar18._12_4_ = auVar17._12_4_ + auVar32._12_4_;
          auVar32 = vpshufd_avx(auVar18,0x55);
          uVar56 = auVar18._0_4_ + auVar32._0_4_;
          auVar19._0_4_ = iVar12 + iVar54 + iVar11 + auStack_c8._0_4_;
          auVar19._4_4_ = iVar26 + iVar78 + iVar25 + auStack_c8._4_4_;
          auVar19._8_4_ = iVar28 + iVar79 + iVar27 + auStack_c8._8_4_;
          auVar19._12_4_ = iVar30 + iVar80 + iVar29 + auStack_c8._12_4_;
          auVar32 = vpshufd_avx(auVar19,0xee);
          auVar20._0_4_ = auVar19._0_4_ + auVar32._0_4_;
          auVar20._4_4_ = auVar19._4_4_ + auVar32._4_4_;
          auVar20._8_4_ = auVar19._8_4_ + auVar32._8_4_;
          auVar20._12_4_ = auVar19._12_4_ + auVar32._12_4_;
          auVar32 = vpshufd_avx(auVar20,0x55);
          uVar43 = auVar20._0_4_ + auVar32._0_4_;
          if (uVar42 != param_8) {
            uVar49 = (ulong)uVar42;
            if ((param_8 & 0xc) == 0) goto code_r0x003a0980;
            goto code_r0x003a08a8;
          }
        }
        lVar53 = (long)(((int)uVar56 >> 0x13) + 0x200);
        lVar51 = (long)(((int)uVar43 >> 0x13) + 0x200);
      }
      uVar49 = (ulong)((int)uVar44 * 2 & 6);
      lVar7 = *(long *)(param_1 + 0x2280 + lVar53 * 8);
      lVar52 = (long)*(int *)(param_1 + 0xe80 + lVar53 * 4) +
               *(long *)(param_1 + 0x4a80 + lVar51 * 8);
      lVar51 = *(long *)(param_1 + 0x7280 + lVar51 * 8);
      lVar55 = (ulong)(byte)puVar39[uVar49 + uVar47 + 1] + (long)iVar57;
      lVar53 = (ulong)(byte)puVar39[uVar49 + uVar47] + (long)iVar45;
      *(char *)(param_10 + uVar44) =
           (*(char *)(lVar52 + (ulong)*(byte *)(uVar47 + 0xf1aef1 + uVar49) + (long)iVar57) +
            *(char *)(lVar7 + lVar55) + *(char *)(lVar51 + lVar55)) * '\x10' +
           *(char *)(lVar52 + (ulong)(byte)ff_dither_8x8_73[uVar49 + uVar47] + (long)iVar45) +
           *(char *)(lVar7 + lVar53) + *(char *)(lVar51 + lVar53);
      uVar44 = uVar44 + 1;
    } while (uVar44 != uVar40);
  }
  return;
}

