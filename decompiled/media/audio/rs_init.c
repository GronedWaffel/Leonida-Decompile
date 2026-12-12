/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rs_init(uint *param_1,uint param_2,uint param_3)

{
  ulong uVar1;
  double dVar2;
  undefined1 auVar3 [32];
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined1 auVar15 [16];
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar30 [16];
  double dVar29;
  undefined1 auVar31 [32];
  double dVar32;
  double dVar33;
  undefined1 auVar34 [64];
  undefined1 auVar35 [64];
  double dVar36;
  undefined1 auStack_138 [32];
  undefined1 auStack_118 [32];
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [32];
  double dStack_28;
  
  uVar27 = (ulong)param_3;
  uVar24 = (ulong)param_2;
  uVar20 = 1;
  dStack_28 = _UNK_005e42f8;
  dVar4 = _UNK_005e42f8;
  do {
    dVar4 = dVar4 * (_UNK_005e4280 / (double)(int)(uVar20 * uVar20));
    dStack_28 = dStack_28 + dVar4;
    if (0x3e < uVar20) break;
    uVar20 = uVar20 + 1;
  } while (dStack_28 * _UNK_005e4170 < dVar4);
  (*(code *)PTR_memset_0058b470)(param_1 + 3,0,0x8208);
  if ((int)param_3 < 1 || (int)param_2 < 1) {
    uVar27 = 1;
    uVar24 = 1;
  }
  uVar20 = (uint)uVar27;
  uVar23 = uVar24;
  uVar1 = uVar27;
  do {
    uVar25 = uVar1;
    uVar1 = uVar23 % uVar25;
    uVar23 = uVar25;
  } while ((int)uVar1 != 0);
  uVar21 = (uint)(uVar27 / uVar25);
  *param_1 = uVar21;
  param_1[1] = (uint)(uVar24 / uVar25);
  uVar22 = 0x100;
  if (uVar21 < 0x100) {
    uVar22 = uVar21;
  }
  param_1[2] = uVar22;
  dVar19 = _UNK_005e47d0;
  dVar18 = _UNK_005e4698;
  dVar17 = _UNK_005e42f8;
  dVar16 = _UNK_005e4060;
  uVar1 = _UNK_005b1e70;
  uVar27 = _UNK_005b00b0;
  dVar4 = _UNK_005e4488;
  if (uVar20 < (uint)uVar24) {
    dVar4 = ((double)(int)uVar20 / (double)(int)(uint)uVar24) * _UNK_005e4710;
    dVar4 = dVar4 + dVar4;
  }
  if ((uint)uVar25 <= uVar20) {
    auVar28._8_8_ = 0;
    auVar28._0_8_ = _UNK_005e42f8;
    uVar24 = 0;
    dVar32 = _UNK_005e4170;
    do {
      auVar30._8_8_ = 0;
      auVar30._0_8_ = uVar24;
      auVar30 = vpunpckldq_avx(auVar30,_UNK_005b0700);
      lVar26 = 0;
      dVar36 = 0.0;
      auVar15 = vsubpd_avx(auVar30,_UNK_005b0050);
      auVar30 = vshufpd_avx(auVar15,auVar15,1);
      do {
        dVar2 = (auVar30._0_8_ + auVar15._0_8_) / (double)(int)uVar22 + (double)(0xf - (int)lVar26);
        dVar29 = 0.0;
        dVar33 = dVar2 * dVar18;
        if ((double)((ulong)dVar33 & uVar27) < dVar17) {
          uVar20 = 1;
          auVar34 = ZEXT1664(auVar28);
          auVar35 = ZEXT1664(auVar28);
          do {
            dVar5 = (((-(dVar33 * dVar33) + dVar17) * _UNK_005e4280) /
                    (double)(int)(uVar20 * uVar20)) * auVar34._0_8_;
            auVar34 = ZEXT864((ulong)dVar5);
            dVar29 = auVar35._0_8_ + dVar5;
            auVar35 = ZEXT864((ulong)dVar29);
            if (0x3e < uVar20) break;
            uVar20 = uVar20 + 1;
          } while (dVar32 * dVar29 < dVar5);
          dVar29 = dVar29 / dStack_28;
        }
        if ((dVar2 != 0.0) || (dVar33 = dVar4, NAN(dVar2))) {
          uVar23 = (ulong)(dVar2 * dVar4);
          dVar32 = dVar2 * dVar4 - (double)(long)uVar23;
          if (dVar32 <= _UNK_005e43c8) {
            if (dVar32 < _UNK_005e4370) {
              dVar32 = _UNK_005e4048 - dVar32;
            }
          }
          else {
            dVar32 = dVar17 - dVar32;
          }
          dVar32 = dVar19 * dVar32;
          dVar33 = dVar32 * (double)(uVar1 ^ (ulong)dVar32);
          dVar5 = (dVar33 / _UNK_005e4050) * dVar32;
          dVar6 = (dVar33 / _UNK_005e4738) * dVar5;
          dVar7 = (dVar33 / _UNK_005e42b0) * dVar6;
          dVar8 = (dVar33 / _UNK_005e4740) * dVar7;
          dVar9 = (dVar33 / _UNK_005e4620) * dVar8;
          dVar10 = (dVar33 / _UNK_005e45f8) * dVar9;
          dVar11 = (dVar33 / _UNK_005e41d8) * dVar10;
          dVar12 = (dVar33 / _UNK_005e40b0) * dVar11;
          dVar13 = (dVar33 / _UNK_005e4058) * dVar12;
          dVar14 = (dVar33 / _UNK_005e4628) * dVar13;
          dVar33 = dVar14 + dVar13 + dVar12 + dVar11 + dVar10 + dVar9 + dVar8 + dVar7 + dVar6 + 
                                                  dVar5 + dVar32 + dVar14 * (dVar33 / dVar16);
          if ((uVar23 & 1) != 0) {
            dVar33 = (double)(uVar1 ^ (ulong)dVar33);
          }
          dVar33 = dVar33 / (dVar2 * dVar19);
          dVar32 = _UNK_005e4170;
        }
        dVar36 = dVar36 + dVar29 * dVar33;
        *(double *)(auStack_138 + lVar26 * 8) = dVar29 * dVar33;
        lVar26 = lVar26 + 1;
      } while (lVar26 != 0x20);
      auVar31._8_8_ = dVar36;
      auVar31._0_8_ = dVar36;
      auVar31._16_8_ = dVar36;
      auVar31._24_8_ = dVar36;
      uVar23 = uVar24 + 1;
      auVar3 = vdivpd_avx(auStack_138,auVar31);
      auVar30 = vcvtpd2ps_avx(auVar3);
      *(undefined1 (*) [16])(param_1 + uVar24 * 0x20 + 0x85) = auVar30;
      auVar3 = vdivpd_avx(auStack_118,auVar31);
      auVar30 = vcvtpd2ps_avx(auVar3);
      *(undefined1 (*) [16])(param_1 + uVar24 * 0x20 + 0x89) = auVar30;
      auVar3 = vdivpd_avx(auStack_f8,auVar31);
      auVar30 = vcvtpd2ps_avx(auVar3);
      *(undefined1 (*) [16])(param_1 + uVar24 * 0x20 + 0x8d) = auVar30;
      auVar3 = vdivpd_avx(auStack_d8,auVar31);
      auVar30 = vcvtpd2ps_avx(auVar3);
      *(undefined1 (*) [16])(param_1 + uVar24 * 0x20 + 0x91) = auVar30;
      auVar3 = vdivpd_avx(auStack_b8,auVar31);
      auVar30 = vcvtpd2ps_avx(auVar3);
      *(undefined1 (*) [16])(param_1 + uVar24 * 0x20 + 0x95) = auVar30;
      auVar3 = vdivpd_avx(auStack_98,auVar31);
      auVar30 = vcvtpd2ps_avx(auVar3);
      *(undefined1 (*) [16])(param_1 + uVar24 * 0x20 + 0x99) = auVar30;
      auVar3 = vdivpd_avx(auStack_78,auVar31);
      auVar30 = vcvtpd2ps_avx(auVar3);
      *(undefined1 (*) [16])(param_1 + uVar24 * 0x20 + 0x9d) = auVar30;
      auVar3 = vdivpd_avx(auStack_58,auVar31);
      auVar30 = vcvtpd2ps_avx(auVar3);
      *(undefined1 (*) [16])(param_1 + uVar24 * 0x20 + 0xa1) = auVar30;
      uVar24 = uVar23;
    } while (uVar23 < uVar22);
  }
  return;
}

