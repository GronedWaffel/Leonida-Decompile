/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int io_close2_default(undefined8 param_1,long param_2)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  long lStack_28;
  long lStack_20;
  
  if (param_2 == 0) {
    iVar4 = 0;
  }
  else {
    lStack_28 = param_2;
    avio_flush();
    lVar1 = *(long *)(param_2 + 0x28);
    *(undefined8 *)(param_2 + 0x28) = 0;
    av_freep(param_2 + 8);
    if (*(int *)(param_2 + 0x58) == 0) {
      av_log(param_2,0x28,&UNK_005a25be,*(undefined8 *)(param_2 + 0xf0),
             *(undefined4 *)(param_2 + 0x100));
    }
    else {
      av_log(param_2,0x28,&UNK_005aa690,*(undefined8 *)(param_2 + 0xf8),
             *(undefined4 *)(param_2 + 0x100),*(undefined4 *)(param_2 + 0x104));
    }
    av_opt_free(param_2);
    iVar4 = *(int *)(param_2 + 0x54);
    avio_context_free(&lStack_28);
    if (lVar1 != 0) {
      iVar3 = 0;
      lStack_20 = lVar1;
      if ((*(int *)(lVar1 + 0x30) != 0) &&
         (pcVar2 = *(code **)(*(long *)(lVar1 + 8) + 0x40), pcVar2 != (code *)0x0)) {
        iVar3 = (*pcVar2)(lVar1);
      }
      if (*(int *)(*(long *)(lVar1 + 8) + 0x80) != 0) {
        if (*(long *)(*(long *)(lVar1 + 8) + 0x78) != 0) {
          av_opt_free(*(undefined8 *)(lVar1 + 0x10));
        }
        av_freep(lVar1 + 0x10);
      }
      av_opt_free(lVar1);
      av_freep(&lStack_20);
      if (iVar3 < 0) {
        iVar4 = iVar3;
      }
    }
  }
  return iVar4;
}

