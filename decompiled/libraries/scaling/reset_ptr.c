/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void reset_ptr(long param_1,uint param_2)

{
  code *pcVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  lVar2 = av_pix_fmt_desc_get(param_2);
  if (lVar2 == 0) {
    av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,900);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if ((param_2 != 0xb) && ((*(byte *)(lVar2 + 0x10) & 0x80) == 0)) {
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  lVar2 = av_pix_fmt_desc_get(param_2);
  if (lVar2 != 0) {
    if (((*(byte *)(lVar2 + 8) < 2) || ((*(byte *)(lVar2 + 0x10) & 0x10) == 0)) &&
       ((auVar3._0_12_ = ZEXT812(0), auVar3._12_4_ = 0,
        *(undefined1 (*) [16])(param_1 + 0x10) = auVar3, 0x16 < param_2 ||
        ((0x5a0900U >> (param_2 & 0x1f) & 1) == 0)))) {
      *(undefined8 *)(param_1 + 8) = 0;
      return;
    }
    return;
  }
  av_log(0,0,&UNK_0058c017,&UNK_00599b98,&UNK_005a9d1d,0x396);
  (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

