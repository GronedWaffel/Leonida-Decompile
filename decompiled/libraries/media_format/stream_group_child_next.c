/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 stream_group_child_next(long param_1,long param_2)

{
  if ((param_2 == 0) && (*(int *)(param_1 + 0x20) - 1U < 8)) {
    return *(undefined8 *)(param_1 + 0x28);
  }
  return 0;
}

