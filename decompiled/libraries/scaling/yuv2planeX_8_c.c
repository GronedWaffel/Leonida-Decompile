/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yuv2planeX_8_c(long param_1,uint param_2,long param_3,long param_4,uint param_5,long param_6,
                   uint param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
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
  ulong uVar18;
  undefined1 (*pauVar19) [32];
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  int iVar28;
  int iVar29;
  int iVar30;
  undefined1 auVar27 [64];
  int iVar31;
  int iVar34;
  int iVar35;
  int iVar36;
  undefined1 auVar32 [16];
  undefined1 auVar33 [32];
  undefined1 auVar37 [32];
  int iVar38;
  int iVar40;
  int iVar41;
  int iVar42;
  undefined1 auVar39 [32];
  undefined1 auVar43 [32];
  
  auVar16 = _UNK_005b0770;
  if (0 < (int)param_5) {
    uVar18 = (ulong)param_5;
    if ((int)param_2 < 1) {
      if (((param_5 < 8) || (7 < uVar18 - 1 || (~(byte)param_7 & 7) < ((byte)(uVar18 - 1) & 7))) ||
         (uVar26 = (ulong)(param_7 & 7), (param_4 - param_6) - uVar26 < 0x80)) {
        uVar24 = 0;
      }
      else {
        if (0x7f < param_5) {
          pauVar19 = (undefined1 (*) [32])(param_4 + 0x60);
          do {
            auVar33 = vpsrlw_avx2(*(undefined1 (*) [32])(param_6 + uVar26),7);
            auVar37 = vpsrlw_avx2(*(undefined1 (*) [32])(param_6 + 0x20 + uVar26),7);
            auVar39 = vpsrlw_avx2(*(undefined1 (*) [32])(param_6 + 0x40 + uVar26),7);
            auVar43 = vpsrlw_avx2(*(undefined1 (*) [32])(param_6 + 0x60 + uVar26),7);
            auVar33 = vpand_avx2(auVar33,_UNK_005e30a0);
            auVar37 = vpand_avx2(auVar37,_UNK_005e30a0);
            auVar39 = vpand_avx2(auVar39,_UNK_005e30a0);
            auVar43 = vpand_avx2(auVar43,_UNK_005e30a0);
            pauVar19[-3] = auVar33;
            pauVar19[-2] = auVar37;
            pauVar19[-1] = auVar39;
            *pauVar19 = auVar43;
            pauVar19 = pauVar19 + 4;
          } while( true );
        }
        uVar25 = 0;
        uVar24 = (ulong)(param_5 & 8);
        do {
          auVar32._8_8_ = 0;
          auVar32._0_8_ = *(ulong *)(param_6 + uVar26);
          auVar32 = vpsrlw_avx(auVar32,7);
          auVar32 = vpand_avx(auVar32,auVar16);
          *(long *)(param_4 + uVar25) = auVar32._0_8_;
          uVar25 = uVar25 + 8;
        } while (uVar24 != uVar25);
        if ((param_5 & 8) == param_5) {
          return;
        }
      }
      do {
        *(byte *)(param_4 + uVar24) = *(byte *)(param_6 + (ulong)(param_7 + (int)uVar24 & 7)) >> 7;
        uVar24 = uVar24 + 1;
      } while (uVar18 != uVar24);
    }
    else {
      uVar26 = 0;
      uVar23 = param_2 & 0x7ffffff0;
      uVar20 = param_2 & 0x7ffffffc;
      do {
        uVar21 = (uint)*(byte *)(param_6 + (ulong)(param_7 + (int)uVar26 & 7)) << 0xc;
        if (param_2 < 4) {
          uVar24 = 0;
code_r0x0034b500:
          do {
            uVar25 = uVar24 + 1;
            uVar21 = uVar21 + (int)*(short *)(param_1 + uVar24 * 2) *
                              (int)*(short *)(*(long *)(param_3 + uVar24 * 8) + uVar26 * 2);
            uVar24 = uVar25;
          } while (param_2 != uVar25);
        }
        else if (param_2 < 0x10) {
          uVar24 = 0;
code_r0x0034b484:
          auVar27 = ZEXT464(uVar21);
          do {
            lVar1 = uVar24 * 8;
            lVar2 = uVar24 * 8;
            lVar3 = uVar24 * 8;
            lVar4 = uVar24 * 8;
            auVar7._8_8_ = 0;
            auVar7._0_8_ = *(ulong *)(param_1 + uVar24 * 2);
            auVar32 = vpmovzxwd_avx(auVar7);
            uVar24 = uVar24 + 4;
            auVar16 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + lVar1) + uVar26 * 2)),
                                  (uint)*(ushort *)(*(long *)(param_3 + 8 + lVar2) + uVar26 * 2),2);
            auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x10 + lVar3) + uVar26 * 2),4)
            ;
            auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x18 + lVar4) + uVar26 * 2),6)
            ;
            auVar16 = vpmaddwd_avx(auVar32,auVar16);
            auVar11._0_4_ = auVar16._0_4_ + auVar27._0_4_;
            auVar11._4_4_ = auVar16._4_4_ + auVar27._4_4_;
            auVar11._8_4_ = auVar16._8_4_ + auVar27._8_4_;
            auVar11._12_4_ = auVar16._12_4_ + auVar27._12_4_;
            auVar27 = ZEXT1664(auVar11);
          } while (uVar20 != uVar24);
          auVar16 = vpshufd_avx(auVar11,0xee);
          auVar12._0_4_ = auVar11._0_4_ + auVar16._0_4_;
          auVar12._4_4_ = auVar11._4_4_ + auVar16._4_4_;
          auVar12._8_4_ = auVar11._8_4_ + auVar16._8_4_;
          auVar12._12_4_ = auVar11._12_4_ + auVar16._12_4_;
          auVar16 = vpshufd_avx(auVar12,0x55);
          uVar21 = auVar12._0_4_ + auVar16._0_4_;
          uVar24 = (ulong)uVar20;
          if (uVar20 != param_2) goto code_r0x0034b500;
        }
        else {
          iVar28 = 0;
          iVar29 = 0;
          iVar30 = 0;
          iVar31 = 0;
          iVar34 = 0;
          iVar35 = 0;
          iVar36 = 0;
          uVar24 = 0;
          auVar27 = ZEXT1664((undefined1  [16])0x0);
          iVar38 = 0;
          iVar40 = 0;
          iVar41 = 0;
          iVar42 = 0;
          do {
            auVar16._8_8_ = 0;
            auVar16._0_8_ = *(ulong *)(param_1 + uVar24);
            auVar17 = vpmovzxwd_avx(auVar16);
            auVar16 = vpinsrw_avx(ZEXT216(*(ushort *)(*(long *)(param_3 + uVar24 * 4) + uVar26 * 2))
                                  ,(uint)*(ushort *)
                                          (*(long *)(param_3 + 8 + uVar24 * 4) + uVar26 * 2),2);
            auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x10 + uVar24 * 4) +
                                                 uVar26 * 2),4);
            auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x18 + uVar24 * 4) +
                                                 uVar26 * 2),6);
            auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_3 + 0x20 + uVar24 * 4) + uVar26 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_3 + 0x28 + uVar24 * 4) + uVar26 * 2),2);
            auVar17 = vpmaddwd_avx(auVar17,auVar16);
            auVar16 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x30 + uVar24 * 4) +
                                                 uVar26 * 2),4);
            uVar21 = auVar17._0_4_ + uVar21;
            iVar28 = auVar17._4_4_ + iVar28;
            iVar29 = auVar17._8_4_ + iVar29;
            iVar30 = auVar17._12_4_ + iVar30;
            auVar17._8_8_ = 0;
            auVar17._0_8_ = *(ulong *)(param_1 + 8 + uVar24);
            auVar17 = vpmovzxwd_avx(auVar17);
            auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x38 + uVar24 * 4) +
                                                 uVar26 * 2),6);
            auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_3 + 0x40 + uVar24 * 4) + uVar26 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_3 + 0x48 + uVar24 * 4) + uVar26 * 2),2);
            auVar17 = vpmaddwd_avx(auVar17,auVar16);
            auVar16 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x50 + uVar24 * 4) +
                                                 uVar26 * 2),4);
            iVar31 = auVar17._0_4_ + iVar31;
            iVar34 = auVar17._4_4_ + iVar34;
            iVar35 = auVar17._8_4_ + iVar35;
            iVar36 = auVar17._12_4_ + iVar36;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = *(ulong *)(param_1 + 0x10 + uVar24);
            auVar17 = vpmovzxwd_avx(auVar5);
            auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x58 + uVar24 * 4) +
                                                 uVar26 * 2),6);
            auVar32 = vpinsrw_avx(ZEXT216(*(ushort *)
                                           (*(long *)(param_3 + 0x60 + uVar24 * 4) + uVar26 * 2)),
                                  (uint)*(ushort *)
                                         (*(long *)(param_3 + 0x68 + uVar24 * 4) + uVar26 * 2),2);
            auVar17 = vpmaddwd_avx(auVar17,auVar16);
            lVar1 = uVar24 * 4;
            auVar16 = vpinsrw_avx(auVar32,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x70 + uVar24 * 4) +
                                                 uVar26 * 2),4);
            iVar8 = auVar17._0_4_ + auVar27._0_4_;
            iVar13 = auVar17._4_4_ + auVar27._4_4_;
            iVar14 = auVar17._8_4_ + auVar27._8_4_;
            iVar15 = auVar17._12_4_ + auVar27._12_4_;
            auVar27 = ZEXT1664(CONCAT412(iVar15,CONCAT48(iVar14,CONCAT44(iVar13,iVar8))));
            auVar6._8_8_ = 0;
            auVar6._0_8_ = *(ulong *)(param_1 + 0x18 + uVar24);
            auVar32 = vpmovzxwd_avx(auVar6);
            uVar24 = uVar24 + 0x20;
            auVar16 = vpinsrw_avx(auVar16,(uint)*(ushort *)
                                                 (*(long *)(param_3 + 0x78 + lVar1) + uVar26 * 2),6)
            ;
            auVar16 = vpmaddwd_avx(auVar32,auVar16);
            iVar38 = auVar16._0_4_ + iVar38;
            iVar40 = auVar16._4_4_ + iVar40;
            iVar41 = auVar16._8_4_ + iVar41;
            iVar42 = auVar16._12_4_ + iVar42;
          } while ((param_2 >> 4) << 5 != uVar24);
          auVar9._0_4_ = iVar38 + iVar8 + iVar31 + uVar21;
          auVar9._4_4_ = iVar40 + iVar13 + iVar34 + iVar28;
          auVar9._8_4_ = iVar41 + iVar14 + iVar35 + iVar29;
          auVar9._12_4_ = iVar42 + iVar15 + iVar36 + iVar30;
          auVar16 = vpshufd_avx(auVar9,0xee);
          auVar10._0_4_ = auVar9._0_4_ + auVar16._0_4_;
          auVar10._4_4_ = auVar9._4_4_ + auVar16._4_4_;
          auVar10._8_4_ = auVar9._8_4_ + auVar16._8_4_;
          auVar10._12_4_ = auVar9._12_4_ + auVar16._12_4_;
          auVar16 = vpshufd_avx(auVar10,0x55);
          uVar21 = auVar10._0_4_ + auVar16._0_4_;
          if (uVar23 != param_2) {
            uVar24 = (ulong)uVar23;
            if ((param_2 & 0xc) == 0) goto code_r0x0034b500;
            goto code_r0x0034b484;
          }
        }
        uVar21 = (int)uVar21 >> 0x13;
        uVar22 = (uint)(byte)-(-1 < (int)uVar21);
        if (uVar21 < 0x100) {
          uVar22 = uVar21;
        }
        *(char *)(param_4 + uVar26) = (char)uVar22;
        uVar26 = uVar26 + 1;
      } while (uVar26 != uVar18);
    }
  }
  return;
}

