/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int vlc_common_end(long param_1,undefined8 param_2,undefined8 param_3,long param_4,uint param_5,
                  long param_6)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = build_table();
  if ((param_5 & 1) == 0) {
    if (param_4 != param_6) {
      av_free(param_4);
    }
    if (iVar2 < 0) {
      av_freep(param_1 + 8);
      return iVar2;
    }
  }
  else {
    if ((char)((param_5 & 2) >> 1) == '\0' && *(int *)(param_1 + 0x10) != *(int *)(param_1 + 0x14))
    {
      av_log(0,0x10,&UNK_0058c886);
    }
    if (iVar2 < 0) {
      av_log(0,0,&UNK_0058c017,&UNK_0059d11d,&UNK_0058ece2,0xee);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
  }
  return 0;
}

