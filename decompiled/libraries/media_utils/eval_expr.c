/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double eval_expr(long param_1,undefined1 *param_2)

{
  ulong *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  code *pcVar7;
  ulong uVar8;
  bool bVar9;
  bool bVar10;
  undefined *puVar11;
  uint uVar12;
  double *pdVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  ulong extraout_XMM0_Qb;
  undefined1 auVar26 [16];
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 auVar27 [16];
  double dVar22;
  double dVar23;
  double dVar24;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  double dVar19;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [64];
  undefined1 auVar25 [16];
  undefined1 auVar35 [64];
  undefined1 auVar36 [64];
  undefined1 extraout_var_02 [56];
  undefined1 auVar37 [64];
  undefined1 auVar38 [64];
  undefined1 auVar39 [64];
  undefined1 auVar40 [64];
  undefined1 auVar41 [64];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [64];
  double dVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  double dStack_78;
  undefined1 auStack_68 [16];
  double dStack_58;
  double dStack_48;
  ulong uStack_40;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_03 [56];
  undefined1 extraout_var_04 [56];
  undefined1 extraout_var_05 [56];
  undefined1 extraout_var_06 [56];
  undefined1 extraout_var_07 [56];
  
  switch(*param_2) {
  case 0:
    dVar22 = *(double *)(param_2 + 8);
    break;
  case 1:
    dVar22 = *(double *)(param_2 + 8) *
             *(double *)(*(long *)(param_1 + 0x18) + (long)*(int *)(param_2 + 4) * 8);
    break;
  case 2:
    dVar23 = *(double *)(param_2 + 8);
    pcVar7 = *(code **)(param_2 + 0x10);
    eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    dVar22 = (double)(*pcVar7)();
    dVar22 = dVar22 * dVar23;
    break;
  case 3:
    dVar23 = *(double *)(param_2 + 8);
    pcVar7 = *(code **)(param_2 + 0x10);
    uVar2 = *(undefined8 *)(param_1 + 0x48);
    eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    dVar22 = (double)(*pcVar7)(uVar2);
    dVar22 = dVar22 * dVar23;
    break;
  case 4:
    dVar23 = *(double *)(param_2 + 8);
    pcVar7 = *(code **)(param_2 + 0x10);
    uVar2 = *(undefined8 *)(param_1 + 0x48);
    uVar20 = eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    uVar21 = eval_expr(param_1,*(undefined8 *)(param_2 + 0x20));
    dVar22 = (double)(*pcVar7)(uVar20,uVar21,uVar2);
    dVar22 = dVar22 * dVar23;
    break;
  case 5:
    dVar22 = *(double *)(param_2 + 8);
    dVar23 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    dVar23 = (double)(*(code *)PTR_exp_0058b8e0)(dVar23 * _UNK_005e40c8);
    dVar22 = dVar22 / (dVar23 + _UNK_005e42f8);
    break;
  case 6:
    dVar22 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    dVar22 = (double)(*(code *)PTR_exp_0058b8e0)(dVar22 * dVar22 * _UNK_005e4370);
    dVar22 = (dVar22 * *(double *)(param_2 + 8)) / _UNK_005e40a0;
    break;
  case 7:
    dVar22 = *(double *)(param_2 + 8);
    lVar14 = *(long *)(param_1 + 0x60);
    dVar23 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    uVar12 = ~((int)dVar23 >> 0x1f) & (int)dVar23;
    uVar18 = 9;
    if ((int)uVar12 < 9) {
      uVar18 = (ulong)uVar12;
    }
    dVar22 = dVar22 * *(double *)(lVar14 + uVar18 * 8);
    break;
  case 8:
    dVar22 = *(double *)(param_2 + 8);
    auVar37._0_8_ = eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    auVar37._8_56_ = extraout_var_03;
    auVar25 = vcmpsd_avx(auVar37._0_16_,auVar37._0_16_,3);
    uVar18 = auVar25._0_8_;
    goto code_r0x004ce6cb;
  case 9:
    dVar22 = *(double *)(param_2 + 8);
    eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    iVar16 = (*(code *)PTR___isinf_0058b940)();
    if (iVar16 == 0) {
      dVar22 = dVar22 * 0.0;
    }
    else {
      dVar22 = _UNK_005e42f8 * dVar22;
    }
    break;
  default:
    auVar30._0_8_ = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    auVar34._0_8_ = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x20));
    auVar34._8_56_ = extraout_var;
    auVar25 = auVar34._0_16_;
    dVar22 = _UNK_005e4560;
    switch(*param_2) {
    case 10:
      if ((auVar34._0_8_ != 0.0) || (NAN(auVar34._0_8_))) {
        dVar22 = auVar30._0_8_ / auVar34._0_8_;
      }
      else {
        dVar22 = auVar30._0_8_ * _UNK_005e41b0;
      }
      auVar46._8_8_ = 0;
      auVar46._0_8_ = dVar22;
      auVar25 = vroundsd_avx(auVar46,auVar46,9);
      return (-(auVar25._0_8_ * auVar34._0_8_) + auVar30._0_8_) * *(double *)(param_2 + 8);
    case 0xb:
      auVar30._8_8_ = 0;
      auVar25 = vmaxsd_avx(auVar30,auVar25);
      dVar22 = auVar25._0_8_;
      break;
    case 0xc:
      auVar31._8_8_ = 0;
      auVar31._0_8_ = auVar30._0_8_;
      goto code_r0x004ce673;
    case 0xd:
      auVar6._8_8_ = 0;
      auVar6._0_8_ = auVar30._0_8_;
      auVar25 = vcmpsd_avx(auVar25,auVar6,0);
      uVar18 = auVar25._0_8_;
      goto code_r0x004cecc4;
    case 0xe:
      auVar4._8_8_ = 0;
      auVar4._0_8_ = auVar30._0_8_;
      auVar25 = vcmpsd_avx(auVar25,auVar4,1);
      uVar18 = auVar25._0_8_;
      goto code_r0x004cecc4;
    case 0xf:
      auVar5._8_8_ = 0;
      auVar5._0_8_ = auVar30._0_8_;
      auVar25 = vcmpsd_avx(auVar25,auVar5,2);
      uVar18 = auVar25._0_8_;
      goto code_r0x004cecc4;
    case 0x10:
      auVar32._8_8_ = 0;
      auVar32._0_8_ = auVar30._0_8_;
      auVar25 = vcmpsd_avx(auVar32,auVar25,2);
      uVar18 = auVar25._0_8_;
      goto code_r0x004cecc4;
    case 0x11:
      auVar33._8_8_ = 0;
      auVar33._0_8_ = auVar30._0_8_;
      auVar25 = vcmpsd_avx(auVar33,auVar25,1);
      uVar18 = auVar25._0_8_;
code_r0x004cecc4:
      dVar22 = (double)(uVar18 & (ulong)_UNK_005e42f8);
      break;
    case 0x12:
      dVar22 = (double)(*(code *)PTR_pow_0058b738)(auVar30._0_8_);
      break;
    case 0x13:
      dVar22 = auVar34._0_8_ * auVar30._0_8_;
      break;
    case 0x14:
      if ((auVar34._0_8_ == 0.0) && (!NAN(auVar34._0_8_))) {
        return auVar30._0_8_ * _UNK_005e41b0 * *(double *)(param_2 + 8);
      }
      return (auVar30._0_8_ / auVar34._0_8_) * *(double *)(param_2 + 8);
    case 0x15:
      dVar22 = auVar34._0_8_ + auVar30._0_8_;
      break;
    case 0x16:
      return auVar34._0_8_ * *(double *)(param_2 + 8);
    case 0x17:
      uVar12 = ~((int)auVar30._0_8_ >> 0x1f) & (int)auVar30._0_8_;
      uVar18 = 9;
      if ((int)uVar12 < 9) {
        uVar18 = (ulong)uVar12;
      }
      *(undefined8 *)(*(long *)(param_1 + 0x68) + 0x18 + (ulong)(uint)((int)uVar18 << 5)) = 0;
      dVar22 = *(double *)(param_2 + 8);
      *(double *)(*(long *)(param_1 + 0x60) + uVar18 * 8) = auVar34._0_8_;
      return auVar34._0_8_ * dVar22;
    default:
      goto code_r0x004cecd6;
    case 0x22:
      dVar22 = *(double *)(param_2 + 8);
      dVar23 = (double)(*(code *)PTR_hypot_0058b7f8)(auVar30._0_8_);
      return dVar23 * dVar22;
    case 0x23:
      dVar22 = *(double *)(param_2 + 8);
      lVar14 = av_gcd((long)auVar30._0_8_,(long)auVar34._0_8_);
      return (double)lVar14 * dVar22;
    case 0x27:
      if (NAN(auVar30._0_8_)) {
        return _UNK_005e4560;
      }
      if (NAN(auVar34._0_8_)) {
        return _UNK_005e4560;
      }
      uVar18 = (long)auVar34._0_8_ & (long)auVar30._0_8_;
      goto code_r0x004ced90;
    case 0x28:
      if (NAN(auVar30._0_8_)) {
        return _UNK_005e4560;
      }
      if (NAN(auVar34._0_8_)) {
        return _UNK_005e4560;
      }
      uVar18 = (long)auVar34._0_8_ | (long)auVar30._0_8_;
code_r0x004ced90:
      dVar22 = (double)(long)uVar18;
      break;
    case 0x2b:
      dVar22 = (double)(*(code *)PTR_atan2_0058b918)(auVar30._0_8_);
    }
