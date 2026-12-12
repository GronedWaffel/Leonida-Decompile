/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 png_xy_from_XYZ(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
  iVar5 = *param_2;
  uVar3 = 1;
  iVar4 = param_2[1] + iVar5 + param_2[2];
  if (iVar4 != 0) {
    iVar6 = 0;
    iVar9 = 0;
    if (iVar5 != 0) {
      auVar13._8_8_ = 0;
      auVar13._0_8_ = ((double)iVar5 * _UNK_005e4428) / (double)iVar4 + _UNK_005e43c8;
      auVar13 = vroundsd_avx(auVar13,auVar13,9);
      dVar12 = auVar13._0_8_;
      if (_UNK_005e4480 < dVar12) {
        return 1;
      }
      if (dVar12 < _UNK_005e46d8) {
        return 1;
      }
      iVar9 = (int)dVar12;
    }
    *param_1 = iVar9;
    if (param_2[1] != 0) {
      auVar14._8_8_ = 0;
      auVar14._0_8_ = ((double)param_2[1] * _UNK_005e4428) / (double)iVar4 + _UNK_005e43c8;
      auVar13 = vroundsd_avx(auVar14,auVar14,9);
      dVar12 = auVar13._0_8_;
      if (_UNK_005e4480 < dVar12) {
        return 1;
      }
      if (dVar12 < _UNK_005e46d8) {
        return 1;
      }
      iVar6 = (int)dVar12;
    }
    param_1[1] = iVar6;
    iVar5 = param_2[3];
    iVar6 = param_2[4] + iVar5 + param_2[5];
    if (iVar6 != 0) {
      iVar9 = *param_2;
      iVar1 = param_2[1];
      iVar10 = 0;
      iVar7 = 0;
      if (iVar5 != 0) {
        auVar15._8_8_ = 0;
        auVar15._0_8_ = ((double)iVar5 * _UNK_005e4428) / (double)iVar6 + _UNK_005e43c8;
        auVar13 = vroundsd_avx(auVar15,auVar15,9);
        dVar12 = auVar13._0_8_;
        if (_UNK_005e4480 < dVar12) {
          return 1;
        }
        if (dVar12 < _UNK_005e46d8) {
          return 1;
        }
        iVar7 = (int)dVar12;
      }
      param_1[2] = iVar7;
      if (param_2[4] != 0) {
        auVar16._8_8_ = 0;
        auVar16._0_8_ = ((double)param_2[4] * _UNK_005e4428) / (double)iVar6 + _UNK_005e43c8;
        auVar13 = vroundsd_avx(auVar16,auVar16,9);
        dVar12 = auVar13._0_8_;
        if (_UNK_005e4480 < dVar12) {
          return 1;
        }
        if (dVar12 < _UNK_005e46d8) {
          return 1;
        }
        iVar10 = (int)dVar12;
      }
      param_1[3] = iVar10;
      iVar5 = param_2[6];
      iVar7 = param_2[7] + iVar5 + param_2[8];
      if (iVar7 != 0) {
        iVar10 = param_2[3];
        iVar2 = param_2[4];
        iVar11 = 0;
        iVar8 = 0;
        if (iVar5 != 0) {
          auVar17._8_8_ = 0;
          auVar17._0_8_ = ((double)iVar5 * _UNK_005e4428) / (double)iVar7 + _UNK_005e43c8;
          auVar13 = vroundsd_avx(auVar17,auVar17,9);
          dVar12 = auVar13._0_8_;
          if (_UNK_005e4480 < dVar12) {
            return 1;
          }
          if (dVar12 < _UNK_005e46d8) {
            return 1;
          }
          iVar8 = (int)dVar12;
        }
        param_1[4] = iVar8;
        if (param_2[7] != 0) {
          auVar18._8_8_ = 0;
          auVar18._0_8_ = ((double)param_2[7] * _UNK_005e4428) / (double)iVar7 + _UNK_005e43c8;
          auVar13 = vroundsd_avx(auVar18,auVar18,9);
          dVar12 = auVar13._0_8_;
          if (_UNK_005e4480 < dVar12) {
            return 1;
          }
          if (dVar12 < _UNK_005e46d8) {
            return 1;
          }
          iVar11 = (int)dVar12;
        }
        param_1[5] = iVar11;
        iVar7 = iVar6 + iVar4 + iVar7;
        if (iVar7 != 0) {
          iVar5 = 0;
          iVar4 = iVar9 + iVar10 + param_2[6];
          iVar6 = 0;
          if (iVar4 != 0) {
            auVar19._8_8_ = 0;
            auVar19._0_8_ = ((double)iVar4 * _UNK_005e4428) / (double)iVar7 + _UNK_005e43c8;
            auVar13 = vroundsd_avx(auVar19,auVar19,9);
            dVar12 = auVar13._0_8_;
            if (_UNK_005e4480 < dVar12) {
              return 1;
            }
            if (dVar12 < _UNK_005e46d8) {
              return 1;
            }
            iVar6 = (int)dVar12;
          }
          iVar4 = iVar1 + iVar2 + param_2[7];
          param_1[6] = iVar6;
          if (iVar4 != 0) {
            auVar20._8_8_ = 0;
            auVar20._0_8_ = ((double)iVar4 * _UNK_005e4428) / (double)iVar7 + _UNK_005e43c8;
            auVar13 = vroundsd_avx(auVar20,auVar20,9);
            dVar12 = auVar13._0_8_;
            if (_UNK_005e4480 < dVar12) {
              return 1;
            }
            if (dVar12 < _UNK_005e46d8) {
              return 1;
            }
            iVar5 = (int)dVar12;
          }
          uVar3 = 0;
          param_1[7] = iVar5;
        }
      }
    }
  }
  return uVar3;
}

