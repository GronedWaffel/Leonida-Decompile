/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long png_read_buffer(long param_1,ulong param_2,int param_3)

{
  code *pcVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  lVar2 = *(long *)(param_1 + 0x3f8);
  if (lVar2 != 0) {
    if (param_2 <= *(ulong *)(param_1 + 0x400)) {
      return lVar2;
    }
    auVar3._0_12_ = ZEXT812(0);
    auVar3._12_4_ = 0;
    *(undefined1 (*) [16])(param_1 + 0x3f8) = auVar3;
    png_free(param_1,lVar2);
  }
  lVar2 = png_malloc_base(param_1,param_2);
  if (lVar2 == 0) {
    if (param_3 < 2) {
      if (param_3 == 0) {
        png_chunk_error(param_1,&UNK_005980a9);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      png_chunk_warning();
    }
    lVar2 = 0;
  }
  else {
    (*(code *)PTR_memset_0058b470)(lVar2,0,param_2);
    *(long *)(param_1 + 0x3f8) = lVar2;
    *(ulong *)(param_1 + 0x400) = param_2;
  }
  return lVar2;
}

