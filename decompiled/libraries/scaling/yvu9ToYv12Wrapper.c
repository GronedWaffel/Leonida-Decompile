/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

ulong yvu9ToYv12Wrapper(long param_1,long *param_2,int *param_3,int param_4,ulong param_5,
                       long *param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined *puVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  
  iVar8 = (int)param_5;
  if (iVar8 != 0) {
    if (iVar8 < 1) {
      av_log(0,0,&UNK_0058c017,&UNK_005a5537,&UNK_0059e2eb,0x85);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    lVar10 = *param_2;
    iVar1 = *param_3;
    iVar2 = *(int *)(param_1 + 0x38);
    iVar3 = *param_7;
    lVar9 = (long)(iVar3 * param_4) + *param_6;
    if (iVar1 < 1 || iVar3 != iVar1) {
      uVar6 = param_5 & 0xffffffff;
      do {
        (*(code *)PTR_memcpy_0058b460)(lVar9,lVar10,(long)iVar2);
        lVar10 = lVar10 + iVar1;
        lVar9 = lVar9 + iVar3;
        uVar7 = (int)uVar6 - 1;
        uVar6 = (ulong)uVar7;
      } while (uVar7 != 0);
    }
    else {
      (*(code *)PTR_memcpy_0058b460)(lVar9,lVar10,(long)((iVar8 + -1) * iVar1 + iVar2));
    }
  }
  uVar6 = param_5 >> 2 & 0x3fffffff;
  (*planar2x)(param_2[1],(long)(param_7[1] * (param_4 >> 1)) + param_6[1],
              *(undefined4 *)(param_1 + 0xb8),uVar6,param_3[1]);
  (*planar2x)(param_2[2],(long)((param_4 >> 1) * param_7[2]) + param_6[2],
              *(undefined4 *)(param_1 + 0xb8),uVar6,param_3[2]);
  puVar5 = PTR_memset_0058b470;
  if ((iVar8 != 0) && (param_6[3] != 0)) {
    uVar6 = param_5 & 0xffffffff;
    iVar8 = param_7[3];
    iVar1 = *(int *)(param_1 + 0x38);
    lVar10 = param_6[3] + (long)param_4 * (long)iVar8;
    do {
      (*(code *)puVar5)(lVar10,0xff,(long)iVar1);
      lVar10 = lVar10 + iVar8;
      uVar7 = (int)uVar6 - 1;
      uVar6 = (ulong)uVar7;
    } while (uVar7 != 0);
  }
  return param_5 & 0xffffffff;
}

