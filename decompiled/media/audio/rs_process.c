/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int rs_process(uint *param_1,long param_2,uint param_3,long param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  undefined2 uVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  undefined2 uVar13;
  ulong uVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  
  fVar4 = _UNK_005e4ca8;
  fVar3 = _UNK_005e4900;
  if ((int)param_3 < 1) {
    return 0;
  }
  auVar17._4_4_ = _UNK_005e49d0;
  auVar17._0_4_ = _UNK_005e49d0;
  auVar17._8_4_ = _UNK_005e49d0;
  auVar17._12_4_ = _UNK_005e49d0;
  auVar18._4_4_ = _UNK_005e4a3c;
  auVar18._0_4_ = _UNK_005e4a3c;
  auVar18._8_4_ = _UNK_005e4a3c;
  auVar18._12_4_ = _UNK_005e4a3c;
  uVar1 = *param_1;
  uVar9 = (ulong)(int)uVar1;
  uVar11 = param_1[3];
  uVar15 = param_1[4];
  iVar10 = 0;
  auVar16._0_12_ = ZEXT812(0);
  auVar16._12_4_ = 0;
  uVar14 = 0;
  do {
    uVar12 = (ulong)uVar11;
    fVar19 = (float)(int)*(short *)(param_2 + uVar14 * 4);
    param_1[(long)(int)uVar15 + 0x25] = (uint)fVar19;
    param_1[(long)(int)uVar15 + 5] = (uint)fVar19;
    fVar19 = (float)(int)*(short *)(param_2 + 2 + uVar14 * 4);
    param_1[(long)(int)uVar15 + 0x65] = (uint)fVar19;
    param_1[(long)(int)uVar15 + 0x45] = (uint)fVar19;
    uVar15 = uVar15 + 1 & 0x1f;
    if ((int)uVar11 < (int)uVar1) {
      uVar2 = param_1[1];
      uVar12 = (ulong)(int)uVar11;
      do {
        if (iVar10 < param_5) {
          iVar7 = (int)uVar12;
          if (param_1[2] != uVar1) {
            uVar6 = (long)(int)param_1[2] * uVar12;
            if ((uVar6 | uVar9) >> 0x20 == 0) {
              iVar7 = (int)((uVar6 & 0xffffffff) / (ulong)uVar1);
            }
            else {
              iVar7 = (int)((long)uVar6 / (long)uVar9);
            }
          }
          auVar21._0_12_ = ZEXT812(0);
          auVar21._12_4_ = 0;
          lVar8 = 0;
          auVar22._0_12_ = ZEXT812(0);
          auVar22._12_4_ = 0;
          do {
            fVar19 = (float)param_1[(long)iVar7 * 0x20 + lVar8 + 0x85] *
                     (float)param_1[(ulong)uVar15 + lVar8 + 5] + auVar22._0_4_;
            auVar22._4_12_ = auVar22._4_12_;
            auVar22._0_4_ = fVar19;
            fVar20 = (float)param_1[(long)iVar7 * 0x20 + lVar8 + 0x85] *
                     (float)param_1[(ulong)uVar15 + lVar8 + 0x45] + auVar21._0_4_;
            auVar21._4_12_ = auVar21._4_12_;
            auVar21._0_4_ = fVar20;
            lVar8 = lVar8 + 1;
          } while (lVar8 != 0x20);
          auVar22 = vcmpss_avx(auVar16,auVar22,2);
          uVar5 = 0x7fff;
          uVar13 = 0x7fff;
          auVar22 = vblendvps_avx(auVar18,auVar17,auVar22);
          fVar19 = fVar19 + auVar22._0_4_;
          if ((fVar19 <= fVar3) && (uVar13 = 0x8000, fVar4 <= fVar19)) {
            uVar13 = (undefined2)(int)fVar19;
          }
          auVar22 = vcmpss_avx(auVar16,auVar21,2);
          iVar7 = iVar10 * 2;
          auVar22 = vblendvps_avx(auVar18,auVar17,auVar22);
          fVar20 = fVar20 + auVar22._0_4_;
          *(undefined2 *)(param_4 + (long)iVar7 * 2) = uVar13;
          if ((fVar20 <= fVar3) && (uVar5 = 0x8000, fVar4 <= fVar20)) {
            uVar5 = (undefined2)(int)fVar20;
          }
          iVar10 = iVar10 + 1;
          *(undefined2 *)(param_4 + 2 + (long)iVar7 * 2) = uVar5;
        }
        uVar12 = uVar12 + (long)(int)uVar2;
      } while ((long)uVar12 < (long)uVar9);
    }
    uVar11 = (int)uVar12 - uVar1;
    uVar14 = uVar14 + 1;
  } while (uVar14 != param_3);
  param_1[4] = uVar15;
  param_1[3] = uVar11;
  return iVar10;
}

