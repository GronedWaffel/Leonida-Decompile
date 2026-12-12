/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_mdct_inv_float_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  
  lVar10 = *(long *)(param_1 + 4);
  iVar6 = *param_1;
  uVar9 = iVar6 >> 1;
  if (0 < (int)uVar9) {
    param_4 = param_4 >> 2;
    uVar12 = 0;
    lVar8 = *(long *)(param_1 + 2);
    do {
      lVar13 = (long)*(int *)(lVar8 + uVar12 * 4);
      fVar2 = *(float *)(lVar10 + 4 + uVar12 * 8);
      fVar3 = *(float *)(param_3 + lVar13 * param_4 * 4);
      fVar4 = *(float *)(param_3 + (((long)iVar6 & 0x3ffffffffffffffeU) - 1) * param_4 * 4 +
                        -lVar13 * param_4 * 4);
      *(float *)(param_2 + uVar12 * 8) = fVar4 * *(float *)(lVar10 + uVar12 * 8) - fVar3 * fVar2;
      *(float *)(param_2 + 4 + uVar12 * 8) = fVar4 * fVar2 + fVar3 * *(float *)(lVar10 + uVar12 * 8)
      ;
      uVar12 = uVar12 + 1;
    } while (uVar9 != uVar12);
  }
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_2,8);
  if (0 < iVar6 >> 2) {
    lVar8 = param_2 + 4;
    param_2 = param_2 + -4;
    lVar11 = 0;
    lVar13 = lVar10 + (long)(int)uVar9 * 8;
    lVar7 = (ulong)(uint)(iVar6 >> 2) * 8;
    lVar10 = lVar10 + -8 + (long)(int)uVar9 * 8;
    do {
      fVar2 = *(float *)(param_2 + -4 + lVar7);
      fVar3 = *(float *)(lVar10 + 4 + lVar7);
      fVar4 = *(float *)(lVar8 + -4 + lVar7);
      fVar5 = *(float *)(lVar8 + lVar7);
      lVar11 = lVar11 + 8;
      *(float *)(param_2 + -4 + lVar7) =
           *(float *)(param_2 + lVar7) * fVar3 - fVar2 * *(float *)(lVar10 + lVar7);
      pfVar1 = (float *)(lVar10 + lVar7);
      lVar10 = lVar10 + -8;
      *(float *)(lVar8 + lVar7) = *(float *)(param_2 + lVar7) * *pfVar1 + fVar2 * fVar3;
      fVar2 = *(float *)(lVar13 + 4 + lVar7);
      *(float *)(lVar8 + -4 + lVar7) = fVar5 * fVar2 - fVar4 * *(float *)(lVar13 + lVar7);
      lVar8 = lVar8 + 8;
      pfVar1 = (float *)(lVar13 + lVar7);
      lVar13 = lVar13 + 8;
      *(float *)(param_2 + lVar7) = fVar5 * *pfVar1 + fVar4 * fVar2;
      param_2 = param_2 + -8;
    } while (lVar7 != lVar11);
  }
  return;
}

