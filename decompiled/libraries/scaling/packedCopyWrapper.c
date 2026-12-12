/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int packedCopyWrapper(long param_1,long *param_2,int *param_3,int param_4,int param_5,long *param_6,
                     int *param_7)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  lVar6 = *param_2;
  iVar1 = *param_3;
  iVar4 = av_image_get_linesize(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x38),0);
  if (param_5 != 0) {
    if (param_5 < 1) {
      av_log(0,0,&UNK_0058c017,&UNK_005a5537,&UNK_0059e2eb,0x85);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    iVar2 = *param_7;
    lVar7 = (long)(param_4 * iVar2) + *param_6;
    if (iVar1 < 1 || iVar2 != iVar1) {
      iVar5 = param_5;
      do {
        (*(code *)PTR_memcpy_0058b460)(lVar7,lVar6,(long)iVar4);
        lVar6 = lVar6 + iVar1;
        lVar7 = lVar7 + iVar2;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    else {
      (*(code *)PTR_memcpy_0058b460)(lVar7,lVar6,(long)((param_5 + -1) * iVar1 + iVar4));
    }
  }
  return param_5;
}

