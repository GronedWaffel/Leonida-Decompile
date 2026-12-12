/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void fast_malloc(long *param_1,uint *param_2,ulong param_3,int param_4)

{
  ulong uVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  long lStack_30;
  
  if (param_3 <= *param_2) {
    if (param_3 == 0) {
      return;
    }
    if (*param_1 != 0) {
      return;
    }
    av_log(0,0,&UNK_0058c017,&UNK_005a40ca,&UNK_0059334c,0x27e);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  uVar5 = 0xffffffff;
  if (max_alloc_size < 0xffffffff) {
    uVar5 = max_alloc_size;
  }
  if (uVar5 < param_3) {
    lVar2 = *param_1;
    *param_1 = 0;
    (*(code *)PTR_free_0058b468)(lVar2);
    uVar6 = 0;
    goto code_r0x004ca83d;
  }
  uVar1 = param_3 + 0x20 + (param_3 >> 4);
  if (param_3 < uVar1) {
    param_3 = uVar1;
  }
  lVar2 = *param_1;
  *param_1 = 0;
  if (uVar5 < param_3) {
    param_3 = uVar5;
  }
  (*(code *)PTR_free_0058b468)(lVar2);
  if (param_4 == 0) {
    lStack_30 = 0;
    if ((max_alloc_size < param_3) ||
       (iVar4 = (*(code *)PTR_posix_memalign_0058b938)(&lStack_30,0x40,param_3), iVar4 != 0))
    goto code_r0x004ca82d;
  }
  else {
    lStack_30 = 0;
    if ((max_alloc_size < param_3) ||
       ((iVar4 = (*(code *)PTR_posix_memalign_0058b938)(&lStack_30,0x40,param_3), lVar2 = lStack_30,
        iVar4 != 0 || (lStack_30 == 0)))) {
code_r0x004ca82d:
      lStack_30 = 0;
    }
    else {
      (*(code *)PTR_memset_0058b470)(lStack_30,0,param_3);
      lStack_30 = lVar2;
    }
  }
  *param_1 = lStack_30;
  uVar6 = (uint)param_3;
  if (lStack_30 == 0) {
    uVar6 = 0;
  }
code_r0x004ca83d:
  *param_2 = uVar6;
  return;
}

