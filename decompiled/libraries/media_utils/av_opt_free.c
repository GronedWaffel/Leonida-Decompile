/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

void av_opt_free(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  plVar2 = (long *)0x0;
  do {
    if (*param_1 == 0 || plVar2 != (long *)0x0) {
      if (plVar2 == (long *)0x0) {
        return;
      }
      if (plVar2[8] == 0) {
        return;
      }
      plVar2 = plVar2 + 8;
    }
    else {
      plVar2 = *(long **)(*param_1 + 0x10);
      if (plVar2 == (long *)0x0) {
        return;
      }
      if (*plVar2 == 0) {
        return;
      }
    }
    lVar1 = (long)(int)plVar2[2] + (long)param_1;
    if ((*(uint *)((long)plVar2 + 0x14) & 0x10000) == 0) {
      switch(*(uint *)((long)plVar2 + 0x14)) {
      case 6:
      case 8:
        av_freep(lVar1);
        break;
      case 9:
        av_dict_free(lVar1);
        break;
      case 0x13:
        av_channel_layout_uninit(lVar1);
      }
    }
    else {
      opt_free_array(plVar2,lVar1,lVar1 + 8);
    }
  } while( true );
}

