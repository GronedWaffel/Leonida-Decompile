/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

double ff_scalarproduct_double_c(long param_1,long param_2,long param_3)

{
  long lVar1;
  double dVar2;
  
  dVar2 = 0.0;
  if (param_3 != 0) {
    lVar1 = 0;
    dVar2 = 0.0;
    do {
      dVar2 = *(double *)(param_1 + lVar1 * 8) * *(double *)(param_2 + lVar1 * 8) + dVar2;
      lVar1 = lVar1 + 1;
    } while (param_3 != lVar1);
  }
  return dVar2;
}

