/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_ff_sine_window_12(void)

{
  undefined1 auVar1 [32];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auVar8 [16];
  undefined *puVar9;
  int iVar10;
  long lVar11;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar12 [32];
  undefined1 auVar13 [64];
  undefined1 auVar14 [64];
  undefined1 auVar15 [64];
  undefined1 auStack_58 [16];
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  
  iVar10 = _UNK_005e4868;
  puVar9 = PTR_sinf_0058b888;
  lVar11 = 0;
  iVar4 = _UNK_005b08e0;
  iVar5 = _UNK_005b08e4;
  iVar6 = _UNK_005b08e8;
  iVar7 = _UNK_005b08ec;
  do {
    auVar2._4_4_ = iVar5;
    auVar2._0_4_ = iVar4;
    auVar2._8_4_ = iVar6;
    auVar2._12_4_ = iVar7;
    auVar1 = vcvtdq2pd_avx(auVar2);
    auVar12._0_8_ = (auVar1._0_8_ + _UNK_005e43c8) * _UNK_005e43a0;
    auVar12._8_8_ = (auVar1._8_8_ + _UNK_005e43c8) * _UNK_005e43a0;
    auVar12._16_8_ = (auVar1._16_8_ + _UNK_005e43c8) * _UNK_005e43a0;
    auVar12._24_8_ = (auVar1._24_8_ + _UNK_005e43c8) * _UNK_005e43a0;
    auVar2 = vcvtpd2ps_avx(auVar12);
    auStack_58._0_8_ = (*(code *)puVar9)();
    auStack_58._8_8_ = extraout_XMM0_Qb;
    auVar3 = vmovshdup_avx(auVar2);
    auVar13._0_8_ = (*(code *)puVar9)(auVar3._0_8_);
    auVar13._8_56_ = extraout_var;
    auVar3 = vinsertps_avx(auStack_58,auVar13._0_16_,0x10);
    auVar8 = vpermilpd_avx(auVar2,1);
    auVar14._0_8_ = (*(code *)puVar9)(auVar8._0_8_);
    auVar14._8_56_ = extraout_var_00;
    auVar3 = vinsertps_avx(auVar3,auVar14._0_16_,0x20);
    auVar2 = vpermilps_avx(auVar2,0xff);
    auVar15._0_8_ = (*(code *)puVar9)(auVar2._0_8_);
    auVar15._8_56_ = extraout_var_01;
    auVar2 = vinsertps_avx(auVar3,auVar15._0_16_,0x30);
    *(undefined1 (*) [16])(ff_sine_4096 + lVar11 * 4) = auVar2;
    lVar11 = lVar11 + 4;
    iVar4 = iVar4 + iVar10;
    iVar5 = iVar5 + iVar10;
    iVar6 = iVar6 + iVar10;
    iVar7 = iVar7 + iVar10;
  } while (lVar11 != 0x1000);
  return;
}

