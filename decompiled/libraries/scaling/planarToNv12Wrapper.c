/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int planarToNv12Wrapper(long param_1,long *param_2,int *param_3,int param_4,int param_5,
                       long *param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  bool bVar10;
  
  lVar5 = param_6[1];
  iVar1 = param_7[1];
  if (param_5 != 0) {
    if (param_5 < 1) {
      av_log(0,0,&UNK_0058c017,&UNK_005a5537,&UNK_0059e2eb,0x85);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    lVar7 = *param_2;
    iVar2 = *param_3;
    iVar3 = *(int *)(param_1 + 0x38);
    iVar4 = *param_7;
    lVar8 = (long)(iVar4 * param_4) + *param_6;
    iVar9 = param_5;
    if (iVar2 < 1 || iVar4 != iVar2) {
      do {
        (*(code *)PTR_memcpy_0058b460)(lVar8,lVar7,(long)iVar3);
        lVar7 = lVar7 + iVar2;
        lVar8 = lVar8 + iVar4;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    else {
      (*(code *)PTR_memcpy_0058b460)(lVar8,lVar7,(long)((param_5 + -1) * iVar2 + iVar3));
    }
  }
  bVar10 = *(int *)(param_1 + 0x4c) == 0x17;
  (*interleaveBytes)(param_2[(ulong)!bVar10 + 1],param_2[(ulong)bVar10 + 1],
                     lVar5 + (iVar1 * param_4) / 2,*(undefined4 *)(param_1 + 0xb8),param_5 + 1U >> 1
                     ,param_3[(ulong)!bVar10 + 1],param_3[(ulong)bVar10 + 1],param_7[1]);
  return param_5;
}

