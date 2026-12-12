/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bgr48LEToUV_half_c(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined8 param_3,
                       undefined1 (*param_4) [16],undefined8 param_5,uint param_6,long param_7)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  undefined1 auVar4 [16];
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  ulong uVar16;
  int iVar17;
  uint uVar18;
  ulong uVar19;
  ushort *puVar20;
  uint uVar21;
  ulong uVar22;
  uint uVar23;
  ulong uVar24;
  undefined1 (*pauVar25) [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  
  iVar17 = _UNK_005e4d28;
  uVar16 = _UNK_005b1360;
  auVar15 = _UNK_005b00e0;
  if (0 < (int)param_6) {
    uVar19 = (ulong)param_6;
    iVar6 = *(int *)(param_7 + 0x10);
    iVar7 = *(int *)(param_7 + 0xc);
    iVar8 = *(int *)(param_7 + 0x14);
    iVar9 = *(int *)(param_7 + 0x18);
    iVar10 = *(int *)(param_7 + 0x1c);
    iVar11 = *(int *)(param_7 + 0x20);
    if (param_6 < 4) {
      uVar22 = 0;
    }
    else {
      uVar22 = 0;
      if ((((undefined1 (*) [16])(*param_2 + uVar19 * 2) <= param_1 ||
            (undefined1 (*) [16])(*param_1 + uVar19 * 2) <= param_2) &&
          ((undefined1 (*) [16])(*param_4 + uVar19 * 0xc) <= param_1 ||
           (undefined1 (*) [16])(*param_1 + uVar19 * 2) <= param_4)) &&
         ((undefined1 (*) [16])(*param_4 + uVar19 * 0xc) <= param_2 ||
          (undefined1 (*) [16])(*param_2 + uVar19 * 2) <= param_4)) {
        uVar24 = 0;
        uVar22 = (ulong)(param_6 & 0x7ffffffc);
        auVar26._4_4_ = iVar7;
        auVar26._0_4_ = iVar7;
        auVar26._8_4_ = iVar7;
        auVar26._12_4_ = iVar7;
        auVar28._4_4_ = iVar8;
        auVar28._0_4_ = iVar8;
        auVar28._8_4_ = iVar8;
        auVar28._12_4_ = iVar8;
        auVar29._4_4_ = iVar9;
        auVar29._0_4_ = iVar9;
        auVar29._8_4_ = iVar9;
        auVar29._12_4_ = iVar9;
        auVar30._4_4_ = iVar10;
        auVar30._0_4_ = iVar10;
        auVar30._8_4_ = iVar10;
        auVar30._12_4_ = iVar10;
        auVar31._4_4_ = iVar11;
        auVar31._0_4_ = iVar11;
        auVar31._8_4_ = iVar11;
        auVar31._12_4_ = iVar11;
        auVar27._4_4_ = iVar6;
        auVar27._0_4_ = iVar6;
        auVar27._8_4_ = iVar6;
        auVar27._12_4_ = iVar6;
        pauVar25 = param_4;
        do {
          auVar34 = *pauVar25;
          auVar32 = pauVar25[1];
          auVar4 = pauVar25[2];
          pauVar25 = pauVar25 + 3;
          auVar12 = vpshufb_avx(auVar34,_UNK_005b14c0);
          auVar33 = vpsrld_avx(auVar32,0x10);
          auVar13 = vpblendd_avx2(auVar34,auVar4,2);
          auVar12 = vpunpckhdq_avx(auVar12,auVar33);
          auVar33 = vpblendd_avx2(auVar34,auVar4,0xc);
          auVar13 = vpblendd_avx2(auVar13,auVar32,4);
          auVar13 = vpshufb_avx(auVar13,_UNK_005b1340);
          auVar14 = vpblendd_avx2(auVar33,auVar32,9);
          auVar33 = vpshufb_avx(auVar14,_UNK_005b2330);
          auVar12 = vpblendw_avx(auVar12,auVar4,8);
          auVar34 = vpblendd_avx2(auVar4,auVar34,4);
          auVar4 = vpshufb_avx(auVar14,_UNK_005b1350);
          auVar32 = vpblendd_avx2(auVar34,auVar32,2);
          auVar34 = vpavgw_avx(auVar33,auVar13);
          auVar13 = vpshufb_avx(auVar32,_UNK_005b0c60);
          auVar33._8_8_ = 0;
          auVar33._0_8_ = uVar16;
          auVar33 = vpshufb_avx(auVar32,auVar33);
          auVar32 = vpmovzxwd_avx(auVar34);
          auVar34 = vpavgw_avx(auVar4,auVar33);
          auVar4 = vpmovzxwd_avx(auVar34);
          auVar34 = vpavgw_avx(auVar12,auVar13);
          auVar12 = vpmulld_avx(auVar32,auVar28);
          auVar13 = vpmulld_avx(auVar32,auVar31);
          auVar34 = vpmovzxwd_avx(auVar34);
          auVar32 = vpmulld_avx(auVar34,auVar27);
          auVar33 = vpmulld_avx(auVar34,auVar30);
          auVar14 = vpmulld_avx(auVar4,auVar26);
          auVar4 = vpmulld_avx(auVar4,auVar29);
          auVar34._0_4_ = auVar12._0_4_ + auVar32._0_4_ + auVar14._0_4_ + iVar17;
          auVar34._4_4_ = auVar12._4_4_ + auVar32._4_4_ + auVar14._4_4_ + iVar17;
          auVar34._8_4_ = auVar12._8_4_ + auVar32._8_4_ + auVar14._8_4_ + iVar17;
          auVar34._12_4_ = auVar12._12_4_ + auVar32._12_4_ + auVar14._12_4_ + iVar17;
          auVar32._0_4_ = auVar33._0_4_ + auVar13._0_4_ + iVar17 + auVar4._0_4_;
          auVar32._4_4_ = auVar33._4_4_ + auVar13._4_4_ + iVar17 + auVar4._4_4_;
          auVar32._8_4_ = auVar33._8_4_ + auVar13._8_4_ + iVar17 + auVar4._8_4_;
          auVar32._12_4_ = auVar33._12_4_ + auVar13._12_4_ + iVar17 + auVar4._12_4_;
          auVar34 = vpsrld_avx(auVar34,0xf);
          auVar32 = vpsrld_avx(auVar32,0xf);
          auVar34 = vpshufb_avx(auVar34,auVar15);
          auVar32 = vpshufb_avx(auVar32,auVar15);
          *(long *)(*param_1 + uVar24) = auVar34._0_8_;
          *(long *)(*param_2 + uVar24) = auVar32._0_8_;
          uVar24 = uVar24 + 8;
        } while ((param_6 >> 2) << 3 != uVar24);
        if ((param_6 & 0x7ffffffc) == param_6) {
          return;
        }
      }
    }
    puVar20 = (ushort *)(*param_4 + uVar22 * 0xc + 10);
    do {
      puVar1 = puVar20 + -1;
      uVar5 = *puVar20;
      puVar2 = puVar20 + -4;
      uVar21 = puVar20[-5] + 1 + (uint)puVar20[-2] >> 1 & 0xffff;
      puVar3 = puVar20 + -3;
      puVar20 = puVar20 + 6;
      uVar23 = *puVar2 + 1 + (uint)*puVar1 >> 1 & 0xffff;
      uVar18 = *puVar3 + 1 + (uint)uVar5 >> 1 & 0xffff;
      *(short *)(*param_1 + uVar22 * 2) =
           (short)(uVar18 * iVar7 + 0x40004000 + uVar21 * iVar8 + uVar23 * iVar6 >> 0xf);
      *(short *)(*param_2 + uVar22 * 2) =
           (short)(uVar18 * iVar9 + 0x40004000 + uVar21 * iVar11 + uVar23 * iVar10 >> 0xf);
      uVar22 = uVar22 + 1;
    } while (uVar19 != uVar22);
  }
  return;
}

