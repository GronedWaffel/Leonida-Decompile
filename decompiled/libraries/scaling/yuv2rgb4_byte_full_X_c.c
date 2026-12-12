/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2rgb4_byte_full_X_c
               (long param_1,long param_2,long param_3,uint param_4,long param_5,long param_6,
               long param_7,uint param_8,undefined8 param_9,char *param_10,uint param_11,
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
  int iVar19;
  int iVar22;
  int iVar27;
  undefined1 auVar10 [16];
  int iVar20;
  int iVar21;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  uint uVar41;
  uint uVar42;
  ulong uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  int iVar48;
  uint uVar49;
  ulong uVar50;
  uint uVar51;
  ulong uVar52;
  char cVar53;
  int iVar54;
  uint uVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  uint uVar59;
  uint uVar60;
  int iVar61;
  int iVar62;
  int iVar64;
  int iVar65;
  int iVar66;
  undefined1 auVar63 [64];
  int iVar68;
  int iVar69;
  int iVar70;
  undefined1 auVar67 [64];
  int iVar71;
  int iVar72;
  int iVar73;
  undefined1 auVar74 [64];
  undefined1 auVar75 [64];
  undefined1 auVar76 [64];
  ulong uStack_e8;
  undefined1 auStack_d8 [16];
  
  if ((int)param_11 < 1) {
    iVar58 = 0;
    iVar62 = 0;
    iVar57 = 0;
    uStack_e8 = 0;
  }
  else {
    uStack_e8 = (ulong)param_11;
    iVar57 = 0;
    iVar62 = 0;
    iVar58 = 0;
    iVar54 = param_12 * 0xec;
    uVar44 = param_12 * 0xed;
    uVar41 = param_4 & 0x7ffffffc;
    uVar59 = param_4 & 0x7ffffff0;
    uVar45 = param_8 & 0x7ffffffc;
    uVar42 = param_8 & 0x7ffffff0;
    uVar43 = 0;
    do {
      iVar48 = 0;
      if (0 < (int)param_4) {
        if (param_4 < 4) {
          uVar47 = 0x200;
          uVar52 = 0;
code_r0x0036f790:
          do {
            uVar50 = uVar52 + 1;
            uVar47 = uVar47 + (int)*(short *)(param_2 + uVar52 * 2) *
                              (int)*(short *)(*(long *)(param_3 + uVar52 * 8) + uVar43 * 2);
            uVar52 = uVar50;
          } while (param_4 != uVar50);
        }
        else if (param_4 < 0x10) {
          uVar47 = 0x200;
          uVar52 = 0;
code_r0x0036f70e:
          auVar63 = ZEXT464(uVar47);
          do {
            lVar7 = uVar52 * 8;
            lVar8 = uVar52 * 8;
            lVar9 = uVar52 * 8;
            lVar1 = uVar52 * 8;
            auVar37._8_8_ = 0;
            auVar37._0_8_ = *(ulong *)(param_2 + uVar52 * 2);
            auVar40 = vpmovzxwd_avx(auVar37);
            uVar52 = uVar52 + 4;
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + lVar7) + uVar43 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_3 + 8 + lVar8) + uVar43 * 2),2);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x10 + lVar9) + uVar43 * 2),4)
            ;
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x18 + lVar1) + uVar43 * 2),6)
            ;
            auVar34 = vpmaddwd_avx(auVar40,auVar34);
            auVar38._0_4_ = auVar34._0_4_ + auVar63._0_4_;
            auVar38._4_4_ = auVar34._4_4_ + auVar63._4_4_;
            auVar38._8_4_ = auVar34._8_4_ + auVar63._8_4_;
            auVar38._12_4_ = auVar34._12_4_ + auVar63._12_4_;
            auVar63 = ZEXT1664(auVar38);
          } while (uVar41 != uVar52);
          auVar34 = vpshufd_avx(auVar38,0xee);
          auVar39._0_4_ = auVar38._0_4_ + auVar34._0_4_;
          auVar39._4_4_ = auVar38._4_4_ + auVar34._4_4_;
          auVar39._8_4_ = auVar38._8_4_ + auVar34._8_4_;
          auVar39._12_4_ = auVar38._12_4_ + auVar34._12_4_;
          auVar34 = vpshufd_avx(auVar39,0x55);
          uVar47 = auVar39._0_4_ + auVar34._0_4_;
          uVar52 = (ulong)uVar41;
          if (uVar41 != param_4) goto code_r0x0036f790;
        }
        else {
          iVar68 = 0;
          iVar69 = 0;
          iVar70 = 0;
          iVar61 = 0;
          iVar64 = 0;
          iVar65 = 0;
          iVar66 = 0;
          uVar52 = 0;
          auVar63 = ZEXT1664((undefined1  [16])0x0);
          iVar56 = 0;
          iVar71 = 0;
          iVar72 = 0;
          iVar73 = 0;
          iVar48 = _UNK_005e4870;
          do {
            auVar34._8_8_ = 0;
            auVar34._0_8_ = *(ulong *)(param_2 + uVar52);
            auVar32 = vpmovzxwd_avx(auVar34);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + uVar52 * 4) + uVar43 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_3 + 8 + uVar52 * 4) + uVar43 * 2),2);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x10 + uVar52 * 4) +
                                                 uVar43 * 2),4);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x18 + uVar52 * 4) +
                                                 uVar43 * 2),6);
            auVar40 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_3 + 0x20 + uVar52 * 4) + uVar43 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_3 + 0x28 + uVar52 * 4) + uVar43 * 2),2);
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x30 + uVar52 * 4) +
                                                 uVar43 * 2),4);
            auVar33 = vpmaddwd_avx(auVar32,auVar34);
            auVar34 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x38 + uVar52 * 4) +
                                                 uVar43 * 2),6);
            auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_3 + 0x40 + uVar52 * 4) + uVar43 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_3 + 0x48 + uVar52 * 4) + uVar43 * 2),2);
            iVar48 = auVar33._0_4_ + iVar48;
            iVar68 = auVar33._4_4_ + iVar68;
            iVar69 = auVar33._8_4_ + iVar69;
            iVar70 = auVar33._12_4_ + iVar70;
            auVar40._8_8_ = 0;
            auVar40._0_8_ = *(ulong *)(param_2 + 8 + uVar52);
            auVar33 = vpmovzxwd_avx(auVar40);
            auVar40 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x50 + uVar52 * 4) +
                                                 uVar43 * 2),4);
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x58 + uVar52 * 4) +
                                                 uVar43 * 2),6);
            auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_3 + 0x60 + uVar52 * 4) + uVar43 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_3 + 0x68 + uVar52 * 4) + uVar43 * 2),2);
            auVar33 = vpmaddwd_avx(auVar33,auVar34);
            auVar34 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x70 + uVar52 * 4) +
                                                 uVar43 * 2),4);
            iVar61 = auVar33._0_4_ + iVar61;
            iVar64 = auVar33._4_4_ + iVar64;
            iVar65 = auVar33._8_4_ + iVar65;
            iVar66 = auVar33._12_4_ + iVar66;
            auVar32._8_8_ = 0;
            auVar32._0_8_ = *(ulong *)(param_2 + 0x10 + uVar52);
            auVar32 = vpmovzxwd_avx(auVar32);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x78 + uVar52 * 4) +
                                                 uVar43 * 2),6);
            auVar40 = vpmaddwd_avx(auVar40,auVar32);
            iVar19 = auVar40._0_4_ + auVar63._0_4_;
            iVar20 = auVar40._4_4_ + auVar63._4_4_;
            iVar21 = auVar40._8_4_ + auVar63._8_4_;
            iVar22 = auVar40._12_4_ + auVar63._12_4_;
            auVar63 = ZEXT1664(CONCAT412(iVar22,CONCAT48(iVar21,CONCAT44(iVar20,iVar19))));
            auVar33._8_8_ = 0;
            auVar33._0_8_ = *(ulong *)(param_2 + 0x18 + uVar52);
            auVar40 = vpmovzxwd_avx(auVar33);
            uVar52 = uVar52 + 0x20;
            auVar34 = vpmaddwd_avx(auVar34,auVar40);
            iVar56 = auVar34._0_4_ + iVar56;
            iVar71 = auVar34._4_4_ + iVar71;
            iVar72 = auVar34._8_4_ + iVar72;
            iVar73 = auVar34._12_4_ + iVar73;
          } while ((param_4 >> 4) << 5 != uVar52);
          auVar35._0_4_ = iVar56 + iVar19 + iVar61 + iVar48;
          auVar35._4_4_ = iVar71 + iVar20 + iVar64 + iVar68;
          auVar35._8_4_ = iVar72 + iVar21 + iVar65 + iVar69;
          auVar35._12_4_ = iVar73 + iVar22 + iVar66 + iVar70;
          auVar34 = vpshufd_avx(auVar35,0xee);
          auVar36._0_4_ = auVar35._0_4_ + auVar34._0_4_;
          auVar36._4_4_ = auVar35._4_4_ + auVar34._4_4_;
          auVar36._8_4_ = auVar35._8_4_ + auVar34._8_4_;
          auVar36._12_4_ = auVar35._12_4_ + auVar34._12_4_;
          auVar34 = vpshufd_avx(auVar36,0x55);
          uVar47 = auVar36._0_4_ + auVar34._0_4_;
          if (uVar59 != param_4) {
            uVar52 = (ulong)uVar59;
            if ((param_4 & 0xc) == 0) goto code_r0x0036f790;
            goto code_r0x0036f70e;
          }
        }
        iVar48 = (int)uVar47 >> 10;
      }
      if ((int)param_8 < 1) {
        iVar56 = -0x10000;
        iVar61 = -0x10000;
      }
      else {
        if (param_8 < 4) {
          uVar47 = 0xfc000200;
          uVar55 = 0xfc000200;
          uVar52 = 0;
code_r0x0036fb80:
          do {
            iVar61 = (int)*(short *)(param_5 + uVar52 * 2);
            uVar55 = uVar55 + *(short *)(*(long *)(param_6 + uVar52 * 8) + uVar43 * 2) * iVar61;
            uVar50 = uVar52 + 1;
            uVar47 = uVar47 + *(short *)(*(long *)(param_7 + uVar52 * 8) + uVar43 * 2) * iVar61;
            uVar52 = uVar50;
          } while (param_8 != uVar50);
        }
        else if (param_8 < 0x10) {
          uVar47 = 0xfc000200;
          uVar55 = 0xfc000200;
          uVar52 = 0;
code_r0x0036faa7:
          auVar67 = ZEXT464(uVar47);
          auVar63 = ZEXT464(uVar55);
          do {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + uVar52 * 2);
            auVar40 = vpmovsxwd_avx(auVar6);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar52 * 8) + uVar43 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar52 * 8) + uVar43 * 2),2);
            lVar7 = uVar52 * 8;
            lVar8 = uVar52 * 8;
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar52 * 8) +
                                                 uVar43 * 2),4);
            lVar9 = uVar52 * 8;
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar52 * 8) +
                                                 uVar43 * 2),6);
            lVar1 = uVar52 * 8;
            uVar52 = uVar52 + 4;
            auVar34 = vpmaddwd_avx(auVar40,auVar34);
            auVar15._0_4_ = auVar34._0_4_ + auVar63._0_4_;
            auVar15._4_4_ = auVar34._4_4_ + auVar63._4_4_;
            auVar15._8_4_ = auVar34._8_4_ + auVar63._8_4_;
            auVar15._12_4_ = auVar34._12_4_ + auVar63._12_4_;
            auVar63 = ZEXT1664(auVar15);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar7) + uVar43 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar8) + uVar43 * 2),2);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + lVar9) + uVar43 * 2),4)
            ;
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + lVar1) + uVar43 * 2),6)
            ;
            auVar34 = vpmaddwd_avx(auVar34,auVar40);
            auVar16._0_4_ = auVar34._0_4_ + auVar67._0_4_;
            auVar16._4_4_ = auVar34._4_4_ + auVar67._4_4_;
            auVar16._8_4_ = auVar34._8_4_ + auVar67._8_4_;
            auVar16._12_4_ = auVar34._12_4_ + auVar67._12_4_;
            auVar67 = ZEXT1664(auVar16);
          } while (uVar45 != uVar52);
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
          uVar55 = auVar18._0_4_ + auVar34._0_4_;
          uVar52 = (ulong)uVar45;
          if (uVar45 != param_8) goto code_r0x0036fb80;
        }
        else {
          auVar63 = ZEXT464(_UNK_005e49c4);
          auStack_d8._0_12_ = ZEXT812(0);
          auStack_d8._12_4_ = 0;
          auVar67 = ZEXT1664((undefined1  [16])0x0);
          uVar52 = 0;
          auVar75 = ZEXT1664((undefined1  [16])0x0);
          auVar76 = ZEXT1664((undefined1  [16])0x0);
          iVar61 = 0;
          iVar56 = 0;
          iVar68 = 0;
          iVar64 = 0;
          auVar74 = ZEXT1664((undefined1  [16])0x0);
          auVar34 = ZEXT416(_UNK_005e49c4);
          do {
            auVar2._8_8_ = 0;
            auVar2._0_8_ = *(ulong *)(param_5 + uVar52);
            auVar36 = vpmovsxwd_avx(auVar2);
            auVar40 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar52 * 4) + uVar43 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar52 * 4) + uVar43 * 2),2);
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar52 * 4) +
                                                 uVar43 * 2),4);
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar52 * 4) +
                                                 uVar43 * 2),6);
            auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x20 + uVar52 * 4) + uVar43 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x28 + uVar52 * 4) + uVar43 * 2),2);
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x30 + uVar52 * 4) +
                                                 uVar43 * 2),4);
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x38 + uVar52 * 4) +
                                                 uVar43 * 2),6);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x40 + uVar52 * 4) + uVar43 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x48 + uVar52 * 4) + uVar43 * 2),2);
            auVar35 = vpmaddwd_avx(auVar40,auVar36);
            auVar40 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x50 + uVar52 * 4) +
                                                 uVar43 * 2),4);
            iVar71 = auVar35._0_4_ + auVar63._0_4_;
            iVar66 = auVar35._4_4_ + auVar63._4_4_;
            iVar22 = auVar35._8_4_ + auVar63._8_4_;
            iVar27 = auVar35._12_4_ + auVar63._12_4_;
            auVar63 = ZEXT1664(CONCAT412(iVar27,CONCAT48(iVar22,CONCAT44(iVar66,iVar71))));
            auVar3._8_8_ = 0;
            auVar3._0_8_ = *(ulong *)(param_5 + 8 + uVar52);
            auVar37 = vpmovsxwd_avx(auVar3);
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x58 + uVar52 * 4) +
                                                 uVar43 * 2),6);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x60 + uVar52 * 4) + uVar43 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x68 + uVar52 * 4) + uVar43 * 2),2);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x70 + uVar52 * 4) +
                                                 uVar43 * 2),4);
            auVar35 = vpmaddwd_avx(auVar37,auVar32);
            auVar32 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x78 + uVar52 * 4) +
                                                 uVar43 * 2),6);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + uVar52 * 4) + uVar43 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_7 + 8 + uVar52 * 4) + uVar43 * 2),2);
            auStack_d8._0_4_ = auVar35._0_4_ + auStack_d8._0_4_;
            auStack_d8._4_4_ = auVar35._4_4_ + auStack_d8._4_4_;
            auStack_d8._8_4_ = auVar35._8_4_ + auStack_d8._8_4_;
            auStack_d8._12_4_ = auVar35._12_4_ + auStack_d8._12_4_;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = *(ulong *)(param_5 + 0x10 + uVar52);
            auVar38 = vpmovsxwd_avx(auVar4);
            auVar35 = vpmaddwd_avx(auVar38,auVar40);
            auVar40 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + uVar52 * 4) +
                                                 uVar43 * 2),4);
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + uVar52 * 4) +
                                                 uVar43 * 2),6);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x20 + uVar52 * 4) + uVar43 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x28 + uVar52 * 4) + uVar43 * 2),2);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x30 + uVar52 * 4) +
                                                 uVar43 * 2),4);
            iVar61 = auVar35._0_4_ + iVar61;
            iVar56 = auVar35._4_4_ + iVar56;
            iVar68 = auVar35._8_4_ + iVar68;
            iVar64 = auVar35._12_4_ + iVar64;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + 0x18 + uVar52);
            auVar39 = vpmovsxwd_avx(auVar5);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x38 + uVar52 * 4) +
                                                 uVar43 * 2),6);
            auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x40 + uVar52 * 4) + uVar43 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x48 + uVar52 * 4) + uVar43 * 2),2);
            auVar36 = vpmaddwd_avx(auVar40,auVar36);
            auVar40 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x50 + uVar52 * 4) +
                                                 uVar43 * 2),4);
            auVar32 = vpmaddwd_avx(auVar39,auVar32);
            auVar10._0_4_ = auVar36._0_4_ + auVar34._0_4_;
            auVar10._4_4_ = auVar36._4_4_ + auVar34._4_4_;
            auVar10._8_4_ = auVar36._8_4_ + auVar34._8_4_;
            auVar10._12_4_ = auVar36._12_4_ + auVar34._12_4_;
            auVar34 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x58 + uVar52 * 4) +
                                                 uVar43 * 2),6);
            auVar40 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x60 + uVar52 * 4) + uVar43 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x68 + uVar52 * 4) + uVar43 * 2),2);
            lVar7 = uVar52 * 4;
            lVar8 = uVar52 * 4;
            auVar33 = vpmaddwd_avx(auVar33,auVar37);
            iVar69 = auVar32._0_4_ + auVar74._0_4_;
            iVar73 = auVar32._4_4_ + auVar74._4_4_;
            iVar23 = auVar32._8_4_ + auVar74._8_4_;
            iVar28 = auVar32._12_4_ + auVar74._12_4_;
            auVar74 = ZEXT1664(CONCAT412(iVar28,CONCAT48(iVar23,CONCAT44(iVar73,iVar69))));
            uVar52 = uVar52 + 0x20;
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x70 + lVar7) + uVar43 * 2),4)
            ;
            iVar65 = auVar33._0_4_ + auVar67._0_4_;
            iVar19 = auVar33._4_4_ + auVar67._4_4_;
            iVar24 = auVar33._8_4_ + auVar67._8_4_;
            iVar29 = auVar33._12_4_ + auVar67._12_4_;
            auVar67 = ZEXT1664(CONCAT412(iVar29,CONCAT48(iVar24,CONCAT44(iVar19,iVar65))));
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x78 + lVar8) + uVar43 * 2),6)
            ;
            auVar34 = vpmaddwd_avx(auVar38,auVar34);
            iVar72 = auVar75._0_4_ + auVar34._0_4_;
            iVar20 = auVar75._4_4_ + auVar34._4_4_;
            iVar25 = auVar75._8_4_ + auVar34._8_4_;
            iVar30 = auVar75._12_4_ + auVar34._12_4_;
            auVar75 = ZEXT1664(CONCAT412(iVar30,CONCAT48(iVar25,CONCAT44(iVar20,iVar72))));
            auVar34 = vpmaddwd_avx(auVar39,auVar40);
            iVar70 = auVar76._0_4_ + auVar34._0_4_;
            iVar21 = auVar76._4_4_ + auVar34._4_4_;
            iVar26 = auVar76._8_4_ + auVar34._8_4_;
            iVar31 = auVar76._12_4_ + auVar34._12_4_;
            auVar76 = ZEXT1664(CONCAT412(iVar31,CONCAT48(iVar26,CONCAT44(iVar21,iVar70))));
            auVar34 = auVar10;
          } while ((param_8 >> 4) << 5 != uVar52);
          auVar11._0_4_ = iVar70 + iVar72 + iVar65 + auVar10._0_4_;
          auVar11._4_4_ = iVar21 + iVar20 + iVar19 + auVar10._4_4_;
          auVar11._8_4_ = iVar26 + iVar25 + iVar24 + auVar10._8_4_;
          auVar11._12_4_ = iVar31 + iVar30 + iVar29 + auVar10._12_4_;
          auVar34 = vpshufd_avx(auVar11,0xee);
          auVar12._0_4_ = auVar11._0_4_ + auVar34._0_4_;
          auVar12._4_4_ = auVar11._4_4_ + auVar34._4_4_;
          auVar12._8_4_ = auVar11._8_4_ + auVar34._8_4_;
          auVar12._12_4_ = auVar11._12_4_ + auVar34._12_4_;
          auVar34 = vpshufd_avx(auVar12,0x55);
          uVar47 = auVar12._0_4_ + auVar34._0_4_;
          auVar13._0_4_ = iVar69 + iVar61 + iVar71 + auStack_d8._0_4_;
          auVar13._4_4_ = iVar73 + iVar56 + iVar66 + auStack_d8._4_4_;
          auVar13._8_4_ = iVar23 + iVar68 + iVar22 + auStack_d8._8_4_;
          auVar13._12_4_ = iVar28 + iVar64 + iVar27 + auStack_d8._12_4_;
          auVar34 = vpshufd_avx(auVar13,0xee);
          auVar14._0_4_ = auVar13._0_4_ + auVar34._0_4_;
          auVar14._4_4_ = auVar13._4_4_ + auVar34._4_4_;
          auVar14._8_4_ = auVar13._8_4_ + auVar34._8_4_;
          auVar14._12_4_ = auVar13._12_4_ + auVar34._12_4_;
          auVar34 = vpshufd_avx(auVar14,0x55);
          uVar55 = auVar14._0_4_ + auVar34._0_4_;
          if (uVar42 != param_8) {
            uVar52 = (ulong)uVar42;
            if ((param_8 & 0xc) == 0) goto code_r0x0036fb80;
            goto code_r0x0036faa7;
          }
        }
        iVar56 = (int)uVar55 >> 10;
        iVar61 = (int)uVar47 >> 10;
      }
      iVar48 = (iVar48 - *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0);
      uVar47 = iVar48 + 0x200000 + *(int *)(param_1 + 0x9da4) * iVar61;
      uVar46 = *(int *)(param_1 + 0x9dac) * iVar56 +
               iVar61 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar48;
      uVar55 = iVar56 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar48;
      if (0x3fffffff < (uVar47 | uVar55 | uVar46)) {
        uVar47 = ~((int)uVar47 >> 0x1f) & uVar47;
        if (0x3ffffffe < (int)uVar47) {
          uVar47 = 0x3fffffff;
        }
        uVar46 = ~((int)uVar46 >> 0x1f) & uVar46;
        if (0x3ffffffe < (int)uVar46) {
          uVar46 = 0x3fffffff;
        }
        uVar55 = ~((int)uVar55 >> 0x1f) & uVar55;
        if (0x3ffffffe < (int)uVar55) {
          uVar55 = 0x3fffffff;
        }
      }
      iVar48 = *(int *)(param_1 + 0x2c);
      uVar51 = (uint)uVar43;
      if (iVar48 == 5) {
        uVar49 = (uVar44 ^ uVar51) * 0xb5 >> 1;
        uVar60 = (uVar51 + 0x22 ^ uVar44) * 0xb5 >> 1;
        uVar51 = (uVar51 + 0x11 ^ uVar44) * 0xb5 >> 1;
code_r0x0036f4e8:
        uVar49 = (int)((uVar49 | 0xffffff00) + ((int)uVar47 >> 0x15)) >> 8;
        iVar48 = (uVar51 | 0xffffff00) + ((int)uVar46 >> 0x13);
        uVar55 = (int)((uVar60 | 0xffffff00) + (uVar55 >> 0x15)) >> 8;
        uVar47 = ~uVar49 >> 0x1f;
        if (uVar49 < 2) {
          uVar47 = uVar49;
        }
        cVar53 = (char)uVar47;
        uVar46 = ~(iVar48 >> 0x1f) & iVar48 >> 8;
        if (2 < (int)uVar46) {
          uVar46 = 3;
        }
        uVar47 = ~uVar55 >> 0x1f;
        if (uVar55 < 2) {
          uVar47 = uVar55;
        }
      }
      else {
        if (iVar48 == 4) {
          uVar49 = (iVar54 + uVar51) * 0x77;
          uVar60 = (iVar54 + 0x22 + uVar51) * 0x77;
          uVar51 = (iVar54 + 0x11 + uVar51) * 0x77;
          goto code_r0x0036f4e8;
        }
        if (iVar48 == 0) {
          uVar47 = (int)uVar47 >> 0x1d;
          uVar51 = ~uVar47 >> 0x1f;
          if (uVar47 < 2) {
            uVar51 = uVar47;
          }
          cVar53 = (char)uVar51;
          uVar46 = ~((int)uVar46 >> 0x1f) & (int)uVar46 >> 0x1c;
          if (2 < (int)uVar46) {
            uVar46 = 3;
          }
          uVar47 = uVar55 >> 0x1d;
        }
        else {
          lVar7 = *(long *)(param_1 + 0x9d40);
          lVar8 = *(long *)(param_1 + 0x9d48);
          iVar48 = *(int *)(lVar7 + uVar43 * 4);
          iVar61 = *(int *)(lVar8 + uVar43 * 4);
          iVar56 = *(int *)(lVar8 + 8 + uVar43 * 4);
          iVar68 = *(int *)(lVar8 + 4 + uVar43 * 4);
          lVar9 = *(long *)(param_1 + 0x9d50);
          iVar64 = *(int *)(lVar9 + 4 + uVar43 * 4);
          iVar71 = *(int *)(lVar9 + uVar43 * 4);
          iVar69 = *(int *)(lVar9 + 8 + uVar43 * 4);
          *(int *)(lVar7 + uVar43 * 4) = iVar57;
          iVar57 = *(int *)(lVar7 + 8 + uVar43 * 4) * 3 + *(int *)(lVar7 + 4 + uVar43 * 4) * 5 +
                   iVar57 * 7 + iVar48 >> 4;
          *(int *)(lVar8 + uVar43 * 4) = iVar58;
          iVar58 = (iVar56 * 3 + iVar68 * 5 + iVar58 * 7 + iVar61 >> 4) + ((int)uVar46 >> 0x16);
          *(int *)(lVar9 + uVar43 * 4) = iVar62;
          uVar46 = ~(iVar58 >> 0x1f) & iVar58 >> 6;
          iVar48 = iVar57 + ((int)uVar47 >> 0x16);
          iVar62 = iVar69 * 3 + iVar64 * 5 + iVar62 * 7 + iVar71 >> 4;
          if (2 < (int)uVar46) {
            uVar46 = 3;
          }
          iVar57 = iVar57 + -0xff + ((int)uVar47 >> 0x16);
          if (iVar48 < 0x80) {
            iVar57 = iVar48;
          }
          cVar53 = 0x7f < iVar48;
          iVar58 = uVar46 * -0x55 + iVar58;
          iVar48 = iVar62 + (uVar55 >> 0x16);
          iVar62 = iVar62 + -0xff + (uVar55 >> 0x16);
          if (iVar48 < 0x80) {
            iVar62 = iVar48;
          }
          uVar47 = (uint)(0x7f < iVar48);
        }
      }
      uVar43 = uVar43 + 1;
      *param_10 = cVar53 * '\b' + (char)uVar46 * '\x02' + (char)uVar47;
      param_10 = param_10 + 1;
    } while (uVar43 != uStack_e8);
  }
  *(int *)(*(long *)(param_1 + 0x9d40) + uStack_e8 * 4) = iVar57;
  *(int *)(*(long *)(param_1 + 0x9d48) + uStack_e8 * 4) = iVar58;
  *(int *)(*(long *)(param_1 + 0x9d50) + uStack_e8 * 4) = iVar62;
  return;
}

