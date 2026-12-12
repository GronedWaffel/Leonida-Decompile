/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 activate(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  
  lVar1 = *(long *)(param_1 + 0x48);
  uVar2 = **(undefined8 **)(param_1 + 0x38);
  if (*(int *)(lVar1 + 0x20) == 0) {
    iVar3 = ff_bsf_outlink_get_status(uVar2);
    if (iVar3 != 0) {
      *(undefined4 *)(lVar1 + 0x20) = 1;
      return 0;
    }
    if (*(int *)(lVar1 + 0x20) == 0) {
      *(int *)(lVar1 + 0x18) = *(int *)(lVar1 + 0x18) + 1;
      return 0xa6abafb3;
    }
  }
  ff_bsf_link_set_in_status(uVar2,0xdfb9b0bb,*(undefined8 *)(lVar1 + 0x28));
  return 0;
}

