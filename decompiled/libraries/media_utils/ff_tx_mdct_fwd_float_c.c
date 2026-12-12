/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_mdct_fwd_float_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  
  uVar6 = _UNK_005e4a4c;
  lVar5 = *(long *)(param_1 + 4);
  uVar10 = *param_1 >> 2;
  uVar11 = *param_1 >> 1;
  if (0 < (int)uVar11) {
    lVar12 = *(long *)(param_1 + 2);
    uVar7 = (ulong)uVar11;
    lVar14 = -4;
    uVar15 = 0;
    lVar8 = param_3 + uVar7 * 4;
    lVar9 = param_3 + (ulong)(uVar11 * 3) * 4;
    do {
      if (uVar15 < uVar7) {
        fVar17 = *(float *)(lVar8 + lVar14) - *(float *)(lVar8 + uVar15 * 4);
        fVar18 = (float)((uint)(*(float *)(lVar9 + uVar15 * 4) + *(float *)(lVar9 + lVar14)) ^ uVar6
                        );
      }
      else {
        fVar18 = *(float *)(param_3 + uVar7 * -4 + uVar15 * 4) - *(float *)(lVar9 + lVar14);
        fVar17 = (float)((uint)(*(float *)(lVar8 + uVar15 * 4) +
                               *(float *)(param_3 + (ulong)(uVar11 * 5) * 4 + lVar14)) ^ uVar6);
      }
      fVar3 = *(float *)(lVar5 + uVar15 * 4);
      lVar16 = (long)*(int *)(lVar12 + uVar15 * 2);
      lVar14 = lVar14 + -8;
      *(float *)(param_2 + 4 + lVar16 * 8) =
           fVar17 * fVar3 - fVar18 * *(float *)(lVar5 + 4 + uVar15 * 4);
      lVar13 = uVar15 * 4;
      uVar15 = uVar15 + 2;
      *(float *)(param_2 + lVar16 * 8) = fVar17 * *(float *)(lVar5 + 4 + lVar13) + fVar18 * fVar3;
    } while (uVar7 * 2 != uVar15);
  }
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_2,8);
  if (0 < (int)uVar10) {
    uVar7 = (ulong)uVar10;
    param_4 = param_4 >> 2;
    lVar8 = uVar7 * 8 + 4;
    lVar12 = param_4 * uVar7;
    lVar9 = param_4 * lVar8;
    lVar13 = (uVar7 * 8 + -4) * param_4;
    lVar14 = (uVar7 * 2 + -2) * param_4 * 4;
    do {
      uVar7 = uVar7 - 1;
      fVar17 = *(float *)(param_2 + lVar8);
      fVar18 = *(float *)(param_2 + -4 + lVar8);
      fVar3 = *(float *)(param_2 + uVar7 * 8);
      fVar4 = *(float *)(param_2 + 4 + uVar7 * 8);
      *(float *)(param_2 + lVar13) =
           fVar18 * *(float *)(lVar5 + lVar8) - fVar17 * *(float *)(lVar5 + -4 + lVar8);
      lVar13 = lVar13 + param_4 * -8;
      pfVar1 = (float *)(lVar5 + lVar8);
      pfVar2 = (float *)(lVar5 + -4 + lVar8);
      lVar8 = lVar8 + 8;
      *(float *)(param_2 + lVar12 * 8) = fVar18 * *pfVar2 + fVar17 * *pfVar1;
      lVar12 = lVar12 + param_4;
      *(float *)(param_2 + lVar9) =
           fVar3 * *(float *)(lVar5 + 4 + uVar7 * 8) - fVar4 * *(float *)(lVar5 + uVar7 * 8);
      lVar9 = lVar9 + param_4 * 8;
      *(float *)(param_2 + lVar14) =
           fVar3 * *(float *)(lVar5 + uVar7 * 8) + fVar4 * *(float *)(lVar5 + 4 + uVar7 * 8);
      lVar14 = lVar14 + param_4 * -8;
    } while (uVar7 != 0);
  }
  return;
}

