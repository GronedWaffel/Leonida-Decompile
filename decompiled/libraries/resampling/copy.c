/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void copy(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  undefined *puVar3;
  long lVar4;
  
  puVar3 = PTR_memcpy_0058b460;
  if (*(int *)((long)param_1 + 0x214) != *(int *)((long)param_2 + 0x214)) {
    av_log(0,0,&UNK_0058c017,&UNK_005ab132,&UNK_005a6bb6,0x1d4);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (*(int *)((long)param_1 + 0x20c) != *(int *)((long)param_2 + 0x20c)) {
    av_log(0,0,&UNK_0058c017,&UNK_0059549c,&UNK_005a6bb6,0x1d5);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  iVar1 = *(int *)(param_1 + 0x41);
  if (iVar1 != *(int *)(param_2 + 0x41)) {
    av_log(0,0,&UNK_0058c017,&UNK_005a7a8c,&UNK_005a6bb6,0x1d6);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (*(int *)((long)param_1 + 0x214) != 0) {
    if (0 < iVar1) {
      lVar4 = 0;
      do {
        (*(code *)puVar3)(param_1[lVar4],param_2[lVar4],
                          (long)*(int *)((long)param_1 + 0x20c) * (long)param_3);
        lVar4 = lVar4 + 1;
      } while (lVar4 < *(int *)(param_1 + 0x41));
    }
    return;
  }
  (*(code *)PTR_memcpy_0058b460)
            (*param_1,*param_2,(long)(*(int *)((long)param_1 + 0x20c) * param_3 * iVar1));
  return;
}