code_r0x004cecd0:
    dVar22 = dVar22 * *(double *)(param_2 + 8);
    break;
  case 0x18:
    dVar23 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    dVar22 = _UNK_005e4560;
    while ((dVar23 != 0.0 || (NAN(dVar23)))) {
      dVar22 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x20));
      dVar23 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    }
    break;
  case 0x19:
    dVar23 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x20));
    iVar16 = 0;
    if (*(long *)(param_2 + 0x28) == 0) {
      uVar18 = 0;
    }
    else {
      dVar22 = (double)eval_expr(param_1);
      uVar12 = ~((int)dVar22 >> 0x1f) & (int)dVar22;
      uVar18 = 9;
      if ((int)uVar12 < 9) {
        uVar18 = (ulong)uVar12;
      }
    }
    uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x60) + uVar18 * 8);
    dVar22 = 0.0;
    dVar24 = _UNK_005e42f8;
    do {
      lVar14 = *(long *)(param_1 + 0x60);
      if (iVar16 == 1000) goto code_r0x004ceb7f;
      *(double *)(lVar14 + uVar18 * 8) = (double)iVar16;
      dVar19 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
      iVar16 = iVar16 + 1;
      dVar45 = dVar24 * dVar19 + dVar22;
      bVar9 = NAN(dVar22);
      bVar10 = dVar22 != dVar45;
      dVar24 = dVar24 * (dVar23 / (double)iVar16);
      dVar22 = dVar45;
    } while (((bVar10) || (bVar9 || NAN(dVar45))) || ((dVar19 == 0.0 && (!NAN(dVar19)))));
    lVar14 = *(long *)(param_1 + 0x60);
