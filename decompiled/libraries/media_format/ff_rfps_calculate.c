/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_rfps_calculate(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  ulong extraout_RDX;
  long lVar10;
  uint uVar11;
  undefined8 uVar12;
  double dVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  bool bVar17;
  double dVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  double dVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [64];
  double dVar33;
  undefined8 in_XMM15_Qb;
  int aiStack_67c [387];
  undefined *puStack_70;
  int aiStack_64 [3];
  ulong uStack_58;
  double dStack_50;
  long lStack_48;
  undefined8 uStack_40;
  ulong uStack_38;
  
  uVar11 = *(uint *)(param_1 + 0x2c);
  if (uVar11 != 0) {
    uVar16 = 0;
    lStack_48 = param_1;
    do {
      lVar2 = *(long *)(*(long *)(param_1 + 0x30) + uVar16 * 8);
      if (**(int **)(lVar2 + 0x10) == 0) {
        uVar12 = 0x100000001;
        if ((*(long *)(lVar2 + 0x358) != 0) &&
           (uVar12 = 0x100000002, (*(byte *)(*(long *)(lVar2 + 0x358) + 0x18) & 0x10) == 0)) {
          uVar12 = 0x100000001;
        }
        lVar5 = *(long *)(lVar2 + 0xf8);
        if (*(int *)(lVar5 + 100) == 0) {
          if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
            iVar3 = *(int *)(lVar2 + 0x20);
            iVar6 = *(int *)(lVar2 + 0x24);
          }
          else {
            iVar3 = 0;
            iVar6 = 1;
          }
        }
        else {
          puStack_70 = &UNK_0017fe69;
          uVar12 = av_mul_q(*(undefined8 *)(lVar5 + 100),uVar12);
          iVar3 = (int)((ulong)uVar12 >> 0x20);
          iVar6 = (int)uVar12;
        }
        lVar7 = (long)iVar6;
        uVar9 = (long)iVar3 * 0x65;
        if (((uVar9 - lVar7 == 0 || (long)uVar9 < lVar7) || (lVar7 < (long)iVar3 * 5)) ||
           (*(int *)(lVar5 + 0x1c) == 0x7634706d)) {
code_r0x0017ff90:
          if (0xf < *(int *)(*(long *)(lVar2 + 0x138) + 0x10)) {
            lVar7 = (long)*(int *)(lVar2 + 0x20);
            uVar11 = *(uint *)(lVar2 + 0x24);
            uVar14 = (ulong)(int)uVar11;
            lVar5 = *(long *)(*(long *)(lVar2 + 0x138) + 8);
            uVar9 = lVar7 * 500;
            if ((uVar14 | uVar9) >> 0x20 == 0) {
              uVar4 = (ulong)uVar11 / (uVar9 & 0xffffffff);
              uVar9 = (ulong)uVar11 % (uVar9 & 0xffffffff);
              if (uVar4 < 2) {
                uVar4 = 1;
              }
            }
            else {
              uVar4 = (long)uVar14 / (long)uVar9;
              uVar9 = (long)uVar14 % (long)uVar9;
              if ((long)uVar4 < 2) {
                uVar4 = 1;
              }
            }
            if ((((long)uVar4 < lVar5) && (*(int *)(lVar2 + 0xcc) == 0)) &&
               (auVar29 = ZEXT816(0) << 0x40 | ZEXT816(0x7fffffffffffffff),
               uVar9 = SUB168(auVar29 % SEXT816(lVar7),0),
               lVar5 < SUB168(auVar29 / SEXT816(lVar7),0))) {
              puStack_70 = &UNK_00180041;
              av_reduce(lVar2 + 0xcc,lVar2 + 0xd0,uVar14,lVar5 * lVar7,0x7fffffff);
              uVar9 = extraout_RDX;
            }
          }
        }
        else {
          iVar3 = *(int *)(lVar5 + 0x18);
          if (iVar3 < 0x61) {
            if ((iVar3 == 2) || (iVar3 == 0x1b)) goto code_r0x0017ff90;
          }
          else if ((iVar3 == 0xac) || (iVar3 == 0x61)) goto code_r0x0017ff90;
        }
        if ((*(int *)(*(long *)(lVar2 + 0x138) + 0x10) < 2) || (*(int *)(lVar2 + 0xcc) != 0))
        goto code_r0x0017fdd0;
        uVar12 = 0x100000001;
        if ((*(long *)(lVar2 + 0x358) != 0) &&
           (uVar12 = 0x100000002, (*(byte *)(*(long *)(lVar2 + 0x358) + 0x18) & 0x10) == 0)) {
          uVar12 = 0x100000001;
        }
        lVar5 = *(long *)(lVar2 + 0xf8);
        if (*(int *)(lVar5 + 100) == 0) {
          iVar3 = 0;
          iVar6 = 1;
          if (((*(byte *)(param_1 + 0x28) & 1) == 0) && (**(int **)(lVar2 + 0x10) != 1)) {
            iVar3 = *(int *)(lVar2 + 0x20);
            iVar6 = *(int *)(lVar2 + 0x24);
          }
        }
        else {
          puStack_70 = &UNK_001800b2;
          uVar12 = av_mul_q(*(undefined8 *)(lVar5 + 100),uVar12,uVar9);
          iVar3 = (int)((ulong)uVar12 >> 0x20);
          iVar6 = (int)uVar12;
        }
        lVar7 = (long)iVar6;
        lVar10 = (long)iVar3 * 0x65;
        if (((lVar10 - lVar7 == 0 || lVar10 < lVar7) || (lVar7 < (long)iVar3 * 5)) ||
           (*(int *)(lVar5 + 0x1c) == 0x7634706d)) {
code_r0x00180104:
          auVar32 = ZEXT864(_UNK_005e40b8);
          uStack_40 = *(undefined8 *)(lVar2 + 0x20);
          dVar13 = 0.0;
          uVar11 = 0x3e9;
          uVar15 = 0xffc3b2b4;
          uVar9 = 0;
          uStack_38 = uVar16;
          do {
            lVar5 = *(long *)(lVar2 + 0x138);
            if (*(long *)(lVar5 + 0x28) == 0) {
              uVar8 = uVar11;
              if (0x167 < uVar9) {
                if (uVar9 < 0x186) goto code_r0x001802c9;
                if (uVar9 < 0x189) {
                  aiStack_64[0] = 0x50;
                  aiStack_64[1] = 0x78;
                  aiStack_64[2] = 0xf0;
                  uVar8 = aiStack_67c[uVar9] * 0x2eec;
                }
                else {
                  uVar8 = *(int *)(P256_R2 + uVar9 * 4 + 0x14) * 12000;
                }
              }
              if (0x2eeb < (int)uVar8) goto code_r0x001802c9;
            }
            else {
              uVar8 = uVar11;
              if (0x167 < uVar9) {
                if (uVar9 < 0x186) {
                  uVar8 = (int)uVar9 * 0x2eec - 0x3c4d4c;
                }
                else if (uVar9 < 0x189) {
                  aiStack_64[0] = 0x50;
                  aiStack_64[1] = 0x78;
                  aiStack_64[2] = 0xf0;
                  uVar8 = aiStack_67c[uVar9] * 0x2eec;
                }
                else {
                  uVar8 = *(int *)(P256_R2 + uVar9 * 4 + 0x14) * 12000;
                }
              }
              if (_UNK_005e4498 / (double)(int)uVar8 <=
                  ((double)(int)*(undefined8 *)(lVar2 + 0x20) /
                  (double)(int)((ulong)*(undefined8 *)(lVar2 + 0x20) >> 0x20)) *
                  (double)*(long *)(lVar5 + 0x28)) {
code_r0x001802c9:
                uVar8 = uVar11;
                if (0x167 < uVar9) {
                  if (uVar9 < 0x186) {
                    uVar8 = (int)uVar9 * 0x2eec - 0x3c4d4c;
                  }
                  else if (uVar9 < 0x189) {
                    aiStack_64[0] = 0x50;
                    aiStack_64[1] = 0x78;
                    aiStack_64[2] = 0xf0;
                    uVar8 = aiStack_67c[uVar9] * 0x2eec;
                  }
                  else {
                    uVar8 = *(int *)(P256_R2 + uVar9 * 4 + 0x14) * 12000;
                  }
                }
                dVar18 = (double)*(int *)(lVar5 + 0x10);
                if (_UNK_005e46e8 / (double)(int)uVar8 <=
                    (((double)(int)*(undefined8 *)(lVar2 + 0x20) /
                     (double)(int)((ulong)*(undefined8 *)(lVar2 + 0x20) >> 0x20)) *
                    (double)*(long *)(lVar5 + 0x18)) / dVar18) {
                  if (uVar9 < 0x168) {
                    lVar5 = *(long *)(lVar5 + 0x20);
                    auVar29._8_8_ = 0;
                    auVar29._0_8_ = _UNK_005e4430;
                    auVar31 = auVar32._0_16_;
                    auVar29 = vcmpsd_avx(auVar29,auVar31,1);
                    dVar33 = ((double)(int)uVar11 / _UNK_005e4788) / _UNK_005e40c0;
                    dVar26 = *(double *)(lVar5 + uVar9 * 8) / dVar18;
                    dVar26 = -(dVar26 * dVar26) + *(double *)(lVar5 + 0xc78 + uVar9 * 8) / dVar18;
                    auVar30._8_8_ = 0;
                    auVar30._0_8_ = dVar26;
                    auVar28 = vcmpsd_avx(auVar30,auVar31,1);
                    uVar14 = auVar29._0_8_ & auVar28._0_8_;
                    if ((uVar14 & 1) == 0) {
                      auVar30 = auVar31;
                    }
                    if (dVar26 < _UNK_005e3fd0) {
                      uStack_58 = auVar30._0_8_;
                      puStack_70 = &UNK_00180416;
                      dStack_50 = dVar33;
                      av_log(dVar33,lStack_48,0x30,&UNK_005a38a6);
                      dVar18 = (double)*(int *)(*(long *)(lVar2 + 0x138) + 0x10);
                      auVar30._8_8_ = 0;
                      auVar30._0_8_ = uStack_58;
                      lVar5 = *(long *)(*(long *)(lVar2 + 0x138) + 0x20);
                      uVar16 = uStack_38;
                      dVar33 = dStack_50;
                    }
                    dVar13 = (double)((ulong)dVar13 & 0xffffffff);
                    if ((uVar14 & 1) != 0) {
                      dVar13 = (double)(ulong)uVar11;
                    }
                    dVar26 = *(double *)(lVar5 + 0x18f0 + uVar9 * 8) / dVar18;
                    dVar18 = -(dVar26 * dVar26) + *(double *)(lVar5 + 0x2568 + uVar9 * 8) / dVar18;
                    auVar31._8_8_ = 0;
                    auVar31._0_8_ = dVar18;
                    auVar28._8_8_ = 0;
                    auVar28._0_8_ = _UNK_005e4430;
                    auVar29 = vcmpsd_avx(auVar31,auVar30,1);
                    auVar28 = vcmpsd_avx(auVar28,auVar30,1);
                    bVar17 = (auVar28._0_8_ & auVar29._0_8_ & 1) == 0;
                    if (bVar17) {
                      auVar31 = auVar30;
                    }
                    auVar32 = ZEXT1664(auVar31);
                    if (!bVar17) {
                      dVar13 = (double)(ulong)uVar11;
                    }
                    param_1 = lStack_48;
                    uVar14 = auVar31._0_8_;
                    if (dVar18 < _UNK_005e3fd0) {
code_r0x00180178:
                      dStack_50 = dVar13;
                      uStack_58 = uVar14;
                      puStack_70 = &UNK_0018017e;
                      av_log(dVar33,param_1,0x30,&UNK_005a38a6);
                      auVar32 = ZEXT864(uStack_58);
                      dVar13 = dStack_50;
                    }
                  }
                  else {
                    lVar5 = *(long *)(lVar5 + 0x20);
                    dVar33 = *(double *)(lVar5 + uVar9 * 8) / dVar18;
                    dVar33 = -(dVar33 * dVar33) + *(double *)(lVar5 + 0xc78 + uVar9 * 8) / dVar18;
                    if ((_UNK_005e4430 < auVar32._0_8_) && (dVar33 < auVar32._0_8_)) {
                      dVar13 = (double)(ulong)uVar15;
                      if (0x185 < uVar9) {
                        if (uVar9 < 0x189) {
                          aiStack_64[0] = 0x50;
                          aiStack_64[1] = 0x78;
                          aiStack_64[2] = 0xf0;
                          dVar13 = (double)(ulong)(uint)(aiStack_67c[uVar9] * 0x2eec);
                        }
                        else {
                          dVar13 = (double)(ulong)(uint)(*(int *)(P256_R2 + uVar9 * 4 + 0x14) *
                                                        12000);
                        }
                      }
                      auVar32 = ZEXT864((ulong)dVar33);
                    }
                    if (dVar33 < _UNK_005e3fd0) {
                      uStack_58 = auVar32._0_8_;
                      dStack_50 = dVar13;
                      uVar8 = uVar15;
                      if (0x185 < uVar9) {
                        if (uVar9 < 0x189) {
                          aiStack_64[0] = 0x50;
                          aiStack_64[1] = 0x78;
                          aiStack_64[2] = 0xf0;
                          uVar8 = aiStack_67c[uVar9] * 0x2eec;
                        }
                        else {
                          uVar8 = *(int *)(P256_R2 + uVar9 * 4 + 0x14) * 12000;
                        }
                      }
                      puStack_70 = &UNK_001805ed;
                      av_log(((double)(int)uVar8 / _UNK_005e4788) / _UNK_005e40c0,param_1,0x30,
                             &UNK_005a38a6);
                      dVar18 = (double)*(int *)(*(long *)(lVar2 + 0x138) + 0x10);
                      auVar32 = ZEXT864(uStack_58);
                      lVar5 = *(long *)(*(long *)(lVar2 + 0x138) + 0x20);
                      dVar13 = dStack_50;
                    }
                    dVar33 = *(double *)(lVar5 + 0x18f0 + uVar9 * 8) / dVar18;
                    dVar18 = -(dVar33 * dVar33) + *(double *)(lVar5 + 0x2568 + uVar9 * 8) / dVar18;
                    if ((_UNK_005e4430 < auVar32._0_8_) && (dVar18 < auVar32._0_8_)) {
                      dVar13 = (double)(ulong)uVar15;
                      if (0x185 < uVar9) {
                        if (uVar9 < 0x189) {
                          aiStack_64[0] = 0x50;
                          aiStack_64[1] = 0x78;
                          aiStack_64[2] = 0xf0;
                          dVar13 = (double)(ulong)(uint)(aiStack_67c[uVar9] * 0x2eec);
                        }
                        else {
                          dVar13 = (double)(ulong)(uint)(*(int *)(P256_R2 + uVar9 * 4 + 0x14) *
                                                        12000);
                        }
                      }
                      auVar32 = ZEXT864((ulong)dVar18);
                    }
                    if (dVar18 < _UNK_005e3fd0) {
                      uStack_58 = auVar32._0_8_;
                      dStack_50 = dVar13;
                      uVar8 = uVar15;
                      if (0x185 < uVar9) {
                        if (uVar9 < 0x189) {
                          aiStack_64[0] = 0x50;
                          aiStack_64[1] = 0x78;
                          aiStack_64[2] = 0xf0;
                          uVar8 = aiStack_67c[uVar9] * 0x2eec;
                        }
                        else {
                          uVar8 = *(int *)(P256_R2 + uVar9 * 4 + 0x14) * 12000;
                        }
                      }
                      dVar33 = ((double)(int)uVar8 / _UNK_005e4788) / _UNK_005e40c0;
                      uVar14 = uStack_58;
                      dVar13 = dStack_50;
                      goto code_r0x00180178;
                    }
                  }
                }
              }
            }
            uVar9 = uVar9 + 1;
            uVar11 = uVar11 + 0x3e9;
            uVar15 = uVar15 + 0x2eec;
          } while (uVar9 != 399);
          if (SUB84(dVar13,0) != 0) {
            if ((int)((ulong)uStack_40 >> 0x20) != 0) {
              auVar21._0_8_ = (double)(int)uStack_40;
              auVar21._8_8_ = in_XMM15_Qb;
              auVar28 = vunpcklpd_avx(_UNK_005b12b0,auVar21);
              auVar25._0_8_ = (ulong)dVar13 & 0xffffffff;
              auVar25._8_8_ = 0;
              auVar29 = vcvtdq2pd_avx(auVar25);
              auVar29 = vdivpd_avx(auVar29,auVar28);
              auVar28 = vshufpd_avx(auVar29,auVar29,1);
              if (auVar28._0_8_ * _UNK_005e41f8 <= auVar29._0_8_) goto code_r0x0017fdd0;
            }
            puStack_70 = &UNK_0017fdc7;
            av_reduce(lVar2 + 0xcc,lVar2 + 0xd0,(long)SUB84(dVar13,0),0x2eec,0x7fffffff);
          }
        }
        else {
          iVar3 = *(int *)(lVar5 + 0x18);
          if (iVar3 < 0x61) {
            if ((iVar3 == 2) || (iVar3 == 0x1b)) goto code_r0x00180104;
          }
          else if ((iVar3 == 0xac) || (iVar3 == 0x61)) goto code_r0x00180104;
        }
code_r0x0017fdd0:
        if ((*(int *)(lVar2 + 0x58) == 0) && (*(int *)(lVar2 + 0xcc) != 0)) {
          lVar5 = *(long *)(lVar2 + 0x138);
          if ((*(long *)(lVar5 + 0x18) != 0) &&
             ((*(long *)(lVar5 + 0x28) < 1 && (2 < *(int *)(lVar5 + 0x10))))) {
            auVar19._8_8_ = 0;
            auVar19._0_8_ = *(ulong *)(lVar2 + 0x20);
            auVar22._8_8_ = 0;
            auVar22._0_8_ = *(ulong *)(lVar2 + 0xcc);
            auVar29 = vpunpcklqdq_avx(auVar22,auVar19);
            auVar29 = vpshufd_avx(auVar29,0xed);
            auVar29 = vcvtdq2pd_avx(auVar29);
            auVar23._0_8_ = *(ulong *)(lVar2 + 0xcc) & 0xffffffff;
            auVar23._8_8_ = 0;
            auVar28 = vcvtdq2pd_avx(auVar23);
            auVar29 = vdivpd_avx(auVar28,auVar29);
            auVar24._0_8_ = (double)*(long *)(lVar5 + 0x18);
            auVar24._8_8_ = in_XMM15_Qb;
            auVar28 = vshufpd_avx(auVar29,auVar29,1);
            auVar30 = vunpcklpd_avx(_UNK_005b15a0,auVar24);
            auVar27._0_8_ = (double)*(int *)(lVar5 + 0x10);
            auVar27._8_8_ = in_XMM15_Qb;
            auVar20._0_8_ = auVar29._0_8_ * auVar28._0_8_;
            auVar20._8_8_ = auVar29._8_8_ * auVar28._8_8_;
            auVar29 = vunpcklpd_avx(auVar20,auVar27);
            auVar29 = vdivpd_avx(auVar30,auVar29);
            auVar28 = vshufpd_avx(auVar29,auVar29,1);
            if ((double)((ulong)(auVar29._0_8_ - auVar28._0_8_) & _UNK_005b00b0) <= _UNK_005e42f8) {
              puStack_70 = &UNK_0017ff48;
              av_log(param_1,0x30,&UNK_005ab7a9);
              *(undefined8 *)(lVar2 + 0x58) = *(undefined8 *)(lVar2 + 0xcc);
            }
          }
        }
        puStack_70 = &UNK_0017fdec;
        av_freep();
        puVar1 = *(undefined8 **)(lVar2 + 0x138);
        *puVar1 = 0x8000000000000000;
        *(undefined4 *)(puVar1 + 2) = 0;
        puVar1[3] = 0;
        uVar11 = *(uint *)(param_1 + 0x2c);
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < uVar11);
  }
  return;
}

