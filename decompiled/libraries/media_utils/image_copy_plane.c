/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void image_copy_plane(long param_1,long param_2,long param_3,long param_4,long param_5,int param_6)

{
  code *pcVar1;
  long lVar2;
  uint uVar3;
  
  if (param_3 != 0 && param_1 != 0) {
    lVar2 = -param_4;
    if (-param_4 < 0) {
      lVar2 = param_4;
    }
    if (lVar2 < param_5) {
      av_log(0,0,&UNK_0058c017,&UNK_0059798a,&UNK_005a40b1,0x15e);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    lVar2 = -param_2;
    if (-param_2 < 0) {
      lVar2 = param_2;
    }
    if (lVar2 < param_5) {
      av_log(0,0,&UNK_0058c017,&UNK_0059e543,&UNK_005a40b1,0x15f);
      (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (0 < param_6) {
      uVar3 = param_6 + 1;
      do {
        (*(code *)PTR_memcpy_0058b460)(param_1,param_3,param_5);
        param_1 = param_1 + param_2;
        param_3 = param_3 + param_4;
        uVar3 = uVar3 - 1;
      } while (1 < uVar3);
    }
  }
  return;
}

