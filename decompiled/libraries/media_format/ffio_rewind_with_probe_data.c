/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ffio_rewind_with_probe_data(long param_1,long *param_2,int param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  
  if (*(int *)(param_1 + 0x58) == 0) {
    lVar6 = *(long *)(param_1 + 8);
    lVar4 = (long)param_3;
    iVar7 = (int)*(undefined8 *)(param_1 + 0x20) - (int)lVar6;
    lVar1 = *(long *)(param_1 + 0x48) - (long)iVar7;
    if (lVar1 <= lVar4) {
      lVar2 = *param_2;
      iVar3 = param_3 - (int)lVar1;
      iVar8 = (param_3 + iVar7) - iVar3;
      iVar5 = *(int *)(param_1 + 0x10);
      if (*(int *)(param_1 + 0x10) <= iVar8) {
        iVar5 = iVar8;
      }
      if (param_3 < iVar5) {
        lVar2 = av_realloc_f(lVar2,1,(long)iVar5);
        *param_2 = lVar2;
        if (lVar2 == 0) {
          return 0xfffffff4;
        }
        lVar6 = *(long *)(param_1 + 8);
      }
      if (param_3 < iVar8) {
        (*(code *)PTR_memcpy_0058b460)(lVar4 + lVar2,lVar6 + iVar3,(long)(iVar7 - iVar3));
        lVar6 = *(long *)(param_1 + 8);
        lVar4 = (long)iVar8;
      }
      av_free(lVar6);
      *(long *)(param_1 + 8) = lVar2;
      *(long *)(param_1 + 0x18) = lVar2;
      *(int *)(param_1 + 0x10) = iVar5;
      *(long *)(param_1 + 0x48) = lVar4;
      *(long *)(param_1 + 0x20) = lVar2 + lVar4;
      *(undefined4 *)(param_1 + 0x50) = 0;
      return 0;
    }
  }
  av_freep(param_2);
  return 0xffffffea;
}

