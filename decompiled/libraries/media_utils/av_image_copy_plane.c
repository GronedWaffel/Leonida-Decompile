/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_image_copy_plane(long param_1,int param_2,long param_3,int param_4,int param_5,int param_6)

{
  code *pcVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  if (param_3 != 0 && param_1 != 0) {
    lVar6 = (long)param_4;
    lVar5 = (long)param_5;
    lVar2 = -lVar6;
    if (-lVar6 < 0) {
      lVar2 = lVar6;
    }
    if (lVar2 < lVar5) {
      av_log(0,0,&UNK_0058c017,&UNK_0059798a,&UNK_005a40b1,0x15e);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lVar4 = (long)param_2;
    lVar2 = -lVar4;
    if (-lVar4 < 0) {
      lVar2 = lVar4;
    }
    if (lVar2 < lVar5) {
      av_log(0,0,&UNK_0058c017,&UNK_0059e543,&UNK_005a40b1,0x15f);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (0 < param_6) {
      uVar3 = param_6 + 1;
      do {
        (*(code *)PTR_memcpy_0058b460)(param_1,param_3,lVar5);
        param_1 = param_1 + lVar4;
        param_3 = param_3 + lVar6;
        uVar3 = uVar3 - 1;
      } while (1 < uVar3);
    }
  }
  return;
}

