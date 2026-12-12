/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1 avio_r8(long param_1)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(param_1 + 0x18);
  if (*(undefined1 **)(param_1 + 0x20) <= puVar1) {
    fill_buffer(param_1);
    puVar1 = *(undefined1 **)(param_1 + 0x18);
    if (*(undefined1 **)(param_1 + 0x20) <= puVar1) {
      return 0;
    }
  }
  *(undefined1 **)(param_1 + 0x18) = puVar1 + 1;
  return *puVar1;
}

