/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

int set_compensation(long param_1,int param_2,uint param_3)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int iStack_40;
  int iStack_3c;
  long lStack_38;
  
  if ((param_2 == 0 || param_3 == 0) ||
     (iVar6 = *(int *)(param_1 + 100), iVar6 == *(int *)(param_1 + 0x38))) {
    *(uint *)(param_1 + 0x34) = param_3;
    iVar6 = *(int *)(param_1 + 0x18);
joined_r0x004ad3cf:
    if (param_3 != 0) {
      uVar4 = (long)param_2 * (long)iVar6;
      if ((uVar4 | (long)(int)param_3) >> 0x20 == 0) {
        iVar3 = (int)((uVar4 & 0xffffffff) / (ulong)param_3);
      }
      else {
        iVar3 = (int)((long)uVar4 / (long)(int)param_3);
      }
      iVar6 = iVar6 - iVar3;
    }
    *(int *)(param_1 + 0x1c) = iVar6;
    *(int *)(param_1 + 0x20) = iVar6 / *(int *)(param_1 + 0x30);
    iVar3 = 0;
    *(int *)(param_1 + 0x24) = iVar6 % *(int *)(param_1 + 0x30);
  }
  else {
    if ((*(int *)(param_1 + 0x2c) != 0) || (*(int *)(param_1 + 0x24) != 0)) {
      av_log(0,0,&UNK_0058c017,&UNK_0059b0a0,&UNK_005ae84b,0x122);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    lVar5 = av_calloc((long)*(int *)(param_1 + 0x14),
                      (long)*(int *)(param_1 + 0x5c) * ((long)iVar6 + 1));
    if (lVar5 == 0) {
      return -0xc;
    }
    lStack_38 = lVar5;
    iVar3 = build_filter(*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x48),param_1,
                         lVar5,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),iVar6
                         ,1 << (*(byte *)(param_1 + 0x60) & 0x1f),*(undefined4 *)(param_1 + 0x40));
    if (-1 < iVar3) {
      iVar3 = *(int *)(param_1 + 0x5c);
      iVar8 = *(int *)(param_1 + 0x14) * iVar6;
      lVar7 = (long)((*(int *)(param_1 + 0x14) + -1) * iVar3);
      (*(code *)PTR_memcpy_0058b460)((iVar8 + 1) * iVar3 + lVar5,lVar5,lVar7);
      (*(code *)PTR_memcpy_0058b460)(iVar8 * iVar3 + lVar5,lVar5 + lVar7,(long)iVar3);
      iVar3 = av_reduce(&iStack_3c,&iStack_40,(long)*(int *)(param_1 + 0x30),
                        (long)(iVar6 / *(int *)(param_1 + 0x38)) * (long)*(int *)(param_1 + 0x1c),
                        0x3fffffff);
      if (iVar3 != 0) {
        *(int *)(param_1 + 0x30) = iStack_3c;
        *(int *)(param_1 + 0x1c) = iStack_40;
        iVar3 = iStack_40;
        if (iStack_40 < 0x100000) {
          do {
            iVar3 = iStack_40;
            if (0xfffff < iStack_3c) break;
            iVar3 = iStack_40 * 2;
            iStack_3c = iStack_3c * 2;
            *(int *)(param_1 + 0x1c) = iVar3;
            *(int *)(param_1 + 0x30) = iStack_3c;
            bVar1 = iStack_40 < 0x80000;
            iStack_40 = iVar3;
          } while (bVar1);
        }
        *(int *)(param_1 + 0x18) = iVar3;
        *(int *)(param_1 + 0x20) = iVar3 / iStack_3c;
        *(int *)(param_1 + 0x24) = iVar3 % iStack_3c;
        *(int *)(param_1 + 0x28) = (iVar6 / *(int *)(param_1 + 0x38)) * *(int *)(param_1 + 0x28);
        *(int *)(param_1 + 0x38) = iVar6;
        av_freep(param_1 + 8);
        *(long *)(param_1 + 8) = lStack_38;
        *(uint *)(param_1 + 0x34) = param_3;
        iVar6 = *(int *)(param_1 + 0x18);
        goto joined_r0x004ad3cf;
      }
      iVar3 = -0x16;
    }
    av_freep(&lStack_38);
  }
  return iVar3;
}

