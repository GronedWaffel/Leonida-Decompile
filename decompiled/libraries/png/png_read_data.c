/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_read_data(long param_1)

{
  code *pcVar1;
  
  if (*(code **)(param_1 + 0x98) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001622bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x98))();
    return;
  }
  png_error(param_1,&UNK_0059ed23);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

