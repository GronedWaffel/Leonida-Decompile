/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb48tobgr64_bswap(undefined1 *param_1,undefined1 (*param_2) [32],uint param_3)

{
  undefined2 *puVar1;
  undefined1 (*pauVar2) [32];
  undefined2 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [32];
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  undefined2 *puVar17;
  long lVar18;
  undefined1 (*pauVar19) [32];
  undefined1 in_ZMM1 [64];
  undefined1 in_ZMM2 [64];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  
  auVar13 = _UNK_005e2040;
  uVar12 = _UNK_005b1e40;
  uVar11 = _UNK_005b19e0;
  if (5 < (int)param_3) {
    uVar14 = (ulong)param_3 / 6;
    if ((param_3 < 0x30) ||
       (param_2 < (undefined1 (*) [32])(param_1 + uVar14 * 6) && param_1 < *param_2 + uVar14 * 8)) {
      uVar16 = 0;
    }
    else {
      auVar4 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
      auVar8 = vpcmpeqd_avx2(in_ZMM2._0_32_,in_ZMM2._0_32_);
      uVar15 = param_3 / 6 & 0x1ffffff8;
      uVar16 = (ulong)uVar15;
      lVar18 = 0;
      pauVar19 = param_2;
      do {
        pauVar2 = (undefined1 (*) [32])(param_1 + lVar18);
        lVar10 = lVar18 + 0x20;
        lVar18 = lVar18 + 0x30;
        auVar9 = vpshufb_avx2(*pauVar2,auVar13);
        auVar6 = vpshufb_avx(*(undefined1 (*) [16])(param_1 + lVar10),auVar13._0_16_);
        auVar7 = vpshuflw_avx(auVar9._0_16_,0xc6);
        auVar7 = vpblendw_avx(auVar7,auVar4,8);
        auVar21._8_8_ = 0;
        auVar21._0_8_ = uVar11;
        auVar20 = vpshufb_avx(auVar9._16_16_,auVar21);
        auVar21 = vpinsrw_avx(auVar7,(uint)auVar9._10_2_,4);
        auVar7 = vpblendw_avx(auVar20,auVar4,8);
        auVar21 = vpinsrw_avx(auVar21,(uint)auVar9._8_2_,5);
        auVar5 = vpinsrw_avx(auVar21,(uint)auVar9._6_2_,6);
        auVar21 = vpinsrw_avx(auVar9._16_16_,(uint)auVar9._14_2_,1);
        auVar21 = vpinsrw_avx(auVar21,(uint)auVar9._12_2_,2);
        auVar20._8_8_ = 0;
        auVar20._0_8_ = uVar12;
        auVar20 = vpshufb_avx(auVar6,auVar20);
        auVar21 = vpblendw_avx(auVar21,auVar4,8);
        auVar20 = vpblendw_avx(auVar20,auVar4,8);
        auVar21 = vpinsrw_avx(auVar21,(uint)auVar9._22_2_,4);
        auVar21 = vpinsrw_avx(auVar21,(uint)auVar9._20_2_,5);
        auVar21 = vpinsrw_avx(auVar21,(uint)auVar9._18_2_,6);
        auVar23._16_16_ = ZEXT116(1) * auVar21;
        auVar23._0_16_ = ZEXT116(0) * auVar21 | ZEXT116(1) * auVar5;
        auVar21 = vpinsrw_avx(auVar20,(uint)auVar6._14_2_,4);
        auVar22 = vpblendw_avx2(auVar23,auVar8,0x80);
        auVar21 = vpinsrw_avx(auVar21,(uint)auVar6._12_2_,5);
        *pauVar19 = auVar22;
        auVar21 = vpinsrw_avx(auVar21,(uint)auVar6._10_2_,6);
        auVar7 = vpinsrw_avx(auVar7,(uint)auVar6._2_2_,4);
        auVar7 = vpinsrw_avx(auVar7,auVar6._0_4_,5);
        auVar7 = vpinsrw_avx(auVar7,(uint)auVar9._30_2_,6);
        auVar22._16_16_ = ZEXT116(1) * auVar21;
        auVar22._0_16_ = ZEXT116(0) * auVar21 | ZEXT116(1) * auVar7;
        auVar22 = vpblendw_avx2(auVar22,auVar8,0x80);
        pauVar19[1] = auVar22;
        pauVar19 = pauVar19 + 2;
      } while ((ulong)((param_3 / 0x30 & 0x3ffffff) << 4) * 3 != lVar18);
      if (uVar15 == param_3 / 6) {
        return;
      }
    }
    puVar17 = (undefined2 *)(param_1 + uVar16 * 6 + 4);
    do {
      uVar3 = swap_bytes(*puVar17);
      *(undefined2 *)(*param_2 + uVar16 * 8) = uVar3;
      uVar3 = swap_bytes(puVar17[-1]);
      *(undefined2 *)(*param_2 + uVar16 * 8 + 2) = uVar3;
      puVar1 = puVar17 + -2;
      puVar17 = puVar17 + 3;
      uVar3 = swap_bytes(*puVar1);
      *(undefined2 *)(*param_2 + uVar16 * 8 + 4) = uVar3;
      *(undefined2 *)(*param_2 + uVar16 * 8 + 6) = 0xffff;
      uVar16 = uVar16 + 1;
    } while (uVar14 != uVar16);
  }
  return;
}

