/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 png_malloc_base(long param_1,long param_2)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  if ((param_1 != 0) && (*(code **)(param_1 + 0x388) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0015de26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0x388))();
    return uVar1;
  }
  uVar1 = (*(code *)PTR_malloc_0058b4b8)(param_2);
  return uVar1;
}

