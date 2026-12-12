/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2monowhite_X_c(long param_1,long param_2,long param_3,uint param_4)

{
  undefined1 auVar1 [16];
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined *puVar24;
  byte bVar25;
  uint uVar26;
  int iVar27;
  ulong uVar28;
  uint uVar29;
  uint uVar30;
  ulong uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  byte bVar35;
  int iVar37;
  int iVar38;
  int iVar39;
  undefined1 auVar36 [64];
  undefined1 auVar40 [64];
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
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  byte *in_stack_00000020;
  uint in_stack_00000028;
  uint in_stack_00000030;
  byte *pbStack_88;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  
  puVar24 = PTR_ff_dither_8x8_220_0058b8d8;
  if ((int)in_stack_00000028 < 1) {
    **(undefined4 **)(param_1 + 0x9d40) = 0;
  }
  else {
    uVar28 = 0;
    iVar27 = 0;
    bVar35 = 0;
    uVar26 = param_4 & 0x7ffffff0;
    uVar33 = param_4 & 0x7ffffffc;
    pbStack_88 = in_stack_00000020;
    uVar30 = (in_stack_00000030 & 7) << 3;
    do {
      uVar32 = 0;
      uVar29 = 0;
      if (0 < (int)param_4) {
        if (param_4 < 4) {
          uVar29 = 0x40000;
          uVar32 = 0x40000;
          uVar31 = 0;
code_r0x003a6820:
          do {
            lVar7 = *(long *)(param_3 + uVar31 * 8);
            iVar34 = (int)*(short *)(param_2 + uVar31 * 2);
            uVar31 = uVar31 + 1;
            uVar32 = uVar32 + *(short *)(lVar7 + uVar28 * 2) * iVar34;
            uVar29 = uVar29 + *(short *)(lVar7 + 2 + uVar28 * 2) * iVar34;
          } while (param_4 != uVar31);
        }
        else if (param_4 < 0x10) {
          uVar29 = 0x40000;
          uVar32 = 0x40000;
          uVar31 = 0;
code_r0x003a6758:
          auVar40 = ZEXT464(uVar29);
          auVar36 = ZEXT464(uVar32);
          do {
            lVar7 = *(long *)(param_3 + uVar31 * 8);
            lVar4 = *(long *)(param_3 + 8 + uVar31 * 8);
            lVar5 = *(long *)(param_3 + 0x10 + uVar31 * 8);
            lVar6 = *(long *)(param_3 + 0x18 + uVar31 * 8);
            auVar1._8_8_ = 0;
            auVar1._0_8_ = *(ulong *)(param_2 + uVar31 * 2);
            auVar23 = vpmovsxwd_avx(auVar1);
            uVar31 = uVar31 + 4;
            auVar19 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar7 + uVar28 * 2)),
                                  (uint)*(ushort *)(lVar4 + uVar28 * 2),2);
            auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar5 + uVar28 * 2),4);
            auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar6 + uVar28 * 2),6);
            auVar19 = vpmaddwd_avx(auVar23,auVar19);
            auVar9._0_4_ = auVar19._0_4_ + auVar36._0_4_;
            auVar9._4_4_ = auVar19._4_4_ + auVar36._4_4_;
            auVar9._8_4_ = auVar19._8_4_ + auVar36._8_4_;
            auVar9._12_4_ = auVar19._12_4_ + auVar36._12_4_;
            auVar36 = ZEXT1664(auVar9);
            auVar19 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar7 + 2 + uVar28 * 2)),
                                  (uint)*(ushort *)(lVar4 + 2 + uVar28 * 2),2);
            auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar5 + 2 + uVar28 * 2),4);
            auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar6 + 2 + uVar28 * 2),6);
            auVar19 = vpmaddwd_avx(auVar19,auVar23);
            auVar10._0_4_ = auVar19._0_4_ + auVar40._0_4_;
            auVar10._4_4_ = auVar19._4_4_ + auVar40._4_4_;
            auVar10._8_4_ = auVar19._8_4_ + auVar40._8_4_;
            auVar10._12_4_ = auVar19._12_4_ + auVar40._12_4_;
            auVar40 = ZEXT1664(auVar10);
          } while (uVar33 != uVar31);
          auVar19 = vpshufd_avx(auVar10,0xee);
          auVar11._0_4_ = auVar10._0_4_ + auVar19._0_4_;
          auVar11._4_4_ = auVar10._4_4_ + auVar19._4_4_;
          auVar11._8_4_ = auVar10._8_4_ + auVar19._8_4_;
          auVar11._12_4_ = auVar10._12_4_ + auVar19._12_4_;
          auVar19 = vpshufd_avx(auVar11,0x55);
          uVar29 = auVar11._0_4_ + auVar19._0_4_;
          auVar19 = vpshufd_avx(auVar9,0xee);
          auVar12._0_4_ = auVar9._0_4_ + auVar19._0_4_;
          auVar12._4_4_ = auVar9._4_4_ + auVar19._4_4_;
          auVar12._8_4_ = auVar9._8_4_ + auVar19._8_4_;
          auVar12._12_4_ = auVar9._12_4_ + auVar19._12_4_;
          auVar19 = vpshufd_avx(auVar12,0x55);
          uVar32 = auVar12._0_4_ + auVar19._0_4_;
          uVar31 = (ulong)uVar33;
          if (uVar33 != param_4) goto code_r0x003a6820;
        }
        else {
          iVar50 = 0;
          iVar51 = 0;
          iVar52 = 0;
          auVar40 = ZEXT1264(ZEXT812(0));
          uVar31 = 0;
          iVar53 = 0;
          iVar54 = 0;
          iVar55 = 0;
          iVar56 = 0;
          iVar57 = 0;
          iVar58 = 0;
          iVar59 = 0;
          iVar60 = 0;
          auVar36 = ZEXT1664((undefined1  [16])0x0);
          iVar41 = 0;
          iVar42 = 0;
          iVar43 = 0;
          iVar44 = 0;
          iVar45 = 0;
          iVar46 = 0;
          iVar47 = 0;
          iVar48 = 0;
          iVar49 = _UNK_005e48a0;
          iVar34 = _UNK_005e48a0;
          iVar37 = iVar50;
          iVar38 = iVar51;
          iVar39 = iVar52;
          do {
            lVar7 = *(long *)(param_3 + uVar31 * 4);
            lVar4 = *(long *)(param_3 + 0x20 + uVar31 * 4);
            lVar5 = *(long *)(param_3 + 0x40 + uVar31 * 4);
            auVar19._8_8_ = 0;
            auVar19._0_8_ = *(ulong *)(param_2 + uVar31);
            auVar21 = vpmovsxwd_avx(auVar19);
            lVar6 = *(long *)(param_3 + 0x60 + uVar31 * 4);
            lVar2 = *(long *)(param_3 + 8 + uVar31 * 4);
            auVar19 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar7 + uVar28 * 2)),
                                  (uint)*(ushort *)(lVar2 + uVar28 * 2),2);
            auVar23 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar7 + 2 + uVar28 * 2)),
                                  (uint)*(ushort *)(lVar2 + 2 + uVar28 * 2),2);
            lVar7 = *(long *)(param_3 + 0x10 + uVar31 * 4);
            auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar7 + uVar28 * 2),4);
            auVar23 = vpinsrw_avx(auVar23,(uint)*(ushort *)(lVar7 + 2 + uVar28 * 2),4);
            lVar7 = *(long *)(param_3 + 0x18 + uVar31 * 4);
            auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar7 + uVar28 * 2),6);
            auVar23 = vpinsrw_avx(auVar23,(uint)*(ushort *)(lVar7 + 2 + uVar28 * 2),6);
            lVar7 = *(long *)(param_3 + 0x28 + uVar31 * 4);
            lVar2 = *(long *)(param_3 + 0x38 + uVar31 * 4);
            lVar3 = *(long *)(param_3 + 0x48 + uVar31 * 4);
            auVar16 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar4 + uVar28 * 2)),
                                  (uint)*(ushort *)(lVar7 + uVar28 * 2),2);
            auVar17 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar4 + 2 + uVar28 * 2)),
                                  (uint)*(ushort *)(lVar7 + 2 + uVar28 * 2),2);
            lVar7 = *(long *)(param_3 + 0x30 + uVar31 * 4);
            auVar18 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar5 + uVar28 * 2)),
                                  (uint)*(ushort *)(lVar3 + uVar28 * 2),2);
            auVar20 = vpmaddwd_avx(auVar19,auVar21);
            auVar19 = vpinsrw_avx(auVar16,(uint)*(ushort *)(lVar7 + uVar28 * 2),4);
            auVar16 = vpinsrw_avx(auVar17,(uint)*(ushort *)(lVar7 + 2 + uVar28 * 2),4);
            auVar17 = vpmaddwd_avx(auVar23,auVar21);
            auVar19 = vpinsrw_avx(auVar19,(uint)*(ushort *)(lVar2 + uVar28 * 2),6);
            iVar34 = auVar20._0_4_ + iVar34;
            iVar37 = auVar20._4_4_ + iVar37;
            iVar38 = auVar20._8_4_ + iVar38;
            iVar39 = auVar20._12_4_ + iVar39;
            auVar23._8_8_ = 0;
            auVar23._0_8_ = *(ulong *)(param_2 + 8 + uVar31);
            auVar22 = vpmovsxwd_avx(auVar23);
            auVar23 = vpinsrw_avx(auVar16,(uint)*(ushort *)(lVar2 + 2 + uVar28 * 2),6);
            lVar7 = *(long *)(param_3 + 0x50 + uVar31 * 4);
            auVar16 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar5 + 2 + uVar28 * 2)),
                                  (uint)*(ushort *)(lVar3 + 2 + uVar28 * 2),2);
            lVar4 = *(long *)(param_3 + 0x58 + uVar31 * 4);
            iVar49 = auVar17._0_4_ + iVar49;
            iVar50 = auVar17._4_4_ + iVar50;
            iVar51 = auVar17._8_4_ + iVar51;
            iVar52 = auVar17._12_4_ + iVar52;
            auVar17 = vpinsrw_avx(auVar18,(uint)*(ushort *)(lVar7 + uVar28 * 2),4);
            auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)(lVar7 + 2 + uVar28 * 2),4);
            lVar7 = *(long *)(param_3 + 0x68 + uVar31 * 4);
            auVar21 = vpmaddwd_avx(auVar22,auVar19);
            auVar19 = vpinsrw_avx(auVar17,(uint)*(ushort *)(lVar4 + uVar28 * 2),6);
            auVar17 = vpinsrw_avx(auVar16,(uint)*(ushort *)(lVar4 + 2 + uVar28 * 2),6);
            auVar18 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar6 + uVar28 * 2)),
                                  (uint)*(ushort *)(lVar7 + uVar28 * 2),2);
            lVar4 = *(long *)(param_3 + 0x70 + uVar31 * 4);
            auVar20 = vpinsrw_avx(ZEXT216(*(ushort *)(lVar6 + 2 + uVar28 * 2)),
                                  (uint)*(ushort *)(lVar7 + 2 + uVar28 * 2),2);
            lVar7 = *(long *)(param_3 + 0x78 + uVar31 * 4);
            auVar22 = vpmaddwd_avx(auVar23,auVar22);
            iVar8 = auVar21._0_4_ + auVar36._0_4_;
            iVar13 = auVar21._4_4_ + auVar36._4_4_;
            iVar14 = auVar21._8_4_ + auVar36._8_4_;
            iVar15 = auVar21._12_4_ + auVar36._12_4_;
            auVar36 = ZEXT1664(CONCAT412(iVar15,CONCAT48(iVar14,CONCAT44(iVar13,iVar8))));
            auVar16._8_8_ = 0;
            auVar16._0_8_ = *(ulong *)(param_2 + 0x10 + uVar31);
            auVar21 = vpmovsxwd_avx(auVar16);
            auVar23 = vpinsrw_avx(auVar18,(uint)*(ushort *)(lVar4 + uVar28 * 2),4);
            auVar16 = vpinsrw_avx(auVar20,(uint)*(ushort *)(lVar4 + 2 + uVar28 * 2),4);
            auVar23 = vpinsrw_avx(auVar23,(uint)*(ushort *)(lVar7 + uVar28 * 2),6);
            auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)(lVar7 + 2 + uVar28 * 2),6);
            auVar19 = vpmaddwd_avx(auVar21,auVar19);
            auVar18 = vpmaddwd_avx(auVar17,auVar21);
            iVar41 = auVar19._0_4_ + iVar41;
            iVar42 = auVar19._4_4_ + iVar42;
            iVar43 = auVar19._8_4_ + iVar43;
            iVar44 = auVar19._12_4_ + iVar44;
            auVar17._8_8_ = 0;
            auVar17._0_8_ = *(ulong *)(param_2 + 0x18 + uVar31);
            auVar17 = vpmovsxwd_avx(auVar17);
            iVar53 = auVar18._0_4_ + iVar53;
            iVar54 = auVar18._4_4_ + iVar54;
            iVar55 = auVar18._8_4_ + iVar55;
            iVar56 = auVar18._12_4_ + iVar56;
            uVar31 = uVar31 + 0x20;
            auVar19 = vpmaddwd_avx(auVar17,auVar23);
            auVar23 = vpmaddwd_avx(auVar17,auVar16);
            iVar45 = auVar19._0_4_ + iVar45;
            iVar46 = auVar19._4_4_ + iVar46;
            iVar47 = auVar19._8_4_ + iVar47;
            iVar48 = auVar19._12_4_ + iVar48;
            iStack_48 = auVar40._0_4_;
            iStack_44 = auVar40._4_4_;
            iStack_40 = auVar40._8_4_;
            iStack_3c = auVar40._12_4_;
            iVar57 = iVar57 + auVar23._0_4_;
            iVar58 = iVar58 + auVar23._4_4_;
            iVar59 = iVar59 + auVar23._8_4_;
            iVar60 = iVar60 + auVar23._12_4_;
            iStack_48 = iStack_48 + auVar22._0_4_;
            iStack_44 = iStack_44 + auVar22._4_4_;
            iStack_40 = iStack_40 + auVar22._8_4_;
            iStack_3c = iStack_3c + auVar22._12_4_;
            auVar40 = ZEXT1664(CONCAT412(iStack_3c,CONCAT48(iStack_40,CONCAT44(iStack_44,iStack_48))
                                        ));
          } while ((param_4 >> 4) << 5 != uVar31);
          auVar18._0_4_ = iVar57 + iVar53 + iStack_48 + iVar49;
          auVar18._4_4_ = iVar58 + iVar54 + iStack_44 + iVar50;
          auVar18._8_4_ = iVar59 + iVar55 + iStack_40 + iVar51;
          auVar18._12_4_ = iVar60 + iVar56 + iStack_3c + iVar52;
          auVar19 = vpshufd_avx(auVar18,0xee);
          auVar20._0_4_ = auVar18._0_4_ + auVar19._0_4_;
          auVar20._4_4_ = auVar18._4_4_ + auVar19._4_4_;
          auVar20._8_4_ = auVar18._8_4_ + auVar19._8_4_;
          auVar20._12_4_ = auVar18._12_4_ + auVar19._12_4_;
          auVar19 = vpshufd_avx(auVar20,0x55);
          uVar29 = auVar20._0_4_ + auVar19._0_4_;
          auVar21._0_4_ = iVar45 + iVar41 + iVar8 + iVar34;
          auVar21._4_4_ = iVar46 + iVar42 + iVar13 + iVar37;
          auVar21._8_4_ = iVar47 + iVar43 + iVar14 + iVar38;
          auVar21._12_4_ = iVar48 + iVar44 + iVar15 + iVar39;
          auVar19 = vpshufd_avx(auVar21,0xee);
          auVar22._0_4_ = auVar21._0_4_ + auVar19._0_4_;
          auVar22._4_4_ = auVar21._4_4_ + auVar19._4_4_;
          auVar22._8_4_ = auVar21._8_4_ + auVar19._8_4_;
          auVar22._12_4_ = auVar21._12_4_ + auVar19._12_4_;
          auVar19 = vpshufd_avx(auVar22,0x55);
          uVar32 = auVar22._0_4_ + auVar19._0_4_;
          if (uVar26 != param_4) {
            uVar31 = (ulong)uVar26;
            if ((param_4 & 0xc) == 0) goto code_r0x003a6820;
            goto code_r0x003a6758;
          }
        }
        uVar32 = (int)uVar32 >> 0x13;
        uVar29 = (int)uVar29 >> 0x13;
      }
      if (((uVar29 | uVar32) & 0x100) != 0) {
        bVar25 = (char)~(byte)(uVar32 >> 0x18) >> 7;
        if (uVar32 < 0x100) {
          bVar25 = (byte)uVar32;
        }
        uVar32 = (uint)bVar25;
        bVar25 = (char)~(byte)(uVar29 >> 0x18) >> 7;
        if (uVar29 < 0x100) {
          bVar25 = (byte)uVar29;
        }
        uVar29 = (uint)bVar25;
      }
      if (*(int *)(param_1 + 0x2c) == 3) {
        lVar7 = *(long *)(param_1 + 0x9d40);
        iVar34 = *(int *)(lVar7 + uVar28 * 4);
        iVar49 = *(int *)(lVar7 + 4 + uVar28 * 4);
        iVar41 = *(int *)(lVar7 + 8 + uVar28 * 4);
        *(int *)(lVar7 + uVar28 * 4) = iVar27;
        iVar27 = iVar27 * 7 + iVar34 + iVar49 * 5 + -0xf8 + iVar41 * 3 >> 4;
        iVar34 = iVar27 + uVar32;
        iVar27 = iVar27 + -0xdc + uVar32;
        if (iVar34 < 0x80) {
          iVar27 = iVar34;
        }
        *(int *)(lVar7 + 4 + uVar28 * 4) = iVar27;
        iVar27 = iVar41 * 5 + iVar49 + *(int *)(lVar7 + 0xc + uVar28 * 4) * 3 + iVar27 * 7 + -0xf8
                 >> 4;
        iVar49 = iVar27 + uVar29;
        iVar27 = iVar27 + -0xdc + uVar29;
        if (iVar49 < 0x80) {
          iVar27 = iVar49;
        }
        bVar35 = 0x7f < iVar49 | bVar35 * '\x04' + (0x7f < iVar34) * '\x02';
      }
      else {
        uVar31 = (ulong)((uint)uVar28 & 6);
        bVar35 = 0xe9 < (int)(uVar29 + (byte)puVar24[uVar31 + (ulong)uVar30 + 1]) |
                 bVar35 * '\x04' + (0xe9 < (int)(uVar32 + (byte)puVar24[uVar31 + uVar30])) * '\x02';
      }
      if ((~(uint)uVar28 & 6) == 0) {
        *pbStack_88 = ~bVar35;
        pbStack_88 = pbStack_88 + 1;
      }
      uVar28 = uVar28 + 2;
    } while (uVar28 < in_stack_00000028);
    *(int *)(*(long *)(param_1 + 0x9d40) + (uVar28 & 0xffffffff) * 4) = iVar27;
    if ((uVar28 & 6) != 0) {
      *pbStack_88 = ~bVar35;
    }
  }
  return;
}

