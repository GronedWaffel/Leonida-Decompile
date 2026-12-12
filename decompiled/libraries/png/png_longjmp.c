/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_longjmp(long param_1)

{
  code *pcVar1;
  
  if (((param_1 != 0) && (*(code **)(param_1 + 0x60) != (code *)0x0)) &&
     (*(long *)(param_1 + 0x68) != 0)) {
    (**(code **)(param_1 + 0x60))();
  }
  (*(code *)PTR_abort_0058b750)();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

