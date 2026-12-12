/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft_pfa_ns_double_c(int *param_1,undefined8 *param_2,long param_3,ulong param_4)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  iVar2 = *param_1;
  piVar4 = *(int **)(param_1 + 8);
  lVar5 = *(long *)(param_1 + 2);
  iVar3 = *piVar4;
  lVar9 = (long)iVar3;
  lVar8 = (long)piVar4[0x28];
  lVar6 = *(long *)(param_1 + (ulong)(*(byte *)(piVar4 + 0x48) & 1) * 2 + 4);
  if (0 < lVar8) {
    lVar10 = *(long *)(piVar4 + 0x2a);
    lVar11 = 0;
    do {
      (**(code **)(param_1 + 10))
                (*(undefined8 *)(param_1 + 8),
                 (long)*(int *)(lVar10 + lVar11 * 4) * 0x10 + *(long *)(param_1 + 6),param_3,
                 lVar8 << 4);
      param_3 = param_3 + lVar9 * 0x10;
      lVar11 = lVar11 + 1;
    } while (lVar8 != lVar11);
  }
  if (0 < iVar3) {
    lVar10 = 0;
    do {
      (**(code **)(param_1 + 0xc))
                (*(long *)(param_1 + 8) + 0xa0,lVar6 + lVar10,*(long *)(param_1 + 6) + lVar10,0x10);
      lVar10 = lVar10 + lVar8 * 0x10;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  if (0 < iVar2) {
    lVar8 = 0;
    do {
      lVar9 = lVar8 * 4;
      lVar8 = lVar8 + 1;
      puVar1 = (undefined8 *)(lVar6 + (long)*(int *)((long)iVar2 * 4 + lVar5 + lVar9) * 0x10);
      uVar7 = puVar1[1];
      *param_2 = *puVar1;
      param_2[1] = uVar7;
      param_2 = (undefined8 *)((long)param_2 + (param_4 & 0xfffffffffffffff0));
    } while (iVar2 != lVar8);
  }
  return;
}

