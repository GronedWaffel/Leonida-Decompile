/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void rstrip_spaces(long param_1)

{
  long lVar1;
  
  for (lVar1 = (*(code *)PTR_strlen_0058b450)();
      (lVar1 != 0 && (*(char *)(param_1 + -1 + lVar1) == ' ')); lVar1 = lVar1 + -1) {
    *(undefined1 *)(param_1 + -1 + lVar1) = 0;
  }
  return;
}

