/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

bool range_override_needed(int param_1)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  
  lVar3 = av_pix_fmt_desc_get();
  if (lVar3 == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x309);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (((*(byte *)(lVar3 + 0x10) & 0x20) != 0) || (bVar2 = false, *(byte *)(lVar3 + 8) < 2)) {
    lVar3 = av_pix_fmt_desc_get(param_1);
    if (lVar3 == 0) {
      av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x329);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    bVar2 = true;
    if ((((*(byte *)(lVar3 + 0x10) & 10) == 0) && (param_1 != 10)) && (*(byte *)(lVar3 + 8) < 3)) {
      return param_1 == 9;
    }
  }
  return bVar2;
}

