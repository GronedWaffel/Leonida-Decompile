/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined8 av_packet_copy_props(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  uVar2 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  *(undefined8 *)(param_1 + 0x24) = *(undefined8 *)(param_2 + 0x24);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  uVar2 = av_buffer_replace(param_1 + 0x58,*(undefined8 *)(param_2 + 0x58));
  if (-1 < (int)uVar2) {
    if (0 < *(int *)(param_2 + 0x38)) {
      lVar5 = 0x10;
      lVar4 = 0;
      do {
        lVar3 = *(long *)(param_2 + 0x30);
        uVar2 = *(undefined8 *)(lVar3 + -8 + lVar5);
        uVar1 = *(undefined8 *)(lVar3 + -0x10 + lVar5);
        lVar3 = av_packet_new_side_data(param_1,*(undefined4 *)(lVar3 + lVar5),uVar2);
        if (lVar3 == 0) {
          av_buffer_unref(param_1 + 0x58);
          if (0 < *(int *)(param_1 + 0x38)) {
            lVar5 = 0;
            lVar4 = 0;
            do {
              av_freep(*(long *)(param_1 + 0x30) + lVar5);
              lVar4 = lVar4 + 1;
              lVar5 = lVar5 + 0x18;
            } while (lVar4 < *(int *)(param_1 + 0x38));
          }
          av_freep(param_1 + 0x30);
          *(undefined4 *)(param_1 + 0x38) = 0;
          return 0xfffffff4;
        }
        (*(code *)PTR_memcpy_0058b460)(lVar3,uVar1,uVar2);
        lVar4 = lVar4 + 1;
        lVar5 = lVar5 + 0x18;
      } while (lVar4 < *(int *)(param_2 + 0x38));
    }
    uVar2 = 0;
  }
  return uVar2;
}

