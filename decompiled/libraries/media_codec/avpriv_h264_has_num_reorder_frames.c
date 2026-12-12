/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined4 avpriv_h264_has_num_reorder_frames(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((*(long *)(param_1 + 0x20) != 0) &&
     (lVar1 = *(long *)(*(long *)(param_1 + 0x20) + 0x8520), lVar1 != 0)) {
    uVar2 = *(undefined4 *)(lVar1 + 0x4bc);
  }
  return uVar2;
}

