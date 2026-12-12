/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void pred16x16_dc_8_c(int *param_1,ulong param_2)

{
  int *piVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  int iVar9;
  
  auVar2._8_8_ = 0;
  auVar2._0_8_ = ((ulong *)((long)param_1 - param_2))[1];
  auVar6 = vpmovzxbd_avx2(auVar2);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = *(ulong *)((long)param_1 - param_2);
  auVar7 = vpmovzxbd_avx2(auVar3);
  auVar2 = vpinsrb_avx(ZEXT116(*(byte *)((long)param_1 + param_2 * 8 + -1)),
                       (uint)*(byte *)((long)param_1 + param_2 * 9 + -1),1);
  auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)((long)param_1 + param_2 * 10 + -1),2);
  auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)((long)param_1 + param_2 * 0xb + -1),3);
  auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)((long)param_1 + param_2 * 0xc + -1),4);
  auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)((long)param_1 + param_2 * 0xd + -1),5);
  auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)((long)param_1 + param_2 * 0xe + -1),6);
  auVar2 = vpinsrb_avx(auVar2,(uint)*(byte *)((long)param_1 + param_2 * 0xf + -1),7);
  auVar8 = vpmovzxbd_avx2(auVar2);
  auVar4._0_4_ = auVar7._0_4_ + auVar6._0_4_ + auVar8._0_4_ +
                 auVar7._16_4_ + auVar6._16_4_ + auVar8._16_4_;
  auVar4._4_4_ = auVar7._4_4_ + auVar6._4_4_ + auVar8._4_4_ +
                 auVar7._20_4_ + auVar6._20_4_ + auVar8._20_4_;
  auVar4._8_4_ = auVar7._8_4_ + auVar6._8_4_ + auVar8._8_4_ +
                 auVar7._24_4_ + auVar6._24_4_ + auVar8._24_4_;
  auVar4._12_4_ =
       auVar7._12_4_ + auVar6._12_4_ + auVar8._12_4_ + auVar7._28_4_ + auVar6._28_4_ + auVar8._28_4_
  ;
  auVar2 = vpshufd_avx(auVar4,0xee);
  auVar5._0_4_ = auVar4._0_4_ + auVar2._0_4_;
  auVar5._4_4_ = auVar4._4_4_ + auVar2._4_4_;
  auVar5._8_4_ = auVar4._8_4_ + auVar2._8_4_;
  auVar5._12_4_ = auVar4._12_4_ + auVar2._12_4_;
  auVar2 = vpshufd_avx(auVar5,0x55);
  iVar9 = (*(byte *)((long)param_1 + ~param_2 + param_2 * 8) + 0x10 +
           auVar5._0_4_ + auVar2._0_4_ +
           (uint)*(byte *)((long)param_1 + param_2 * 6 + -1) +
           (uint)*(byte *)((long)param_1 + param_2 * 5 + -1) +
           (uint)*(byte *)((long)param_1 + param_2 * 4 + -1) +
           (uint)*(byte *)((long)param_1 + param_2 * 3 + -1) +
           (uint)*(byte *)((long)param_1 + param_2 * 2 + -1) +
           (uint)*(byte *)((long)param_1 + (param_2 - 1)) + (uint)*(byte *)((long)param_1 + -1) >> 5
          ) * 0x1010101;
  *param_1 = iVar9;
  param_1[1] = iVar9;
  param_1[2] = iVar9;
  param_1[3] = iVar9;
  piVar1 = (int *)((long)param_1 + param_2);
  *piVar1 = iVar9;
  piVar1[1] = iVar9;
  piVar1[2] = iVar9;
  piVar1[3] = iVar9;
  piVar1 = (int *)((long)param_1 + param_2 * 2);
  *piVar1 = iVar9;
  piVar1[1] = iVar9;
  piVar1[2] = iVar9;
  piVar1[3] = iVar9;
  piVar1 = (int *)((long)param_1 + param_2 * 3);
  *piVar1 = iVar9;
  piVar1[1] = iVar9;
  piVar1[2] = iVar9;
  piVar1[3] = iVar9;
  piVar1 = param_1 + param_2;
  *piVar1 = iVar9;
  piVar1[1] = iVar9;
  piVar1[2] = iVar9;
  piVar1[3] = iVar9;
  piVar1 = (int *)((long)param_1 + param_2 * 5);
  *piVar1 = iVar9;
  piVar1[1] = iVar9;
  piVar1[2] = iVar9;
  piVar1[3] = iVar9;
  piVar1 = (int *)((long)param_1 + param_2 * 6);
  *piVar1 = iVar9;
  piVar1[1] = iVar9;
  piVar1[2] = iVar9;
  piVar1[3] = iVar9;
  piVar1 = (int *)((long)param_1 + param_2 * 7);
  *piVar1 = iVar9;
  piVar1[1] = iVar9;
  piVar1[2] = iVar9;
  piVar1[3] = iVar9;
  piVar1 = param_1 + param_2 * 2;
  *piVar1 = iVar9;
  piVar1[1] = iVar9;
  piVar1[2] = iVar9;
  piVar1[3] = iVar9;
  piVar1 = (int *)((long)param_1 + param_2 * 9);
  *piVar1 = iVar9;
  piVar1[1] = iVar9;
  piVar1[2] = iVar9;
  piVar1[3] = iVar9;
  *(int *)((long)param_1 + param_2 * 10) = iVar9;
  *(int *)((long)param_1 + param_2 * 10 + 4) = iVar9;
  *(int *)((long)param_1 + param_2 * 10 + 8) = iVar9;
  *(int *)((long)param_1 + param_2 * 10 + 0xc) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xb) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xb + 4) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xb + 8) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xb + 0xc) = iVar9;
  param_1[param_2 * 3] = iVar9;
  param_1[param_2 * 3 + 1] = iVar9;
  param_1[param_2 * 3 + 2] = iVar9;
  param_1[param_2 * 3 + 3] = iVar9;
  *(int *)((long)param_1 + param_2 * 0xd) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xd + 4) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xd + 8) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xd + 0xc) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xe) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xe + 4) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xe + 8) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xe + 0xc) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xf) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xf + 4) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xf + 8) = iVar9;
  *(int *)((long)param_1 + param_2 * 0xf + 0xc) = iVar9;
  return;
}

