/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined * ff_h264_sei_stereo_mode(long param_1)

{
  undefined *puVar1;
  
  puVar1 = &UNK_00591c95;
  if (*(int *)(param_1 + 8) != 1) {
    if (*(int *)(param_1 + 8) == 0) {
      switch(*(undefined4 *)(param_1 + 0xc)) {
      case 0:
        puVar1 = &UNK_005a3d6c;
        if (*(int *)(param_1 + 0x14) == 2) {
          puVar1 = &UNK_005940a7;
        }
        return puVar1;
      case 1:
        puVar1 = &UNK_00599763;
        if (*(int *)(param_1 + 0x14) == 2) {
          puVar1 = &UNK_005a1977;
        }
        return puVar1;
      case 2:
        puVar1 = &UNK_005ae3af;
        if (*(int *)(param_1 + 0x14) == 2) {
          puVar1 = &UNK_005963fa;
        }
        return puVar1;
      case 3:
        puVar1 = &UNK_0058d962;
        if (*(int *)(param_1 + 0x14) == 2) {
          puVar1 = &UNK_005ae3c2;
        }
        return puVar1;
      case 4:
        puVar1 = &UNK_0059f477;
        if (*(int *)(param_1 + 0x14) == 2) {
          puVar1 = &UNK_005951d3;
        }
        return puVar1;
      case 5:
        puVar1 = &UNK_0058ea2a;
        if (*(int *)(param_1 + 0x14) == 2) {
          puVar1 = &UNK_005aad36;
        }
        return puVar1;
      }
    }
    else {
      puVar1 = (undefined *)0x0;
    }
  }
  return puVar1;
}

