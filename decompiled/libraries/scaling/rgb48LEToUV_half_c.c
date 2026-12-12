/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb48LEToUV_half_c(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined8 param_3,
                       undefined1 (*param_4) [16],undefined8 param_5,uint param_6,long param_7)

{
  uint *puVar1;
  uint *puVar2;
  ushort *puVar3;
  undefined1 auVar4 [16];
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  int iVar15;
  uint *puVar16;
  undefined1 (*pauVar17) [16];
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  undefined4 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  
  iVar15 = _UNK_005e4d28;
  auVar8 = _UNK_005b00e0;
  if (0 < (int)param_6) {
    iVar5 = *(int *)(param_7 + 0xc);
    iVar6 = *(int *)(param_7 + 0x18);
    uVar18 = (ulong)param_6;
    auVar23._8_8_ = 0;
    auVar23._0_8_ = *(ulong *)(param_7 + 0x10);
    auVar24._8_8_ = 0;
    auVar24._0_8_ = *(ulong *)(param_7 + 0x1c);
    if (param_6 < 4) {
      uVar19 = 0;
    }
    else {
      uVar19 = 0;
      if ((((undefined1 (*) [16])(*param_2 + uVar18 * 2) <= param_1 ||
            (undefined1 (*) [16])(*param_1 + uVar18 * 2) <= param_2) &&
          ((undefined1 (*) [16])(*param_4 + uVar18 * 0xc) <= param_1 ||
           (undefined1 (*) [16])(*param_1 + uVar18 * 2) <= param_4)) &&
         ((undefined1 (*) [16])(*param_4 + uVar18 * 0xc) <= param_2 ||
          (undefined1 (*) [16])(*param_2 + uVar18 * 2) <= param_4)) {
        uVar22 = (undefined4)*(ulong *)(param_7 + 0x10);
        auVar26._4_4_ = uVar22;
        auVar26._0_4_ = uVar22;
        auVar26._8_4_ = uVar22;
        auVar26._12_4_ = uVar22;
        auVar9 = vpshufd_avx(auVar23,0x55);
        uVar22 = (undefined4)*(ulong *)(param_7 + 0x1c);
        auVar28._4_4_ = uVar22;
        auVar28._0_4_ = uVar22;
        auVar28._8_4_ = uVar22;
        auVar28._12_4_ = uVar22;
        auVar11 = vpshufd_avx(auVar24,0x55);
        uVar21 = 0;
        uVar19 = (ulong)(param_6 & 0x7ffffffc);
        auVar27._4_4_ = iVar6;
        auVar27._0_4_ = iVar6;
        auVar27._8_4_ = iVar6;
        auVar27._12_4_ = iVar6;
        pauVar17 = param_4;
        do {
          auVar29 = *pauVar17;
          auVar25 = pauVar17[1];
          auVar4 = pauVar17[2];
          pauVar17 = pauVar17 + 3;
          auVar10 = vpshufb_avx(auVar29,_UNK_005b14c0);
          auVar30 = vpsrld_avx(auVar25,0x10);
          auVar13 = vpblendd_avx2(auVar29,auVar4,2);
          auVar12 = vpunpckhdq_avx(auVar10,auVar30);
          auVar30 = vpblendd_avx2(auVar29,auVar4,0xc);
          auVar10 = vpblendd_avx2(auVar13,auVar25,4);
          auVar10 = vpshufb_avx(auVar10,_UNK_005b1340);
          auVar13 = vpblendd_avx2(auVar4,auVar29,4);
          auVar14 = vpblendd_avx2(auVar30,auVar25,9);
          auVar29 = vpshufb_avx(auVar14,_UNK_005b2330);
          auVar25 = vpblendd_avx2(auVar13,auVar25,2);
          auVar13 = vpshufb_avx(auVar25,_UNK_005b0c60);
          auVar30 = vpshufb_avx(auVar25,_UNK_005b1360);
          auVar29 = vpavgw_avx(auVar10,auVar29);
          auVar25 = vpblendw_avx(auVar12,auVar4,8);
          auVar12 = vpshufb_avx(auVar14,_UNK_005b1350);
          auVar4 = vpmovzxwd_avx(auVar29);
          auVar29 = vpavgw_avx(auVar25,auVar13);
          auVar29 = vpmovzxwd_avx(auVar29);
          auVar25 = vpmulld_avx(auVar29,auVar26);
          auVar10 = vpmulld_avx(auVar29,auVar28);
          auVar29 = vpavgw_avx(auVar12,auVar30);
          auVar13._4_4_ = iVar5;
          auVar13._0_4_ = iVar5;
          auVar13._8_4_ = iVar5;
          auVar13._12_4_ = iVar5;
          auVar13 = vpmulld_avx(auVar4,auVar13);
          auVar4 = vpmulld_avx(auVar4,auVar27);
          auVar29 = vpmovzxwd_avx(auVar29);
          auVar30 = vpmulld_avx(auVar29,auVar9);
          auVar12 = vpmulld_avx(auVar29,auVar11);
          auVar29._0_4_ = auVar13._0_4_ + auVar25._0_4_ + auVar30._0_4_ + iVar15;
          auVar29._4_4_ = auVar13._4_4_ + auVar25._4_4_ + auVar30._4_4_ + iVar15;
          auVar29._8_4_ = auVar13._8_4_ + auVar25._8_4_ + auVar30._8_4_ + iVar15;
          auVar29._12_4_ = auVar13._12_4_ + auVar25._12_4_ + auVar30._12_4_ + iVar15;
          auVar25._0_4_ = auVar12._0_4_ + iVar15 + auVar10._0_4_ + auVar4._0_4_;
          auVar25._4_4_ = auVar12._4_4_ + iVar15 + auVar10._4_4_ + auVar4._4_4_;
          auVar25._8_4_ = auVar12._8_4_ + iVar15 + auVar10._8_4_ + auVar4._8_4_;
          auVar25._12_4_ = auVar12._12_4_ + iVar15 + auVar10._12_4_ + auVar4._12_4_;
          auVar29 = vpsrld_avx(auVar29,0xf);
          auVar25 = vpsrld_avx(auVar25,0xf);
          auVar29 = vpshufb_avx(auVar29,auVar8);
          auVar25 = vpshufb_avx(auVar25,auVar8);
          *(long *)(*param_1 + uVar21) = auVar29._0_8_;
          *(long *)(*param_2 + uVar21) = auVar25._0_8_;
          uVar21 = uVar21 + 8;
        } while ((param_6 >> 2) << 3 != uVar21);
        if ((param_6 & 0x7ffffffc) == param_6) {
          return;
        }
      }
    }
    puVar16 = (uint *)(*param_4 + uVar19 * 0xc + 8);
    do {
      puVar1 = (uint *)((long)puVar16 + -6);
      uVar7 = *puVar16;
      puVar2 = puVar16 + -2;
      puVar3 = (ushort *)((long)puVar16 + -2);
      puVar16 = puVar16 + 3;
      uVar20 = (ushort)*puVar2 + 1 + (uint)*puVar3 >> 1 & 0xffff;
      auVar8 = vpavgw_avx(ZEXT416(*puVar1),ZEXT416(uVar7));
      auVar8 = vpmovzxwd_avx(auVar8);
      auVar9 = vpmulld_avx(auVar8,auVar23);
      auVar8 = vpmulld_avx(auVar8,auVar24);
      *(short *)(*param_1 + uVar19 * 2) =
           (short)(auVar9._4_4_ + 0x40004000 + auVar9._0_4_ + uVar20 * iVar5 >> 0xf);
      *(short *)(*param_2 + uVar19 * 2) =
           (short)(auVar8._4_4_ + 0x40004000 + auVar8._0_4_ + uVar20 * iVar6 >> 0xf);
      uVar19 = uVar19 + 1;
    } while (uVar18 != uVar19);
  }
  return;
}