code_r0x004ceb7f:
    *(undefined8 *)(lVar14 + uVar18 * 8) = uVar2;
    break;
  case 0x1a:
    uVar2 = **(undefined8 **)(param_1 + 0x60);
    dVar22 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x20));
    puVar11 = PTR_pow_0058b738;
    auStack_68._8_8_ = 0;
    auStack_68._0_8_ = _UNK_005e4048;
    auVar44 = ZEXT1664(auStack_68);
    iVar16 = -0x100;
    dStack_48 = _UNK_005e41a0;
    uStack_40 = 0;
    dStack_58 = _UNK_005e4148;
    do {
      uVar12 = iVar16 + 0xff;
      auVar28 = auVar44._0_16_;
      if ((int)uVar12 < 0xff) {
        pdVar13 = *(double **)(param_1 + 0x60);
        dVar23 = ((double)(byte)ff_reverse[uVar12 & 0xff] * dVar22) / _UNK_005e4748;
      }
      else {
        dVar23 = (double)(*(code *)puVar11)(_UNK_005e45b8,(double)iVar16);
        dStack_78 = auVar44._0_8_;
        if ((uVar12 & 1) == 0) {
          dVar23 = dVar23 * dVar22;
          pdVar13 = *(double **)(param_1 + 0x60);
        }
        else {
          dVar23 = -(dVar23 * dVar22) - 0.0;
          pdVar13 = *(double **)(param_1 + 0x60);
        }
        if ((uVar12 & 2) == 0) {
          dVar23 = dStack_78 + dVar23;
        }
        else {
          dVar23 = dVar23 + (double)auStack_68._0_8_;
        }
      }
      *pdVar13 = dVar23;
      dVar23 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
      if ((dVar23 <= 0.0) && (dStack_48 < dVar23)) {
        auStack_68._8_8_ = 0;
        auStack_68._0_8_ = **(ulong **)(param_1 + 0x60);
        dStack_48 = dVar23;
        uStack_40 = extraout_XMM0_Qb;
      }
      if ((0.0 <= dVar23) && (dVar23 < dStack_58)) {
        auVar28._8_8_ = 0;
        auVar28._0_8_ = **(ulong **)(param_1 + 0x60);
        dStack_58 = dVar23;
      }
      auVar44 = ZEXT1664(auVar28);
      if ((0.0 <= (double)auStack_68._0_8_) && (0.0 <= auVar28._0_8_)) {
        iVar16 = 1000;
        goto code_r0x004cea2b;
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 != 0x301);
    goto code_r0x004cebcd;
  case 0x1b:
    dVar22 = *(double *)(param_2 + 8);
    auVar40._0_8_ = eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    auVar40._8_56_ = extraout_var_06;
    auVar25 = vroundsd_avx(auVar40._0_16_,auVar40._0_16_,9);
    dVar22 = auVar25._0_8_ * dVar22;
    break;
  case 0x1c:
    dVar22 = *(double *)(param_2 + 8);
    auVar38._0_8_ = eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    auVar38._8_56_ = extraout_var_04;
    auVar25 = vroundsd_avx(auVar38._0_16_,auVar38._0_16_,10);
    dVar22 = auVar25._0_8_ * dVar22;
    break;
  case 0x1d:
    dVar22 = *(double *)(param_2 + 8);
    auVar39._0_8_ = eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    auVar39._8_56_ = extraout_var_05;
    auVar27 = auVar39._0_16_;
    goto code_r0x004ce832;
  case 0x1e:
    dVar22 = *(double *)(param_2 + 8);
    dVar23 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    auVar27._8_8_ = 0;
    auVar27._0_8_ = dVar23 + (double)((ulong)dVar23 & _UNK_005b1e70 | _UNK_005e4168);
code_r0x004ce832:
    auVar25 = vroundsd_avx(auVar27,auVar27,0xb);
    dVar22 = auVar25._0_8_ * dVar22;
    break;
  case 0x1f:
    dVar22 = *(double *)(param_2 + 8);
    dVar23 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    dVar22 = SQRT(dVar23) * dVar22;
    break;
  case 0x20:
    dVar22 = *(double *)(param_2 + 8);
    auVar35._0_8_ = eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    auVar35._8_56_ = extraout_var_00;
    auVar25 = vcmpsd_avx(auVar35._0_16_,ZEXT816(0),0);
    uVar18 = auVar25._0_8_;
code_r0x004ce6cb:
    dVar22 = (double)(uVar18 & (ulong)_UNK_005e42f8) * dVar22;
    break;
  case 0x21:
    dVar22 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    uVar12 = ~((int)dVar22 >> 0x1f) & (int)dVar22;
    uVar18 = 9;
    if ((int)uVar12 < 9) {
      uVar18 = (ulong)uVar12;
    }
    uVar15 = (ulong)(uint)((int)uVar18 << 5);
    uVar17 = *(ulong *)(*(long *)(param_1 + 0x68) + 0x18 + uVar15);
    puVar1 = (ulong *)(*(long *)(param_1 + 0x68) + uVar15);
    if (uVar17 == 0) {
      dVar22 = *(double *)(*(long *)(param_1 + 0x60) + uVar18 * 8);
      uVar17 = 0;
      if (!NAN(dVar22)) {
        uVar17 = (long)(dVar22 - _UNK_005e4348) & (long)dVar22 >> 0x3f | (long)dVar22;
      }
      ff_sfc64_init(puVar1,uVar17,uVar17);
      uVar17 = puVar1[3];
    }
    uVar15 = puVar1[1];
    uVar8 = puVar1[2];
    puVar1[3] = uVar17 + 1;
    uVar17 = *puVar1 + uVar15 + uVar17;
    auVar26._8_8_ = 0;
    auVar26._0_8_ = uVar17;
    auVar25 = vpunpckldq_avx(auVar26,_UNK_005b0700);
    auVar31 = vsubpd_avx(auVar25,_UNK_005b0050);
    *puVar1 = uVar15 >> 0xb ^ uVar15;
    puVar1[1] = uVar8 * 9;
    puVar1[2] = (uVar8 >> 0x28 | uVar8 << 0x18) + uVar17;
    auVar25 = vshufpd_avx(auVar31,auVar31,1);
    dVar23 = auVar25._0_8_ + auVar31._0_8_;
    dVar22 = dVar23 * _UNK_005e4160;
    *(double *)(*(long *)(param_1 + 0x60) + uVar18 * 8) = dVar23;
    break;
  case 0x24:
    dStack_78 = *(double *)(param_2 + 8);
    dVar22 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    if ((dVar22 == 0.0) && (!NAN(dVar22))) goto code_r0x004ce135;
code_r0x004ce894:
    lVar14 = *(long *)(param_2 + 0x20);
code_r0x004ce898:
    dVar22 = (double)eval_expr(param_1,lVar14);
    goto code_r0x004ce8a0;
  case 0x25:
    dStack_78 = *(double *)(param_2 + 8);
    dVar22 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    if ((dVar22 == 0.0) && (!NAN(dVar22))) goto code_r0x004ce894;
code_r0x004ce135:
    dVar22 = 0.0;
    lVar14 = *(long *)(param_2 + 0x28);
    if (lVar14 != 0) goto code_r0x004ce898;
code_r0x004ce8a0:
    dVar22 = dVar22 * dStack_78;
    break;
  case 0x26:
    dVar22 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    if (*(long *)(param_2 + 0x20) == 0) {
      iVar16 = 0x20;
    }
    else {
      dVar23 = (double)eval_expr(param_1);
      iVar16 = (int)dVar23;
    }
    av_log(dVar22,param_1,iVar16,&UNK_005968ce);
    goto code_r0x004cecd0;
  case 0x29:
    dVar24 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    dVar23 = *(double *)(param_2 + 8);
    dVar19 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x20));
    dVar22 = 0.0;
    if (dVar19 <= dVar24) {
      auVar36._0_8_ = eval_expr(param_1,*(undefined8 *)(param_2 + 0x28));
      auVar36._8_56_ = extraout_var_01;
      auVar42._8_8_ = 0;
      auVar42._0_8_ = dVar24;
      auVar25 = vcmpsd_avx(auVar42,auVar36._0_16_,2);
      dVar22 = (double)(auVar25._0_8_ & (ulong)_UNK_005e42f8);
    }
    dVar22 = dVar22 * dVar23;
    break;
  case 0x2a:
    dVar22 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    dVar23 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x20));
    auVar44._0_8_ = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x28));
    auVar44._8_56_ = extraout_var_02;
    auVar31 = auVar44._0_16_;
    auVar47._8_8_ = 0;
    auVar47._0_8_ = dVar23;
    if (NAN(dVar23)) {
      return _UNK_005e4560;
    }
    if (NAN(auVar44._0_8_)) {
      return _UNK_005e4560;
    }
    auVar43._8_8_ = 0;
    auVar43._0_8_ = dVar22;
    if (NAN(dVar22)) {
      return _UNK_005e4560;
    }
    if (auVar44._0_8_ < dVar23) {
      return _UNK_005e4560;
    }
    auVar25 = vmaxsd_avx(auVar43,auVar47);
