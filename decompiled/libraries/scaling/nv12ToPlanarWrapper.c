/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int nv12ToPlanarWrapper(long param_1,long *param_2,int *param_3,int param_4,int param_5,
                       long *param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  
  lVar5 = (long)((param_7[1] * param_4) / 2) + param_6[1];
  lVar6 = (long)((param_7[2] * param_4) / 2) + param_6[2];
  if (param_5 != 0) {
    if (param_5 < 1) {
      av_log(0,0,&UNK_0058c017,&UNK_005a5537,&UNK_0059e2eb,0x85);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    lVar9 = *param_2;
    iVar1 = *param_3;
    iVar2 = *(int *)(param_1 + 0x38);
    iVar3 = *param_7;
    lVar7 = (long)(param_4 * iVar3) + *param_6;
    iVar8 = param_5;
    if (iVar1 < 1 || iVar3 != iVar1) {
      do {
        (*(code *)PTR_memcpy_0058b460)(lVar7,lVar9,(long)iVar2);
        lVar9 = lVar9 + iVar1;
        lVar7 = lVar7 + iVar3;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    else {
      (*(code *)PTR_memcpy_0058b460)(lVar7,lVar9,(long)((param_5 + -1) * iVar1 + iVar2));
    }
  }
  if (*(int *)(param_1 + 0x48) == 0x17) {
    iVar1 = param_7[1];
    iVar2 = param_7[2];
    lVar9 = lVar6;
    lVar6 = lVar5;
  }
  else {
    iVar2 = param_7[1];
    iVar1 = param_7[2];
    lVar9 = lVar5;
  }
  (*deinterleaveBytes)
            (param_2[1],lVar6,lVar9,*(undefined4 *)(param_1 + 0xb8),param_5 + 1U >> 1,param_3[1],
             iVar1,iVar2);
  return param_5;
}

