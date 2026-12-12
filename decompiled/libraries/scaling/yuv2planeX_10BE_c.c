/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2planeX_10BE_c(long param_1,uint param_2,long param_3,long param_4,uint param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  int iVar6;
  int iVar12;
  int iVar13;
  undefined1 auVar7 [16];
  int iVar14;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  uint uVar19;
  ulong uVar20;
  undefined2 uVar21;
  uint uVar22;
  uint uVar23;
  ulong uVar24;
  uint uVar25;
  ulong uVar26;
  int iVar27;
  int iVar29;
  int iVar30;
  int iVar31;
  undefined1 auVar28 [64];
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  
  uVar19 = _UNK_005e4a6c;
  if (0 < (int)param_5) {
    if ((int)param_2 < 1) {
      (*(code *)PTR_memset_0058b470)(param_4,0,param_5 * 2);
      return;
    }
    uVar20 = 0;
    uVar22 = param_2 & 0x7ffffff0;
    uVar23 = param_2 & 0x7ffffffc;
    do {
      if (param_2 < 4) {
        uVar25 = 0x10000;
        uVar26 = 0;
code_r0x00348ef0:
        do {
          uVar24 = uVar26 + 1;
          uVar25 = uVar25 + (int)*(short *)(param_1 + uVar26 * 2) *
                            (int)*(short *)(*(long *)(param_3 + uVar26 * 8) + uVar20 * 2);
          uVar26 = uVar24;
        } while (param_2 != uVar24);
      }
      else if (param_2 < 0x10) {
        uVar25 = 0x10000;
        uVar26 = 0;
code_r0x00348e5f:
        auVar28 = ZEXT464(uVar25);
        do {
          lVar1 = uVar26 * 8;
          lVar2 = uVar26 * 8;
          lVar3 = uVar26 * 8;
          lVar4 = uVar26 * 8;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = *(ulong *)(param_1 + uVar26 * 2);
          auVar18 = vpmovzxwd_avx(auVar5);
          uVar26 = uVar26 + 4;
          auVar16 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + lVar1) + uVar20 * 2)),
                                (uint)*(ushort *)(*(long *)(param_3 + 8 + lVar2) + uVar20 * 2),2);
          auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x10 + lVar3) + uVar20 * 2),4);
          auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x18 + lVar4) + uVar20 * 2),6);
          auVar16 = vpmaddwd_avx(auVar18,auVar16);
          auVar10._0_4_ = auVar16._0_4_ + auVar28._0_4_;
          auVar10._4_4_ = auVar16._4_4_ + auVar28._4_4_;
          auVar10._8_4_ = auVar16._8_4_ + auVar28._8_4_;
          auVar10._12_4_ = auVar16._12_4_ + auVar28._12_4_;
          auVar28 = ZEXT1664(auVar10);
        } while (uVar23 != uVar26);
        auVar16 = vpshufd_avx(auVar10,0xee);
        auVar11._0_4_ = auVar10._0_4_ + auVar16._0_4_;
        auVar11._4_4_ = auVar10._4_4_ + auVar16._4_4_;
        auVar11._8_4_ = auVar10._8_4_ + auVar16._8_4_;
        auVar11._12_4_ = auVar10._12_4_ + auVar16._12_4_;
        auVar16 = vpshufd_avx(auVar11,0x55);
        uVar25 = auVar11._0_4_ + auVar16._0_4_;
        uVar26 = (ulong)uVar23;
        if (uVar23 != param_2) goto code_r0x00348ef0;
      }
      else {
        iVar27 = 0;
        iVar29 = 0;
        iVar30 = 0;
        iVar31 = 0;
        uVar26 = 0;
        auVar28 = ZEXT1664((undefined1  [16])0x0);
        iVar32 = 0;
        iVar33 = 0;
        iVar34 = 0;
        iVar35 = 0;
        auVar16 = ZEXT416(uVar19);
        do {
          auVar18._8_8_ = 0;
          auVar18._0_8_ = *(ulong *)(param_1 + uVar26);
          auVar17 = vpmovzxwd_avx(auVar18);
          auVar18 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + uVar26 * 4) + uVar20 * 2)),
                                (uint)*(ushort *)(*(long *)(param_3 + 8 + uVar26 * 4) + uVar20 * 2),
                                2);
          auVar18 = vpinsrw_avx(auVar18,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x10 + uVar26 * 4) + uVar20 * 2)
                                ,4);
          auVar18 = vpinsrw_avx(auVar18,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x18 + uVar26 * 4) + uVar20 * 2)
                                ,6);
          auVar15 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_3 + 0x20 + uVar26 * 4) + uVar20 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_3 + 0x28 + uVar26 * 4) + uVar20 * 2),2);
          auVar15 = vpinsrw_avx(auVar15,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x30 + uVar26 * 4) + uVar20 * 2)
                                ,4);
          auVar17 = vpmaddwd_avx(auVar17,auVar18);
          auVar18 = vpinsrw_avx(auVar15,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x38 + uVar26 * 4) + uVar20 * 2)
                                ,6);
          auVar15 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_3 + 0x40 + uVar26 * 4) + uVar20 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_3 + 0x48 + uVar26 * 4) + uVar20 * 2),2);
          auVar7._0_4_ = auVar17._0_4_ + auVar16._0_4_;
          auVar7._4_4_ = auVar17._4_4_ + auVar16._4_4_;
          auVar7._8_4_ = auVar17._8_4_ + auVar16._8_4_;
          auVar7._12_4_ = auVar17._12_4_ + auVar16._12_4_;
          auVar16._8_8_ = 0;
          auVar16._0_8_ = *(ulong *)(param_1 + 8 + uVar26);
          auVar17 = vpmovzxwd_avx(auVar16);
          auVar16 = vpinsrw_avx(auVar15,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x50 + uVar26 * 4) + uVar20 * 2)
                                ,4);
          auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x58 + uVar26 * 4) + uVar20 * 2)
                                ,6);
          auVar15 = vpinsrw_avx(ZEXT216(*(ushort *)
                                         (*(long *)(param_3 + 0x60 + uVar26 * 4) + uVar20 * 2)),
                                (uint)*(ushort *)
                                       (*(long *)(param_3 + 0x68 + uVar26 * 4) + uVar20 * 2),2);
          auVar17 = vpmaddwd_avx(auVar17,auVar18);
          auVar18 = vpinsrw_avx(auVar15,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x70 + uVar26 * 4) + uVar20 * 2)
                                ,4);
          iVar27 = auVar17._0_4_ + iVar27;
          iVar29 = auVar17._4_4_ + iVar29;
          iVar30 = auVar17._8_4_ + iVar30;
          iVar31 = auVar17._12_4_ + iVar31;
          auVar15._8_8_ = 0;
          auVar15._0_8_ = *(ulong *)(param_1 + 0x10 + uVar26);
          auVar15 = vpmovzxwd_avx(auVar15);
          auVar18 = vpinsrw_avx(auVar18,(uint)*(ushort *)
                                               (*(long *)(param_3 + 0x78 + uVar26 * 4) + uVar20 * 2)
                                ,6);
          auVar16 = vpmaddwd_avx(auVar15,auVar16);
          iVar6 = auVar16._0_4_ + auVar28._0_4_;
          iVar12 = auVar16._4_4_ + auVar28._4_4_;
          iVar13 = auVar16._8_4_ + auVar28._8_4_;
          iVar14 = auVar16._12_4_ + auVar28._12_4_;
          auVar28 = ZEXT1664(CONCAT412(iVar14,CONCAT48(iVar13,CONCAT44(iVar12,iVar6))));
          auVar17._8_8_ = 0;
          auVar17._0_8_ = *(ulong *)(param_1 + 0x18 + uVar26);
          auVar16 = vpmovzxwd_avx(auVar17);
          uVar26 = uVar26 + 0x20;
          auVar16 = vpmaddwd_avx(auVar18,auVar16);
          iVar32 = auVar16._0_4_ + iVar32;
          iVar33 = auVar16._4_4_ + iVar33;
          iVar34 = auVar16._8_4_ + iVar34;
          iVar35 = auVar16._12_4_ + iVar35;
          auVar16 = auVar7;
        } while ((param_2 >> 4) << 5 != uVar26);
        auVar8._0_4_ = iVar32 + iVar6 + iVar27 + auVar7._0_4_;
        auVar8._4_4_ = iVar33 + iVar12 + iVar29 + auVar7._4_4_;
        auVar8._8_4_ = iVar34 + iVar13 + iVar30 + auVar7._8_4_;
        auVar8._12_4_ = iVar35 + iVar14 + iVar31 + auVar7._12_4_;
        auVar16 = vpshufd_avx(auVar8,0xee);
        auVar9._0_4_ = auVar8._0_4_ + auVar16._0_4_;
        auVar9._4_4_ = auVar8._4_4_ + auVar16._4_4_;
        auVar9._8_4_ = auVar8._8_4_ + auVar16._8_4_;
        auVar9._12_4_ = auVar8._12_4_ + auVar16._12_4_;
        auVar16 = vpshufd_avx(auVar9,0x55);
        uVar25 = auVar9._0_4_ + auVar16._0_4_;
        if (uVar22 != param_2) {
          uVar26 = (ulong)uVar22;
          if ((param_2 & 0xc) == 0) goto code_r0x00348ef0;
          goto code_r0x00348e5f;
        }
      }
      uVar25 = ~((int)uVar25 >> 0x1f) & (int)uVar25 >> 0x11;
      uVar21 = (undefined2)uVar25;
      if (0x3fe < (int)uVar25) {
        uVar21 = 0x3ff;
      }
      uVar21 = swap_bytes(uVar21);
      *(undefined2 *)(param_4 + uVar20 * 2) = uVar21;
      uVar20 = uVar20 + 1;
    } while (uVar20 != param_5);
  }
  return;
}

