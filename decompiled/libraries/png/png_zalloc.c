/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long png_zalloc(long param_1,uint param_2,uint param_3)

{
  long lVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_1 != 0) {
    if ((ulong)param_2 * (ulong)param_3 != 0) {
      if (*(code **)(param_1 + 0x388) == (code *)0x0) {
        lVar1 = (*(code *)PTR_malloc_0058b4b8)((ulong)param_2 * (ulong)param_3);
      }
      else {
        lVar1 = (**(code **)(param_1 + 0x388))();
      }
      if (lVar1 != 0) {
        return lVar1;
      }
    }
    png_warning(param_1,&UNK_00595bf7);
    return 0;
  }
  return 0;
}

