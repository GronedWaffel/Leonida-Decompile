/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void png_zfree(long param_1,long param_2)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    if (*(code **)(param_1 + 0x390) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0015dd16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x390))();
      return;
    }
    (*(code *)PTR_free_0058b468)(param_2);
    return;
  }
  return;
}

