/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft_pfa_double_c(int *param_1,undefined8 *param_2,long param_3,ulong param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  
  lVar5 = *(long *)(param_1 + 2);
  iVar3 = *param_1;
  puVar6 = *(uint **)(param_1 + 8);
  uVar4 = *puVar6;
  uVar14 = (ulong)uVar4;
  lVar12 = (long)(int)puVar6[0x28];
  lVar7 = *(long *)(param_1 + (ulong)((byte)puVar6[0x48] & 1) * 2 + 4);
  if (0 < lVar12) {
    lVar11 = *(long *)(puVar6 + 0x2a);
    if ((int)uVar4 < 1) {
      lVar10 = 0;
      do {
        (**(code **)(param_1 + 10))
                  (*(undefined8 *)(param_1 + 8),
                   (long)*(int *)(lVar11 + lVar10 * 4) * 0x10 + *(long *)(param_1 + 6),
                   *(undefined8 *)(param_1 + 4));
        lVar10 = lVar10 + 1;
      } while (lVar12 != lVar10);
      goto code_r0x004d9ed6;
    }
    lVar13 = 0;
    lVar10 = lVar5;
    do {
      lVar9 = 0;
      do {
        puVar2 = (undefined8 *)(param_3 + (long)*(int *)(lVar10 + lVar9) * 0x10);
        uVar8 = puVar2[1];
        puVar1 = (undefined8 *)(*(long *)(param_1 + 4) + lVar9 * 4);
        *puVar1 = *puVar2;
        puVar1[1] = uVar8;
        lVar9 = lVar9 + 4;
      } while (uVar14 * 4 - lVar9 != 0);
      (**(code **)(param_1 + 10))
                (*(undefined8 *)(param_1 + 8),
                 (long)*(int *)(lVar11 + lVar13 * 4) * 0x10 + *(long *)(param_1 + 6),
                 *(undefined8 *)(param_1 + 4));
      lVar13 = lVar13 + 1;
      lVar10 = lVar10 + uVar14 * 4;
    } while (lVar13 != lVar12);
  }
  if (0 < (int)uVar4) {
    lVar11 = 0;
    do {
      (**(code **)(param_1 + 0xc))
                (*(long *)(param_1 + 8) + 0xa0,lVar7 + lVar11,*(long *)(param_1 + 6) + lVar11);
      lVar11 = lVar11 + lVar12 * 0x10;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
code_r0x004d9ed6:
  if (0 < iVar3) {
    lVar12 = 0;
    do {
      lVar11 = lVar12 * 4;
      lVar12 = lVar12 + 1;
      puVar1 = (undefined8 *)(lVar7 + (long)*(int *)(lVar5 + (long)iVar3 * 4 + lVar11) * 0x10);
      uVar8 = puVar1[1];
      *param_2 = *puVar1;
      param_2[1] = uVar8;
      param_2 = (undefined8 *)((long)param_2 + (param_4 & 0xfffffffffffffff0));
    } while (iVar3 != lVar12);
  }
  return;
}

