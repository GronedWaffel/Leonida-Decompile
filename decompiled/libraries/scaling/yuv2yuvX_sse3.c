/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void yuv2yuvX_sse3(long *param_1,int param_2,undefined8 param_3,ulong param_4,uint param_5,
                  ulong *param_6,int param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulong uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  uVar5 = param_5 + 0x1f;
  if (-1 < (int)param_5) {
    uVar5 = param_5;
  }
  if ((param_4 & 0xf) == 0) {
    uVar5 = uVar5 & 0xffffffe0;
    uVar6 = (int)param_5 % 0x20;
    if (0 < (int)uVar5) {
      ff_yuv2yuvX_sse3(param_1,param_2 + -1,0,param_4 - (long)param_7,uVar5 + param_7,param_6,
                       param_7);
    }
  }
  else {
    uVar5 = 0;
    uVar6 = param_5;
  }
  if ((int)uVar6 < 1) {
    return;
  }
  auVar10._8_8_ = 0;
  auVar10._0_8_ = *param_6;
  if (param_7 != 0) {
    auVar9._8_8_ = 0;
    auVar9._0_8_ = *param_6;
    auVar10 = vpunpcklqdq_avx(auVar9,auVar9);
    auVar10 = vpsrldq_avx(auVar10,3);
  }
  uVar3 = (long)param_7 + (long)(int)uVar5;
  auVar9 = vpshuflw_avx(ZEXT416(param_2 - 1),0);
  auVar9 = vpunpcklqdq_avx(auVar9,auVar9);
  lVar4 = *param_1;
  auVar10 = vpunpcklbw_avx(auVar10,(undefined1  [16])0x0);
  auVar9 = vpsllw_avx(auVar9,3);
  auVar2._0_2_ = auVar9._0_2_ + auVar10._0_2_;
  auVar2._2_2_ = auVar9._2_2_ + auVar10._2_2_;
  auVar2._4_2_ = auVar9._4_2_ + auVar10._4_2_;
  auVar2._6_2_ = auVar9._6_2_ + auVar10._6_2_;
  auVar2._8_2_ = auVar9._8_2_ + auVar10._8_2_;
  auVar2._10_2_ = auVar9._10_2_ + auVar10._10_2_;
  auVar2._12_2_ = auVar9._12_2_ + auVar10._12_2_;
  auVar2._14_2_ = auVar9._14_2_ + auVar10._14_2_;
  auVar9 = vpsraw_avx(auVar2,4);
  plVar7 = param_1;
  auVar10 = auVar9;
  do {
    do {
      auVar8._8_8_ = 0;
      auVar8._0_8_ = plVar7[1];
      auVar2 = vpunpcklqdq_avx(auVar8,auVar8);
      auVar2 = vpmulhw_avx(*(undefined1 (*) [16])(lVar4 + uVar3 * 2),auVar2);
      auVar1._0_2_ = auVar10._0_2_ + auVar2._0_2_;
      auVar1._2_2_ = auVar10._2_2_ + auVar2._2_2_;
      auVar1._4_2_ = auVar10._4_2_ + auVar2._4_2_;
      auVar1._6_2_ = auVar10._6_2_ + auVar2._6_2_;
      auVar1._8_2_ = auVar10._8_2_ + auVar2._8_2_;
      auVar1._10_2_ = auVar10._10_2_ + auVar2._10_2_;
      auVar1._12_2_ = auVar10._12_2_ + auVar2._12_2_;
      auVar1._14_2_ = auVar10._14_2_ + auVar2._14_2_;
      lVar4 = plVar7[2];
      plVar7 = plVar7 + 2;
      auVar10 = auVar1;
    } while (lVar4 != 0);
    auVar10 = vpsraw_avx(auVar1,3);
    auVar10 = vpackuswb_avx(auVar10,auVar10);
    lVar4 = *param_1;
    *(long *)((param_4 - (long)param_7) + uVar3) = auVar10._0_8_;
    uVar3 = uVar3 + 8;
    plVar7 = param_1;
    auVar10 = auVar9;
  } while (uVar3 < (ulong)(long)(int)(param_5 + param_7));
  return;
}

