/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void av_display_rotation_set(double param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulong uStack_18;
  double dStack_10;
  
  (*(code *)PTR_sincos_0058b818)((param_1 * _UNK_005e4318) / _UNK_005e45d0,&dStack_10,&uStack_18);
  auVar3._0_12_ = ZEXT812(0);
  auVar3._12_4_ = 0;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = dStack_10;
  param_2[3] = 0;
  *(undefined1 (*) [16])(param_2 + 1) = auVar3;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uStack_18;
  auVar2 = vunpcklpd_avx(auVar4,auVar2);
  dStack_10 = dStack_10 * _UNK_005e45e0;
  auVar5._0_4_ = (int)(auVar2._0_8_ * _UNK_005b04d0);
  auVar5._4_4_ = (int)(auVar2._8_8_ * _UNK_005b04d8);
  auVar5._8_8_ = 0;
  uVar1 = vmovlpd_avx(auVar5);
  *param_2 = uVar1;
  *(int *)((long)param_2 + 0xc) = (int)dStack_10;
  *(int *)(param_2 + 2) = auVar5._0_4_;
  *(undefined4 *)(param_2 + 4) = 0x40000000;
  return;
}

