/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void map_val_34_to_20(undefined1 (*param_1) [16])

{
  undefined8 uVar1;
  float fVar8;
  undefined1 auVar2 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar3 [32];
  float fVar12;
  undefined1 auVar4 [32];
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  fVar6 = _UNK_005e49d0;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = *(ulong *)param_1[1];
  auVar16 = vinsertps_avx(ZEXT416(*(uint *)(param_1[1] + 8)),ZEXT416(*(uint *)(param_1[2] + 4)),0x10
                         );
  auVar3._20_4_ = (float)((ulong)*(undefined8 *)(param_1[1] + 0xc) >> 0x20) + auVar16._4_4_;
  auVar3._16_4_ = (float)*(undefined8 *)(param_1[1] + 0xc) + auVar16._0_4_;
  auVar3._24_4_ = auVar16._8_4_ + 0.0;
  auVar3._28_4_ = auVar16._12_4_ + 0.0;
  auVar16 = vinsertps_avx(*param_1,auVar15,0x50);
  auVar16 = vshufps_avx(auVar16,auVar16,0x78);
  auVar2 = vshufps_avx(ZEXT416(*(uint *)(*param_1 + 4)),ZEXT416(*(uint *)param_1[1]),0);
  auVar3._4_4_ = auVar16._4_4_ * _UNK_005e4a10 + auVar2._4_4_;
  auVar3._0_4_ = auVar16._0_4_ * _UNK_005e4a10 + auVar2._0_4_;
  auVar3._8_4_ = auVar16._8_4_ * _UNK_005e4a10 + auVar2._8_4_;
  auVar3._12_4_ = auVar16._12_4_ * _UNK_005e4a10 + auVar2._12_4_;
  uVar1 = *(undefined8 *)(param_1[2] + 8);
  auVar13._8_8_ = uVar1;
  auVar13._0_8_ = uVar1;
  auVar13._16_8_ = uVar1;
  auVar13._24_8_ = uVar1;
  auVar3 = vblendps_avx(auVar3,auVar13,0xc0);
  fVar5 = auVar3._4_4_ * _UNK_005e11c4;
  fVar7 = auVar3._8_4_ * _UNK_005e11c8;
  fVar8 = auVar3._12_4_ * _UNK_005e11cc;
  fVar9 = auVar3._16_4_ * _UNK_005e11d0;
  fVar10 = auVar3._20_4_ * _UNK_005e11d4;
  fVar11 = auVar3._24_4_ * _UNK_005e11d8;
  fVar12 = auVar3._28_4_ * _UNK_005e11dc;
  *(float *)*param_1 = auVar3._0_4_ * _UNK_005e11c0;
  *(float *)(*param_1 + 4) = fVar5;
  *(float *)(*param_1 + 8) = fVar7;
  *(float *)(*param_1 + 0xc) = fVar8;
  *(float *)param_1[1] = fVar9;
  *(float *)(param_1[1] + 4) = fVar10;
  *(float *)(param_1[1] + 8) = fVar11;
  *(float *)(param_1[1] + 0xc) = fVar12;
  auVar16 = vhaddps_avx(param_1[3],param_1[5]);
  auVar2._0_4_ = auVar16._0_4_ * fVar6;
  auVar2._4_4_ = auVar16._4_4_ * fVar6;
  auVar2._8_4_ = auVar16._8_4_ * fVar6;
  auVar2._12_4_ = auVar16._12_4_ * fVar6;
  auVar14._16_16_ = param_1[4];
  auVar14._0_16_ = param_1[4];
  auVar4._16_16_ = auVar2;
  auVar4._0_16_ = auVar2;
  auVar3 = vshufpd_avx(auVar14,auVar14,4);
  auVar3 = vblendps_avx(auVar4,auVar3,0x3c);
  *(undefined1 (*) [32])(param_1 + 2) = auVar3;
  auVar16._8_8_ = 0;
  auVar16._0_8_ = *(ulong *)param_1[8];
  auVar2 = vshufps_avx(param_1[6],auVar16,0x28);
  auVar16 = vshufps_avx(param_1[6],auVar16,0x6d);
  auVar16 = vinsertps_avx(auVar16,ZEXT416(*(uint *)(param_1[7] + 0xc)),0x20);
  auVar2 = vinsertps_avx(auVar2,ZEXT416((uint)(*(float *)param_1[7] + *(float *)(param_1[7] + 4) +
                                              *(float *)(param_1[7] + 8))),0x20);
  fVar6 = (auVar2._4_4_ + auVar16._4_4_) * _UNK_005b2434;
  fVar5 = (auVar2._8_4_ + auVar16._8_4_) * _UNK_005b2438;
  fVar7 = (auVar2._12_4_ + auVar16._12_4_) * _UNK_005b243c;
  *(float *)param_1[4] = (auVar2._0_4_ + auVar16._0_4_) * _UNK_005b2430;
  *(float *)(param_1[4] + 4) = fVar6;
  *(float *)(param_1[4] + 8) = fVar5;
  *(float *)(param_1[4] + 0xc) = fVar7;
  return;
}

