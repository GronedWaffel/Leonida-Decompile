/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined * submix_presentation_child_iterate(ulong *param_1)

{
  int iVar1;
  ulong uVar2;
  
  uVar2 = *param_1;
  if (uVar2 < 3) {
    iVar1 = *(int *)(&UNK_00f1f44c + uVar2 * 4);
    *param_1 = uVar2 + 1;
    return &UNK_00f1f44c + iVar1;
  }
  return (undefined *)0x0;
}

