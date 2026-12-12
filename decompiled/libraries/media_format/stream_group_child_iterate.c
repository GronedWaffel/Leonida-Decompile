/* Static decompilation of LeonidaLoader_v0.6.elf. Types and names may be inferred. */

undefined1 * stream_group_child_iterate(long *param_1)

{
  undefined1 *puVar1;
  long lVar2;
  
  lVar2 = *param_1;
  switch(lVar2) {
  case 0:
  case 1:
    lVar2 = 1;
    puVar1 = (undefined1 *)av_iamf_audio_element_get_class();
    goto joined_r0x001923e2;
  case 2:
    lVar2 = 2;
    puVar1 = (undefined1 *)av_iamf_mix_presentation_get_class();
joined_r0x001923e2:
    if (puVar1 == (undefined1 *)0x0) {
code_r0x001923e4:
      return (undefined1 *)0x0;
    }
    break;
  case 3:
    puVar1 = tile_grid_class;
    break;
  case 4:
  case 6:
  case 7:
  case 8:
    puVar1 = layered_video_class;
    break;
  case 5:
    puVar1 = tref_class;
    break;
  default:
    goto code_r0x001923e4;
  }
  *param_1 = lVar2 + 1;
  return puVar1;
}

