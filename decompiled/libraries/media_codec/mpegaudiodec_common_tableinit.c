/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mpegaudiodec_common_tableinit(void)

{
  undefined *puVar1;
  ulong uVar2;
  double dVar3;
  double dStack_40;
  char acStack_34 [4];
  
  puVar1 = PTR_frexp_0058b730;
  uVar2 = 1;
  dStack_40 = 0.0;
  do {
    if ((uVar2 & 3) == 0) {
      dVar3 = (double)((uint)(uVar2 >> 2) & 0x3fffffff) / _UNK_005e4798;
      dStack_40 = (double)(*(code *)PTR_cbrt_0058b820)();
      dStack_40 = dStack_40 * dVar3;
    }
    dVar3 = (double)(*(code *)puVar1)(dStack_40 *
                                      *(double *)
                                       (mpegaudiodec_common_tableinit_exp2_lut +
                                       (ulong)((uint)uVar2 & 3) * 8),acStack_34);
    dVar3 = dVar3 * _UNK_005e4258;
    ff_table_4_3_exp[uVar2] = 'g' - acStack_34[0];
    *(int *)(ff_table_4_3_value + uVar2 * 4) = SUB84(ROUND(dVar3),0);
    uVar2 = uVar2 + 1;
  } while (uVar2 != 0x803c);
  return;
}

