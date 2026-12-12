/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void opt_free_array(long param_1,long *param_2,uint *param_3)

{
  uint uVar1;
  ulong uVar2;
  
  if (*param_3 != 0) {
    uVar2 = 0;
    do {
      uVar1 = *(uint *)(param_1 + 0x14) & 0xfffeffff;
      if (uVar1 - 6 < 0xe) {
        switch(uVar1) {
        case 6:
        case 8:
          av_freep();
          break;
        case 9:
          av_dict_free();
          break;
        case 0x13:
          av_channel_layout_uninit
                    (*(long *)(opt_type_desc + (ulong)uVar1 * 0x10) * uVar2 + *param_2);
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *param_3);
  }
  av_freep(param_2);
  *param_3 = 0;
  return;
}

