/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft_pfa_ns_int32_c(int *param_1,undefined8 *param_2,long param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  iVar1 = *param_1;
  piVar3 = *(int **)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 2);
  iVar2 = *piVar3;
  lVar6 = (long)iVar2;
  lVar9 = (long)piVar3[0x28];
  lVar5 = *(long *)(param_1 + (ulong)(*(byte *)(piVar3 + 0x48) & 1) * 2 + 4);
  if (0 < lVar9) {
    lVar8 = *(long *)(piVar3 + 0x2a);
    lVar7 = 0;
    do {
      (**(code **)(param_1 + 10))
                (*(undefined8 *)(param_1 + 8),
                 (long)*(int *)(lVar8 + lVar7 * 4) * 8 + *(long *)(param_1 + 6),param_3,lVar9 * 8);
      lVar7 = lVar7 + 1;
      param_3 = param_3 + lVar6 * 8;
    } while (lVar9 != lVar7);
  }
  if (0 < iVar2) {
    lVar8 = 0;
    do {
      (**(code **)(param_1 + 0xc))
                (*(long *)(param_1 + 8) + 0xa0,lVar5 + lVar8,*(long *)(param_1 + 6) + lVar8,8);
      lVar8 = lVar8 + lVar9 * 8;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  if (0 < iVar1) {
    lVar6 = 0;
    do {
      lVar9 = lVar6 * 4;
      lVar6 = lVar6 + 1;
      *param_2 = *(undefined8 *)(lVar5 + (long)*(int *)((long)iVar1 * 4 + lVar4 + lVar9) * 8);
      param_2 = (undefined8 *)((long)param_2 + (param_4 & 0xfffffffffffffff8));
    } while (iVar1 != lVar6);
  }
  return;
}

