/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void avpriv_slicethread_free(long *param_1)

{
  code *pcVar1;
  
  if ((param_1 != (long *)0x0) && (*param_1 != 0)) {
    av_log(0,0,&UNK_0058c017,&UNK_005a1ec7,&UNK_0059b32d,0x158);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}

