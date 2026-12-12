/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint png_colorspace_check_xy(int *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  double dVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  double dVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auStack_64 [32];
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  dVar7 = _UNK_005e4480;
  uVar8 = *param_2;
  if (((100000 < uVar8) || (uVar1 = param_2[1], (int)uVar1 < 0)) ||
     ((int)(100000 - uVar8) < (int)uVar1)) {
    return 1;
  }
  uVar11 = param_2[2];
  if (((((uVar11 < 0x186a1) && (uVar2 = param_2[3], -1 < (int)uVar2)) &&
       (((int)uVar2 <= (int)(100000 - uVar11) &&
        ((uVar3 = param_2[4], uVar3 < 0x186a1 && (uVar4 = param_2[5], -1 < (int)uVar4)))))) &&
      ((int)uVar4 <= (int)(100000 - uVar3))) &&
     (((uVar5 = param_2[6], uVar5 < 0x186a1 && (uVar6 = param_2[7], 4 < (int)uVar6)) &&
      ((int)uVar6 <= (int)(100000 - uVar5))))) {
    iStack_38 = 0;
    iStack_34 = 0;
    iStack_44 = uVar1 - uVar4;
    iVar10 = uVar11 - uVar3;
    if ((iVar10 != 0) && (uVar1 != uVar4)) {
      auVar15._8_8_ = 0;
      auVar15._0_8_ = ((double)iVar10 * (double)iStack_44) / _UNK_005e4490 + _UNK_005e43c8;
      auVar15 = vroundsd_avx(auVar15,auVar15,9);
      dVar14 = auVar15._0_8_;
      if (_UNK_005e4480 < dVar14) {
        return 2;
      }
      if (dVar14 < _UNK_005e46d8) {
        return 2;
      }
      iStack_38 = (int)dVar14;
    }
    iStack_40 = uVar8 - uVar3;
    if ((iStack_40 != 0) && (uVar2 != uVar4)) {
      auVar16._8_8_ = 0;
      auVar16._0_8_ =
           ((double)iStack_40 * (double)(int)(uVar2 - uVar4)) / _UNK_005e4490 + _UNK_005e43c8;
      auVar15 = vroundsd_avx(auVar16,auVar16,9);
      dVar14 = auVar15._0_8_;
      if (_UNK_005e4480 < dVar14) {
        return 2;
      }
      if (dVar14 < _UNK_005e46d8) {
        return 2;
      }
      iStack_34 = (int)dVar14;
    }
    iVar12 = 0;
    iStack_3c = 0;
    if ((uVar11 != uVar3) && (uVar6 != uVar4)) {
      auVar17._8_8_ = 0;
      auVar17._0_8_ =
           ((double)iVar10 * (double)(int)(uVar6 - uVar4)) / _UNK_005e4490 + _UNK_005e43c8;
      auVar15 = vroundsd_avx(auVar17,auVar17,9);
      dVar14 = auVar15._0_8_;
      if (_UNK_005e4480 < dVar14) {
        return 2;
      }
      if (dVar14 < _UNK_005e46d8) {
        return 2;
      }
      iVar12 = (int)dVar14;
    }
    if ((uVar2 != uVar4) && (uVar5 != uVar3)) {
      auVar18._8_8_ = 0;
      auVar18._0_8_ =
           ((double)(int)(uVar2 - uVar4) * (double)(int)(uVar5 - uVar3)) / _UNK_005e4490 +
           _UNK_005e43c8;
      auVar15 = vroundsd_avx(auVar18,auVar18,9);
      dVar14 = auVar15._0_8_;
      if (_UNK_005e4480 < dVar14) {
        return 2;
      }
      if (dVar14 < _UNK_005e46d8) {
        return 2;
      }
      iStack_3c = (int)dVar14;
    }
    if (iVar12 - iStack_3c != 0) {
      uVar11 = 0;
      iVar10 = iStack_38 - iStack_34;
      if (iVar10 != 0) {
        auVar19._8_8_ = 0;
        auVar19._0_8_ =
             ((double)(int)uVar6 * (double)iVar10) / (double)(iVar12 - iStack_3c) + _UNK_005e43c8;
        auVar15 = vroundsd_avx(auVar19,auVar19,9);
        dVar14 = auVar15._0_8_;
        if (_UNK_005e4480 < dVar14) {
          return 1;
        }
        if (dVar14 < _UNK_005e46d8) {
          return 1;
        }
        uVar11 = (uint)dVar14;
      }
      if ((int)uVar6 < (int)uVar11) {
        iVar12 = 0;
        iVar13 = 0;
        if ((uVar1 != uVar4) && (uVar5 != uVar3)) {
          auVar20._8_8_ = 0;
          auVar20._0_8_ =
               ((double)iStack_44 * (double)(int)(uVar5 - uVar3)) / _UNK_005e4490 + _UNK_005e43c8;
          auVar15 = vroundsd_avx(auVar20,auVar20,9);
          dVar14 = auVar15._0_8_;
          if (_UNK_005e4480 < dVar14) {
            return 2;
          }
          if (dVar14 < _UNK_005e46d8) {
            return 2;
          }
          iVar13 = (int)dVar14;
        }
        if ((uVar8 != uVar3) && (uVar6 != uVar4)) {
          auVar21._8_8_ = 0;
          auVar21._0_8_ =
               ((double)iStack_40 * (double)(int)(uVar6 - uVar4)) / _UNK_005e4490 + _UNK_005e43c8;
          auVar15 = vroundsd_avx(auVar21,auVar21,9);
          dVar14 = auVar15._0_8_;
          if (_UNK_005e4480 < dVar14) {
            return 2;
          }
          if (dVar14 < _UNK_005e46d8) {
            return 2;
          }
          iVar12 = (int)dVar14;
        }
        if (iVar13 - iVar12 != 0) {
          iVar9 = 0;
          if (iStack_38 != iStack_34) {
            auVar22._8_8_ = 0;
            auVar22._0_8_ =
                 ((double)(int)uVar6 * (double)iVar10) / (double)(iVar13 - iVar12) + _UNK_005e43c8;
            auVar15 = vroundsd_avx(auVar22,auVar22,9);
            dVar14 = auVar15._0_8_;
            if (_UNK_005e4480 < dVar14) {
              return 1;
            }
            if (dVar14 < _UNK_005e46d8) {
              return 1;
            }
            iVar9 = (int)dVar14;
          }
          if ((int)uVar6 < iVar9) {
            iVar12 = 0;
            auVar29._8_8_ = _UNK_005e43d8;
            auVar29._0_8_ = _UNK_005e43d8;
            auVar38._8_8_ = _UNK_005e46d8;
            auVar38._0_8_ = _UNK_005e46d8;
            auVar23._8_8_ = 0;
            auVar23._0_8_ = _UNK_005e43d8 / (double)(int)uVar6 + _UNK_005e43c8;
            auVar15 = vroundsd_avx(auVar23,auVar23,9);
            dVar14 = auVar15._0_8_;
            iVar10 = (int)dVar14;
            if (dVar14 < _UNK_005e46d8) {
              iVar10 = iVar12;
            }
            if (_UNK_005e4480 < dVar14) {
              iVar10 = iVar12;
            }
            auVar17 = vcvtdq2pd_avx(ZEXT416(uVar11));
            auVar15 = vdivpd_avx(auVar29,auVar17);
            auVar30._0_8_ = auVar15._0_8_ + _UNK_005b08f0;
            auVar30._8_8_ = auVar15._8_8_ + _UNK_005b08f8;
            auVar18 = vroundpd_avx(auVar30,9);
            auVar15 = vcmppd_avx(auVar18,_UNK_005b0900,2);
            auVar16 = vcmppd_avx(auVar38,auVar18,2);
            auVar37._0_8_ = auVar15._0_8_ & auVar16._0_8_;
            auVar37._8_8_ = auVar15._8_8_ & auVar16._8_8_;
            auVar15 = vshufps_avx(auVar37,auVar37,0xe8);
            auVar31._0_8_ = auVar15._0_8_ & CONCAT44((int)auVar18._8_8_,(int)auVar18._0_8_);
            auVar31._8_8_ = 0;
            auVar15 = vshufps_avx(auVar31,auVar31,0x55);
            iVar10 = iVar10 - ((int)auVar31._0_8_ + auVar15._0_4_);
            if (0 < iVar10) {
              dVar14 = auVar17._0_8_;
              if (uVar8 != 0) {
                auVar32._8_8_ = 0;
                auVar32._0_8_ = ((double)(int)uVar8 * _UNK_005e4428) / dVar14 + _UNK_005e43c8;
                auVar15 = vroundsd_avx(auVar32,auVar32,9);
                dVar28 = auVar15._0_8_;
                if (_UNK_005e4480 < dVar28) {
                  return 1;
                }
                if (dVar28 < _UNK_005e46d8) {
                  return 1;
                }
                iVar12 = (int)dVar28;
              }
              *param_1 = iVar12;
              iVar12 = 0;
              iVar13 = 0;
              if (param_2[1] != 0) {
                auVar33._8_8_ = 0;
                auVar33._0_8_ = ((double)(int)param_2[1] * _UNK_005e4428) / dVar14 + _UNK_005e43c8;
                auVar15 = vroundsd_avx(auVar33,auVar33,9);
                dVar28 = auVar15._0_8_;
                if (dVar7 < dVar28) {
                  return 1;
                }
                if (dVar28 < _UNK_005e46d8) {
                  return 1;
                }
                iVar13 = (int)dVar28;
              }
              param_1[1] = iVar13;
              if (param_2[1] + *param_2 != 100000) {
                auVar34._8_8_ = 0;
                auVar34._0_8_ =
                     ((double)(int)(100000 - (param_2[1] + *param_2)) * _UNK_005e4428) / dVar14 +
                     _UNK_005e43c8;
                auVar15 = vroundsd_avx(auVar34,auVar34,9);
                dVar14 = auVar15._0_8_;
                if (dVar7 < dVar14) {
                  return 1;
                }
                if (dVar14 < _UNK_005e46d8) {
                  return 1;
                }
                iVar12 = (int)dVar14;
              }
              param_1[2] = iVar12;
              iVar12 = 0;
              auVar15 = vshufpd_avx(auVar17,auVar17,1);
              iVar13 = 0;
              dVar14 = auVar15._0_8_;
              if (param_2[2] != 0) {
                auVar35._8_8_ = 0;
                auVar35._0_8_ = ((double)(int)param_2[2] * _UNK_005e4428) / dVar14 + _UNK_005e43c8;
                auVar15 = vroundsd_avx(auVar35,auVar35,9);
                dVar28 = auVar15._0_8_;
                if (dVar7 < dVar28) {
                  return 1;
                }
                if (dVar28 < _UNK_005e46d8) {
                  return 1;
                }
                iVar13 = (int)dVar28;
              }
              param_1[3] = iVar13;
              if (param_2[3] != 0) {
                auVar36._8_8_ = 0;
                auVar36._0_8_ = ((double)(int)param_2[3] * _UNK_005e4428) / dVar14 + _UNK_005e43c8;
                auVar15 = vroundsd_avx(auVar36,auVar36,9);
                dVar28 = auVar15._0_8_;
                if (dVar7 < dVar28) {
                  return 1;
                }
                if (dVar28 < _UNK_005e46d8) {
                  return 1;
                }
                iVar12 = (int)dVar28;
              }
              param_1[4] = iVar12;
              iVar13 = 0;
              iVar12 = 0;
              if (param_2[3] + param_2[2] != 100000) {
                auVar24._8_8_ = 0;
                auVar24._0_8_ =
                     ((double)(int)(100000 - (param_2[3] + param_2[2])) * _UNK_005e4428) / dVar14 +
                     _UNK_005e43c8;
                auVar15 = vroundsd_avx(auVar24,auVar24,9);
                dVar14 = auVar15._0_8_;
                if (dVar7 < dVar14) {
                  return 1;
                }
                if (dVar14 < _UNK_005e46d8) {
                  return 1;
                }
                iVar13 = (int)dVar14;
              }
              param_1[5] = iVar13;
              if (param_2[4] != 0) {
                auVar25._8_8_ = 0;
                auVar25._0_8_ =
                     ((double)iVar10 * (double)(int)param_2[4]) / _UNK_005e4428 + _UNK_005e43c8;
                auVar15 = vroundsd_avx(auVar25,auVar25,9);
                dVar14 = auVar15._0_8_;
                if (dVar7 < dVar14) {
                  return 1;
                }
                if (dVar14 < _UNK_005e46d8) {
                  return 1;
                }
                iVar12 = (int)dVar14;
              }
              param_1[6] = iVar12;
              iVar12 = 0;
              iVar13 = 0;
              if (param_2[5] != 0) {
                auVar26._8_8_ = 0;
                auVar26._0_8_ =
                     ((double)iVar10 * (double)(int)param_2[5]) / _UNK_005e4428 + _UNK_005e43c8;
                auVar15 = vroundsd_avx(auVar26,auVar26,9);
                dVar14 = auVar15._0_8_;
                if (dVar7 < dVar14) {
                  return 1;
                }
                if (dVar14 < _UNK_005e46d8) {
                  return 1;
                }
                iVar13 = (int)dVar14;
              }
              param_1[7] = iVar13;
              if (param_2[5] + param_2[4] != 100000) {
                auVar27._8_8_ = 0;
                auVar27._0_8_ =
                     ((double)iVar10 * (double)(int)(100000 - (param_2[5] + param_2[4]))) /
                     _UNK_005e4428 + _UNK_005e43c8;
                auVar15 = vroundsd_avx(auVar27,auVar27,9);
                dVar14 = auVar15._0_8_;
                if (dVar7 < dVar14) {
                  return 1;
                }
                if (dVar14 < _UNK_005e46d8) {
                  return 1;
                }
                iVar12 = (int)dVar14;
              }
              param_1[8] = iVar12;
              iVar10 = png_xy_from_XYZ(auStack_64,param_1);
              if (iVar10 == 0) {
                uVar8 = png_colorspace_endpoints_match(param_2,auStack_64,5);
                return uVar8 ^ 1;
              }
              return 1;
            }
          }
        }
      }
    }
  }
  return 1;
}

