/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long png_calloc(long param_1,long param_2)

{
  code *pcVar1;
  long lVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    if (*(code **)(param_1 + 0x388) == (code *)0x0) {
      lVar2 = (*(code *)PTR_malloc_0058b4b8)(param_2);
    }
    else {
      lVar2 = (**(code **)(param_1 + 0x388))(param_1,param_2);
    }
    if (lVar2 != 0) {
      (*(code *)PTR_memset_0058b470)(lVar2,0,param_2);
      return lVar2;
    }
  }
  png_error(param_1,&UNK_00595bf7);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

