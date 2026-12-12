/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined * context_to_name(long param_1)

{
  undefined *puVar1;
  
  puVar1 = &UNK_0058c10d;
  if ((param_1 != 0) && (*(undefined8 **)(param_1 + 0x10) != (undefined8 *)0x0)) {
    puVar1 = (undefined *)**(undefined8 **)(param_1 + 0x10);
  }
  return puVar1;
}

