/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2y210le_X_c(undefined8 param_1,long param_2,long param_3,uint param_4,long param_5,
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
  undefined1 auVar9 [16];
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  int iVar27;
  int iVar29;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  int iVar28;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined2 uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  undefined2 uVar48;
  ulong uVar49;
  ulong uVar50;
  undefined2 uVar51;
  int iVar52;
  uint uVar53;
  ulong uVar54;
  int iVar56;
  int iVar57;
  undefined1 auVar55 [64];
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
  undefined1 auVar75 [64];
  int iVar76;
  int iVar77;
  undefined2 uStack_ac;
  undefined1 auStack_a8 [16];
  
  uVar42 = param_11 + 1 >> 1;
  if (0 < (int)uVar42) {
    uVar50 = 0;
    uVar43 = param_4 & 0x7ffffff0;
    uVar44 = param_4 & 0x7ffffffc;
    uVar45 = param_8 & 0x7ffffff0;
    uVar46 = param_8 & 0x7ffffffc;
    do {
      if ((int)param_4 < 1) {
        uVar41 = 0;
        uStack_ac = 0;
        if (0 < (int)param_8) goto code_r0x003bc35b;
code_r0x003bbf30:
        uVar51 = 0;
        uVar48 = 0;
      }
      else {
        if (param_4 < 4) {
          uVar47 = 0x10000;
          uVar53 = 0x10000;
          uVar54 = 0;
code_r0x003bc2e0:
          do {
            lVar12 = *(long *)(param_3 + uVar54 * 8);
            iVar52 = (int)*(short *)(param_2 + uVar54 * 2);
            uVar54 = uVar54 + 1;
            uVar53 = uVar53 + *(short *)(lVar12 + uVar50 * 4) * iVar52;
            uVar47 = uVar47 + *(short *)(lVar12 + 2 + uVar50 * 4) * iVar52;
          } while (param_4 != uVar54);
        }
        else if (param_4 < 0x10) {
          uVar47 = 0x10000;
          uVar53 = 0x10000;
          uVar54 = 0;
code_r0x003bc21d:
          auVar59 = ZEXT464(uVar47);
          auVar55 = ZEXT464(uVar53);
          do {
            lVar12 = *(long *)(param_3 + uVar54 * 8);
            lVar1 = *(long *)(param_3 + 8 + uVar54 * 8);
            lVar2 = *(long *)(param_3 + 0x10 + uVar54 * 8);
            lVar3 = *(long *)(param_3 + 0x18 + uVar54 * 8);
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_2 + uVar54 * 2);
            auVar40 = vpmovsxwd_avx(auVar4);
            uVar54 = uVar54 + 4;
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar12 + uVar50 * 4)),
                                  (uint)*(ushort *)(lVar1 + uVar50 * 4),2);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar2 + uVar50 * 4),4);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar3 + uVar50 * 4),6);
            auVar34 = vpmaddwd_avx(auVar40,auVar34);
            auVar15._0_4_ = auVar34._0_4_ + auVar55._0_4_;
            auVar15._4_4_ = auVar34._4_4_ + auVar55._4_4_;
            auVar15._8_4_ = auVar34._8_4_ + auVar55._8_4_;
            auVar15._12_4_ = auVar34._12_4_ + auVar55._12_4_;
            auVar55 = ZEXT1664(auVar15);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar12 + 2 + uVar50 * 4)),
                                  (uint)*(ushort *)(lVar1 + 2 + uVar50 * 4),2);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar2 + 2 + uVar50 * 4),4);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar3 + 2 + uVar50 * 4),6);
            auVar34 = vpmaddwd_avx(auVar34,auVar40);
            auVar16._0_4_ = auVar34._0_4_ + auVar59._0_4_;
            auVar16._4_4_ = auVar34._4_4_ + auVar59._4_4_;
            auVar16._8_4_ = auVar34._8_4_ + auVar59._8_4_;
            auVar16._12_4_ = auVar34._12_4_ + auVar59._12_4_;
            auVar59 = ZEXT1664(auVar16);
          } while (uVar44 != uVar54);
          auVar34 = vpshufd_avx(auVar16,0xee);
          auVar17._0_4_ = auVar16._0_4_ + auVar34._0_4_;
          auVar17._4_4_ = auVar16._4_4_ + auVar34._4_4_;
          auVar17._8_4_ = auVar16._8_4_ + auVar34._8_4_;
          auVar17._12_4_ = auVar16._12_4_ + auVar34._12_4_;
          auVar34 = vpshufd_avx(auVar17,0x55);
          uVar47 = auVar17._0_4_ + auVar34._0_4_;
          auVar34 = vpshufd_avx(auVar15,0xee);
          auVar18._0_4_ = auVar15._0_4_ + auVar34._0_4_;
          auVar18._4_4_ = auVar15._4_4_ + auVar34._4_4_;
          auVar18._8_4_ = auVar15._8_4_ + auVar34._8_4_;
          auVar18._12_4_ = auVar15._12_4_ + auVar34._12_4_;
          auVar34 = vpshufd_avx(auVar18,0x55);
          uVar53 = auVar18._0_4_ + auVar34._0_4_;
          uVar54 = (ulong)uVar44;
          if (uVar44 != param_4) goto code_r0x003bc2e0;
        }
        else {
          iVar65 = 0;
          iVar67 = 0;
          iVar69 = 0;
          auVar75 = ZEXT1264(ZEXT812(0));
          uVar54 = 0;
          iVar58 = 0;
          iVar66 = 0;
          iVar76 = 0;
          iVar72 = 0;
          iVar71 = 0;
          iVar60 = 0;
          iVar68 = 0;
          iVar77 = 0;
          auVar55 = ZEXT1664((undefined1  [16])0x0);
          auVar59 = ZEXT1664((undefined1  [16])0x0);
          auVar63 = ZEXT1664((undefined1  [16])0x0);
          iVar64 = _UNK_005e4a6c;
          iVar52 = _UNK_005e4a6c;
          iVar56 = iVar65;
          iVar57 = iVar67;
          iVar61 = iVar69;
          do {
            lVar12 = *(long *)(param_3 + uVar54 * 4);
            lVar1 = *(long *)(param_3 + 0x20 + uVar54 * 4);
            lVar2 = *(long *)(param_3 + 0x40 + uVar54 * 4);
            lVar3 = *(long *)(param_3 + 0x60 + uVar54 * 4);
            auVar34._8_8_ = 0;
            auVar34._0_8_ = *(ulong *)(param_2 + uVar54);
            auVar4 = vpmovsxwd_avx(auVar34);
            lVar10 = *(long *)(param_3 + 8 + uVar54 * 4);
            lVar11 = *(long *)(param_3 + 0x68 + uVar54 * 4);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar12 + uVar50 * 4)),
                                  (uint)*(ushort *)(lVar10 + uVar50 * 4),2);
            auVar40 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar12 + 2 + uVar50 * 4)),
                                  (uint)*(ushort *)(lVar10 + 2 + uVar50 * 4),2);
            lVar12 = *(long *)(param_3 + 0x10 + uVar54 * 4);
            lVar10 = *(long *)(param_3 + 0x28 + uVar54 * 4);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar3 + uVar50 * 4)),
                                  (uint)*(ushort *)(lVar11 + uVar50 * 4),2);
            auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar3 + 2 + uVar50 * 4)),
                                  (uint)*(ushort *)(lVar11 + 2 + uVar50 * 4),2);
            lVar3 = *(long *)(param_3 + 0x70 + uVar54 * 4);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar12 + uVar50 * 4),4);
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)(lVar12 + 2 + uVar50 * 4),4);
            lVar12 = *(long *)(param_3 + 0x18 + uVar54 * 4);
            auVar36 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar1 + uVar50 * 4)),
                                  (uint)*(ushort *)(lVar10 + uVar50 * 4),2);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar3 + uVar50 * 4),4);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar3 + 2 + uVar50 * 4),4);
            lVar3 = *(long *)(param_3 + 0x78 + uVar54 * 4);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)(lVar12 + uVar50 * 4),6);
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)(lVar12 + 2 + uVar50 * 4),6);
            auVar37 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar1 + 2 + uVar50 * 4)),
                                  (uint)*(ushort *)(lVar10 + 2 + uVar50 * 4),2);
            lVar12 = *(long *)(param_3 + 0x30 + uVar54 * 4);
            auVar38 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar3 + uVar50 * 4),6);
            auVar39 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar3 + 2 + uVar50 * 4),6);
            auVar33 = vpinsrw_avx(auVar36,(uint)*(ushort *)(lVar12 + uVar50 * 4),4);
            auVar35 = vpinsrw_avx(auVar37,(uint)*(ushort *)(lVar12 + 2 + uVar50 * 4),4);
            lVar12 = *(long *)(param_3 + 0x38 + uVar54 * 4);
            auVar36 = vpmaddwd_avx(auVar34,auVar4);
            auVar34 = vpinsrw_avx(auVar33,(uint)*(ushort *)(lVar12 + uVar50 * 4),6);
            auVar33 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar12 + 2 + uVar50 * 4),6);
            lVar12 = *(long *)(param_3 + 0x48 + uVar54 * 4);
            auVar37 = vpmaddwd_avx(auVar40,auVar4);
            iVar52 = auVar36._0_4_ + iVar52;
            iVar56 = auVar36._4_4_ + iVar56;
            iVar57 = auVar36._8_4_ + iVar57;
            iVar61 = auVar36._12_4_ + iVar61;
            auVar40._8_8_ = 0;
            auVar40._0_8_ = *(ulong *)(param_2 + 8 + uVar54);
            auVar4 = vpmovsxwd_avx(auVar40);
            auVar40 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar2 + uVar50 * 4)),
                                  (uint)*(ushort *)(lVar12 + uVar50 * 4),2);
            auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar2 + 2 + uVar50 * 4)),
                                  (uint)*(ushort *)(lVar12 + 2 + uVar50 * 4),2);
            lVar12 = *(long *)(param_3 + 0x50 + uVar54 * 4);
            iVar64 = auVar37._0_4_ + iVar64;
            iVar65 = auVar37._4_4_ + iVar65;
            iVar67 = auVar37._8_4_ + iVar67;
            iVar69 = auVar37._12_4_ + iVar69;
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)(lVar12 + uVar50 * 4),4);
            auVar35 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar12 + 2 + uVar50 * 4),4);
            lVar12 = *(long *)(param_3 + 0x58 + uVar54 * 4);
            auVar36 = vpmaddwd_avx(auVar4,auVar34);
            auVar34 = vpinsrw_avx(auVar40,(uint)*(ushort *)(lVar12 + uVar50 * 4),6);
            auVar40 = vpinsrw_avx(auVar35,(uint)*(ushort *)(lVar12 + 2 + uVar50 * 4),6);
            auVar37 = vpmaddwd_avx(auVar33,auVar4);
            iVar70 = auVar36._0_4_ + auVar55._0_4_;
            iVar74 = auVar36._4_4_ + auVar55._4_4_;
            iVar27 = auVar36._8_4_ + auVar55._8_4_;
            iVar30 = auVar36._12_4_ + auVar55._12_4_;
            auVar55 = ZEXT1664(CONCAT412(iVar30,CONCAT48(iVar27,CONCAT44(iVar74,iVar70))));
            auVar33._8_8_ = 0;
            auVar33._0_8_ = *(ulong *)(param_2 + 0x10 + uVar54);
            auVar33 = vpmovsxwd_avx(auVar33);
            auVar34 = vpmaddwd_avx(auVar33,auVar34);
            auVar40 = vpmaddwd_avx(auVar40,auVar33);
            iVar62 = auVar34._0_4_ + auVar59._0_4_;
            iVar13 = auVar34._4_4_ + auVar59._4_4_;
            iVar28 = auVar34._8_4_ + auVar59._8_4_;
            iVar31 = auVar34._12_4_ + auVar59._12_4_;
            auVar59 = ZEXT1664(CONCAT412(iVar31,CONCAT48(iVar28,CONCAT44(iVar13,iVar62))));
            auVar35._8_8_ = 0;
            auVar35._0_8_ = *(ulong *)(param_2 + 0x18 + uVar54);
            auVar33 = vpmovsxwd_avx(auVar35);
            iVar58 = auVar40._0_4_ + iVar58;
            iVar66 = auVar40._4_4_ + iVar66;
            iVar76 = auVar40._8_4_ + iVar76;
            iVar72 = auVar40._12_4_ + iVar72;
            uVar54 = uVar54 + 0x20;
            auVar34 = vpmaddwd_avx(auVar33,auVar38);
            auVar40 = vpmaddwd_avx(auVar33,auVar39);
            iVar73 = auVar34._0_4_ + auVar63._0_4_;
            iVar14 = auVar34._4_4_ + auVar63._4_4_;
            iVar29 = auVar34._8_4_ + auVar63._8_4_;
            iVar32 = auVar34._12_4_ + auVar63._12_4_;
            auVar63 = ZEXT1664(CONCAT412(iVar32,CONCAT48(iVar29,CONCAT44(iVar14,iVar73))));
            auStack_a8._0_4_ = auVar75._0_4_;
            auStack_a8._4_4_ = auVar75._4_4_;
            auStack_a8._8_4_ = auVar75._8_4_;
            auStack_a8._12_4_ = auVar75._12_4_;
            iVar71 = iVar71 + auVar40._0_4_;
            iVar60 = iVar60 + auVar40._4_4_;
            iVar68 = iVar68 + auVar40._8_4_;
            iVar77 = iVar77 + auVar40._12_4_;
            auStack_a8._0_4_ = auStack_a8._0_4_ + auVar37._0_4_;
            auStack_a8._4_4_ = auStack_a8._4_4_ + auVar37._4_4_;
            auStack_a8._8_4_ = auStack_a8._8_4_ + auVar37._8_4_;
            auStack_a8._12_4_ = auStack_a8._12_4_ + auVar37._12_4_;
            auVar75 = ZEXT1664(CONCAT412(auStack_a8._12_4_,
                                         CONCAT48(auStack_a8._8_4_,
                                                  CONCAT44(auStack_a8._4_4_,auStack_a8._0_4_))));
          } while ((param_4 >> 4) << 5 != uVar54);
          auVar36._0_4_ = iVar71 + iVar58 + auStack_a8._0_4_ + iVar64;
          auVar36._4_4_ = iVar60 + iVar66 + auStack_a8._4_4_ + iVar65;
          auVar36._8_4_ = iVar68 + iVar76 + auStack_a8._8_4_ + iVar67;
          auVar36._12_4_ = iVar77 + iVar72 + auStack_a8._12_4_ + iVar69;
          auVar34 = vpshufd_avx(auVar36,0xee);
          auVar37._0_4_ = auVar36._0_4_ + auVar34._0_4_;
          auVar37._4_4_ = auVar36._4_4_ + auVar34._4_4_;
          auVar37._8_4_ = auVar36._8_4_ + auVar34._8_4_;
          auVar37._12_4_ = auVar36._12_4_ + auVar34._12_4_;
          auVar34 = vpshufd_avx(auVar37,0x55);
          uVar47 = auVar37._0_4_ + auVar34._0_4_;
          auVar38._0_4_ = iVar73 + iVar62 + iVar70 + iVar52;
          auVar38._4_4_ = iVar14 + iVar13 + iVar74 + iVar56;
          auVar38._8_4_ = iVar29 + iVar28 + iVar27 + iVar57;
          auVar38._12_4_ = iVar32 + iVar31 + iVar30 + iVar61;
          auVar34 = vpshufd_avx(auVar38,0xee);
          auVar39._0_4_ = auVar38._0_4_ + auVar34._0_4_;
          auVar39._4_4_ = auVar38._4_4_ + auVar34._4_4_;
          auVar39._8_4_ = auVar38._8_4_ + auVar34._8_4_;
          auVar39._12_4_ = auVar38._12_4_ + auVar34._12_4_;
          auVar34 = vpshufd_avx(auVar39,0x55);
          uVar53 = auVar39._0_4_ + auVar34._0_4_;
          if (uVar43 != param_4) {
            uVar54 = (ulong)uVar43;
            if ((param_4 & 0xc) == 0) goto code_r0x003bc2e0;
            goto code_r0x003bc21d;
          }
        }
        uVar53 = ~((int)uVar53 >> 0x1f) & (int)uVar53 >> 0x11;
        if (0x3fe < (int)uVar53) {
          uVar53 = 0x3ff;
        }
        uVar47 = ~((int)uVar47 >> 0x1f) & (int)uVar47 >> 0x11;
        uStack_ac = (undefined2)(uVar53 << 6);
        if (0x3fe < (int)uVar47) {
          uVar47 = 0x3ff;
        }
        uVar41 = (undefined2)(uVar47 << 6);
        if ((int)param_8 < 1) goto code_r0x003bbf30;
