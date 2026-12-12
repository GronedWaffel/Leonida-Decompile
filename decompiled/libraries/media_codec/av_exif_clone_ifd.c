/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

long * av_exif_clone_ifd(long *param_1)

{
  int iVar1;
  undefined8 in_RAX;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  plVar2 = (long *)av_mallocz(0x10);
  if (plVar2 != (long *)0x0) {
    iVar1 = (int)param_1[1];
    *(int *)(plVar2 + 1) = iVar1;
    if (iVar1 == 0) {
      return plVar2;
    }
    iVar1 = av_size_mult(iVar1,0x28,&uStack_28);
    if ((-1 < iVar1) && (av_fast_mallocz(plVar2,(long)plVar2 + 0xc,uStack_28), *plVar2 != 0)) {
      if ((int)plVar2[1] == 0) {
        return plVar2;
      }
      lVar4 = 0;
      uVar3 = 0;
      while (iVar1 = exif_clone_entry(*plVar2 + lVar4,*param_1 + lVar4), -1 < iVar1) {
        uVar3 = uVar3 + 1;
        lVar4 = lVar4 + 0x28;
        if (*(uint *)(plVar2 + 1) <= uVar3) {
          return plVar2;
        }
      }
    }
    av_exif_free(plVar2);
    av_free(plVar2);
  }
  return (long *)0x0;
}

