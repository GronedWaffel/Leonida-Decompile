/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pred8x16_mad_cow_dc_l0t_8(int *param_1,long param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  lVar6 = (long)(int)param_2;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = *(ulong *)((long)param_1 - param_2);
  auVar1 = vpand_avx(auVar8,_UNK_005b11d0);
  auVar8 = vpshufb_avx(auVar8,_UNK_005b0850);
  auVar9._8_8_ = 0;
  auVar9._0_8_ = *(ulong *)((long)param_1 - param_2);
  auVar2 = vpshufb_avx(auVar9,_UNK_005b0fa0);
  auVar9 = vpsrld_avx(auVar9,0x18);
  auVar11._4_4_ = _UNK_005e47e8;
  auVar11._0_4_ = _UNK_005e47e8;
  auVar11._8_4_ = _UNK_005e47e8;
  auVar11._12_4_ = _UNK_005e47e8;
  auVar10._0_4_ = auVar1._0_4_ + auVar8._0_4_ + auVar2._0_4_ + auVar9._0_4_ + _UNK_005e4a14;
  auVar10._4_4_ = auVar1._4_4_ + auVar8._4_4_ + auVar2._4_4_ + auVar9._4_4_ + _UNK_005e4a14;
  auVar10._8_4_ = auVar1._8_4_ + auVar8._8_4_ + auVar2._8_4_ + auVar9._8_4_ + _UNK_005e4a14;
  auVar10._12_4_ = auVar1._12_4_ + auVar8._12_4_ + auVar2._12_4_ + auVar9._12_4_ + _UNK_005e4a14;
  auVar10 = vpsrld_avx(auVar10,2);
  auVar10 = vpmulld_avx(auVar10,auVar11);
  uVar7 = auVar10._0_8_;
  *(undefined8 *)param_1 = uVar7;
  *(undefined8 *)((long)param_1 + param_2) = uVar7;
  *(undefined8 *)((long)param_1 + param_2 * 2) = uVar7;
  *(undefined8 *)((long)param_1 + param_2 * 3) = uVar7;
  *(undefined8 *)(param_1 + param_2) = uVar7;
  *(undefined8 *)((long)param_1 + param_2 * 5) = uVar7;
  *(undefined8 *)((long)param_1 + param_2 * 6) = uVar7;
  *(undefined8 *)((long)param_1 + param_2 * 7) = uVar7;
  *(undefined8 *)(param_1 + param_2 * 2) = uVar7;
  *(undefined8 *)((long)param_1 + param_2 * 9) = uVar7;
  *(undefined8 *)((long)param_1 + param_2 * 10) = uVar7;
  *(undefined8 *)((long)param_1 + param_2 * 0xb) = uVar7;
  *(undefined8 *)(param_1 + param_2 * 3) = uVar7;
  *(undefined8 *)((long)param_1 + param_2 * 0xd) = uVar7;
  lVar3 = param_2 << 0x20;
  *(undefined8 *)((long)param_1 + param_2 * 0xe) = uVar7;
  *(undefined8 *)((long)param_1 + param_2 * 0xf) = uVar7;
  lVar4 = lVar3 * 3 >> 0x20;
  iVar5 = (*(byte *)((long)param_1 + lVar4 + -1) + 4 +
           (uint)*(byte *)((long)param_1 + lVar6 * 2 + -1) +
           (uint)*(byte *)((long)param_1 + (lVar3 + -0x100000000 >> 0x20)) +
           (uint)*(byte *)((long)param_1 + -1) +
           (uint)*(byte *)((long)param_1 + (0x300000000 - lVar3 >> 0x20)) +
           (uint)*(byte *)((long)param_1 + (0x200000000 - lVar3 >> 0x20)) +
           (uint)*(byte *)((long)param_1 + (0x100000000 - lVar3 >> 0x20)) +
           (uint)*(byte *)((long)param_1 + (param_2 * -0x100000000 >> 0x20)) >> 3) * 0x1010101;
  *param_1 = iVar5;
  *(int *)((long)param_1 + lVar6) = iVar5;
  *(int *)((long)param_1 + lVar6 * 2) = iVar5;
  *(int *)((long)param_1 + lVar4) = iVar5;
  return;
}

