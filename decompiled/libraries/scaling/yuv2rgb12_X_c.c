/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgb12_X_c(long param_1,long param_2,long param_3,ulong param_4,long param_5,long param_6,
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
  long lVar11;
  int iVar12;
  int iVar13;
  int iVar26;
  int iVar28;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  int iVar27;
  int iVar29;
  int iVar30;
  int iVar31;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  ulong uVar44;
  ulong uVar45;
  long lVar46;
  uint uVar47;
  long lVar48;
  uint uVar49;
  long lVar50;
  long lVar51;
  ulong uVar52;
  uint uVar53;
  uint uVar54;
  int iVar55;
  int iVar56;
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
  undefined1 auStack_d8 [16];
  
  uVar53 = param_11 + 1 >> 1;
  if (0 < (int)uVar53) {
    uVar47 = (uint)param_4;
    uVar40 = uVar47 & 0x7ffffff0;
    param_12 = param_12 & 3;
    bVar7 = ff_dither_4x4_16[(ulong)param_12 * 8];
    uVar41 = uVar47 & 0x7ffffffc;
    uVar42 = param_8 & 0x7ffffff0;
    bVar8 = ff_dither_4x4_16[(ulong)param_12 * 8 + 1];
    uVar43 = param_8 & 0x7ffffffc;
    bVar9 = ff_dither_4x4_16[(ulong)(param_12 ^ 3) * 8];
    bVar10 = ff_dither_4x4_16[(ulong)(param_12 ^ 3) * 8 + 1];
    uVar52 = 0;
    uVar44 = param_4;
    do {
      iVar56 = 0;
      iVar55 = 0;
      uVar54 = (uint)uVar44;
      if (0 < (int)uVar54) {
        if (uVar54 < 4) {
          uVar54 = 0x40000;
          uVar49 = 0x40000;
          uVar44 = 0;
code_r0x0039e950:
          do {
            lVar48 = *(long *)(param_3 + uVar44 * 8);
            iVar56 = (int)*(short *)(param_2 + uVar44 * 2);
            uVar44 = uVar44 + 1;
            uVar49 = uVar49 + *(short *)(lVar48 + uVar52 * 4) * iVar56;
            uVar54 = uVar54 + *(short *)(lVar48 + 2 + uVar52 * 4) * iVar56;
          } while ((param_4 & 0xffffffff) != uVar44);
        }
        else if (uVar54 < 0x10) {
          uVar54 = 0x40000;
          uVar49 = 0x40000;
          uVar44 = 0;
code_r0x0039e892:
          auVar60 = ZEXT464(uVar54);
          auVar58 = ZEXT464(uVar49);
          do {
            lVar48 = *(long *)(param_3 + uVar44 * 8);
            lVar51 = *(long *)(param_3 + 8 + uVar44 * 8);
            lVar11 = *(long *)(param_3 + 0x10 + uVar44 * 8);
            lVar46 = *(long *)(param_3 + 0x18 + uVar44 * 8);
            auVar1._8_8_ = 0;
            auVar1._0_8_ = *(ulong *)(param_2 + uVar44 * 2);
            auVar39 = vpmovsxwd_avx(auVar1);
            uVar44 = uVar44 + 4;
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar48 + uVar52 * 4)),
                                  (uint)*(ushort *)(lVar51 + uVar52 * 4),2);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar11 + uVar52 * 4),4);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar46 + uVar52 * 4),6);
            auVar33 = vpmaddwd_avx(auVar39,auVar33);
            auVar14._0_4_ = auVar33._0_4_ + auVar58._0_4_;
            auVar14._4_4_ = auVar33._4_4_ + auVar58._4_4_;
            auVar14._8_4_ = auVar33._8_4_ + auVar58._8_4_;
            auVar14._12_4_ = auVar33._12_4_ + auVar58._12_4_;
            auVar58 = ZEXT1664(auVar14);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar48 + 2 + uVar52 * 4)),
                                  (uint)*(ushort *)(lVar51 + 2 + uVar52 * 4),2);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar11 + 2 + uVar52 * 4),4);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar46 + 2 + uVar52 * 4),6);
            auVar33 = vpmaddwd_avx(auVar33,auVar39);
            auVar15._0_4_ = auVar33._0_4_ + auVar60._0_4_;
            auVar15._4_4_ = auVar33._4_4_ + auVar60._4_4_;
            auVar15._8_4_ = auVar33._8_4_ + auVar60._8_4_;
            auVar15._12_4_ = auVar33._12_4_ + auVar60._12_4_;
            auVar60 = ZEXT1664(auVar15);
          } while (uVar41 != uVar44);
          auVar33 = vpshufd_avx(auVar15,0xee);
          auVar16._0_4_ = auVar15._0_4_ + auVar33._0_4_;
          auVar16._4_4_ = auVar15._4_4_ + auVar33._4_4_;
          auVar16._8_4_ = auVar15._8_4_ + auVar33._8_4_;
          auVar16._12_4_ = auVar15._12_4_ + auVar33._12_4_;
          auVar33 = vpshufd_avx(auVar16,0x55);
          uVar54 = auVar16._0_4_ + auVar33._0_4_;
          auVar33 = vpshufd_avx(auVar14,0xee);
          auVar17._0_4_ = auVar14._0_4_ + auVar33._0_4_;
          auVar17._4_4_ = auVar14._4_4_ + auVar33._4_4_;
          auVar17._8_4_ = auVar14._8_4_ + auVar33._8_4_;
          auVar17._12_4_ = auVar14._12_4_ + auVar33._12_4_;
          auVar33 = vpshufd_avx(auVar17,0x55);
          uVar49 = auVar17._0_4_ + auVar33._0_4_;
          uVar44 = (ulong)uVar41;
          if (uVar41 != uVar47) goto code_r0x0039e950;
        }
        else {
          iVar66 = 0;
          iVar61 = 0;
          iVar68 = 0;
          auVar77 = ZEXT1264(ZEXT812(0));
          uVar44 = 0;
          iVar57 = 0;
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
          iVar55 = _UNK_005e48a0;
          iVar56 = _UNK_005e48a0;
          iVar59 = iVar66;
          iVar67 = iVar61;
          iVar79 = iVar68;
          do {
            lVar48 = *(long *)(param_3 + uVar44 * 4);
            lVar51 = *(long *)(param_3 + 0x20 + uVar44 * 4);
            lVar11 = *(long *)(param_3 + 0x40 + uVar44 * 4);
            lVar46 = *(long *)(param_3 + 0x60 + uVar44 * 4);
            auVar33._8_8_ = 0;
            auVar33._0_8_ = *(ulong *)(param_2 + uVar44);
            auVar38 = vpmovsxwd_avx(auVar33);
            lVar50 = *(long *)(param_3 + 8 + uVar44 * 4);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar48 + uVar52 * 4)),
                                  (uint)*(ushort *)(lVar50 + uVar52 * 4),2);
            auVar39 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar48 + 2 + uVar52 * 4)),
                                  (uint)*(ushort *)(lVar50 + 2 + uVar52 * 4),2);
            lVar48 = *(long *)(param_3 + 0x10 + uVar44 * 4);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar48 + uVar52 * 4),4);
            auVar39 = vpinsrw_avx(auVar39,(uint)*(ushort *)(lVar48 + 2 + uVar52 * 4),4);
            lVar48 = *(long *)(param_3 + 0x18 + uVar44 * 4);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar48 + uVar52 * 4),6);
            auVar39 = vpinsrw_avx(auVar39,(uint)*(ushort *)(lVar48 + 2 + uVar52 * 4),6);
            lVar48 = *(long *)(param_3 + 0x28 + uVar44 * 4);
            lVar50 = *(long *)(param_3 + 0x68 + uVar44 * 4);
            auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar51 + uVar52 * 4)),
                                  (uint)*(ushort *)(lVar48 + uVar52 * 4),2);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar51 + 2 + uVar52 * 4)),
                                  (uint)*(ushort *)(lVar48 + 2 + uVar52 * 4),2);
            lVar48 = *(long *)(param_3 + 0x30 + uVar44 * 4);
            lVar51 = *(long *)(param_3 + 0x38 + uVar44 * 4);
            auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar46 + uVar52 * 4)),
                                  (uint)*(ushort *)(lVar50 + uVar52 * 4),2);
            auVar36 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar46 + 2 + uVar52 * 4)),
                                  (uint)*(ushort *)(lVar50 + 2 + uVar52 * 4),2);
            lVar46 = *(long *)(param_3 + 0x78 + uVar44 * 4);
            auVar37 = vpmaddwd_avx(auVar33,auVar38);
            auVar33 = vpinsrw_avx(auVar32,(uint)*(ushort *)(lVar48 + uVar52 * 4),4);
            auVar32 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar48 + 2 + uVar52 * 4),4);
            lVar48 = *(long *)(param_3 + 0x50 + uVar44 * 4);
            auVar34 = vpmaddwd_avx(auVar39,auVar38);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar51 + uVar52 * 4),6);
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)(lVar51 + 2 + uVar52 * 4),6);
            lVar51 = *(long *)(param_3 + 0x48 + uVar44 * 4);
            iVar56 = auVar37._0_4_ + iVar56;
            iVar59 = auVar37._4_4_ + iVar59;
            iVar67 = auVar37._8_4_ + iVar67;
            iVar79 = auVar37._12_4_ + iVar79;
            auVar39._8_8_ = 0;
            auVar39._0_8_ = *(ulong *)(param_2 + 8 + uVar44);
            auVar38 = vpmovsxwd_avx(auVar39);
            iVar55 = auVar34._0_4_ + iVar55;
            iVar66 = auVar34._4_4_ + iVar66;
            iVar61 = auVar34._8_4_ + iVar61;
            iVar68 = auVar34._12_4_ + iVar68;
            auVar39 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar11 + uVar52 * 4)),
                                  (uint)*(ushort *)(lVar51 + uVar52 * 4),2);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar11 + 2 + uVar52 * 4)),
                                  (uint)*(ushort *)(lVar51 + 2 + uVar52 * 4),2);
            lVar51 = *(long *)(param_3 + 0x58 + uVar44 * 4);
            auVar39 = vpinsrw_avx(auVar39,(uint)*(ushort *)(lVar48 + uVar52 * 4),4);
            auVar37 = vpmaddwd_avx(auVar38,auVar33);
            auVar33 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar48 + 2 + uVar52 * 4),4);
            auVar38 = vpmaddwd_avx(auVar32,auVar38);
            iVar75 = auVar37._0_4_ + auVar58._0_4_;
            iVar63 = auVar37._4_4_ + auVar58._4_4_;
            iVar12 = auVar37._8_4_ + auVar58._8_4_;
            iVar27 = auVar37._12_4_ + auVar58._12_4_;
            auVar58 = ZEXT1664(CONCAT412(iVar27,CONCAT48(iVar12,CONCAT44(iVar63,iVar75))));
            auVar39 = vpinsrw_avx(auVar39,(uint)*(ushort *)(lVar51 + uVar52 * 4),6);
            auVar32._8_8_ = 0;
            auVar32._0_8_ = *(ulong *)(param_2 + 0x10 + uVar44);
            auVar37 = vpmovsxwd_avx(auVar32);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar51 + 2 + uVar52 * 4),6);
            lVar48 = *(long *)(param_3 + 0x70 + uVar44 * 4);
            auVar32 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar48 + uVar52 * 4),4);
            auVar34 = vpinsrw_avx(auVar36,(uint)*(ushort *)(lVar48 + 2 + uVar52 * 4),4);
            auVar35 = vpmaddwd_avx(auVar37,auVar39);
            auVar39 = vpinsrw_avx(auVar32,(uint)*(ushort *)(lVar46 + uVar52 * 4),6);
            auVar32 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar46 + 2 + uVar52 * 4),6);
            auVar33 = vpmaddwd_avx(auVar33,auVar37);
            iVar80 = auVar35._0_4_ + auVar60._0_4_;
            iVar73 = auVar35._4_4_ + auVar60._4_4_;
            iVar13 = auVar35._8_4_ + auVar60._8_4_;
            iVar28 = auVar35._12_4_ + auVar60._12_4_;
            auVar60 = ZEXT1664(CONCAT412(iVar28,CONCAT48(iVar13,CONCAT44(iVar73,iVar80))));
            auVar34._8_8_ = 0;
            auVar34._0_8_ = *(ulong *)(param_2 + 0x18 + uVar44);
            auVar34 = vpmovsxwd_avx(auVar34);
            iVar57 = auVar33._0_4_ + iVar57;
            iVar70 = auVar33._4_4_ + iVar70;
            iVar71 = auVar33._8_4_ + iVar71;
            iVar62 = auVar33._12_4_ + iVar62;
            uVar44 = uVar44 + 0x20;
            auVar33 = vpmaddwd_avx(auVar34,auVar39);
            auVar39 = vpmaddwd_avx(auVar34,auVar32);
            iVar69 = auVar33._0_4_ + auVar64._0_4_;
            iVar76 = auVar33._4_4_ + auVar64._4_4_;
            iVar26 = auVar33._8_4_ + auVar64._8_4_;
            iVar29 = auVar33._12_4_ + auVar64._12_4_;
            auVar64 = ZEXT1664(CONCAT412(iVar29,CONCAT48(iVar26,CONCAT44(iVar76,iVar69))));
            auStack_d8._0_4_ = auVar77._0_4_;
            auStack_d8._4_4_ = auVar77._4_4_;
            auStack_d8._8_4_ = auVar77._8_4_;
            auStack_d8._12_4_ = auVar77._12_4_;
            iVar65 = iVar65 + auVar39._0_4_;
            iVar78 = iVar78 + auVar39._4_4_;
            iVar74 = iVar74 + auVar39._8_4_;
            iVar72 = iVar72 + auVar39._12_4_;
            auStack_d8._0_4_ = auStack_d8._0_4_ + auVar38._0_4_;
            auStack_d8._4_4_ = auStack_d8._4_4_ + auVar38._4_4_;
            auStack_d8._8_4_ = auStack_d8._8_4_ + auVar38._8_4_;
            auStack_d8._12_4_ = auStack_d8._12_4_ + auVar38._12_4_;
            auVar77 = ZEXT1664(CONCAT412(auStack_d8._12_4_,
                                         CONCAT48(auStack_d8._8_4_,
                                                  CONCAT44(auStack_d8._4_4_,auStack_d8._0_4_))));
          } while ((uint)((int)(param_4 >> 4) << 5) != uVar44);
          auVar35._0_4_ = iVar65 + iVar57 + auStack_d8._0_4_ + iVar55;
          auVar35._4_4_ = iVar78 + iVar70 + auStack_d8._4_4_ + iVar66;
          auVar35._8_4_ = iVar74 + iVar71 + auStack_d8._8_4_ + iVar61;
          auVar35._12_4_ = iVar72 + iVar62 + auStack_d8._12_4_ + iVar68;
          auVar33 = vpshufd_avx(auVar35,0xee);
          auVar36._0_4_ = auVar35._0_4_ + auVar33._0_4_;
          auVar36._4_4_ = auVar35._4_4_ + auVar33._4_4_;
          auVar36._8_4_ = auVar35._8_4_ + auVar33._8_4_;
          auVar36._12_4_ = auVar35._12_4_ + auVar33._12_4_;
          auVar33 = vpshufd_avx(auVar36,0x55);
          uVar54 = auVar36._0_4_ + auVar33._0_4_;
          auVar37._0_4_ = iVar69 + iVar80 + iVar75 + iVar56;
          auVar37._4_4_ = iVar76 + iVar73 + iVar63 + iVar59;
          auVar37._8_4_ = iVar26 + iVar13 + iVar12 + iVar67;
          auVar37._12_4_ = iVar29 + iVar28 + iVar27 + iVar79;
          auVar33 = vpshufd_avx(auVar37,0xee);
          auVar38._0_4_ = auVar37._0_4_ + auVar33._0_4_;
          auVar38._4_4_ = auVar37._4_4_ + auVar33._4_4_;
          auVar38._8_4_ = auVar37._8_4_ + auVar33._8_4_;
          auVar38._12_4_ = auVar37._12_4_ + auVar33._12_4_;
          auVar33 = vpshufd_avx(auVar38,0x55);
          uVar49 = auVar38._0_4_ + auVar33._0_4_;
          if (uVar40 != uVar47) {
            uVar44 = (ulong)uVar40;
            if ((param_4 & 0xc) == 0) goto code_r0x0039e950;
            goto code_r0x0039e892;
          }
        }
        iVar56 = (int)uVar49 >> 0x13;
        iVar55 = (int)uVar54 >> 0x13;
      }
      if ((int)param_8 < 1) {
        lVar51 = 0x200;
        lVar48 = 0x200;
      }
      else {
        if (param_8 < 4) {
          uVar54 = 0x40000;
          uVar49 = 0x40000;
          uVar44 = 0;
code_r0x0039ed60:
          do {
            iVar57 = (int)*(short *)(param_5 + uVar44 * 2);
            uVar49 = uVar49 + *(short *)(*(long *)(param_6 + uVar44 * 8) + uVar52 * 2) * iVar57;
            uVar45 = uVar44 + 1;
            uVar54 = uVar54 + *(short *)(*(long *)(param_7 + uVar44 * 8) + uVar52 * 2) * iVar57;
            uVar44 = uVar45;
          } while (param_8 != uVar45);
        }
        else if (param_8 < 0x10) {
          uVar54 = 0x40000;
          uVar49 = 0x40000;
          uVar44 = 0;
code_r0x0039ec92:
          auVar60 = ZEXT464(uVar54);
          auVar58 = ZEXT464(uVar49);
          do {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + uVar44 * 2);
            auVar39 = vpmovsxwd_avx(auVar6);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar44 * 8) + uVar52 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar44 * 8) + uVar52 * 2),2);
            lVar48 = uVar44 * 8;
            lVar51 = uVar44 * 8;
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar44 * 8) +
                                                 uVar52 * 2),4);
            lVar11 = uVar44 * 8;
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar44 * 8) +
                                                 uVar52 * 2),6);
            lVar46 = uVar44 * 8;
            uVar44 = uVar44 + 4;
            auVar33 = vpmaddwd_avx(auVar39,auVar33);
            auVar22._0_4_ = auVar33._0_4_ + auVar58._0_4_;
            auVar22._4_4_ = auVar33._4_4_ + auVar58._4_4_;
            auVar22._8_4_ = auVar33._8_4_ + auVar58._8_4_;
            auVar22._12_4_ = auVar33._12_4_ + auVar58._12_4_;
            auVar58 = ZEXT1664(auVar22);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar48) + uVar52 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar51) + uVar52 * 2),2)
            ;
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + lVar11) + uVar52 * 2),4
                                 );
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + lVar46) + uVar52 * 2),6
                                 );
            auVar33 = vpmaddwd_avx(auVar33,auVar39);
            auVar23._0_4_ = auVar33._0_4_ + auVar60._0_4_;
            auVar23._4_4_ = auVar33._4_4_ + auVar60._4_4_;
            auVar23._8_4_ = auVar33._8_4_ + auVar60._8_4_;
            auVar23._12_4_ = auVar33._12_4_ + auVar60._12_4_;
            auVar60 = ZEXT1664(auVar23);
          } while (uVar43 != uVar44);
          auVar33 = vpshufd_avx(auVar23,0xee);
          auVar24._0_4_ = auVar23._0_4_ + auVar33._0_4_;
          auVar24._4_4_ = auVar23._4_4_ + auVar33._4_4_;
          auVar24._8_4_ = auVar23._8_4_ + auVar33._8_4_;
          auVar24._12_4_ = auVar23._12_4_ + auVar33._12_4_;
          auVar33 = vpshufd_avx(auVar24,0x55);
          uVar54 = auVar24._0_4_ + auVar33._0_4_;
          auVar33 = vpshufd_avx(auVar22,0xee);
          auVar25._0_4_ = auVar22._0_4_ + auVar33._0_4_;
          auVar25._4_4_ = auVar22._4_4_ + auVar33._4_4_;
          auVar25._8_4_ = auVar22._8_4_ + auVar33._8_4_;
          auVar25._12_4_ = auVar22._12_4_ + auVar33._12_4_;
          auVar33 = vpshufd_avx(auVar25,0x55);
          uVar49 = auVar25._0_4_ + auVar33._0_4_;
          uVar44 = (ulong)uVar43;
          if (uVar43 != param_8) goto code_r0x0039ed60;
        }
        else {
          iVar67 = 0;
          iVar68 = 0;
          iVar69 = 0;
          iVar59 = 0;
          iVar61 = 0;
          iVar62 = 0;
          iVar63 = 0;
          uVar44 = 0;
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
          auStack_d8 = (undefined1  [16])0x0;
          iVar65 = _UNK_005e48a0;
          iVar57 = _UNK_005e48a0;
          iVar78 = iVar67;
          iVar79 = iVar68;
          iVar80 = iVar69;
          do {
            auVar2._8_8_ = 0;
            auVar2._0_8_ = *(ulong *)(param_5 + uVar44);
            auVar35 = vpmovsxwd_avx(auVar2);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar44 * 4) + uVar52 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar44 * 4) + uVar52 * 2),2);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar44 * 4) +
                                                 uVar52 * 2),4);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar44 * 4) +
                                                 uVar52 * 2),6);
            auVar39 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x20 + uVar44 * 4) + uVar52 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x28 + uVar44 * 4) + uVar52 * 2),2);
            auVar39 = vpinsrw_avx(auVar39,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x30 + uVar44 * 4) +
                                                 uVar52 * 2),4);
            auVar39 = vpinsrw_avx(auVar39,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x38 + uVar44 * 4) +
                                                 uVar52 * 2),6);
            auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x40 + uVar44 * 4) + uVar52 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x48 + uVar44 * 4) + uVar52 * 2),2);
            auVar34 = vpmaddwd_avx(auVar35,auVar33);
            auVar33 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x50 + uVar44 * 4) +
                                                 uVar52 * 2),4);
            iVar57 = auVar34._0_4_ + iVar57;
            iVar78 = auVar34._4_4_ + iVar78;
            iVar79 = auVar34._8_4_ + iVar79;
            iVar80 = auVar34._12_4_ + iVar80;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_5 + 8 + uVar44);
            auVar36 = vpmovsxwd_avx(auVar3);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x58 + uVar44 * 4) +
                                                 uVar52 * 2),6);
            auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x60 + uVar44 * 4) + uVar52 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x68 + uVar44 * 4) + uVar52 * 2),2);
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x70 + uVar44 * 4) +
                                                 uVar52 * 2),4);
            auVar34 = vpmaddwd_avx(auVar36,auVar39);
            auVar39 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x78 + uVar44 * 4) +
                                                 uVar52 * 2),6);
            iVar12 = auVar34._0_4_ + auVar58._0_4_;
            iVar26 = auVar34._4_4_ + auVar58._4_4_;
            iVar28 = auVar34._8_4_ + auVar58._8_4_;
            iVar30 = auVar34._12_4_ + auVar58._12_4_;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_5 + 0x10 + uVar44);
            auVar37 = vpmovsxwd_avx(auVar4);
            auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + uVar44 * 4) + uVar52 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_7 + 8 + uVar44 * 4) + uVar52 * 2),2);
            auVar34 = vpmaddwd_avx(auVar37,auVar33);
            auVar33 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + uVar44 * 4) +
                                                 uVar52 * 2),4);
            iVar13 = auVar34._0_4_ + auVar60._0_4_;
            iVar27 = auVar34._4_4_ + auVar60._4_4_;
            iVar29 = auVar34._8_4_ + auVar60._8_4_;
            iVar31 = auVar34._12_4_ + auVar60._12_4_;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + 0x18 + uVar44);
            auVar38 = vpmovsxwd_avx(auVar5);
            auVar32 = vpmaddwd_avx(auVar38,auVar39);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + uVar44 * 4) +
                                                 uVar52 * 2),6);
            auVar39 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x20 + uVar44 * 4) + uVar52 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x28 + uVar44 * 4) + uVar52 * 2),2);
            auStack_d8._0_4_ = auStack_d8._0_4_ + auVar32._0_4_;
            auStack_d8._4_4_ = auStack_d8._4_4_ + auVar32._4_4_;
            auStack_d8._8_4_ = auStack_d8._8_4_ + auVar32._8_4_;
            auStack_d8._12_4_ = auStack_d8._12_4_ + auVar32._12_4_;
            auVar58 = ZEXT1664(CONCAT412(iVar30,CONCAT48(iVar28,CONCAT44(iVar26,iVar12))));
            auVar60 = ZEXT1664(CONCAT412(iVar31,CONCAT48(iVar29,CONCAT44(iVar27,iVar13))));
            auVar32 = vpmaddwd_avx(auVar35,auVar33);
            auVar33 = vpinsrw_avx(auVar39,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x30 + uVar44 * 4) +
                                                 uVar52 * 2),4);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x38 + uVar44 * 4) +
                                                 uVar52 * 2),6);
            auVar39 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x40 + uVar44 * 4) + uVar52 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x48 + uVar44 * 4) + uVar52 * 2),2);
            auVar39 = vpinsrw_avx(auVar39,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x50 + uVar44 * 4) +
                                                 uVar52 * 2),4);
            iVar65 = auVar32._0_4_ + iVar65;
            iVar67 = auVar32._4_4_ + iVar67;
            iVar68 = auVar32._8_4_ + iVar68;
            iVar69 = auVar32._12_4_ + iVar69;
            auVar39 = vpinsrw_avx(auVar39,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x58 + uVar44 * 4) +
                                                 uVar52 * 2),6);
            auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x60 + uVar44 * 4) + uVar52 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x68 + uVar44 * 4) + uVar52 * 2),2);
            lVar48 = uVar44 * 4;
            lVar51 = uVar44 * 4;
            auVar34 = vpmaddwd_avx(auVar33,auVar36);
            uVar44 = uVar44 + 0x20;
            auVar33 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x70 + lVar48) + uVar52 * 2),4
                                 );
            iVar59 = auVar34._0_4_ + iVar59;
            iVar61 = auVar34._4_4_ + iVar61;
            iVar62 = auVar34._8_4_ + iVar62;
            iVar63 = auVar34._12_4_ + iVar63;
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x78 + lVar51) + uVar52 * 2),6
                                 );
            auVar39 = vpmaddwd_avx(auVar37,auVar39);
            iVar66 = auVar39._0_4_ + iVar66;
            iVar71 = auVar39._4_4_ + iVar71;
            iVar72 = auVar39._8_4_ + iVar72;
            iVar73 = auVar39._12_4_ + iVar73;
            auVar33 = vpmaddwd_avx(auVar33,auVar38);
            iVar70 = iVar70 + auVar33._0_4_;
            iVar74 = iVar74 + auVar33._4_4_;
            iVar75 = iVar75 + auVar33._8_4_;
            iVar76 = iVar76 + auVar33._12_4_;
          } while ((param_8 >> 4) << 5 != uVar44);
          auVar18._0_4_ = iVar70 + iVar66 + iVar59 + iVar65;
          auVar18._4_4_ = iVar74 + iVar71 + iVar61 + iVar67;
          auVar18._8_4_ = iVar75 + iVar72 + iVar62 + iVar68;
          auVar18._12_4_ = iVar76 + iVar73 + iVar63 + iVar69;
          auVar33 = vpshufd_avx(auVar18,0xee);
          auVar19._0_4_ = auVar18._0_4_ + auVar33._0_4_;
          auVar19._4_4_ = auVar18._4_4_ + auVar33._4_4_;
          auVar19._8_4_ = auVar18._8_4_ + auVar33._8_4_;
          auVar19._12_4_ = auVar18._12_4_ + auVar33._12_4_;
          auVar33 = vpshufd_avx(auVar19,0x55);
          uVar54 = auVar19._0_4_ + auVar33._0_4_;
          auVar20._0_4_ = iVar13 + iVar57 + iVar12 + auStack_d8._0_4_;
          auVar20._4_4_ = iVar27 + iVar78 + iVar26 + auStack_d8._4_4_;
          auVar20._8_4_ = iVar29 + iVar79 + iVar28 + auStack_d8._8_4_;
          auVar20._12_4_ = iVar31 + iVar80 + iVar30 + auStack_d8._12_4_;
          auVar33 = vpshufd_avx(auVar20,0xee);
          auVar21._0_4_ = auVar20._0_4_ + auVar33._0_4_;
          auVar21._4_4_ = auVar20._4_4_ + auVar33._4_4_;
          auVar21._8_4_ = auVar20._8_4_ + auVar33._8_4_;
          auVar21._12_4_ = auVar20._12_4_ + auVar33._12_4_;
          auVar33 = vpshufd_avx(auVar21,0x55);
          uVar49 = auVar21._0_4_ + auVar33._0_4_;
          if (uVar42 != param_8) {
            uVar44 = (ulong)uVar42;
            if ((param_8 & 0xc) == 0) goto code_r0x0039ed60;
            goto code_r0x0039ec92;
          }
        }
        lVar48 = (long)(((int)uVar54 >> 0x13) + 0x200);
        lVar51 = (long)(((int)uVar49 >> 0x13) + 0x200);
      }
      lVar50 = (long)iVar56;
      lVar11 = *(long *)(param_1 + 0x2280 + lVar48 * 8);
      lVar46 = (long)*(int *)(param_1 + 0xe80 + lVar48 * 4) +
               *(long *)(param_1 + 0x4a80 + lVar51 * 8);
      lVar51 = *(long *)(param_1 + 0x7280 + lVar51 * 8);
      *(short *)(param_10 + uVar52 * 4) =
           *(short *)(lVar46 + ((ulong)bVar8 + lVar50) * 2) +
           *(short *)(lVar11 + ((ulong)bVar7 + lVar50) * 2) +
           *(short *)(lVar51 + (lVar50 + (ulong)bVar9) * 2);
      lVar48 = uVar52 * 2 + 1;
      if (lVar48 < param_11) {
        lVar50 = (long)iVar55;
        *(short *)(param_10 + lVar48 * 2) =
             *(short *)(lVar46 + ((ulong)bVar7 + lVar50) * 2) +
             *(short *)(lVar11 + ((ulong)bVar8 + lVar50) * 2) +
             *(short *)(lVar51 + (lVar50 + (ulong)bVar10) * 2);
      }
      uVar44 = param_4 & 0xffffffff;
      uVar52 = uVar52 + 1;
    } while (uVar52 != uVar53);
  }
  return;
}

