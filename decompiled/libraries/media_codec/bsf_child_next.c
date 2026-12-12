/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 bsf_child_next(long param_1,long param_2)

{
  if ((param_2 == 0) && (*(long *)(*(long *)(param_1 + 8) + 0x10) != 0)) {
    return *(undefined8 *)(param_1 + 0x10);
  }
  return 0;
}