code_r0x004ce673:
    auVar25 = vminsd_avx(auVar31,auVar25);
    dVar22 = auVar25._0_8_;
    goto code_r0x004cecd0;
  case 0x2c:
    dVar22 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    dVar23 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x20));
    dVar24 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x28));
    dVar22 = (dVar24 * (dVar23 - dVar22) + dVar22) * *(double *)(param_2 + 8);
    break;
  case 0x2d:
    dVar22 = *(double *)(param_2 + 8);
    dVar23 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    dVar24 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    dVar22 = (double)(int)((uint)(0.0 < dVar23) - (uint)(dVar24 < 0.0)) * dVar22;
    break;
  case 0x2e:
    dVar22 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x20));
    dVar23 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x28));
    dVar24 = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    uVar12 = ~((int)dVar24 >> 0x1f) & (int)dVar24;
    uVar18 = 9;
    if ((int)uVar12 < 9) {
      uVar18 = (ulong)uVar12;
    }
    uVar15 = (ulong)(uint)((int)uVar18 << 5);
    uVar17 = *(ulong *)(*(long *)(param_1 + 0x68) + 0x18 + uVar15);
    puVar1 = (ulong *)(*(long *)(param_1 + 0x68) + uVar15);
    if (uVar17 == 0) {
      dVar24 = *(double *)(*(long *)(param_1 + 0x60) + uVar18 * 8);
      uVar17 = 0;
      if (!NAN(dVar24)) {
        uVar17 = (long)(dVar24 - _UNK_005e4348) & (long)dVar24 >> 0x3f | (long)dVar24;
      }
      ff_sfc64_init(puVar1,uVar17,uVar17);
      uVar17 = puVar1[3];
    }
    uVar15 = puVar1[1];
    uVar8 = puVar1[2];
    puVar1[3] = uVar17 + 1;
    uVar17 = *puVar1 + uVar15 + uVar17;
    auVar25._8_8_ = 0;
    auVar25._0_8_ = uVar17;
    auVar25 = vpunpckldq_avx(auVar25,_UNK_005b0700);
    auVar31 = vsubpd_avx(auVar25,_UNK_005b0050);
    *puVar1 = uVar15 >> 0xb ^ uVar15;
    puVar1[1] = uVar8 * 9;
    puVar1[2] = (uVar8 >> 0x28 | uVar8 << 0x18) + uVar17;
    auVar25 = vshufpd_avx(auVar31,auVar31,1);
    dVar24 = auVar25._0_8_ + auVar31._0_8_;
    *(double *)(*(long *)(param_1 + 0x60) + uVar18 * 8) = dVar24;
    dVar22 = dVar22 + (dVar23 - dVar22) * dVar24 * _UNK_005e4160;
  }
