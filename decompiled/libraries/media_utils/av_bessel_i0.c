/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double av_bessel_i0(double param_1)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulong in_XMM0_Qb;
  undefined1 auVar7 [64];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  double dVar10;
  ulong uVar11;
  undefined1 extraout_var [56];
  
  if ((param_1 == 0.0) && (!NAN(param_1))) {
    return _UNK_005e42f8;
  }
  dVar10 = (double)((ulong)param_1 & _UNK_005b00b0);
  uVar11 = in_XMM0_Qb & _UNK_005b00b8;
  if (_UNK_005e47c0 < dVar10) {
    dVar1 = _UNK_005e42f8 / dVar10 + _UNK_005e42a0;
    dVar2 = dVar1 * (dVar1 * (dVar1 * (dVar1 * (dVar1 * (dVar1 * (dVar1 + _UNK_005e4228) +
                                                        _UNK_005e42a8) + _UNK_005e4460) +
                                      _UNK_005e4000) + _UNK_005e4468) + _UNK_005e4470) +
            _UNK_005e4510;
    dVar1 = dVar1 * (dVar1 * (dVar1 * (dVar1 * (dVar1 * (dVar1 * _UNK_005e4360 + _UNK_005e4110) +
                                               _UNK_005e4158) + _UNK_005e4690) + _UNK_005e4568) +
                    _UNK_005e4410) + _UNK_005e42f0;
    auVar7._0_8_ = (*(code *)PTR_exp_0058b8e0)(dVar10);
    auVar7._8_56_ = extraout_var;
    auVar8._0_8_ = SQRT(dVar10);
    auVar8._8_8_ = uVar11;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = dVar1;
    auVar5 = vunpcklpd_avx(auVar7._0_16_,auVar3);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = dVar2;
    auVar6 = vunpcklpd_avx(auVar8,auVar4);
    auVar5 = vdivpd_avx(auVar5,auVar6);
    auVar6 = vshufpd_avx(auVar5,auVar5,1);
    return auVar5._0_8_ * auVar6._0_8_;
  }
  param_1 = param_1 * param_1;
  auVar5._8_8_ = param_1;
  auVar5._0_8_ = param_1;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = param_1 * (param_1 * (param_1 * (param_1 * (param_1 * (param_1 * (param_1 * (
                                                  param_1 * (param_1 * (param_1 * _UNK_005e47c8 +
                                                                       _UNK_005e4450) +
                                                            _UNK_005e4150) + _UNK_005e4198) +
                                                  _UNK_005e4358) + _UNK_005e45b0) + _UNK_005e4458) +
                                                 _UNK_005e4220) + _UNK_005e45e8) + _UNK_005e4538);
  auVar5 = vunpcklpd_avx(auVar9,auVar5);
  auVar6._0_8_ = param_1 * (param_1 * (param_1 * (param_1 * (auVar5._0_8_ + _UNK_005b16c0) +
                                                 _UNK_005b09d0) + _UNK_005b1a00) + _UNK_005b08b0) +
                 _UNK_005b1890;
  auVar6._8_8_ = param_1 * (param_1 * (param_1 * (param_1 * (auVar5._8_8_ + _UNK_005b16c8) +
                                                 _UNK_005b09d8) + _UNK_005b1a08) + _UNK_005b08b8) +
                 _UNK_005b1898;
  auVar5 = vshufpd_avx(auVar6,auVar6,1);
  return auVar6._0_8_ / auVar5._0_8_;
}

