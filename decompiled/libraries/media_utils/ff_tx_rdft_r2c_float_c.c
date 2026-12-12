/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_rdft_r2c_float_c(int *param_1,float *param_2)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  long lVar9;
  int iVar10;
  float *pfVar11;
  long lVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  
  iVar3 = *param_1;
  pfVar4 = *(float **)(param_1 + 4);
  iVar10 = iVar3 >> 2;
  lVar13 = (long)iVar10;
  (**(code **)(param_1 + 10))();
  lVar9 = (long)(iVar3 >> 1);
  fVar5 = *param_2 + param_2[1];
  fVar8 = *param_2 - param_2[1];
  *param_2 = fVar5;
  param_2[1] = fVar8;
  *param_2 = fVar5 * *pfVar4;
  param_2[1] = fVar8 * pfVar4[1];
  param_2[lVar13 * 2] = pfVar4[2] * param_2[lVar13 * 2];
  param_2[lVar13 * 2 + 1] = pfVar4[3] * param_2[lVar13 * 2 + 1];
  if (1 < iVar10) {
    pfVar11 = param_2 + lVar9 * 2 + -1;
    lVar12 = 0;
    do {
      fVar5 = *(float *)((long)param_2 + lVar12 * 2 + 8);
      fVar8 = *(float *)((long)param_2 + lVar12 * 2 + 0xc);
      fVar6 = (fVar5 - pfVar11[-1]) * pfVar4[7];
      fVar14 = *(float *)((long)pfVar4 + lVar12 + lVar13 * 4 + 0x24);
      fVar1 = *(float *)((long)pfVar4 + lVar12 + 0x24);
      fVar7 = (fVar8 + *pfVar11) * pfVar4[6];
      fVar5 = (fVar5 + pfVar11[-1]) * pfVar4[4];
      fVar8 = (fVar8 - *pfVar11) * pfVar4[5];
      fVar15 = fVar7 * fVar1 - fVar6 * fVar14;
      fVar14 = fVar7 * fVar14 + fVar6 * fVar1;
      *(float *)((long)param_2 + lVar12 * 2 + 8) = fVar5 + fVar15;
      *(float *)((long)param_2 + lVar12 * 2 + 0xc) = fVar14 - fVar8;
      pfVar11[-1] = fVar5 - fVar15;
      *pfVar11 = fVar8 + fVar14;
      pfVar11 = pfVar11 + -2;
      lVar12 = lVar12 + 4;
    } while (lVar13 * 4 + -4 != lVar12);
  }
  uVar2 = vmovlps_avx(ZEXT416((uint)param_2[1]));
  *(undefined8 *)(param_2 + lVar9 * 2) = uVar2;
  param_2[1] = 0.0;
  return;
}

