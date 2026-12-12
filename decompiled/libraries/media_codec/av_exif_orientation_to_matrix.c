/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 av_exif_orientation_to_matrix(undefined8 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  switch(param_2) {
  case 1:
    uVar1 = 0;
    break;
  case 2:
    uVar1 = 0;
    goto code_r0x001d345d;
  case 3:
    uVar1 = _UNK_005e45d0;
    break;
  case 4:
    uVar1 = _UNK_005e45d0;
    goto code_r0x001d345d;
  case 5:
    uVar1 = _UNK_005e4380;
    goto code_r0x001d345d;
  case 6:
    uVar1 = _UNK_005e4380;
    break;
  case 7:
    uVar1 = _UNK_005e3fe0;
code_r0x001d345d:
    av_display_rotation_set(uVar1);
    av_display_matrix_flip(param_1,1,0);
    return 0;
  case 8:
    uVar1 = _UNK_005e3fe0;
    break;
  default:
    return 0xffffffea;
  }
  av_display_rotation_set(uVar1);
  return 0;
}

