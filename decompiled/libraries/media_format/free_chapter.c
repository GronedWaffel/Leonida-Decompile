/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void free_chapter(long param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *puVar5;
  
  av_freep();
  puVar5 = (undefined8 *)(param_1 + 0x10);
  piVar2 = (int *)*puVar5;
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    iVar4 = iVar1 + -1;
    *piVar2 = iVar4;
    while (iVar1 != 0) {
      av_freep((long)iVar4 * 0x10 + *(long *)(piVar2 + 2));
      av_freep(*(long *)(piVar2 + 2) + 8 + (long)*piVar2 * 0x10);
      iVar1 = *piVar2;
      iVar4 = iVar1 + -1;
      *piVar2 = iVar4;
    }
    av_freep(piVar2 + 2);
  }
  uVar3 = *puVar5;
  *puVar5 = 0;
  (*(code *)PTR_free_0058b468)(uVar3);
  return;
}

