/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1 png_chunk_unknown_handling(long param_1,undefined4 param_2)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = swap_bytes(param_2);
  if ((param_1 != 0) && (*(int *)(param_1 + 0x35c) != 0)) {
    uVar2 = (ulong)(uint)(*(int *)(param_1 + 0x35c) * 5) + *(ulong *)(param_1 + 0x360);
    do {
      if (iVar1 == *(int *)(uVar2 - 5)) {
        return *(undefined1 *)(uVar2 - 1);
      }
      uVar2 = uVar2 - 5;
    } while (*(ulong *)(param_1 + 0x360) < uVar2);
  }
  return 0;
}