code_r0x003bc35b:
        if (param_8 < 4) {
          uVar47 = 0x10000;
          uVar53 = 0x10000;
          uVar54 = 0;
code_r0x003bc730:
          do {
            iVar52 = (int)*(short *)(param_5 + uVar54 * 2);
            uVar53 = uVar53 + *(short *)(*(long *)(param_6 + uVar54 * 8) + uVar50 * 2) * iVar52;
            uVar49 = uVar54 + 1;
            uVar47 = uVar47 + *(short *)(*(long *)(param_7 + uVar54 * 8) + uVar50 * 2) * iVar52;
            uVar54 = uVar49;
          } while (param_8 != uVar49);
        }
        else if (param_8 < 0x10) {
          uVar47 = 0x10000;
          uVar53 = 0x10000;
          uVar54 = 0;
code_r0x003bc65d:
          auVar59 = ZEXT464(uVar47);
          auVar55 = ZEXT464(uVar53);
          do {
            auVar9._8_8_ = 0;
            auVar9._0_8_ = *(ulong *)(param_5 + uVar54 * 2);
            auVar40 = vpmovsxwd_avx(auVar9);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar54 * 8) + uVar50 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar54 * 8) + uVar50 * 2),2);
            lVar12 = uVar54 * 8;
            lVar1 = uVar54 * 8;
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar54 * 8) +
                                                 uVar50 * 2),4);
            lVar2 = uVar54 * 8;
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar54 * 8) +
                                                 uVar50 * 2),6);
            lVar3 = uVar54 * 8;
            uVar54 = uVar54 + 4;
            auVar34 = vpmaddwd_avx(auVar40,auVar34);
            auVar23._0_4_ = auVar34._0_4_ + auVar55._0_4_;
            auVar23._4_4_ = auVar34._4_4_ + auVar55._4_4_;
            auVar23._8_4_ = auVar34._8_4_ + auVar55._8_4_;
            auVar23._12_4_ = auVar34._12_4_ + auVar55._12_4_;
            auVar55 = ZEXT1664(auVar23);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar12) + uVar50 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar1) + uVar50 * 2),2);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + lVar3) + uVar50 * 2),4)
            ;
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + lVar2) + uVar50 * 2),6)
            ;
            auVar34 = vpmaddwd_avx(auVar34,auVar40);
            auVar24._0_4_ = auVar34._0_4_ + auVar59._0_4_;
            auVar24._4_4_ = auVar34._4_4_ + auVar59._4_4_;
            auVar24._8_4_ = auVar34._8_4_ + auVar59._8_4_;
            auVar24._12_4_ = auVar34._12_4_ + auVar59._12_4_;
            auVar59 = ZEXT1664(auVar24);
          } while (uVar46 != uVar54);
          auVar34 = vpshufd_avx(auVar24,0xee);
          auVar25._0_4_ = auVar24._0_4_ + auVar34._0_4_;
          auVar25._4_4_ = auVar24._4_4_ + auVar34._4_4_;
          auVar25._8_4_ = auVar24._8_4_ + auVar34._8_4_;
          auVar25._12_4_ = auVar24._12_4_ + auVar34._12_4_;
          auVar34 = vpshufd_avx(auVar25,0x55);
          uVar47 = auVar25._0_4_ + auVar34._0_4_;
          auVar34 = vpshufd_avx(auVar23,0xee);
          auVar26._0_4_ = auVar23._0_4_ + auVar34._0_4_;
          auVar26._4_4_ = auVar23._4_4_ + auVar34._4_4_;
          auVar26._8_4_ = auVar23._8_4_ + auVar34._8_4_;
          auVar26._12_4_ = auVar23._12_4_ + auVar34._12_4_;
          auVar34 = vpshufd_avx(auVar26,0x55);
          uVar53 = auVar26._0_4_ + auVar34._0_4_;
          uVar54 = (ulong)uVar46;
          if (uVar46 != param_8) goto code_r0x003bc730;
        }
        else {
          iVar66 = 0;
          iVar68 = 0;
          iVar70 = 0;
          iVar58 = 0;
          iVar60 = 0;
          iVar61 = 0;
          iVar62 = 0;
          uVar54 = 0;
          iVar71 = 0;
          iVar57 = 0;
          iVar69 = 0;
          iVar73 = 0;
          iVar56 = 0;
          iVar67 = 0;
          iVar72 = 0;
          iVar74 = 0;
          auVar55 = ZEXT1664((undefined1  [16])0x0);
          auVar59 = ZEXT1664((undefined1  [16])0x0);
          auStack_a8 = (undefined1  [16])0x0;
          iVar64 = _UNK_005e4a6c;
          iVar52 = _UNK_005e4a6c;
          iVar65 = iVar66;
          iVar76 = iVar68;
          iVar77 = iVar70;
          do {
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + uVar54);
            auVar36 = vpmovsxwd_avx(auVar5);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar54 * 4) + uVar50 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar54 * 4) + uVar50 * 2),2);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar54 * 4) +
                                                 uVar50 * 2),4);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar54 * 4) +
                                                 uVar50 * 2),6);
            auVar40 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x20 + uVar54 * 4) + uVar50 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x28 + uVar54 * 4) + uVar50 * 2),2);
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x30 + uVar54 * 4) +
                                                 uVar50 * 2),4);
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x38 + uVar54 * 4) +
                                                 uVar50 * 2),6);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x40 + uVar54 * 4) + uVar50 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x48 + uVar54 * 4) + uVar50 * 2),2);
            auVar35 = vpmaddwd_avx(auVar36,auVar34);
            auVar34 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x50 + uVar54 * 4) +
                                                 uVar50 * 2),4);
            iVar52 = auVar35._0_4_ + iVar52;
            iVar65 = auVar35._4_4_ + iVar65;
            iVar76 = auVar35._8_4_ + iVar76;
            iVar77 = auVar35._12_4_ + iVar77;
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + 8 + uVar54);
            auVar37 = vpmovsxwd_avx(auVar6);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x58 + uVar54 * 4) +
                                                 uVar50 * 2),6);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x60 + uVar54 * 4) + uVar50 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x68 + uVar54 * 4) + uVar50 * 2),2);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x70 + uVar54 * 4) +
                                                 uVar50 * 2),4);
            auVar35 = vpmaddwd_avx(auVar37,auVar40);
            auVar40 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x78 + uVar54 * 4) +
                                                 uVar50 * 2),6);
            iVar13 = auVar35._0_4_ + auVar55._0_4_;
            iVar27 = auVar35._4_4_ + auVar55._4_4_;
            iVar29 = auVar35._8_4_ + auVar55._8_4_;
            iVar31 = auVar35._12_4_ + auVar55._12_4_;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + 0x10 + uVar54);
            auVar38 = vpmovsxwd_avx(auVar7);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + uVar54 * 4) + uVar50 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_7 + 8 + uVar54 * 4) + uVar50 * 2),2);
            auVar35 = vpmaddwd_avx(auVar38,auVar34);
            auVar34 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + uVar54 * 4) +
                                                 uVar50 * 2),4);
            iVar14 = auVar35._0_4_ + auVar59._0_4_;
            iVar28 = auVar35._4_4_ + auVar59._4_4_;
            iVar30 = auVar35._8_4_ + auVar59._8_4_;
            iVar32 = auVar35._12_4_ + auVar59._12_4_;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_5 + 0x18 + uVar54);
            auVar39 = vpmovsxwd_avx(auVar8);
            auVar33 = vpmaddwd_avx(auVar39,auVar40);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + uVar54 * 4) +
                                                 uVar50 * 2),6);
            auVar40 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x20 + uVar54 * 4) + uVar50 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x28 + uVar54 * 4) + uVar50 * 2),2);
            auStack_a8._0_4_ = auStack_a8._0_4_ + auVar33._0_4_;
            auStack_a8._4_4_ = auStack_a8._4_4_ + auVar33._4_4_;
            auStack_a8._8_4_ = auStack_a8._8_4_ + auVar33._8_4_;
            auStack_a8._12_4_ = auStack_a8._12_4_ + auVar33._12_4_;
            auVar55 = ZEXT1664(CONCAT412(iVar31,CONCAT48(iVar29,CONCAT44(iVar27,iVar13))));
            auVar59 = ZEXT1664(CONCAT412(iVar32,CONCAT48(iVar30,CONCAT44(iVar28,iVar14))));
            auVar33 = vpmaddwd_avx(auVar36,auVar34);
            auVar34 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x30 + uVar54 * 4) +
                                                 uVar50 * 2),4);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x38 + uVar54 * 4) +
                                                 uVar50 * 2),6);
            auVar40 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x40 + uVar54 * 4) + uVar50 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x48 + uVar54 * 4) + uVar50 * 2),2);
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x50 + uVar54 * 4) +
                                                 uVar50 * 2),4);
            iVar64 = auVar33._0_4_ + iVar64;
            iVar66 = auVar33._4_4_ + iVar66;
            iVar68 = auVar33._8_4_ + iVar68;
            iVar70 = auVar33._12_4_ + iVar70;
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x58 + uVar54 * 4) +
                                                 uVar50 * 2),6);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x60 + uVar54 * 4) + uVar50 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x68 + uVar54 * 4) + uVar50 * 2),2);
            lVar12 = uVar54 * 4;
            lVar1 = uVar54 * 4;
            auVar35 = vpmaddwd_avx(auVar34,auVar37);
            uVar54 = uVar54 + 0x20;
            auVar34 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x70 + lVar12) + uVar50 * 2),4
                                 );
            iVar58 = auVar35._0_4_ + iVar58;
            iVar60 = auVar35._4_4_ + iVar60;
            iVar61 = auVar35._8_4_ + iVar61;
            iVar62 = auVar35._12_4_ + iVar62;
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x78 + lVar1) + uVar50 * 2),6)
            ;
            auVar40 = vpmaddwd_avx(auVar38,auVar40);
            iVar71 = auVar40._0_4_ + iVar71;
            iVar57 = auVar40._4_4_ + iVar57;
            iVar69 = auVar40._8_4_ + iVar69;
            iVar73 = auVar40._12_4_ + iVar73;
            auVar34 = vpmaddwd_avx(auVar34,auVar39);
            iVar56 = iVar56 + auVar34._0_4_;
            iVar67 = iVar67 + auVar34._4_4_;
            iVar72 = iVar72 + auVar34._8_4_;
            iVar74 = iVar74 + auVar34._12_4_;
          } while ((param_8 >> 4) << 5 != uVar54);
          auVar19._0_4_ = iVar56 + iVar71 + iVar58 + iVar64;
          auVar19._4_4_ = iVar67 + iVar57 + iVar60 + iVar66;
          auVar19._8_4_ = iVar72 + iVar69 + iVar61 + iVar68;
          auVar19._12_4_ = iVar74 + iVar73 + iVar62 + iVar70;
          auVar34 = vpshufd_avx(auVar19,0xee);
          auVar20._0_4_ = auVar19._0_4_ + auVar34._0_4_;
          auVar20._4_4_ = auVar19._4_4_ + auVar34._4_4_;
          auVar20._8_4_ = auVar19._8_4_ + auVar34._8_4_;
          auVar20._12_4_ = auVar19._12_4_ + auVar34._12_4_;
          auVar34 = vpshufd_avx(auVar20,0x55);
          uVar47 = auVar20._0_4_ + auVar34._0_4_;
          auVar21._0_4_ = iVar14 + iVar52 + iVar13 + auStack_a8._0_4_;
          auVar21._4_4_ = iVar28 + iVar65 + iVar27 + auStack_a8._4_4_;
          auVar21._8_4_ = iVar30 + iVar76 + iVar29 + auStack_a8._8_4_;
          auVar21._12_4_ = iVar32 + iVar77 + iVar31 + auStack_a8._12_4_;
          auVar34 = vpshufd_avx(auVar21,0xee);
          auVar22._0_4_ = auVar21._0_4_ + auVar34._0_4_;
          auVar22._4_4_ = auVar21._4_4_ + auVar34._4_4_;
          auVar22._8_4_ = auVar21._8_4_ + auVar34._8_4_;
          auVar22._12_4_ = auVar21._12_4_ + auVar34._12_4_;
          auVar34 = vpshufd_avx(auVar22,0x55);
          uVar53 = auVar22._0_4_ + auVar34._0_4_;
          if (uVar45 != param_8) {
            uVar54 = (ulong)uVar45;
            if ((param_8 & 0xc) == 0) goto code_r0x003bc730;
            goto code_r0x003bc65d;
          }
        }
        uVar53 = ~((int)uVar53 >> 0x1f) & (int)uVar53 >> 0x11;
        if (0x3fe < (int)uVar53) {
          uVar53 = 0x3ff;
        }
        uVar47 = ~((int)uVar47 >> 0x1f) & (int)uVar47 >> 0x11;
        uVar51 = (undefined2)(uVar53 << 6);
        if (0x3fe < (int)uVar47) {
          uVar47 = 0x3ff;
        }
        uVar48 = (undefined2)(uVar47 << 6);
      }
      *(undefined2 *)(param_10 + uVar50 * 8) = uStack_ac;
      *(undefined2 *)(param_10 + 2 + uVar50 * 8) = uVar51;
      *(undefined2 *)(param_10 + 4 + uVar50 * 8) = uVar41;
      *(undefined2 *)(param_10 + 6 + uVar50 * 8) = uVar48;
      uVar50 = uVar50 + 1;
    } while (uVar50 != uVar42);
  }
  return;
}

