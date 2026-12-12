/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sbr_qmf_deint_neg_c(undefined1 (*param_1) [32],undefined1 (*param_2) [32])

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [32];
  uint uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  if (param_2 < param_1 + 8 && param_1 < param_2 + 8) {
    lVar4 = -0x80;
    lVar5 = 0;
    do {
      *(undefined4 *)(param_1[4] + lVar4) = *(undefined4 *)(param_2[7] + lVar5 * 2 + 0x1c);
      *(uint *)(param_1[7] + lVar5 + 0x1c) = *(uint *)(param_2[7] + lVar5 * 2 + 0x18) ^ 0x80000000;
      lVar5 = lVar5 + -4;
      lVar4 = lVar4 + 4;
    } while (lVar4 != 0);
    return;
  }
  auVar1 = vshufps_avx(param_2[6],param_2[7],0x88);
  auVar2 = vshufps_avx(param_2[7],param_2[6],0x77);
  auVar2 = vpermpd_avx2(auVar2,0x72);
  auVar1 = vpermpd_avx2(auVar1,0xd8);
  *param_1 = auVar2;
  uVar3 = _UNK_005e4a4c;
  uVar6 = auVar1._4_4_ ^ _UNK_005e4a4c;
  uVar7 = auVar1._8_4_ ^ _UNK_005e4a4c;
  uVar8 = auVar1._12_4_ ^ _UNK_005e4a4c;
  uVar9 = auVar1._16_4_ ^ _UNK_005e4a4c;
  uVar10 = auVar1._20_4_ ^ _UNK_005e4a4c;
  uVar11 = auVar1._24_4_ ^ _UNK_005e4a4c;
  uVar12 = auVar1._28_4_ ^ _UNK_005e4a4c;
  *(uint *)param_1[7] = auVar1._0_4_ ^ _UNK_005e4a4c;
  *(uint *)(param_1[7] + 4) = uVar6;
  *(uint *)(param_1[7] + 8) = uVar7;
  *(uint *)(param_1[7] + 0xc) = uVar8;
  *(uint *)(param_1[7] + 0x10) = uVar9;
  *(uint *)(param_1[7] + 0x14) = uVar10;
  *(uint *)(param_1[7] + 0x18) = uVar11;
  *(uint *)(param_1[7] + 0x1c) = uVar12;
  auVar1 = vshufps_avx(param_2[4],param_2[5],0x88);
  auVar2 = vshufps_avx(param_2[5],param_2[4],0x77);
  auVar2 = vpermpd_avx2(auVar2,0x72);
  auVar1 = vpermpd_avx2(auVar1,0xd8);
  param_1[1] = auVar2;
  *(uint *)param_1[6] = auVar1._0_4_ ^ uVar3;
  *(uint *)(param_1[6] + 4) = auVar1._4_4_ ^ uVar3;
  *(uint *)(param_1[6] + 8) = auVar1._8_4_ ^ uVar3;
  *(uint *)(param_1[6] + 0xc) = auVar1._12_4_ ^ uVar3;
  *(uint *)(param_1[6] + 0x10) = auVar1._16_4_ ^ uVar3;
  *(uint *)(param_1[6] + 0x14) = auVar1._20_4_ ^ uVar3;
  *(uint *)(param_1[6] + 0x18) = auVar1._24_4_ ^ uVar3;
  *(uint *)(param_1[6] + 0x1c) = auVar1._28_4_ ^ uVar3;
  auVar1 = vshufps_avx(param_2[2],param_2[3],0x88);
  auVar2 = vshufps_avx(param_2[3],param_2[2],0x77);
  auVar2 = vpermpd_avx2(auVar2,0x72);
  auVar1 = vpermpd_avx2(auVar1,0xd8);
  param_1[2] = auVar2;
  *(uint *)param_1[5] = auVar1._0_4_ ^ uVar3;
  *(uint *)(param_1[5] + 4) = auVar1._4_4_ ^ uVar3;
  *(uint *)(param_1[5] + 8) = auVar1._8_4_ ^ uVar3;
  *(uint *)(param_1[5] + 0xc) = auVar1._12_4_ ^ uVar3;
  *(uint *)(param_1[5] + 0x10) = auVar1._16_4_ ^ uVar3;
  *(uint *)(param_1[5] + 0x14) = auVar1._20_4_ ^ uVar3;
  *(uint *)(param_1[5] + 0x18) = auVar1._24_4_ ^ uVar3;
  *(uint *)(param_1[5] + 0x1c) = auVar1._28_4_ ^ uVar3;
  auVar1 = vshufps_avx(*param_2,param_2[1],0x88);
  auVar2 = vshufps_avx(param_2[1],*param_2,0x77);
  auVar1 = vpermpd_avx2(auVar1,0xd8);
  auVar2 = vpermpd_avx2(auVar2,0x72);
  param_1[3] = auVar2;
  *(uint *)param_1[4] = auVar1._0_4_ ^ uVar3;
  *(uint *)(param_1[4] + 4) = auVar1._4_4_ ^ uVar3;
  *(uint *)(param_1[4] + 8) = auVar1._8_4_ ^ uVar3;
  *(uint *)(param_1[4] + 0xc) = auVar1._12_4_ ^ uVar3;
  *(uint *)(param_1[4] + 0x10) = auVar1._16_4_ ^ uVar3;
  *(uint *)(param_1[4] + 0x14) = auVar1._20_4_ ^ uVar3;
  *(uint *)(param_1[4] + 0x18) = auVar1._24_4_ ^ uVar3;
  *(uint *)(param_1[4] + 0x1c) = auVar1._28_4_ ^ uVar3;
  return;
}

