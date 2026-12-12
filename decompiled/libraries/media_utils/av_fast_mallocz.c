/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Removing unreachable block (ram,0x004ca7fa) */
/* WARNING: Removing unreachable block (ram,0x004ca80f) */
/* WARNING: Removing unreachable block (ram,0x004ca826) */

void av_fast_mallocz(long *param_1,uint *param_2,ulong param_3)

{
  ulong uVar1;
  code *pcVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  long lStack_30;
  
  if (*param_2 < param_3) {
    uVar4 = 0xffffffff;
    if (max_alloc_size < 0xffffffff) {
      uVar4 = max_alloc_size;
    }
    if (uVar4 < param_3) {
      lVar6 = *param_1;
      *param_1 = 0;
      (*(code *)PTR_free_0058b468)(lVar6);
      uVar5 = 0;
    }
    else {
      uVar1 = param_3 + 0x20 + (param_3 >> 4);
      if (param_3 < uVar1) {
        param_3 = uVar1;
      }
      lVar6 = *param_1;
      *param_1 = 0;
      if (uVar4 < param_3) {
        param_3 = uVar4;
      }
      (*(code *)PTR_free_0058b468)(lVar6);
      lStack_30 = 0;
      if (((max_alloc_size < param_3) ||
          (iVar3 = (*(code *)PTR_posix_memalign_0058b938)(&lStack_30,0x40,param_3),
          lVar6 = lStack_30, iVar3 != 0)) || (lStack_30 == 0)) {
        lVar6 = 0;
      }
      else {
        (*(code *)PTR_memset_0058b470)(lStack_30,0,param_3);
      }
      *param_1 = lVar6;
      uVar5 = (uint)param_3;
      if (lVar6 == 0) {
        uVar5 = 0;
      }
    }
    *param_2 = uVar5;
  }
  else if ((param_3 != 0) && (*param_1 == 0)) {
    av_log(0,0,&UNK_0058c017,&UNK_005a40ca,&UNK_0059334c,0x27e);
    (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  return;
}

