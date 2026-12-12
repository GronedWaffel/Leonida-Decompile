/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong swr_get_out_samples(long param_1,int param_2)

{
  code *pcVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (param_2 < 0) {
    return 0xffffffea;
  }
  if ((*(long *)(param_1 + 0x3f60) == 0) || (*(long *)(param_1 + 0x3f58) == 0)) {
    if (*(int *)(param_1 + 0x74) != *(int *)(param_1 + 0x70)) {
      av_log(0,0,&UNK_0058c017,&UNK_0059f895,&UNK_005a6bb6,0x3a2);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uVar2 = (long)param_2 + (long)*(int *)(param_1 + 0x3f14);
  }
  else {
    pcVar1 = *(code **)(*(long *)(param_1 + 0x3f60) + 0x38);
    if (pcVar1 == (code *)0x0) {
      return 0xffffffb2;
    }
    uVar2 = (*pcVar1)();
  }
  uVar3 = 0xffffffea;
  if ((long)uVar2 < 0x80000000) {
    uVar3 = uVar2 & 0xffffffff;
  }
  return uVar3;
}

