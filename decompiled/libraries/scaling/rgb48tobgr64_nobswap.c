/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgb48tobgr64_nobswap(undefined1 *param_1,undefined1 (*param_2) [32],uint param_3)

{
  undefined2 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [32];
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  undefined2 *puVar13;
  long lVar14;
  undefined1 (*pauVar15) [32];
  undefined1 in_ZMM0 [64];
  undefined1 in_ZMM1 [64];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [32];
  undefined1 auVar19 [32];
  
  uVar9 = _UNK_005b1e40;
  uVar8 = _UNK_005b19e0;
  if (5 < (int)param_3) {
    uVar10 = (ulong)param_3 / 6;
    if ((param_3 < 0x30) ||
       (param_2 < (undefined1 (*) [32])(param_1 + uVar10 * 6) && param_1 < *param_2 + uVar10 * 8)) {
      uVar12 = 0;
    }
    else {
      auVar5 = vpcmpeqd_avx(in_ZMM0._0_16_,in_ZMM0._0_16_);
      auVar7 = vpcmpeqd_avx2(in_ZMM1._0_32_,in_ZMM1._0_32_);
      uVar11 = param_3 / 6 & 0x1ffffff8;
      uVar12 = (ulong)uVar11;
      lVar14 = 0;
      pauVar15 = param_2;
      do {
        auVar2 = *(undefined1 (*) [16])(param_1 + lVar14);
        auVar3 = *(undefined1 (*) [16])(param_1 + lVar14 + 0x10);
        auVar4 = *(undefined1 (*) [16])(param_1 + lVar14 + 0x20);
        lVar14 = lVar14 + 0x30;
        auVar16 = vpshuflw_avx(auVar2,0xc6);
        auVar17._8_8_ = 0;
        auVar17._0_8_ = uVar8;
        auVar17 = vpshufb_avx(auVar3,auVar17);
        auVar16 = vpblendw_avx(auVar16,auVar5,8);
        auVar17 = vpblendw_avx(auVar17,auVar5,8);
        auVar16 = vpinsrw_avx(auVar16,(uint)auVar2._10_2_,4);
        auVar16 = vpinsrw_avx(auVar16,(uint)auVar2._8_2_,5);
        auVar6 = vpinsrw_avx(auVar16,(uint)auVar2._6_2_,6);
        auVar16 = vpinsrw_avx(auVar3,(uint)auVar2._14_2_,1);
        auVar2 = vpinsrw_avx(auVar16,(uint)auVar2._12_2_,2);
        auVar16._8_8_ = 0;
        auVar16._0_8_ = uVar9;
        auVar16 = vpshufb_avx(auVar4,auVar16);
        auVar2 = vpblendw_avx(auVar2,auVar5,8);
        auVar16 = vpblendw_avx(auVar16,auVar5,8);
        auVar2 = vpinsrw_avx(auVar2,(uint)auVar3._6_2_,4);
        auVar2 = vpinsrw_avx(auVar2,(uint)auVar3._4_2_,5);
        auVar2 = vpinsrw_avx(auVar2,(uint)auVar3._2_2_,6);
        auVar16 = vpinsrw_avx(auVar16,(uint)auVar4._14_2_,4);
        auVar16 = vpinsrw_avx(auVar16,(uint)auVar4._12_2_,5);
        auVar16 = vpinsrw_avx(auVar16,(uint)auVar4._10_2_,6);
        auVar17 = vpinsrw_avx(auVar17,(uint)auVar4._2_2_,4);
        auVar4 = vpinsrw_avx(auVar17,auVar4._0_4_,5);
        auVar3 = vpinsrw_avx(auVar4,(uint)auVar3._14_2_,6);
        auVar19._16_16_ = ZEXT116(1) * auVar2;
        auVar19._0_16_ = ZEXT116(0) * auVar2 | ZEXT116(1) * auVar6;
        auVar18._16_16_ = ZEXT116(1) * auVar16;
        auVar18._0_16_ = ZEXT116(0) * auVar16 | ZEXT116(1) * auVar3;
        auVar19 = vpblendw_avx2(auVar19,auVar7,0x80);
        auVar18 = vpblendw_avx2(auVar18,auVar7,0x80);
        *pauVar15 = auVar19;
        pauVar15[1] = auVar18;
        pauVar15 = pauVar15 + 2;
      } while ((ulong)((param_3 / 0x30 & 0x3ffffff) << 4) * 3 != lVar14);
      if (uVar11 == param_3 / 6) {
        return;
      }
    }
    puVar13 = (undefined2 *)(param_1 + uVar12 * 6 + 4);
    do {
      *(undefined2 *)(*param_2 + uVar12 * 8) = *puVar13;
      *(undefined2 *)(*param_2 + uVar12 * 8 + 2) = puVar13[-1];
      puVar1 = puVar13 + -2;
      puVar13 = puVar13 + 3;
      *(undefined2 *)(*param_2 + uVar12 * 8 + 4) = *puVar1;
      *(undefined2 *)(*param_2 + uVar12 * 8 + 6) = 0xffff;
      uVar12 = uVar12 + 1;
    } while (uVar10 != uVar12);
  }
  return;
}

