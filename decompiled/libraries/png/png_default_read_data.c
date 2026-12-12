/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_default_read_data(long param_1,undefined8 param_2,long param_3)

{
  code *pcVar1;
  long lVar2;
  
  if (param_1 != 0) {
    lVar2 = (*(code *)PTR_fread_0058b448)(param_2,1,param_3,*(undefined8 *)(param_1 + 0xa0));
    if (lVar2 != param_3) {
      png_error(param_1,&UNK_00598fbe);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
  }
  return;
}

