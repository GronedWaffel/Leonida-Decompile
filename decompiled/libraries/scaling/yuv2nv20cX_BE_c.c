/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2nv20cX_BE_c(undefined8 param_1,undefined8 param_2,long param_3,uint param_4,long param_5,
                    long param_6,long param_7,uint param_8)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  int iVar6;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  uint uVar22;
  uint uVar23;
  undefined2 uVar24;
  ulong uVar25;
  uint uVar26;
  int iVar27;
  ulong uVar28;
  ulong uVar29;
  uint uVar30;
  int iVar32;
  int iVar33;
  int iVar34;
  undefined1 auVar31 [64];
  undefined1 auVar35 [64];
  int iVar36;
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
  int iVar53;
  int iVar54;
  int iVar55;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (0 < (int)param_8) {
    if ((int)param_4 < 1) {
      (*(code *)PTR_memset_0058b470)(param_7,0,(ulong)param_8 << 2);
      return;
    }
    uVar29 = 0;
    uVar22 = param_4 & 0x7ffffff0;
    uVar23 = param_4 & 0x7ffffffc;
    do {
      if (param_4 < 4) {
        uVar30 = 0x10000;
        uVar26 = 0x10000;
        uVar28 = 0;
code_r0x00345770:
        do {
          iVar27 = (int)*(short *)(param_3 + uVar28 * 2);
          uVar26 = uVar26 + *(short *)(*(long *)(param_5 + uVar28 * 8) + uVar29 * 2) * iVar27;
          uVar25 = uVar28 + 1;
          uVar30 = uVar30 + *(short *)(*(long *)(param_6 + uVar28 * 8) + uVar29 * 2) * iVar27;
          uVar28 = uVar25;
        } while (param_4 != uVar25);
      }
      else if (param_4 < 0x10) {
        uVar30 = 0x10000;
        uVar26 = 0x10000;
        uVar28 = 0;
code_r0x00345689:
        auVar35 = ZEXT464(uVar30);
        auVar31 = ZEXT464(uVar26);
        do {
          auVar5._8_8_ = 0;
          auVar5._0_8_ = *(ulong *)(param_3 + uVar28 * 2);
          auVar21 = vpmovsxwd_avx(auVar5);
          auVar15 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_5 + uVar28 * 8) + uVar29 * 2)),
                                (uint)*(ushort *)(*(long *)(param_5 + 8 + uVar28 * 8) + uVar29 * 2),
                                2);
          lVar1 = uVar28 * 8;
          lVar2 = uVar28 * 8;
          auVar15 = vpinsrw_avx(auVar15,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x10 + uVar28 * 8) + uVar29 * 2)
                                ,4);
          lVar3 = uVar28 * 8;
          auVar15 = vpinsrw_avx(auVar15,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x18 + uVar28 * 8) + uVar29 * 2)
                                ,6);
          lVar4 = uVar28 * 8;
          uVar28 = uVar28 + 4;
          auVar15 = vpmaddwd_avx(auVar21,auVar15);
          auVar7._0_4_ = auVar15._0_4_ + auVar31._0_4_;
          auVar7._4_4_ = auVar15._4_4_ + auVar31._4_4_;
          auVar7._8_4_ = auVar15._8_4_ + auVar31._8_4_;
          auVar7._12_4_ = auVar15._12_4_ + auVar31._12_4_;
          auVar31 = ZEXT1664(auVar7);
          auVar15 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + lVar1) + uVar29 * 2)),
                                (uint)*(ushort *)(*(long *)(param_6 + 8 + lVar2) + uVar29 * 2),2);
          auVar15 = vpinsrw_avx(auVar15,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x10 + lVar3) + uVar29 * 2),4);
          auVar15 = vpinsrw_avx(auVar15,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x18 + lVar4) + uVar29 * 2),6);
          auVar15 = vpmaddwd_avx(auVar15,auVar21);
          auVar8._0_4_ = auVar15._0_4_ + auVar35._0_4_;
          auVar8._4_4_ = auVar15._4_4_ + auVar35._4_4_;
          auVar8._8_4_ = auVar15._8_4_ + auVar35._8_4_;
          auVar8._12_4_ = auVar15._12_4_ + auVar35._12_4_;
          auVar35 = ZEXT1664(auVar8);
        } while (uVar23 != uVar28);
        auVar15 = vpshufd_avx(auVar8,0xee);
        auVar9._0_4_ = auVar8._0_4_ + auVar15._0_4_;
        auVar9._4_4_ = auVar8._4_4_ + auVar15._4_4_;
        auVar9._8_4_ = auVar8._8_4_ + auVar15._8_4_;
        auVar9._12_4_ = auVar8._12_4_ + auVar15._12_4_;
        auVar15 = vpshufd_avx(auVar9,0x55);
        uVar30 = auVar9._0_4_ + auVar15._0_4_;
        auVar15 = vpshufd_avx(auVar7,0xee);
        auVar10._0_4_ = auVar7._0_4_ + auVar15._0_4_;
        auVar10._4_4_ = auVar7._4_4_ + auVar15._4_4_;
        auVar10._8_4_ = auVar7._8_4_ + auVar15._8_4_;
        auVar10._12_4_ = auVar7._12_4_ + auVar15._12_4_;
        auVar15 = vpshufd_avx(auVar10,0x55);
        uVar26 = auVar10._0_4_ + auVar15._0_4_;
        uVar28 = (ulong)uVar23;
        if (uVar23 != param_4) goto code_r0x00345770;
      }
      else {
        iVar45 = 0;
        iVar46 = 0;
        iVar47 = 0;
        auVar35 = ZEXT1264(ZEXT812(0));
        uVar28 = 0;
        iVar48 = 0;
        iVar49 = 0;
        iVar50 = 0;
        iVar51 = 0;
        iVar52 = 0;
        iVar53 = 0;
        iVar54 = 0;
        iVar55 = 0;
        auVar31 = ZEXT1664((undefined1  [16])0x0);
        iVar36 = 0;
        iVar37 = 0;
        iVar38 = 0;
        iVar39 = 0;
        iVar40 = 0;
        iVar41 = 0;
        iVar42 = 0;
        iVar43 = 0;
        iVar44 = _UNK_005e4a6c;
        iVar27 = _UNK_005e4a6c;
        iVar32 = iVar45;
        iVar33 = iVar46;
        iVar34 = iVar47;
        do {
          auVar15._8_8_ = 0;
          auVar15._0_8_ = *(ulong *)(param_3 + uVar28);
          auVar18 = vpmovsxwd_avx(auVar15);
          auVar15 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_5 + uVar28 * 4) + uVar29 * 2)),
                                (uint)*(ushort *)(*(long *)(param_5 + 8 + uVar28 * 4) + uVar29 * 2),
                                2);
          auVar15 = vpinsrw_avx(auVar15,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x10 + uVar28 * 4) + uVar29 * 2)
                                ,4);
          auVar15 = vpinsrw_avx(auVar15,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x18 + uVar28 * 4) + uVar29 * 2)
                                ,6);
          auVar21 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_5 + 0x20 + uVar28 * 4) + uVar29 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_5 + 0x28 + uVar28 * 4) + uVar29 * 2),2);
          auVar21 = vpinsrw_avx(auVar21,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x30 + uVar28 * 4) + uVar29 * 2)
                                ,4);
          auVar14 = vpinsrw_avx(auVar21,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x38 + uVar28 * 4) + uVar29 * 2)
                                ,6);
          auVar21 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_5 + 0x40 + uVar28 * 4) + uVar29 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_5 + 0x48 + uVar28 * 4) + uVar29 * 2),2);
          auVar16 = vpmaddwd_avx(auVar15,auVar18);
          auVar15 = vpinsrw_avx(auVar21,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x50 + uVar28 * 4) + uVar29 * 2)
                                ,4);
          iVar27 = auVar16._0_4_ + iVar27;
          iVar32 = auVar16._4_4_ + iVar32;
          iVar33 = auVar16._8_4_ + iVar33;
          iVar34 = auVar16._12_4_ + iVar34;
          auVar21._8_8_ = 0;
          auVar21._0_8_ = *(ulong *)(param_3 + 8 + uVar28);
          auVar19 = vpmovsxwd_avx(auVar21);
          auVar15 = vpinsrw_avx(auVar15,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x58 + uVar28 * 4) + uVar29 * 2)
                                ,6);
          auVar21 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_5 + 0x60 + uVar28 * 4) + uVar29 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_5 + 0x68 + uVar28 * 4) + uVar29 * 2),2);
          auVar21 = vpinsrw_avx(auVar21,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x70 + uVar28 * 4) + uVar29 * 2)
                                ,4);
          auVar14 = vpmaddwd_avx(auVar19,auVar14);
          auVar21 = vpinsrw_avx(auVar21,(uint)*(ushort *)
                                               (*(long *)(param_5 + 0x78 + uVar28 * 4) + uVar29 * 2)
                                ,6);
          auVar16 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_6 + uVar28 * 4) + uVar29 * 2)),
                                (uint)*(ushort *)(*(long *)(param_6 + 8 + uVar28 * 4) + uVar29 * 2),
                                2);
          iVar6 = auVar14._0_4_ + auVar31._0_4_;
          iVar11 = auVar14._4_4_ + auVar31._4_4_;
          iVar12 = auVar14._8_4_ + auVar31._8_4_;
          iVar13 = auVar14._12_4_ + auVar31._12_4_;
          auVar31 = ZEXT1664(CONCAT412(iVar13,CONCAT48(iVar12,CONCAT44(iVar11,iVar6))));
          auVar14._8_8_ = 0;
          auVar14._0_8_ = *(ulong *)(param_3 + 0x10 + uVar28);
          auVar20 = vpmovsxwd_avx(auVar14);
          auVar14 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x10 + uVar28 * 4) + uVar29 * 2)
                                ,4);
          auVar14 = vpinsrw_avx(auVar14,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x18 + uVar28 * 4) + uVar29 * 2)
                                ,6);
          auVar16 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_6 + 0x20 + uVar28 * 4) + uVar29 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_6 + 0x28 + uVar28 * 4) + uVar29 * 2),2);
          auVar17 = vpmaddwd_avx(auVar20,auVar15);
          auVar15 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x30 + uVar28 * 4) + uVar29 * 2)
                                ,4);
          iVar36 = auVar17._0_4_ + iVar36;
          iVar37 = auVar17._4_4_ + iVar37;
          iVar38 = auVar17._8_4_ + iVar38;
          iVar39 = auVar17._12_4_ + iVar39;
          auVar16._8_8_ = 0;
          auVar16._0_8_ = *(ulong *)(param_3 + 0x18 + uVar28);
          auVar5 = vpmovsxwd_avx(auVar16);
          auVar15 = vpinsrw_avx(auVar15,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x38 + uVar28 * 4) + uVar29 * 2)
                                ,6);
          auVar16 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_6 + 0x40 + uVar28 * 4) + uVar29 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_6 + 0x48 + uVar28 * 4) + uVar29 * 2),2);
          auVar17 = vpmaddwd_avx(auVar14,auVar18);
          auVar14 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x50 + uVar28 * 4) + uVar29 * 2)
                                ,4);
          iVar44 = auVar17._0_4_ + iVar44;
          iVar45 = auVar17._4_4_ + iVar45;
          iVar46 = auVar17._8_4_ + iVar46;
          iVar47 = auVar17._12_4_ + iVar47;
          auVar16 = vpmaddwd_avx(auVar5,auVar21);
          auVar21 = vpinsrw_avx(auVar14,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x58 + uVar28 * 4) + uVar29 * 2)
                                ,6);
          auVar14 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_6 + 0x60 + uVar28 * 4) + uVar29 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_6 + 0x68 + uVar28 * 4) + uVar29 * 2),2);
          lVar1 = uVar28 * 4;
          lVar2 = uVar28 * 4;
          auVar17 = vpmaddwd_avx(auVar15,auVar19);
          uStack_48 = auVar35._0_4_;
          uStack_44 = auVar35._4_4_;
          uStack_40 = auVar35._8_4_;
          uStack_3c = auVar35._12_4_;
          iVar40 = auVar16._0_4_ + iVar40;
          iVar41 = auVar16._4_4_ + iVar41;
          iVar42 = auVar16._8_4_ + iVar42;
          iVar43 = auVar16._12_4_ + iVar43;
          uVar28 = uVar28 + 0x20;
          auVar15 = vpinsrw_avx(auVar14,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x70 + lVar1) + uVar29 * 2),4);
          auVar15 = vpinsrw_avx(auVar15,(uint)*(ushort *)
                                               (*(long *)(param_6 + 0x78 + lVar2) + uVar29 * 2),6);
          uStack_48 = uStack_48 + auVar17._0_4_;
          uStack_44 = uStack_44 + auVar17._4_4_;
          uStack_40 = uStack_40 + auVar17._8_4_;
          uStack_3c = uStack_3c + auVar17._12_4_;
          auVar35 = ZEXT1664(CONCAT412(uStack_3c,CONCAT48(uStack_40,CONCAT44(uStack_44,uStack_48))))
          ;
          auVar21 = vpmaddwd_avx(auVar21,auVar20);
          iVar48 = auVar21._0_4_ + iVar48;
          iVar49 = auVar21._4_4_ + iVar49;
          iVar50 = auVar21._8_4_ + iVar50;
          iVar51 = auVar21._12_4_ + iVar51;
          auVar15 = vpmaddwd_avx(auVar5,auVar15);
          iVar52 = iVar52 + auVar15._0_4_;
          iVar53 = iVar53 + auVar15._4_4_;
          iVar54 = iVar54 + auVar15._8_4_;
          iVar55 = iVar55 + auVar15._12_4_;
        } while ((param_4 >> 4) << 5 != uVar28);
        auVar17._0_4_ = iVar52 + iVar48 + uStack_48 + iVar44;
        auVar17._4_4_ = iVar53 + iVar49 + uStack_44 + iVar45;
        auVar17._8_4_ = iVar54 + iVar50 + uStack_40 + iVar46;
        auVar17._12_4_ = iVar55 + iVar51 + uStack_3c + iVar47;
        auVar15 = vpshufd_avx(auVar17,0xee);
        auVar18._0_4_ = auVar17._0_4_ + auVar15._0_4_;
        auVar18._4_4_ = auVar17._4_4_ + auVar15._4_4_;
        auVar18._8_4_ = auVar17._8_4_ + auVar15._8_4_;
        auVar18._12_4_ = auVar17._12_4_ + auVar15._12_4_;
        auVar15 = vpshufd_avx(auVar18,0x55);
        uVar30 = auVar18._0_4_ + auVar15._0_4_;
        auVar19._0_4_ = iVar40 + iVar36 + iVar6 + iVar27;
        auVar19._4_4_ = iVar41 + iVar37 + iVar11 + iVar32;
        auVar19._8_4_ = iVar42 + iVar38 + iVar12 + iVar33;
        auVar19._12_4_ = iVar43 + iVar39 + iVar13 + iVar34;
        auVar15 = vpshufd_avx(auVar19,0xee);
        auVar20._0_4_ = auVar19._0_4_ + auVar15._0_4_;
        auVar20._4_4_ = auVar19._4_4_ + auVar15._4_4_;
        auVar20._8_4_ = auVar19._8_4_ + auVar15._8_4_;
        auVar20._12_4_ = auVar19._12_4_ + auVar15._12_4_;
        auVar15 = vpshufd_avx(auVar20,0x55);
        uVar26 = auVar20._0_4_ + auVar15._0_4_;
        if (uVar22 != param_4) {
          uVar28 = (ulong)uVar22;
          if ((param_4 & 0xc) == 0) goto code_r0x00345770;
          goto code_r0x00345689;
        }
      }
      uVar26 = ~((int)uVar26 >> 0x1f) & (int)uVar26 >> 0x11;
      uVar24 = (undefined2)uVar26;
      if (0x3fe < (int)uVar26) {
        uVar24 = 0x3ff;
      }
      uVar24 = swap_bytes(uVar24);
      *(undefined2 *)(param_7 + uVar29 * 4) = uVar24;
      uVar30 = ~((int)uVar30 >> 0x1f) & (int)uVar30 >> 0x11;
      if (0x3fe < (int)uVar30) {
        uVar30 = 0x3ff;
      }
      uVar24 = swap_bytes((short)uVar30);
      *(undefined2 *)(param_7 + 2 + uVar29 * 4) = uVar24;
      uVar29 = uVar29 + 1;
    } while (uVar29 != param_8);
  }
  return;
}

