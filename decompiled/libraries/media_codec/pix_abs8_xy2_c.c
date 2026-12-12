/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pix_abs8_xy2_c(undefined8 param_1,long param_2,long param_3,long param_4,int param_5)

{
  long lVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  int iVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [32];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  if (param_5 < 1) {
    return 0;
  }
  lVar1 = param_4 + 1 + param_3;
  iVar10 = 0;
  lVar11 = 0;
  do {
    uVar2 = *(ulong *)(lVar1 + lVar11);
    auVar15._8_8_ = 0;
    auVar15._0_8_ = *(ulong *)(param_2 + lVar11);
    auVar5 = vpmovzxbd_avx2(auVar15);
    auVar14 = ZEXT216(*(ushort *)(param_3 + 7 + lVar11));
    auVar15 = vpunpcklbw_avx(ZEXT216(*(ushort *)(param_3 + lVar11)),auVar14);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar2;
    auVar15 = vpshufb_avx(auVar15,_UNK_005b2300);
    auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(param_3 + 2 + lVar11),2);
    auVar6 = vpmovzxbd_avx2(ZEXT216(*(ushort *)(param_3 + lVar11)) &
                            ~((((undefined1  [16])0x1 << 0x38) - (undefined1  [16])0x1) *
                             (undefined1  [16])0x100) |
                            (auVar3 & ((undefined1  [16])0x1 << 0x38) - (undefined1  [16])0x1) << 8)
    ;
    auVar15 = auVar15 & ~((((undefined1  [16])0x1 << 0x20) - (undefined1  [16])0x1) *
                         (undefined1  [16])0x1000000) |
              (ZEXT416(*(uint *)(param_3 + 3 + lVar11)) &
              ((undefined1  [16])0x1 << 0x20) - (undefined1  [16])0x1) << 0x18;
    auVar7 = vpmovzxbd_avx2(auVar15);
    auVar15 = vpinsrb_avx(auVar15,(uint)*(byte *)(lVar1 + -1 + lVar11),0);
    lVar11 = lVar11 + param_4;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = uVar2;
    auVar8 = vpmovzxbd_avx2(auVar16);
    auVar15 = vpunpcklbw_avx(auVar15,auVar14);
    auVar12._8_8_ = 0;
    auVar12._0_8_ = _UNK_005b1b50;
    auVar15 = vpshufb_avx(auVar15,auVar12);
    auVar9 = vpmovzxbd_avx2(auVar15);
    auVar13._0_4_ = auVar7._0_4_ + auVar6._0_4_ + auVar8._0_4_ + auVar9._0_4_ + _UNK_005e4a14;
    auVar13._4_4_ = auVar7._4_4_ + auVar6._4_4_ + auVar8._4_4_ + auVar9._4_4_ + _UNK_005e4a14;
    auVar13._8_4_ = auVar7._8_4_ + auVar6._8_4_ + auVar8._8_4_ + auVar9._8_4_ + _UNK_005e4a14;
    auVar13._12_4_ = auVar7._12_4_ + auVar6._12_4_ + auVar8._12_4_ + auVar9._12_4_ + _UNK_005e4a14;
    auVar13._16_4_ = auVar7._16_4_ + auVar6._16_4_ + auVar8._16_4_ + auVar9._16_4_ + _UNK_005e4a14;
    auVar13._20_4_ = auVar7._20_4_ + auVar6._20_4_ + auVar8._20_4_ + auVar9._20_4_ + _UNK_005e4a14;
    auVar13._24_4_ = auVar7._24_4_ + auVar6._24_4_ + auVar8._24_4_ + auVar9._24_4_ + _UNK_005e4a14;
    auVar13._28_4_ = auVar7._28_4_ + auVar6._28_4_ + auVar8._28_4_ + auVar9._28_4_ + _UNK_005e4a14;
    auVar13 = vpsrld_avx2(auVar13,2);
    auVar6 = vpminud_avx2(auVar5,auVar13);
    auVar13 = vpmaxud_avx2(auVar5,auVar13);
    auVar13 = vpsubd_avx2(auVar13,auVar6);
    auVar14._0_4_ = auVar13._0_4_ + auVar13._16_4_;
    auVar14._4_4_ = auVar13._4_4_ + auVar13._20_4_;
    auVar14._8_4_ = auVar13._8_4_ + auVar13._24_4_;
    auVar14._12_4_ = auVar13._12_4_ + auVar13._28_4_;
    auVar15 = vpshufd_avx(auVar14,0xee);
    auVar4._0_4_ = auVar14._0_4_ + auVar15._0_4_;
    auVar4._4_4_ = auVar14._4_4_ + auVar15._4_4_;
    auVar4._8_4_ = auVar14._8_4_ + auVar15._8_4_;
    auVar4._12_4_ = auVar14._12_4_ + auVar15._12_4_;
    auVar15 = vpshufd_avx(auVar4,0x55);
    iVar10 = iVar10 + auVar4._0_4_ + auVar15._0_4_;
    param_5 = param_5 + -1;
  } while (param_5 != 0);
  return iVar10;
}

