/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2p010cX_LE_c(undefined8 param_1,undefined8 param_2,long param_3,uint param_4,long param_5,
                    long param_6,long param_7,uint param_8)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  uint uVar21;
  uint uVar22;
  uint uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  uint uVar27;
  undefined1 auVar28 [16];
  int iVar29;
  int iVar31;
  int iVar32;
  int iVar33;
  undefined1 auVar30 [64];
  undefined1 auVar34 [64];
  int iVar35;
  int iVar37;
  int iVar38;
  undefined1 auVar36 [16];
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  
  if (0 < (int)param_8) {
    if ((int)param_4 < 1) {
      (*(code *)PTR_memset_0058b470)(param_7,0,(ulong)param_8 << 2);
      return;
    }
    auVar36._4_4_ = _UNK_005e4c5c;
    auVar36._0_4_ = _UNK_005e4c5c;
    auVar36._8_4_ = _UNK_005e4c5c;
    auVar36._12_4_ = _UNK_005e4c5c;
    uVar26 = 0;
    uVar22 = param_4 & 0x7ffffff0;
    uVar23 = param_4 & 0x7ffffffc;
    do {
      if (param_4 < 4) {
        uVar27 = 0x10000;
        uVar24 = 0;
code_r0x00343680:
        do {
          uVar25 = uVar24 + 1;
          uVar27 = uVar27 + (int)*(short *)(*(long *)(param_5 + uVar24 * 8) + uVar26 * 2) *
                            (int)*(short *)(param_3 + uVar24 * 2);
          uVar24 = uVar25;
        } while (param_4 != uVar25);
      }
      else if (param_4 < 0x10) {
        uVar21 = 0x10000;
        uVar27 = 0x10000;
        uVar24 = 0;
code_r0x003435a7:
        auVar34 = ZEXT464(uVar21);
        auVar30 = ZEXT464(uVar27);
        do {
          auVar6._8_8_ = 0;
          auVar6._0_8_ = *(ulong *)(param_3 + uVar24 * 2);
          auVar20 = vpmovsxwd_avx(auVar6);
          auVar28 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_5 + uVar24 * 8) + uVar26 * 2)),
                                (uint)*(ushort *)(*(long *)(param_5 + 8 + uVar24 * 8) + uVar26 * 2),
                                2);
          lVar2 = uVar24 * 8;
          lVar3 = uVar24 * 8;
          auVar28 = vpinsrw_avx(auVar28,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x10 + uVar24 * 8) + uVar26 * 2)
                                ,4);
          lVar4 = uVar24 * 8;
          auVar28 = vpinsrw_avx(auVar28,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x18 + uVar24 * 8) + uVar26 * 2)
                                ,6);
          lVar1 = uVar24 * 8;
          uVar24 = uVar24 + 4;
          auVar28 = vpmaddwd_avx(auVar20,auVar28);
          auVar8._0_4_ = auVar28._0_4_ + auVar30._0_4_;
          auVar8._4_4_ = auVar28._4_4_ + auVar30._4_4_;
          auVar8._8_4_ = auVar28._8_4_ + auVar30._8_4_;
          auVar8._12_4_ = auVar28._12_4_ + auVar30._12_4_;
          auVar30 = ZEXT1664(auVar8);
          auVar28 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + lVar1) + uVar26 * 2)),
                                (uint)*(ushort *)(*(long *)(param_6 + 8 + lVar2) + uVar26 * 2),2);
          auVar28 = vpinsrw_avx(auVar28,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x10 + lVar3) + uVar26 * 2),4);
          auVar28 = vpinsrw_avx(auVar28,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x18 + lVar4) + uVar26 * 2),6);
          auVar28 = vpmaddwd_avx(auVar28,auVar20);
          auVar9._0_4_ = auVar28._0_4_ + auVar34._0_4_;
          auVar9._4_4_ = auVar28._4_4_ + auVar34._4_4_;
          auVar9._8_4_ = auVar28._8_4_ + auVar34._8_4_;
          auVar9._12_4_ = auVar28._12_4_ + auVar34._12_4_;
          auVar34 = ZEXT1664(auVar9);
        } while (uVar23 != uVar24);
        auVar28 = vpshufd_avx(auVar9,0xee);
        auVar10._0_4_ = auVar9._0_4_ + auVar28._0_4_;
        auVar10._4_4_ = auVar9._4_4_ + auVar28._4_4_;
        auVar10._8_4_ = auVar9._8_4_ + auVar28._8_4_;
        auVar10._12_4_ = auVar9._12_4_ + auVar28._12_4_;
        vpshufd_avx(auVar10,0x55);
        auVar28 = vpshufd_avx(auVar8,0xee);
        auVar11._0_4_ = auVar8._0_4_ + auVar28._0_4_;
        auVar11._4_4_ = auVar8._4_4_ + auVar28._4_4_;
        auVar11._8_4_ = auVar8._8_4_ + auVar28._8_4_;
        auVar11._12_4_ = auVar8._12_4_ + auVar28._12_4_;
        auVar28 = vpshufd_avx(auVar11,0x55);
        uVar27 = auVar11._0_4_ + auVar28._0_4_;
        uVar24 = (ulong)uVar23;
        if (uVar23 != param_4) goto code_r0x00343680;
      }
      else {
        iVar45 = 0;
        iVar46 = 0;
        iVar47 = 0;
        auStack_88._0_12_ = ZEXT812(0);
        auStack_88._12_4_ = 0;
        auVar30 = ZEXT1664((undefined1  [16])0x0);
        uVar24 = 0;
        iVar48 = 0;
        iVar49 = 0;
        iVar50 = 0;
        iVar51 = 0;
        iVar52 = 0;
        iVar53 = 0;
        iVar54 = 0;
        iVar55 = 0;
        iVar35 = 0;
        iVar37 = 0;
        iVar38 = 0;
        iVar39 = 0;
        iVar40 = 0;
        iVar41 = 0;
        iVar42 = 0;
        iVar43 = 0;
        iVar44 = _UNK_005e4a6c;
        iVar29 = _UNK_005e4a6c;
        iVar31 = iVar45;
        iVar32 = iVar46;
        iVar33 = iVar47;
        do {
          auVar28._8_8_ = 0;
          auVar28._0_8_ = *(ulong *)(param_3 + uVar24);
          auVar16 = vpmovsxwd_avx(auVar28);
          auVar28 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_5 + uVar24 * 4) + uVar26 * 2)),
                                (uint)*(ushort *)(*(long *)(param_5 + 8 + uVar24 * 4) + uVar26 * 2),
                                2);
          auVar28 = vpinsrw_avx(auVar28,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x10 + uVar24 * 4) + uVar26 * 2)
                                ,4);
          auVar28 = vpinsrw_avx(auVar28,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x18 + uVar24 * 4) + uVar26 * 2)
                                ,6);
          auVar20 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_5 + 0x20 + uVar24 * 4) + uVar26 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_5 + 0x28 + uVar24 * 4) + uVar26 * 2),2);
          auVar20 = vpinsrw_avx(auVar20,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x30 + uVar24 * 4) + uVar26 * 2)
                                ,4);
          auVar15 = vpmaddwd_avx(auVar16,auVar28);
          auVar28 = vpinsrw_avx(auVar20,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x38 + uVar24 * 4) + uVar26 * 2)
                                ,6);
          iVar29 = auVar15._0_4_ + iVar29;
          iVar31 = auVar15._4_4_ + iVar31;
          iVar32 = auVar15._8_4_ + iVar32;
          iVar33 = auVar15._12_4_ + iVar33;
          auVar20._8_8_ = 0;
          auVar20._0_8_ = *(ulong *)(param_3 + 8 + uVar24);
          auVar17 = vpmovsxwd_avx(auVar20);
          auVar20 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_5 + 0x40 + uVar24 * 4) + uVar26 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_5 + 0x48 + uVar24 * 4) + uVar26 * 2),2);
          auVar20 = vpinsrw_avx(auVar20,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x50 + uVar24 * 4) + uVar26 * 2)
                                ,4);
          auVar15 = vpmaddwd_avx(auVar17,auVar28);
          auVar28 = vpinsrw_avx(auVar20,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x58 + uVar24 * 4) + uVar26 * 2)
                                ,6);
          iVar35 = auVar15._0_4_ + iVar35;
          iVar37 = auVar15._4_4_ + iVar37;
          iVar38 = auVar15._8_4_ + iVar38;
          iVar39 = auVar15._12_4_ + iVar39;
          auVar15._8_8_ = 0;
          auVar15._0_8_ = *(ulong *)(param_3 + 0x10 + uVar24);
          auVar18 = vpmovsxwd_avx(auVar15);
          auVar20 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_5 + 0x60 + uVar24 * 4) + uVar26 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_5 + 0x68 + uVar24 * 4) + uVar26 * 2),2);
          auVar20 = vpinsrw_avx(auVar20,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x70 + uVar24 * 4) + uVar26 * 2)
                                ,4);
          auVar15 = vpmaddwd_avx(auVar18,auVar28);
          auVar28 = vpinsrw_avx(auVar20,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x78 + uVar24 * 4) + uVar26 * 2)
                                ,6);
          iVar40 = auVar15._0_4_ + iVar40;
          iVar41 = auVar15._4_4_ + iVar41;
          iVar42 = auVar15._8_4_ + iVar42;
          iVar43 = auVar15._12_4_ + iVar43;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = *(ulong *)(param_3 + 0x18 + uVar24);
          auVar19 = vpmovsxwd_avx(auVar5);
          auVar20 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar24 * 4) + uVar26 * 2)),
                                (uint)*(ushort *)(*(long *)(param_6 + 8 + uVar24 * 4) + uVar26 * 2),
                                2);
          auVar20 = vpinsrw_avx(auVar20,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x10 + uVar24 * 4) + uVar26 * 2)
                                ,4);
          auVar15 = vpmaddwd_avx(auVar19,auVar28);
          auVar28 = vpinsrw_avx(auVar20,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x18 + uVar24 * 4) + uVar26 * 2)
                                ,6);
          auVar20 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_6 + 0x20 + uVar24 * 4) + uVar26 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_6 + 0x28 + uVar24 * 4) + uVar26 * 2),2);
          auVar20 = vpinsrw_avx(auVar20,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x30 + uVar24 * 4) + uVar26 * 2)
                                ,4);
          auVar5 = vpmaddwd_avx(auVar28,auVar16);
          auStack_88._0_4_ = auStack_88._0_4_ + auVar15._0_4_;
          auStack_88._4_4_ = auStack_88._4_4_ + auVar15._4_4_;
          auStack_88._8_4_ = auStack_88._8_4_ + auVar15._8_4_;
          auStack_88._12_4_ = auStack_88._12_4_ + auVar15._12_4_;
          auVar28 = vpinsrw_avx(auVar20,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x38 + uVar24 * 4) + uVar26 * 2)
                                ,6);
          iVar44 = iVar44 + auVar5._0_4_;
          iVar45 = iVar45 + auVar5._4_4_;
          iVar46 = iVar46 + auVar5._8_4_;
          iVar47 = iVar47 + auVar5._12_4_;
          auStack_78._0_4_ = auVar30._0_4_;
          auStack_78._4_4_ = auVar30._4_4_;
          auStack_78._8_4_ = auVar30._8_4_;
          auStack_78._12_4_ = auVar30._12_4_;
          auVar20 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_6 + 0x40 + uVar24 * 4) + uVar26 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_6 + 0x48 + uVar24 * 4) + uVar26 * 2),2);
          auVar20 = vpinsrw_avx(auVar20,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x50 + uVar24 * 4) + uVar26 * 2)
                                ,4);
          auVar15 = vpmaddwd_avx(auVar17,auVar28);
          auVar28 = vpinsrw_avx(auVar20,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x58 + uVar24 * 4) + uVar26 * 2)
                                ,6);
          lVar1 = uVar24 * 4;
          iVar7 = auVar15._0_4_ + auStack_78._0_4_;
          iVar12 = auVar15._4_4_ + auStack_78._4_4_;
          iVar13 = auVar15._8_4_ + auStack_78._8_4_;
          iVar14 = auVar15._12_4_ + auStack_78._12_4_;
          auStack_78 = CONCAT412(iVar14,CONCAT48(iVar13,CONCAT44(iVar12,iVar7)));
          auVar30 = ZEXT1664(auStack_78);
          auVar20 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_6 + 0x60 + uVar24 * 4) + uVar26 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_6 + 0x68 + uVar24 * 4) + uVar26 * 2),2);
          lVar2 = uVar24 * 4;
          uVar24 = uVar24 + 0x20;
          auVar20 = vpinsrw_avx(auVar20,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x70 + lVar1) + uVar26 * 2),4);
          auVar15 = vpmaddwd_avx(auVar18,auVar28);
          auVar28 = vpinsrw_avx(auVar20,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x78 + lVar2) + uVar26 * 2),6);
          iVar48 = iVar48 + auVar15._0_4_;
          iVar49 = iVar49 + auVar15._4_4_;
          iVar50 = iVar50 + auVar15._8_4_;
          iVar51 = iVar51 + auVar15._12_4_;
          auVar28 = vpmaddwd_avx(auVar19,auVar28);
          iVar52 = iVar52 + auVar28._0_4_;
          iVar53 = iVar53 + auVar28._4_4_;
          iVar54 = iVar54 + auVar28._8_4_;
          iVar55 = iVar55 + auVar28._12_4_;
        } while ((param_4 >> 4) << 5 != uVar24);
        auVar16._0_4_ = iVar52 + iVar48 + iVar44 + iVar7;
        auVar16._4_4_ = iVar53 + iVar49 + iVar45 + iVar12;
        auVar16._8_4_ = iVar54 + iVar50 + iVar46 + iVar13;
        auVar16._12_4_ = iVar55 + iVar51 + iVar47 + iVar14;
        auVar28 = vpshufd_avx(auVar16,0xee);
        auVar17._0_4_ = auVar16._0_4_ + auVar28._0_4_;
        auVar17._4_4_ = auVar16._4_4_ + auVar28._4_4_;
        auVar17._8_4_ = auVar16._8_4_ + auVar28._8_4_;
        auVar17._12_4_ = auVar16._12_4_ + auVar28._12_4_;
        auVar28 = vpshufd_avx(auVar17,0x55);
        uVar21 = auVar17._0_4_ + auVar28._0_4_;
        auVar18._0_4_ = iVar40 + iVar35 + iVar29 + auStack_88._0_4_;
        auVar18._4_4_ = iVar41 + iVar37 + iVar31 + auStack_88._4_4_;
        auVar18._8_4_ = iVar42 + iVar38 + iVar32 + auStack_88._8_4_;
        auVar18._12_4_ = iVar43 + iVar39 + iVar33 + auStack_88._12_4_;
        auVar28 = vpshufd_avx(auVar18,0xee);
        auVar19._0_4_ = auVar18._0_4_ + auVar28._0_4_;
        auVar19._4_4_ = auVar18._4_4_ + auVar28._4_4_;
        auVar19._8_4_ = auVar18._8_4_ + auVar28._8_4_;
        auVar19._12_4_ = auVar18._12_4_ + auVar28._12_4_;
        auVar28 = vpshufd_avx(auVar19,0x55);
        uVar27 = auVar19._0_4_ + auVar28._0_4_;
        if (uVar22 != param_4) {
          uVar24 = (ulong)uVar22;
          if ((param_4 & 0xc) == 0) goto code_r0x00343680;
          goto code_r0x003435a7;
        }
      }
      auVar28 = vpsrad_avx(ZEXT416(uVar27),0x11);
      auVar28 = vpmaxsd_avx(auVar28,(undefined1  [16])0x0);
      auVar28 = vpminsd_avx(auVar28,auVar36);
      auVar28 = vpshuflw_avx(auVar28,0xe8);
      auVar28 = vpsllw_avx(auVar28,6);
      *(int *)(param_7 + uVar26 * 4) = auVar28._0_4_;
      uVar26 = uVar26 + 1;
    } while (uVar26 != param_8);
  }
  return;
}

