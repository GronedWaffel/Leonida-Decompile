/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2p010cX_BE_c(undefined8 param_1,undefined8 param_2,long param_3,uint param_4,long param_5,
                    long param_6,long param_7,uint param_8)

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
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  uint uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  int iVar26;
  int iVar28;
  int iVar29;
  int iVar30;
  undefined1 auVar27 [64];
  undefined1 auVar31 [64];
  int iVar32;
  int iVar34;
  int iVar35;
  int iVar36;
  undefined1 auVar33 [64];
  int iVar37;
  int iVar38;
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
  undefined1 auStack_88 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (0 < (int)param_8) {
    if ((int)param_4 < 1) {
      (*(code *)PTR_memset_0058b470)(param_7,0,(ulong)param_8 << 2);
      return;
    }
    auVar25._4_4_ = _UNK_005e4c5c;
    auVar25._0_4_ = _UNK_005e4c5c;
    auVar25._8_4_ = _UNK_005e4c5c;
    auVar25._12_4_ = _UNK_005e4c5c;
    auVar33 = ZEXT464(_UNK_005b02d0);
    uVar22 = 0;
    uVar18 = param_4 & 0x7ffffff0;
    uVar19 = param_4 & 0x7ffffffc;
    do {
      if (param_4 < 4) {
        uVar23 = 0x10000;
        uVar20 = 0;
code_r0x00343190:
        do {
          uVar21 = uVar20 + 1;
          uVar23 = uVar23 + (int)*(short *)(*(long *)(param_5 + uVar20 * 8) + uVar22 * 2) *
                            (int)*(short *)(param_3 + uVar20 * 2);
          uVar20 = uVar21;
        } while (param_4 != uVar21);
      }
      else if (param_4 < 0x10) {
        uVar17 = 0x10000;
        uVar23 = 0x10000;
        uVar20 = 0;
code_r0x003430b3:
        auVar31 = ZEXT464(uVar17);
        auVar27 = ZEXT464(uVar23);
        do {
          auVar6._8_8_ = 0;
          auVar6._0_8_ = *(ulong *)(param_3 + uVar20 * 2);
          auVar16 = vpmovsxwd_avx(auVar6);
          auVar24 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_5 + uVar20 * 8) + uVar22 * 2)),
                                (uint)*(ushort *)(*(long *)(param_5 + 8 + uVar20 * 8) + uVar22 * 2),
                                2);
          lVar2 = uVar20 * 8;
          lVar3 = uVar20 * 8;
          auVar24 = vpinsrw_avx(auVar24,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x10 + uVar20 * 8) + uVar22 * 2)
                                ,4);
          lVar4 = uVar20 * 8;
          auVar24 = vpinsrw_avx(auVar24,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x18 + uVar20 * 8) + uVar22 * 2)
                                ,6);
          lVar1 = uVar20 * 8;
          uVar20 = uVar20 + 4;
          auVar24 = vpmaddwd_avx(auVar16,auVar24);
          auVar8._0_4_ = auVar24._0_4_ + auVar27._0_4_;
          auVar8._4_4_ = auVar24._4_4_ + auVar27._4_4_;
          auVar8._8_4_ = auVar24._8_4_ + auVar27._8_4_;
          auVar8._12_4_ = auVar24._12_4_ + auVar27._12_4_;
          auVar27 = ZEXT1664(auVar8);
          auVar24 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + lVar1) + uVar22 * 2)),
                                (uint)*(ushort *)(*(long *)(param_6 + 8 + lVar2) + uVar22 * 2),2);
          auVar24 = vpinsrw_avx(auVar24,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x10 + lVar3) + uVar22 * 2),4);
          auVar24 = vpinsrw_avx(auVar24,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x18 + lVar4) + uVar22 * 2),6);
          auVar24 = vpmaddwd_avx(auVar24,auVar16);
          auVar9._0_4_ = auVar24._0_4_ + auVar31._0_4_;
          auVar9._4_4_ = auVar24._4_4_ + auVar31._4_4_;
          auVar9._8_4_ = auVar24._8_4_ + auVar31._8_4_;
          auVar9._12_4_ = auVar24._12_4_ + auVar31._12_4_;
          auVar31 = ZEXT1664(auVar9);
        } while (uVar19 != uVar20);
        auVar24 = vpshufd_avx(auVar9,0xee);
        auVar10._0_4_ = auVar9._0_4_ + auVar24._0_4_;
        auVar10._4_4_ = auVar9._4_4_ + auVar24._4_4_;
        auVar10._8_4_ = auVar9._8_4_ + auVar24._8_4_;
        auVar10._12_4_ = auVar9._12_4_ + auVar24._12_4_;
        vpshufd_avx(auVar10,0x55);
        auVar24 = vpshufd_avx(auVar8,0xee);
        auVar11._0_4_ = auVar8._0_4_ + auVar24._0_4_;
        auVar11._4_4_ = auVar8._4_4_ + auVar24._4_4_;
        auVar11._8_4_ = auVar8._8_4_ + auVar24._8_4_;
        auVar11._12_4_ = auVar8._12_4_ + auVar24._12_4_;
        auVar24 = vpshufd_avx(auVar11,0x55);
        uVar23 = auVar11._0_4_ + auVar24._0_4_;
        uVar20 = (ulong)uVar19;
        if (uVar19 != param_4) goto code_r0x00343190;
      }
      else {
        iVar42 = 0;
        iVar43 = 0;
        iVar44 = 0;
        auStack_88._0_12_ = ZEXT812(0);
        auStack_88._12_4_ = 0;
        auVar33 = ZEXT1664((undefined1  [16])0x0);
        uVar20 = 0;
        iVar45 = 0;
        iVar46 = 0;
        iVar47 = 0;
        iVar48 = 0;
        iVar49 = 0;
        iVar50 = 0;
        iVar51 = 0;
        iVar52 = 0;
        iVar32 = 0;
        iVar34 = 0;
        iVar35 = 0;
        iVar36 = 0;
        iVar37 = 0;
        iVar38 = 0;
        iVar39 = 0;
        iVar40 = 0;
        iVar41 = _UNK_005e4a6c;
        iVar26 = _UNK_005e4a6c;
        iVar28 = iVar42;
        iVar29 = iVar43;
        iVar30 = iVar44;
        do {
          auVar24._8_8_ = 0;
          auVar24._0_8_ = *(ulong *)(param_3 + uVar20);
          auVar13 = vpmovsxwd_avx(auVar24);
          auVar24 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_5 + uVar20 * 4) + uVar22 * 2)),
                                (uint)*(ushort *)(*(long *)(param_5 + 8 + uVar20 * 4) + uVar22 * 2),
                                2);
          auVar24 = vpinsrw_avx(auVar24,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x10 + uVar20 * 4) + uVar22 * 2)
                                ,4);
          auVar24 = vpinsrw_avx(auVar24,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x18 + uVar20 * 4) + uVar22 * 2)
                                ,6);
          auVar16 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_5 + 0x20 + uVar20 * 4) + uVar22 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_5 + 0x28 + uVar20 * 4) + uVar22 * 2),2);
          auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x30 + uVar20 * 4) + uVar22 * 2)
                                ,4);
          auVar12 = vpmaddwd_avx(auVar24,auVar13);
          auVar24 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x38 + uVar20 * 4) + uVar22 * 2)
                                ,6);
          iVar26 = auVar12._0_4_ + iVar26;
          iVar28 = auVar12._4_4_ + iVar28;
          iVar29 = auVar12._8_4_ + iVar29;
          iVar30 = auVar12._12_4_ + iVar30;
          auVar16._8_8_ = 0;
          auVar16._0_8_ = *(ulong *)(param_3 + 8 + uVar20);
          auVar14 = vpmovsxwd_avx(auVar16);
          auVar16 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_5 + 0x40 + uVar20 * 4) + uVar22 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_5 + 0x48 + uVar20 * 4) + uVar22 * 2),2);
          auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x50 + uVar20 * 4) + uVar22 * 2)
                                ,4);
          auVar12 = vpmaddwd_avx(auVar14,auVar24);
          auVar24 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x58 + uVar20 * 4) + uVar22 * 2)
                                ,6);
          iVar32 = auVar12._0_4_ + iVar32;
          iVar34 = auVar12._4_4_ + iVar34;
          iVar35 = auVar12._8_4_ + iVar35;
          iVar36 = auVar12._12_4_ + iVar36;
          auVar12._8_8_ = 0;
          auVar12._0_8_ = *(ulong *)(param_3 + 0x10 + uVar20);
          auVar15 = vpmovsxwd_avx(auVar12);
          auVar16 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_5 + 0x60 + uVar20 * 4) + uVar22 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_5 + 0x68 + uVar20 * 4) + uVar22 * 2),2);
          auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x70 + uVar20 * 4) + uVar22 * 2)
                                ,4);
          auVar12 = vpmaddwd_avx(auVar15,auVar24);
          auVar24 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x78 + uVar20 * 4) + uVar22 * 2)
                                ,6);
          iVar37 = auVar12._0_4_ + iVar37;
          iVar38 = auVar12._4_4_ + iVar38;
          iVar39 = auVar12._8_4_ + iVar39;
          iVar40 = auVar12._12_4_ + iVar40;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = *(ulong *)(param_3 + 0x18 + uVar20);
          auVar5 = vpmovsxwd_avx(auVar5);
          auVar16 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar20 * 4) + uVar22 * 2)),
                                (uint)*(ushort *)(*(long *)(param_6 + 8 + uVar20 * 4) + uVar22 * 2),
                                2);
          auVar12 = vpmaddwd_avx(auVar5,auVar24);
          auVar24 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x10 + uVar20 * 4) + uVar22 * 2)
                                ,4);
          auVar24 = vpinsrw_avx(auVar24,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x18 + uVar20 * 4) + uVar22 * 2)
                                ,6);
          auVar16 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_6 + 0x20 + uVar20 * 4) + uVar22 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_6 + 0x28 + uVar20 * 4) + uVar22 * 2),2);
          auStack_88._0_4_ = auStack_88._0_4_ + auVar12._0_4_;
          auStack_88._4_4_ = auStack_88._4_4_ + auVar12._4_4_;
          auStack_88._8_4_ = auStack_88._8_4_ + auVar12._8_4_;
          auStack_88._12_4_ = auStack_88._12_4_ + auVar12._12_4_;
          auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x30 + uVar20 * 4) + uVar22 * 2)
                                ,4);
          auVar12 = vpmaddwd_avx(auVar24,auVar13);
          auVar24 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x38 + uVar20 * 4) + uVar22 * 2)
                                ,6);
          iVar41 = iVar41 + auVar12._0_4_;
          iVar42 = iVar42 + auVar12._4_4_;
          iVar43 = iVar43 + auVar12._8_4_;
          iVar44 = iVar44 + auVar12._12_4_;
          uStack_48 = auVar33._0_4_;
          uStack_44 = auVar33._4_4_;
          uStack_40 = auVar33._8_4_;
          uStack_3c = auVar33._12_4_;
          auVar16 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_6 + 0x40 + uVar20 * 4) + uVar22 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_6 + 0x48 + uVar20 * 4) + uVar22 * 2),2);
          auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x50 + uVar20 * 4) + uVar22 * 2)
                                ,4);
          auVar12 = vpmaddwd_avx(auVar14,auVar24);
          auVar24 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x58 + uVar20 * 4) + uVar22 * 2)
                                ,6);
          lVar1 = uVar20 * 4;
          uStack_48 = auVar12._0_4_ + uStack_48;
          uStack_44 = auVar12._4_4_ + uStack_44;
          uStack_40 = auVar12._8_4_ + uStack_40;
          uStack_3c = auVar12._12_4_ + uStack_3c;
          auVar33 = ZEXT1664(CONCAT412(uStack_3c,CONCAT48(uStack_40,CONCAT44(uStack_44,uStack_48))))
          ;
          auVar16 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_6 + 0x60 + uVar20 * 4) + uVar22 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_6 + 0x68 + uVar20 * 4) + uVar22 * 2),2);
          lVar2 = uVar20 * 4;
          uVar20 = uVar20 + 0x20;
          auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x70 + lVar1) + uVar22 * 2),4);
          auVar12 = vpmaddwd_avx(auVar15,auVar24);
          auVar24 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x78 + lVar2) + uVar22 * 2),6);
          iVar45 = iVar45 + auVar12._0_4_;
          iVar46 = iVar46 + auVar12._4_4_;
          iVar47 = iVar47 + auVar12._8_4_;
          iVar48 = iVar48 + auVar12._12_4_;
          auVar24 = vpmaddwd_avx(auVar5,auVar24);
          iVar49 = iVar49 + auVar24._0_4_;
          iVar50 = iVar50 + auVar24._4_4_;
          iVar51 = iVar51 + auVar24._8_4_;
          iVar52 = iVar52 + auVar24._12_4_;
        } while ((param_4 >> 4) << 5 != uVar20);
        auVar13._0_4_ = iVar49 + iVar45 + iVar41 + uStack_48;
        auVar13._4_4_ = iVar50 + iVar46 + iVar42 + uStack_44;
        auVar13._8_4_ = iVar51 + iVar47 + iVar43 + uStack_40;
        auVar13._12_4_ = iVar52 + iVar48 + iVar44 + uStack_3c;
        auVar24 = vpshufd_avx(auVar13,0xee);
        auVar14._0_4_ = auVar13._0_4_ + auVar24._0_4_;
        auVar14._4_4_ = auVar13._4_4_ + auVar24._4_4_;
        auVar14._8_4_ = auVar13._8_4_ + auVar24._8_4_;
        auVar14._12_4_ = auVar13._12_4_ + auVar24._12_4_;
        auVar24 = vpshufd_avx(auVar14,0x55);
        uVar17 = auVar14._0_4_ + auVar24._0_4_;
        auVar15._0_4_ = iVar37 + iVar32 + iVar26 + auStack_88._0_4_;
        auVar15._4_4_ = iVar38 + iVar34 + iVar28 + auStack_88._4_4_;
        auVar15._8_4_ = iVar39 + iVar35 + iVar29 + auStack_88._8_4_;
        auVar15._12_4_ = iVar40 + iVar36 + iVar30 + auStack_88._12_4_;
        auVar24 = vpshufd_avx(auVar15,0xee);
        auVar7._0_4_ = auVar15._0_4_ + auVar24._0_4_;
        auVar7._4_4_ = auVar15._4_4_ + auVar24._4_4_;
        auVar7._8_4_ = auVar15._8_4_ + auVar24._8_4_;
        auVar7._12_4_ = auVar15._12_4_ + auVar24._12_4_;
        auVar24 = vpshufd_avx(auVar7,0x55);
        uVar23 = auVar7._0_4_ + auVar24._0_4_;
        if (uVar18 != param_4) {
          auVar33 = ZEXT464(_UNK_005b02d0);
          uVar20 = (ulong)uVar18;
          if ((param_4 & 0xc) == 0) goto code_r0x00343190;
          goto code_r0x003430b3;
        }
        auVar33 = ZEXT464(_UNK_005b02d0);
      }
      auVar24 = vpsrad_avx(ZEXT416(uVar23),0x11);
      auVar24 = vpmaxsd_avx(auVar24,(undefined1  [16])0x0);
      auVar24 = vpminsd_avx(auVar24,auVar25);
      auVar24 = vpshuflw_avx(auVar24,0xe8);
      auVar24 = vpsllw_avx(auVar24,6);
      auVar24 = vpshufb_avx(auVar24,auVar33._0_16_);
      *(int *)(param_7 + uVar22 * 4) = auVar24._0_4_;
      uVar22 = uVar22 + 1;
    } while (uVar22 != param_8);
  }
  return;
}

