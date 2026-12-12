/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void ff_tx_fft_pfa_int32_c(int *param_1,undefined8 *param_2,long param_3,ulong param_4)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  uint *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  
  lVar3 = *(long *)(param_1 + 2);
  iVar1 = *param_1;
  puVar4 = *(uint **)(param_1 + 8);
  uVar2 = *puVar4;
  uVar9 = (ulong)uVar2;
  lVar10 = (long)(int)puVar4[0x28];
  lVar5 = *(long *)(param_1 + (ulong)((byte)puVar4[0x48] & 1) * 2 + 4);
  if (0 < lVar10) {
    lVar8 = *(long *)(puVar4 + 0x2a);
    if ((int)uVar2 < 1) {
      lVar7 = 0;
      do {
        (**(code **)(param_1 + 10))
                  (*(undefined8 *)(param_1 + 8),
                   (long)*(int *)(lVar8 + lVar7 * 4) * 8 + *(long *)(param_1 + 6),
                   *(undefined8 *)(param_1 + 4));
        lVar7 = lVar7 + 1;
      } while (lVar10 != lVar7);
      goto code_r0x004f22f5;
    }
    lVar11 = 0;
    lVar7 = lVar3;
    do {
      uVar6 = 0;
      do {
        *(undefined8 *)(*(long *)(param_1 + 4) + uVar6 * 8) =
             *(undefined8 *)(param_3 + (long)*(int *)(lVar7 + uVar6 * 4) * 8);
        uVar6 = uVar6 + 1;
      } while (uVar9 != uVar6);
      (**(code **)(param_1 + 10))
                (*(undefined8 *)(param_1 + 8),
                 (long)*(int *)(lVar8 + lVar11 * 4) * 8 + *(long *)(param_1 + 6),
                 *(undefined8 *)(param_1 + 4));
      lVar11 = lVar11 + 1;
      lVar7 = lVar7 + uVar9 * 4;
    } while (lVar11 != lVar10);
  }
  if (0 < (int)uVar2) {
    lVar8 = 0;
    do {
      (**(code **)(param_1 + 0xc))
                (*(long *)(param_1 + 8) + 0xa0,lVar5 + lVar8,*(long *)(param_1 + 6) + lVar8);
      lVar8 = lVar8 + lVar10 * 8;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
code_r0x004f22f5:
  if (0 < iVar1) {
    lVar10 = 0;
    do {
      lVar8 = lVar10 * 4;
      lVar10 = lVar10 + 1;
      *param_2 = *(undefined8 *)(lVar5 + (long)*(int *)(lVar3 + (long)iVar1 * 4 + lVar8) * 8);
      param_2 = (undefined8 *)((long)param_2 + (param_4 & 0xfffffffffffffff8));
    } while (iVar1 != lVar10);
  }
  return;
}

