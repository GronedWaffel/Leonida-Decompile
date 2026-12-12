/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void rgb48to64_nobswap(undefined1 *param_1,undefined1 (*param_2) [32],uint param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined2 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  undefined2 *puVar13;
  long lVar14;
  undefined1 (*pauVar15) [32];
  undefined1 in_ZMM0 [64];
  undefined1 in_ZMM1 [64];
  undefined1 auVar16 [32];
  undefined1 auVar17 [32];
  
  if (5 < (int)param_3) {
    uVar10 = (ulong)param_3 / 6;
    if ((param_3 < 0x30) ||
       (param_2 < (undefined1 (*) [32])(param_1 + uVar10 * 6) && param_1 < *param_2 + uVar10 * 8)) {
      uVar12 = 0;
    }
    else {
      auVar6 = vpcmpeqd_avx(in_ZMM0._0_16_,in_ZMM0._0_16_);
      auVar9 = vpcmpeqd_avx2(in_ZMM1._0_32_,in_ZMM1._0_32_);
      uVar11 = param_3 / 6 & 0x1ffffff8;
      uVar12 = (ulong)uVar11;
      lVar14 = 0;
      pauVar15 = param_2;
      do {
        auVar1 = *(undefined1 (*) [16])(param_1 + lVar14);
        auVar2 = *(undefined1 (*) [16])(param_1 + lVar14 + 0x10);
        auVar3 = *(undefined1 (*) [16])(param_1 + lVar14 + 0x20);
        lVar14 = lVar14 + 0x30;
        auVar5 = vpblendw_avx(auVar1,auVar6,8);
        auVar7 = vpshufd_avx(auVar3,0x59);
        auVar7 = vpblendw_avx(auVar7,auVar6,8);
        auVar5 = vpinsrw_avx(auVar5,(uint)auVar1._6_2_,4);
        auVar5 = vpinsrw_avx(auVar5,(uint)auVar1._8_2_,5);
        auVar8 = vpshufd_avx(auVar1,0xff);
        auVar5 = vpinsrw_avx(auVar5,(uint)auVar1._10_2_,6);
        auVar1 = vpinsrw_avx(auVar8,auVar2._0_4_,2);
        auVar1 = vpblendw_avx(auVar1,auVar6,8);
        auVar1 = vpinsrw_avx(auVar1,(uint)auVar2._2_2_,4);
        auVar1 = vpinsrw_avx(auVar1,(uint)auVar2._4_2_,5);
        auVar8 = vpinsrw_avx(auVar1,(uint)auVar2._6_2_,6);
        auVar1 = vpinsrw_avx(auVar7,(uint)auVar3._10_2_,4);
        auVar1 = vpinsrw_avx(auVar1,(uint)auVar3._12_2_,5);
        auVar7 = vpinsrw_avx(auVar1,(uint)auVar3._14_2_,6);
        auVar1 = vpshufd_avx(auVar2,0xee);
        auVar1 = vpblendw_avx(auVar1,auVar6,8);
        auVar1 = vpinsrw_avx(auVar1,(uint)auVar2._14_2_,4);
        auVar1 = vpinsrw_avx(auVar1,auVar3._0_4_,5);
        auVar1 = vpinsrw_avx(auVar1,(uint)auVar3._2_2_,6);
        auVar17._16_16_ = ZEXT116(1) * auVar8;
        auVar17._0_16_ = ZEXT116(0) * auVar8 | ZEXT116(1) * auVar5;
        auVar16._16_16_ = ZEXT116(1) * auVar7;
        auVar16._0_16_ = ZEXT116(0) * auVar7 | ZEXT116(1) * auVar1;
        auVar17 = vpblendw_avx2(auVar17,auVar9,0x80);
        auVar16 = vpblendw_avx2(auVar16,auVar9,0x80);
        *pauVar15 = auVar17;
        pauVar15[1] = auVar16;
        pauVar15 = pauVar15 + 2;
      } while ((ulong)((param_3 / 0x30 & 0x3ffffff) << 4) * 3 != lVar14);
      if (uVar11 == param_3 / 6) {
        return;
      }
    }
    puVar13 = (undefined2 *)(param_1 + uVar12 * 6 + 4);
    do {
      *(undefined2 *)(*param_2 + uVar12 * 8) = puVar13[-2];
      *(undefined2 *)(*param_2 + uVar12 * 8 + 2) = puVar13[-1];
      uVar4 = *puVar13;
      puVar13 = puVar13 + 3;
      *(undefined2 *)(*param_2 + uVar12 * 8 + 4) = uVar4;
      *(undefined2 *)(*param_2 + uVar12 * 8 + 6) = 0xffff;
      uVar12 = uVar12 + 1;
    } while (uVar10 != uVar12);
  }
  return;
}

