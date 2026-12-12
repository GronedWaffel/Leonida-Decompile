/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_rdft_c2r_float_c(int *param_1,undefined8 param_2,float *param_3)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  long lVar8;
  float *pfVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  
  pfVar2 = *(float **)(param_1 + 4);
  iVar7 = *param_1 >> 2;
  lVar10 = (long)iVar7;
  lVar8 = (long)(*param_1 >> 1);
  fVar3 = param_3[lVar8 * 2] + *param_3;
  fVar6 = *param_3 - param_3[lVar8 * 2];
  *param_3 = fVar3;
  param_3[1] = fVar6;
  *param_3 = fVar3 * *pfVar2;
  param_3[1] = fVar6 * pfVar2[1];
  param_3[lVar10 * 2] = pfVar2[2] * param_3[lVar10 * 2];
  param_3[lVar10 * 2 + 1] = pfVar2[3] * param_3[lVar10 * 2 + 1];
  if (1 < iVar7) {
    pfVar9 = param_3 + lVar8 * 2 + -1;
    lVar8 = 0;
    do {
      fVar3 = *(float *)((long)param_3 + lVar8 * 2 + 8);
      fVar6 = *(float *)((long)param_3 + lVar8 * 2 + 0xc);
      fVar4 = (fVar3 - pfVar9[-1]) * pfVar2[7];
      fVar11 = *(float *)((long)pfVar2 + lVar8 + lVar10 * 4 + 0x24);
      fVar1 = *(float *)((long)pfVar2 + lVar8 + 0x24);
      fVar5 = (fVar6 + *pfVar9) * pfVar2[6];
      fVar3 = (fVar3 + pfVar9[-1]) * pfVar2[4];
      fVar6 = (fVar6 - *pfVar9) * pfVar2[5];
      fVar12 = fVar5 * fVar1 - fVar4 * fVar11;
      fVar11 = fVar5 * fVar11 + fVar4 * fVar1;
      *(float *)((long)param_3 + lVar8 * 2 + 8) = fVar3 + fVar12;
      *(float *)((long)param_3 + lVar8 * 2 + 0xc) = fVar11 - fVar6;
      pfVar9[-1] = fVar3 - fVar12;
      *pfVar9 = fVar6 + fVar11;
      pfVar9 = pfVar9 + -2;
      lVar8 = lVar8 + 4;
    } while (lVar10 * 4 + -4 != lVar8);
  }
                    /* WARNING: Could not recover jumptable at 0x004ec322. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 10))
            (*(undefined8 *)(param_1 + 8),param_2,param_3,8,*(code **)(param_1 + 10));
  return;
}

