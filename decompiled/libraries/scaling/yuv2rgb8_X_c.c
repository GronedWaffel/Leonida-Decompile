/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgb8_X_c(long param_1,long param_2,long param_3,uint param_4,long param_5,long param_6,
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
  long lVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  int iVar24;
  int iVar26;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  int iVar25;
  int iVar27;
  int iVar28;
  int iVar29;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined *puVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  ulong uVar43;
  int iVar44;
  uint uVar45;
  ulong uVar46;
  uint uVar47;
  long lVar48;
  ulong uVar49;
  ulong uVar50;
  long lVar51;
  long lVar52;
  long lVar53;
  int iVar54;
  uint uVar55;
  int iVar56;
  undefined1 auVar57 [64];
  int iVar58;
  int iVar60;
  int iVar61;
  int iVar62;
  undefined1 auVar59 [64];
  undefined1 auVar63 [64];
  int iVar64;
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
  undefined1 auVar76 [64];
  int iVar77;
  int iVar78;
  int iVar79;
  undefined1 auStack_d8 [16];
  
  puVar38 = PTR_ff_dither_8x8_32_0058b8d0;
  uVar39 = param_11 + 1 >> 1;
  if (0 < (int)uVar39) {
    uVar43 = 0;
    uVar46 = (ulong)((param_12 & 7) << 3);
    uVar40 = param_4 & 0x7ffffffc;
    uVar47 = param_4 & 0x7ffffff0;
    uVar45 = param_8 & 0x7ffffffc;
    uVar41 = param_8 & 0x7ffffff0;
    do {
      iVar44 = 0;
      iVar56 = 0;
      if (0 < (int)param_4) {
        if (param_4 < 4) {
          uVar55 = 0x40000;
          uVar42 = 0x40000;
          uVar49 = 0;
code_r0x0039f7a0:
          do {
            lVar51 = *(long *)(param_3 + uVar49 * 8);
            iVar44 = (int)*(short *)(param_2 + uVar49 * 2);
            uVar49 = uVar49 + 1;
            uVar42 = uVar42 + *(short *)(lVar51 + uVar43 * 4) * iVar44;
            uVar55 = uVar55 + *(short *)(lVar51 + 2 + uVar43 * 4) * iVar44;
          } while (param_4 != uVar49);
        }
        else if (param_4 < 0x10) {
          uVar55 = 0x40000;
          uVar42 = 0x40000;
          uVar49 = 0;
code_r0x0039f6d3:
          auVar59 = ZEXT464(uVar55);
          auVar57 = ZEXT464(uVar42);
          do {
            lVar51 = *(long *)(param_3 + uVar49 * 8);
            lVar53 = *(long *)(param_3 + 8 + uVar49 * 8);
            lVar8 = *(long *)(param_3 + 0x10 + uVar49 * 8);
            lVar48 = *(long *)(param_3 + 0x18 + uVar49 * 8);
            auVar1._8_8_ = 0;
            auVar1._0_8_ = *(ulong *)(param_2 + uVar49 * 2);
            auVar37 = vpmovsxwd_avx(auVar1);
            uVar49 = uVar49 + 4;
            auVar31 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar51 + uVar43 * 4)),
                                  (uint)*(ushort *)(lVar53 + uVar43 * 4),2);
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)(lVar8 + uVar43 * 4),4);
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)(lVar48 + uVar43 * 4),6);
            auVar31 = vpmaddwd_avx(auVar37,auVar31);
            auVar12._0_4_ = auVar31._0_4_ + auVar57._0_4_;
            auVar12._4_4_ = auVar31._4_4_ + auVar57._4_4_;
            auVar12._8_4_ = auVar31._8_4_ + auVar57._8_4_;
            auVar12._12_4_ = auVar31._12_4_ + auVar57._12_4_;
            auVar57 = ZEXT1664(auVar12);
            auVar31 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar51 + 2 + uVar43 * 4)),
                                  (uint)*(ushort *)(lVar53 + 2 + uVar43 * 4),2);
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)(lVar8 + 2 + uVar43 * 4),4);
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)(lVar48 + 2 + uVar43 * 4),6);
            auVar31 = vpmaddwd_avx(auVar31,auVar37);
            auVar13._0_4_ = auVar31._0_4_ + auVar59._0_4_;
            auVar13._4_4_ = auVar31._4_4_ + auVar59._4_4_;
            auVar13._8_4_ = auVar31._8_4_ + auVar59._8_4_;
            auVar13._12_4_ = auVar31._12_4_ + auVar59._12_4_;
            auVar59 = ZEXT1664(auVar13);
          } while (uVar40 != uVar49);
          auVar31 = vpshufd_avx(auVar13,0xee);
          auVar14._0_4_ = auVar13._0_4_ + auVar31._0_4_;
          auVar14._4_4_ = auVar13._4_4_ + auVar31._4_4_;
          auVar14._8_4_ = auVar13._8_4_ + auVar31._8_4_;
          auVar14._12_4_ = auVar13._12_4_ + auVar31._12_4_;
          auVar31 = vpshufd_avx(auVar14,0x55);
          uVar55 = auVar14._0_4_ + auVar31._0_4_;
          auVar31 = vpshufd_avx(auVar12,0xee);
          auVar15._0_4_ = auVar12._0_4_ + auVar31._0_4_;
          auVar15._4_4_ = auVar12._4_4_ + auVar31._4_4_;
          auVar15._8_4_ = auVar12._8_4_ + auVar31._8_4_;
          auVar15._12_4_ = auVar12._12_4_ + auVar31._12_4_;
          auVar31 = vpshufd_avx(auVar15,0x55);
          uVar42 = auVar15._0_4_ + auVar31._0_4_;
          uVar49 = (ulong)uVar40;
          if (uVar40 != param_4) goto code_r0x0039f7a0;
        }
        else {
          iVar65 = 0;
          iVar60 = 0;
          iVar67 = 0;
          auVar76 = ZEXT1264(ZEXT812(0));
          uVar49 = 0;
          iVar54 = 0;
          iVar69 = 0;
          iVar70 = 0;
          iVar61 = 0;
          iVar64 = 0;
          iVar77 = 0;
          iVar73 = 0;
          iVar71 = 0;
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          auVar59 = ZEXT1664((undefined1  [16])0x0);
          auVar63 = ZEXT1664((undefined1  [16])0x0);
          iVar56 = _UNK_005e48a0;
          iVar44 = _UNK_005e48a0;
          iVar58 = iVar65;
          iVar66 = iVar60;
          iVar78 = iVar67;
          do {
            lVar51 = *(long *)(param_3 + uVar49 * 4);
            lVar53 = *(long *)(param_3 + 0x20 + uVar49 * 4);
            lVar8 = *(long *)(param_3 + 0x40 + uVar49 * 4);
            lVar48 = *(long *)(param_3 + 0x60 + uVar49 * 4);
            auVar31._8_8_ = 0;
            auVar31._0_8_ = *(ulong *)(param_2 + uVar49);
            auVar36 = vpmovsxwd_avx(auVar31);
            lVar52 = *(long *)(param_3 + 8 + uVar49 * 4);
            lVar9 = *(long *)(param_3 + 0x28 + uVar49 * 4);
            auVar31 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar51 + uVar43 * 4)),
                                  (uint)*(ushort *)(lVar52 + uVar43 * 4),2);
            auVar37 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar51 + 2 + uVar43 * 4)),
                                  (uint)*(ushort *)(lVar52 + 2 + uVar43 * 4),2);
            lVar51 = *(long *)(param_3 + 0x10 + uVar49 * 4);
            auVar30 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar53 + uVar43 * 4)),
                                  (uint)*(ushort *)(lVar9 + uVar43 * 4),2);
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)(lVar51 + uVar43 * 4),4);
            auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)(lVar51 + 2 + uVar43 * 4),4);
            lVar51 = *(long *)(param_3 + 0x18 + uVar49 * 4);
            lVar52 = *(long *)(param_3 + 0x68 + uVar49 * 4);
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)(lVar51 + uVar43 * 4),6);
            auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)(lVar51 + 2 + uVar43 * 4),6);
            auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar53 + 2 + uVar43 * 4)),
                                  (uint)*(ushort *)(lVar9 + 2 + uVar43 * 4),2);
            lVar51 = *(long *)(param_3 + 0x30 + uVar49 * 4);
            lVar53 = *(long *)(param_3 + 0x38 + uVar49 * 4);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar48 + uVar43 * 4)),
                                  (uint)*(ushort *)(lVar52 + uVar43 * 4),2);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar48 + 2 + uVar43 * 4)),
                                  (uint)*(ushort *)(lVar52 + 2 + uVar43 * 4),2);
            lVar48 = *(long *)(param_3 + 0x70 + uVar49 * 4);
            auVar30 = vpinsrw_avx(auVar30,(uint)*(ushort *)(lVar51 + uVar43 * 4),4);
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)(lVar51 + 2 + uVar43 * 4),4);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar48 + uVar43 * 4),4);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar48 + 2 + uVar43 * 4),4);
            lVar51 = *(long *)(param_3 + 0x78 + uVar49 * 4);
            auVar35 = vpmaddwd_avx(auVar31,auVar36);
            auVar31 = vpinsrw_avx(auVar30,(uint)*(ushort *)(lVar53 + uVar43 * 4),6);
            auVar30 = vpinsrw_avx(auVar32,(uint)*(ushort *)(lVar53 + 2 + uVar43 * 4),6);
            lVar53 = *(long *)(param_3 + 0x48 + uVar49 * 4);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar51 + uVar43 * 4),6);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar51 + 2 + uVar43 * 4),6);
            auVar36 = vpmaddwd_avx(auVar37,auVar36);
            iVar44 = auVar35._0_4_ + iVar44;
            iVar58 = auVar35._4_4_ + iVar58;
            iVar66 = auVar35._8_4_ + iVar66;
            iVar78 = auVar35._12_4_ + iVar78;
            auVar37._8_8_ = 0;
            auVar37._0_8_ = *(ulong *)(param_2 + 8 + uVar49);
            auVar1 = vpmovsxwd_avx(auVar37);
            auVar37 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar8 + uVar43 * 4)),
                                  (uint)*(ushort *)(lVar53 + uVar43 * 4),2);
            auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar8 + 2 + uVar43 * 4)),
                                  (uint)*(ushort *)(lVar53 + 2 + uVar43 * 4),2);
            lVar51 = *(long *)(param_3 + 0x50 + uVar49 * 4);
            iVar56 = auVar36._0_4_ + iVar56;
            iVar65 = auVar36._4_4_ + iVar65;
            iVar60 = auVar36._8_4_ + iVar60;
            iVar67 = auVar36._12_4_ + iVar67;
            auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)(lVar51 + uVar43 * 4),4);
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)(lVar51 + 2 + uVar43 * 4),4);
            lVar51 = *(long *)(param_3 + 0x58 + uVar49 * 4);
            auVar35 = vpmaddwd_avx(auVar1,auVar31);
            auVar31 = vpinsrw_avx(auVar37,(uint)*(ushort *)(lVar51 + uVar43 * 4),6);
            auVar37 = vpinsrw_avx(auVar32,(uint)*(ushort *)(lVar51 + 2 + uVar43 * 4),6);
            auVar36 = vpmaddwd_avx(auVar30,auVar1);
            iVar74 = auVar35._0_4_ + auVar57._0_4_;
            iVar62 = auVar35._4_4_ + auVar57._4_4_;
            iVar10 = auVar35._8_4_ + auVar57._8_4_;
            iVar25 = auVar35._12_4_ + auVar57._12_4_;
            auVar57 = ZEXT1664(CONCAT412(iVar25,CONCAT48(iVar10,CONCAT44(iVar62,iVar74))));
            auVar30._8_8_ = 0;
            auVar30._0_8_ = *(ulong *)(param_2 + 0x10 + uVar49);
            auVar30 = vpmovsxwd_avx(auVar30);
            auVar31 = vpmaddwd_avx(auVar30,auVar31);
            auVar37 = vpmaddwd_avx(auVar37,auVar30);
            iVar79 = auVar31._0_4_ + auVar59._0_4_;
            iVar72 = auVar31._4_4_ + auVar59._4_4_;
            iVar11 = auVar31._8_4_ + auVar59._8_4_;
            iVar26 = auVar31._12_4_ + auVar59._12_4_;
            auVar59 = ZEXT1664(CONCAT412(iVar26,CONCAT48(iVar11,CONCAT44(iVar72,iVar79))));
            auVar32._8_8_ = 0;
            auVar32._0_8_ = *(ulong *)(param_2 + 0x18 + uVar49);
            auVar30 = vpmovsxwd_avx(auVar32);
            iVar54 = auVar37._0_4_ + iVar54;
            iVar69 = auVar37._4_4_ + iVar69;
            iVar70 = auVar37._8_4_ + iVar70;
            iVar61 = auVar37._12_4_ + iVar61;
            uVar49 = uVar49 + 0x20;
            auVar31 = vpmaddwd_avx(auVar30,auVar33);
            auVar37 = vpmaddwd_avx(auVar30,auVar34);
            iVar68 = auVar31._0_4_ + auVar63._0_4_;
            iVar75 = auVar31._4_4_ + auVar63._4_4_;
            iVar24 = auVar31._8_4_ + auVar63._8_4_;
            iVar27 = auVar31._12_4_ + auVar63._12_4_;
            auVar63 = ZEXT1664(CONCAT412(iVar27,CONCAT48(iVar24,CONCAT44(iVar75,iVar68))));
            auStack_d8._0_4_ = auVar76._0_4_;
            auStack_d8._4_4_ = auVar76._4_4_;
            auStack_d8._8_4_ = auVar76._8_4_;
            auStack_d8._12_4_ = auVar76._12_4_;
            iVar64 = iVar64 + auVar37._0_4_;
            iVar77 = iVar77 + auVar37._4_4_;
            iVar73 = iVar73 + auVar37._8_4_;
            iVar71 = iVar71 + auVar37._12_4_;
            auStack_d8._0_4_ = auStack_d8._0_4_ + auVar36._0_4_;
            auStack_d8._4_4_ = auStack_d8._4_4_ + auVar36._4_4_;
            auStack_d8._8_4_ = auStack_d8._8_4_ + auVar36._8_4_;
            auStack_d8._12_4_ = auStack_d8._12_4_ + auVar36._12_4_;
            auVar76 = ZEXT1664(CONCAT412(auStack_d8._12_4_,
                                         CONCAT48(auStack_d8._8_4_,
                                                  CONCAT44(auStack_d8._4_4_,auStack_d8._0_4_))));
          } while ((param_4 >> 4) << 5 != uVar49);
          auVar33._0_4_ = iVar64 + iVar54 + auStack_d8._0_4_ + iVar56;
          auVar33._4_4_ = iVar77 + iVar69 + auStack_d8._4_4_ + iVar65;
          auVar33._8_4_ = iVar73 + iVar70 + auStack_d8._8_4_ + iVar60;
          auVar33._12_4_ = iVar71 + iVar61 + auStack_d8._12_4_ + iVar67;
          auVar31 = vpshufd_avx(auVar33,0xee);
          auVar34._0_4_ = auVar33._0_4_ + auVar31._0_4_;
          auVar34._4_4_ = auVar33._4_4_ + auVar31._4_4_;
          auVar34._8_4_ = auVar33._8_4_ + auVar31._8_4_;
          auVar34._12_4_ = auVar33._12_4_ + auVar31._12_4_;
          auVar31 = vpshufd_avx(auVar34,0x55);
          uVar55 = auVar34._0_4_ + auVar31._0_4_;
          auVar35._0_4_ = iVar68 + iVar79 + iVar74 + iVar44;
          auVar35._4_4_ = iVar75 + iVar72 + iVar62 + iVar58;
          auVar35._8_4_ = iVar24 + iVar11 + iVar10 + iVar66;
          auVar35._12_4_ = iVar27 + iVar26 + iVar25 + iVar78;
          auVar31 = vpshufd_avx(auVar35,0xee);
          auVar36._0_4_ = auVar35._0_4_ + auVar31._0_4_;
          auVar36._4_4_ = auVar35._4_4_ + auVar31._4_4_;
          auVar36._8_4_ = auVar35._8_4_ + auVar31._8_4_;
          auVar36._12_4_ = auVar35._12_4_ + auVar31._12_4_;
          auVar31 = vpshufd_avx(auVar36,0x55);
          uVar42 = auVar36._0_4_ + auVar31._0_4_;
          if (uVar47 != param_4) {
            uVar49 = (ulong)uVar47;
            if ((param_4 & 0xc) == 0) goto code_r0x0039f7a0;
            goto code_r0x0039f6d3;
          }
        }
        iVar44 = (int)uVar42 >> 0x13;
        iVar56 = (int)uVar55 >> 0x13;
      }
      if ((int)param_8 < 1) {
        lVar51 = 0x200;
        lVar53 = 0x200;
      }
      else {
        if (param_8 < 4) {
          uVar55 = 0x40000;
          uVar42 = 0x40000;
          uVar49 = 0;
code_r0x0039fbb0:
          do {
            iVar54 = (int)*(short *)(param_5 + uVar49 * 2);
            uVar42 = uVar42 + *(short *)(*(long *)(param_6 + uVar49 * 8) + uVar43 * 2) * iVar54;
            uVar50 = uVar49 + 1;
            uVar55 = uVar55 + *(short *)(*(long *)(param_7 + uVar49 * 8) + uVar43 * 2) * iVar54;
            uVar49 = uVar50;
          } while (param_8 != uVar50);
        }
        else if (param_8 < 0x10) {
          uVar55 = 0x40000;
          uVar42 = 0x40000;
          uVar49 = 0;
code_r0x0039fadb:
          auVar59 = ZEXT464(uVar55);
          auVar57 = ZEXT464(uVar42);
          do {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + uVar49 * 2);
            auVar37 = vpmovsxwd_avx(auVar6);
            auVar31 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar49 * 8) + uVar43 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar49 * 8) + uVar43 * 2),2);
            lVar51 = uVar49 * 8;
            lVar53 = uVar49 * 8;
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar49 * 8) +
                                                 uVar43 * 2),4);
            lVar8 = uVar49 * 8;
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar49 * 8) +
                                                 uVar43 * 2),6);
            lVar48 = uVar49 * 8;
            uVar49 = uVar49 + 4;
            auVar31 = vpmaddwd_avx(auVar37,auVar31);
            auVar20._0_4_ = auVar31._0_4_ + auVar57._0_4_;
            auVar20._4_4_ = auVar31._4_4_ + auVar57._4_4_;
            auVar20._8_4_ = auVar31._8_4_ + auVar57._8_4_;
            auVar20._12_4_ = auVar31._12_4_ + auVar57._12_4_;
            auVar57 = ZEXT1664(auVar20);
            auVar31 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar51) + uVar43 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar53) + uVar43 * 2),2)
            ;
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + lVar8) + uVar43 * 2),4)
            ;
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + lVar48) + uVar43 * 2),6
                                 );
            auVar31 = vpmaddwd_avx(auVar31,auVar37);
            auVar21._0_4_ = auVar31._0_4_ + auVar59._0_4_;
            auVar21._4_4_ = auVar31._4_4_ + auVar59._4_4_;
            auVar21._8_4_ = auVar31._8_4_ + auVar59._8_4_;
            auVar21._12_4_ = auVar31._12_4_ + auVar59._12_4_;
            auVar59 = ZEXT1664(auVar21);
          } while (uVar45 != uVar49);
          auVar31 = vpshufd_avx(auVar21,0xee);
          auVar22._0_4_ = auVar21._0_4_ + auVar31._0_4_;
          auVar22._4_4_ = auVar21._4_4_ + auVar31._4_4_;
          auVar22._8_4_ = auVar21._8_4_ + auVar31._8_4_;
          auVar22._12_4_ = auVar21._12_4_ + auVar31._12_4_;
          auVar31 = vpshufd_avx(auVar22,0x55);
          uVar55 = auVar22._0_4_ + auVar31._0_4_;
          auVar31 = vpshufd_avx(auVar20,0xee);
          auVar23._0_4_ = auVar20._0_4_ + auVar31._0_4_;
          auVar23._4_4_ = auVar20._4_4_ + auVar31._4_4_;
          auVar23._8_4_ = auVar20._8_4_ + auVar31._8_4_;
          auVar23._12_4_ = auVar20._12_4_ + auVar31._12_4_;
          auVar31 = vpshufd_avx(auVar23,0x55);
          uVar42 = auVar23._0_4_ + auVar31._0_4_;
          uVar49 = (ulong)uVar45;
          if (uVar45 != param_8) goto code_r0x0039fbb0;
        }
        else {
          iVar66 = 0;
          iVar67 = 0;
          iVar68 = 0;
          iVar58 = 0;
          iVar60 = 0;
          iVar61 = 0;
          iVar62 = 0;
          uVar49 = 0;
          iVar65 = 0;
          iVar70 = 0;
          iVar71 = 0;
          iVar72 = 0;
          iVar69 = 0;
          iVar73 = 0;
          iVar74 = 0;
          iVar75 = 0;
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          auVar59 = ZEXT1664((undefined1  [16])0x0);
          auStack_d8 = (undefined1  [16])0x0;
          iVar64 = _UNK_005e48a0;
          iVar54 = _UNK_005e48a0;
          iVar77 = iVar66;
          iVar78 = iVar67;
          iVar79 = iVar68;
          do {
            auVar2._8_8_ = 0;
            auVar2._0_8_ = *(ulong *)(param_5 + uVar49);
            auVar33 = vpmovsxwd_avx(auVar2);
            auVar31 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar49 * 4) + uVar43 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar49 * 4) + uVar43 * 2),2);
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar49 * 4) +
                                                 uVar43 * 2),4);
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar49 * 4) +
                                                 uVar43 * 2),6);
            auVar37 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x20 + uVar49 * 4) + uVar43 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x28 + uVar49 * 4) + uVar43 * 2),2);
            auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x30 + uVar49 * 4) +
                                                 uVar43 * 2),4);
            auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x38 + uVar49 * 4) +
                                                 uVar43 * 2),6);
            auVar30 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x40 + uVar49 * 4) + uVar43 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x48 + uVar49 * 4) + uVar43 * 2),2);
            auVar32 = vpmaddwd_avx(auVar33,auVar31);
            auVar31 = vpinsrw_avx(auVar30,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x50 + uVar49 * 4) +
                                                 uVar43 * 2),4);
            iVar54 = auVar32._0_4_ + iVar54;
            iVar77 = auVar32._4_4_ + iVar77;
            iVar78 = auVar32._8_4_ + iVar78;
            iVar79 = auVar32._12_4_ + iVar79;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_5 + 8 + uVar49);
            auVar34 = vpmovsxwd_avx(auVar3);
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x58 + uVar49 * 4) +
                                                 uVar43 * 2),6);
            auVar30 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x60 + uVar49 * 4) + uVar43 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x68 + uVar49 * 4) + uVar43 * 2),2);
            auVar30 = vpinsrw_avx(auVar30,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x70 + uVar49 * 4) +
                                                 uVar43 * 2),4);
            auVar32 = vpmaddwd_avx(auVar34,auVar37);
            auVar37 = vpinsrw_avx(auVar30,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x78 + uVar49 * 4) +
                                                 uVar43 * 2),6);
            iVar10 = auVar32._0_4_ + auVar57._0_4_;
            iVar24 = auVar32._4_4_ + auVar57._4_4_;
            iVar26 = auVar32._8_4_ + auVar57._8_4_;
            iVar28 = auVar32._12_4_ + auVar57._12_4_;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_5 + 0x10 + uVar49);
            auVar35 = vpmovsxwd_avx(auVar4);
            auVar30 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + uVar49 * 4) + uVar43 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_7 + 8 + uVar49 * 4) + uVar43 * 2),2);
            auVar32 = vpmaddwd_avx(auVar35,auVar31);
            auVar31 = vpinsrw_avx(auVar30,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + uVar49 * 4) +
                                                 uVar43 * 2),4);
            iVar11 = auVar32._0_4_ + auVar59._0_4_;
            iVar25 = auVar32._4_4_ + auVar59._4_4_;
            iVar27 = auVar32._8_4_ + auVar59._8_4_;
            iVar29 = auVar32._12_4_ + auVar59._12_4_;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + 0x18 + uVar49);
            auVar36 = vpmovsxwd_avx(auVar5);
            auVar30 = vpmaddwd_avx(auVar36,auVar37);
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + uVar49 * 4) +
                                                 uVar43 * 2),6);
            auVar37 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x20 + uVar49 * 4) + uVar43 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x28 + uVar49 * 4) + uVar43 * 2),2);
            auStack_d8._0_4_ = auStack_d8._0_4_ + auVar30._0_4_;
            auStack_d8._4_4_ = auStack_d8._4_4_ + auVar30._4_4_;
            auStack_d8._8_4_ = auStack_d8._8_4_ + auVar30._8_4_;
            auStack_d8._12_4_ = auStack_d8._12_4_ + auVar30._12_4_;
            auVar57 = ZEXT1664(CONCAT412(iVar28,CONCAT48(iVar26,CONCAT44(iVar24,iVar10))));
            auVar59 = ZEXT1664(CONCAT412(iVar29,CONCAT48(iVar27,CONCAT44(iVar25,iVar11))));
            auVar30 = vpmaddwd_avx(auVar33,auVar31);
            auVar31 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x30 + uVar49 * 4) +
                                                 uVar43 * 2),4);
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x38 + uVar49 * 4) +
                                                 uVar43 * 2),6);
            auVar37 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x40 + uVar49 * 4) + uVar43 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x48 + uVar49 * 4) + uVar43 * 2),2);
            auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x50 + uVar49 * 4) +
                                                 uVar43 * 2),4);
            iVar64 = auVar30._0_4_ + iVar64;
            iVar66 = auVar30._4_4_ + iVar66;
            iVar67 = auVar30._8_4_ + iVar67;
            iVar68 = auVar30._12_4_ + iVar68;
            auVar37 = vpinsrw_avx(auVar37,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x58 + uVar49 * 4) +
                                                 uVar43 * 2),6);
            auVar30 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x60 + uVar49 * 4) + uVar43 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x68 + uVar49 * 4) + uVar43 * 2),2);
            lVar51 = uVar49 * 4;
            lVar53 = uVar49 * 4;
            auVar32 = vpmaddwd_avx(auVar31,auVar34);
            uVar49 = uVar49 + 0x20;
            auVar31 = vpinsrw_avx(auVar30,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x70 + lVar51) + uVar43 * 2),4
                                 );
            iVar58 = auVar32._0_4_ + iVar58;
            iVar60 = auVar32._4_4_ + iVar60;
            iVar61 = auVar32._8_4_ + iVar61;
            iVar62 = auVar32._12_4_ + iVar62;
            auVar31 = vpinsrw_avx(auVar31,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x78 + lVar53) + uVar43 * 2),6
                                 );
            auVar37 = vpmaddwd_avx(auVar35,auVar37);
            iVar65 = auVar37._0_4_ + iVar65;
            iVar70 = auVar37._4_4_ + iVar70;
            iVar71 = auVar37._8_4_ + iVar71;
            iVar72 = auVar37._12_4_ + iVar72;
            auVar31 = vpmaddwd_avx(auVar31,auVar36);
            iVar69 = iVar69 + auVar31._0_4_;
            iVar73 = iVar73 + auVar31._4_4_;
            iVar74 = iVar74 + auVar31._8_4_;
            iVar75 = iVar75 + auVar31._12_4_;
          } while ((param_8 >> 4) << 5 != uVar49);
          auVar16._0_4_ = iVar69 + iVar65 + iVar58 + iVar64;
          auVar16._4_4_ = iVar73 + iVar70 + iVar60 + iVar66;
          auVar16._8_4_ = iVar74 + iVar71 + iVar61 + iVar67;
          auVar16._12_4_ = iVar75 + iVar72 + iVar62 + iVar68;
          auVar31 = vpshufd_avx(auVar16,0xee);
          auVar17._0_4_ = auVar16._0_4_ + auVar31._0_4_;
          auVar17._4_4_ = auVar16._4_4_ + auVar31._4_4_;
          auVar17._8_4_ = auVar16._8_4_ + auVar31._8_4_;
          auVar17._12_4_ = auVar16._12_4_ + auVar31._12_4_;
          auVar31 = vpshufd_avx(auVar17,0x55);
          uVar55 = auVar17._0_4_ + auVar31._0_4_;
          auVar18._0_4_ = iVar11 + iVar54 + iVar10 + auStack_d8._0_4_;
          auVar18._4_4_ = iVar25 + iVar77 + iVar24 + auStack_d8._4_4_;
          auVar18._8_4_ = iVar27 + iVar78 + iVar26 + auStack_d8._8_4_;
          auVar18._12_4_ = iVar29 + iVar79 + iVar28 + auStack_d8._12_4_;
          auVar31 = vpshufd_avx(auVar18,0xee);
          auVar19._0_4_ = auVar18._0_4_ + auVar31._0_4_;
          auVar19._4_4_ = auVar18._4_4_ + auVar31._4_4_;
          auVar19._8_4_ = auVar18._8_4_ + auVar31._8_4_;
          auVar19._12_4_ = auVar18._12_4_ + auVar31._12_4_;
          auVar31 = vpshufd_avx(auVar19,0x55);
          uVar42 = auVar19._0_4_ + auVar31._0_4_;
          if (uVar41 != param_8) {
            uVar49 = (ulong)uVar41;
            if ((param_8 & 0xc) == 0) goto code_r0x0039fbb0;
            goto code_r0x0039fadb;
          }
        }
        lVar53 = (long)(((int)uVar55 >> 0x13) + 0x200);
        lVar51 = (long)(((int)uVar42 >> 0x13) + 0x200);
      }
      uVar49 = (ulong)((int)uVar43 * 2 & 6);
      lVar8 = *(long *)(param_1 + 0x2280 + lVar53 * 8);
      lVar52 = (long)*(int *)(param_1 + 0xe80 + lVar53 * 4) +
               *(long *)(param_1 + 0x4a80 + lVar51 * 8);
      lVar53 = (ulong)(byte)puVar38[uVar49 + uVar46] + (long)iVar44;
      bVar7 = *(byte *)(uVar46 + 0xf1aef1 + uVar49);
      lVar51 = *(long *)(param_1 + 0x7280 + lVar51 * 8);
      lVar48 = (ulong)(byte)puVar38[uVar49 + uVar46 + 1] + (long)iVar56;
      *(char *)(param_10 + uVar43 * 2) =
           *(char *)(lVar52 + lVar53) + *(char *)(lVar8 + lVar53) +
           *(char *)(lVar51 + (ulong)(byte)ff_dither_8x8_73[uVar49 + uVar46] + (long)iVar44);
      *(char *)(param_10 + 1 + uVar43 * 2) =
           *(char *)(lVar52 + lVar48) + *(char *)(lVar8 + lVar48) +
           *(char *)(lVar51 + (ulong)bVar7 + (long)iVar56);
      uVar43 = uVar43 + 1;
    } while (uVar43 != uVar39);
  }
  return;
}

