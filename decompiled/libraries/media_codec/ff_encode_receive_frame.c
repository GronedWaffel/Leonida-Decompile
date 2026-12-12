/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 ff_encode_receive_frame(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = *(long *)(*(long *)(param_1 + 0x28) + 0x60);
  if (lVar1 == 0) {
    return 0xffffffea;
  }
  if (*(long *)(lVar1 + 0xb8) != 0) {
    av_frame_move_ref(param_2,lVar1);
    return 0;
  }
  uVar2 = 0xdfb9b0bb;
  if (*(int *)(*(long *)(param_1 + 0x28) + 0x90) == 0) {
    uVar2 = 0xffffffdd;
  }
  return uVar2;
}

