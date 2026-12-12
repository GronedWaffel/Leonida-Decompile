/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_image_memory_read(long param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  code *pcVar4;
  
  if (param_1 != 0) {
    if ((*(long **)(param_1 + 0xa0) == (long *)0x0) ||
       (lVar1 = **(long **)(param_1 + 0xa0), lVar1 == 0)) {
      png_error(param_1,&UNK_005a24eb);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    lVar2 = *(long *)(lVar1 + 0x18);
    if ((lVar2 == 0) || (uVar3 = *(ulong *)(lVar1 + 0x20), uVar3 < param_3)) {
      png_error(param_1,&UNK_0059ca23);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    (*(code *)PTR_memcpy_0058b460)(param_2,lVar2);
    *(ulong *)(lVar1 + 0x18) = lVar2 + param_3;
    *(ulong *)(lVar1 + 0x20) = uVar3 - param_3;
  }
  return;
}