code_r0x004cecd6:
  return dVar22;
  while( true ) {
    auVar28 = auVar44._0_16_;
    iVar16 = iVar16 + -1;
    if (iVar16 == 0) break;
code_r0x004cea2b:
    auVar28 = auVar44._0_16_;
    dVar23 = auVar44._0_8_;
    dVar22 = ((double)auStack_68._0_8_ + dVar23) * _UNK_005e43c8;
    bVar9 = NAN((double)auStack_68._0_8_);
    **(double **)(param_1 + 0x60) = dVar22;
    if (((double)auStack_68._0_8_ == dVar22) && (!bVar9 && !NAN(dVar22))) break;
    if ((dVar23 == dVar22) && (!NAN(dVar23) && !NAN(dVar22))) break;
    auVar41._0_8_ = (double)eval_expr(param_1,*(undefined8 *)(param_2 + 0x18));
    auVar41._8_56_ = extraout_var_07;
    if (0.0 < auVar41._0_8_) {
      if (0.0 <= auVar41._0_8_) goto code_r0x004ceaa7;
code_r0x004cea83:
      auVar44 = ZEXT1664(auVar28);
    }
    else {
      auStack_68._8_8_ = 0;
      auStack_68._0_8_ = **(ulong **)(param_1 + 0x60);
      if (auVar41._0_8_ < 0.0) goto code_r0x004cea83;
code_r0x004ceaa7:
      auVar44 = ZEXT864(**(ulong **)(param_1 + 0x60));
    }
    if (NAN(auVar41._0_8_)) {
      auVar28 = auVar41._0_16_;
      auStack_68 = auVar28;
      break;
    }
  }
code_r0x004cebcd:
  **(undefined8 **)(param_1 + 0x60) = uVar2;
  auVar29._0_8_ = (ulong)dStack_48 ^ _UNK_005b1e70;
  auVar29._8_8_ = uStack_40 ^ _UNK_005b1e78;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = dStack_58;
  auVar25 = vcmpsd_avx(auVar29,auVar3,1);
  auVar25 = vblendvpd_avx(auVar28,auStack_68,auVar25);
  return auVar25._0_8_;
}

