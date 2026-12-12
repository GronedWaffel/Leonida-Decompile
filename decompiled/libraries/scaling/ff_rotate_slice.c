/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_rotate_slice(long param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 * 2 <= param_2 - *(int *)(param_1 + 0x1c)) {
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + iVar1;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) - iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x78);
    if (iVar1 * 2 <= param_2 - *(int *)(param_1 + 0x7c)) {
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + iVar1;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) - iVar1;
    }
  }
  if (param_3 != 0) {
    iVar1 = *(int *)(param_1 + 0x38);
    if (iVar1 * 2 <= param_3 - *(int *)(param_1 + 0x3c)) {
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + iVar1;
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) - iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x58);
    if (iVar1 * 2 <= param_3 - *(int *)(param_1 + 0x5c)) {
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + iVar1;
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) - iVar1;
    }
  }
  return 0;
}

