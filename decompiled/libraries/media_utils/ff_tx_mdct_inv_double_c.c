/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_mdct_inv_double_c(int *param_1,long param_2,long param_3,ulong param_4)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  
  lVar10 = *(long *)(param_1 + 4);
  iVar7 = *param_1;
  uVar11 = iVar7 >> 1;
  if (0 < (int)uVar11) {
    param_4 = param_4 >> 3;
    lVar8 = *(long *)(param_1 + 2);
    lVar9 = 0;
    do {
      dVar2 = *(double *)(lVar10 + 8 + lVar9 * 4);
      dVar3 = *(double *)(param_3 + (long)*(int *)(lVar8 + lVar9) * param_4 * 8);
      dVar4 = *(double *)
               (param_3 + (((long)iVar7 & 0x1ffffffffffffffeU) - 1) * param_4 * 8 +
               -(long)*(int *)(lVar8 + lVar9) * param_4 * 8);
      *(double *)(param_2 + lVar9 * 4) = dVar4 * *(double *)(lVar10 + lVar9 * 4) - dVar3 * dVar2;
      *(double *)(param_2 + 8 + lVar9 * 4) = dVar4 * dVar2 + dVar3 * *(double *)(lVar10 + lVar9 * 4)
      ;
      lVar9 = lVar9 + 4;
    } while ((ulong)uVar11 << 2 != lVar9);
  }
  (**(code **)(param_1 + 10))(*(undefined8 *)(param_1 + 8),param_2,param_2,0x10);
  if (0 < iVar7 >> 2) {
    lVar10 = lVar10 + (long)(int)uVar11 * 0x10;
    lVar9 = (ulong)(uint)(iVar7 >> 2) << 4;
    lVar8 = lVar9;
    do {
      dVar2 = *(double *)(param_2 + -0x10 + lVar9);
      dVar3 = *(double *)(param_2 + -8 + lVar9);
      dVar4 = *(double *)(lVar10 + -8 + lVar9);
      dVar5 = *(double *)(param_2 + lVar8);
      dVar6 = *(double *)(param_2 + 8 + lVar8);
      *(double *)(param_2 + -0x10 + lVar9) =
           dVar3 * dVar4 - dVar2 * *(double *)(lVar10 + -0x10 + lVar9);
      *(double *)(param_2 + 8 + lVar8) = dVar3 * *(double *)(lVar10 + -0x10 + lVar9) + dVar2 * dVar4
      ;
      dVar2 = *(double *)(lVar10 + 8 + lVar8);
      *(double *)(param_2 + lVar8) = dVar6 * dVar2 - dVar5 * *(double *)(lVar10 + lVar8);
      pdVar1 = (double *)(lVar10 + lVar8);
      lVar8 = lVar8 + 0x10;
      *(double *)(param_2 + -8 + lVar9) = dVar6 * *pdVar1 + dVar5 * dVar2;
      lVar9 = lVar9 + -0x10;
    } while (lVar9 != 0);
  }
  return;
}

