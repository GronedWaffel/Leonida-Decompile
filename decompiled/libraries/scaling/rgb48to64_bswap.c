/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb48to64_bswap(undefined1 *param_1,undefined1 (*param_2) [32],uint param_3)

{
  undefined1 (*pauVar1) [32];
  undefined2 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  long lVar10;
  undefined1 auVar11 [32];
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  undefined2 *puVar15;
  long lVar16;
  undefined1 (*pauVar17) [32];
  undefined1 in_ZMM1 [64];
  undefined1 in_ZMM2 [64];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  
  auVar11 = _UNK_005e2040;
  if (5 < (int)param_3) {
    uVar12 = (ulong)param_3 / 6;
    if ((param_3 < 0x30) ||
       (param_2 < (undefined1 (*) [32])(param_1 + uVar12 * 6) && param_1 < *param_2 + uVar12 * 8)) {
      uVar14 = 0;
    }
    else {
      auVar4 = vpcmpeqd_avx(in_ZMM1._0_16_,in_ZMM1._0_16_);
      auVar9 = vpcmpeqd_avx2(in_ZMM2._0_32_,in_ZMM2._0_32_);
      uVar13 = param_3 / 6 & 0x1ffffff8;
      uVar14 = (ulong)uVar13;
      lVar16 = 0;
      pauVar17 = param_2;
      do {
        pauVar1 = (undefined1 (*) [32])(param_1 + lVar16);
        lVar10 = lVar16 + 0x20;
        lVar16 = lVar16 + 0x30;
        auVar19 = vpshufb_avx2(*pauVar1,auVar11);
        auVar6 = vpshufb_avx(*(undefined1 (*) [16])(param_1 + lVar10),auVar11._0_16_);
        auVar3 = vpblendw_avx(auVar19._0_16_,auVar4,8);
        auVar7 = vpshufd_avx(auVar6,0x59);
        auVar7 = vpblendw_avx(auVar7,auVar4,8);
        auVar3 = vpinsrw_avx(auVar3,(uint)auVar19._6_2_,4);
        auVar3 = vpinsrw_avx(auVar3,(uint)auVar19._8_2_,5);
        auVar8 = vpshufd_avx(auVar19._0_16_,0xff);
        auVar5 = vpinsrw_avx(auVar3,(uint)auVar19._10_2_,6);
        auVar3 = vpinsrw_avx(auVar8,auVar19._16_4_,2);
        auVar3 = vpblendw_avx(auVar3,auVar4,8);
        auVar3 = vpinsrw_avx(auVar3,(uint)auVar19._18_2_,4);
        auVar3 = vpinsrw_avx(auVar3,(uint)auVar19._20_2_,5);
        auVar8 = vpinsrw_avx(auVar3,(uint)auVar19._22_2_,6);
        auVar3 = vpinsrw_avx(auVar7,(uint)auVar6._10_2_,4);
        auVar3 = vpinsrw_avx(auVar3,(uint)auVar6._12_2_,5);
        auVar7 = vpinsrw_avx(auVar3,(uint)auVar6._14_2_,6);
        auVar3 = vpshufd_avx(auVar19._16_16_,0xee);
        auVar3 = vpblendw_avx(auVar3,auVar4,8);
        auVar3 = vpinsrw_avx(auVar3,(uint)auVar19._30_2_,4);
        auVar3 = vpinsrw_avx(auVar3,auVar6._0_4_,5);
        auVar3 = vpinsrw_avx(auVar3,(uint)auVar6._2_2_,6);
        auVar19._16_16_ = ZEXT116(1) * auVar8;
        auVar19._0_16_ = ZEXT116(0) * auVar8 | ZEXT116(1) * auVar5;
        auVar18._16_16_ = ZEXT116(1) * auVar7;
        auVar18._0_16_ = ZEXT116(0) * auVar7 | ZEXT116(1) * auVar3;
        auVar19 = vpblendw_avx2(auVar19,auVar9,0x80);
        auVar18 = vpblendw_avx2(auVar18,auVar9,0x80);
        *pauVar17 = auVar19;
        pauVar17[1] = auVar18;
        pauVar17 = pauVar17 + 2;
      } while ((ulong)((param_3 / 0x30 & 0x3ffffff) << 4) * 3 != lVar16);
      if (uVar13 == param_3 / 6) {
        return;
      }
    }
    puVar15 = (undefined2 *)(param_1 + uVar14 * 6 + 4);
    do {
      uVar2 = swap_bytes(puVar15[-2]);
      *(undefined2 *)(*param_2 + uVar14 * 8) = uVar2;
      uVar2 = swap_bytes(puVar15[-1]);
      *(undefined2 *)(*param_2 + uVar14 * 8 + 2) = uVar2;
      uVar2 = *puVar15;
      puVar15 = puVar15 + 3;
      uVar2 = swap_bytes(uVar2);
      *(undefined2 *)(*param_2 + uVar14 * 8 + 4) = uVar2;
      *(undefined2 *)(*param_2 + uVar14 * 8 + 6) = 0xffff;
      uVar14 = uVar14 + 1;
    } while (uVar12 != uVar14);
  }
  return;
}

