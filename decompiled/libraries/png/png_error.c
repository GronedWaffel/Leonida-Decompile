/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_error(long param_1,undefined8 param_2)

{
  code *pcVar1;
  
  if ((param_1 != 0) && (*(code **)(param_1 + 0x78) != (code *)0x0)) {
    (**(code **)(param_1 + 0x78))();
  }
  png_default_error(param_1,param_2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

