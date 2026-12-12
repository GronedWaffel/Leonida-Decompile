/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ff_cbrt_dbl_tableinit(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  double *pdVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  double *pdVar9;
  double dVar10;
  
  dVar10 = _UNK_005e42f8;
  lVar4 = 0;
  do {
    pdVar9 = (double *)(param_1 + lVar4 * 8);
    *pdVar9 = dVar10;
    pdVar9[1] = dVar10;
    pdVar9[2] = dVar10;
    pdVar9[3] = dVar10;
    puVar2 = PTR_cbrt_0058b820;
    lVar4 = lVar4 + 4;
  } while (lVar4 != 0x1000);
  lVar4 = 1;
  do {
    dVar10 = *(double *)(param_1 + lVar4 * 8);
    if ((dVar10 == _UNK_005e42f8) && (!NAN(dVar10) && !NAN(_UNK_005e42f8))) {
      uVar1 = (int)lVar4 * 2 + 1;
      dVar10 = (double)(*(code *)puVar2)();
      uVar3 = uVar1;
      do {
        if (uVar3 < 0x2000) {
          uVar7 = (ulong)(uVar3 >> 1);
          do {
            *(double *)(param_1 + uVar7 * 8) =
                 dVar10 * (double)(int)uVar1 * *(double *)(param_1 + uVar7 * 8);
            uVar7 = uVar7 + uVar3;
          } while (uVar7 < 0x1000);
        }
        uVar3 = uVar3 * uVar1;
      } while (uVar3 < 0x2000);
    }
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x2d);
  pdVar9 = (double *)(param_1 + 0x168);
  uVar7 = 0x2d;
  lVar8 = 0x5b;
  lVar4 = 0x2d8;
  do {
    dVar10 = *(double *)(param_1 + uVar7 * 8);
    if ((dVar10 == _UNK_005e42f8) && (!NAN(dVar10) && !NAN(_UNK_005e42f8))) {
      dVar10 = (double)(*(code *)puVar2)();
      pdVar5 = pdVar9;
      uVar6 = uVar7;
      do {
        uVar6 = uVar6 + lVar8;
        *pdVar5 = dVar10 * (double)((int)uVar7 * 2 + 1) * *pdVar5;
        pdVar5 = (double *)((long)pdVar5 + lVar4);
      } while (uVar6 < 0x1000);
    }
    uVar7 = uVar7 + 1;
    lVar8 = lVar8 + 2;
    pdVar9 = pdVar9 + 1;
    lVar4 = lVar4 + 0x10;
  } while (uVar7 != 0x1000);
  return;
}

