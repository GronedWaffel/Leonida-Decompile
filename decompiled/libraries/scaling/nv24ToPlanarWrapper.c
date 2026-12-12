/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int nv24ToPlanarWrapper(long param_1,long *param_2,int *param_3,int param_4,int param_5,
                       long *param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  
  lVar5 = (long)param_7[1] * (long)param_4 + param_6[1];
  lVar7 = (long)param_7[2] * (long)param_4 + param_6[2];
  if (param_5 != 0) {
    if (param_5 < 1) {
      av_log(0,0,&UNK_0058c017,&UNK_005a5537,&UNK_0059e2eb,0x85);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    lVar8 = *param_2;
    iVar1 = *param_3;
    iVar2 = *(int *)(param_1 + 0x38);
    iVar3 = *param_7;
    lVar6 = (long)(param_4 * iVar3) + *param_6;
    iVar9 = param_5;
    if (iVar1 < 1 || iVar3 != iVar1) {
      do {
        (*(code *)PTR_memcpy_0058b460)(lVar6,lVar8,(long)iVar2);
        lVar8 = lVar8 + iVar1;
        lVar6 = lVar6 + iVar3;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    else {
      (*(code *)PTR_memcpy_0058b460)(lVar6,lVar8,(long)((param_5 + -1) * iVar1 + iVar2));
    }
  }
  if (*(int *)(param_1 + 0x48) == 0xbc) {
    iVar1 = param_7[1];
    iVar2 = param_7[2];
    lVar8 = lVar7;
    lVar7 = lVar5;
  }
  else {
    iVar2 = param_7[1];
    iVar1 = param_7[2];
    lVar8 = lVar5;
  }
  (*deinterleaveBytes)
            (param_2[1],lVar7,lVar8,*(undefined4 *)(param_1 + 0xb8),param_5,param_3[1],iVar1,iVar2);
  return param_5;
}

