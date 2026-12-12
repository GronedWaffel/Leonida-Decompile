/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2x2bgr10_full_X_c
               (long param_1,long param_2,long param_3,ulong param_4,long param_5,long param_6,
               long param_7,uint param_8,undefined8 param_9,int *param_10,uint param_11)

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
  uint uVar43;
  uint uVar44;
  ulong uVar45;
  ulong uVar46;
  uint uVar47;
  uint uVar48;
  int iVar49;
  uint uVar50;
  ulong uVar51;
  ulong uVar52;
  uint uVar53;
  int iVar54;
  int iVar55;
  int iVar57;
  int iVar58;
  int iVar59;
  undefined1 auVar56 [64];
  int iVar61;
  int iVar62;
  int iVar63;
  undefined1 auVar60 [64];
  int iVar64;
  int iVar65;
  int iVar66;
  undefined1 auVar67 [64];
  undefined1 auVar68 [64];
  undefined1 auVar69 [64];
  undefined1 auStack_88 [16];
  
  if ((int)param_11 < 1) {
    uVar45 = 0;
  }
  else {
    uVar45 = (ulong)param_11;
    uVar47 = (uint)param_4;
    uVar41 = uVar47 & 0x7ffffff0;
    uVar42 = uVar47 & 0x7ffffffc;
    uVar43 = param_8 & 0x7ffffff0;
    uVar44 = param_8 & 0x7ffffffc;
    uVar46 = 0;
    uVar52 = param_4;
    do {
      iVar49 = 0;
      uVar48 = (uint)uVar52;
      if (0 < (int)uVar48) {
        if (uVar48 < 4) {
          uVar48 = 0x200;
          uVar52 = 0;
code_r0x00375620:
          do {
            uVar51 = uVar52 + 1;
            uVar48 = uVar48 + (int)*(short *)(param_2 + uVar52 * 2) *
                              (int)*(short *)(*(long *)(param_3 + uVar52 * 8) + uVar46 * 2);
            uVar52 = uVar51;
          } while ((param_4 & 0xffffffff) != uVar51);
        }
        else if (uVar48 < 0x10) {
          uVar48 = 0x200;
          uVar52 = 0;
code_r0x003755aa:
          auVar56 = ZEXT464(uVar48);
          do {
            lVar1 = uVar52 * 8;
            lVar2 = uVar52 * 8;
            lVar3 = uVar52 * 8;
            lVar4 = uVar52 * 8;
            auVar37._8_8_ = 0;
            auVar37._0_8_ = *(ulong *)(param_2 + uVar52 * 2);
            auVar40 = vpmovzxwd_avx(auVar37);
            uVar52 = uVar52 + 4;
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + lVar1) + uVar46 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_3 + 8 + lVar2) + uVar46 * 2),2);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x10 + lVar3) + uVar46 * 2),4)
            ;
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x18 + lVar4) + uVar46 * 2),6)
            ;
            auVar34 = vpmaddwd_avx(auVar40,auVar34);
            auVar38._0_4_ = auVar34._0_4_ + auVar56._0_4_;
            auVar38._4_4_ = auVar34._4_4_ + auVar56._4_4_;
            auVar38._8_4_ = auVar34._8_4_ + auVar56._8_4_;
            auVar38._12_4_ = auVar34._12_4_ + auVar56._12_4_;
            auVar56 = ZEXT1664(auVar38);
          } while (uVar42 != uVar52);
          auVar34 = vpshufd_avx(auVar38,0xee);
          auVar39._0_4_ = auVar38._0_4_ + auVar34._0_4_;
          auVar39._4_4_ = auVar38._4_4_ + auVar34._4_4_;
          auVar39._8_4_ = auVar38._8_4_ + auVar34._8_4_;
          auVar39._12_4_ = auVar38._12_4_ + auVar34._12_4_;
          auVar34 = vpshufd_avx(auVar39,0x55);
          uVar48 = auVar39._0_4_ + auVar34._0_4_;
          uVar52 = (ulong)uVar42;
          if (uVar42 != uVar47) goto code_r0x00375620;
        }
        else {
          iVar61 = 0;
          iVar62 = 0;
          iVar63 = 0;
          iVar55 = 0;
          iVar57 = 0;
          iVar58 = 0;
          iVar59 = 0;
          uVar52 = 0;
          auVar56 = ZEXT1664((undefined1  [16])0x0);
          iVar54 = 0;
          iVar64 = 0;
          iVar65 = 0;
          iVar66 = 0;
          iVar49 = _UNK_005e4870;
          do {
            auVar34._8_8_ = 0;
            auVar34._0_8_ = *(ulong *)(param_2 + uVar52);
            auVar40 = vpmovzxwd_avx(auVar34);
            lVar1 = uVar52 * 4;
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + uVar52 * 4) + uVar46 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_3 + 8 + uVar52 * 4) + uVar46 * 2),2);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x10 + uVar52 * 4) +
                                                 uVar46 * 2),4);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x18 + uVar52 * 4) +
                                                 uVar46 * 2),6);
            auVar40 = vpmaddwd_avx(auVar40,auVar34);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_3 + 0x20 + uVar52 * 4) + uVar46 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_3 + 0x28 + uVar52 * 4) + uVar46 * 2),2);
            iVar49 = auVar40._0_4_ + iVar49;
            iVar61 = auVar40._4_4_ + iVar61;
            iVar62 = auVar40._8_4_ + iVar62;
            iVar63 = auVar40._12_4_ + iVar63;
            auVar40._8_8_ = 0;
            auVar40._0_8_ = *(ulong *)(param_2 + 8 + uVar52);
            auVar40 = vpmovzxwd_avx(auVar40);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x30 + uVar52 * 4) +
                                                 uVar46 * 2),4);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x38 + uVar52 * 4) +
                                                 uVar46 * 2),6);
            auVar40 = vpmaddwd_avx(auVar40,auVar34);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_3 + 0x40 + uVar52 * 4) + uVar46 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_3 + 0x48 + uVar52 * 4) + uVar46 * 2),2);
            iVar55 = auVar40._0_4_ + iVar55;
            iVar57 = auVar40._4_4_ + iVar57;
            iVar58 = auVar40._8_4_ + iVar58;
            iVar59 = auVar40._12_4_ + iVar59;
            auVar32._8_8_ = 0;
            auVar32._0_8_ = *(ulong *)(param_2 + 0x10 + uVar52);
            auVar40 = vpmovzxwd_avx(auVar32);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x50 + uVar52 * 4) +
                                                 uVar46 * 2),4);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x58 + uVar52 * 4) +
                                                 uVar46 * 2),6);
            auVar40 = vpmaddwd_avx(auVar34,auVar40);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_3 + 0x60 + uVar52 * 4) + uVar46 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_3 + 0x68 + uVar52 * 4) + uVar46 * 2),2);
            lVar2 = uVar52 * 4;
            iVar19 = auVar40._0_4_ + auVar56._0_4_;
            iVar20 = auVar40._4_4_ + auVar56._4_4_;
            iVar21 = auVar40._8_4_ + auVar56._8_4_;
            iVar22 = auVar40._12_4_ + auVar56._12_4_;
            auVar56 = ZEXT1664(CONCAT412(iVar22,CONCAT48(iVar21,CONCAT44(iVar20,iVar19))));
            auVar33._8_8_ = 0;
            auVar33._0_8_ = *(ulong *)(param_2 + 0x18 + uVar52);
            auVar40 = vpmovzxwd_avx(auVar33);
            uVar52 = uVar52 + 0x20;
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x70 + lVar2) + uVar46 * 2),4)
            ;
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x78 + lVar1) + uVar46 * 2),6)
            ;
            auVar34 = vpmaddwd_avx(auVar34,auVar40);
            iVar54 = auVar34._0_4_ + iVar54;
            iVar64 = auVar34._4_4_ + iVar64;
            iVar65 = auVar34._8_4_ + iVar65;
            iVar66 = auVar34._12_4_ + iVar66;
          } while ((uint)((int)(param_4 >> 4) << 5) != uVar52);
          auVar35._0_4_ = iVar54 + iVar19 + iVar55 + iVar49;
          auVar35._4_4_ = iVar64 + iVar20 + iVar57 + iVar61;
          auVar35._8_4_ = iVar65 + iVar21 + iVar58 + iVar62;
          auVar35._12_4_ = iVar66 + iVar22 + iVar59 + iVar63;
          auVar34 = vpshufd_avx(auVar35,0xee);
          auVar36._0_4_ = auVar35._0_4_ + auVar34._0_4_;
          auVar36._4_4_ = auVar35._4_4_ + auVar34._4_4_;
          auVar36._8_4_ = auVar35._8_4_ + auVar34._8_4_;
          auVar36._12_4_ = auVar35._12_4_ + auVar34._12_4_;
          auVar34 = vpshufd_avx(auVar36,0x55);
          uVar48 = auVar36._0_4_ + auVar34._0_4_;
          if (uVar41 != uVar47) {
            uVar52 = (ulong)uVar41;
            if ((param_4 & 0xc) == 0) goto code_r0x00375620;
            goto code_r0x003755aa;
          }
        }
        iVar49 = (int)uVar48 >> 10;
      }
      if ((int)param_8 < 1) {
        iVar54 = -0x10000;
        iVar55 = -0x10000;
      }
      else {
        if (param_8 < 4) {
          uVar48 = 0xfc000200;
          uVar53 = 0xfc000200;
          uVar52 = 0;
code_r0x00375a10:
          do {
            iVar55 = (int)*(short *)(param_5 + uVar52 * 2);
            uVar53 = uVar53 + *(short *)(*(long *)(param_6 + uVar52 * 8) + uVar46 * 2) * iVar55;
            uVar51 = uVar52 + 1;
            uVar48 = uVar48 + *(short *)(*(long *)(param_7 + uVar52 * 8) + uVar46 * 2) * iVar55;
            uVar52 = uVar51;
          } while (param_8 != uVar51);
        }
        else if (param_8 < 0x10) {
          uVar48 = 0xfc000200;
          uVar53 = 0xfc000200;
          uVar52 = 0;
code_r0x0037593f:
          auVar60 = ZEXT464(uVar48);
          auVar56 = ZEXT464(uVar53);
          do {
            auVar9._8_8_ = 0;
            auVar9._0_8_ = *(ulong *)(param_5 + uVar52 * 2);
            auVar40 = vpmovsxwd_avx(auVar9);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar52 * 8) + uVar46 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar52 * 8) + uVar46 * 2),2);
            lVar1 = uVar52 * 8;
            lVar2 = uVar52 * 8;
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar52 * 8) +
                                                 uVar46 * 2),4);
            lVar3 = uVar52 * 8;
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar52 * 8) +
                                                 uVar46 * 2),6);
            lVar4 = uVar52 * 8;
            uVar52 = uVar52 + 4;
            auVar34 = vpmaddwd_avx(auVar40,auVar34);
            auVar15._0_4_ = auVar34._0_4_ + auVar56._0_4_;
            auVar15._4_4_ = auVar34._4_4_ + auVar56._4_4_;
            auVar15._8_4_ = auVar34._8_4_ + auVar56._8_4_;
            auVar15._12_4_ = auVar34._12_4_ + auVar56._12_4_;
            auVar56 = ZEXT1664(auVar15);
            auVar34 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + lVar1) + uVar46 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_7 + 8 + lVar2) + uVar46 * 2),2);
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + lVar3) + uVar46 * 2),4)
            ;
            auVar34 = vpinsrw_avx(auVar34,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + lVar4) + uVar46 * 2),6)
            ;
            auVar34 = vpmaddwd_avx(auVar34,auVar40);
            auVar16._0_4_ = auVar34._0_4_ + auVar60._0_4_;
            auVar16._4_4_ = auVar34._4_4_ + auVar60._4_4_;
            auVar16._8_4_ = auVar34._8_4_ + auVar60._8_4_;
            auVar16._12_4_ = auVar34._12_4_ + auVar60._12_4_;
            auVar60 = ZEXT1664(auVar16);
          } while (uVar44 != uVar52);
          auVar34 = vpshufd_avx(auVar16,0xee);
          auVar17._0_4_ = auVar16._0_4_ + auVar34._0_4_;
          auVar17._4_4_ = auVar16._4_4_ + auVar34._4_4_;
          auVar17._8_4_ = auVar16._8_4_ + auVar34._8_4_;
          auVar17._12_4_ = auVar16._12_4_ + auVar34._12_4_;
          auVar34 = vpshufd_avx(auVar17,0x55);
          uVar48 = auVar17._0_4_ + auVar34._0_4_;
          auVar34 = vpshufd_avx(auVar15,0xee);
          auVar18._0_4_ = auVar15._0_4_ + auVar34._0_4_;
          auVar18._4_4_ = auVar15._4_4_ + auVar34._4_4_;
          auVar18._8_4_ = auVar15._8_4_ + auVar34._8_4_;
          auVar18._12_4_ = auVar15._12_4_ + auVar34._12_4_;
          auVar34 = vpshufd_avx(auVar18,0x55);
          uVar53 = auVar18._0_4_ + auVar34._0_4_;
          uVar52 = (ulong)uVar44;
          if (uVar44 != param_8) goto code_r0x00375a10;
        }
        else {
          auVar56 = ZEXT464(_UNK_005e49c4);
          auStack_88._0_12_ = ZEXT812(0);
          auStack_88._12_4_ = 0;
          auVar60 = ZEXT1664((undefined1  [16])0x0);
          uVar52 = 0;
          auVar68 = ZEXT1664((undefined1  [16])0x0);
          auVar69 = ZEXT1664((undefined1  [16])0x0);
          iVar55 = 0;
          iVar54 = 0;
          iVar61 = 0;
          iVar57 = 0;
          auVar67 = ZEXT1664((undefined1  [16])0x0);
          auVar34 = ZEXT416(_UNK_005e49c4);
          do {
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_5 + uVar52);
            auVar36 = vpmovsxwd_avx(auVar5);
            auVar40 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar52 * 4) + uVar46 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_6 + 8 + uVar52 * 4) + uVar46 * 2),2);
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x10 + uVar52 * 4) +
                                                 uVar46 * 2),4);
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x18 + uVar52 * 4) +
                                                 uVar46 * 2),6);
            auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x20 + uVar52 * 4) + uVar46 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x28 + uVar52 * 4) + uVar46 * 2),2);
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x30 + uVar52 * 4) +
                                                 uVar46 * 2),4);
            auVar32 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x38 + uVar52 * 4) +
                                                 uVar46 * 2),6);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x40 + uVar52 * 4) + uVar46 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x48 + uVar52 * 4) + uVar46 * 2),2);
            auVar35 = vpmaddwd_avx(auVar40,auVar36);
            auVar40 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x50 + uVar52 * 4) +
                                                 uVar46 * 2),4);
            iVar64 = auVar35._0_4_ + auVar56._0_4_;
            iVar59 = auVar35._4_4_ + auVar56._4_4_;
            iVar22 = auVar35._8_4_ + auVar56._8_4_;
            iVar27 = auVar35._12_4_ + auVar56._12_4_;
            auVar56 = ZEXT1664(CONCAT412(iVar27,CONCAT48(iVar22,CONCAT44(iVar59,iVar64))));
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_5 + 8 + uVar52);
            auVar37 = vpmovsxwd_avx(auVar6);
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x58 + uVar52 * 4) +
                                                 uVar46 * 2),6);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_6 + 0x60 + uVar52 * 4) + uVar46 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_6 + 0x68 + uVar52 * 4) + uVar46 * 2),2);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x70 + uVar52 * 4) +
                                                 uVar46 * 2),4);
            auVar35 = vpmaddwd_avx(auVar37,auVar32);
            auVar32 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_6 + 0x78 + uVar52 * 4) +
                                                 uVar46 * 2),6);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_7 + uVar52 * 4) + uVar46 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_7 + 8 + uVar52 * 4) + uVar46 * 2),2);
            auStack_88._0_4_ = auVar35._0_4_ + auStack_88._0_4_;
            auStack_88._4_4_ = auVar35._4_4_ + auStack_88._4_4_;
            auStack_88._8_4_ = auVar35._8_4_ + auStack_88._8_4_;
            auStack_88._12_4_ = auVar35._12_4_ + auStack_88._12_4_;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_5 + 0x10 + uVar52);
            auVar38 = vpmovsxwd_avx(auVar7);
            auVar35 = vpmaddwd_avx(auVar38,auVar40);
            auVar40 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x10 + uVar52 * 4) +
                                                 uVar46 * 2),4);
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x18 + uVar52 * 4) +
                                                 uVar46 * 2),6);
            auVar33 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x20 + uVar52 * 4) + uVar46 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x28 + uVar52 * 4) + uVar46 * 2),2);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x30 + uVar52 * 4) +
                                                 uVar46 * 2),4);
            iVar55 = auVar35._0_4_ + iVar55;
            iVar54 = auVar35._4_4_ + iVar54;
            iVar61 = auVar35._8_4_ + iVar61;
            iVar57 = auVar35._12_4_ + iVar57;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = *(ulong *)(param_5 + 0x18 + uVar52);
            auVar39 = vpmovsxwd_avx(auVar8);
            auVar33 = vpinsrw_avx(auVar33,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x38 + uVar52 * 4) +
                                                 uVar46 * 2),6);
            auVar35 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x40 + uVar52 * 4) + uVar46 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x48 + uVar52 * 4) + uVar46 * 2),2);
            auVar36 = vpmaddwd_avx(auVar40,auVar36);
            auVar40 = vpinsrw_avx(auVar35,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x50 + uVar52 * 4) +
                                                 uVar46 * 2),4);
            auVar32 = vpmaddwd_avx(auVar39,auVar32);
            auVar10._0_4_ = auVar36._0_4_ + auVar34._0_4_;
            auVar10._4_4_ = auVar36._4_4_ + auVar34._4_4_;
            auVar10._8_4_ = auVar36._8_4_ + auVar34._8_4_;
            auVar10._12_4_ = auVar36._12_4_ + auVar34._12_4_;
            auVar34 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x58 + uVar52 * 4) +
                                                 uVar46 * 2),6);
            auVar40 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_7 + 0x60 + uVar52 * 4) + uVar46 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_7 + 0x68 + uVar52 * 4) + uVar46 * 2),2);
            lVar1 = uVar52 * 4;
            lVar2 = uVar52 * 4;
            auVar33 = vpmaddwd_avx(auVar33,auVar37);
            iVar62 = auVar32._0_4_ + auVar67._0_4_;
            iVar66 = auVar32._4_4_ + auVar67._4_4_;
            iVar23 = auVar32._8_4_ + auVar67._8_4_;
            iVar28 = auVar32._12_4_ + auVar67._12_4_;
            auVar67 = ZEXT1664(CONCAT412(iVar28,CONCAT48(iVar23,CONCAT44(iVar66,iVar62))));
            uVar52 = uVar52 + 0x20;
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x70 + lVar1) + uVar46 * 2),4)
            ;
            iVar58 = auVar33._0_4_ + auVar60._0_4_;
            iVar19 = auVar33._4_4_ + auVar60._4_4_;
            iVar24 = auVar33._8_4_ + auVar60._8_4_;
            iVar29 = auVar33._12_4_ + auVar60._12_4_;
            auVar60 = ZEXT1664(CONCAT412(iVar29,CONCAT48(iVar24,CONCAT44(iVar19,iVar58))));
            auVar40 = vpinsrw_avx(auVar40,(uint)*(ushort *)
                                                 (*(long *)(param_7 + 0x78 + lVar2) + uVar46 * 2),6)
            ;
            auVar34 = vpmaddwd_avx(auVar38,auVar34);
            iVar65 = auVar68._0_4_ + auVar34._0_4_;
            iVar20 = auVar68._4_4_ + auVar34._4_4_;
            iVar25 = auVar68._8_4_ + auVar34._8_4_;
            iVar30 = auVar68._12_4_ + auVar34._12_4_;
            auVar68 = ZEXT1664(CONCAT412(iVar30,CONCAT48(iVar25,CONCAT44(iVar20,iVar65))));
            auVar34 = vpmaddwd_avx(auVar39,auVar40);
            iVar63 = auVar69._0_4_ + auVar34._0_4_;
            iVar21 = auVar69._4_4_ + auVar34._4_4_;
            iVar26 = auVar69._8_4_ + auVar34._8_4_;
            iVar31 = auVar69._12_4_ + auVar34._12_4_;
            auVar69 = ZEXT1664(CONCAT412(iVar31,CONCAT48(iVar26,CONCAT44(iVar21,iVar63))));
            auVar34 = auVar10;
          } while ((param_8 >> 4) << 5 != uVar52);
          auVar11._0_4_ = iVar63 + iVar65 + iVar58 + auVar10._0_4_;
          auVar11._4_4_ = iVar21 + iVar20 + iVar19 + auVar10._4_4_;
          auVar11._8_4_ = iVar26 + iVar25 + iVar24 + auVar10._8_4_;
          auVar11._12_4_ = iVar31 + iVar30 + iVar29 + auVar10._12_4_;
          auVar34 = vpshufd_avx(auVar11,0xee);
          auVar12._0_4_ = auVar11._0_4_ + auVar34._0_4_;
          auVar12._4_4_ = auVar11._4_4_ + auVar34._4_4_;
          auVar12._8_4_ = auVar11._8_4_ + auVar34._8_4_;
          auVar12._12_4_ = auVar11._12_4_ + auVar34._12_4_;
          auVar34 = vpshufd_avx(auVar12,0x55);
          uVar48 = auVar12._0_4_ + auVar34._0_4_;
          auVar13._0_4_ = iVar62 + iVar55 + iVar64 + auStack_88._0_4_;
          auVar13._4_4_ = iVar66 + iVar54 + iVar59 + auStack_88._4_4_;
          auVar13._8_4_ = iVar23 + iVar61 + iVar22 + auStack_88._8_4_;
          auVar13._12_4_ = iVar28 + iVar57 + iVar27 + auStack_88._12_4_;
          auVar34 = vpshufd_avx(auVar13,0xee);
          auVar14._0_4_ = auVar13._0_4_ + auVar34._0_4_;
          auVar14._4_4_ = auVar13._4_4_ + auVar34._4_4_;
          auVar14._8_4_ = auVar13._8_4_ + auVar34._8_4_;
          auVar14._12_4_ = auVar13._12_4_ + auVar34._12_4_;
          auVar34 = vpshufd_avx(auVar14,0x55);
          uVar53 = auVar14._0_4_ + auVar34._0_4_;
          if (uVar43 != param_8) {
            uVar52 = (ulong)uVar43;
            if ((param_8 & 0xc) == 0) goto code_r0x00375a10;
            goto code_r0x0037593f;
          }
        }
        iVar54 = (int)uVar53 >> 10;
        iVar55 = (int)uVar48 >> 10;
      }
      iVar49 = (iVar49 - *(int *)(param_1 + 0x9d9c)) * *(int *)(param_1 + 0x9da0);
      uVar48 = iVar49 + 0x200000 + *(int *)(param_1 + 0x9da4) * iVar55;
      uVar53 = iVar54 * *(int *)(param_1 + 0x9db0) + 0x200000 + iVar49;
      uVar50 = *(int *)(param_1 + 0x9dac) * iVar54 +
               iVar55 * *(int *)(param_1 + 0x9da8) + 0x200000 + iVar49;
      if (0x3fffffff < (uVar48 | uVar53 | uVar50)) {
        uVar48 = ~((int)uVar48 >> 0x1f) & uVar48;
        if (0x3ffffffe < (int)uVar48) {
          uVar48 = 0x3fffffff;
        }
        uVar50 = ~((int)uVar50 >> 0x1f) & uVar50;
        if (0x3ffffffe < (int)uVar50) {
          uVar50 = 0x3fffffff;
        }
        uVar53 = ~((int)uVar53 >> 0x1f) & uVar53;
        if (0x3ffffffe < (int)uVar53) {
          uVar53 = 0x3fffffff;
        }
      }
      uVar52 = param_4 & 0xffffffff;
      uVar46 = uVar46 + 1;
      *param_10 = ((int)uVar48 >> 0x14) + -0x40000000 +
                  ((int)uVar50 >> 10 & 0xfffffc00U) + (uVar53 & 0xfff00000);
      param_10 = param_10 + 1;
    } while (uVar46 != uVar45);
  }
  *(undefined4 *)(*(long *)(param_1 + 0x9d40) + uVar45 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d48) + uVar45 * 4) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x9d50) + uVar45 * 4) = 0;
  return;
}

