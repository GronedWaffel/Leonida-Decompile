/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_tx_mdct_naive_inv_int32_c(uint *param_1,long param_2,int *param_3,ulong param_4)

{
  double dVar1;
  int iVar2;
  undefined *puVar3;
  double dVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  int *piVar9;
  int iVar10;
  ulong uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined1 auVar15 [64];
  undefined1 auVar16 [64];
  double dStack_48;
  undefined8 uStack_40;
  
  puVar3 = PTR_cos_0058b880;
  uVar7 = (int)*param_1 >> 1;
  if (0 < (int)uVar7) {
    dVar1 = *(double *)(param_1 + 0x24);
    uVar11 = 0;
    uVar5 = *param_1 & 0xfffffffe;
    dVar12 = _UNK_005e47d0 / ((double)(int)uVar5 * _UNK_005e40c8);
    do {
      auVar15 = ZEXT1264(ZEXT812(0));
      iVar10 = 1;
      auVar16 = ZEXT1264(ZEXT812(0));
      uVar8 = (ulong)uVar5;
      piVar9 = param_3;
      do {
        dVar13 = (double)(*(code *)puVar3)((double)iVar10 *
                                           dVar12 * (double)(int)(~((int)uVar11 * 2) + uVar7 * 4));
        dVar14 = (double)(*(code *)puVar3)((double)iVar10 *
                                           dVar12 * (double)(int)(uVar5 * 3 + 1 + (int)uVar11 * 2));
        dVar4 = _UNK_005e4258;
        iVar2 = *piVar9;
        dStack_48 = auVar16._0_8_;
        uStack_40 = auVar16._8_8_;
        iVar10 = iVar10 + 2;
        piVar9 = (int *)((long)piVar9 + (param_4 & 0xfffffffffffffffc));
        uVar8 = uVar8 - 1;
        dVar13 = (double)iVar2 * _UNK_005e4508 * dVar13 + auVar15._0_8_;
        auVar15 = ZEXT864((ulong)dVar13);
        dStack_48 = (double)iVar2 * _UNK_005e4508 * dVar14 + dStack_48;
        auVar16 = ZEXT1664(CONCAT88(uStack_40,dStack_48));
      } while (uVar8 != 0);
      lVar6 = (long)ROUND((float)(dVar1 * dVar13 * _UNK_005e4258));
      dStack_48 = (double)((ulong)dStack_48 ^ _UNK_005b1e70);
      if (lVar6 < -0x7fffffff) {
        lVar6 = -0x80000000;
      }
      if (0x7ffffffe < lVar6) {
        lVar6 = 0x7fffffff;
      }
      *(int *)(param_2 + uVar11 * 4) = (int)lVar6;
      lVar6 = (long)ROUND((float)(dVar1 * dStack_48 * dVar4));
      if (lVar6 < -0x7fffffff) {
        lVar6 = -0x80000000;
      }
      if (0x7ffffffe < lVar6) {
        lVar6 = 0x7fffffff;
      }
      *(int *)(param_2 + (ulong)uVar7 * 4 + uVar11 * 4) = (int)lVar6;
      uVar11 = uVar11 + 1;
    } while (uVar11 != uVar7);
  }
  return;
}

